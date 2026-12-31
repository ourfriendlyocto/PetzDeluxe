#include "petz.h"
#include "deluxe_fall.h"
/* PETZ DELUXE - the weather.  In 2002 every drop was a thing in the game like a toy: 256 of them and 64 flakes stood ready in every place
   outside, rain or not, and everybody who looked around looked at them, too.  Now none of them is made (part_4f0.c, part_4f1.c); the game still
   decides when it rains, and rain and snow are only painted: by the graphics card, on the phone while the finished picture goes to the
   screen, otherwise into the picture. */
#define IAT(a) (*(int4*)A(a))
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
typedef int4 (__stdcall *F0)(void); typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4);
extern int4 dlx_strikes,dlx_w,dlx_h,dlx_pond_open,dlx_pond_sky,dlx_desk,dlx_phone; extern uint4 dlx_scene_hash; extern int4 __cdecl Get_ShlGlobals(void),sub_463ff0(int4),dlx_on(void),dlx_case_rect(int4*);
extern int dlx_gs_image(int,const uint4*,int,int,int); extern void dlx_gs_light(int,const float*,float,float,float,const float*,int); extern void __cdecl PetzDelete(void*); extern void __cdecl dlx_mark(int4,int4,int4,int4); extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*);
static Fall *list; static Sky sky; static int4 wide_;
static uint4 now(void){ static F0 f; if(!f)f=(F0)((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"GetTickCount"); return f(); }
static int4 night(void){ extern int4 __cdecl dlx_is_night(void); return dlx_is_night(); }
/* a room where the weather is only outside the window (the drops in the window are things of the game) */
static int4 inside(int4 *a){ int4 *w=a?(int4*)a[0x26e]:0; if(dlx_pond_open==1||dlx_pond_open==2)return 0; return !w||*(char*)(w+4); }
/* what falls here at the moment: 0 nothing, 3 rain, 4 snow, 5 storm */
int4 __cdecl dlx_falls(void)
{
  int4 *a=*(int4**)A(0x66a820),*w,k; if(!a||!dlx_on()||dlx_desk){ sky.kind=0; return 0; } sky.ground=360;sky.floor=766;sky.water=9999;sky.force=dlx_phone?1:.62f; k=inside(a)||dlx_pond_sky<3?0:dlx_pond_sky; w=(int4*)a[0x26e];
  if(dlx_pond_open==1||dlx_pond_open==2){ sky.ground=300; sky.water=520; } else { if(k&&w[0]&&!w[1])k=4; if(dlx_pond_open){ sky.ground=330; sky.water=562; } }
  if(k==4&&!dlx_pond_open)sky.ground=300; sky.kind=k; return k;
}
/* every step: the world's weather (deluxe_world.c) decides, and in every place the game's own rain or snow begins and ends with it: that is what
   brings the rainy sky and the drops in the windows */
void __cdecl dlx_weather_tick(void)
{
  extern void __cdecl dlx_world_tick(int4); int4 *a=*(int4**)A(0x66a820),*w=a?(int4*)a[0x26e]:0,k,want; if(!dlx_on())return; dlx_world_tick(!a||inside(a)); if(!w)return;
  want=dlx_pond_sky==4?w[0]?0:1:dlx_pond_sky>=3?w[1]?1:0:-1; if(!inside(a)&&dlx_pond_sky==4&&!w[0])want=-1;
  for(k=0;k<2;k++)if(w[k]){ char *on=(char*)w+(k?0xc:0xd); if(!*on==(k==want)){ *on=k==want; ((void(__thiscall*)(int4*))VT(w[k],k==want?0x2d8:0x2dc))((int4*)w[k]); } }
}
/* phone: told once per picture; the rest happens there */
int4 __cdecl dlx_weather_tell(void){ static int4 was[8]; int4 k=dlx_falls(),q[8]={k,sky.ground,sky.floor,sky.water,night()|(dlx_pond_open==1||dlx_pond_open==2?2:0),256,dlx_w,dlx_strikes*2|(k==0)},i; if(!dlx_phone)return 0; for(i=0;i<8&&q[i]==was[i];i++); if(i<8){ for(i=0;i<8;i++)was[i]=q[i]; if(!dlx_native(33,q,0,0,0))return 0; dlx_mark(0,0,2,2); } { static int4 own=-1; if(own<0)own=dlx_native(9,0,0,2,0); if(k&&!own)dlx_mark(0,0,2,2); } return k; }                   /* own = that screen shows moving weather by itself */
static int4 make(void){ if(!list)list=(Fall*)sub_463ff0(FALLMAX*sizeof(Fall)); if(!list||!dlx_falls())return 0; return fall_make(list,FALLMAX,&sky,now(),(float)dlx_w); }
/* without the card */
void __cdecl dlx_weather_paint(uint4 *px,int4 w,int4 h){ int4 n=make(),hole[4]={0,0,0,0},c=dlx_case_rect(hole); if(n)fall_paint((unsigned*)px,w,w,h,1,1,list,n,night(),0,c?(int*)hole:0); }
/* by the card: three pictures side by side, a streak, a flake, a ring; dlx_weather_lost: they have to be handed over again */
#define TEX 478
static int4 made; void __cdecl dlx_weather_lost(void){ made=0; }
static int4 pictures(void)
{
  uint4 *p=(uint4*)sub_463ff0(64*192*4); int4 x,y,r; if(!p)return 0;
  for(y=0;y<64;y++)for(x=0;x<64;x++){ float a=(x-31.5f)/31,b=(y-31.5f)/31,d=1-a*a-b*b,v; int4 k; v=(1-a*a)*(.10f+.90f*(y/63.f)); if(v<0)v=0; k=(int4)(v*255); p[y*192+x]=0xff000000|k*0x10101u;
    v=d*1.7f; v=v<0?0:v>1?1:v; k=(int4)(v*255); p[y*192+64+x]=0xff000000|k*0x10101u; d=a*a+b*b-.80f; if(d<0)d=-d; v=1-d*5.2f; if(v<0)v=0; k=(int4)(v*255); p[y*192+128+x]=0xff000000|k*0x10101u; }
  r=dlx_gs_image(TEX,p,192,192,64); PetzDelete(p); return r;
}
void __cdecl dlx_weather_scene(void)
{
  int4 i,n=make(),d; if(!n)return; if(!made){ if(!pictures())return; made=1; } d=night();
  for(i=0;i<n;i++){ Fall *f=list+i; float a=f->a*(d?.62f:.85f),c[3]={a*.84f,a*.90f,a*.96f},q[8]; if(f->kind==0){ float h=f->w*.5f+.75f; a*=f->w<.5f?.8f:1; q[0]=f->x-h;q[1]=f->y;q[2]=f->x+h;q[3]=f->y;q[4]=f->x+f->dx-h;q[5]=f->y+f->dy;q[6]=f->x+f->dx+h;q[7]=f->y+f->dy; dlx_gs_light(TEX,q,0,0,64,c,1); }
    else { float X=f->w*1.12f,Y=f->kind==2?X*.36f+.4f:X; if(f->kind==1)c[0]=c[1]=c[2]=a; q[0]=f->x-X;q[1]=f->y-Y;q[2]=f->x+X;q[3]=f->y-Y;q[4]=f->x-X;q[5]=f->y+Y;q[6]=f->x+X;q[7]=f->y+Y; dlx_gs_light(TEX,q,f->kind==1?64:128,0,64,c,1); } }
}
