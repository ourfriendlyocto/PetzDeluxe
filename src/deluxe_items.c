#include "petz.h"
/* PETZ DELUXE - Alt+click on a toy or food in the scene makes a second one; Ctrl+click puts it back into the case
   (when the case already has one like it, the extra one just goes away) */
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl Get_g_Case(int4 *ret); extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern bool __thiscall Sprite_Case__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3); extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 dlx_w,dlx_h;
static int4 *thecase(void){int4 l[4],*p=(int4*)Get_g_Case(l),*c=(int4*)p[3]; if((int4*)l[1]!=l){((int4*)l[1])[2]=l[2];*(int4*)(l[2]+4)=l[1];} return c;}
/* the toy at this place of the picture; of several the smallest */
static int4 *toy_at(int4 x,int4 y,int4 *count,int4 room)
{
  int4 i,n=*(int4*)A(0x66a860),*best=0,area=0x7fffffff,g=Get_ShlGlobals(),*p,*r,a; *count=0;
  x-=*(int4*)(g+700);y-=*(int4*)(g+0x2c0);
  for(i=0;i<n;i++){
    p=(*(int4***)A(0x66a85c))[i]; if(!p||!(p=(int4*)RTDynamicCast(p,0,A(0x63bf48),A(0x6450a8),0)))continue;     /* toys only */
    if(p[0xed9]!=room)continue;                                      /* in this scene */
    ++*count; if(!(*(char*)(p+0xe6a)&2))continue;                     /* things that live in the case, no furniture */
    r=(int4*)((int4(__attribute__((thiscall))*)(int4*))VT(p,0x28))(p); if(!r||x<r[0]||x>=r[2]||y<r[1]||y>=r[3])continue;
    if(!(char)((int4(__attribute__((thiscall))*)(int4*))VT(p,0x20))(p))continue;
    a=(r[2]-r[0])*(r[3]-r[1]); if(a<area){area=a;best=p;} }
  return best;
}
/* a click with Ctrl (wp & 8) or Alt; 1 = it was for a toy */
int4 __cdecl dlx_item_click(int4 ctrl,int4 alt,int4 x,int4 y)
{
  int4 n,*c,*t,*k,*r,q[2],g=Get_ShlGlobals(); if(!ctrl&&!alt)return 0; if(*(int4*)(g+0x550)||*(char*)(g+0x554))return 0;
  if(!(c=thecase()))return 0;
  r=(int4*)((int4(__attribute__((thiscall))*)(int4*))VT(c,0x28))(c); if(r&&x-*(int4*)(g+700)>=r[0]&&x-*(int4*)(g+700)<r[2]&&y-*(int4*)(g+0x2c0)>=r[1]&&y-*(int4*)(g+0x2c0)<r[3])return 0;   /* on the case: not what is behind it */
  if(!(t=toy_at(x,y,&n,c[0xed9])))return 0;
  if(ctrl){ Sprite_Case__MoveAlpoInside(c+0xd0c,t,0); return 1; }
  if(n>=80)return 1;
  { extern int4 dlx_mount_id(int4*); if(dlx_mount_id(t)>=0)return 1; }                 /* one fish, one frame */
  r=(int4*)((int4(__attribute__((thiscall))*)(int4*))VT(t,0x28))(t); q[0]=(r[0]+r[2])/2+(r[2]-r[0])*2/3+8;q[1]=(r[1]+r[3])/2;
  if(q[0]+*(int4*)(g+700)>dlx_w-40)q[0]-=2*((r[2]-r[0])*2/3+8);
  k=(int4*)XDownload__DLLNew(2,(char*)t+0x3896,*(int4*)((char*)t+0x399c)); if(!k)return 1;
  k=(int4*)RTDynamicCast(k,0,A(0x63bf48),A(0x6450a8),0); if(!k)return 1;
  ((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(k,0x2d8))(k,1,0);
  { int4 ret[2]; ((int4(__attribute__((thiscall))*)(int4*,int4,int4,int4))VT(k,0x38))(k,(int4)ret,q[0],q[1]); }
  Oberon__MoveAlpoToHere((int4*)A(0x66a810),k,-1);
  return 1;
}

/* DELUXE: Strawberry Clock. Cache the four tiny PCM resources in the
   executable's address space so a playing clip survives a toy unload. */
extern void __thiscall Petz5Filmstrip__Reset(int4*,bool);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4*,char*);
typedef int4 (__stdcall *SbcOne)(int4);
typedef int4 (__stdcall *SbcTwo)(int4,int4);
typedef int4 (__stdcall *SbcThree)(int4,int4,int4);
static uint1 voices[4][54000];
static int4 readyVoice[4];
/* Only inspect resource names from the toy callbacks. Stage sprites
   include smaller objects that have no toy metadata. */
static int4 *lastClock;
int4 dlx_clock_pose(int4 *p){return p==lastClock;}
int4 dlx_is_clock(int4 *p){
    char *s=(char*)p+0x3896,*name=s;
    for(int i=0;i<256&&s[i];i++)if(s[i]==92||s[i]=='/')name=s+i+1;
    const char *expected="strawberry pal.toy"; /* DELUXE: retain existing saves and resource paths. */
    for(int i=0;;i++){
        int ch=(uint1)name[i];
        if(ch>='A'&&ch<='Z')ch+=32;
        if(ch!=expected[i])return 0;
        if(!ch){lastClock=p;return 1;}
    }
}
static void speak(void){
    int4 g=Get_ShlGlobals();
    if(!g||!*(uint1*)(g+0x3ec))return;
    int4 i=(((int4(__cdecl*)(void))(*(int4*)A(0x5a73a8)))()>>5)&3;
    if(!readyVoice[i]){
        char key[5]={'S','B','C','1'+i,0};
        int4 mod=((SbcOne)(*(int4*)A(0x5a70d8)))((int4)"Strawberry Pal.toy");
        if(!mod)return;
        int4 res=((SbcThree)(*(int4*)A(0x5a7180)))(mod,(int4)key,(int4)"WAV");
        if(!res)return;
        int4 size=((SbcTwo)(*(int4*)A(0x5a7174)))(mod,res);
        if(size<44||size>54000)return;
        int4 handle=((SbcTwo)(*(int4*)A(0x5a7170)))(mod,res);
        uint1 *bytes=(uint1*)((SbcOne)(*(int4*)A(0x5a7178)))(handle);
        if(!bytes||*(int4*)bytes!=0x46464952)return;
        for(int k=0;k<size;k++)voices[i][k]=bytes[k];
        readyVoice[i]=1;
    }
    ((SbcThree)(*(int4*)A(0x5a7628)))((int4)voices[i],0,7);
}
/* Pet mouthing and chewing can fire in quick succession. Give the
   previous clip time to finish. User grabs can always interrupt. */
static uint4 lastVoice;
static int4 voiced;
void __cdecl dlx_berry_grab(int4 *p){
    if(!dlx_is_clock(p))return;
    if(p[0xf09]){
        Petz5Filmstrip__Reset((int4*)p[0xf09],true);
        Petz5Filmstrip__PushGroup_4351a0((int4*)p[0xf09],"GrabbedA");
        ((void(__thiscall*)(int4*))VT(p,0x1f8))(p);
    }
    lastVoice=((uint4(__stdcall*)(void))(*(int4*)A(0x5a71f4)))();
    voiced=1;speak();
}
void __cdecl dlx_berry_play(int4 *p){
    if(!dlx_is_clock(p))return;
    uint4 now=((uint4(__stdcall*)(void))(*(int4*)A(0x5a71f4)))();
    if(voiced&&now-lastVoice<2600u)return;
    lastVoice=now;voiced=1;speak();
}
/* Case, Petz, and movable toys get the original mouse-down/up pair.
   Only an empty patch of bank or open water calls a fishing cat. */
int dlx_scene_target(int x,int y){
  int4 *c=thecase(),g=Get_ShlGlobals();
  if(!c||*(int4*)(g+0x550)||*(char*)(g+0x554))return 1;
  int world=x-*(int4*)(g+700),row=y-*(int4*)(g+0x2c0);
  int4 *r=c+0x50;
  if(world>=r[0]&&world<r[2]&&row>=r[1]&&row<r[3])return 1;
  int n=0;
  if(toy_at(x,y,&n,c[0xed9]))return 1;
  extern int4 *dlx_out_pet(int4);
  for(int i=0;i<*(int4*)A(0x66a860);i++){
    int4 *p=dlx_out_pet(i);
    if(!p||p[0xed9]!=c[0xed9])continue;
    r=p+0x50;
    if(world>=r[0]&&world<r[2]&&row>=r[1]&&row<r[3])return 1;
  }
  return 0;
}
