#include "petz.h"
/* PETZ DELUXE - real fishing and swimming.
   The game of 2002 has a goal "Explore Ocean Waves" (number 26) and a plan with the same name (number 27).  Both are
   known to every pet's brain, but were never written: their Execute does nothing.  This file fills them in.
     a cat: walk to the bank, turn to the water, look, paw in the water until the time is up, pull something out
     a dog: walk to the bank, swim out, swim about, come back, shake off
   A pet that is called, grabbed, petted or frightened leaves the plan by itself, as with every other goal.
   Steps of a plan: n = begin, n+1 = goes on, n+2 = done, n+3 = failed (n a multiple of 4). */
typedef int4 (__thiscall *T0)(int4*); typedef int4 (__thiscall *T1)(int4*,int4); typedef int4 (__thiscall *T2)(int4*,int4,int4); typedef int4 (__thiscall *T4)(int4*,int4,int4,int4,int4); typedef int4 (__thiscall *T5)(int4*,int4,int4,int4,int4,int4);
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_EmptySprite(void);
/* deluxe_scene.c: where and how long */
extern int4 dlx_trip(int4 *p,int4 step,int4 *x,int4 *y);     /* 0 = give up */
int4 dlx_act[4]={0x93,0,0,0};                                              /* only for trying out movements */

static void __thiscall goal(int4 *this,int4 *pet,int4 *t)
{
  *((uint1*)t+0x139)=1;
  if(t[0xd]==0){ *(uint1*)(t+0x4e)=1; t[0x11]=0x1b; }
  else if(t[0xd]>2&&t[0xd]<5)t[0xd]=5;
}
static void step(int4 *m,int4 *t,int4 n){((T2)VT(m,0x68))(m,(int4)t,n);}
static void fail(int4 *m){((T0)VT(m,0x58))(m);}
static void act(int4 *p,int4 *t,int4 n){ t[0x13]=0; ((T5)VT(p,0x6e0))(p,n,0,t[5],t[9],1); }
static void turn(int4 *p,int4 *t,int4 a){ t[0x13]=0; ((T0)VT(p,0x744))(p); ((T1)VT(p,0x65c))(p,a); }
static struct{int4 *p,n;} at[16];                                             /* which step of the plan each pet is in */
int4 dlx_trip_step(int4 *p){for(int i=0;i<16;i++)if(at[i].p==p)return at[i].n;return -1;}
static void note(int4 *p,int4 n){int i,k=0;for(i=0;i<16;i++){if(at[i].p==p){at[i].n=n;return;}if(!at[i].p)k=i;} for(i=0;i<16;i++)if(at[i].p&&at[i].n<0)k=i; at[k].p=p;at[k].n=n;}
static void __thiscall plan(int4 *this,int4 *pet,int4 *t)
{
  int4 *p=(int4*)RTDynamicCast(pet,0,A(0x649510),A(0x6477a0),1),*m=(int4*)p[0xf54],n=t[0xe],same=t[1],x,y,r;
  if(!t[0xd])t[0xd]=1;
  note(p,n); r=dlx_trip(p,n,&x,&y);
  if(!r){fail(m);return;}
  if((n&3)==0)switch(r){
    case 1: ((T0)VT(p,0x740))(p); p[0xf57]=14; *(uint1*)(p+0xf5f)=1; ((T2)VT(p,0x6b4))(p,x,y); return;          /* go there */
    case 2: turn(p,t,x); return;
    case 3: act(p,t,x); return;
    case 9: { int4 g=((T0)VT(m,0xc))(m); ((T4)VT(p,0x8a8))(p,*(int4*)(g+0x14),Get_EmptySprite(),1,0); ((T0)VT(m,0x54))(m); return; }   /* the end; feels good */
  }
  if(r==5){step(m,t,x);return;}
  if((n&3)==2){t[0xd]=5;((T1)VT(m,0x50))(m,(int4)t);return;}
  if((n&3)==3)fail(m);
}
void dlx_fish_init(void)
{ static int4 done; if(done)return; done=1; *(int4*)A(0x5be244)=(int4)goal; *(int4*)A(0x5bea7c)=(int4)plan; }
