/* PETZ DELUXE - runs the game without Windows.
   The game (and the breeds and toyz, which are small programs too) is made for the processors of 2002 PCs. Here its instructions are carried
   out by a translator (Unicorn), so any 64-bit phone or computer will do. The game sees 1.3 GB of its own memory; everything it wants from
   Windows is answered by guest/petzsys.dll, which only needs the calls of calls.h. */
#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <unistd.h>
#include <fcntl.h>
#include <dirent.h>
#include <errno.h>
#include <time.h>
#include <sys/stat.h>
#include <sys/mman.h>
#include <unicorn/unicorn.h>
#include "../calls.h"
#include "plat.h"
uint32_t gfx_native(uint8_t *g,uint32_t what,uint8_t *p,uint32_t n,uint32_t v); void gfx_draw(uint8_t *g,const HDraw *d); void gfx_view(uint8_t *g,const HView *v);
int pic_open(const char *path,HImg *o); void pic_get(unsigned k,unsigned f,void *o); void pic_close(unsigned k); void pic_scale(uint8_t *d,const uint8_t *s,const HScale *z);
#define RAM 0x54000000u
static uint8_t *ram; static uc_engine *uc; static char root[1024],sysdir[1024],userdir[1024]; static int leaving,exitcode;
#define G(a) (ram+(uint32_t)(a))
static uint32_t reg(int r){ uint32_t v=0; uc_reg_read(uc,r,&v); return v; }
static void setreg(int r,uint32_t v){ uc_reg_write(uc,r,&v); }
/* ---- file names: C:\Petz\... = the game's folder, C:\System = our own files, C:\User = what belongs to the player; big and small letters are the same ---- */
static int find_case(char *dir,const char *name,char *out,size_t n)
{
  char p[2300]; struct stat s; snprintf(p,sizeof p,"%s/%s",dir,name); if(!stat(p,&s)){ snprintf(out,n,"%s",p); return 1; }
  DIR *d=opendir(dir); struct dirent *e; if(d){ while((e=readdir(d)))if(!strcasecmp(e->d_name,name)){ snprintf(out,n,"%s/%s",dir,e->d_name); closedir(d); return 1; } closedir(d); } snprintf(out,n,"%s",p); return 0;
}
static int resolve(const char *in,char *out,size_t n)
{
  char cur[2300],part[600]; const char *p=in; if(p[0]&&p[1]==':')p+=2; while(*p=='\\'||*p=='/')p++;
  #define TOP(w,dir) if(!strncasecmp(p,w,strlen(w))&&(!p[strlen(w)]||p[strlen(w)]=='\\'||p[strlen(w)]=='/')){ snprintf(cur,sizeof cur,"%s",dir); p+=strlen(w); goto go; }
  TOP("Petz",root) TOP("System",sysdir) TOP("User",userdir) snprintf(out,n,"/nowhere"); return 0;
  go: while(*p){ size_t k=0; while(*p=='\\'||*p=='/')p++; while(*p&&*p!='\\'&&*p!='/'&&k<sizeof part-1)part[k++]=*p++; part[k]=0; if(!k||!strcmp(part,"."))continue; if(!strcmp(part,"..")){ char *s=strrchr(cur,'/'); if(s)*s=0; continue; } char nx[2300]; find_case(cur,part,nx,sizeof nx); memcpy(cur,nx,sizeof cur); }
  snprintf(out,n,"%s",cur); return 1;
}
static uint32_t dostat(const char *p,HStat *o){ struct stat s; if(stat(p,&s))return 0; o->size=s.st_size>0xffffffffLL?0xffffffffu:(uint32_t)s.st_size; o->attr=S_ISDIR(s.st_mode)?16:32; o->mtime=s.st_mtime;o->ctime=s.st_ctime;o->atime=s.st_atime; return 1; }
static struct { DIR *d; char path[2300]; } lists[64];
static uint64_t micros(void){ struct timespec t; clock_gettime(CLOCK_MONOTONIC,&t); return t.tv_sec*1000000ull+t.tv_nsec/1000; }
static uint64_t t0;
static void fsbase(uint32_t base)                                      /* where fs:[0] is (Windows keeps things about a thread there) */
{
  uint32_t lim=0xfffff; uint64_t *g=(uint64_t*)G(0x1000); 
  #define SEG(base,lim,acc,fl) ((uint64_t)((lim)&0xffff)|(uint64_t)((base)&0xffffff)<<16|(uint64_t)(acc)<<40|(uint64_t)((lim)>>16&15)<<48|(uint64_t)(fl)<<52|(uint64_t)((base)>>24)<<56)
  g[0]=0; g[1]=SEG(0,lim,0x9b,0xc); g[2]=SEG(0,lim,0x93,0xc); g[3]=SEG(base,lim,0x93,0xc); uc_x86_mmr m={0,0x1000,31,0}; uc_reg_write(uc,UC_X86_REG_GDTR,&m);
  setreg(UC_X86_REG_FS,0); setreg(UC_X86_REG_FS,0x18);
}
static void hook_int_(uc_engine *u,uint32_t no,void *x)
{
  uint32_t a[6]; static const int R[]={UC_X86_REG_EAX,UC_X86_REG_EBX,UC_X86_REG_ECX,UC_X86_REG_EDX,UC_X86_REG_ESI,UC_X86_REG_EDI}; int i; for(i=0;i<6;i++)a[i]=reg(R[i]); uint32_t r=0; char p[2300],q[2300]; struct tm tm; time_t t;
  if(no!=0x80){ plat_log("interrupt %x at %x",no,reg(UC_X86_REG_EIP)); leaving=1; exitcode=99; uc_emu_stop(u); return; }
  switch(a[0]){
  case H_LOG: plat_log("%s",(char*)G(a[1])); break; case H_EXIT: exitcode=a[1]; leaving=1; uc_emu_stop(u); break;
  case H_OPEN: resolve((char*)G(a[1]),p,sizeof p); if(getenv("PT"))plat_log("open %s -> %s how %u",(char*)G(a[1]),p,a[2]); { struct stat s; if(!stat(p,&s)&&S_ISDIR(s.st_mode)){ r=-1; break; } } r=open(p,a[2]==0?O_RDONLY:a[2]==1?O_RDWR:O_RDWR|O_CREAT|O_TRUNC,0666); break;
  case H_READ: r=read(a[1],G(a[2]),a[3]); break; case H_WRITE: r=write(a[1],G(a[2]),a[3]); break; case H_SEEK: r=(uint32_t)lseek(a[1],(int32_t)a[2],a[3]); break; case H_CLOSE: r=close(a[1]); break; case H_TRUNC: r=ftruncate(a[1],a[2]); break;
  case H_STAT: if(getenv("PT"))plat_log("stat %s",(char*)G(a[1])); r=resolve((char*)G(a[1]),p,sizeof p)&&dostat(p,(HStat*)G(a[2])); break;
  case H_LIST: r=-1; if(resolve((char*)G(a[1]),p,sizeof p))for(i=0;i<64;i++)if(!lists[i].d){ if((lists[i].d=opendir(p))){ snprintf(lists[i].path,sizeof lists[i].path,"%s",p); r=i; } break; } break;
  case H_LISTNEXT: { struct dirent *e=a[1]<64&&lists[a[1]].d?readdir(lists[a[1]].d):0; if(e){ snprintf((char*)G(a[2]),260,"%s",e->d_name); snprintf(q,sizeof q,"%.1900s/%.300s",lists[a[1]].path,e->d_name); memset(G(a[3]),0,sizeof(HStat)); dostat(q,(HStat*)G(a[3])); r=1; } break; }
  case H_LISTEND: if(a[1]<64&&lists[a[1]].d){ closedir(lists[a[1]].d); lists[a[1]].d=0; } break;
  case H_MKDIR: resolve((char*)G(a[1]),p,sizeof p); r=!mkdir(p,0777); break; case H_UNLINK: resolve((char*)G(a[1]),p,sizeof p); r=!unlink(p); break; case H_RMDIR: resolve((char*)G(a[1]),p,sizeof p); r=!rmdir(p); break;
  case H_RENAME: resolve((char*)G(a[1]),p,sizeof p); resolve((char*)G(a[2]),q,sizeof q); r=!rename(p,q); break;
  case H_TICKS: r=(uint32_t)((micros()-t0)/1000)+60000; break; case H_MICROS: *(uint64_t*)G(a[1])=micros()-t0; break;
  case H_TIME: t=a[1]?(time_t)a[1]:time(0); if(a[3])gmtime_r(&t,&tm); else localtime_r(&t,&tm); { int32_t *o=(int32_t*)G(a[2]); o[0]=tm.tm_year+1900;o[1]=tm.tm_mon+1;o[2]=tm.tm_mday;o[3]=tm.tm_hour;o[4]=tm.tm_min;o[5]=tm.tm_sec;o[6]=tm.tm_wday;o[7]=(int32_t)tm.tm_gmtoff; } r=(uint32_t)t; break;
  case H_SLEEP: usleep(a[1]*1000); break; case H_PRESENT: plat_present((uint32_t*)G(a[1]),a[2],a[3]); break; case H_EVENT: r=plat_event((HEvent*)G(a[1])); break; case H_SIZE: plat_size((int*)G(a[1])); break;
  case H_AUDIO: r=plat_audio((int16_t*)G(a[1]),a[2]); break; case H_FSBASE: fsbase(a[1]); break; case H_COPY: memmove(G(a[1]),G(a[2]),a[3]); break; case H_FILL: { uint32_t *d=(uint32_t*)G(a[1]),n=a[3],v=a[2]; while(n--)*d++=v; break; }
  case H_IMG: r=resolve((char*)G(a[1]),p,sizeof p)&&pic_open(p,(HImg*)G(a[2])); break; case H_IMGPIX: pic_get(a[1],a[2],G(a[3])); break; case H_IMGEND: pic_close(a[1]); break; case H_SCALE: { HScale *z=(HScale*)G(a[1]); pic_scale(G(z->dst),G(z->src),z); break; }
  case H_DRAW: gfx_draw(ram,(HDraw*)G(a[1])); break; case H_VIEW: gfx_view(ram,(HView*)G(a[1])); break;
  case H_NEWCODE: { uc_err z=uc_ctl_remove_cache(uc,(uint64_t)a[1],(uint64_t)a[1]+a[2]); if(z)plat_log("forget: %s",uc_strerror(z)); break; }
  case H_FREED: uc_ctl_remove_cache(uc,(uint64_t)a[1],(uint64_t)a[1]+a[2]); if(madvise(G(a[1]),a[2],MADV_DONTNEED))memset(G(a[1]),0,a[2]); break;
  case H_NATIVE: if(a[1]==10){ resolve((char*)G(a[2]),p,sizeof p); plat_saved(p); r=1; break; }      /* a file was made (or will be in a moment) that the player wants to have outside the game */
    if(a[1]==11){ plat_pick((char*)G(a[2])); r=1; break; }                /* choose a file of the phone: "*.png;*.bmp" */
    if(a[1]==12){ char *o=(char*)G(a[2]); char f[300]; int k; r=plat_picked(f,sizeof f); if(r==2){ k=snprintf(o,500,"C:\\Petz\\%s",f); for(;k>=0;k--)if(o[k]=='/')o[k]='\\'; } break; }     /* 0 not yet, 1 nothing chosen, 2 the file is there */
    r=gfx_native(ram,a[1],G(a[2]),a[3],a[4]); break;
  case H_ROOM: r=plat_audio(0,0); break; case H_BLIT: { HBlit *z=(HBlit*)G(a[1]); int k; for(k=0;k<z->rows;k++)memmove(G(z->dst+k*z->dstride),G(z->src+k*z->sstride),z->bytes); break; }
  default: plat_log("unknown call %u",a[0]);
  }
  setreg(UC_X86_REG_EAX,r);
}
#ifdef PROFILE
static uint32_t ptab; static double htime[128]; static int hcalls[128]; static double nowms(void){ struct timespec t; clock_gettime(CLOCK_MONOTONIC,&t); return t.tv_sec*1e3+t.tv_nsec/1e6; }
static void hook_int(uc_engine *u,uint32_t no,void *x){ uint32_t c=reg(UC_X86_REG_EAX)&127; double t=nowms(); hook_int_(u,no,x); if(ptab){ htime[c]+=nowms()-t; hcalls[c]++; } }
#else
#define hook_int hook_int_
#endif
#ifdef PROFILE
static double htime[128]; static int hcalls[128];
static uint32_t cnt[RAM>>4]; static uint32_t ptab; static void hook_pr(uc_engine *u,uint64_t a,uint32_t n,void *x){ if(ptab)cnt[a>>4]+=n; }
void prof(int on){ if(on)ptab=1; else { FILE *f=fopen("/tmp/prof.txt","w"); uint32_t i; ptab=0; for(i=0;i<128;i++)if(htime[i]>5)plat_log("host call %u: %d times, %.0f ms",i,hcalls[i],htime[i]); for(i=0;i<RAM>>4;i++)if(cnt[i])fprintf(f,"%x %u\n",i<<4,cnt[i]); fclose(f); } }
#endif
#ifdef SAMPLE      /* where the time really goes: looks every 2 ms */
#include <pthread.h>
static double htime[128]; static int hcalls[128]; static uint32_t cnt[RAM>>4]; static uint32_t ptab; static volatile uint32_t tick_; static int phases[4]; static uint32_t (*pcnt)[RAM>>4]; static uint32_t runs[0x300000>>0]; static void hook_at(uc_engine *u,uint64_t a,uint32_t n,void *x){ tick_=a; if(ptab&&a>=0x400000&&a<0x700000)runs[a-0x400000]++; } static void *sampler(void *x){ for(;;){ usleep(2000); if(ptab){ static uint32_t ph; if(!ph)ph=getenv("PHASE")?atoi(getenv("PHASE")):1; cnt[tick_>>4]++; if(ph>1){ int k=*(uint32_t*)(ram+ph)&3; static uint32_t (*c3)[RAM>>4]; if(!c3)pcnt=c3=(void*)calloc(4,sizeof *c3); phases[k]++; c3[k][tick_>>4]++; } } } }
void prof(int on){ if(on)ptab=1; else { FILE *f=fopen("/tmp/prof.txt","w"); uint32_t i; ptab=0; for(i=0;i<RAM>>4;i++)if(cnt[i])fprintf(f,"%x %u\n",i<<4,cnt[i]); fclose(f); plat_log("time: %d thinking, %d drawing, %d petz",phases[0],phases[1],phases[2]); if(pcnt)for(int k=0;k<3;k++){ char n[40]; sprintf(n,"/tmp/prof%d.txt",k); f=fopen(n,"w"); for(i=0;i<RAM>>4;i++)if(pcnt[k][i])fprintf(f,"%x %u\n",i<<4,pcnt[k][i]); fclose(f); } f=fopen("/tmp/runs.txt","w"); for(i=0;i<0x300000;i++)if(runs[i]>20)fprintf(f,"%08x %u\n",i+0x400000,runs[i]); fclose(f); } }
#endif
uint8_t *host_ram(void){ return ram; }
static bool hook_bad(uc_engine *u,uc_mem_type ty,uint64_t ad,int size,int64_t v,void *x){ plat_log("memory %s %x at eip %x",ty==UC_MEM_FETCH_UNMAPPED?"run":ty==UC_MEM_WRITE_UNMAPPED?"write":"read",(uint32_t)ad,reg(UC_X86_REG_EIP)); return false; }
static void dump(void)
{ uint32_t e=reg(UC_X86_REG_ESP),b=reg(UC_X86_REG_EBP),i; plat_log("eip %x eax %x ebx %x ecx %x edx %x esi %x edi %x ebp %x esp %x",reg(UC_X86_REG_EIP),reg(UC_X86_REG_EAX),reg(UC_X86_REG_EBX),reg(UC_X86_REG_ECX),reg(UC_X86_REG_EDX),reg(UC_X86_REG_ESI),reg(UC_X86_REG_EDI),b,e); char s[2000]=""; for(i=0;i<48;i++)if(e+i*4<RAM)sprintf(s+strlen(s),"%x ",*(uint32_t*)G(e+i*4)); plat_log("stack %s",s); }
/* the first program part is put into memory here; it loads all the others itself (guest/loader.c) */
static uint32_t loadsys(void)
{
  char p[1200]; snprintf(p,sizeof p,"%s/petzsys.dll",sysdir); FILE *f=fopen(p,"rb"); if(!f)return 0; fseek(f,0,SEEK_END); long n=ftell(f); rewind(f); uint8_t *b=malloc(n); if(fread(b,1,n,f)!=(size_t)n)return 0; fclose(f);
  uint8_t *h=b+*(uint32_t*)(b+0x3c); uint32_t base=*(uint32_t*)(h+0x34),i,k=*(uint16_t*)(h+6); memcpy(G(base),b,*(uint32_t*)(h+0x54)); uint8_t *s=h+24+*(uint16_t*)(h+20); for(i=0;i<k;i++,s+=40)memcpy(G(base+*(uint32_t*)(s+12)),b+*(uint32_t*)(s+20),*(uint32_t*)(s+16)); free(b); return base+*(uint32_t*)(h+0x28);
}
static volatile int asked; void host_where(void){ asked=1; uc_emu_stop(uc); }       /* for tests: where is the game just now? */
int host_run(const char *game,const char *sys,const char *user,const char *exe)
{
  uc_hook h1,h2; uc_err e; uint32_t entry,sp; snprintf(root,sizeof root,"%s",game); snprintf(sysdir,sizeof sysdir,"%s",sys); snprintf(userdir,sizeof userdir,"%s",user); mkdir(user,0777); t0=micros();
  ram=mmap(0,RAM,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_NORESERVE,-1,0); if(ram==MAP_FAILED){ plat_log("no memory"); return 1; }
  if((e=uc_open(UC_ARCH_X86,UC_MODE_32,&uc))){ plat_log("cpu: %s",uc_strerror(e)); return 1; }
  if((e=uc_mem_map_ptr(uc,0x1000,RAM-0x1000,UC_PROT_ALL,ram+0x1000))){ plat_log("map: %s",uc_strerror(e)); return 1; }      /* the first 4 KB stay empty: a zero pointer is noticed */
  uc_hook_add(uc,&h1,UC_HOOK_INTR,hook_int,0,1,0); uc_hook_add(uc,&h2,UC_HOOK_MEM_UNMAPPED,hook_bad,0,1,0); fsbase(0); setreg(UC_X86_REG_CS,0x8); setreg(UC_X86_REG_SS,0x10); setreg(UC_X86_REG_DS,0x10); setreg(UC_X86_REG_ES,0x10); setreg(UC_X86_REG_GS,0);
  
#ifdef PROFILE
  { uc_hook h3; uc_hook_add(uc,&h3,UC_HOOK_BLOCK,hook_pr,0,1,0); }
#endif
  if(!(entry=loadsys())){ plat_log("petzsys.dll is missing"); return 1; } sp=0x3ffff0; strcpy((char*)G(0x2000),exe); *(uint32_t*)G(sp)=0x2000; sp-=4; *(uint32_t*)G(sp)=0; setreg(UC_X86_REG_ESP,sp);
#ifdef SAMPLE
  { pthread_t t; pthread_create(&t,0,sampler,0); uc_hook h4; uc_hook_add(uc,&h4,UC_HOOK_BLOCK,hook_at,0,1,0); }
#endif
  while(!leaving){ e=uc_emu_start(uc,entry,0,0,0); if(leaving)break; 
    if(asked){ asked=0; dump(); }
    if(e){ plat_log("stopped: %s",uc_strerror(e)); dump(); return 2; } entry=reg(UC_X86_REG_EIP); if(!entry)break; }
  if(exitcode==99)dump(); plat_log("the game ended (%d)",exitcode); return exitcode;
}
