#include "petz.h"
/* PETZ DELUXE - the small faces before the names of the petz: the head from the front, made from the pet's own file (deluxe_look.c).
   Loading a pet takes a moment, so only one is made at a time, and it is kept: Faces\<number>.pic (size, dots 0xAARRGGBB).
   A pet that has changed a lot since (it grew up, wears something else) gets a new one after a day, or at once when its clothes are changed. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F0)(void); typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4); typedef int4 (__stdcall *F9)(int4,int4,int4,int4,int4,int4,int4,int4,int4);
#define SPR(...) ((int4(__cdecl*)(int4,...))IAT(0x5a7324))(__VA_ARGS__)
#define NPETZ (*(int4*)A(0x66aa04))
#define INFO(i) (*(int4*)A(0x66aa00)+(i)*0x430)
extern int4 __cdecl Get_ShlGlobals(void),sub_463ff0(int4),dlx_look_face(int4,uint4*,int4),dlx_dib(int4,int4,uint4**); extern void __cdecl dlx_flushgdi(void); extern int4 __cdecl dlx_on(void);
static int4 K(const char *n){ return ((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)n); }
enum { N=48,HAVE=128,BYTES=N*N*4+4 };
static struct { int4 id,state,used; uint4 *px; } F[HAVE];              /* state: 0 not looked for, 1 wanted, 2 there, 3 there but old, 4 cannot be made */
static int4 tick; int4 dlx_face_gen;                                   /* counts up with every new face */
static int4 row(int4 id){ int4 i; for(i=0;i<NPETZ;i++)if(*(int2*)INFO(i)==id)return i; return -1; }
static uint4 key(int4 i){ uint4 h=2166136261u; const char *s=(char*)INFO(i)+2,*f=(char*)INFO(i)+0x202; for(;*s;s++)h=(h^(uint1)*s)*16777619u; for(;*f;f++)h=(h^(uint1)*f)*16777619u; return h; }
static void place(char *o,int4 i){ SPR((int4)o,(int4)"%s\\Faces",Get_ShlGlobals()+0x38); ((F2)K("CreateDirectoryA"))((int4)o,0); SPR((int4)o,(int4)"%s\\Faces\\%08x.pic",Get_ShlGlobals()+0x38,key(i)); }
static int4 when(const char *f,long long *t){ int4 a[9]; if(!((F3)K("GetFileAttributesExA"))((int4)f,0,(int4)a))return 0; *t=(long long)((unsigned long long)(uint4)a[6]<<32|(uint4)a[5]); return 1; }
static int4 readface(int4 k,int4 i)                                    /* 1 = good, 2 = old, 0 = none */
{
  char f[400],p[400]; int4 h,got=0,n=0; long long a,b; place(f,i); h=((F7)K("CreateFileA"))((int4)f,0x80000000,1,0,3,0x80,0); if(h==-1)return 0; ((F5)K("ReadFile"))(h,(int4)&n,4,(int4)&got,0); if(n==N)((F5)K("ReadFile"))(h,(int4)F[k].px,N*N*4,(int4)&got,0); ((F1)K("CloseHandle"))(h); if(n!=N||got!=N*N*4)return 0;
  SPR((int4)p,A(0x64a188),INFO(i)+2); if(when(f,&a)&&when(p,&b)&&b-a>864000000000LL)return 2; return 1;
}
static int4 make(int4 k,int4 i)
{
  static uint4 q[N*N+1]; char f[400]; int4 h,w; if(!dlx_look_face(i,q+1,N))return 0; q[0]=N; for(w=0;w<N*N;w++)F[k].px[w]=q[w+1]; dlx_face_gen++;
  place(f,i); h=((F7)K("CreateFileA"))((int4)f,0x40000000,0,0,2,0x80,0); if(h!=-1){ ((F5)K("WriteFile"))(h,(int4)q,BYTES,(int4)&w,0); ((F1)K("CloseHandle"))(h); } return 1;
}
static int4 slot(int4 id)
{
  int4 k,i,b=-1; if(id<3000||id>3999)return -1; for(k=0;k<HAVE;k++)if(F[k].id==id)break;
  if(k==HAVE){ if((i=row(id))<0)return -1; for(k=0;k<HAVE;k++)if(!F[k].id||b<0||F[b].id&&F[k].used<F[b].used)b=k; k=b; if(!F[k].px&&!(F[k].px=(uint4*)sub_463ff0(N*N*4)))return -1; F[k].id=id; i=readface(k,i); F[k].state=i==1?2:i==2?3:1; dlx_face_gen+=i!=0; }
  F[k].used=++tick; return k;
}
/* N x N dots, or 0 (it comes a little later).  now = make it at once */
const uint4 *__cdecl dlx_face(int4 id,int4 now)
{ int4 k,i; if(!dlx_on())return 0; k=slot(id); if(k<0)return 0; if(now&&F[k].state==1&&(i=row(id))>=0)F[k].state=make(k,i)?2:4; return F[k].state==2||F[k].state==3?F[k].px:0; }
void __cdecl dlx_face_old(int4 id){ int4 k; for(k=0;k<HAVE;k++)if(F[k].id==id&&F[k].state==2)F[k].state=3; }                     /* it looks different now */
void __cdecl dlx_face_forget(void){ int4 k; for(k=0;k<HAVE;k++)F[k].id=0; }                                                    /* the list of petz is another one */
/* called all the time: makes one that somebody asked for */
void __cdecl dlx_face_tick(void)
{
  static int4 last; int4 t=((F0)K("GetTickCount"))(),k,b=-1,i; if(t-last<120)return; for(k=0;k<HAVE;k++)if(F[k].id&&(F[k].state==1||F[k].state==3)&&(b<0||F[k].state<F[b].state||F[k].state==F[b].state&&F[k].used>F[b].used))b=k; if(b<0)return;
  if(F[b].state==3&&(t-last<4000||*(int4*)A(0x66a094)))return; i=row(F[b].id); if(i<0)F[b].id=0; else F[b].state=make(b,i)?2:4; last=((F0)K("GetTickCount"))();
}
/* the pet this text is about: it is a pet's name, or begins with one (whole = 0).  0 = nobody */
int4 __cdecl dlx_face_name(const char *s,int4 whole)
{ int4 i,k,b=0,n=0; if(!s||!*s||!dlx_on())return 0; for(i=0;i<NPETZ;i++){ const char *q=(char*)INFO(i)+2; for(k=0;q[k]&&q[k]==s[k];k++); if(q[k]||k<=n||(s[k]&&(whole||s[k]!=' '&&s[k]!='\'')))continue; n=k; b=*(int2*)INFO(i); } return b>=3000&&b<4000?b:0; }
/* over what is there: n x n dots at x,y of a picture that is w dots wide */
void __cdecl dlx_face_put(uint4 *px,int4 w,int4 x,int4 y,int4 n,const uint4 *f)
{
  int4 a,b,i,j,c; if(!f||n<4)return;
  for(b=0;b<n;b++)for(a=0;a<n;a++){ int4 x0=a*N/n,x1=(a+1)*N/n,y0=b*N/n,y1=(b+1)*N/n,s[4]={0,0,0,0},m; uint4 *o=px+(y+b)*w+x+a,v=0; if(x1<=x0)x1=x0+1; if(y1<=y0)y1=y0+1; m=(x1-x0)*(y1-y0);
    for(j=y0;j<y1;j++)for(i=x0;i<x1;i++){ uint4 q=f[j*N+i],al=q>>24; s[0]+=(q&255)*al;s[1]+=(q>>8&255)*al;s[2]+=(q>>16&255)*al;s[3]+=al; } if(!s[3])continue;
    for(c=0;c<3;c++)v|=(uint4)((s[c]+(int4)(*o>>c*8&255)*(255*m-s[3]))/(255*m))<<c*8; { int4 oa=*o>>24,na=s[3]/m; *o=v|(uint4)(oa+(255-oa)*na/255)<<24; } }
}
/* the same onto a place to draw on.  1 = done */
int4 __cdecl dlx_face_dc(int4 dc,int4 x,int4 y,int4 n,int4 id)
{
  static int4 md; static uint4 *mp; const uint4 *f=dlx_face(id,0); if(!f||n>N)return 0; if(!md)md=dlx_dib(N,N,&mp); if(!md)return 0;
  ((F9)IAT(0x5a70b0))(md,0,0,n,n,dc,x,y,0xcc0020); dlx_flushgdi(); dlx_face_put(mp,N,0,0,n,f); ((F9)IAT(0x5a70b0))(dc,x,y,n,n,md,0,0,0xcc0020); return 1;
}
