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
/* port/: on phones the machine itself does the long loops */
int4 __cdecl dlx_native(int4 what,void *at,int4 n,uint4 v,uint4 *r){ static uint4 (__cdecl *own)(int4,void*,int4,uint4)=(void*)1; if(own==(void*)1)own=(void*)((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"PetzNative"); if(!own)return 0; { extern void *dlx_memn; dlx_memn=(void*)own; } v=own(what,at,n,v); if(r)*r=v; return 1; }
int4 __cdecl dlx_dim(uint1 *p,uint4 n,int4 l){ uint4 *q=(uint4*)p; if(dlx_native(1,p,n,l,0))return 1; for(;n>=4;n-=4,q++){ uint4 v=*q,o=0; if(l&1)o+=v>>3&0x1f1f1f1f; if(l&2)o+=v>>2&0x3f3f3f3f; if(l&4)o+=v>>1&0x7f7f7f7f; *q=o; } for(p=(uint1*)q;n;n--,p++)*p=(l&1?*p>>3:0)+(l&2?*p>>2:0)+(l&4?*p>>1:0); return 1; }
static uint4 fnv(uint1 *p,int4 n,uint4 h){ if(n>4096&&dlx_native(2,p,n,h,&h))return h; while(n-->0)h=(h^*p++)*16777619u; return h; }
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
/* a scene without its own sides (made with the Playscene Editor, downloaded): the picture goes on mirrored, softer and darker to the edge */
static uint1 *ownsides(uint1 *s)
{
  uint1 *b=(uint1*)sub_463ff0(54+3072*768); int4 *sum=(int4*)sub_463ff0(1025*12),x,y,c,k; if(!b||!sum)return 0; *(int4*)(b+18)=1024;*(int4*)(b+22)=768;
  for(y=0;y<768;y++){ uint1 *e=b+54+y*3072,*r=s+y*3072; for(c=0;c<3;c++){ sum[c]=0; for(x=0;x<1024;x++)sum[(x+1)*3+c]=sum[x*3+c]+r[x*3+c]; }
    for(x=0;x<PART;x++)for(k=0;k<2;k++){ int4 far=(k?x-BAND:SIDE-1-x),at=far<0?(k?1024-BAND+x:x-SIDE):(k?1023-far:far),w=far<0?0:far*22/SIDE,a=at-w,z=at+w+1,f=far<0?256:256-far*70/SIDE; if(a<0)a=0; if(z>1024)z=1024; for(c=0;c<3;c++)e[(k*PART+x)*3+c]=(sum[z*3+c]-sum[a*3+c])/(z-a)*f>>8; } }
  PetzDelete(sum); return b;
}
static int4 lastport,lastvt;
/* ---- the Playscene Editor's placement "Fill the Window" (number 9): a picture of any size covers the scene and its sides ----
   The editor (Editor.env) loads the picture, asks for its size - that is where fill_size stands - and draws nothing for a number it doesn't know.
   Right after that the new background arrives in dlx_wide_load, which takes the prepared picture. */
#define FILL 9
static int4 fillnew;
#define FW (1024+2*SIDE)
static uint1 *fill; static uint4 *fillhd; static int4 *undo;
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1); extern int4 __thiscall Petz5Filmstrip__GetBits(int4 *this, int2 a1); extern uint4 __thiscall Petz5Filmstrip__GetDepth(int4 *this, int2 a1);
typedef struct { int2 at[24]; int2 w[24]; int4 n,dark; } Tap;
/* which dots of the picture make one line or column: n places over the length L, the picture's dot at place t is t*step+first; beyond its ends it goes on mirrored */
static Tap *taps(int4 n,int4 L,double first,double step)
{
  Tap *a=(Tap*)sub_463ff0(n*sizeof(Tap)); int4 i,k,sum; double r=step>1?step:1; if(!a)return 0; if(r>10)r=10;
  for(i=0;i<n;i++){ Tap *t=a+i; double c=first+(i+.5)*step-.5,out=c<0?-c:c>L-1?c-(L-1):0,wsum=0,w[24]; int4 lo=(int4)(c-r)-(c-r<0),m; t->n=0; for(k=lo;k<=(int4)(c+r)+1&&t->n<24;k++){ double d=k-c; if(d<0)d=-d; if(d>=r)continue; m=k; for(int4 z=0;z<8&&(m<0||m>=L);z++)m=m<0?-1-m:2*L-1-m; if(m<0||m>=L)m=0; t->at[t->n]=m; w[t->n++]=1-d/r; wsum+=1-d/r; }
    for(sum=k=0;k<t->n;k++){ t->w[k]=(int2)(w[k]/wsum*256+.5); sum+=t->w[k]; } if(t->n)t->w[t->n/2]+=256-sum; out=out/step; t->dark=out<=0?256:256-(int4)(out>2*SIDE?80:out*80/(2*SIDE)); }
  return a;
}
static void fill_make(uint1 *src,int4 w,int4 h)                        /* src: 24 bit, first row first, rows of (w*3+3)&~3 */
{
  int4 big=h>820?2:1,W=FW*big,H=768*big,x,y,c,k,st=(w*3+3)&~3; double z=(double)w/h>1024.0/768?(double)h/H:(double)w/(1024*big); Tap *tx=taps(W,w,w/2.0-W/2.0*z,z),*ty=taps(H,h,h/2.0-H/2.0*z,z); uint1 *t=(uint1*)sub_463ff0(W*3*h),*o; if(!tx||!ty||!t)return;
  for(y=0;y<h;y++){ uint1 *r=src+(h-1-y)*st,*q=t+y*W*3; for(x=0;x<W;x++){ Tap *a=tx+x; int4 v[3]={0,0,0}; for(k=0;k<a->n;k++){ uint1 *e=r+a->at[k]*3; int4 f=a->w[k]; v[0]+=e[0]*f;v[1]+=e[1]*f;v[2]+=e[2]*f; } for(c=0;c<3;c++){ int4 u=(v[c]>>8)*a->dark>>8; q[x*3+c]=u<0?0:u>255?255:u; } } }
  if(!fill)fill=(uint1*)sub_463ff0(FW*768*3); if(big==2)fillhd=(uint4*)sub_463ff0(W*H*4); o=(uint1*)sub_463ff0(W*3*big);
  for(y=0;y<768;y++){ int4 j; for(j=0;j<big;j++){ Tap *a=ty+y*big+j; uint1 *q=o+j*W*3; for(x=0;x<W*3;x++){ int4 v=0; for(k=0;k<a->n;k++)v+=t[a->at[k]*W*3+x]*a->w[k]; v>>=8; q[x]=v<0?0:v>255?255:v; }
      if(fillhd){ uint4 *u=fillhd+(H-1-(y*big+j))*W; for(x=0;x<W;x++)u[x]=q[x*3]|q[x*3+1]<<8|q[x*3+2]<<16; } }
    if(big==2)for(x=0;x<FW;x++)for(c=0;c<3;c++)fill[(y*FW+x)*3+c]=(o[x*6+c]+o[x*6+3+c]+o[W*3+x*6+c]+o[W*3+x*6+3+c]+2)>>2; else __builtin_memcpy(fill+y*FW*3,o,FW*3); }
  PetzDelete(tx);PetzDelete(ty);PetzDelete(t);PetzDelete(o); fillnew=1;
}
int4 dlx_editor_base;                                                  /* where Editor.env is */
int4 __thiscall __attribute__((noinline)) dlx_fill_size(int4 *this,int4 *ret,int2 a)
{
  int4 r=Petz5Filmstrip__GetBounds(this,ret,a),fp=(int4)__builtin_frame_address(0),*area,w,h; if(*(int4*)(fp+4)!=dlx_editor_base+0xf52c)return r; area=*(int4**)(fp+8+8+0x40); fillnew=0; if(fillhd)PetzDelete(fillhd); fillhd=0;
  if(area&&area[0xcec/4]==FILL&&dlx_on()){ w=ret[2]-ret[0];h=ret[3]-ret[1]; if(Petz5Filmstrip__GetDepth(this,0)==24&&w>7&&h>7&&w<16000&&h<16000){ uint1 *b=(uint1*)Petz5Filmstrip__GetBits(this,0); dlx_note("fill",w*10000+h); if(b)fill_make(b,w,h); } if(!fillnew){ area[0xcec/4]=0; undo=area+0xcec/4; } }          /* few colors: stretched, as in 2002 */
  return r;
}
/* stage[1] = the background, just loaded */
void __cdecl dlx_wide_load(int4 *stage)
{
  dlx_pond_reset(); /* DELUXE: the previous stage has been replaced. */
  int4 *p=(int4*)stage[1],*q,r[4]={0,0,1024+2*SIDE,768},n,x,y,st=(1024+2*SIDE)*3,was=dlx_wide; uint1 *s,*d,*b=0; char a[600],c[600]; uint4 h=2166136261u;
  { extern void __cdecl dlx_hd_close(void); dlx_hd_close(); } dlx_scene_hash=0;dlx_yard=0; /* DELUXE */ dlx_note("scene picture",dlx_on()); dlx_wide=0; if(p&&dlx_on()&&dlx_begin()&&p[5]==1024&&p[6]==768&&p[7]==3072){
    s=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(p,4))(p); if(fillnew&&s)for(y=0;y<768;y++)__builtin_memcpy(s+y*3072,fill+(y*FW+SIDE)*3,3072);
    h=fnv(s,3072*768,h); path(a,h,".jpg");
    dlx_note("sides",h>>1); { extern uint1 *__cdecl dlx_hd_sides(uint4); if(s&&(x=dlx_image(a,c),dlx_note("sides decoded",x),x))b=readall(c,&n); if(s&&!b&&(b=dlx_hd_sides(h)))n=54+3072*768; if(s&&fillnew&&(b=(uint1*)sub_463ff0(54+3072*768))){ *(int4*)(b+18)=1024;*(int4*)(b+22)=768; for(y=0;y<768;y++){ __builtin_memcpy(b+54+y*3072,fill+y*FW*3,PART*3); __builtin_memcpy(b+54+y*3072+PART*3,fill+(y*FW+1024+SIDE-BAND)*3,PART*3); } n=54+3072*768; } if(s&&!b&&(b=ownsides(s)))n=54+3072*768; }
    if(b&&n>=54+3072*768&&*(int4*)(b+18)==1024&&*(int4*)(b+22)==768){
      q=(int4*)sub_463ff0(0xac); q=(int4*)XDrawPort__ctor(q); XDrawPort__XInitPort(q,r,0x18,false,true,false);
      d=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(q,4))(q);
      /* the program's pictures lie upside down like the file, or not: look at how the port keeps them */
      for(y=0;y<768;y++){ uint1 *e=b+54+y*3072,*o=d+y*st+SIDE*3; __builtin_memcpy(o,s+y*3072,3072); }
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
      for(y=0;y<768;y++){ uint1 *e=b+54+y*3072,*o=d+y*st; __builtin_memcpy(o,e,PART*3); o+=(1024+SIDE-BAND)*3; __builtin_memcpy(o,e+PART*3,PART*3); } }
    if(dlx_wide){ extern void __cdecl dlx_hd_open(uint1*,uint4); dlx_scene_hash=h;dlx_sill(d,h); if(fillnew&&fillhd){ extern void __cdecl dlx_hd_give(uint1*,uint4*,uint4); dlx_hd_give(d,fillhd,h); } else dlx_hd_open(d,h); }
    if(b)PetzDelete(b); dlx_note("sides done",dlx_wide);
  }
  { extern int4 dlx_hole; if(dlx_wide)dlx_hole=1; }
  if(dlx_on()&&(was!=dlx_wide||dlx_wide)){dlx_newbg=(int4*)stage[1];dlx_relayout();dlx_newbg=0;}
  fillnew=0; if(fillhd)PetzDelete(fillhd); fillhd=0; if(undo)*undo=FILL; undo=0;
  lastport=stage[1]; lastvt=stage[1]?*(int4*)stage[1]:0;
}
/* the Playscene Editor puts its picture there without asking */
void __cdecl dlx_wide_check(int4 *stage)
{ static int4 busy; if(busy||!stage[1]||!dlx_on()||stage!=*(int4**)A(0x668e30)||stage[1]==lastport&&*(int4*)stage[1]==lastvt)return; busy=1; dlx_wide_load(stage); { int4 g=Get_ShlGlobals(); extern int4 __thiscall XStage__SetDirty(int4*,int4*,bool); XStage__SetDirty(stage,(int4*)(g+0x2ac),1); } busy=0; }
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
