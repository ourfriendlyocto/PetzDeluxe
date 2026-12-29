#include "petz.h"
#include "pond.h"
/* PETZ DELUXE - wide scenes.
   A scene is still the 1024x768 picture of 2002; Resource\Wide has what comes left and right of it, 448 dots each side.
   Places in a scene keep their numbers: the new part on the left has negative ones, so doors, shelves and toyz stay put.
   How much is seen depends on the shape of the window (deluxe_view.c: dlx_w, 1024 to 1920).
     <number>.jpg : 1024x768, left part and right part side by side (each also has 64 dots of the 2002 picture, so that nothing shows where they meet); the number is made from the 2002 picture itself
     <number>.srf : floor map (SurfaceMap) that is 240 fields wide instead of 128 */
#define IAT(a) (*(int4*)A(a))
#define SIDE 448
#define BAND 64
#define PART (SIDE+BAND)
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4);
extern int4 dlx_w,dlx_h; extern int4 __cdecl dlx_on(void); extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl sub_463ff0(int4 n); extern void __cdecl PetzDelete(void *p);
extern int4 __cdecl dlx_image(char *in,char *out); extern void __cdecl dlx_relayout(void);
extern void __thiscall XDrawPort__SetOrigin(int4 *this, int4 a1, int4 a2); extern int4 __thiscall XDrawPort__ctor(int4 *this); extern void __thiscall XDrawPort__XInitPort(int4 *this, int4 *a1, int4 a2, bool a3, bool a4, bool a5);
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
extern int4 __cdecl dlx_begin(void); extern void __cdecl dlx_note(const char *s,int4 n);
uint4 dlx_scene_hash;
extern void __cdecl dlx_sill(uint1*,uint4);
int4 dlx_yard; /* DELUXE: day, night and rain backgrounds */
int4 *dlx_newbg; int4 dlx_wide;                                                        /* this scene has its sides */
static int4 k32; static int4 K(char *n){ if(!k32)k32=((F1)IAT(0x5a70d8))((int4)"kernel32.dll"); return ((F2)IAT(0x5a7114))(k32,(int4)n); }
static uint4 fnv(uint1 *p,int4 n,uint4 h){ while(n-->0)h=(h^*p++)*16777619u; return h; }
static void path(char *o,uint4 h,char *end)                           /* folder of the program + \Resource\Wide\<number> */
{ int4 i,n=((F3)K("GetModuleFileNameA"))(0,(int4)o,240); char *p; while(n>0&&o[n-1]!='\\')n--; for(p="Resource\\Wide\\";*p;)o[n++]=*p++; for(i=28;i>=0;i-=4)o[n++]="0123456789abcdef"[h>>i&15]; while(*end)o[n++]=*end++; o[n]=0; }
static uint1 *readall(char *name,int4 *len)
{ int4 f=((F7)IAT(0x5a712c))((int4)name,0x80000000,1,0,3,0,0),n; uint1 *b; if(f==-1)return 0; n=((F2)K("GetFileSize"))(f,0); b=n>0&&n<20000000?(uint1*)sub_463ff0(n):0; if(b)((F5)K("ReadFile"))(f,(int4)b,n,(int4)len,0); ((F1)K("CloseHandle"))(f); return b; }

/* DELUXE: read a fixed-size Pond asset beside the executable. */
uint1 *dlx_pond_asset(char *leaf,int4 size){
  char name[600];
  int n=0,len=((F3)K("GetModuleFileNameA"))(0,(int4)name,490);
  if(!len||len>=490)return 0;
  while(len&&name[len-1]!=92)len--;
  for(char *s="Resource\\Pond\\";*s;s++)name[len++]=*s;
  while(*leaf && len<599)name[len++]=*leaf++;
  name[len]=0;
  uint1 *bytes=readall(name,&n);
  if(n==size)return bytes;
  if(bytes)PetzDelete(bytes);
  return 0;
}
/* stage[1] = the background, just loaded */
void __cdecl dlx_wide_load(int4 *stage)
{
  dlx_pond_reset(); /* DELUXE: the previous stage has been replaced. */
  int4 *p=(int4*)stage[1],*q,r[4]={0,0,1024+2*SIDE,768},n,x,y,st=(1024+2*SIDE)*3,was=dlx_wide; uint1 *s,*d,*b=0; char a[600],c[600]; uint4 h=2166136261u;
  { extern void __cdecl dlx_hd_close(void); dlx_hd_close(); } dlx_scene_hash=0;dlx_yard=0; /* DELUXE */ dlx_note("scene picture",dlx_on()); dlx_wide=0; if(p&&dlx_on()&&dlx_begin()&&p[5]==1024&&p[6]==768&&p[7]==3072){
    s=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(p,4))(p);
    h=fnv(s,3072*768,h); path(a,h,".jpg");
    dlx_note("sides",h>>1); { extern uint1 *__cdecl dlx_hd_sides(uint4); if(s&&(x=dlx_image(a,c),dlx_note("sides decoded",x),x))b=readall(c,&n); if(s&&!b&&(b=dlx_hd_sides(h)))n=54+3072*768; }
    if(b&&n>=54+3072*768&&*(int4*)(b+18)==1024&&*(int4*)(b+22)==768){
      q=(int4*)sub_463ff0(0xac); q=(int4*)XDrawPort__ctor(q); XDrawPort__XInitPort(q,r,0x18,false,true,false);
      d=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(q,4))(q);
      /* the program's pictures lie upside down like the file, or not: look at how the port keeps them */
      for(y=0;y<768;y++){ uint1 *e=b+54+y*3072,*o=d+y*st+SIDE*3; for(x=0;x<3072;x++)o[x]=s[y*3072+x]; }
      ((void(__attribute__((thiscall))*)(int4*,int4))VT(p,0))(p,1); stage[1]=(int4)q; dlx_wide=1; dlx_yard=(h==0xf78851feu || h==0xc35c884cu || h==0x0cd1618au); /* DELUXE */ }
    if(dlx_wide){ int4 i,k; d=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT((int4*)stage[1],4))((int4*)stage[1]);      /* some pictures end with a stray line (South Seas, Snow Scene, Nursery): the dots next to it go there */
      #define DOT(yy,xx) (d+up(yy)*st+(SIDE+(xx))*3)
      #define up(yy) (767-(yy))
      for(k=0,i=0;i<768;i++)for(x=0;x<3;x++){ int4 v=DOT(i,1023)[x]-DOT(i,1022)[x]; k+=v<0?-v:v; }
      if(k>45*768*3)for(i=0;i<768;i++)for(x=0;x<3;x++)DOT(i,1023)[x]=DOT(i,1022)[x];
      for(y=766;y<768;y++){ for(k=0,i=0;i<3072;i++){ int4 v=DOT(y,0)[i]-DOT(y-1,0)[i]; k+=v<0?-v:v; } if(k>25*3072){ for(;y<768;y++)for(i=0;i<3072;i++)DOT(y,0)[i]=DOT(y-1,0)[i]; break; } }
      #undef DOT
      #undef up
    }
    if(dlx_wide){ int4 i; d=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT((int4*)stage[1],4))((int4*)stage[1]);
      for(y=0;y<768;y++){ uint1 *e=b+54+y*3072,*o=d+y*st; for(i=0;i<PART*3;i++)o[i]=e[i]; o+=(1024+SIDE-BAND)*3; for(i=0;i<PART*3;i++)o[i]=e[PART*3+i]; } }
    if(dlx_wide){ extern void __cdecl dlx_hd_open(uint1*,uint4); dlx_scene_hash=h;dlx_sill(d,h); dlx_hd_open(d,h); }
    if(b)PetzDelete(b); dlx_note("sides done",dlx_wide);
    if(was!=dlx_wide||dlx_wide){dlx_newbg=(int4*)stage[1];dlx_relayout();dlx_newbg=0;}
  }
}
/* the window's new size (CShlGlobals::SetShlRect): where the picture begins */
void __cdecl dlx_world(int4 *g)
{
  int4 e=0,*sp=*(int4**)A(0x663500); extern int4 dlx_desk; if(!dlx_desk&&dlx_on()&&g[0xad]==dlx_w&&g[0xae]==dlx_h)e=(dlx_w-1024)/2;
  g[0xaf]=e; if(e){g[0xab]=-e;g[0xad]=dlx_w-e;} if(sp)XDrawPort__SetOrigin(sp,e,0);
}
/* column of the floor map */
int4 __cdecl dlx_col(int4 *map,int4 x)
{ int4 c; if(map[4]==240){ c=(x+SIDE)/8; return x<-SIDE?0:c>239?239:c; } if(x<0)x=0; c=x/map[5]; return c>=map[4]?map[4]-1:c; }
void __cdecl dlx_wide_srf(int4 *m)
{
  char a[600]; uint1 *b; int4 n=0,i; int4 *l; if(m[4]!=128||m[3]!=96||m[5]!=8||!m[2]||!m[6]||!m[7])return;
  path(a,fnv((uint1*)m[7],512,fnv((uint1*)m[6],512,fnv((uint1*)m[2],128*96,2166136261u))),".srf"); if(!(b=readall(a,&n)))return;
  if(n>=12+240*96+240*8&&((int4*)b)[2]==240){
    PetzDelete((void*)m[2]);PetzDelete((void*)m[6]);PetzDelete((void*)m[7]); m[4]=240; m[2]=sub_463ff0(240*96); for(i=0;i<240*96;i++)((uint1*)m[2])[i]=b[12+i];
    l=(int4*)sub_463ff0(240*4); for(i=0;i<240;i++)l[i]=*(int4*)(b+12+240*96+i*4); m[6]=(int4)l; l=(int4*)sub_463ff0(240*4); for(i=0;i<240;i++)l[i]=*(int4*)(b+12+240*96+240*4+i*4); m[7]=(int4)l; }
  PetzDelete(b);
}
