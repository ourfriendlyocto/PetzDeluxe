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
void plat_present(uint32_t *px,int w,int h){ if(w!=lw||h!=lh){ free(last); last=malloc(w*h*4); lw=w;lh=h; } memcpy(last,px,w*h*4); { extern int sky_on(void); extern void sky_paint(uint32_t*,int,int,int,unsigned,int); if(sky_on()&&!getenv("NOSKY"))sky_paint(last,w,w,h,(unsigned)ms(),0); } frames++; }
static void shot(int n){ char p[80]; int i; sprintf(p,"/tmp/port%d.ppm",n); FILE *f=fopen(p,"wb"); if(!f||!last)return; fprintf(f,"P6 %d %d 255\n",lw,lh); for(i=0;i<lw*lh;i++){ uint8_t c[3]={last[i]>>16,last[i]>>8,last[i]}; fwrite(c,1,3,f); } fclose(f); plat_log("picture %s, %d frames so far",p,frames); }
/* event 105 a: hunt the thing at dlx_aim (address a): press where it is, hold a moment, let go */
static uint32_t aimat; static int lastx,lasty;
static int hunt(HEvent *e)
{ static long when; static int down,step; static int seen; int32_t *q; if(!aimat)return 0; q=(int32_t*)(host_ram()+aimat);
  if(down){ if(ms()<when)return 0; down=0; when=ms()+90; e->type=3;e->a=lastx;e->b=lasty;e->c=1; return 1; }
  if(ms()<when||!q[0]||q[3]==seen)return 0;
  if(!step){ lastx=q[1]*(H/768.);lasty=q[2]*(H/768.); if(lasty<20||lasty>H-20)return 0; e->type=1;e->a=lastx;e->b=lasty;e->c=0; step=1; return 1; }
  step=0; seen=q[3]; plat_log("press %d %d",lastx,lasty); e->type=2;e->a=lastx;e->b=lasty;e->c=1; down=1; when=ms()+350; return 1; }
int plat_event(HEvent *e)
{ if(hunt(e))return 1; long t=ms(); for(;;){ if(at<0){ long m; char li[400]; if(!ev)return 0; { long was=ftell(ev); if(!fgets(li,sizeof li,ev)||!strchr(li,10)){ clearerr(ev); fseek(ev,was,SEEK_SET); return 0; } } *say=0; if(sscanf(li,"%ld %u %u %u %u %299[^\n]",&m,&next.type,&next.a,&next.b,&next.c,say)<5)continue; at=m; } if(t<at)return 0; at=-1; if(next.type==104){ strcpy((char*)host_ram()+next.a,say); continue; } if(next.type==100){ shot(next.a); continue; } 
#if defined PROFILE || defined SAMPLE
    { extern void prof(int); if(next.type==102){ prof(1); continue; } if(next.type==103){ prof(0); continue; } }
#endif
    if(next.type==105){ aimat=next.a; continue; }
    if(next.type==101)exit(0); *e=next; return 1; } }
void plat_size(int *wh){ wh[0]=W;wh[1]=H; }
int plat_ask(int w){ return w==0?150<<16|24:w==1?!getenv("NOPHONE"):0; }
void plat_saved(const char *f){ plat_log("for the player: %s",f); } void plat_pick(const char *k){ plat_log("choose: %s",k); } int plat_picked(char *o,int n){ char *e=getenv("PICK"); if(!e)return 1; snprintf(o,n,"%s",e); return 2; }
/* sound at its real speed, kept in /tmp/port.raw (22050, 16 bit, stereo) */
int plat_audio(int16_t *s,int n){ static FILE *f; static long made; long due=ms()*22050L/1000+2205-made; if(due>4410){ made+=due-2205; due=2205; } if(!s)return due<0?0:(int)due; if(!f)f=fopen("/tmp/port.raw","wb"); if(f)fwrite(s,4,n,f); made+=n; return 0; }
int main(int c,char **v){ signal(SIGUSR1,(void(*)(int))host_where); clock_gettime(CLOCK_MONOTONIC,&s0); if(c<5){ puts("test GAMEFOLDER SYSTEMFOLDER USERFOLDER EXE [events]"); return 1; } if(c>5)ev=fopen(v[5],"r"); return host_run(v[1],v[2],v[3],v[4]); }
