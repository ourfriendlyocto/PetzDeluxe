/* PETZ DELUXE on Android: picture, fingers, keys and sound for host/host.c */
#include <jni.h>
#include <android/log.h>
#include <android/native_window_jni.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "plat.h"
static pthread_mutex_t mw=PTHREAD_MUTEX_INITIALIZER,me=PTHREAD_MUTEX_INITIALIZER,ma=PTHREAD_MUTEX_INITIALIZER; static pthread_cond_t awake=PTHREAD_COND_INITIALIZER;
static ANativeWindow *win; static int W=1280,H=720,paused; static FILE *lf;
static long now(void){ struct timespec t; clock_gettime(CLOCK_MONOTONIC,&t); return t.tv_sec*1000+t.tv_nsec/1000000; }
void plat_log(const char *f,...){ char b[1200]; va_list a; va_start(a,f); vsnprintf(b,sizeof b,f,a); va_end(a); __android_log_write(ANDROID_LOG_INFO,"PetzDeluxe",b); if(lf){ fprintf(lf,"%s\n",b); fflush(lf); } }
/* the finished picture is handed over; another thread brings it to the screen, with the weather over it.  So the game never waits for the
   screen, and rain falls smoothly even while the game itself is busy. */
extern int sky_on(void),sky_moves(void); extern void sky_paint(uint32_t*,int,int,int,unsigned,int);
static pthread_mutex_t mp=PTHREAD_MUTEX_INITIALIZER; static pthread_cond_t cw=PTHREAD_COND_INITIALIZER; typedef struct { uint32_t *px; int w,h,room; } Pic; static Pic back_,pend_,front_; static int fresh,again,shower;
static void swapp(Pic *a,Pic *b){ Pic t=*a; *a=*b; *b=t; }
static void show(ANativeWindow *z)
{ ANativeWindow_Buffer b; int x,y,wet=sky_on(); Pic *p=&front_; if(!p->px)return; ANativeWindow_setBuffersGeometry(z,p->w,p->h,WINDOW_FORMAT_RGBX_8888); if(ANativeWindow_lock(z,&b,0))return;
  for(y=0;y<p->h&&y<b.height;y++){ uint32_t *d=(uint32_t*)b.bits+(size_t)y*b.stride,*s=p->px+(size_t)y*p->w; int n=p->w<b.width?p->w:b.width; for(x=0;x<n;x++){ uint32_t v=s[x]; d[x]=(v&0xff00ff00)|(v>>16&255)|(v&255)<<16; } }
  if(wet)sky_paint((uint32_t*)b.bits,b.stride,p->w<b.width?p->w:b.width,p->h<b.height?p->h:b.height,(unsigned)now(),1); ANativeWindow_unlockAndPost(z); }
static void *shows(void *u)
{ for(;;){ ANativeWindow *z; pthread_mutex_lock(&mw); while(!fresh&&!again){ if(win&&front_.px&&!paused&&sky_moves()){ struct timespec t; clock_gettime(CLOCK_REALTIME,&t); t.tv_nsec+=12000000; if(t.tv_nsec>999999999){ t.tv_nsec-=1000000000; t.tv_sec++; } if(pthread_cond_timedwait(&cw,&mw,&t))break; } else pthread_cond_wait(&cw,&mw); }
    if(fresh)swapp(&pend_,&front_); fresh=again=0; pthread_mutex_unlock(&mw); pthread_mutex_lock(&mp); z=win; if(z)show(z); pthread_mutex_unlock(&mp); if(!z&&!fresh){ struct timespec t={0,8000000}; nanosleep(&t,0); } } return 0; }
void plat_present(uint32_t *px,int w,int h)
{ pthread_t t; if(back_.room<w*h){ free(back_.px); back_.px=malloc((size_t)w*h*4); back_.room=back_.px?w*h:0; if(!back_.px)return; } back_.w=w;back_.h=h; memcpy(back_.px,px,(size_t)w*h*4);
  pthread_mutex_lock(&mw); swapp(&back_,&pend_); fresh=1; if(!shower)shower=!pthread_create(&t,0,shows,0); pthread_cond_signal(&cw); pthread_mutex_unlock(&mw); }
void plat_size(int *wh){ wh[0]=W;wh[1]=H; }
/* what only Java can do: the place beside the buttons, files for the player, files of the phone */
static JNIEnv *game; static jclass java; static int cornerxy; static char got[300]; static int state;
int plat_ask(int what){ return what==0?cornerxy:what==1||what==2?1:0; }
static void tell(const char *how,const char *text){ jmethodID m; jstring s; if(!game)return; m=(*game)->GetStaticMethodID(game,java,how,"(Ljava/lang/String;)V"); if(!m){ (*game)->ExceptionClear(game); return; } s=(*game)->NewStringUTF(game,text); if(s)(*game)->CallStaticVoidMethod(game,java,m,s); if((*game)->ExceptionCheck(game))(*game)->ExceptionClear(game); if(s)(*game)->DeleteLocalRef(game,s); }
void plat_saved(const char *path){ tell("saved",path); } void plat_pick(const char *kinds){ pthread_mutex_lock(&me); state=0; pthread_mutex_unlock(&me); tell("pick",kinds); }
int plat_picked(char *o,int room){ int r; pthread_mutex_lock(&me); r=state; if(r==2)snprintf(o,room,"%s",got); if(r)state=0; pthread_mutex_unlock(&me); return r; }
/* a quick tap is over before the game has looked: a pressed button stays down for a moment */
static HEvent q[256]; static int qa,qn; static long hold;
static void add(int t,int a,int b,int c){ pthread_mutex_lock(&me); if(qn&&t==1&&q[(qa+qn-1)&255].type==1){ HEvent *e=&q[(qa+qn-1)&255]; e->a=a;e->b=b;e->c=c; } else if(qn<256){ HEvent *e=&q[(qa+qn++)&255]; e->type=t;e->a=a;e->b=b;e->c=c; } pthread_mutex_unlock(&me); }
int plat_event(HEvent *e)
{ static long since; int r=0; pthread_mutex_lock(&me); if(paused&&!qn){ if(!since)since=now(); if(now()-since>1500){ while(paused)pthread_cond_wait(&awake,&me); since=0; } } else if(!paused)since=0;
  if(qn&&now()>=hold){ *e=q[qa&255]; qa++;qn--; r=1; if(e->type==2)hold=now()+70; else if(e->type==3||e->type==1&&qn&&q[qa&255].type==2)hold=now()+45; } pthread_mutex_unlock(&me); return r; }
/* sound: the game fills this, Android empties it */
#define RING 8192
static int16_t ring[RING*2]; static unsigned ri,ro; static int want=2205;
int plat_audio(int16_t *s,int n)
{ int r; pthread_mutex_lock(&ma); r=want-(int)(ri-ro); if(r<0||paused)r=0; if(s)while(n--&&ri-ro<RING){ unsigned k=ri++%RING; ring[k*2]=*s++; ring[k*2+1]=*s++; } pthread_mutex_unlock(&ma); return r; }
#define J(t,n) JNIEXPORT t JNICALL Java_org_petzdeluxe_port_Game_##n
J(jint,run)(JNIEnv *v,jclass c,jstring g,jstring s,jstring u,jint w,jint h)
{ const char *a=(*v)->GetStringUTFChars(v,g,0),*b=(*v)->GetStringUTFChars(v,s,0),*d=(*v)->GetStringUTFChars(v,u,0); char p[1200]; W=w;H=h; snprintf(p,sizeof p,"%s/port log.txt",d); lf=fopen(p,"w"); plat_log("window %d x %d",w,h); game=v; java=c; return host_run(a,b,d,"Petz 5.exe"); }
J(void,corner)(JNIEnv *v,jclass c,jint x,jint y){ cornerxy=x<<16|(y&0xffff); }
J(void,picked)(JNIEnv *v,jclass c,jstring n){ const char *t=(*v)->GetStringUTFChars(v,n,0); pthread_mutex_lock(&me); snprintf(got,sizeof got,"%s",t); state=got[0]?2:1; pthread_mutex_unlock(&me); (*v)->ReleaseStringUTFChars(v,n,t); }
J(void,surface)(JNIEnv *v,jclass c,jobject s){ pthread_mutex_lock(&mp); pthread_mutex_lock(&mw); if(win){ ANativeWindow_release(win); win=0; } if(s){ win=ANativeWindow_fromSurface(v,s); again=1; } pthread_cond_signal(&cw); pthread_mutex_unlock(&mw); pthread_mutex_unlock(&mp); }
J(void,event)(JNIEnv *v,jclass c,jint t,jint a,jint b,jint d){ if(t==8){ if(a==W&&b==H)return; W=a;H=b; } add(t,a,b,d); }
J(void,pause)(JNIEnv *v,jclass c,jboolean on){ if(on==paused)return; if(on)add(10,0,0,0); pthread_mutex_lock(&me); paused=on; pthread_cond_broadcast(&awake); pthread_cond_signal(&cw); pthread_mutex_unlock(&me); if(!on)add(11,0,0,0); }
J(void,sound)(JNIEnv *v,jclass c,jshortArray o,jint frames)
{ static int16_t t[4096]; int i,n=frames>2048?2048:frames; pthread_mutex_lock(&ma); for(i=0;i<n;i++){ if(ro!=ri){ unsigned k=ro++%RING; t[i*2]=ring[k*2];t[i*2+1]=ring[k*2+1]; } else t[i*2]=t[i*2+1]=0; } pthread_mutex_unlock(&ma); (*v)->SetShortArrayRegion(v,o,0,n*2,t); }
