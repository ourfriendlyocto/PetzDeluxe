#include "petz.h"
/* PETZ DELUXE - the Auto-Rolling Ball has flying code of its own, without a bounce from the ceiling: it hung there and spun
   until its upward speed was used up.  Here it bounces back down like the other balls. */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 dlx_desk,dlx_h;
void __cdecl dlx_ball_limit(int4 *p){
  if(!dlx_desk || p[0xed9]!=*(int4*)A(0x66a820) ||
     p==*(int4**)A(0x66a094)||p[0xf04]==2)return;
  /* The desktop has no room depth to absorb the motor's acceleration.
     Keep direction and allow a faster throw above the floor. */
  float8 cap=p[0xf04]||p[0x53]>=dlx_h-70?5.0:13.0;
  float8 *speed=(float8*)(p+0xef4);
  if(*speed>cap)*speed=cap;
  if(*speed< -cap)*speed= -cap;
}
static int4 same(char *a,char *b){while(*b)if(*a++!=*b++)return 0;return 1;}
/* DELUXE: weigh the actual hit rectangle, including large toys. Skip
   toys being held, put away, attached to a ledge, or used by a pet. */
extern int4 __cdecl RTDynamicCast(int4*,int4,int4,int4,int4);
/* a toy, treat or other thing lying in the scene (their numbers are 100 to 999); 0 = in a hand, in a mouth, on a shelf or in the case */
static int4 *lying(int4 *p){
  int4 id=p?*(int2*)((char*)p+0x3694):0,*t;
  if(id<100||id>999||p==*(int4**)A(0x66a094)||!p[0xed9]||p[0xed9]!=*(int4*)A(0x66a820)||*(uint1*)((char*)p+0x136))return 0;
  t=(int4*)RTDynamicCast(p,0,A(0x63bf48),A(0x6450a8),0);
  if(!t||t[0xf0e]||t[0xd9f]||((int4(__thiscall*)(int4*))(*(int4*)(*t+0x21c)))(t))return 0;
  return t;
}
static void put(int4 *t,int4 dx,int4 dy){
  int4 *r=t+0x50,q[4]={r[0]+dx,r[1]+dy,r[2]+dx,r[3]+dy};
  ((void(__thiscall*)(int4*,int4*))(*(int4*)(*t+0x2c)))(t,q);
  for(int j=0;j<4;j++)t[0xf00+j]=q[j];
}
/* something fished out flies out of the water in a bow, bounces three times and lies still where it can be reached */
static struct { int4 *t; int n,x0,y0,x1,y1; } pops[6];
#define POPN 34
void dlx_pop(int4 *t,int x0,int y0,int x1,int y1){ for(int i=0;i<6;i++)if(!pops[i].t){ pops[i].t=t;pops[i].n=0;pops[i].x0=x0;pops[i].y0=y0;pops[i].x1=x1;pops[i].y1=y1; return; } }
static int popping(int4 *p){ for(int i=0;i<6;i++)if(p&&pops[i].t==p)return 1; return 0; }
static void poptick(void){
  static const signed char END[4]={16,25,31,34}; static const short UP[4]={150,46,18,6};
  for(int i=0;i<6;i++){
    int4 *t=0,*r; int k,j,b=0,n,h,x,y; if(!pops[i].t)continue;
    for(k=0;k<*(int4*)A(0x66a860);k++)if(lying((*(int4***)A(0x66a85c))[k])==pops[i].t){t=pops[i].t;break;}
    if(!t||++pops[i].n>POPN){pops[i].t=0;continue;}                      /* taken, or it lies */
    n=pops[i].n; while(n>END[b])b++; j=b?END[b-1]:0; h=UP[b]*4*(n-j)*(END[b]-n)/((END[b]-j)*(END[b]-j));
    x=pops[i].x0+(pops[i].x1-pops[i].x0)*n/POPN; y=(n<END[0]?pops[i].y0+(pops[i].y1-pops[i].y0)*n/END[0]:pops[i].y1)-h;
    r=t+0x50; t[0xef4]=t[0xef5]=0; t[0xf04]=1; put(t,x-(r[0]+r[2])/2,y-r[3]);
  }
}
/* nothing stays on the water: it drifts to the shore at once */
static void ashore(int4 *p){
  extern int4 dlx_ashore(int4 x,int4 half,int4 top,int4 bottom);
  int4 *t=lying(p),*r,d,e; if(!t||popping(t))return; r=t+0x50; if(r[3]<=r[1]||r[2]<=r[0]||r[2]-r[0]>500)return;
  extern int4 dlx_w; e=(dlx_w-1024)/2;
  { int4 dx=r[0]<8-e?8-e-r[0]:r[2]>1016+e?1016+e-r[2]:0; if(dx)put(t,dx>40?40:dx<-40?-40:dx,0); }
  d=dlx_ashore((r[0]+r[2])/2,(r[2]-r[0])/2,r[1],r[3]); if(!d)return;
  if(t[0xf04]==0){t[0xef4]=t[0xef5]=0;t[0xf04]=1;}
  put(t,0,d>30?30:d<-30?-30:d);
}
/* on the desktop: nothing below its lower edge */
static void keep_in_reach(int4 *p,int4 bottom){
  int4 *t=dlx_desk?lying(p):0,*r; if(!t||bottom<80)return; r=t+0x50;
  extern int4 dlx_w; int limit=bottom-1,right=dlx_w;
  if(r[3]<=r[1]||r[3]-r[1]>640||r[2]<=r[0]||r[2]-r[0]>780||t[0xf04]!=1)return;
  int dx=r[0]<5?5-r[0]:r[2]>right-5?right-5-r[2]:0,dy=r[3]>limit?limit-r[3]:0;
  if(dx||dy){ int4 q[4]={r[0]+dx,r[1]+dy,r[2]+dx,r[3]+dy}; ((void(__thiscall*)(int4*,int4*))(*(int4*)(*t+0x2c)))(t,q); }
}
/* in a room: what lies half under the lower edge (or the side) comes back up to where a hand can take it */
static void raise(int4 *p){
  extern int4 dlx_w; int4 *t=dlx_desk?0:lying(p),*r,e=(dlx_w-1024)/2,dx,dy; if(!t||t[0xf04]!=1||popping(t))return; r=t+0x50;
  if(r[3]<=r[1]||r[3]-r[1]>600||r[2]<=r[0]||r[2]-r[0]>780)return;
  dy=r[3]>dlx_h-12?dlx_h-12-r[3]:0; dx=r[2]<36-e?36-e-r[2]:r[0]>988+e?988+e-r[0]:0; if(dy<-14)dy=-14; if(dx>20)dx=20; if(dx<-20)dx=-20; if(dx||dy)put(t,dx,dy);
}
void __cdecl dlx_ball_tick(void)
{
  int4 i,g=Get_ShlGlobals(),top=*(int4*)(g+0x2b0),*r; float8 a;
  poptick();
  for(i=0;i<*(int4*)A(0x66a860);i++){
    int4 *p=(*(int4***)A(0x66a85c))[i]; if(!p)continue;
    extern int4 dlx_pond_open;
    if(dlx_pond_open){
      ashore(p);
    }else { keep_in_reach(p,*(int4*)(g+0x2b8)); raise(p); }
    if(!same((char*)p+0x3696,"Auto-Roll"))continue;
    if(((int4(__attribute__((thiscall))*)(int4*))(*(int4*)(*p+0x21c)))(p))continue;
    dlx_ball_limit(p);
    if(p[0xf04])continue;          /* in the hand, or not in the air */
    r=(int4*)((int4(__attribute__((thiscall))*)(int4*))(*(int4*)(*p+0x28)))(p); if(r[1]>top+2)continue;
    a=*(float8*)(p+0xef6); if(a>=0||a<=-3.14159265)continue;                                            /* only on the way up */
    *(float8*)(p+0xef6)=-a; *(float8*)(p+0xef4)*=0.6;
    if(p[0xf01]<top){ p[0xf03]+=top-p[0xf01]; p[0xf01]=top; }
  }
}
