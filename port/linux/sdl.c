/* PETZ DELUXE on Linux (and anything else that has SDL2):  petzdeluxe [GAMEFOLDER] */
#include <SDL.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "plat.h"
static SDL_Window *win; static SDL_Renderer *ren; static SDL_Texture *tex; static int tw,th; static SDL_AudioDeviceID snd; static HEvent q[256]; static int qa,qn;
void plat_log(const char *f,...){ va_list a; va_start(a,f); vfprintf(stderr,f,a); fputc('\n',stderr); va_end(a); }
void plat_size(int *wh){ SDL_GetRendererOutputSize(ren,wh,wh+1); }
int plat_ask(int w){ return 0; }
void plat_saved(const char *f){ plat_log("for the player: %s",f); } void plat_pick(const char *k){ plat_log("choose: %s",k); } int plat_picked(char *o,int n){ return 1; }
void plat_present(uint32_t *px,int w,int h){ if(w!=tw||h!=th){ if(tex)SDL_DestroyTexture(tex); tex=SDL_CreateTexture(ren,SDL_PIXELFORMAT_RGB888,SDL_TEXTUREACCESS_STREAMING,w,h); tw=w;th=h; } { extern int sky_on(void); extern void sky_paint(uint32_t*,int,int,int,unsigned,int); static uint32_t *own; static int room; if(sky_on()){ if(room<w*h){ room=w*h; free(own); own=malloc((size_t)room*4); } if(own){ memcpy(own,px,(size_t)w*h*4); sky_paint(own,w,w,h,SDL_GetTicks(),0); px=own; } } } SDL_UpdateTexture(tex,0,px,w*4); SDL_RenderClear(ren); SDL_RenderCopy(ren,tex,0,0); SDL_RenderPresent(ren); }
int plat_audio(int16_t *s,int n){ if(!snd)return 0; if(s)SDL_QueueAudio(snd,s,n*4); { int r=2205-(int)SDL_GetQueuedAudioSize(snd)/4; return r<0?0:r; } }
static void add(int t,int a,int b,int c){ if(qn<256){ HEvent *e=&q[(qa+qn++)&255]; e->type=t;e->a=a;e->b=b;e->c=c; } }
static int vk(SDL_Keycode k)
{ if(k>='a'&&k<='z')return k-32; if(k>='0'&&k<='9'||k==' '||k==27||k==13||k==8||k==9)return k; if(k>=SDLK_F1&&k<=SDLK_F12)return 0x70+(k-SDLK_F1);
  switch(k){ case SDLK_DELETE: return 46; case SDLK_LEFT: return 37; case SDLK_UP: return 38; case SDLK_RIGHT: return 39; case SDLK_DOWN: return 40; case SDLK_HOME: return 36; case SDLK_END: return 35; case SDLK_PAGEUP: return 33; case SDLK_PAGEDOWN: return 34; case SDLK_LSHIFT: case SDLK_RSHIFT: return 16; case SDLK_LCTRL: case SDLK_RCTRL: return 17; case SDLK_LALT: case SDLK_RALT: return 18; case SDLK_KP_ENTER: return 13; } return 0; }
int plat_event(HEvent *o)
{ SDL_Event e; while(qn<200&&SDL_PollEvent(&e))switch(e.type){
    case SDL_QUIT: exit(0); case SDL_MOUSEMOTION: add(1,e.motion.x,e.motion.y,(e.motion.state&1)|(e.motion.state&4?2:0)); break;
    case SDL_MOUSEBUTTONDOWN: case SDL_MOUSEBUTTONUP: if(e.button.button==1||e.button.button==3)add(e.type==SDL_MOUSEBUTTONDOWN?2:3,e.button.x,e.button.y,e.button.button==1?1:2); break;
    case SDL_MOUSEWHEEL: { int x,y; SDL_GetMouseState(&x,&y); add(4,x,y,e.wheel.y*120); break; }
    case SDL_KEYDOWN: { int k=vk(e.key.keysym.sym); if(e.key.keysym.sym==SDLK_F11||k==13&&(e.key.keysym.mod&KMOD_ALT)){ SDL_SetWindowFullscreen(win,SDL_GetWindowFlags(win)&SDL_WINDOW_FULLSCREEN_DESKTOP?0:SDL_WINDOW_FULLSCREEN_DESKTOP); break; } if(k)add(5,k,0,0); if(k==8||k==13||k==27)add(7,k,0,0); break; }
    case SDL_KEYUP: { int k=vk(e.key.keysym.sym); if(k)add(6,k,0,0); break; }
    case SDL_TEXTINPUT: { unsigned char *s=(unsigned char*)e.text.text; for(;*s;s++){ int c=*s; if(c>=0xc2&&c<=0xc3&&s[1])c=(c&3)<<6|(*++s&63); else if(c>=128)continue; add(7,c,0,0); } break; }
    case SDL_WINDOWEVENT: if(e.window.event==SDL_WINDOWEVENT_SIZE_CHANGED){ int s[2]; plat_size(s); add(8,s[0],s[1],0); } break; }
  if(!qn)return 0; *o=q[qa&255]; qa++;qn--; return 1; }
int main(int c,char **v)
{ char me[1000],sys[1100],user[1100],game[1000]; ssize_t n=readlink("/proc/self/exe",me,sizeof me-1); me[n<0?0:n]=0; if(strrchr(me,'/'))*strrchr(me,'/')=0; snprintf(sys,sizeof sys,"%s/system",me); snprintf(game,sizeof game,"%s",c>1?v[1]:"."); snprintf(user,sizeof user,"%s/Phone",game);
  { char p[1100]; snprintf(p,sizeof p,"%s/Petz 5.exe",game); if(access(p,R_OK)){ fprintf(stderr,"petzdeluxe GAMEFOLDER - your own Petz Deluxe folder, with \"Petz 5.exe\" in it\n"); return 1; } }
  if(SDL_Init(SDL_INIT_VIDEO|SDL_INIT_AUDIO)){ fprintf(stderr,"%s\n",SDL_GetError()); return 1; } win=SDL_CreateWindow("Petz Deluxe",SDL_WINDOWPOS_CENTERED,SDL_WINDOWPOS_CENTERED,1366,768,SDL_WINDOW_RESIZABLE); ren=SDL_CreateRenderer(win,-1,SDL_RENDERER_PRESENTVSYNC); if(!ren)ren=SDL_CreateRenderer(win,-1,SDL_RENDERER_SOFTWARE);
  { SDL_AudioSpec w={0}; w.freq=22050;w.format=AUDIO_S16SYS;w.channels=2;w.samples=512; snd=SDL_OpenAudioDevice(0,0,&w,0,0); if(snd)SDL_PauseAudioDevice(snd,0); } SDL_StartTextInput(); return host_run(game,sys,user,"Petz 5.exe"); }
