#include "petz.h"
#include "deluxe_thunder.h"
/* PETZ DELUXE - one time and one weather for the whole world.  In 2002 every place began its own day when you came in, and threw its own dice
   for rain.  Now there is one clock and one sky: all places read them here, and both go on where they were when the game starts again.
   Compressed Time: 20 minutes day, 20 minutes night.  Weather: something new every 5 to 20 minutes, about half of it clear.
   A storm has lightning (one flash at a time, never two close together) and thunder; the sounds are made in deluxe_thunder.h. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F1)(int4);
extern int4 __cdecl Get_ShlGlobals(void),dlx_on(void),sub_463ff0(int4),dlx_native(int4,void*,int4,uint4,uint4*),dlx_snd_scene(int4); extern int4 dlx_pond_sky,dlx_desk,dlx_pond_open; extern void __cdecl PetzDelete(void*);
extern int4 __thiscall CDataFile__SetInstData(int4*,char*,void*,uint4,uint4); extern int4 __thiscall CDataFile__GetInstData(int4*,char*,void*,uint4,uint4,bool); extern int4 dlx_weather_live(void); extern void dlx_local_forecast(void);
#define HALF 1200000
static struct { int4 at,sky,left,noflash,spare[4]; } W={120000,1,600000,0,{0}}; static int4 loaded,saveat; int4 dlx_sky_force;
static uint4 seed; static uint4 dice(uint4 n){ if(!seed)seed=((int4(__stdcall*)(void))IAT(0x5a71f4))()|1; seed^=seed<<13; seed^=seed>>17; seed^=seed<<5; return (seed>>4)%n; }
static void save(void){ CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe World",&W,sizeof(W),3); saveat=60000; }
static void load(void){ if(loaded)return; loaded=1; saveat=60000; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe World",&W,sizeof(W),3,false); if(W.at<0||W.at>=2*HALF)W.at=0; if(W.sky<1||W.sky>5)W.sky=1; if(W.left<0||W.left>1200000)W.left=600000; }
int4 __cdecl dlx_world_night(void){ load(); return W.at>=HALF; }
/* the time of day in the world, in minutes: day is 6 to 18.  -1 = the clock on the wall counts */
int4 __cdecl dlx_world_minute(void){ if(*(int4*)(Get_ShlGlobals()+0x4fc)!=1)return -1; load(); return (360+W.at/(HALF/720))%1440; }
int4 __cdecl dlx_world_flashes(void){ load(); return !W.noflash; }
void __cdecl dlx_world_set(int4 flashes){ load(); W.noflash=!flashes; save(); }
void __cdecl dlx_world_debug(int4 at){ load(); W.at=at*1000%(2*HALF); if(W.at<0)W.at=0; }
static int4 next(void){ int4 d=dice(100),k=d<50?1:d<72?3:d<87?5:4; return k==W.sky?1:k; }

/* ---- lightning ---- */
int4 dlx_strikes; static uint4 struck; static int4 gap=6000,roll,far_;
/* how bright right now, 0 to 1 */
float __cdecl dlx_flash(void){ uint4 e=((int4(__stdcall*)(void))IAT(0x5a71f4))()-struck; if(!dlx_strikes||e>=900)return 0; { float v=e<70?e/70.f:1-(e-70)/830.f; return v*v; } }

/* ---- sound ---- */
static int4 *buf[5]; static int4 loud[3]={-10000,-10000,-10000};
#define DS ((int4*)IAT(0x6620b0))
#define M(o,n) (*(int4*)(*(int4*)(o)+(n)))
static int4 *sound(int4 k)
{
  int4 n=sndlen(k)*2,d[5],*b=0,*p=0,r=0,q=0,z=0; int2 f[9]={1,1,(int2)SNDRATE,0,(int2)(SNDRATE*2),0,2,16,0}; if(buf[k])return buf[k]==(int4*)1?0:buf[k]; if(!DS)return 0; buf[k]=(int4*)1; d[0]=20;d[1]=0x80;d[2]=n;d[3]=0;d[4]=(int4)f;
  if(((int4(__stdcall*)(int4*,int4*,int4*,int4))M(DS,0xc))(DS,d,(int4*)&b,0)<0||!b)return 0;
  if(((int4(__stdcall*)(int4*,int4,int4,int4*,int4*,int4*,int4*,int4))M(b,0x2c))(b,0,n,(int4*)&p,&r,&q,&z,0)<0||!p||r<n)return 0;
  if(!dlx_native(35,p,k,0,0))sndmake(k,(short*)p);
  ((int4(__stdcall*)(int4*,int4*,int4,int4,int4))M(b,0x4c))(b,p,r,(int4*)q?q:0,z); return buf[k]=b;
}
static void volume(int4 *b,int4 v){ ((int4(__stdcall*)(int4*,int4))M(b,0x3c))(b,v<-10000?-10000:v>0?0:v); }
static void sounds(int4 kind,int4 inside)                              /* every step: the loops come and go softly */
{
  static const int4 LOUD[3]={-1000,-450,-1100}; int4 g=Get_ShlGlobals(),quiet=!*(char*)(g+0x3ec)||(*(char*)(g+0x3ee)&&!*(char*)(g+0x28))||dlx_desk,want=kind==3?0:kind==5?1:kind==4?2:-1,k,to,t=dlx_snd_scene(0); if(t<=-10000)quiet=1;
  for(k=0;k<3;k++){ int4 *b=buf[k]>(int4*)1?buf[k]:0,was=loud[k]; to=k==want&&!quiet?LOUD[k]-(inside?k==2?1500:1000:0):-5000; if(quiet)loud[k]=to;
    if(k==want&&!quiet&&!b){ b=sound(k); if(!b)continue; loud[k]=was=-4000; }
    if(!b)continue; if(was<=-5000&&to<=-5000)continue; if(was<=-5000)loud[k]=-4000;
    if(loud[k]<to){ loud[k]+=90; if(loud[k]>to)loud[k]=to; } else if(loud[k]>to){ loud[k]-=90; if(loud[k]<to)loud[k]=to; if(to<=-5000&&loud[k]<-4000)loud[k]=-5000; }
    if(loud[k]<=-5000){ ((int4(__stdcall*)(int4*))M(b,0x48))(b); continue; }
    if(loud[k]!=was||was==-4000){ volume(b,loud[k]+t); } ((int4(__stdcall*)(int4*,int4,int4,int4))M(b,0x30))(b,0,0,1); }
  { static int4 last; if(t!=last){ last=t; for(k=0;k<3;k++)if(buf[k]>(int4*)1&&loud[k]>-5000)volume(buf[k],loud[k]+t); } }
  if(roll>0&&(roll-=50)<=0){ int4 *b; roll=0; if(!quiet&&kind==5&&(b=sound(far_?4:3))){ volume(b,t-150-(far_?450:0)-(inside?900:0)); ((int4(__stdcall*)(int4*,int4))M(b,0x34))(b,0); ((int4(__stdcall*)(int4*,int4,int4,int4))M(b,0x30))(b,0,0,0); } }
}
/* once for every step of the game (deluxe_weather.c) */
void __cdecl dlx_world_tick(int4 inside)
{
  static uint4 was; uint4 t=((int4(__stdcall*)(void))IAT(0x5a71f4))(); int4 d=was?(int4)(t-was):0,sky; load(); was=t; if(d<0)d=0; if(d>1000)d=1000;
  W.at+=d; if(W.at>=2*HALF)W.at-=2*HALF;
  if((W.left-=d)<=0){ W.sky=next(); W.left=300000+dice(900000); save(); } else if((saveat-=d)<=0)save();
  sky=W.sky; if(dlx_weather_live()){ dlx_local_forecast(); sky=dlx_pond_sky; } if(!*(char*)(Get_ShlGlobals()+0x4f8))sky=1; if(dlx_sky_force)sky=dlx_sky_force; dlx_pond_sky=sky;
  if(sky==5&&!dlx_desk){ if((gap-=d)<=0){ gap=8000+dice(14000); far_=dice(3)==0; roll=far_?1500+dice(1400):250+dice(900); if(!W.noflash){ dlx_strikes++; struck=t; } } } else { if(gap<5000)gap=5000; roll=0; }
  sounds(dlx_desk?0:sky>=3?sky:0,inside);
}
