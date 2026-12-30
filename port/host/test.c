/* for trying things out without a screen: the picture goes to files, the mouse and keys come from a list "ms type a b c" */
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <signal.h>
#include "plat.h"
void host_where(void);
static FILE *ev; static int W=1500,H=830,shots; __attribute__((constructor)) static void window(void){ if(getenv("PW"))W=atoi(getenv("PW")); if(getenv("PH"))H=atoi(getenv("PH")); } static HEvent next; static long at=-1; static struct timespec s0; static uint32_t *last; static char say[300]; static int lw,lh,frames;
static long ms(void){ struct timespec t; clock_gettime(CLOCK_MONOTONIC,&t); return (t.tv_sec-s0.tv_sec)*1000+(t.tv_nsec-s0.tv_nsec)/1000000; }
void plat_log(const char *f,...){ va_list a; va_start(a,f); fprintf(stderr,"[%6ld] ",ms()); vfprintf(stderr,f,a); fputc('\n',stderr); va_end(a); }
void plat_present(uint32_t *px,int w,int h){ if(w!=lw||h!=lh){ free(last); last=malloc(w*h*4); lw=w;lh=h; } memcpy(last,px,w*h*4); frames++; }
static void shot(int n){ char p[80]; int i; sprintf(p,"/tmp/port%d.ppm",n); FILE *f=fopen(p,"wb"); if(!f||!last)return; fprintf(f,"P6 %d %d 255\n",lw,lh); for(i=0;i<lw*lh;i++){ uint8_t c[3]={last[i]>>16,last[i]>>8,last[i]}; fwrite(c,1,3,f); } fclose(f); plat_log("picture %s, %d frames so far",p,frames); }
int plat_event(HEvent *e)
{ long t=ms(); for(;;){ if(at<0){ long m; char li[400]; if(!ev)return 0; { long was=ftell(ev); if(!fgets(li,sizeof li,ev)||!strchr(li,10)){ clearerr(ev); fseek(ev,was,SEEK_SET); return 0; } } *say=0; if(sscanf(li,"%ld %u %u %u %u %299[^\n]",&m,&next.type,&next.a,&next.b,&next.c,say)<5)continue; at=m; } if(t<at)return 0; at=-1; if(next.type==104){ strcpy((char*)host_ram()+next.a,say); continue; } if(next.type==100){ shot(next.a); continue; } 
#ifdef PROFILE
    { extern void prof(int); if(next.type==102){ prof(1); continue; } if(next.type==103){ prof(0); continue; } }
#endif
    if(next.type==101)exit(0); *e=next; return 1; } }
void plat_size(int *wh){ wh[0]=W;wh[1]=H; }
/* sound at its real speed, kept in /tmp/port.raw (22050, 16 bit, stereo) */
int plat_audio(int16_t *s,int n){ static FILE *f; static long made; long due=ms()*22050L/1000+2205-made; if(due>4410){ made+=due-2205; due=2205; } if(!s)return due<0?0:(int)due; if(!f)f=fopen("/tmp/port.raw","wb"); if(f)fwrite(s,4,n,f); made+=n; return 0; }
int main(int c,char **v){ signal(SIGUSR1,(void(*)(int))host_where); clock_gettime(CLOCK_MONOTONIC,&s0); if(c<5){ puts("test GAMEFOLDER SYSTEMFOLDER USERFOLDER EXE [events]"); return 1; } if(c>5)ev=fopen(v[5],"r"); return host_run(v[1],v[2],v[3],v[4]); }
