/* PETZ DELUXE - stage 1 of drawing by the graphics card: the finished frame (dlx_w x 768) is handed to Direct3D 9Ex, which makes it as
   big as the window and shows it.  Nothing in here knows the game; deluxe_view.c calls it and goes on with GDI when it says 0.
   It draws into a child window of its own, so the desktop mode (a layered window) and the old way stay possible at any time. */
#define COBJMACROS
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <d3d9.h>
typedef void *(__stdcall *Proc)(HMODULE,const char*); typedef HRESULT (WINAPI *Make9)(UINT,IDirect3D9Ex**);
static Proc gp; static HMODULE u32,k32; static Make9 make9;
#define U(ret,name,args) ((ret(WINAPI*)args)gp(u32,name))
static IDirect3D9Ex *d3d; static IDirect3DDevice9Ex *dev; static IDirect3DTexture9 *mem,*tex,*omem,*otex; static IDirect3DPixelShader9 *ps;
static HWND kid,mum; static D3DPRESENT_PARAMETERS pp; static int tw,th,ow_,oh_,flip=1,W,H,KW,KH,place[4],base[4],hasover; int dlx_gpu_less;      /* 1..999: so many thousandths of the window's dots */ int dlx_gpu_state,dlx_gpu_error;   /* state: 0 not tried, 1 on, -1 not possible */
/* where a dot of the window lies in the frame -> the same sharp dots with soft edges as before (deluxe_view.c table):
     add r0.xy,t0,-c0.z  frc r1.xy,r0  add r0.xy,r0,-r1  add r1.xy,r1,-c0.z  mad_sat r1.xy,r1,c0,c0.z  add r0.xy,r0,r1  add r0.xy,r0,c0.z  mul r0.xy,r0,c1  texld r0,r0,s0  mov oC0,r0 */
static const DWORD CODE[]={0xffff0200, 0x0200001f,0x80000000,0xb0030000, 0x0200001f,0x90000000,0xa00f0800,
  0x03000002,0x80030000,0xb0e40000,0xa1aa0000, 0x02000013,0x80030001,0x80e40000, 0x03000002,0x80030000,0x80e40000,0x81e40001, 0x03000002,0x80030001,0x80e40001,0xa1aa0000,
  0x04000004,0x80130001,0x80e40001,0xa0e40000,0xa0aa0000, 0x03000002,0x80030000,0x80e40000,0x80e40001, 0x03000002,0x80030000,0x80e40000,0xa0aa0000, 0x03000005,0x80030000,0x80e40000,0xa0e40001,
  0x03000042,0x800f0000,0x80e40000,0xa0e40800, 0x02000001,0x800f0800,0x80e40000, 0x0000ffff};
static LRESULT CALLBACK proc(HWND w,UINT m,WPARAM a,LPARAM b)
{
  if(m==WM_NCHITTEST)return HTTRANSPARENT;                             /* the mouse belongs to the game's window */
  if(m==WM_ERASEBKGND)return 1;
  if(m==WM_PAINT){ PAINTSTRUCT p; U(HDC,"BeginPaint",(HWND,LPPAINTSTRUCT))(w,&p); U(BOOL,"EndPaint",(HWND,const PAINTSTRUCT*))(w,&p); return 0; }
  return U(LRESULT,"DefWindowProcA",(HWND,UINT,WPARAM,LPARAM))(w,m,a,b);
}
#define DROP(p) do{ if(p){ IUnknown_Release((IUnknown*)(p)); p=0; } }while(0)
static void textures(void){ DROP(mem);DROP(tex);DROP(omem);DROP(otex);tw=th=ow_=oh_=0;hasover=0; }
void dlx_gs_drop(void);
void dlx_gpu_off(void){ dlx_gs_drop(); textures(); DROP(ps); DROP(dev); DROP(d3d); if(kid){ U(BOOL,"DestroyWindow",(HWND))(kid); kid=0; } mum=0; if(dlx_gpu_state==1)dlx_gpu_state=0; }
/* "graphics log.txt" beside the game: what the driver said to every step, written anew at each start */
static char lg[3000]; static int ln; int dlx_gs_state;                 /* 0 not tried, 1 the card draws the scene, -1 refused */
static void L(const char *s,unsigned v,int hex){ char b[12]; int n=0,i; if(ln>2900)return; while(*s)lg[ln++]=*s++; if(hex==2){lg[ln++]='\r';lg[ln++]='\n';return;} if(hex){ for(i=28;i>=0;i-=4)lg[ln++]="0123456789abcdef"[v>>i&15]; } else { do b[n++]='0'+v%10; while(v/=10); while(n)lg[ln++]=b[--n]; } lg[ln++]='\r';lg[ln++]='\n'; }
static void logout(void)
{ char p[300]; int n; DWORD w; const char *f="graphics log.txt"; HANDLE h; n=((DWORD(WINAPI*)(HMODULE,char*,DWORD))gp(k32,"GetModuleFileNameA"))(0,p,270); while(n>0&&p[n-1]!='\\')n--; while(*f)p[n++]=*f++; p[n]=0;
  h=((HANDLE(WINAPI*)(LPCSTR,DWORD,DWORD,LPSECURITY_ATTRIBUTES,DWORD,DWORD,HANDLE))gp(k32,"CreateFileA"))(p,0x40000000,3,0,2,0x80,0); if(h==INVALID_HANDLE_VALUE)return; ((BOOL(WINAPI*)(HANDLE,LPCVOID,DWORD,LPDWORD,LPOVERLAPPED))gp(k32,"WriteFile"))(h,lg,ln,&w,0); ((BOOL(WINAPI*)(HANDLE))gp(k32,"CloseHandle"))(h); }
void dlx_gpu_place(void){ if(dev&&kid)U(BOOL,"SetWindowPos",(HWND,HWND,int,int,int,int,UINT))(kid,0,0,0,KW,KH,0x54); }
static int fail(int why){ L("stopped at step ",why,0); logout(); dlx_gpu_error=why; dlx_gpu_off(); dlx_gpu_state=-1; return 0; }
static void states(void)
{
  IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_LIGHTING,0); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_ZENABLE,0); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_CULLMODE,D3DCULL_NONE);
  IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_SRCBLEND,D3DBLEND_SRCALPHA); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_DESTBLEND,D3DBLEND_INVSRCALPHA);
  IDirect3DDevice9Ex_SetSamplerState(dev,0,D3DSAMP_ADDRESSU,D3DTADDRESS_CLAMP); IDirect3DDevice9Ex_SetSamplerState(dev,0,D3DSAMP_ADDRESSV,D3DTADDRESS_CLAMP);
  IDirect3DDevice9Ex_SetTextureStageState(dev,0,D3DTSS_COLOROP,D3DTOP_SELECTARG1); IDirect3DDevice9Ex_SetTextureStageState(dev,0,D3DTSS_COLORARG1,D3DTA_TEXTURE);
  IDirect3DDevice9Ex_SetTextureStageState(dev,0,D3DTSS_ALPHAOP,D3DTOP_SELECTARG1); IDirect3DDevice9Ex_SetTextureStageState(dev,0,D3DTSS_ALPHAARG1,D3DTA_TEXTURE);
}
static void params(void)
{ unsigned char *z=(unsigned char*)&pp; for(unsigned i=0;i<sizeof pp;i++)z[i]=0;
  pp.BackBufferWidth=W;pp.BackBufferHeight=H;pp.BackBufferFormat=D3DFMT_X8R8G8B8;pp.BackBufferCount=flip?2:1;pp.SwapEffect=flip?D3DSWAPEFFECT_FLIPEX:D3DSWAPEFFECT_DISCARD;pp.hDeviceWindow=kid;pp.Windowed=1;pp.PresentationInterval=D3DPRESENT_INTERVAL_IMMEDIATE; }
/* window w, w x h dots inside; the picture lies at x,y and is pw x ph big.  1 = the card does it */
int dlx_gpu_size(int w,int cw,int ch,int x,int y,int pw,int ph,void *getproc,void *user,void *kernel)
{
  HRESULT r; if(dlx_gpu_state<0||cw<8||ch<8)return 0; gp=(Proc)getproc;u32=user;k32=kernel;
  { extern int dlx_base[4]; int f=dlx_gpu_less>0&&dlx_gpu_less<1000?dlx_gpu_less:1000,kw=cw,kh=ch;
#define LESS(v) (f==1000?(v):(int)(((long long)(v)*f+((v)<0?-500:500))/1000))
    place[0]=LESS(x);place[1]=LESS(y);place[2]=LESS(pw);place[3]=LESS(ph); for(int i=0;i<4;i++)base[i]=LESS(dlx_base[i]); cw=LESS(cw);ch=LESS(ch); if(cw<8)cw=8; if(ch<8)ch=8;
    if(dev&&mum==(HWND)w&&(KW!=kw||KH!=kh))U(BOOL,"SetWindowPos",(HWND,HWND,int,int,int,int,UINT))(kid,0,0,0,kw,kh,0x14); KW=kw;KH=kh; }
  if(dev&&mum==(HWND)w){
    if(W==cw&&H==ch)return 1; W=cw;H=ch; params();
    if(IDirect3DDevice9Ex_ResetEx(dev,&pp,0)>=0){ states(); return 1; } }
  dlx_gpu_off(); W=cw;H=ch; mum=(HWND)w;
  if(!make9){ HMODULE m=((HMODULE(WINAPI*)(const char*))gp(k32,"LoadLibraryA"))("d3d9.dll"); if(m)make9=(Make9)gp(m,"Direct3DCreate9Ex"); if(!make9)return fail(1); }
  if(make9(D3D_SDK_VERSION,&d3d)<0||!d3d)return fail(2);
  { static int known; HINSTANCE me=((HMODULE(WINAPI*)(const char*))gp(k32,"GetModuleHandleA"))(0); if(!known){ WNDCLASSA c={0}; c.lpfnWndProc=proc;c.hInstance=me;c.lpszClassName="PetzDeluxePicture"; U(ATOM,"RegisterClassA",(const WNDCLASSA*))(&c); known=1; }
    kid=U(HWND,"CreateWindowExA",(DWORD,LPCSTR,LPCSTR,DWORD,int,int,int,int,HWND,HMENU,HINSTANCE,LPVOID))(WS_EX_NOPARENTNOTIFY,"PetzDeluxePicture","",WS_CHILD,0,0,KW,KH,mum,0,me,0); if(!kid)return fail(3); }
  { UINT ad=0,n=IDirect3D9Ex_GetAdapterCount(d3d); HMONITOR at=U(HMONITOR,"MonitorFromWindow",(HWND,DWORD))(mum,2); for(UINT i=0;i<n;i++)if(IDirect3D9Ex_GetAdapterMonitor(d3d,i)==at)ad=i;
    for(flip=1;flip>=0;flip--){ params(); r=IDirect3D9Ex_CreateDeviceEx(d3d,ad,D3DDEVTYPE_HAL,mum,D3DCREATE_HARDWARE_VERTEXPROCESSING|D3DCREATE_FPU_PRESERVE|D3DCREATE_NOWINDOWCHANGES,&pp,0,&dev); if(r>=0&&dev)break; dev=0; }
    if(!dev)return fail(4); }
  if(IDirect3DDevice9Ex_CreatePixelShader(dev,CODE,&ps)<0||!ps)return fail(5);
  { D3DADAPTER_IDENTIFIER9 id; D3DDEVICE_CREATION_PARAMETERS cp; if(IDirect3DDevice9Ex_GetCreationParameters(dev,&cp)>=0&&IDirect3D9Ex_GetAdapterIdentifier(d3d,cp.AdapterOrdinal,0,&id)>=0){ id.Description[200]=0; L("card: ",0,2); ln-=2; L(id.Description,0,2); } L("window ",W,0); L("  by ",H,0); L("flip ",flip,0); L("picture shader accepted",0,2); logout(); }
  states(); U(BOOL,"ShowWindow",(HWND,int))(kid,8); dlx_gpu_state=1; return 1;
}
static int pair(int w,int h,int alpha,IDirect3DTexture9 **m,IDirect3DTexture9 **t)
{ D3DFORMAT f=alpha?D3DFMT_A8R8G8B8:D3DFMT_X8R8G8B8; DROP(*m);DROP(*t);
  return IDirect3DDevice9Ex_CreateTexture(dev,w,h,1,0,f,D3DPOOL_SYSTEMMEM,m,0)>=0&&IDirect3DDevice9Ex_CreateTexture(dev,w,h,1,0,f,D3DPOOL_DEFAULT,t,0)>=0; }
static int copy(IDirect3DTexture9 *m,const unsigned *px,int w,int x0,int y0,int x1,int y1)
{ D3DLOCKED_RECT l; RECT r={x0,y0,x1,y1}; if(IDirect3DTexture9_LockRect(m,0,&l,&r,0)<0)return 0; for(int y=y0;y<y1;y++)__builtin_memcpy((char*)l.pBits+(y-y0)*l.Pitch,px+y*w+x0,(x1-x0)*4); IDirect3DTexture9_UnlockRect(m,0); return 1; }
/* a changed part of the frame px (w x h).  2 = a new texture: everything has to be handed over again */
int dlx_gpu_part(const unsigned *px,int w,int h,int x0,int y0,int x1,int y1)
{ if(!dev)return 0; if(w!=tw||h!=th){ if(!pair(w,h,0,&mem,&tex))return fail(6); tw=w;th=h; x0=y0=0;x1=w;y1=h; }
  if(x0<0)x0=0; if(y0<0)y0=0; if(x1>w)x1=w; if(y1>h)y1=h; if(x0>=x1||y0>=y1)return 1; return copy(mem,px,w,x0,y0,x1,y1)?1:fail(7); }
/* what is finer than the frame (pictures in frames): px = as big as the picture in the window, alpha 0 = nothing */
int dlx_gpu_over(const unsigned *px,int w,int h,int x0,int y0,int x1,int y1)
{ if(!dev)return 0; if(!px){ hasover=0; return 1; } if(w!=ow_||h!=oh_){ if(!pair(w,h,1,&omem,&otex)){DROP(omem);DROP(otex);ow_=oh_=0;return 0;} ow_=w;oh_=h; x0=y0=0;x1=w;y1=h; } hasover=1;
  if(x0<0)x0=0; if(y0<0)y0=0; if(x1>w)x1=w; if(y1>h)y1=h; return x0>=x1||y0>=y1||copy(omem,px,w,x0,y0,x1,y1); }
typedef struct { float x,y,z,w,u,v; } Pt; static IDirect3DTexture9 *lym,*lyt; static int lyw,lyh,lyd; static float lay[5];
static void quad(float u,float v)
{ float a=place[0]-.5f,b=place[1]-.5f,c=a+place[2],d=b+place[3]; Pt p[4]={{a,b,0,1,0,0},{c,b,0,1,u,0},{a,d,0,1,0,v},{c,d,0,1,u,v}}; IDirect3DDevice9Ex_DrawPrimitiveUP(dev,D3DPT_TRIANGLESTRIP,2,p,sizeof(Pt)); }
int dlx_gpu_show(void)
{
  HRESULT r; if(!dev||!tex)return 0;
  if(IDirect3DDevice9Ex_UpdateTexture(dev,(IDirect3DBaseTexture9*)mem,(IDirect3DBaseTexture9*)tex)<0)return fail(8);
  if(hasover)IDirect3DDevice9Ex_UpdateTexture(dev,(IDirect3DBaseTexture9*)omem,(IDirect3DBaseTexture9*)otex);
  if(place[0]>0||place[1]>0||place[2]<W||place[3]<H)IDirect3DDevice9Ex_Clear(dev,0,0,D3DCLEAR_TARGET,0,1,0);
  if(IDirect3DDevice9Ex_BeginScene(dev)<0)return fail(9);
  { float sx=(float)place[2]/tw,sy=(float)place[3]/th,c[8]={sx<1?1:sx,sy<1?1:sy,.5f,0,1.f/tw,1.f/th,0,0};
    IDirect3DDevice9Ex_SetFVF(dev,D3DFVF_XYZRHW|D3DFVF_TEX1); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_ALPHABLENDENABLE,0); IDirect3DDevice9Ex_SetPixelShader(dev,ps); IDirect3DDevice9Ex_SetPixelShaderConstantF(dev,0,c,2);
    IDirect3DDevice9Ex_SetSamplerState(dev,0,D3DSAMP_MINFILTER,D3DTEXF_LINEAR); IDirect3DDevice9Ex_SetSamplerState(dev,0,D3DSAMP_MAGFILTER,D3DTEXF_LINEAR);
    IDirect3DDevice9Ex_SetTexture(dev,0,(IDirect3DBaseTexture9*)tex); quad(tw,th); }
  if(hasover){ IDirect3DDevice9Ex_SetPixelShader(dev,0); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_ALPHABLENDENABLE,1); IDirect3DDevice9Ex_SetSamplerState(dev,0,D3DSAMP_MINFILTER,D3DTEXF_POINT); IDirect3DDevice9Ex_SetSamplerState(dev,0,D3DSAMP_MAGFILTER,D3DTEXF_POINT);
    IDirect3DDevice9Ex_SetTexture(dev,0,(IDirect3DBaseTexture9*)otex); quad(1,1); }
  if(lay[2]&&lyt){ int k[4]; float u=lay[3],X,Y,p0,q0,p1,q1; if(lyd){ IDirect3DDevice9Ex_UpdateTexture(dev,(IDirect3DBaseTexture9*)lym,(IDirect3DBaseTexture9*)lyt); lyd=0; }      /* lists and windows, in their own size (Interface Size) */
    for(int i=0;i<4;i++)k[i]=lay[2]<2?base[i]:place[i]; X=(float)k[2]/lyw;Y=(float)k[3]/lyh; p0=k[0]+lay[0]*X-.5f;q0=k[1]+lay[1]*Y-.5f;p1=p0+lyw*u*X;q1=q0+lyh*u*Y;
    { Pt p[4]={{p0,q0,0,1,0,0},{p1,q0,0,1,lyw,0},{p0,q1,0,1,0,lyh},{p1,q1,0,1,lyw,lyh}}; float c[8]={u*X<1?1:u*X,u*Y<1?1:u*Y,.5f,0,1.f/lyw,1.f/lyh,0,0}; IDirect3DDevice9Ex_SetPixelShader(dev,ps); IDirect3DDevice9Ex_SetPixelShaderConstantF(dev,0,c,2);
      IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_ALPHABLENDENABLE,1); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_SRCBLEND,D3DBLEND_ONE); IDirect3DDevice9Ex_SetSamplerState(dev,0,D3DSAMP_MINFILTER,D3DTEXF_LINEAR); IDirect3DDevice9Ex_SetSamplerState(dev,0,D3DSAMP_MAGFILTER,D3DTEXF_LINEAR);
      IDirect3DDevice9Ex_SetTexture(dev,0,(IDirect3DBaseTexture9*)lyt); IDirect3DDevice9Ex_DrawPrimitiveUP(dev,D3DPT_TRIANGLESTRIP,2,p,sizeof(Pt)); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_SRCBLEND,D3DBLEND_SRCALPHA); } }
  IDirect3DDevice9Ex_EndScene(dev);
  r=IDirect3DDevice9Ex_PresentEx(dev,0,0,0,0,0);
  if(r==S_PRESENT_MODE_CHANGED){ params(); if(IDirect3DDevice9Ex_ResetEx(dev,&pp,0)<0)return fail(10); states(); }
  else if(r==D3DERR_DEVICELOST||r==D3DERR_DEVICEHUNG||r==D3DERR_DEVICEREMOVED){ static int again; int n=++again; dlx_gpu_off(); if(n>3)return fail(11); return 0; }  /* the driver was changed or restarted: a new device, three times at most */
  else if(r<0)return fail(12);
  return 1;
}

/* ================= stage 2 and 3: the card puts the scene together itself (deluxe_rec.c tells it what) =================
   A list, back to front: the background, pictures (toyz, furniture...), shapes (the balls and lines of the petz), strips of water,
   and one layer for names, lists and the like on top of everything. */
#include "deluxe_shaders.h"
static const DWORD PICT[]={0xffff0200, 0x0200001f,0x80000000,0xb0030000, 0x0200001f,0x90000000,0xa00f0800,
  0x03000002,0x80030000,0xb0e40000,0xa1aa0000, 0x02000013,0x80030001,0x80e40000, 0x03000002,0x80030000,0x80e40000,0x81e40001, 0x03000002,0x80030001,0x80e40001,0xa1aa0000,
  0x04000004,0x80130001,0x80e40001,0xa0e40000,0xa0aa0000, 0x03000002,0x80030000,0x80e40000,0x80e40001, 0x03000002,0x80030000,0x80e40000,0xa0aa0000, 0x03000005,0x80030000,0x80e40000,0xa0e40001,
  0x03000042,0x800f0000,0x80e40000,0xa0e40800, 0x03000005,0x800f0000,0x80e40000,0xa0e40002, 0x02000001,0x800f0800,0x80e40000, 0x0000ffff};
int dlx_gs_side=2048;
#define ATLAS dlx_gs_side       /* 4096 where the card can: eight petz with big fur did not fit, and whoever was drawn last lost its colors */
#define NTEX 480
typedef struct { int kind,tex,first,n; float x0,y0,x1,y1,u0,v0,u1,v1,a,c[3]; } Item; static float tint[3]={1,1,1};      /* 0 background, 1 picture, 2 shapes */
static Item *items; static int nitems,mitems; static float *vb; static WORD *ib; static int nshapes,mshapes;
static struct { IDirect3DTexture9 *m,*t; int w,h,used; } T[NTEX]; static IDirect3DTexture9 *bgm,*bgt,*ovm,*ovt,*atm,*att,*plm,*plt,*hbm,*hbt; static int hbw,hbh,hbd,hbon; static int bgw,bgh,ovw,ovh,bgd,ovd,atd,pld,ovuse;
static IDirect3DVertexShader9 *vsb; static IDirect3DPixelShader9 *psb,*psp; static IDirect3DVertexDeclaration9 *decl; static int scene_ok;
typedef void *(__cdecl *Mem)(int); 
void dlx_gs_drop(void){ for(int i=0;i<NTEX;i++){DROP(T[i].m);DROP(T[i].t);T[i].w=T[i].h=0;} DROP(bgm);DROP(bgt);DROP(ovm);DROP(ovt);DROP(atm);DROP(att);DROP(plm);DROP(plt);DROP(hbm);DROP(hbt);DROP(lym);DROP(lyt);hbw=hbon=lyw=0;lay[2]=0;DROP(vsb);DROP(psb);DROP(psp);DROP(decl); bgw=ovw=nitems=nshapes=scene_ok=0; }
/* 1 = the card can do it.  2 = just made: everything has to be handed over */
int dlx_gs_ready(void)
{
  static const D3DVERTEXELEMENT9 E[]={{0,0,3,0,0,0},{0,16,3,0,5,0},{0,32,3,0,5,1},{0,48,3,0,5,2},{0,64,3,0,5,3},{0,80,3,0,5,4},{0,96,3,0,5,5},{0,112,3,0,5,6},D3DDECL_END()}; D3DCAPS9 c; static int no;
  if(!dev||no)return 0; if(scene_ok)return 1;
  if(IDirect3DDevice9Ex_GetDeviceCaps(dev,&c)<0||(c.PixelShaderVersion&0xffff)<0x300||c.MaxTextureWidth<2048){L("no: shader model ",c.PixelShaderVersion,1);logout();dlx_gs_state=-1;no=1;return 0;}
  { HRESULT a=IDirect3DDevice9Ex_CreateVertexShader(dev,VSBALL,&vsb),b=IDirect3DDevice9Ex_CreatePixelShader(dev,PSBALL,&psb),e=IDirect3DDevice9Ex_CreatePixelShader(dev,PICT,&psp),d=IDirect3DDevice9Ex_CreateVertexDeclaration(dev,E,&decl); L("shader model ",c.PixelShaderVersion,1); L("petz, corners (0 = accepted) ",a,1); L("petz, dots ",b,1); L("pictures ",e,1); L("layout ",d,1);
  if(a<0||b<0||e<0||d<0){L("the card's own scene: refused",0,2);logout();dlx_gs_state=-1;dlx_gs_drop();no=1;return 0;} }
#define MAKE(w,h,f,m,t) (IDirect3DDevice9Ex_CreateTexture(dev,w,h,1,0,f,D3DPOOL_SYSTEMMEM,&m,0)>=0&&IDirect3DDevice9Ex_CreateTexture(dev,w,h,1,0,f,D3DPOOL_DEFAULT,&t,0)>=0)
  dlx_gs_side=c.MaxTextureWidth>=4096&&c.MaxTextureHeight>=4096?4096:2048; if(dlx_gs_side==4096&&!MAKE(ATLAS,ATLAS,D3DFMT_L8,atm,att)){ if(atm)IDirect3DTexture9_Release(atm); if(att)IDirect3DTexture9_Release(att); atm=att=0; dlx_gs_side=2048; }
  if((!atm&&!MAKE(ATLAS,ATLAS,D3DFMT_L8,atm,att))||!MAKE(256,32,D3DFMT_A8R8G8B8,plm,plt)){L("no room for the tables",0,2);logout();dlx_gs_state=-1;dlx_gs_drop();no=1;return 0;}
  { D3DLOCKED_RECT l; unsigned s=20021107; if(IDirect3DTexture9_LockRect(plm,0,&l,0,0)>=0){ for(int y=0;y<32;y++)for(int x=0;x<256;x++){ s=s*1664525u+1013904223u; ((unsigned*)((char*)l.pBits+y*l.Pitch))[x]=y?(s>>24)*0x10101u|0xff000000u:0; } IDirect3DTexture9_UnlockRect(plm,0); } pld=1; }   /* row 0: the colours, below: the unrest of the fur */
  L("the card's own scene: on",0,2); logout(); dlx_gs_state=1; scene_ok=1; return 2;
}
void dlx_gs_palette(const unsigned *px){ D3DLOCKED_RECT l; RECT r={0,0,256,1}; if(plm&&IDirect3DTexture9_LockRect(plm,0,&l,&r,0)>=0){ __builtin_memcpy(l.pBits,px,1024); IDirect3DTexture9_UnlockRect(plm,0); pld=1; } }
void dlx_gs_atlas(const unsigned char *px,int stride,int x,int y,int w,int h){ D3DLOCKED_RECT l; RECT r={x,y,x+w,y+h}; if(atm&&IDirect3DTexture9_LockRect(atm,0,&l,&r,0)>=0){ for(int i=0;i<h;i++)__builtin_memcpy((char*)l.pBits+i*l.Pitch,px+i*stride,w); IDirect3DTexture9_UnlockRect(atm,0); atd=1; } }
static int area(IDirect3DTexture9 **m,IDirect3DTexture9 **t,int *W0,int *H0,int alpha,const unsigned *px,int st,int w,int h,int x0,int y0,int x1,int y1)
{ D3DLOCKED_RECT l; if(*W0!=w||*H0!=h||!*m){ DROP(*m);DROP(*t); if(!pair(w,h,alpha,m,t)){*W0=0;return 0;} *W0=w;*H0=h; } if(x0<0)x0=0;if(y0<0)y0=0;if(x1>w)x1=w;if(y1>h)y1=h; if(x0>=x1||y0>=y1)return 1;
  RECT r={x0,y0,x1,y1}; if(IDirect3DTexture9_LockRect(*m,0,&l,&r,0)<0)return 0; for(int y=y0;y<y1;y++)__builtin_memcpy((char*)l.pBits+(y-y0)*l.Pitch,px+(y-y0)*st,(x1-x0)*4); IDirect3DTexture9_UnlockRect(*m,0); return 1; }
/* px = the first dot of the part, st = dots from row to row */
int dlx_gs_back(const unsigned *px,int st,int w,int h,int x0,int y0,int x1,int y1){ bgd=1; return area(&bgm,&bgt,&bgw,&bgh,0,px,st,w,h,x0,y0,x1,y1); }
/* the background twice as fine; px 0 = there is none */
int dlx_gs_hback(const unsigned *px,int st,int w,int h,int x0,int y0,int x1,int y1){ if(!px){hbon=0;return 1;} hbd=1; hbon=area(&hbm,&hbt,&hbw,&hbh,0,px,st,w,h,x0,y0,x1,y1); if(!hbon){DROP(hbm);DROP(hbt);hbw=0;} return hbon; }
/* lists, windows and messages: a layer of its own, u times as big, moved by x,y; how: 0 not shown, 1 over the window, 2 goes with the zoomed picture */
int dlx_gs_layer(const unsigned *px,int st,int w,int h,int x0,int y0,int x1,int y1){ lyd=1; return area(&lym,&lyt,&lyw,&lyh,1,px,st,w,h,x0,y0,x1,y1); }
void dlx_gs_layer_at(int how,float x,float y,float u){ lay[0]=x;lay[1]=y;lay[2]=how;lay[3]=u; }
int dlx_gs_top(const unsigned *px,int st,int w,int h,int x0,int y0,int x1,int y1){ if(!px){ovuse=st;return 1;} ovd=1; return area(&ovm,&ovt,&ovw,&ovh,1,px,st,w,h,x0,y0,x1,y1); }
int dlx_gs_has(int what){ return what?ovw:bgw; }
/* a picture of its own; id 0..NTEX-1 is chosen by the caller */
int dlx_gs_image(int id,const unsigned *px,int st,int w,int h)
{ if(id<0||id>=NTEX||!dev)return 0; if(!T[id].m||T[id].w<w||T[id].h<h||T[id].w>w+160||T[id].h>h+160){ int W2=(w+31)&~31,H2=(h+31)&~31; DROP(T[id].m);DROP(T[id].t); if(!pair(W2,H2,1,&T[id].m,&T[id].t)){T[id].w=0;return 0;} T[id].w=W2;T[id].h=H2; }
  { D3DLOCKED_RECT l; if(IDirect3DTexture9_LockRect(T[id].m,0,&l,0,0)<0)return 0; for(int y=0;y<T[id].h;y++){ unsigned *o=(unsigned*)((char*)l.pBits+y*l.Pitch); int n=y<h?w:0; if(n)__builtin_memcpy(o,px+y*st,n*4); __builtin_memset(o+n,0,(T[id].w-n)*4); } IDirect3DTexture9_UnlockRect(T[id].m,0); }
  IDirect3DDevice9Ex_UpdateTexture(dev,(IDirect3DBaseTexture9*)T[id].m,(IDirect3DBaseTexture9*)T[id].t); return 1; }
void dlx_gs_free(int id){ if(id>=0&&id<NTEX){DROP(T[id].m);DROP(T[id].t);T[id].w=T[id].h=0;} }
void dlx_gs_begin(Mem get){ tint[0]=tint[1]=tint[2]=1; if(!items){ mitems=4096;items=get(mitems*sizeof(Item)); mshapes=12000; vb=get(mshapes*4*128); ib=get(mshapes*12); for(int i=0;i<mshapes&&ib;i++){ int k=i*4; WORD *q=ib+i*6; q[0]=k;q[1]=k+1;q[2]=k+2;q[3]=k+2;q[4]=k+1;q[5]=k+3; } } nitems=nshapes=0; }
/* from u0.. of the texture to x0.. of the frame; tex -1 = the background; a = strength */
void dlx_gs_quad(int tex_,float x0,float y0,float x1,float y1,float u0,float v0,float u1,float v1,float a)
{ if(!items||nitems>=mitems)return; Item *i=items+nitems++; i->kind=tex_<0?0:1;i->tex=tex_;i->n=0;i->x0=x0;i->y0=y0;i->x1=x1;i->y1=y1;i->u0=u0;i->v0=v0;i->u1=u1;i->v1=v1;i->a=a; if(tex_<0)i->c[0]=i->c[1]=i->c[2]=1; else __builtin_memcpy(i->c,tint,12); }
/* a part of the small background over the big one */
void dlx_gs_low(float x0,float y0,float x1,float y1){ int n=nitems; dlx_gs_quad(-1,x0,y0,x1,y1,x0,y0,x1,y1,1); if(nitems>n)items[n].n=1; }
/* the light on whatever comes next (petz, toyz) */
void dlx_gs_tint(float r,float g,float b){ tint[0]=r;tint[1]=g;tint[2]=b; }
/* a light over everything so far: q = its four corners in the frame, u,v = its field of the picture tex.  how 0: brighter by that much (dst + dst*src), 1: added, 2: darker (dst*src), all of it */
void dlx_gs_light(int tex_,const float *q,float u,float v,float size,const float *c,int how)
{ if(!items||nitems>=mitems)return; Item *i=items+nitems++; i->kind=3;i->tex=tex_;i->first=how; __builtin_memcpy(&i->x0,q,32); i->a=size; i->n=(int)v*4096+(int)u; __builtin_memcpy(i->c,c,12); }
int dlx_gs_shapes(void){ return nshapes; }
/* one ball or line: four corners in the frame, 24 numbers that all four share and v0 (4) for each */
void dlx_gs_shape(const float *corner,const float *each,const float *all)
{ if(!vb||nshapes>=(mshapes<16000?mshapes:16000))return; Item *i=nitems?items+nitems-1:0; if(!i||i->kind!=2||i->c[0]!=tint[0]||i->c[1]!=tint[1]||i->c[2]!=tint[2]){ if(nitems>=mitems)return; i=items+nitems++; i->kind=2;i->first=nshapes;i->n=0; __builtin_memcpy(i->c,tint,12); }
  float *o=vb+nshapes*128; for(int k=0;k<4;k++,o+=32){ o[0]=corner[k*2];o[1]=corner[k*2+1];o[2]=0;o[3]=1; for(int j=0;j<4;j++)o[4+j]=each[k*4+j]; __builtin_memcpy(o+8,all,96); } i->n++; nshapes++; }
void dlx_gs_clip(int from,float x0,float y0,float x1,float y1)          /* shapes from.. stay inside this window (the pet door) */
{ for(int i=from;i<nshapes;i++){ float *o=vb+i*128; for(int k=0;k<4;k++,o+=32){ float x=o[0]<x0?x0:o[0]>x1?x1:o[0],y=o[1]<y0?y0:o[1]>y1?y1:o[1]; o[4]+=x-o[0]; o[5]-=y-o[1]; o[7]-=(y-o[1])*(float)place[3]/(bgh?bgh:768); o[0]=x;o[1]=y; } } }
static float fw,fh; static int same=-1;
static const float WHITE[3]={1,1,1}; static const float *hue=WHITE;
static void image(IDirect3DTexture9 *t,float tw_,float th_,float x0,float y0,float x1,float y1,float u0,float v0,float u1,float v1,float a,int blend)
{
  float X=place[2]/fw,Y=place[3]/fh,p0=place[0]+x0*X-.5f,q0=place[1]+y0*Y-.5f,p1=place[0]+x1*X-.5f,q1=place[1]+y1*Y-.5f; Pt p[4]={{p0,q0,0,1,u0,v0},{p1,q0,0,1,u1,v0},{p0,q1,0,1,u0,v1},{p1,q1,0,1,u1,v1}};
  float sx=(x1-x0)*X/(u1-u0?u1-u0:1),sy=(y1-y0)*Y/(v1-v0?v1-v0:1),c[12]={sx<1?1:sx,sy<1?1:sy,.5f,0,1.f/tw_,1.f/th_,0,0,a*hue[0],a*hue[1],a*hue[2],a};
  if(same!=1){ same=1; IDirect3DDevice9Ex_SetVertexShader(dev,0); IDirect3DDevice9Ex_SetFVF(dev,D3DFVF_XYZRHW|D3DFVF_TEX1); IDirect3DDevice9Ex_SetPixelShader(dev,psp);
    IDirect3DDevice9Ex_SetSamplerState(dev,0,D3DSAMP_MINFILTER,D3DTEXF_LINEAR); IDirect3DDevice9Ex_SetSamplerState(dev,0,D3DSAMP_MAGFILTER,D3DTEXF_LINEAR); }
  IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_ALPHABLENDENABLE,blend); IDirect3DDevice9Ex_SetPixelShaderConstantF(dev,0,c,3); IDirect3DDevice9Ex_SetTexture(dev,0,(IDirect3DBaseTexture9*)t); IDirect3DDevice9Ex_DrawPrimitiveUP(dev,D3DPT_TRIANGLESTRIP,2,p,sizeof(Pt));
}
#define UP(m,t,d) if(d&&m&&t){ IDirect3DDevice9Ex_UpdateTexture(dev,(IDirect3DBaseTexture9*)m,(IDirect3DBaseTexture9*)t); d=0; }
static void lamp(Item *i)
{
  float X=place[2]/fw,Y=place[3]/fh,*q=&i->x0,u=i->n%4096,v=i->n/4096,z=i->a,s=i->a?1.f:0; Pt p[4]; if(!T[i->tex].t)return;
  float c[12]={1,1,.5f,0,1.f/T[i->tex].w,1.f/T[i->tex].h,0,0,i->c[0],i->c[1],i->c[2],1};
  for(int k=0;k<4;k++){ Pt a={place[0]+q[k*2]*X-.5f,place[1]+q[k*2+1]*Y-.5f,0,1,u+(k&1?z-s:s),v+(k&2?z-s:s)}; p[k]=a; }
  hue=WHITE; image(T[i->tex].t,T[i->tex].w,T[i->tex].h,0,0,0,0,0,0,1,1,0,1);     /* only to set the states: draws nothing */
  IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_SRCBLEND,i->first==0?D3DBLEND_DESTCOLOR:i->first==1?D3DBLEND_ONE:D3DBLEND_ZERO); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_DESTBLEND,i->first==2?D3DBLEND_SRCCOLOR:D3DBLEND_ONE);
  IDirect3DDevice9Ex_SetPixelShaderConstantF(dev,0,c,3); IDirect3DDevice9Ex_DrawPrimitiveUP(dev,D3DPT_TRIANGLESTRIP,2,p,sizeof(Pt));
  IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_SRCBLEND,D3DBLEND_ONE); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_DESTBLEND,D3DBLEND_INVSRCALPHA);
}
int dlx_gs_show(int w,int h)
{
  HRESULT r; if(!dev||!scene_ok||!bgt)return 0; fw=w;fh=h;
  UP(bgm,bgt,bgd) if(hbon){UP(hbm,hbt,hbd)} UP(lym,lyt,lyd) UP(ovm,ovt,ovd) UP(atm,att,atd) UP(plm,plt,pld)
  if(place[0]>0||place[1]>0||place[2]<W||place[3]<H)IDirect3DDevice9Ex_Clear(dev,0,0,D3DCLEAR_TARGET,0,1,0);
  if(IDirect3DDevice9Ex_BeginScene(dev)<0)return fail(20); same=-1;
  IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_SRCBLEND,D3DBLEND_ONE); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_DESTBLEND,D3DBLEND_INVSRCALPHA);
  { RECT s={place[0],place[1],place[0]+place[2],place[1]+place[3]}; IDirect3DDevice9Ex_SetScissorRect(dev,&s); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_SCISSORTESTENABLE,1); }
  for(int k=0;k<nitems;k++){ Item *i=items+k; hue=i->c; if(i->kind==3){lamp(i);continue;}
    if(i->kind==0&&!i->n&&hbon&&hbt)image(hbt,hbw,hbh,i->x0,i->y0,i->x1,i->y1,i->u0*2,i->v0*2,i->u1*2,i->v1*2,i->a,i->a<.999f);
    else if(i->kind==0)image(bgt,bgw,bgh,i->x0,i->y0,i->x1,i->y1,i->u0,i->v0,i->u1,i->v1,i->a,i->a<.999f);
    else if(i->kind==1){ if(T[i->tex].t)image(T[i->tex].t,T[i->tex].w,T[i->tex].h,i->x0,i->y0,i->x1,i->y1,i->u0,i->v0,i->u1,i->v1,i->a,1); }
    else { float X=place[2]/fw,Y=place[3]/fh;
      if(same!=2){ same=2; IDirect3DDevice9Ex_SetVertexDeclaration(dev,decl); IDirect3DDevice9Ex_SetVertexShader(dev,vsb); IDirect3DDevice9Ex_SetPixelShader(dev,psb); IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_ALPHABLENDENABLE,1);
        float c[16]={X,.5f,1,0,1.f/ATLAS,1.f/ATLAS,1.f/256,1.f/32,255,1e-4f,256,-1,9.5f,1.5f,0,0}; IDirect3DDevice9Ex_SetPixelShaderConstantF(dev,0,c,4);
        float vc[8]={2*X/W,-2*Y/H,0,1,(2*place[0]-1.f)/W-1,1-(2*place[1]-1.f)/H,0,0}; IDirect3DDevice9Ex_SetVertexShaderConstantF(dev,0,vc,2);
        for(int s=0;s<2;s++){ IDirect3DDevice9Ex_SetSamplerState(dev,s,D3DSAMP_MINFILTER,D3DTEXF_POINT); IDirect3DDevice9Ex_SetSamplerState(dev,s,D3DSAMP_MAGFILTER,D3DTEXF_POINT); } IDirect3DDevice9Ex_SetSamplerState(dev,1,D3DSAMP_ADDRESSU,D3DTADDRESS_WRAP); IDirect3DDevice9Ex_SetSamplerState(dev,1,D3DSAMP_ADDRESSV,D3DTADDRESS_CLAMP);
        IDirect3DDevice9Ex_SetTexture(dev,0,(IDirect3DBaseTexture9*)att); IDirect3DDevice9Ex_SetTexture(dev,1,(IDirect3DBaseTexture9*)plt); }
      { float c4[4]={i->c[0],i->c[1],i->c[2],1}; IDirect3DDevice9Ex_SetPixelShaderConstantF(dev,4,c4,1); }
      IDirect3DDevice9Ex_DrawIndexedPrimitiveUP(dev,D3DPT_TRIANGLELIST,0,i->n*4,i->n*2,ib,D3DFMT_INDEX16,vb+i->first*128,128); (void)Y; }
  }
  hue=WHITE; if(ovuse&&ovt)image(ovt,ovw,ovh,0,0,ovw,ovh,0,0,ovw,ovh,1,1);
  if(lay[2]&&lyt){ int k[4]; float u=lay[3]; __builtin_memcpy(k,place,16); if(lay[2]<2)__builtin_memcpy(place,base,16); same=-1; image(lyt,lyw,lyh,lay[0],lay[1],lay[0]+lyw*u,lay[1]+lyh*u,0,0,lyw,lyh,1,1); __builtin_memcpy(place,k,16); }
  IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_SCISSORTESTENABLE,0); IDirect3DDevice9Ex_SetVertexShader(dev,0); IDirect3DDevice9Ex_SetPixelShader(dev,0);
  IDirect3DDevice9Ex_SetRenderState(dev,D3DRS_SRCBLEND,D3DBLEND_SRCALPHA); IDirect3DDevice9Ex_SetSamplerState(dev,1,D3DSAMP_ADDRESSU,D3DTADDRESS_CLAMP);
  IDirect3DDevice9Ex_EndScene(dev); r=IDirect3DDevice9Ex_PresentEx(dev,0,0,0,0,0);
  if(r==S_PRESENT_MODE_CHANGED){ params(); if(IDirect3DDevice9Ex_ResetEx(dev,&pp,0)<0)return fail(21); states(); return 1; }
  if(r==D3DERR_DEVICELOST||r==D3DERR_DEVICEHUNG||r==D3DERR_DEVICEREMOVED){ static int again; int n=++again; dlx_gpu_off(); return n>3?fail(22):0; }
  return r<0?fail(23):1;
}
