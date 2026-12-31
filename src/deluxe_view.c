#include "petz.h"
#include "pond.h"
#include <emmintrin.h>
/* PETZ DELUXE - the window can have any size.
   The game goes on drawing its own 1024x768 picture, but into a picture in memory ("frame"); this file scales it to the
   window.  The game is told that its window is still 1024x768 (GetClientRect, ClientToScreen, ScreenToClient,
   InvalidateRect are answered here), and the mouse is translated back.  Desktop mode and the screen saver (windows with
   the style WS_POPUP) are left alone. */
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4);
typedef int4 (__stdcall *F4)(int4,int4,int4,int4); typedef int4 (__stdcall *F6)(int4,int4,int4,int4,int4,int4);
typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4); typedef int4 (__stdcall *F9)(int4,int4,int4,int4,int4,int4,int4,int4,int4);
#define IAT(a) (*(int4*)A(a))
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XStage__SetDirty(int4 *this, int4 *a1, bool a2);
extern int4 __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern void __cdecl PetzDelete(void *p); extern int4 __cdecl sub_463ff0(int4 size);

extern void __cdecl dlx_note(const char *s,int4 n); extern void __cdecl dlx_beat(void); extern void __cdecl dlx_guard_init(void); extern void __cdecl dlx_started(void);
extern void __cdecl dlx_desk_tick(void); extern int4 __cdecl dlx_desk_message(int4 w,uint4 msg,uint4 wp,int4 l);
int4 dlx_phone,dlx_port;                              /* the game runs without Windows (port/); on a phone: bigger lists and windows, a bigger case, nothing that needs Windows */
extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); int4 __cdecl dlx_ask(int4 what){ uint4 r=0; if(!dlx_port)return 0; dlx_native(9,0,0,what,&r); return (int4)r; }
extern int4 __cdecl dlx_case_at(float*,float*,float*,int4*); extern const uint4 *__cdecl dlx_case_board(int4*); extern int4 dlx_case_pct;
int4 __cdecl dlx_ask_at(int4 what,const void *at){ uint4 r=0; if(!dlx_port)return 0; dlx_native(what,(void*)at,0,0,&r); return (int4)r; }
int4 dlx_hole;                                       /* a new room is there, but nothing is painted between its sides yet: the last picture stays until then */
static int4 redo,running;                          /* the window has to be measured again (done by the timer, never while a scene is loading) */
int4 dlx_w=1024, dlx_h=768;                         /* size of the game's picture */
int4 dlx_maxfull=1;                                 /* setting: maximize = full screen */
void __cdecl dlx_dirty(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1); static int4 __stdcall h_s2c(int4 w,int4 *p);
static F2 o_c2s,o_s2c,o_gcr; static F3 o_inv; static F2 p_mon,p_moninfo; static int4 (__stdcall *p_flush)(void);
static int4 cw,ch,ox,oy,dw,dh;                      /* window, place and size of the picture in it */
/* the camera: how near (1..3), and the place of the frame in its middle; vx.. = where the picture lies then */
static float Zn=1,Zw=1,Zx=512,Zy=384; static int4 vx,vy,vw,vh; int dlx_base[4]; int4 dlx_ui_size=100;
static int4 gpuok; static void eye(void){ extern int4 dlx_scene,dlx_desk; vx=ox;vy=oy;vw=dw;vh=dh; if(Zn>1.001f&&(dlx_scene||gpuok)&&!dlx_desk&&dw>0){ vw=(int4)(dw*Zn);vh=(int4)(dh*Zn); vx=(int4)(cw*.5f-Zx*vw/dlx_w);vy=(int4)(ch*.5f-Zy*vh/dlx_h);
    if(vw<=cw)vx=(cw-vw)/2; else { if(vx>0)vx=0; if(vx+vw<cw)vx=cw-vw; } if(vh<=ch)vy=(ch-vh)/2; else { if(vy>0)vy=0; if(vy+vh<ch)vy=ch-vh; } Zx=(cw*.5f-vx)*dlx_w/vw;Zy=(ch*.5f-vy)*dlx_h/vh; } dlx_base[0]=ox;dlx_base[1]=oy;dlx_base[2]=dw;dlx_base[3]=dh; }
static int4 fdc,out,obmp; static uint4 *fpx,*opx;   /* frame, scaled picture */
static int4 full,force,snapped,loaded,fbmp,lbmp,cbmp; extern int4 dlx_wide;
static int4 back2full; static int4 nd, dr[768][4];
static short *tx,*wx,*ty,*wy; static uint4 *line; static uint4 *lineraw;

static int4 ldc,cdc,lon; static uint4 *lpx,*cpx,*spx;                   /* the UI layer, frame+layer, what is scaled */
#define KEY 0xff00ff                                /* nothing here */
extern int4 __cdecl dlx_ui_message(int4 w,uint4 msg,uint4 wp,int4 x,int4 y); extern void __cdecl dlx_ui_close(void); extern int4 __cdecl dlx_ui_open(void);
extern void __cdecl dlx_names_move(void); extern int4 __cdecl dlx_names_any(void); extern void __cdecl dlx_names_draw(uint4 *px,int4 x0,int4 y0,int4 x1,int4 y1); extern int4 dlx_names; extern void __cdecl dlx_ui_tick(void); extern void __cdecl dlx_petz_tick(void);
extern int4 dlx_pond_click2(int4,int4); extern int4 __cdecl dlx_item_click(int4 ctrl,int4 alt,int4 x,int4 y); static int4 eatclick; extern int4 __cdecl dlx_case_wheel(int4 d); extern void __cdecl dlx_inv_tick(void); extern void __cdecl dlx_ball_tick(void); extern void __cdecl dlx_gif_tick(void);
static int4 mainw(void){int4 g=Get_ShlGlobals();return g?*(int4*)(g+0x540):0;}
extern int4 dlx_desk; static int4 style(int4 w){return ((F2)IAT(0x5a75fc))(w,-16);}
int4 dlx_desk;                                       /* the desktop: a see-through window over the whole work area (deluxe_desk.c) */
static int4 bent; int4 dlx_desk_x,dlx_desk_y,dlx_desk_pct=100;
int4 __cdecl dlx_on(void){int4 w=mainw();return w&&(dlx_desk||!(style(w)&0xC0000000));}
static int4 ismain(int4 w){return w&&w==mainw()&&(dlx_desk||!(style(w)&0xC0000000));}

static int4 dib(int4 w,int4 h,uint4 **px,int4 *bmp)
{ int4 b[11]={40,w,-h,0x200001,0,0,0,0,0,0,0},dc=((F1)IAT(0x5a70ac))(0);
  *bmp=((F6)IAT(0x5a704c))(dc,(int4)b,0,(int4)px,0,0); ((F2)IAT(0x5a7068))(dc,*bmp); return dc; }

static void table(short *t,short *w,int4 d,int4 s)  /* which two dots a dot of the window is made of; sharp, only edges are blended */
{ int4 i; for(i=0;i<d;i++){
    int4 p=(int4)(((long long)(2*i+1)*s*128)/d)-128, a=p>>8, f=p&255;         /* position in 1/256 dots */
    if(d>s){ f=(f-128)*d/s+128; if(f<0)f=0; if(f>256)f=256; }
    if(a<0){a=0;f=0;} if(a>=s-1){a=s-2;f=256;} t[i]=a; w[i]=f; } }

extern int4 dlx_showfps; extern void __cdecl dlx_fps_draw(uint4 *px,int4 x0,int4 y0,int4 x1,int4 y1);
extern void __cdecl dlx_hd_draw(uint4 *s,uint4 *o,int4 dw,int4 dh,int4 X0,int4 Y0,int4 X1,int4 Y1);
static void lay_at(void); static float Lx,Ly,Lu; static int4 mainw(void); static uint4 *opx;
/* phone: the case and the lists have a size of their own, they are laid over the finished picture */
static void over(int4 X0,int4 Y0,int4 X1,int4 Y1)
{ { int4 z[6]={(int4)opx,dw,X0,Y0,X1,Y1}; dlx_native(34,z,0,0,0); }
  int4 r[4]; float a,b,z,kx=(float)dw/dlx_w,ky=(float)dh/dlx_h; const uint4 *c; if(!dlx_phone||dlx_desk)return;
  if(dlx_case_at(&a,&b,&z,r)&&(c=dlx_case_board(r))){ int4 q[14]={(int4)opx,dw,X0,Y0,X1,Y1,(int4)c,r[2]-r[0],r[2]-r[0],r[3]-r[1],(int4)((a+r[0]*z)*kx*65536),(int4)((b+r[1]*z)*ky*65536),(int4)(z*ky*65536),1}; dlx_native(8,q,0,0,0); }
  if(lon&&lpx){ int4 q[14]={(int4)opx,dw,X0,Y0,X1,Y1,(int4)lpx,dlx_w,dlx_w,dlx_h,(int4)(Lx*kx*65536),(int4)(Ly*ky*65536),(int4)(Lu*ky*65536),0}; dlx_native(8,q,0,0,0); }
  if(dlx_showfps)dlx_fps_draw(opx,X0,Y0,X1,Y1);
}
static void scale(int4 x0,int4 y0,int4 x1,int4 y1)  /* part of the frame -> the scaled picture; gives back nothing, x0.. in frame dots */
{
  int4 X0=(x0-1)*dw/dlx_w-1,X1=(x1+1)*dw/dlx_w+2,Y0=(y0-1)*dh/dlx_h-1,Y1=(y1+1)*dh/dlx_h+2,x,y; __m128i z=_mm_setzero_si128();
  if(X0<0)X0=0; if(Y0<0)Y0=0; if(X1>dw)X1=dw; if(Y1>dh)Y1=dh; if(X0>=X1||Y0>=Y1)return;
  { static void (__cdecl *own)(int4*)=(void*)1; if(own==(void*)1)own=(void*)((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"PetzNativeView"); if(own){ int4 q[12]={(int4)opx,(int4)spx,(int4)tx,(int4)wx,(int4)ty,(int4)wy,dw,dlx_w,X0,Y0,X1,Y1}; own(q); dlx_hd_draw(spx,opx,dw,dh,X0,Y0,X1,Y1); over(X0,Y0,X1,Y1); return; } }   /* port/: on phones the machine does this itself */
  { int4 s0=tx[X0]&~3,s1=tx[X1-1]+2; uint4 *prev=0; int4 pa=-1,pw=-1;
    for(y=Y0;y<Y1;y++){
      uint4 *o=opx+y*dw,*a=spx+ty[y]*dlx_w,*b=a+dlx_w,*src; int4 v=wy[y];
      if(prev&&ty[y]==pa&&v==pw){ for(x=X0;x<X1;x++)o[x]=prev[x]; continue; }
      if(v==0)src=a; else if(v==256)src=b; else {
        __m128i wa=_mm_set1_epi16(256-v),wb=_mm_set1_epi16(v); src=line;
        for(x=s0;x<s1;x+=4){ __m128i p=_mm_loadu_si128((__m128i*)(a+x)),q=_mm_loadu_si128((__m128i*)(b+x));
          _mm_store_si128((__m128i*)(line+x),_mm_packus_epi16(
            _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_unpacklo_epi8(p,z),wa),_mm_mullo_epi16(_mm_unpacklo_epi8(q,z),wb)),8),
            _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_unpackhi_epi8(p,z),wa),_mm_mullo_epi16(_mm_unpackhi_epi8(q,z),wb)),8))); }
      }
      for(x=X0;x<X1;x++){ int4 f=wx[x]; uint4 *s=src+tx[x];
        if(f==0)o[x]=s[0]; else if(f==256)o[x]=s[1]; else {
          __m128i p=_mm_unpacklo_epi8(_mm_loadl_epi64((__m128i*)s),z);
          p=_mm_mullo_epi16(p,_mm_unpacklo_epi64(_mm_set1_epi16(256-f),_mm_set1_epi16(f)));
          p=_mm_srli_epi16(_mm_add_epi16(p,_mm_srli_si128(p,8)),8); o[x]=_mm_cvtsi128_si32(_mm_packus_epi16(p,p)); } }
      prev=o;pa=ty[y];pw=v;
    } }
  dlx_hd_draw(spx,opx,dw,dh,X0,Y0,X1,Y1);
}
int4 __cdecl dlx_layer(void);
static void compose(int4 x0,int4 y0,int4 x1,int4 y1)                /* frame, with the layer over it */
{ int4 x,y,nm=dlx_names_any(),ds=dlx_desk; extern int4 __cdecl dlx_areas_on(void); extern void __cdecl dlx_areas_draw(uint4*,int4,int4,int4,int4); extern int4 __cdecl dlx_falls(void); extern void __cdecl dlx_weather_paint(uint4*,int4,int4); extern int4 dlx_scene; extern int4 __cdecl dlx_drawing(void); int4 fall=!dlx_phone&&!dlx_scene&&dlx_drawing()&&dlx_falls(); if(!fall&&!dlx_pond_open&&!dlx_has_mount()&&(!lon||dlx_phone)&&!nm&&!ds&&(!dlx_showfps||dlx_phone)&&!dlx_areas_on()){spx=fpx;return;} if(!cdc)dlx_layer(); if(fall){x0=y0=0;x1=dlx_w;y1=dlx_h;} if(spx!=cpx){spx=cpx;x0=y0=0;x1=dlx_w;y1=dlx_h;} x0-=2;y0-=2;x1+=2;y1+=2; if(x0<0)x0=0;if(y0<0)y0=0;if(x1>dlx_w)x1=dlx_w;if(y1>dlx_h)y1=dlx_h;
  for(y=y0;y<y1;y++){ uint4 *f=fpx+y*dlx_w,*c=cpx+y*dlx_w; if(ds)for(x=x0;x<x1;x++){uint4 v=f[x]&0xffffff;c[x]=v==KEY?0:v|0xff000000;}else if(x1>x0)__builtin_memcpy(c+x0,f+x0,(x1-x0)*4); }
  if(dlx_pond_open)dlx_pond_draw(cpx,x0,y0,x1,y1);
  if(dlx_has_mount())dlx_draw_mounts(cpx,x0,y0,x1,y1);
  if(dlx_areas_on())dlx_areas_draw(cpx,x0,y0,x1,y1);
  if(fall)dlx_weather_paint(cpx,dlx_w,dlx_h);
  if(nm)dlx_names_draw(cpx,x0,y0,x1,y1);
  if(lon&&!(gpuok&&!ds)&&!(dlx_phone&&!ds))for(y=y0;y<y1;y++){ uint4 *l=lpx+y*dlx_w,*c=cpx+y*dlx_w; for(x=x0;x<x1;x++)if((l[x]&0xffffff)!=KEY)c[x]=l[x]|0xff000000; }
  if(dlx_showfps&&!(dlx_phone&&!ds))dlx_fps_draw(cpx,x0,y0,x1,y1); }
static F2 p_ulwi; static F9 p_ulw;
static void toscreen(int4 X0,int4 Y0,int4 X1,int4 Y1)                /* the desktop's window: every dot brings its own transparency, where nothing is drawn the mouse goes through */
{ int4 w=mainw(),sz[2]={dw,dh},z[2]={0,0},bl=0x01ff0000,d[4]={X0,Y0,X1,Y1},q[10]={40,0,0,(int4)sz,out,(int4)z,0,(int4)&bl,2,(int4)d};
  if(p_flush)p_flush(); if(p_ulwi&&p_ulwi(w,(int4)q))return; if(p_ulw)p_ulw(w,0,0,(int4)sz,out,(int4)z,0,(int4)&bl,2); }
static int4 gpuok; static int4 gshow(void); extern int4 dlx_scene; extern int dlx_gs_show(int,int); static void refresh(void);
static void put(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1)            /* scaled picture -> window */
{ if((!running||dlx_hole)&&!lon&&!dlx_desk)return; if(gpuok&&!dlx_desk){ if(dlx_scene){ if(dlx_gs_show(dlx_w,dlx_h))return; } else if(gshow())return; refresh(); x0=y0=0;x1=dlx_w;y1=dlx_h; } int4 X0=(x0-1)*dw/dlx_w-1,X1=(x1+1)*dw/dlx_w+2,Y0=(y0-1)*dh/dlx_h-1,Y1=(y1+1)*dh/dlx_h+2;
  if(X0<0)X0=0; if(Y0<0)Y0=0; if(X1>dw)X1=dw; if(Y1>dh)Y1=dh; if(dlx_desk){if(X0<X1&&Y0<Y1)toscreen(X0,Y0,X1,Y1);return;} if(X0<X1&&Y0<Y1)((F9)IAT(0x5a70b0))(dc,ox+X0,oy+Y0,X1-X0,Y1-Y0,out,X0,Y0,0xcc0020); }

/* ---- by the graphics card (deluxe_gpu.c), when it can and may ---- */
extern int4 dlx_gpu_state,dlx_gpu_error; extern int4 dlx_gpu_size(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4),dlx_gpu_part(uint4*,int4,int4,int4,int4,int4,int4),dlx_gpu_over(uint4*,int4,int4,int4,int4,int4,int4),dlx_gpu_show(void); extern void dlx_gpu_off(void);
extern int4 __cdecl dlx_hd_any(void);
int4 dlx_gpu_want=-1; static int4 shown,stale;                   /* wanted; used right now; pictures since the start; the GDI picture is old */
static void gpuread(void){ int4 t=0; if(dlx_gpu_want!=-1)return; dlx_gpu_want=1; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Graphics Card 2",&dlx_gpu_want,4,3,false);
  CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Graphics Try 2",&t,4,3,false); if(t>=2&&dlx_gpu_want){ dlx_gpu_want=0; t=0; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Graphics Card 2",&dlx_gpu_want,4,3); CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Graphics Try 2",&t,4,3); } }
static void tried(int4 n){ int4 t=0; if(n)CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Graphics Try 2",&t,4,3,false); t=n?t+1:0; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Graphics Try 2",&t,4,3); }  /* ended twice before 60 pictures were shown: the old way from then on */
static int4 res=-1; int4 __cdecl dlx_res_get(void){ if(res==-1){ res=0; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Resolution",&res,4,3,false); if(res<0||res>3)res=0; if(dlx_phone)dlx_ui_size=150; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Interface Size",&dlx_ui_size,4,3,false); if(dlx_ui_size<50||dlx_ui_size>200)dlx_ui_size=100; if(dlx_phone){ CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Case Size",&dlx_case_pct,4,3,false); if(dlx_case_pct<100||dlx_case_pct>200)dlx_case_pct=150; } } return res; }
void __cdecl dlx_res_set(int4 r,int4 u){ extern void dlx_wake(void); if(r!=dlx_res_get()){res=r;CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Resolution",&res,4,3);} if(u!=dlx_ui_size){dlx_ui_size=u;CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Interface Size",&dlx_ui_size,4,3);} dlx_wake(); }
static int4 layall; static void layer_up(int4,int4,int4,int4);
static int4 gpu(void)
{ int4 u,k; static int4 marked; gpuread(); if(!dlx_gpu_want||dlx_desk||dlx_gpu_state<0||!out||!fpx){ if(gpuok){dlx_gpu_off();gpuok=0;} return 0; }
  if(!marked){marked=1;tried(1);} u=((F1)IAT(0x5a70d8))((int4)"user32.dll");k=((F1)IAT(0x5a70d8))((int4)"kernel32.dll");
  { extern int dlx_gpu_less; int4 q=dlx_res_get(); static const int4 PART[4]={0,750,500,0}; dlx_gpu_less=q==3&&dh>768?768000/dh:PART[q]; } eye(); k=dlx_gpu_size(mainw(),cw,ch,vx,vy,vw,vh,IAT(0x5a7114),u,k); if(k&&!gpuok){ gpuok=1; layall=1; compose(0,0,dlx_w,dlx_h); layer_up(0,0,dlx_w,dlx_h); dlx_gpu_part(spx,dlx_w,dlx_h,0,0,dlx_w,dlx_h); } if(!k&&dlx_gpu_state<0)dlx_note("graphics card",dlx_gpu_error); return gpuok=k; }
static void gpart(int4 x0,int4 y0,int4 x1,int4 y1)
{ static int4 had; static uint4 *was; layer_up(x0,y0,x1,y1); if(spx!=was){was=spx;x0=y0=0;x1=dlx_w;y1=dlx_h;} dlx_gpu_part(spx,dlx_w,dlx_h,x0-2,y0-2,x1+1,y1+1); stale=1;
  if(dlx_hd_any()&&dw>dlx_w){ int4 X0=(x0-1)*dw/dlx_w-1,X1=(x1+1)*dw/dlx_w+2,Y0=(y0-1)*dh/dlx_h-1,Y1=(y1+1)*dh/dlx_h+2,y; if(!had){had=1;X0=Y0=0;X1=dw;Y1=dh;} if(X0<0)X0=0; if(Y0<0)Y0=0; if(X1>dw)X1=dw; if(Y1>dh)Y1=dh;
    if(X0<X1){ for(y=Y0;y<Y1;y++)__builtin_memset(opx+y*dw+X0,0,(X1-X0)*4); dlx_hd_draw(spx,opx,dw,dh,X0,Y0,X1,Y1); dlx_gpu_over(opx,dw,dh,X0,Y0,X1,Y1); } }
  else if(had){ had=0; dlx_gpu_over(0,0,0,0,0,0,0); } }
static int4 gshow(void){ if(!gpuok)return 0; if(dlx_gpu_show()){ if(shown<60&&++shown==60)tried(0); return 1; } gpuok=0; return 0; }
/* back to the old way: its picture was not kept up to date */
static void refresh(void){ if(stale&&out){ stale=0; compose(0,0,dlx_w,dlx_h); scale(0,0,dlx_w,dlx_h); } }
void __cdecl dlx_setgpu(int4 on){ gpuread(); if(on==dlx_gpu_want)return; if(dlx_scene)dlx_scene_leave(1); dlx_gpu_want=on; if(on){dlx_gpu_state=0;} CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Graphics Card 2",&dlx_gpu_want,4,3); dlx_dirty(fdc,0,0,dlx_w,dlx_h); }
int4 __cdecl dlx_gpu_on(void){ gpuread(); return dlx_gpu_want; }
int4 __cdecl dlx_gpu_used(void){ return gpuok; }

/* ---- stage 2: the card puts the scene together (deluxe_fps.c scene()); here is what lies on top of it: names, lists, messages, rain ---- */
extern int4 dlx_scene; extern void __cdecl dlx_scene_leave(int4),dlx_scene_lost(void); extern int dlx_gs_show(int,int),dlx_gs_top(const uint4*,int,int,int,int,int,int,int),dlx_pond_dry;
int4 dlx_scene_want=-1; static uint4 *tb,*tw; static int4 topon,topall,madefor;
int4 __cdecl dlx_scene_wanted(void){ if(dlx_scene_want==-1){dlx_scene_want=1;CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Card Scene",&dlx_scene_want,4,3,false);} return dlx_scene_want; }
void __cdecl dlx_setscene(int4 on){ dlx_scene_wanted(); if(on==dlx_scene_want)return; if(dlx_scene)dlx_scene_leave(1); dlx_scene_want=on; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Card Scene",&dlx_scene_want,4,3); }
static int4 toyz_want=-1;
int4 __cdecl dlx_toyz_sharp(void){ if(toyz_want==-1){toyz_want=1;CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Sharp Toyz",&toyz_want,4,3,false);} return toyz_want; }
void __cdecl dlx_settoyz(int4 on){ dlx_toyz_sharp(); if(on==toyz_want)return; toyz_want=on; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Sharp Toyz",&toyz_want,4,3); if(dlx_scene)dlx_scene_leave(1); }
int4 __cdecl dlx_scene_can(void){ static int4 was; int4 k=dlx_scene_wanted()&&!dlx_desk&&gpu(); if(k&&!was)dlx_scene_lost(); was=k; return k; }
void dlx_scene_scale(float *x,float *y){ extern int dlx_gpu_less; float f=dlx_gpu_less?dlx_gpu_less*.001f:1; *x=(float)vw/dlx_w*f; *y=(float)vh/dlx_h*f; }
/* the layer with the lists and windows: its own size (Interface Size), and it stays where it is when the picture is near */
extern int dlx_gs_layer(const uint4*,int,int,int,int,int,int,int); extern void dlx_gs_layer_at(int,float,float,float); extern int4 __cdecl dlx_ui_rect(int4 *r,int4 *a);
static int4 layon; static float Lu=1; static int4 Lh;
static void lay_at(void)
{
  int4 r[4],a[2],h; float u=dlx_ui_size*.01f,m,ax=0,ay=0; Lu=1;Lx=Ly=0;Lh=0; if(!lon)return; if(dlx_phone)dlx_res_get(); u=dlx_ui_size*.01f; h=dlx_ui_rect(r,a); Lh=1; if(!h){ if(dlx_phone){ Lu=u; Lx=dlx_w*.5f*(1-u); } return; } if(dlx_phone){ float X,Y,z; int4 q[4]; if(dlx_case_at(&X,&Y,&z,q)&&a[0]>=q[0]&&a[0]<=q[2]&&a[1]>=q[1]&&a[1]<=q[3]){ ax=X+a[0]*z-a[0]; ay=Y+a[1]*z-a[1]; } } if(h==3&&Zn>1.001f)Lh=2;       /* the name of a thing on the shelf goes with the shelf */
  if(r[2]-r[0]<8)return; m=(float)(dlx_h-8)/(r[3]-r[1]); if(u>m)u=m>1?m:1; m=(float)(dlx_w-8)/(r[2]-r[0]); if(u>m)u=m>1?m:1;
  Lu=u; Lx=a[0]*(1-u)+ax;Ly=a[1]*(1-u)+ay; if(u<1&&!dlx_phone)return; if(Lx+r[2]*u>dlx_w-4)Lx=dlx_w-4-r[2]*u; if(Lx+r[0]*u<4)Lx=4-r[0]*u; if(Ly+r[3]*u>dlx_h-4)Ly=dlx_h-4-r[3]*u; if(Ly+r[1]*u<4)Ly=4-r[1]*u;
}
static void layer_up(int4 x0,int4 y0,int4 x1,int4 y1)
{
  static uint4 *b; static int4 bn; int4 x,y; lay_at(); if(!lon){ if(layon){layon=0;dlx_gs_layer_at(0,0,0,1);} return; } if(!layon||layall||topall){layon=1;layall=0;x0=y0=0;x1=dlx_w;y1=dlx_h;}
  dlx_gs_layer_at(Lh,Lx,Ly,Lu); x0-=2;y0-=2;x1+=2;y1+=2; if(x0<0)x0=0; if(y0<0)y0=0; if(x1>dlx_w)x1=dlx_w; if(y1>dlx_h)y1=dlx_h; if(x0>=x1||y0>=y1||!lpx)return;
  if(bn<dlx_w*dlx_h){ if(b)PetzDelete(b); bn=dlx_w*dlx_h; b=(uint4*)sub_463ff0(bn*4); } if(!b)return;
  for(y=y0;y<y1;y++){ uint4 *l=lpx+y*dlx_w,*c=b+(y-y0)*(x1-x0)-x0; for(x=x0;x<x1;x++)c[x]=(l[x]&0xffffff)==KEY?0:l[x]|0xff000000; }
  dlx_gs_layer(b,x1-x0,dlx_w,dlx_h,x0,y0,x1,y1);
}
/* a place in the window -> a place in the layer */
static void tolayer(int4 *q,int4 *p){ extern int4 dlx_scene; float x=(q[0]-ox)*(float)dlx_w/dw,y=(q[1]-oy)*(float)dlx_h/dh; if(!dlx_scene&&!gpuok&&!dlx_phone||dlx_desk)return; lay_at(); p[0]=(int4)((x-Lx)/Lu);p[1]=(int4)((y-Ly)/Lu); }
/* ---- coming nearer: Ctrl + wheel; the mouse at the edge moves the view; lists and windows show the whole picture ---- */
extern void dlx_wake(void); static uint4 zt;
int4 __cdecl dlx_zoom_step(void)                                      /* 1 = has to be drawn */
{
  int4 p[2],r[4],moved=0,w=mainw(); float dt,want=dlx_ui_open()?1:Zw,d; uint4 t=((int4(__stdcall*)(void))IAT(0x5a71f4))(); dt=(t-zt)*.001f; zt=t; if(dt>.1f)dt=.1f; if(!dlx_scene&&!gpuok||dlx_desk){Zn=1;return 0;}
  d=want-Zn; if(d>.002f||d<-.002f){ float k=dt*9; if(k>1)k=1; Zn+=d*k; moved=1; if(Zn-want<.004f&&want-Zn<.004f)Zn=want; } if(Zn<1.001f)return moved;
  ((F1)((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"user32.dll"),(int4)"GetCursorPos"))((int4)p); o_s2c(w,(int4)p); if(p[0]<0||p[1]<0||p[0]>=cw||p[1]>=ch)return moved;
  { float mx=cw*.1f,my=ch*.12f,sx=0,sy=0; if(p[0]<mx)sx=p[0]/mx-1; else if(p[0]>cw-mx)sx=1-(cw-p[0])/mx; if(p[1]<my)sy=p[1]/my-1; else if(p[1]>ch-my)sy=1-(ch-p[1])/my;
    if(sx||sy){ int4 a=vx,b=vy; Zx+=sx*dt*900/Zn;Zy+=sy*dt*900/Zn; eye(); if(vx!=a||vy!=b)moved=1; } }
  (void)r; return moved;
}
/* without the card's scene the finished frame is shown nearer: it only has to be shown again */
static int4 gshow(void); static void zoomshown(void){ if(!dlx_scene&&gpuok&&!dlx_desk&&dlx_zoom_step()){ if(gpu())gshow(); } }
static int4 zoomwheel(int4 up,int4 *q)
{ float was=Zw,x,y,k; if(!dlx_scene&&!gpuok||dlx_desk||dlx_ui_open())return 0; Zw*=up>0?1.2f:1/1.2f; if(Zw>3)Zw=3; if(Zw<1.05f)Zw=1; if(Zw==was)return 1; eye(); if(Zw>was){ x=(q[0]-vx)*(float)dlx_w/vw;y=(q[1]-vy)*(float)dlx_h/vh; k=1-Zn/Zw; if(Zn<1.01f){Zx=dlx_w*.5f;Zy=dlx_h*.5f;} Zx+=(x-Zx)*k;Zy+=(y-Zy)*k; } dlx_wake(); return 1; }
/* drawn once on black and once on white: what is the same on both is solid, the difference tells how much shines through */
static void top(int4 x0,int4 y0,int4 x1,int4 y1)
{
  extern int4 __cdecl dlx_areas_on(void); extern void __cdecl dlx_areas_draw(uint4*,int4,int4,int4,int4); int4 x,y,k,soft=dlx_pond_open||dlx_has_mount()||dlx_names_any()||dlx_areas_on(),on=soft||dlx_showfps; layer_up(x0,y0,x1,y1);
  if(!on){ if(topon){topon=0;dlx_gs_top(0,0,0,0,0,0,0,0);} return; } if(!topon||topall){ topon=1;topall=0; x0=y0=0;x1=dlx_w;y1=dlx_h; dlx_gs_top(0,1,0,0,0,0,0,0); }
  if(madefor!=dlx_w*dlx_h||!tb){ if(tb){PetzDelete(tb);PetzDelete(tw);} madefor=dlx_w*dlx_h; tb=(uint4*)sub_463ff0(madefor*4+64); tw=(uint4*)sub_463ff0(madefor*4+64); } if(!tb||!tw)return;
  x0-=2;y0-=2; if(x0<0)x0=0; if(y0<0)y0=0; if(x1>dlx_w)x1=dlx_w; if(y1>dlx_h)y1=dlx_h; if(x0>=x1||y0>=y1)return;
  for(y=y0;y<y1;y++){ __builtin_memset(tb+y*dlx_w+x0,0,(x1-x0)*4); if(soft)__builtin_memset(tw+y*dlx_w+x0,255,(x1-x0)*4); }
  if(soft){ for(k=0;k<2;k++){ uint4 *p=k?tw:tb; dlx_pond_dry=1; if(dlx_pond_open)dlx_pond_draw(p,x0,y0,x1,y1); dlx_pond_dry=0; if(dlx_has_mount())dlx_draw_mounts(p,x0,y0,x1,y1); if(dlx_areas_on())dlx_areas_draw(p,x0,y0,x1,y1); if(dlx_names_any())dlx_names_draw(p,x0,y0,x1,y1); }
    for(y=y0;y<y1;y++){ uint4 *b=tb+y*dlx_w,*w=tw+y*dlx_w; for(x=x0;x<x1;x++){ uint4 c=b[x]&0xffffff,d=w[x]&0xffffff; if(c==d)b[x]=c|0xff000000; else if(d==0xffffff&&!c)b[x]=0; else { int4 a=255-(int4)((d>>8&255)-(c>>8&255)); if(a<0)a=0; if(a>255)a=255; b[x]=c|a<<24; } } } }
  if(dlx_showfps)dlx_fps_draw(tb,x0,y0,x1,y1);
  dlx_gs_top(tb+y0*dlx_w+x0,dlx_w,dlx_w,dlx_h,x0,y0,x1,y1);
}
static int4 topshow(void)
{ int4 i; if(p_flush)p_flush(); if(dlx_names||dlx_names_any()){dlx_layer();dlx_names_move();} if(!nd)top(0,0,0,0); for(i=0;i<nd;i++)top(dr[i][0],dr[i][1],dr[i][2],dr[i][3]); nd=0; stale=1;
  if(dlx_gs_show(dlx_w,dlx_h)){ if(shown<60&&++shown==60)tried(0); return 1; } dlx_scene_lost(); return 0; }
void __cdecl dlx_scene_out(int4 all){ if(all)topall=1; topshow(); }

static void bars(int4 dc)
{ if(dlx_desk||gpuok)return; int4 b=((F1)IAT(0x5a70c4))(4),i,r[4][4]={{0,0,cw,oy},{0,oy+dh,cw,ch},{0,oy,ox,oy+dh},{ox+dw,oy,cw,oy+dh}};
  for(i=0;i<4;i++) if(r[i][0]<r[i][2]&&r[i][1]<r[i][3]) ((F3)IAT(0x5a7534))(dc,(int4)r[i],b); }

static void freeout(void)
{ if(out){ ((F1)IAT(0x5a70b4))(out); ((F1)IAT(0x5a70bc))(obmp); out=0; PetzDelete(tx); PetzDelete(ty); } }

static void frame(void)
{ int4 i,b; if(fdc)return; fdc=dib(dlx_w,dlx_h,&fpx,&fbmp); lineraw=(uint4*)sub_463ff0(dlx_w*4+64); line=(uint4*)(((int4)lineraw+31)&~15); 
  for(i=0;i<dlx_w*dlx_h;i++)fpx[i]=0; spx=fpx; }

/* the picture gets wider or narrower: 1024 dots, or up to 1920 where the scene has its sides */
static void closedc(int4 *dc,int4 *b){ if(*dc){((F1)IAT(0x5a70b4))(*dc);((F1)IAT(0x5a70bc))(*b);} *dc=*b=0; }
static int4 wants(int4 w,int4 h){ int4 n=1024; if(dlx_wide&&h>0){ n=(w*768+h/2)/h&~7; if(n<1024)n=1024; if(n>1920)n=1920; } return n; }
#ifndef VT
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
#endif
/* the new picture starts with what the old one showed, the new part at the sides with the scene's background: never black */
extern int4 *dlx_newbg;
static void carry(uint4 *old,int4 was)
{ int4 *st=*(int4**)A(0x668e30),*p=dlx_newbg?dlx_newbg:st?(int4*)st[1]:0,n=dlx_w,x,y,k=(n-was)/2; uint1 *d=0;
  if(!dlx_desk&&dlx_wide&&p&&p[5]==1920&&p[6]==768)d=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(p,4))(p);
  for(y=0;y<dlx_h;y++){ uint4 *o=fpx+y*n; uint1 *s=d?d+(767-y)*5760+((1920-n)/2)*3:0;
    for(x=0;x<n;x++){ if(dlx_desk)o[x]=KEY; else if(old&&!dlx_newbg&&x>=k&&x-k<was)o[x]=old[y*was+x-k]; else if(s)o[x]=s[x*3]|s[x*3+1]<<8|s[x*3+2]<<16; } } }
static void widen(int4 n,int4 m)
{ int4 was=dlx_w,i; uint4 *old=0; if(n==dlx_w&&m==dlx_h&&bent==dlx_desk)return; dlx_ui_close(); if(p_flush)p_flush(); if(fpx&&m==dlx_h&&bent==dlx_desk){old=(uint4*)sub_463ff0(was*dlx_h*4);for(i=0;i<was*dlx_h;i++)old[i]=fpx[i];} closedc(&fdc,&fbmp); closedc(&ldc,&lbmp); closedc(&cdc,&cbmp); fpx=lpx=cpx=spx=0; if(lineraw)PetzDelete(lineraw); lineraw=0; lon=nd=0; dlx_w=n; dlx_h=m; bent=dlx_desk; frame(); carry(old,was); if(old)PetzDelete(old); }
static void view(int4 w,int4 h)                                     /* the window got this size */
{
  if(w<8||h<8)return; if(dlx_scene&&(w!=cw||h!=ch||dlx_desk))dlx_scene_leave(1);
  if(dlx_desk){ int4 g=Get_ShlGlobals(),n=(w*100+dlx_desk_pct-1)/dlx_desk_pct,m=(h*100+dlx_desk_pct-1)/dlx_desk_pct,a=*(int4*)(g+0x290)-*(int4*)(g+0x288)+448,b=*(int4*)(g+0x294)-*(int4*)(g+0x28c);
    if(n>a)n=a; if(m>b)m=b; if(out&&w==cw&&h==ch&&dlx_w==n&&dlx_h==m&&bent)return; widen(n,m); frame(); freeout(); cw=dw=w;ch=dh=h;ox=oy=0; }
  else { if(out&&w==cw&&h==ch&&!bent&&dlx_w==wants(w,h))return; widen(wants(w,h),768); frame();
  freeout(); cw=w;ch=h;
  if(w*dlx_h<=h*dlx_w){dw=w;dh=(w*dlx_h+dlx_w/2)/dlx_w;}else{dh=h;dw=(h*dlx_w+dlx_h/2)/dlx_h;}
  if(h-dh>=0&&h-dh<=3)dh=h; if(w-dw>=0&&w-dw<=3)dw=w;
  ox=(w-dw)/2;oy=(h-dh)/2; }
  tx=(short*)sub_463ff0(dw*4+8);wx=tx+dw;ty=(short*)sub_463ff0(dh*4+8);wy=ty+dh;
  table(tx,wx,dw,dlx_w);table(ty,wy,dh,dlx_h);
  out=dib(dw,dh,&opx,&obmp); compose(0,0,dlx_w,dlx_h); if(gpu()){ gpart(0,0,dlx_w,dlx_h); if(!gshow())refresh(); } else { scale(0,0,dlx_w,dlx_h); stale=0; }
}
static void sync(int4 w){int4 r[4];o_gcr(w,(int4)r);view(r[2],r[3]);}

/* a scene with or without sides was loaded: the picture's width follows at once, petz and toyz are put in after this */
extern int4 __thiscall CShlGlobals__SetShlRect(int4 *this, int4 *a1);
void __cdecl dlx_relayout(void)
{ int4 w=mainw(),r[4]={0,0,0,0}; if(!running){redo=1;return;} if(!ismain(w)||cw<8)return; view(cw,ch); r[2]=dlx_w;r[3]=dlx_h; CShlGlobals__SetShlRect((int4*)Get_ShlGlobals(),r); o_inv(w,0,0); redo=1; dlx_note("relayout",dlx_w); }
int4 __cdecl dlx_layer(void);
static void flush(int4 w)                                            /* what changed -> window */
{ int4 i,d; if(!nd||!out||(!running||dlx_hole)&&!lon&&!dlx_desk){nd=0;return;}      /* before the first step only the sides of the room are there, around a black hole */
  if(dlx_scene&&!dlx_desk&&gpu()){ if(topshow())return; } if(p_flush)p_flush(); if(dlx_names||dlx_names_any()){dlx_layer();dlx_names_move();}
  for(i=0;i<nd;i++)compose(dr[i][0],dr[i][1],dr[i][2],dr[i][3]);
  if(gpu()){ for(i=0;i<nd;i++)gpart(dr[i][0],dr[i][1],dr[i][2],dr[i][3]); if(gshow()){nd=0;return;} }
  d=((F1)IAT(0x5a75f8))(w); if(stale){ refresh(); nd=1; dr[0][0]=dr[0][1]=0;dr[0][2]=dlx_w;dr[0][3]=dlx_h; bars(d); }
  for(i=0;i<nd;i++)scale(dr[i][0],dr[i][1],dr[i][2],dr[i][3]);
  if(dlx_desk&&nd>1){ int4 u[4]={dr[0][0],dr[0][1],dr[0][2],dr[0][3]},s=0; for(i=0;i<nd;i++){ int4 *q=dr[i]; s+=(q[2]-q[0])*(q[3]-q[1]); if(q[0]<u[0])u[0]=q[0]; if(q[1]<u[1])u[1]=q[1]; if(q[2]>u[2])u[2]=q[2]; if(q[3]>u[3])u[3]=q[3]; }
    if(nd>6||s*3>(u[2]-u[0])*(u[3]-u[1])){ put(d,u[0],u[1],u[2],u[3]); nd=0; } }
  for(i=0;i<nd;i++)put(d,dr[i][0],dr[i][1],dr[i][2],dr[i][3]); ((F2)IAT(0x5a7600))(w,d); nd=0; }
void __cdecl dlx_hole_done(void){ if(!dlx_hole)return; dlx_hole=0; if(fdc)dlx_dirty(fdc,0,0,dlx_w,dlx_h); }
/* the UI layer (deluxe_ui.c draws on it) */
int4 __cdecl dlx_layer(void)
{ int4 i,b,t; if(!ldc){ frame(); ldc=dib(dlx_w,dlx_h,&lpx,&lbmp); cdc=t=dib(dlx_w,dlx_h,&cpx,&cbmp); for(i=0;i<dlx_w*dlx_h;i++)lpx[i]=KEY; } return ldc; }
void __cdecl dlx_layer_clear(int4 *q){ int4 x,y,r[4]={q[0],q[1],q[2],q[3]}; dlx_layer(); if(p_flush)p_flush(); if(r[0]<0)r[0]=0;if(r[1]<0)r[1]=0;if(r[2]>dlx_w)r[2]=dlx_w;if(r[3]>dlx_h)r[3]=dlx_h; for(y=r[1];y<r[3];y++)for(x=r[0];x<r[2];x++)lpx[y*dlx_w+x]=KEY; }
void __cdecl dlx_layer_show(int4 on,int4 *r)
{ int4 w=mainw(); extern int4 __cdecl dlx_dlg_over(void); if(dlx_dlg_over())on=1; if(p_flush)p_flush(); if(on&&!lon){ lon=1; compose(0,0,dlx_w,dlx_h); } lon=on;
  if(dlx_phone&&!dlx_desk){ static float px,py,pu; static int4 pon; lay_at(); if(pon!=on||px!=Lx||py!=Ly||pu!=Lu){ pon=on;px=Lx;py=Ly;pu=Lu; dlx_dirty(fdc,0,0,dlx_w,dlx_h); } else dlx_dirty(fdc,(int4)(Lx+r[0]*Lu)-2,(int4)(Ly+r[1]*Lu)-2,(int4)(Lx+r[2]*Lu)+3,(int4)(Ly+r[3]*Lu)+3); }
  else dlx_dirty(fdc,r[0],r[1],r[2],r[3]); if(ismain(w))flush(w); }
/* a place in the game's picture that lies on the bigger case -> the place in the case as the game knows it.  While the case is pulled around it stays so */
static int4 incase(int4 *p)
{
  static int4 on,at; float a,b,z; int4 r[4],x,y,down,h=*(int4*)A(0x66a094); if(!dlx_phone||dlx_desk||!dlx_case_at(&a,&b,&z,r)){on=0;return 0;}
  x=(int4)((p[0]-a)/z);y=(int4)((p[1]-b)/z); down=(((F1)IAT(0x5a7584))(1)&0x8000)!=0; { extern int4 __cdecl dlx_iscase(int4*); if(!(down&&at&&on&&(!h||dlx_iscase((int4*)h))))on=x>=r[0]&&x<r[2]&&y>=r[1]&&y<r[3]; } at=down; if(on){p[0]=x;p[1]=y;} return on;
}
/* a place of the screen -> of the layer (deluxe_dlg.c) */
static int4 back(int4 v,int4 o,int4 d,int4 s); static void eye(void); static int4 incase(int4*);
int4 __cdecl dlx_screen2layer(int4 *p){ int4 w=mainw(),u[2],q[2]; if(!ismain(w)||!out)return 0; o_s2c(w,(int4)p); u[0]=p[0];u[1]=p[1]; eye(); q[0]=back(p[0],vx,vw,dlx_w);q[1]=back(p[1],vy,vh,dlx_h); tolayer(u,q); p[0]=q[0];p[1]=q[1]; return 1; }
int4 __cdecl dlx_ready(void){ int4 w=mainw(); return running&&w&&ismain(w)&&out&&dlx_w>=640&&dlx_h>=480&&!(style(w)&0x20000000)&&(style(w)&0x10000000); }
int4 __cdecl dlx_dib(int4 w,int4 h,uint4 **px){int4 b;return dib(w,h,px,&b);}
void __cdecl dlx_flushgdi(void){if(p_flush)p_flush();}
void __cdecl dlx_mark(int4 x0,int4 y0,int4 x1,int4 y1){dlx_dirty(fdc,x0,y0,x1,y1);}
void __cdecl dlx_tolocal(int4 *p){ h_s2c(mainw(),p); }

/* the game's drawing: OpenScreenDrawPort / CloseScreenDrawPort / XCopyBits */
int4 __cdecl dlx_getdc(int4 w)
{ if(!ismain(w))return ((F1)IAT(0x5a75f8))(w); if(!out)sync(w); frame(); return fdc; }
void __cdecl dlx_releasedc(int4 w,int4 dc)
{
  int4 i,d;
  if(dc!=fdc){((F2)IAT(0x5a7600))(w,dc);return;}
  if(!nd||!out){nd=0;return;}
  flush(w);
}
void __cdecl dlx_dirty(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1)
{
  int4 i; if(dc!=fdc||!fdc)return; if(x0<0)x0=0; if(y0<0)y0=0; if(x1>dlx_w)x1=dlx_w; if(y1>dlx_h)y1=dlx_h; if(x0>=x1||y0>=y1)return;
  for(i=0;i<nd;i++) if((x0<=dr[i][2]&&x1>=dr[i][0]&&y0<=dr[i][3]&&y1>=dr[i][1])||nd==768){       /* touches one: together */
    if(x0<dr[i][0])dr[i][0]=x0; if(y0<dr[i][1])dr[i][1]=y0; if(x1>dr[i][2])dr[i][2]=x1; if(y1>dr[i][3])dr[i][3]=y1; return; }
  dr[nd][0]=x0;dr[nd][1]=y0;dr[nd][2]=x1;dr[nd][3]=y1;nd++;
}
int4 __cdecl dlx_photodc(void){ if(dlx_scene)dlx_scene_leave(0); return dlx_on()&&fdc?fdc:0;}          /* photos are cut out of the frame, not off the screen */

/* what the game asks Windows about its window */
static int4 __stdcall h_c2s(int4 w,int4 *p){ if(ismain(w)&&out){eye();p[0]=vx+p[0]*vw/dlx_w;p[1]=vy+p[1]*vh/dlx_h;} return o_c2s(w,(int4)p); }
static int4 back(int4 v,int4 o,int4 d,int4 s){v=(v-o)*s;return v>=0?v/d:-((d-1-v)/d);}
static int4 __stdcall h_s2c(int4 w,int4 *p){ int4 r=o_s2c(w,(int4)p); if(ismain(w)&&out){eye();p[0]=back(p[0],vx,vw,dlx_w);p[1]=back(p[1],vy,vh,dlx_h);incase(p);} return r; }
static int4 __stdcall h_gcr(int4 w,int4 *r){ int4 k=o_gcr(w,(int4)r); if(k&&ismain(w)){r[0]=r[1]=0;r[2]=dlx_w;r[3]=dlx_h;} return k; }
static int4 __stdcall h_inv(int4 w,int4 *r,int4 e)
{ int4 q[4]; if(r&&ismain(w)&&out){q[0]=ox+r[0]*dw/dlx_w-1;q[1]=oy+r[1]*dh/dlx_h-1;q[2]=ox+r[2]*dw/dlx_w+2;q[3]=oy+r[3]*dh/dlx_h+2;r=q;} return o_inv(w,(int4)r,e); }
/* DELUXE: the desktop buffer may be capped independently on each axis. */
void dlx_desk_pixels(int *size){size[0]=dw;size[1]=dh;}
int4 __cdecl dlx_desk_coord(int4 v,int4 vertical){
  int4 pixels=vertical?dh:dw, world=vertical?dlx_h:dlx_w;
  return pixels>0 ? v*world/pixels : v*100/dlx_desk_pct;
}
void __cdecl dlx_cursor(int4 *p)                                     /* where the mouse would be if the picture had its own size */
{ int4 w=mainw(),o[2]={0,0}; if(!ismain(w)||!out)return; h_c2s(w,o); { int4 q[2]={back(p[0],o[0],vw,dlx_w),back(p[1],o[1],vh,dlx_h)}; incase(q); p[0]=o[0]+q[0];p[1]=o[1]+q[1]; } }

static void monitor(int4 w,int4 *r){int4 m[10]; r[0]=r[1]=0;r[2]=((F1)IAT(0x5a75ec))(0);r[3]=((F1)IAT(0x5a75ec))(1);
  if(p_mon&&p_moninfo){m[0]=40;if(p_moninfo(p_mon(w,2),(int4)m)){r[0]=m[1];r[1]=m[2];r[2]=m[3];r[3]=m[4];}} }
static void go(int4 w)                                               /* maximized window -> no border, whole monitor */
{ int4 r[4]; full=1; monitor(w,r); ((F3)IAT(0x5a7484))(w,-16,(style(w)&~0xCF0000)); ((F7)IAT(0x5a75dc))(w,0,r[0],r[1],r[2]-r[0],r[3]-r[1],0x34); }
static void leave(int4 w)
{ int4 r[4],a[4];
  full=force=back2full=0; ((F3)IAT(0x5a7484))(w,-16,(style(w)|0xCF0000)); ((F2)IAT(0x5a75e4))(w,9); ((F7)IAT(0x5a75dc))(w,0,0,0,0,0,0x37);
  monitor(w,r); ((F2)IAT(0x5a75bc))(w,(int4)a);                      /* never give back a "normal" window as big as the screen */
  if(a[2]-a[0]>(r[2]-r[0])*19/20&&a[3]-a[1]>(r[3]-r[1])*9/10){
    int4 x=dlx_w+16,y=dlx_h+39; if(x>r[2]-r[0]||y>r[3]-r[1]){x=x*3/4;y=y*3/4;}
    ((F7)IAT(0x5a75dc))(w,0,(r[0]+r[2]-x)/2,(r[1]+r[3]-y)/2,x,y,0x34); } }
void __cdecl dlx_fullscreen(void)                                    /* F11, or the button in the settings */
{ int4 w=mainw(); if(dlx_desk||!ismain(w))return; if(full){leave(w);return;} force=1; if(style(w)&0x1000000)go(w); else ((F2)IAT(0x5a75e4))(w,3); }
void __cdecl dlx_setmaxfull(int4 v)
{ int4 w=mainw(); dlx_maxfull=v; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe MaxFull",&dlx_maxfull,4,3); (void)w; }
/* the game changes the window's style itself on the way to the desktop and between two scenes: full screen is put on again
   when the window comes back (WM_SIZE) or, if its size never changed, with the next thing it does */
void __cdecl dlx_styled(void){ dlx_ui_close(); if(full){full=0;back2full=1;} }
int4 __cdecl dlx_busy(void){return dlx_desk||full||force||back2full;}             /* the window's size now is not the one to remember */
int4 __cdecl dlx_isfull(void){return full;}

static void settle(int4 w)                                           /* the border and the size say the same thing again */
{
  int4 st=style(w); if(dlx_desk)return; if((st&0x20000000)||!(st&0x10000000))return;     /* minimized or hidden: later */
  if(st&0x1000000){ if(dlx_maxfull||force||back2full){ back2full=0; if(!full||(st&0xC00000))go(w); } }
  else if(back2full){ force=1; ((F2)IAT(0x5a75e4))(w,3); }
  else if(full){ full=force=0; ((F3)IAT(0x5a7484))(w,-16,style(w)|0xCF0000); ((F7)IAT(0x5a75dc))(w,0,0,0,0,0,0x37); }
}
/* the size the player gave the window, also a wide one */
static void keepsize(int4 w)
{ int4 a[4],v[2]; if(dlx_desk||full||force||(style(w)&0x21000000)||!running)return; ((F2)IAT(0x5a75bc))(w,(int4)a); v[0]=a[2]-a[0];v[1]=a[3]-a[1]; if(v[0]>200&&v[1]>150)CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Size",v,8,3); }
static void oldsize(int4 w)
{ int4 a[4],r[4],v[2]={0,0},x,y; if(dlx_desk||full||(style(w)&0x21000000)||!CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Size",v,8,3,false)||v[0]<360||v[1]<300)return;
  monitor(w,r); if(v[0]>r[2]-r[0]||v[1]>r[3]-r[1])return; ((F2)IAT(0x5a75bc))(w,(int4)a); if(a[2]-a[0]==v[0]&&a[3]-a[1]==v[1])return;
  x=a[0];y=a[1]; if(x+v[0]>r[2])x=r[2]-v[0]; if(y+v[1]>r[3])y=r[3]-v[1]; if(x<r[0])x=r[0]; if(y<r[1])y=r[1]; ((F7)IAT(0x5a75dc))(w,0,x,y,v[0],v[1],0x14); }
/* ---- to the desktop and back ---- */
static int4 before[4],hadsize; int4 dlx_desk_top=1;
static void workarea(int4 w,int4 *r){int4 m[10],i;((F4)IAT(0x5a7538))(0x30,0,(int4)r,0); if(p_mon&&p_moninfo){m[0]=40;if(p_moninfo(p_mon(w,2),(int4)m))for(i=0;i<4;i++)r[i]=m[5+i];}}
void __cdecl dlx_desk_place(void)                                    /* over the whole work area of its monitor; also after the taskbar moved */
{ int4 w=mainw(),r[4]; workarea(w,r); dlx_desk_x=r[0];dlx_desk_y=r[1]; ((F7)IAT(0x5a75dc))(w,dlx_desk_top?-1:-2,r[0],r[1],r[2]-r[0],r[3]-r[1],0x50); sync(w);
  { int4 s[4]={0,0,dlx_w,dlx_h}; CShlGlobals__SetShlRect((int4*)Get_ShlGlobals(),s); } }
int4 __cdecl dlx_desk_moved(void){int4 w=mainw(),r[4],a[4];workarea(w,r);((F2)IAT(0x5a75bc))(w,(int4)a);return a[0]!=r[0]||a[1]!=r[1]||a[2]!=r[2]||a[3]!=r[3];}
void __cdecl dlx_desk_window(int4 on)
{ int4 w=mainw(); if(!w||on==dlx_desk)return; dlx_ui_close();
  if(on){ hadsize=!(style(w)&0xC1000000); if(hadsize)((F2)IAT(0x5a75bc))(w,(int4)before); ((F2)IAT(0x5a75e4))(w,0); full=force=back2full=0; dlx_wide=0;
    dlx_desk=1; ((F3)IAT(0x5a7484))(w,-16,0x82000000); ((F3)IAT(0x5a7484))(w,-20,0x08080080); cw=0; dlx_desk_place(); }
  else { ((F2)IAT(0x5a75e4))(w,0); dlx_desk=0; ((F3)IAT(0x5a7484))(w,-20,0x100); ((F3)IAT(0x5a7484))(w,-16,0x02cf0000); cw=0;
    if(hadsize)((F7)IAT(0x5a75dc))(w,-2,before[0],before[1],before[2]-before[0],before[3]-before[1],0x30); else { int4 r[4]; workarea(w,r); ((F7)IAT(0x5a75dc))(w,-2,(r[0]+r[2])/2-520,(r[1]+r[3])/2-403,1040,807,0x30); } sync(w); } }
/* after the window was small on the task bar, and whenever Windows gave it another size without a word: everything is measured and drawn again */
static void backagain(int4 w)
{
  static int4 away,odd; int4 st=style(w),r[4],a[4],m[4]; extern void dlx_gpu_place(void); if(dlx_desk||!out)return; if((st&0x20000000)||!(st&0x10000000)){away=1;return;}
  o_gcr(w,(int4)r); if(r[2]<8||r[3]<8)return; if(full&&(st&0x1000000)&&!(st&0xC00000)){ monitor(w,m); ((F2)IAT(0x5a75bc))(w,(int4)a); if(a[0]!=m[0]||a[1]!=m[1]||a[2]!=m[2]||a[3]!=m[3]){ if(++odd<4){ dlx_note("full screen again",a[3]); go(w); o_gcr(w,(int4)r); } } else odd=0; }
  if(away||r[2]!=cw||r[3]!=ch){ away=0; dlx_note("back",r[2]); if(dlx_scene)dlx_scene_leave(1); dlx_gpu_place(); topall=layall=1; redo=1; } }
/* first look at every message of the main window; 1 = done with it, *res is the answer.  *l can be changed for the game */
int4 __cdecl dlx_message(int4 *app,int4 w,uint4 msg,uint4 wp,int4 *l,int4 *res)
{
  int4 on=ismain(w); dlx_beat();
  if(!on){ if(w==mainw()&&full&&(style(w)&0x80000000))full=0; return 0; }
  if(!loaded){ loaded=1; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe MaxFull",&dlx_maxfull,4,3,false); CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Names",&dlx_names,4,3,false); }
  *res=0;
  if(dlx_desk&&(msg==0x24||msg==0x214||msg==0x21||msg==0x104||msg==0xf)){ if(msg==0x21){*res=3;return 1;} if(msg==0xf){int4 ps[16];((F2)IAT(0x5a752c))(w,(int4)ps);((F2)IAT(0x5a7530))(w,(int4)ps);return 1;} return msg!=0x104; }   /* never takes the keyboard away from what you work with */
  if(dlx_desk_message(w,msg,wp,*l))return 1;
  { extern int4 __cdecl dlx_dlg_open(void),dlx_dlg_modal(void),dlx_dlg_message(uint4,uint4,int4,int4),dlx_dlg_cursor(void); extern void __cdecl dlx_dlg_tick(void);      /* the game's dialogs (deluxe_dlg.c) */
    if(dlx_port&&msg==0x111&&((wp&0xffff)==0x2b0b||(wp&0xffff)==20001))return 1;
    if(msg==0xBF50){ extern void __cdecl dlx_autosave(void); if(running)dlx_autosave(); return 1; }  /* port/: the phone puts the game aside */ if(msg==0xBF41){ dlx_dlg_tick(); return 1; } if(msg==0x113&&wp==0x3eb)dlx_dlg_tick();
    if(dlx_dlg_modal()&&(msg==0x10||msg==0x112&&(wp&0xfff0)==0xf060))return 1; if(msg==0x20&&dlx_dlg_cursor()){ *res=1; return 1; }
    if(dlx_dlg_open()&&out&&((msg>=0x200&&msg<=0x20a)||msg==0x100||msg==0x102)){ int4 p[2]={(int2)*l,(int2)(*l>>16)},u[2],q[2]; if(msg==0x20a)o_s2c(w,(int4)p); u[0]=p[0];u[1]=p[1]; eye(); q[0]=back(p[0],vx,vw,dlx_w);q[1]=back(p[1],vy,vh,dlx_h); tolayer(u,q); if(msg==0x20a)wp=(int4)wp>>16<<16;
      if(msg==0x200)dlx_dlg_cursor(); if(dlx_dlg_message(msg,wp,q[0],q[1]))return 1; } }
  if((msg>=0x200&&msg<=0x20a)||msg==0x100||msg==0x102){                          /* open lists get the mouse and the keys first */
    int4 p[2]={(int2)*l,(int2)(*l>>16)},u[2]={0,0},q[2]={0,0};
    if(msg!=0x100&&msg!=0x102&&out){ if(msg==0x20a)o_s2c(w,(int4)p);u[0]=p[0];u[1]=p[1]; if(msg==0x20a&&(wp&8)&&zoomwheel((int4)wp>>16,p))return 1; eye();p[0]=back(p[0],vx,vw,dlx_w);p[1]=back(p[1],vy,vh,dlx_h); if(!dlx_ui_open())incase(p); }
    { extern int4 dlx_inhand;                                         /* 1 the click that took it is still down, 2 carried without a button, 3 the click that drops it */
      if(dlx_inhand){ if(dlx_inhand>1&&!*(int4*)A(0x66a094))dlx_inhand=0;
        else if(msg==0x202){ if(dlx_inhand==1){dlx_inhand=2;return 1;} if(dlx_inhand==3)dlx_inhand=0; else if(dlx_inhand==2)return 1; }
        else if(dlx_inhand==2&&(msg==0x201||msg==0x203)){dlx_inhand=3;return 1;} } }
    if(msg==0x201&&out&&!dlx_ui_open()){ extern int4 __cdecl dlx_notice_click(int4,int4); int4 z[2]={p[0],p[1]}; tolayer(u,z); if(dlx_notice_click(z[0],z[1])){eatclick=1;return 1;} }
    q[0]=p[0];q[1]=p[1]; if(dlx_ui_open()&&msg!=0x100&&msg!=0x102&&out)tolayer(u,q); if(dlx_ui_message(w,msg,wp,q[0],q[1]))return 1;
    extern int dlx_case_choice(int,int);
    extern int dlx_click_mods(int); int mods=msg==0x201||msg==0x203?dlx_click_mods(wp):0;
    int took=msg==0x201 && !mods && !*(int4*)A(0x66a094)?dlx_case_choice(p[0],p[1]):0; if(took==1)return 1;
    if(!took){
    if(msg==0x201 && (dlx_mount_click(p[0],p[1])||(!mods&&dlx_pond_click(p[0],p[1])))){eatclick=1;return 1;}
    if(msg==0x203&&!mods&&dlx_pond_click2(p[0],p[1])){eatclick=1;return 1;}
    if((msg==0x201||msg==0x203)&&dlx_item_click(mods&1,mods&2,p[0],p[1])){eatclick=1;return 1;}
    }
    if(msg==0x20a&&dlx_case_wheel((int4)wp>>16))return 1;
    if(msg==0x202&&eatclick){eatclick=0;return 1;} }
  switch(msg){
  case 0x24:{ int4 *m=(int4*)*l; if(full){int4 r[4];monitor(w,r);m[2]=r[2]-r[0];m[3]=r[3]-r[1];m[4]=0;m[5]=0;} m[6]=360;m[7]=300;m[8]=m[9]=16000; return 1; }
  case 0x214:{ int4 *r=(int4*)*l,a[4],b[4],fx,fy,x,y;                /* pulling at the border: keep the shape */
    ((F2)IAT(0x5a75bc))(w,(int4)a);o_gcr(w,(int4)b);fx=a[2]-a[0]-b[2];fy=a[3]-a[1]-b[3];x=r[2]-r[0]-fx;y=r[3]-r[1]-fy;
    { int4 most=dlx_wide?1920:1024;                                   /* free between 4:3 and the widest picture */
      if(wp==1||wp==2){ if(x*768>y*most)x=(y*most+384)/768; if(x*768<y*1024)y=(x*768+512)/1024; }
      else if(wp==3||wp==6){ if(x*768<y*1024)x=(y*1024+384)/768; if(x*768>y*most)x=(y*most+384)/768; }
      else { if(x*768>y*most)y=(x*768+most/2)/most; if(x*768<y*1024)x=(y*1024+384)/768; } }
    if(wp==1||wp==4||wp==7)r[0]=r[2]-x-fx; else r[2]=r[0]+x+fx;
    if(wp==3||wp==4||wp==5)r[1]=r[3]-y-fy; else r[3]=r[1]+y+fy;
    *res=1;return 1; }
  case 5: if(wp==1)return 0;
    ((F4)IAT(0x5a755c))(w,0xBF02,0,0);
    dlx_note("size",*l); sync(w); { int4 d=((F1)IAT(0x5a75f8))(w); if(out){bars(d);put(d,0,0,dlx_w,dlx_h);} ((F2)IAT(0x5a7600))(w,d); } o_inv(w,0,0); *l=dlx_h<<16|dlx_w;
    if(!dlx_desk&&wp==0&&!full&&!dlx_wide&&ox+oy>1&&oy<40&&ox<40)((F4)IAT(0x5a755c))(w,0xBF01,0,0);
    return 0;
  case 0xBF01:{ int4 a[4],b[4],y; if(style(w)&0x21000000)return 1;   /* nearly the right shape: cut it to the picture */
    ((F2)IAT(0x5a75bc))(w,(int4)a);o_gcr(w,(int4)b);y=(b[2]*dlx_h+dlx_w/2)/dlx_w;
    if(y!=b[3])((F7)IAT(0x5a75dc))(w,0,0,0,a[2]-a[0],a[3]-a[1]-b[3]+y,0x16); return 1; }
  case 0x113: if(wp==0x3eb){ backagain(w); if(!running){running=1;dlx_note("running",0);dlx_started();oldsize(w);} if(redo){redo=0;o_inv(w,0,0);if(!(style(w)&0x20000000)){int4 r[4];o_gcr(w,(int4)r);dlx_note("measure",r[2]);((F4)IAT(0x5a7568))(w,5,(style(w)&0x1000000)?2:0,r[3]<<16|r[2]);}}dlx_desk_tick();{extern void __cdecl dlx_fence_tick(void);dlx_fence_tick();extern void __cdecl dlx_room_tick(void);dlx_room_tick();} /* DELUXE */ {extern void __cdecl dlx_saves_tick(void);dlx_saves_tick();}zoomshown();dlx_petz_tick();dlx_pond_tick();dlx_ui_tick();{extern void __cdecl dlx_photo_tick(void);dlx_photo_tick();}dlx_inv_tick();dlx_gif_tick();dlx_ball_tick();} return 0;
  case 0x232: case 0x10: keepsize(w); return 0;
  case 0x18: ((F4)IAT(0x5a755c))(w,0xBF02,0,0); return 0;
  case 0xBF02: settle(w); return 1;
  case 0x14: *res=1; return 1;
  case 0xf:{ int4 ps[16],dc,r[4]={0,0,dlx_w,dlx_h},g=Get_ShlGlobals(),*st=*(int4**)A(0x668e30);
    if(!out)sync(w); dc=((F2)IAT(0x5a752c))(w,(int4)ps); bars(dc); put(dc,0,0,dlx_w,dlx_h); ((F2)IAT(0x5a7530))(w,(int4)ps);
    if(st&&!*((char*)app+0x11)){ r[0]-=*(int4*)(g+700);r[2]-=*(int4*)(g+700);r[1]-=*(int4*)(g+0x2c0);r[3]-=*(int4*)(g+0x2c0); XStage__SetDirty(st,r,false); }
    return 1; }
  case 0x100: {extern int dlx_hotkey(int);if(!(*l&0x40000000)&&dlx_hotkey(wp))return 1;} return 0;
  case 0xBF12: dlx_fullscreen(); return 1;
  case 0x112: if((wp&0xfff0)==0xf100)return 1; return 0;               /* Alt alone must not open a window menu */
  case 0x104: if(wp==0x79){extern int dlx_hotkey(int);if(dlx_hotkey(wp))return 1;} if(wp==13){dlx_fullscreen();return 1;} return 0;
  }
  return 0;
}
extern void __cdecl dlx_fps_init(void); extern void __cdecl dlx_skin_init(void); extern void __cdecl dlx_image_init(void);
void __cdecl dlx_init(void)                                          /* before anything of the game runs */
{
  int4 u=((F1)IAT(0x5a70d8))((int4)"user32.dll"); F2 gp=(F2)IAT(0x5a7114); int4 f;
  dlx_port=gp(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"PetzNative")!=0; dlx_phone=dlx_port&&(dlx_ask(1)&1);
  if((f=gp(u,(int4)"SetProcessDPIAware")))((int4(__stdcall*)(void))f)();       /* no blurry stretching by Windows */
  p_mon=(F2)gp(u,(int4)"MonitorFromWindow"); p_moninfo=(F2)gp(u,(int4)"GetMonitorInfoA");
  p_ulwi=(F2)gp(u,(int4)"UpdateLayeredWindowIndirect"); p_ulw=(F9)gp(u,(int4)"UpdateLayeredWindow"); p_flush=(int4(__stdcall*)(void))gp(((F1)IAT(0x5a70d8))((int4)"gdi32.dll"),(int4)"GdiFlush");
  o_c2s=(F2)IAT(0x5a7554);o_s2c=(F2)IAT(0x5a75c0);o_gcr=(F2)IAT(0x5a75f4);o_inv=(F3)IAT(0x5a75c8);
  dlx_guard_init(); { extern void __cdecl dlx_saves_init(void); dlx_saves_init(); } dlx_skin_init(); dlx_image_init(); dlx_fps_init();
  IAT(0x5a7554)=(int4)h_c2s;IAT(0x5a75c0)=(int4)h_s2c;IAT(0x5a75f4)=(int4)h_gcr;IAT(0x5a75c8)=(int4)h_inv; { extern void __cdecl dlx_dlg_init(void); dlx_dlg_init(); }
}
