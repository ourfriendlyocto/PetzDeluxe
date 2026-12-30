#include "petz.h"
/* PETZ DELUXE - freeze watcher: when the program does not answer for 8 seconds while it should be working, a second thread
   writes into "freeze log.txt" where it stands (addresses for build/map.txt).  dlx_note() leaves the last steps, so the log says
   what was going on. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F0)(void); typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4);
typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F6)(int4,int4,int4,int4,int4,int4); typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4);
extern int4 __cdecl Get_ShlGlobals(void);
static int4 k32; static int4 K(char *n){return ((F2)IAT(0x5a7114))(k32,(int4)n);}
static struct { const char *s; int4 n; uint4 t; } note[24]; static volatile int4 nn; static volatile int4 beat; static int4 mainthread; static F0 tick; static char file[300]; static int4 wrote;
void __cdecl dlx_note(const char *s,int4 n){ int4 i=nn%24; if(nn&&note[(nn-1)%24].s==s&&note[(nn-1)%24].n==n)return; note[i].s=s;note[i].n=n;note[i].t=tick?tick():0;nn++; }
void __cdecl dlx_beat(void){beat++;}
static char buf[7000]; static int4 bn;
static void ps(const char *s){while(*s&&bn<6900)buf[bn++]=*s++;}
static void px(uint4 v){int4 i;for(i=28;i>=0;i-=4)if(bn<6900)buf[bn++]="0123456789abcdef"[v>>i&15];}
static void pd(uint4 v){char t[12];int4 i=0;do{t[i++]='0'+v%10;v/=10;}while(v);while(i&&bn<6900)buf[bn++]=t[--i];}
static uint1 ctx[1024] __attribute__((aligned(16)));
static uint4 st[4000];
static void report(void)
{
  int4 i,n=0,m,sp,ip,f,w; static uint4 base[12]; static int4 nb; int4 mbi[7]; char name[300]; uint4 now=tick();
  for(i=0;i<1024;i++)ctx[i]=0; *(int4*)ctx=0x10007;                   /* CONTEXT_FULL */
  if(((F1)K("SuspendThread"))(mainthread)==-1)return;
  ((F2)K("GetThreadContext"))(mainthread,(int4)ctx); sp=*(int4*)(ctx+0xc4); ip=*(int4*)(ctx+0xb8);
  if(((F3)K("VirtualQuery"))(sp,(int4)mbi,28)){ int4 e=mbi[0]+mbi[3]; for(;n<4000&&sp+n*4<e;n++)st[n]=((uint4*)sp)[n]; }
  ((F1)K("ResumeThread"))(mainthread);
  bn=0; ps("---- not answering; test build " ); ps(__DATE__); ps(" " __TIME__ "\r\nstands at "); px(ip); ps("\r\nlast steps:");
  for(i=nn>24?nn-24:0;i<nn;i++){ ps("\r\n  "); ps(note[i%24].s); ps(" "); pd(note[i%24].n); ps(", "); pd(now-note[i%24].t); ps(" ms ago"); }
  ps("\r\nway back:"); nb=0; m=0;
  for(i=-1;i<n&&m<110;i++){ uint4 v=i<0?ip:st[i]; int4 k; if(v<0x10000||v>0x7fff0000)continue;
    if(!((F3)K("VirtualQuery"))(v,(int4)mbi,28)||mbi[4]!=0x1000||mbi[6]!=0x1000000||!(mbi[5]&0xf0))continue;    /* only code of a program or dll */
    if(i>=0&&((uint1*)v)[-5]!=0xe8&&((uint1*)v)[-2]!=0xff&&((uint1*)v)[-3]!=0xff&&((uint1*)v)[-6]!=0xff&&((uint1*)v)[-7]!=0xff&&((uint1*)v)[-1]!=0xd0)continue;
    for(k=0;k<nb&&base[k]!=mbi[1];k++); if(k==nb&&nb<12)base[nb++]=mbi[1]; ps(m%8?" ":"\r\n  "); if(k<12){ if(mbi[1]!=0x400000){buf[bn++]='A'+k;buf[bn++]='+';px(v-mbi[1]);} else px(v);} else px(v); m++; }
  for(i=0;i<nb;i++){ ps("\r\n  "); buf[bn++]='A'+i; ps(" = "); if(((F3)K("GetModuleFileNameA"))(base[i],(int4)name,290))ps(name); }
  ps("\r\n\r\n");
  f=((F7)K("CreateFileA"))((int4)file,0x40000000,3,0,4,0x80,0); if(f==-1)return; ((int4(__stdcall*)(int4,int4,int4,int4))K("SetFilePointer"))(f,0,0,2); ((F5)K("WriteFile"))(f,(int4)buf,bn,(int4)&w,0); ((F1)K("CloseHandle"))(f);
}
static int4 __stdcall watch(int4 x)
{
  int4 was=-1,since=0;
  for(;;){ ((F1)K("Sleep"))(500); if(beat!=was){was=beat;since=0;continue;} since++; if(since==16||since==40||since==90){
      int4 g=Get_ShlGlobals(),h=g?*(int4*)(g+0x540):0,r=0; if(h&&((F7)((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"user32.dll"),(int4)"SendMessageTimeoutA"))(h,0,0,0,2,1500,(int4)&r)){since=0;continue;}   /* only idle */
      if(wrote<6){wrote++;report();} } }
  return 0;
}
void __cdecl dlx_guard_init(void)
{
  int4 p,n,t; char *s="freeze log.txt"; k32=((F1)IAT(0x5a70d8))((int4)"kernel32.dll"); tick=(F0)K("GetTickCount"); p=((F0)K("GetCurrentProcess"))();
  n=((F3)K("GetModuleFileNameA"))(0,(int4)file,270); while(n>0&&file[n-1]!='\\')n--; while(*s)file[n++]=*s++; file[n]=0;
  if(!((F7)K("DuplicateHandle"))(p,((F0)K("GetCurrentThread"))(),p,(int4)&mainthread,0,0,2))return;
  dlx_note("start",0); ((F6)K("CreateThread"))(0,0x20000,(int4)watch,0,0,(int4)&t);
}

/* a start that never got to the end leaves a small file behind: the next start goes without the wide scenes */
int4 dlx_nowide; static char mark[300]; static int4 begun,ran;
static void markname(void){ int4 n=0,i; char *s="wide scenes off (51).txt"; for(i=0;file[i];i++)if(file[i]=='\\')n=i+1; for(i=0;i<n;i++)mark[i]=file[i]; while(*s)mark[n++]=*s++; mark[n]=0; }
int4 __cdecl dlx_begin(void)                                         /* before the first sides are read; 0 = leave them out */
{
  int4 f; if(begun)return !dlx_nowide; begun=1; markname(); if(((F1)K("GetFileAttributesA"))((int4)mark)!=-1){dlx_nowide=1;dlx_note("wide scenes off",0);return 0;}
  if(ran)return 1;                                                    /* the game already runs (it began on the desktop): nothing to watch */
  f=((F7)K("CreateFileA"))((int4)mark,0x40000000,0,0,2,0x80,0); if(f!=-1){ char *s="The last start did not get to the end, so the wide scenes are off.\r\nDelete this file to try them again.\r\n"; int4 n=0,w; while(s[n])n++; ((F5)K("WriteFile"))(f,(int4)s,n,(int4)&w,0); ((F1)K("CloseHandle"))(f); }
  return 1;
}
void __cdecl dlx_started(void)                                       /* the game runs */
{ ran=1; if(begun)((F1)K("DeleteFileA"))((int4)mark); }                 /* also after a start without them: the next one tries again */
