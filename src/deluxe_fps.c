#include "petz.h"
extern int4 dlx_w,dlx_h; extern void __cdecl dlx_dirty(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1); extern void __cdecl dlx_mark(int4,int4,int4,int4);
extern int4 dlx_desk; extern int4 __cdecl dlx_desk_hides(int4 *s);
/* PETZ DELUXE - free frame rate.
   The game thinks in steps, 20 a second: animations, moods, speeds and timers are all counted in steps, so the steps stay as they are.
   What is new: a step no longer draws the things that move.  It leaves a snapshot here (dlx_snap, called by XStage::DrawSprites):
   where every sprite is and, for petz and other ball creatures, where each single ball is.  Between two steps the picture is drawn
   as often as wanted, with everything on its way from the last snapshot to the new one.  What the mouse holds follows the mouse itself.
   The main loop's GetMessage is answered here: messages first, then the game's step when it is due, then a picture, then sleep. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F0)(void); typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4);
typedef int4 (__stdcall *F4)(int4,int4,int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4);
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl sub_463ff0(int4 n); extern int4 __cdecl dlx_on(void); extern void __cdecl dlx_cursor(int4 *p);
extern int4 __thiscall sub_48d440(int4 *r); extern int4 __thiscall sub_48d460(int4 *r,int4 i);
extern int4 __thiscall XStage__CopySavePort(int4 *st,int4 *port,int4 *r); extern void __thiscall XDrawPort__XCopyBits(int4 *from,int4 *to,int4 *a,int4 *b,int4 c);
extern bool __cdecl XDrawPort__OpenScreenDrawPort(void); extern bool __cdecl XDrawPort__CloseScreenDrawPort(void);
extern void __thiscall ScriptSprite__Draw(int4*,int4*,int4*,int4*,int4); extern void __thiscall PetSprite__Draw(int4*,int4*,int4*,int4*,int4); extern void __thiscall MouseSprite__Draw(int4*,int4*,int4*,int4*,int4);
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *b,int4 *state);
extern int4 __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4); extern int4 __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);

/* the choices in the settings; 0 = as in 2002 (one picture per step), -1 = the monitor's own rate, -2 = as many as the computer can */
static const int4 RATE[]={0,30,60,75,100,120,144,165,240,-1,-2}; static const char *RNAME[]={"20 (Original)","30","60","75","100","120","144","165","240","Monitor","Unlimited"};
#define NRATE 11
static int4 rate=9,ready; int4 dlx_showfps; int4 dlx_nfps;
static void setup(void)
{ if(ready)return; ready=1; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Rate",&rate,4,3,false); CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe ShowFps",&dlx_showfps,4,3,false); if(rate<0||rate>=NRATE)rate=9; }
int4 __cdecl dlx_rate(void){setup();return rate;}
const char *__cdecl dlx_ratename(int4 i){return RNAME[i<0?0:i>=NRATE?NRATE-1:i];}
int4 __cdecl dlx_ratecount(void){return NRATE;}
/* DELUXE: a menu can change rates while Windows dispatches a message. */
static int4 nextstep,nextpic,lastpic,slow;
static void dlx_reset_clock(void);
static void drop(void);
void __cdecl dlx_setrate(int4 i,int4 show)
{ { extern int4 dlx_scene; extern void __cdecl dlx_scene_leave(int4); if(dlx_scene)dlx_scene_leave(1); } setup(); rate=i<0?0:i>=NRATE?NRATE-1:i; dlx_showfps=show; drop(); dlx_reset_clock(); CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Rate",&rate,4,3); CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe ShowFps",&dlx_showfps,4,3); if(dlx_on())dlx_mark(0,0,124,26); }

/* ---- the clock, in microseconds ---- */
static F1 p_qpc; static long long freq,base; static F5 p_wait; static F0 p_dwm; static int4 hz; static F1 o_getmsg_; static F4 o_getmsg; static F5 p_peek;
static int4 gp(char *dll,char *n){int4 m=((F1)IAT(0x5a70d8))((int4)dll);return m?((F2)IAT(0x5a7114))(m,(int4)n):0;}
static int4 us(void){long long t=0; if(!p_qpc)return 0; p_qpc((int4)&t); t-=base; return (int4)(uint4)(t/freq*1000000+t%freq*1000000/freq);}
static int4 monitorhz(void){ int4 w=*(int4*)(Get_ShlGlobals()+0x540),dc=((F1)IAT(0x5a75f8))(w),v=((F2)IAT(0x5a7044))(dc,116); ((F2)IAT(0x5a7600))(w,dc); return v<24||v>1000?60:v; }

/* ---- snapshots ---- */
#define MAXE 420
#define MAXB 620
#define SLOTS 40
#define SKIP 230                                       /* farther than this in one step: it was put there, it did not walk */
typedef struct { short x,y,z,r; } Ball;
typedef struct { int4 *s,r[4],p[4],d[4],z[4],n,np,slot,pslot,paws[5],shift,fresh,sv[4]; char have,shown,dirty,ball,held,carried,live,kase,kd; } E;
static E *now,*was; static int4 nn,nw; static Ball *pool; static char used[SLOTS*2];
static int4 pend[96][4],npend; static int4 *stage; static int4 steptime,frames,mx,my,pmx,pmy,active;
static int4 STEP=50000; int4 dlx_freeze;
static void drop(void){nn=nw=npend=0;active=0;if(used[0]|1){int4 i;for(i=0;i<SLOTS*2;i++)used[i]=0;}}
static void pending(int4 *r){ int4 i; if(r[0]>=r[2]||r[1]>=r[3])return; if(npend==96){ int4 *q=pend[95]; if(r[0]<q[0])q[0]=r[0];if(r[1]<q[1])q[1]=r[1];if(r[2]>q[2])q[2]=r[2];if(r[3]>q[3])q[3]=r[3]; return; } for(i=0;i<4;i++)pend[npend][i]=r[i]; npend++; }
static int4 slot(void){int4 i;for(i=0;i<SLOTS*2;i++)if(!used[i]){used[i]=1;return i;}return -1;}
/* who draws it: the breeds' files reach the game's function through a jump of their own (jmp [import]) */
static int4 drawer(int4 *s){ int4 f=VT(s,0x74); static int4 seen[8][2],n; int4 i; for(i=0;i<8;i++)if(seen[i][0]==f)return seen[i][1]; i=n++&7; seen[i][1]=*(uint2*)f==0x25ff?**(int4**)(f+2):f; seen[i][0]=f; return seen[i][1]; }
static int4 isball(int4 *s){int4 f=drawer(s);return (f==(int4)PetSprite__Draw||f==(int4)ScriptSprite__Draw||f==(int4)MouseSprite__Draw)&&s[0xc20];}
static void mouse(int4 *x,int4 *y)
{ int4 p[2],g=Get_ShlGlobals(),w=*(int4*)(g+0x540),o[2]={0,0}; ((F1)IAT(0x5a7550))((int4)p); dlx_cursor(p); ((F2)IAT(0x5a7554))(w,(int4)o); *x=p[0]-o[0]-*(int4*)(g+700); *y=p[1]-o[1]-*(int4*)(g+0x2c0); }
static E *find(E *t,int4 n,int4 *s,int4 hint){int4 i,k;if(hint<n&&t[hint].s==s)return &t[hint];for(k=1;k<5;k++){if(hint+k<n&&t[hint+k].s==s)return &t[hint+k];if(hint>=k&&hint-k<n&&t[hint-k].s==s)return &t[hint-k];}for(i=0;i<n;i++)if(t[i].s==s)return &t[i];return 0;}
static void draw(int4 t); static int4 told;

/* may the step leave the drawing to us? */
/* phone: a place does not grow bright slowly when it is entered.  The old painter did that, with the case in the size of 2002, and slowly */
int4 __cdecl dlx_smooth(int4 *st,int4 *list)
{ extern int4 dlx_settings_open,dlx_phone;
  /* The modal settings loop has no intermediate frames. Use the
     original per-step renderer until the main message loop resumes. */
  setup();

  extern int4 __cdecl dlx_isfake(int4);
  if(dlx_settings_open&&!dlx_isfake(dlx_settings_open)||!RATE[rate]||!dlx_on()||!st[2]||!st[3]||(char)st[0x2d]||st[0x2e]!=0x3f800000&&!dlx_phone||!o_getmsg||*(int4*)A(0x6443bc)!=0x3f800000&&!dlx_phone){ { extern int4 dlx_scene; extern void __cdecl dlx_scene_leave(int4); if(dlx_scene)dlx_scene_leave(1); } if(active)drop(); return 0; } return 1; }
/* DELUXE: the mole board, grid, marks and controller share a fixed
   origin. Their changing animation bounds aren't independent motion.
   Use the current pose for this group while still blending other sprites. */
/* Mr Knight's hand, signs and score change anchors together. */
static int4 stepno;
static int4 knight_part(int4 v){
  return v==A(0x5c5758)||v==A(0x5c5ac0)||v==A(0x5c5e28)||
         v==A(0x5c6190)||v==A(0x5c64f8)||v==A(0x5c6840)||
         v==A(0x5c6b88)||v==A(0x5c6ef0)||v==A(0x5c7258);
}
static int4 board_part(int4 v){
  return v==A(0x5c80d0)||v==A(0x5c4300)||v==A(0x5c4668)||
         v==A(0x5c49c8)||v==A(0x5c4d30)||v==A(0x5c5090)||
         v==A(0x5c13a8)||v==A(0x5c1060);                                  /* the monkey's panel: it is there before it is shown */
}
/* DELUXE: queries are once per game step, including room changes. */
static int west,sea;
static void room_modules(void){
  west=((F1)IAT(0x5a70d8))((int4)"Wild West.env");
  sea=((F1)IAT(0x5a70d8))((int4)"South Seas.env");
}
int4 dlx_native_effect(int4 *s){
  return (west && (uint4)(*s-west)<0x10000u) || (sea && (uint4)(*s-sea)<0x10000u);
}
static int4 *inside(int4 *s,int4 n);
static void add(int4 *s,int4 carried)
{
  E *e,*o; int4 i; if(nn>=MAXE)return; e=&now[nn]; o=find(was,nw,s,nn); nn++;
  e->paws[0]=e->shift=e->fresh=0; e->live=0; e->kase=0; e->kd=s[0x4e]!=0||*(char*)(s+0x4f);
  static int4 sunk; { extern int4 __cdecl dlx_floor_off(int4*); if(!carried)sunk=dlx_desk?dlx_floor_off(s):0; }          /* on the desktop: down onto the taskbar */
  e->s=s; for(i=0;i<4;i++)e->r[i]=s[0x50+i]+(i&1?sunk:0); e->carried=carried; e->held=s==*(int4**)A(0x66a094); e->ball=0; e->slot=e->pslot=-1; e->n=e->np=0;
  e->dirty=s[0x4e]!=0||*(char*)(s+0x4f)||(stepno+nn)%16==0||s==*(int4**)A(0x66aacc)||*(int2*)((char*)s+0x3694)==1009||*(int2*)((char*)s+0x3694)==1001;     /* the doors tell nobody when they open; */ /* and now and then anyway: a change nobody told of */ e->have=0; e->shown=0;
  { extern int4 dlx_photo; if(dlx_photo&&!carried&&!e->dirty&&inside(s,0))e->dirty=1; }                /* a basket with a pet: its green line comes and goes */
  if(o){ e->have=1; for(i=0;i<4;i++){e->p[i]=o->r[i]+((i&1)?0:o->shift);e->d[i]=o->d[i];e->z[i]=o->z[i];} e->shown=o->shown; if(o->held!=e->held)e->have=o->held?0:1;
    { int4 dx=e->r[0]-e->p[0],dy=e->r[3]-e->p[3]; if(!e->held&&(dx>SKIP||dx<-SKIP||dy>SKIP||dy<-SKIP)){
        /* A long jump can cover more than SKIP in a single simulation
           step. Retain its previous pose, excluding pickups and doors. */
        if(!(dlx_desk&&!o->held&&drawer(s)==(int4)PetSprite__Draw&&
             (s[0xf41]==0x2f||s[0xf41]==0x30||s[0xf41]==0x31||s[0xf41]==10)))
          e->have=0;
      } } }
  /* DELUXE: frame-based room effects and minigame signs derive their
     position from the current script frame. Keep the entire group in sync. */



  if(dlx_native_effect(s) || knight_part(*s)){
    e->have=0;e->dirty=1;e->live=1;return;
  }
  /* DELUXE: keep the Strawberry Clock's face, silhouette and carry
     position in one pose on changes of direction and on release. */
  if(!carried){
    extern int4 dlx_clock_pose(int4*);
    if(dlx_clock_pose(s)){e->have=0;e->dirty=1;}
  }
  if(board_part(*s)){e->have=0;e->held=0;e->dirty=1;e->live=1;return;}
  if(isball(s)){
    int4 *b=(int4*)s[0xc20],*c,n=b[0x54]+b[0x430],k; Ball *q; if(n>0&&n<=MAXB&&(k=slot())>=0){
      if(!carried&&drawer(s)==(int4)PetSprite__Draw){
        extern int4 __cdecl dlx_paw_shift(int4*,int4*,int4*);
        e->shift=dlx_paw_shift(s,e->paws,o&&e->have?o->paws:0);
      }
      c=(int4*)XBallz__GetCartesianCoordinates(b,s+0xc6e); e->ball=1;e->n=n;e->slot=k; q=pool+k*MAXB;
      { int4 ox=e->r[0]+e->shift-((int2*)c)[0],oy=e->r[1]-((int2*)c)[1]; int2 *v=(int2*)c[0x151],*r=(int2*)((char*)c+0x144); for(i=0;i<n;i++){q[i].x=ox+v[i*5];q[i].y=oy+v[i*5+1];q[i].z=v[i*5+2];q[i].r=r[i];} }
      if(o&&e->have&&o->ball&&o->n==n){ e->pslot=o->slot; e->np=n; o->slot=-1; }
      /* what it wears or carries is drawn together with it, but has a place of its own */
      if(s[0xc6e + 0x39]){ int4 *l=(int4*)s[0xc6e + 0x39]; for(i=0;i<l[1];i++){int4 *t=*(int4**)(l[0]+i*16+12);if(t)add(t,nn>0?1:1);} if(l[6])add((int4*)l[6],1); } } }
}
static int4 gr[64][4],ngr;                                      /* what changed in the background picture since it was handed to the card */
static void ground(int4 *r){ int4 i; if(r[0]>=r[2]||r[1]>=r[3])return; if(ngr==64){ int4 *q=gr[63]; for(i=0;i<2;i++){if(r[i]<q[i])q[i]=r[i];if(r[i+2]>q[i+2])q[i+2]=r[i+2];} return; } for(i=0;i<4;i++)gr[ngr][i]=r[i]; ngr++; }
/* one step is done: this = the stage, list = every sprite back to front, region = what changed in the background picture */
extern int4 __cdecl dlx_iscase(int4*);
int4 __cdecl dlx_case_rect(int4 *r){ for(int4 i=0;i<nn;i++)if(dlx_iscase(now[i].s)&&!dlx_desk_hides(now[i].s)){ int4 g=Get_ShlGlobals(); for(int4 k=0;k<4;k++)r[k]=now[i].r[k]+*(int4*)(g+(k&1?0x2c0:700)); return 1; } return 0; }
/* ---- phone: the case is bigger than in the game.  It and what lies in it are painted on a board of their own, which deluxe_view.c lays over
   the finished picture; the mouse is translated there.  The door keeps its place: the case grows around it. ---- */
int4 dlx_case_pct=150; extern int4 dlx_phone; static uint4 *kb; static int4 kr[4],kold[4],ksum,kfresh,kagain,kon,kcase[4],kdoor[2]; static float kx,ky,kz;
int4 __cdecl dlx_case_at(float *x,float *y,float *z,int4 *r){ int4 i; if(!kon||!active)return 0; *x=kx;*y=ky;*z=kz; for(i=0;i<4;i++)r[i]=kcase[i]; return 1; }
const uint4 *__cdecl dlx_case_board(int4 *r){ int4 i; if(!kon||!active||!kb)return 0; for(i=0;i<4;i++)r[i]=kr[i]; return kb; }
static int4 id_of(int4 *s){ return *(int2*)((char*)s+0x3694); }
static void sort_case(void)                                            /* after a step: what belongs to the case? */
{
  extern int4 __cdecl dlx_door_busy(void),RTDynamicCast(int4*,int4,int4,int4,int4); int4 i,k,c=-1,sum=0,g=Get_ShlGlobals(),GX=*(int4*)(g+700),GY=*(int4*)(g+0x2c0),mouse_in=0,busy; float w,h,a,b;
  kon=0; if(!dlx_phone||dlx_desk||dlx_case_pct<=100)return; for(i=0;i<nn;i++)if(dlx_iscase(now[i].s)){c=i;break;} if(c<0||now[c].r[0]>=now[c].r[2])return;
  for(k=0;k<4;k++)kcase[k]=now[c].r[k]+(k&1?GY:GX); if(kcase[2]<4||kcase[3]<4||kcase[0]>dlx_w-4||kcase[1]>dlx_h-4)return;
  busy=dlx_door_busy(); kdoor[0]=(kcase[0]+kcase[2])/2;kdoor[1]=kcase[3];
  for(i=0;i<nn;i++)if(!now[i].carried){ E *e=&now[i]; int4 *s=e->s,id=id_of(s),x=(e->r[0]+e->r[2])/2+GX,y=(e->r[1]+e->r[3])/2+GY,in=x>=kcase[0]&&x<kcase[2]&&y>=kcase[1]&&y<kcase[3]; if(i==c){e->kase=1;continue;}
      if(id==1001&&in){ e->kase=1; e->kd=busy||e->kd; kdoor[0]=x;kdoor[1]=e->r[3]+GY; continue; }
      if(!in)continue; if(e->held){ mouse_in=1; e->kase=e->kd=1; continue; } if(id>=1002&&id<1005){ e->kase=1; continue; }
      if(e->ball){ int4 st=*(int4*)((char*)s+0x3d04); if(drawer(s)==(int4)PetSprite__Draw&&st>=0xd&&st<=0x10)e->kase=e->kd=1; continue; }
      if(i>c){ int4 *t=(int4*)RTDynamicCast(s,0,A(0x63bf48),A(0x6450a8),0); if(t&&t[0xed9]==(int4)(now[c].s+0xd0c))e->kase=1; } }
  for(i=1;i<nn;i++)if(now[i].carried){ now[i].kase=now[i-1].kase; now[i].kd|=now[i-1].kd; }
  w=kcase[2]-kcase[0];h=kcase[3]-kcase[1]; kz=dlx_case_pct*.01f; if(h*kz>dlx_h-12)kz=(dlx_h-12)/h; if(w*kz>dlx_w-12)kz=(dlx_w-12)/w; if(kz<1)kz=1;
  kx=kdoor[0]*(1-kz);ky=kdoor[1]*(1-kz); a=kx+kcase[0]*kz;b=kx+kcase[2]*kz; if(b>dlx_w-4)kx-=b-(dlx_w-4); if(a<4)kx+=4-a; a=ky+kcase[1]*kz;b=ky+kcase[3]*kz; if(b>dlx_h-4)ky-=b-(dlx_h-4); if(a<4)ky+=4-a;
  kon=1;
  /* the game calls it "changed" whenever a pet walks past; it is painted for real when somebody uses it, otherwise a few times a second */
  { static int4 ox,oy,used; int4 x=0,y=0; mouse(&x,&y); if(x!=ox||y!=oy||*(char*)(g+0x2da)||busy||mouse_in){ ox=x;oy=y;used=stepno; } if(stepno-used>12&&(stepno&7))for(i=0;i<nn;i++)if(now[i].kase&&!now[i].ball&&!now[i].held)now[i].kd=0; }
  for(i=0;i<nn;i++)if(now[i].kase)sum=sum*31+(int4)now[i].s; if(sum!=ksum||(stepno&31)==0){ ksum=sum; now[c].kd=1; } (void)mouse_in;
}
/* rain and snow fall behind the case, not over it */
static int4 is_drop(int4 *s){ int4 *a=*(int4**)A(0x66a820),*w=a?(int4*)a[0x26e]:0,k; if(!w||dlx_desk)return 0; for(k=0;k<2;k++){ int4 *f=(int4*)w[k]; if(f&&f[0xf1e]>0&&f[0xf18]&&s!=f&&*s==**(int4**)f[0xf18])return 1; } return 0; }
static int4 dropped;
static void add_drops(int4 *list){ if(dropped==stepno)return; dropped=stepno; for(int4 i=0;i<list[1];i++){ int4 *s=*(int4**)(list[0]+i*4); if(!*(char*)((int4)s+0x136)&&is_drop(s))add(s,0); } }
void __cdecl dlx_snap(int4 *st,int4 *list,int4 *region)
{
  int4 i,j,n; E *t; if(!now){ now=(E*)sub_463ff0(MAXE*sizeof(E)); was=(E*)sub_463ff0(MAXE*sizeof(E)); pool=(Ball*)sub_463ff0(SLOTS*2*MAXB*sizeof(Ball)); if(!now||!was||!pool)return; }
  if(!active){ nn=nw=0; }
  else if(!frames)draw(1024);                                       /* nobody asked for pictures (a window is being moved...) */
  room_modules();
  stage=st; stepno++; n=sub_48d440(region); for(i=0;i<n;i++){ int4 *r=(int4*)sub_48d460(region,i); pending(r); ground(r); }
  for(i=0;i<nn;i++)if(now[i].pslot>=0)used[now[i].pslot]=0;
  t=was;was=now;now=t;nw=nn;nn=0; pmx=mx;pmy=my; { int4 g=Get_ShlGlobals(); mx=*(int4*)(g+0x2f8);my=*(int4*)(g+0x2fc); }
  for(i=0;i<list[1];i++){ int4 *s=*(int4**)(list[0]+i*4); if(*(char*)((int4)s+0x136)||is_drop(s))continue; if(dlx_iscase(s)||*(int2*)((char*)s+0x3694)==1001)add_drops(list); add(s,0); }
  add_drops(list);
  for(i=0;i<list[1];i++){ int4 *s=*(int4**)(list[0]+i*4); if(*(char*)((int4)s+0x136))continue; ((void(__attribute__((thiscall))*)(int4*))VT(s,0x50))(s); }
  for(j=0;j<nw;j++){ if(was[j].slot>=0)used[was[j].slot]=0; if(was[j].shown&&!find(now,nn,was[j].s,j)){pending(was[j].d);if(was[j].ball)pending(was[j].z);} }
  { static int4 room; if(!active||room!=*(int4*)A(0x66a820)){ room=*(int4*)A(0x66a820); kfresh=60; } else if(kfresh)kfresh--; if(kfresh%10==0&&kfresh||(stepno&63)==0)kagain=1; }      /* another room: the case is put on the screen again as a whole, a few times, for the change is shown in steps */
  nw=0; active=1; frames=0; steptime=us(); { int4 on=kon; sort_case(); if(on!=kon){told=1;kagain=1;} if(kon&&kagain)told=1; }


}
/* a sprite is deleted */
static void pic_gone(int4 *s);
void __cdecl dlx_sprite_gone(int4 *s){ int4 i; pic_gone(s); if(!active)return; for(i=0;i<nn;i++)if(now[i].s==s){ if(now[i].shown){pending(now[i].d);if(now[i].ball)pending(now[i].z);} if(now[i].slot>=0)used[now[i].slot]=0; if(now[i].pslot>=0)used[now[i].pslot]=0; for(nn--;i<nn;i++)now[i]=now[i+1]; return; } }

/* ---- a picture between two steps ---- */
static struct { int4 *b; E *e; int4 t,dx,dy,ax,ay; short sv[MAXB*3],bb[2],rv[MAXB]; int4 on; } H; extern int4 dlx_rec;
static int4 mixi(int4 a,int4 b,int4 t){return a+((b-a)*t+(b>=a?512:-512))/1024;}
/* XBallz::DisplayBallzFrame asks: the balls it is about to draw.  They get their places for this picture, afterwards the old ones back */
int4 dlx_frac=1024;                                                    /* how far between the last step and this one, of 1024 */
extern volatile int4 dlx_phase;
void __cdecl dlx_balls_in(int4 *b,int4 *c)
{
  if(dlx_phase)dlx_phase=2;
  int4 i,n; int2 *v; Ball *q,*p; if(!H.e||H.b!=b||H.on)return; n=H.e->n; if(b[0x54]+b[0x430]!=n)return;
  v=(int2*)c[0x151]; q=pool+H.e->slot*MAXB; p=H.e->pslot>=0&&H.e->np==n?pool+H.e->pslot*MAXB:0; H.on=1; H.bb[0]=((int2*)c)[0];H.bb[1]=((int2*)c)[1]; ((int2*)c)[0]=((int2*)c)[1]=0;
  for(i=0;i<n;i++){ int4 x=q[i].x,y=q[i].y,z=q[i].z; H.sv[i*3]=v[i*5];H.sv[i*3+1]=v[i*5+1];H.sv[i*3+2]=v[i*5+2]; if(x>12000||q[i].z==0x5000){v[i*5]=v[i*5+1]=0x5000;continue;}
    if(p&&p[i].z!=0x5000&&p[i].x<12000){ x=mixi(p[i].x+H.dx,x,H.t);y=mixi(p[i].y+H.dy,y,H.t);z=mixi(p[i].z,z,H.t); }
    v[i*5]=x+H.ax;v[i*5+1]=y+H.ay;v[i*5+2]=z; }
  if(dlx_rec){ int2 *r=(int2*)((char*)c+0x144); for(i=0;i<n;i++)H.rv[i]=r[i]; }
  extern void dlx_pond_pose(int4*,int4*);
  { extern int4 dlx_pose_w,dlx_pose_h; dlx_pose_w=H.e->r[2]-H.e->r[0];dlx_pose_h=H.e->r[3]-H.e->r[1]; dlx_frac=p?H.t:1024; dlx_pond_pose(b,c); dlx_frac=1024; dlx_pose_w=0; }
  if(dlx_rec){ int2 *r=(int2*)((char*)c+0x144);                         /* for the graphics card: 16 times finer, and the part that was rounded away */
    for(i=0;i<n;i++){ int4 fx=0,fy=0; r[i]*=dlx_rec; if(v[i*5]>=0x4000||v[i*5]<=-0x4000)continue;
      if(p&&p[i].z!=0x5000&&p[i].x<12000){ int4 a=p[i].x+H.dx,k=p[i].y+H.dy; fx=(a*1024+(q[i].x-a)*H.t)*dlx_rec/1024-mixi(a,q[i].x,H.t)*dlx_rec; fy=(k*1024+(q[i].y-k)*H.t)*dlx_rec/1024-mixi(k,q[i].y,H.t)*dlx_rec; }
      v[i*5]=v[i*5]*dlx_rec+fx;v[i*5+1]=v[i*5+1]*dlx_rec+fy; } }
}
void __cdecl dlx_balls_out(int4 *b,int4 *c,int4 *state)
{ int4 i; int2 *v; if(dlx_phase)dlx_phase=1; if(!H.on||H.b!=b)return; v=(int2*)c[0x151]; if(dlx_rec){ int2 *r=(int2*)((char*)c+0x144); for(i=0;i<H.e->n;i++)r[i]=H.rv[i]; } for(i=0;i<H.e->n;i++){v[i*5]=H.sv[i*3];v[i*5+1]=H.sv[i*3+1];v[i*5+2]=H.sv[i*3+2];} ((int2*)c)[0]=H.bb[0];((int2*)c)[1]=H.bb[1]; H.on=0; XBallz__GetCartesianCoordinates(b,state); }

static int4 hits(int4 *a,int4 *b){return a[0]<b[2]&&b[0]<a[2]&&a[1]<b[3]&&b[1]<a[3];}
static void join(int4 *a,int4 *b){ if(b[0]>=b[2])return; if(a[0]>=a[2]){a[0]=b[0];a[1]=b[1];a[2]=b[2];a[3]=b[3];return;} if(b[0]<a[0])a[0]=b[0]; if(b[1]<a[1])a[1]=b[1]; if(b[2]>a[2])a[2]=b[2]; if(b[3]>a[3])a[3]=b[3]; }
static int4 R[128][4],nR; static int4 (*Q)[4];
/* two parts that touch become one, unless that would be mostly room nobody needs (petz far apart in one line) */
static int4 worth(int4 *a,int4 *b)
{ int4 j[4]={a[0]<b[0]?a[0]:b[0],a[1]<b[1]?a[1]:b[1],a[2]>b[2]?a[2]:b[2],a[3]>b[3]?a[3]:b[3]}; return (j[2]-j[0])*(j[3]-j[1])*3<((a[2]-a[0])*(a[3]-a[1])+(b[2]-b[0])*(b[3]-b[1]))*4+3000; }
static void region(int4 *r)
{
  int4 q[4],i,again; int4 *w=(int4*)(Get_ShlGlobals()+0x2ac); for(i=0;i<4;i++)q[i]=r[i]; if(q[0]<w[0])q[0]=w[0];if(q[1]<w[1])q[1]=w[1];if(q[2]>w[2])q[2]=w[2];if(q[3]>w[3])q[3]=w[3]; if(q[0]>=q[2]||q[1]>=q[3])return;
  do{ again=0; for(i=0;i<nR;i++)if(nR==128||hits(R[i],q)&&worth(R[i],q)){ join(q,R[i]); nR--; R[i][0]=R[nR][0];R[i][1]=R[nR][1];R[i][2]=R[nR][2];R[i][3]=R[nR][3]; again=1; break; } }while(again);
  for(i=0;i<4;i++)R[nR][i]=q[i]; nR++;
}
void dlx_wake(void){ told=1; }
void dlx_redraw(int4 x0,int4 y0,int4 x1,int4 y1){ int4 r[4]={x0,y0,x1,y1}; if(active)pending(r); }
/* ================= the scene for the graphics card (stage 2) =================
   The same list of things as below, back to front, but nothing is painted here: every thing is a picture on the card that is only
   moved (made anew when the step says it changed), petz are shapes (deluxe_rec.c), and the card puts them together. */
int4 dlx_scene; static int4 cpu,newscene;                              /* the card has the scene; the old way for one picture (photos, dialogs) */
extern int4 dlx_h; extern int4 __cdecl dlx_scene_can(void); extern void __cdecl dlx_scene_out(int4 all); extern void dlx_scene_scale(float*,float*);
extern int dlx_gs_ready(void),dlx_gs_back(const uint4*,int,int,int,int,int,int,int),dlx_gs_image(int,const uint4*,int,int,int); extern void dlx_gs_free(int),dlx_gs_begin(void*(__cdecl*)(int)),dlx_gs_quad(int,float,float,float,float,float,float,float,float,float);
extern void dlx_rec_begin(float,float,float,float,float),dlx_rec_end(void),dlx_rec_colors(void),dlx_rec_forget(void);
#define NPIC 460
extern void __cdecl PetzDelete(void*); extern const uint4 *dlx_sharp_again(int); extern int dlx_sharp_state(int,int),dlx_sharp_gen(int);
static struct { int4 *s,phase,step,w,h,r[4],used,z; int hd,gen,fin; uint4 sum; } pic[NPIC]; static int4 zoom=1; extern const uint4 *dlx_sharp_get(const uint4*,int,int,int,int*); extern int4 __cdecl dlx_toyz_sharp(void); static uint4 *buf; static int4 picstep;
static void pic_gone(int4 *s){ for(int i=0;i<NPIC;i++)if(pic[i].s==s){pic[i].s=0;dlx_gs_free(i);} }
static uint4 *space(void){ if(!buf)buf=(uint4*)sub_463ff0(1924*772*4); return buf; }
/* part of a 24 bit port of the game -> dots */
/* a stopwatch: [0] things' pictures, [1] sharper copies, [2] the room's changes, [3] the same in HD, [4] all of one frame, [5] one step of the game, [6] sending it to the card: times, microseconds, the longest */
int4 dlx_prof[8][3],dlx_who[24][4]; static void lap(int4 k,int4 t){ t=us()-t; dlx_prof[k][0]++; dlx_prof[k][1]+=t; if(t>dlx_prof[k][2])dlx_prof[k][2]=t; }
static int4 lift(int4 *port,int4 *r,uint4 *o)
{ uint1 *bits=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(port,4))(port); int4 st=port[7],w=r[2]-r[0],x,y; if(!bits||!o)return 0; { extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); int4 q[5]={(int4)(bits+(port[6]-(r[1]+port[4])-1)*st+(r[0]+port[3])*3),st,(int4)o,w,r[3]-r[1]}; if(w>0&&r[3]>r[1]&&dlx_native(13,q,0,0,0))return 1; }
  for(y=r[1];y<r[3];y++){ uint1 *q=bits+(port[6]-(y+port[4])-1)*st+(r[0]+port[3])*3; for(x=0;x<w;x++,q+=3)*o++=q[0]|q[1]<<8|q[2]<<16|0xff000000; } return 1; }
static int4 inport(int4 *port,int4 *r){ if(r[0]<-port[3])r[0]=-port[3]; if(r[1]<-port[4])r[1]=-port[4]; if(r[2]>port[5]-port[3])r[2]=port[5]-port[3]; if(r[3]>port[6]-port[4])r[3]=port[6]-port[4]; return r[0]<r[2]&&r[1]<r[3]; }
/* the helpers have the sharp one ready? */
static int4 settle(int4 k)
{ int q; if(pic[k].hd<=0||pic[k].fin)return k; q=dlx_sharp_state(pic[k].hd,pic[k].gen); if(q==1)return k; if(q==2){ int z=pic[k].z; pic[k].fin=1; dlx_gs_image(k,dlx_sharp_again(pic[k].hd),pic[k].w*z,pic[k].w*z,pic[k].h*z); } return k; }
/* the picture of a thing: drawn by the game itself on an empty piece of its drawing board.  c = the part it covers */
static int4 picture(int4 *s,int4 *r,int4 phase,int4 fresh,int4 *c)
{
  int4 *port=(int4*)stage[3],i,k=-1,x,y; for(i=0;i<4;i++)c[i]=r[i]; if(!inport(port,c))return -1;
  for(i=0;i<NPIC;i++)if(pic[i].s==s&&pic[i].phase==phase){k=i;break;}
  if(k>=0&&!fresh&&(pic[k].z==zoom||zoom>1&&pic[k].hd<0)&&pic[k].w==c[2]-c[0]&&pic[k].h==c[3]-c[1]){ pic[k].used=stepno; return settle(k); }
  if(k<0){ for(i=0;i<NPIC;i++)if(!pic[i].s){k=i;break;} if(k<0){ k=0; for(i=1;i<NPIC;i++)if(pic[i].used<pic[k].used)k=i; } }
  int4 t0=us(); { static uint4 *white; uint4 *black=space(); uint1 *bits=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(port,4))(port); int4 w=c[2]-c[0],n=w*(c[3]-c[1]),was=dlx_rec,pass; if(!white)white=(uint4*)sub_463ff0(1924*772*4); if(!bits||!white||!black)return -1;
    dlx_rec=0;                                                         /* once on black and once on white: the difference is what shines through */
    for(pass=0;pass<2;pass++){ int4 a[4]={r[0],r[1],r[2],r[3]},b[4]={r[0],r[1],r[2],r[3]};
      for(y=c[1];y<c[3];y++)__builtin_memset(bits+(port[6]-(y+port[4])-1)*port[7]+(c[0]+port[3])*3,pass?255:0,w*3);
      if(phase<0)((void(__attribute__((thiscall))*)(int4*,int4*,int4*,int4*,int4))VT(s,0x74))(s,a,b,port,0); else ((void(__attribute__((thiscall))*)(int4*,int4*,int4))VT(s,0x70))(s,port,phase);
      lift(port,c,pass?white:black); }
    dlx_rec=was;
    for(i=0;i<n;i++){ uint4 p=black[i],q=white[i]; if(p==q)continue; { int4 d=(int4)(q>>8&255)-(int4)(p>>8&255),e=(int4)(q&255)-(int4)(p&255); if(e<d)d=e; if(d<0)d=0; black[i]=(p&0xffffff)|(255-d)<<24; } }
    { uint4 sum=2166136261u; for(i=0;i<n;i++)sum=(sum^black[i])*16777619u; if(pic[k].s==s&&pic[k].phase==phase&&pic[k].sum==sum&&pic[k].w==w&&pic[k].h==c[3]-c[1]&&(pic[k].z==zoom||zoom>1&&pic[k].hd<0)){ pic[k].step=pic[k].used=stepno; lap(0,t0); return settle(k); } pic[k].sum=sum; }      /* drawn anew, but it looks the same */
    { int4 h=c[3]-c[1],ok; const uint4 *big=0; int z=zoom; if(pic[k].s!=s||pic[k].phase!=phase)pic[k].hd=0;
      if(z>1&&w>5&&h>5&&w<=900&&h<=600&&*(int2*)((char*)s+0x3694)!=1004){int4 t1=us(); big=dlx_sharp_get(black,w,h,z,&pic[k].hd); lap(1,t1);} else pic[k].hd=0;
      if(big)ok=dlx_gs_image(k,big,w*z,w*z,h*z); else {ok=dlx_gs_image(k,black,w,w,h);if(z>1)pic[k].hd=-1;z=1;} pic[k].z=z; pic[k].gen=dlx_sharp_gen(pic[k].hd); pic[k].fin=pic[k].hd<=0||dlx_sharp_state(pic[k].hd,pic[k].gen)==2; if(!ok){pic[k].s=0;return -1;} }
    lap(0,t0); { extern int4 dlx_who[24][4]; int4 id=*(int2*)((char*)s+0x3694),q; for(q=0;q<20&&dlx_who[q][0]!=id&&dlx_who[q][0];q++); if(q<20){dlx_who[q][0]=id;dlx_who[q][1]++;dlx_who[q][2]+=us()-t0;dlx_who[q][3]=(c[2]-c[0])<<16|(c[3]-c[1]);} } }
  pic[k].s=s;pic[k].phase=phase;pic[k].step=stepno;pic[k].w=c[2]-c[0];pic[k].h=c[3]-c[1];pic[k].used=stepno; return k;
}
static float GX,GY; extern void dlx_outline_on(int4); extern int4 dlx_photo; extern int4 __cdecl dlx_photo_has(int4); static int4 shooting;
static int4 picked(int4 *s){ int4 id=*(int2*)((char*)s+0x3694); if(!dlx_photo||id<3000||id>3999)return 0; { int4 st=*(int4*)((char*)s+0x3d04); if(st>=0xd&&st<=0x10)return 0; } return dlx_photo_has(id); }
/* a pet in a basket: the basket draws it.  0 = leave it out (of the photo), 1 = as always, 2 = with the green line */
int4 __cdecl dlx_photo_way(int4 *s){ int4 id=*(int2*)((char*)s+0x3694); if(!dlx_photo||id<3000||id>3999)return 1; if(shooting)return picked(s)!=0; return picked(s)?2:1; }
/* the picked pet this thing holds */
static int4 *inside(int4 *s,int4 n){ extern int4 *dlx_out_pet(int4); int4 i; for(i=0;i<*(int4*)A(0x66a860);i++){ int4 *p=dlx_out_pet(i); if(p&&p!=s&&p[0xed9]==(int4)(s+0xd0c)&&picked(p)&&!n--)return p; } return 0; }
/* XBallz::DisplayBallzFrame: what a pet wears or carries, at its place between the balls */
int4 dlx_rec_attach(int4 *s,int4 *port,int4 phase)
{
  int4 c[4],r[4],k,i,fresh; { extern int4 dlx_outline; if(dlx_outline)return 1; } if(!dlx_rec)return 0; for(i=0;i<4;i++)r[i]=s[0x50+i]; for(k=-1,i=0;i<NPIC;i++)if(pic[i].s==s&&pic[i].phase==phase)k=i; fresh=k<0||pic[k].step!=stepno;
  if((k=picture(s,r,phase,fresh,c))>=0)dlx_gs_quad(k,c[0]+GX,c[1]+GY,c[2]+GX,c[3]+GY,0,0,(c[2]-c[0])*pic[k].z,(c[3]-c[1])*pic[k].z,1); return 1;
}
static void strip(float x0,float y0,float x1,float y1,float u,float v,float a){ dlx_gs_quad(-1,x0,y0,x1,y1,u,v,u+x1-x0,v+y1-y0,a); }
extern int4 dlx_wide; extern int dlx_gs_hback(const uint4*,int,int,int,int,int,int,int); extern void __cdecl dlx_hd_ground(const int4*,const int4*,const uint4*,int4,int4,int4);
extern int4 __cdecl dlx_light_begin(float,float); extern void dlx_light_lost(void); extern void __cdecl dlx_light_thing(int4*,const int4*),dlx_light_at(float,float,int4),dlx_light_none(void),dlx_light_shine(void);
extern uint1 dlx_hd_low[16][40],dlx_hd_redo[16][40]; extern int4 dlx_hd_late(void); extern volatile int dlx_sharp_news; extern void dlx_gs_low(float,float,float,float);
#define GT 48
/* the room's own picture.  The game marks everything a pet walked past; only fields whose dots are really others than those the card has are sent */
static void room(int4 *back,int4 every,int4 hd)
{
  static uint1 *seen; static int4 size; static uint1 ch[16][40]; int4 i,k,x,y,j,n=0,st=back[7],z=back[6]*back[7],V[4]; uint1 *bits=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(back,4))(back); if(!bits)return;
  if(!seen||size!=z){ if(seen)PetzDelete(seen); seen=(uint1*)sub_463ff0(z); size=z; every=1; if(!seen){size=0;return;} }
  V[0]=(int4)-GX;V[1]=(int4)-GY;V[2]=(int4)(dlx_w-GX);V[3]=(int4)(dlx_h-GY); if(!inport(back,V))return; __builtin_memcpy(ch,dlx_hd_redo,sizeof(ch)); __builtin_memset(dlx_hd_redo,0,sizeof(dlx_hd_redo)); if(every)__builtin_memset(dlx_hd_low,0,sizeof(dlx_hd_low));
  if(every){ __builtin_memcpy(seen,bits,z); __builtin_memset(ch,1,sizeof(ch)); }
  else for(i=0;i<ngr;i++){ int4 r[4]; for(k=0;k<2;k++){ r[k]=gr[i][k]<V[k]?V[k]:gr[i][k]; r[k+2]=gr[i][k+2]>V[k+2]?V[k+2]:gr[i][k+2]; } if(r[0]>=r[2]||r[1]>=r[3])continue;
    for(y=r[1]/GT;y<=(r[3]-1)/GT&&y<16;y++)for(x=(r[0]+448)/GT;x<=(r[2]+447)/GT&&x<40;x++)if(!ch[y][x]){ int4 a=x*GT-448,b=y*GT,c=a+GT,d=b+GT,w; if(a<V[0])a=V[0]; if(b<V[1])b=V[1]; if(c>V[2])c=V[2]; if(d>V[3])d=V[3]; w=(c-a)*3; if(w<=0)continue;
      for(j=b;j<d;j++){ int4 o=(back[6]-(j+back[4])-1)*st+(a+back[3])*3; if(__builtin_memcmp(bits+o,seen+o,w)){ __builtin_memcpy(seen+o,bits+o,w); if(!ch[y][x]){ch[y][x]=1;n++;} } } } }
  int4 B[4]={99,99,-1,-1},E4[4],one=!every&&n>90; if(one){ int4 r[4]; for(y=0;y<16;y++)for(x=0;x<40;x++)if(ch[y][x]){ if(x<B[0])B[0]=x; if(y<B[1])B[1]=y; if(x>B[2])B[2]=x; if(y>B[3])B[3]=y; }      /* the sea: all of it in one go */
    r[0]=B[0]*GT-448;r[1]=B[1]*GT;r[2]=B[2]*GT+GT-448;r[3]=B[3]*GT+GT; for(k=0;k<2;k++){ if(r[k]<V[k])r[k]=V[k]; if(r[k+2]>V[k+2])r[k+2]=V[k+2]; E4[k]=r[k]-10;E4[k+2]=r[k+2]+10; } if(r[0]>=r[2]||r[1]>=r[3]||!inport(back,E4))return; {int4 t7=us(); if(!lift(back,E4,space()))return; lap(7,t7);} dlx_gs_back(space()+(r[1]-E4[1])*(E4[2]-E4[0])+r[0]-E4[0],E4[2]-E4[0],dlx_w,dlx_h,(int)(r[0]+GX),(int)(r[1]+GY),(int)(r[2]+GX),(int)(r[3]+GY)); if(!hd)return; }
  for(y=0;y<16;y++)for(x=0;x<40;x++)if(ch[y][x]){ int4 r[4],e[4],q[4]; r[0]=x*GT-448; for(k=0;k<8&&x<40&&ch[y][x];k++)x++; r[2]=x*GT-448; x--; r[1]=y*GT; r[3]=r[1]+GT;
    for(k=0;k<2;k++){ if(r[k]<V[k])r[k]=V[k]; if(r[k+2]>V[k+2])r[k+2]=V[k+2]; e[k]=r[k]-10;e[k+2]=r[k+2]+10; } if(r[0]>=r[2]||r[1]>=r[3])continue; if(one)for(k=0;k<4;k++)e[k]=E4[k]; else if(!inport(back,e)||!lift(back,e,space()))continue;
    if(!one)dlx_gs_back(space()+(r[1]-e[1])*(e[2]-e[0])+r[0]-e[0],e[2]-e[0],dlx_w,dlx_h,(int)(r[0]+GX),(int)(r[1]+GY),(int)(r[2]+GX),(int)(r[3]+GY));
    if(hd){ for(k=0;k<4;k+=2){q[k]=r[k]+448;e[k]+=448;} for(k=1;k<4;k+=2)q[k]=r[k]; { int4 t3=us(); dlx_hd_ground(q,e,space(),(int4)(448-GX),dlx_w,!every&&n>170); lap(3,t3); } } }
}
static int4 scene(int4 t)
{
  static int4 washd,hdwas; int4 hd;
  int4 i,k,all,g=Get_ShlGlobals(),*back=(int4*)stage[2],e; float sx,sy; int ready; if(!dlx_scene_can()||!(ready=dlx_gs_ready())||!back)return 0;
  GX=*(int4*)(g+700);GY=*(int4*)(g+0x2c0); all=!dlx_scene||newscene||ready==2; { extern int4 dlx_hd_fresh; if(dlx_hd_fresh){all=1;dlx_hd_fresh=0;} } if(ready==2||picstep<0){ for(i=0;i<NPIC;i++)pic[i].s=0; dlx_rec_forget(); picstep=0; }
  dlx_rec_colors(); dlx_scene_scale(&sx,&sy); zoom=!dlx_toyz_sharp()||sy<1.06f?1:sy<2.05f?2:3;
  if(all){ int4 w[4]={(int4)-GX,(int4)-GY,(int4)(dlx_w-GX),(int4)(dlx_h-GY)}; ngr=0; ground(w); }
  { extern int4 __cdecl dlx_hd_room(void); hd=zoom>1&&dlx_hd_room()&&dlx_wide; if(hd!=washd){ washd=hd; if(!hd)dlx_gs_hback(0,0,0,0,0,0,0,0); else if(!all){ int4 w[4]={(int4)-GX,(int4)-GY,(int4)(dlx_w-GX),(int4)(dlx_h-GY)}; ngr=0; ground(w); } } }
  if(dlx_hd_late()||ngr){ int4 t2=us(); room(back,all||hd!=hdwas,hd); lap(2,t2); } hdwas=hd; ngr=0;
  dlx_gs_begin((void*(__cdecl*)(int))sub_463ff0); dlx_gs_quad(-1,0,0,dlx_w,dlx_h,0,0,dlx_w,dlx_h,1);
  if(hd)for(i=0;i<16;i++)for(k=0;k<40;k++)if(dlx_hd_low[i][k]){ int4 b=k; while(k<40&&dlx_hd_low[i][k])k++; { float x0=b*GT-448+GX,x1=k*GT-448+GX,y0=i*GT+GY,y1=y0+GT; if(x0<0)x0=0; if(x1>dlx_w)x1=dlx_w; if(y1>dlx_h)y1=dlx_h; if(x0<x1&&y0<y1)dlx_gs_low(x0,y0,x1,y1); } }
  { extern void __cdecl dlx_weather_lost(void); if(ready==2)dlx_weather_lost(); } int4 wet=0;
  int4 lamps=0,lit=dlx_light_begin(GX,GY),cr[4]={0,0,0,0}; if(lit){ if(ready==2)dlx_light_lost(); for(i=0;i<nn;i++)if(!now[i].ball&&!now[i].carried)dlx_light_thing(now[i].s,now[i].shown||1?Q[i]:now[i].r); }
  for(i=0;i<nn;i++)if(now[i].ball||now[i].carried)for(k=0;k<4;k++){now[i].sv[k]=now[i].s[0x50+k];now[i].s[0x50+k]=Q[i][k];}      /* only while it is drawn.  Where it really is may have changed since the step: that is kept */
  for(i=0;i<nn;i++){ extern int dlx_skip_scenery(int4*); E *n=&now[i]; int4 *q=Q[i],*port=(int4*)stage[3]; if(n->carried||dlx_skip_scenery(n->s))continue;
    { extern void __cdecl dlx_weather_scene(void); int4 id=*(int2*)((char*)n->s+0x3694); if(!wet&&!n->ball&&id>=1000&&id<1005){ wet=1; dlx_weather_scene(); } }
    if(lit){ int4 id=*(int2*)((char*)n->s+0x3694),ui=!n->ball&&id>=1000&&id<1005,mine=n->ball||id<1000;     /* petz and toyz get light; the case, the pointer and words do not, and the lamps shine just before the first of them */
      if(ui&&!lamps){lamps=1;dlx_light_shine();} if(ui&&id==1000)for(k=0;k<4;k++)cr[k]=q[k];
      if(!mine||lamps&&!n->ball&&(q[0]+q[2])/2>cr[0]&&(q[0]+q[2])/2<cr[2]&&(q[1]+q[3])/2>cr[1]&&(q[1]+q[3])/2<cr[3])dlx_light_none(); else dlx_light_at((q[0]+q[2])*.5f,n->ball?q[3]-10:(q[1]+q[3])*.5f,lamps); }
    if(n->ball){ int4 dst[4],clip[4]; if(q[0]+GX>dlx_w+60||q[2]+GX<-60||q[1]+GY>dlx_h+60||q[3]+GY<-60)continue;
      H.b=(int4*)n->s[0xc20];H.e=n;H.t=t;H.on=0; if(n->held){H.dx=mx-pmx;H.dy=my-pmy;}else H.dx=H.dy=0; { int4 hx=0,hy=0,x,y; if(n->held){mouse(&x,&y);hx=x-mx;hy=y-my;} H.ax=hx-q[0];H.ay=hy-q[1]; } for(k=0;k<4;k++)dst[k]=clip[k]=q[k];
      if(picked(n->s)){ dlx_light_none(); dlx_outline_on(1); dlx_rec_begin(q[0],q[1],GX,GY,sx); ((void(__attribute__((thiscall))*)(int4*,int4*,int4*,int4*,int4))VT(n->s,0x74))(n->s,dst,clip,port,0); dlx_rec_end(); dlx_outline_on(0); for(k=0;k<4;k++)dst[k]=clip[k]=q[k]; if(lit)dlx_light_at((q[0]+q[2])*.5f,q[3]-10,lamps); H.on=0; }
      dlx_rec_begin(q[0],q[1],GX,GY,sx); ((void(__attribute__((thiscall))*)(int4*,int4*,int4*,int4*,int4))VT(n->s,0x74))(n->s,dst,clip,port,0); dlx_rec_end(); H.e=0;
      { extern void dlx_pond_strips(int4*,void(*)(float,float,float,float,float,float,float)); dlx_pond_strips(n->s,strip); }
    } else { int4 c[4],*r=n->r; float dx=q[0]-r[0],dy=q[1]-r[1]; int4 same=n->have&&t<1024&&!n->held&&n->p[2]-n->p[0]==r[2]-r[0]&&n->p[3]-n->p[1]==r[3]-r[1]; if(q[0]>=q[2]||q[1]>=q[3])continue;
      if(same){ float f=(1024-t)/1024.f,x=(n->p[0]-r[0])*f,y=(n->p[1]-r[1])*f; if(x-dx<1.5f&&dx-x<1.5f&&y-dy<1.5f&&dy-y<1.5f){dx=x;dy=y;} }
      k=picture(n->s,r,-1,n->dirty||!n->shown||n->have&&(n->p[0]!=r[0]||n->p[1]!=r[1])&&n->fresh!=stepno,c); n->fresh=stepno; if(k<0)continue;
      dlx_gs_quad(k,c[0]+dx+GX,c[1]+dy+GY,c[2]+dx+GX,c[3]+dy+GY,0,0,(c[2]-c[0])*pic[k].z,(c[3]-c[1])*pic[k].z,1);
      { extern int4 dlx_hd_frame(int4*,int4*,uint4**,int4*); uint4 *px; int4 f[4],v; static struct {int4 *s,v;} seen[14]; if((v=dlx_hd_frame(n->s,f,&px,&e))!=0){ int j=(int)v-1; j=j<0?0:j%14; if(seen[j].s!=n->s||seen[j].v!=e||all){seen[j].s=n->s;seen[j].v=e;dlx_gs_image(NPIC+j,px,(f[2]-f[0])*4,(f[2]-f[0])*4,(f[3]-f[1])*4);}
          dlx_gs_quad(NPIC+j,f[0]+dx+GX,f[1]+dy+GY,f[2]+dx+GX,f[3]+dy+GY,0,0,(f[2]-f[0])*4,(f[3]-f[1])*4,1); } }
    } }
  if(!wet){ extern void __cdecl dlx_weather_scene(void); dlx_weather_scene(); }
  if(lit){ if(!lamps)dlx_light_shine(); dlx_light_none(); }
  if(told){told=0;dlx_mark(0,0,124,26);}
  for(i=0;i<nn;i++){ E *n=&now[i]; for(k=0;k<4;k++){if(n->ball||n->carried)n->s[0x50+k]=n->sv[k];n->d[k]=Q[i][k];} n->shown=1; n->dirty=0; }
  dlx_scene=1; newscene=0; { int4 t4=us(); dlx_scene_out(all); lap(6,t4); } return 1;
}
static void draw(int4 t);
/* the old way once more, all of it: for a photo, a dialog, another size of the window */
int4 dlx_left;
void __cdecl dlx_scene_leave(int4 forgood){ static int4 busy; if(!dlx_scene||busy)return; if(forgood)dlx_left=1; busy=1; dlx_scene=0; cpu=1; if(active&&stage)draw(1024); cpu=0; if(!forgood)dlx_scene=1; busy=0; newscene=1; }
void __cdecl dlx_scene_lost(void){ picstep=-1; newscene=1; }
/* one thing, where it is in this picture */
static void paint(int4 i,int4 t,int4 hx,int4 hy)
{
    E *e=&now[i]; int4 k;
    if(e->ball){ H.b=(int4*)e->s[0xc20];H.e=e;H.t=t;H.on=0; if(e->held){H.dx=mx-pmx;H.dy=my-pmy;}else H.dx=H.dy=0; H.ax=(e->held?hx:0)-Q[i][0];H.ay=(e->held?hy:0)-Q[i][1]; }
    int4 *port=(int4*)stage[3], ox=port[3],oy=port[4], *r=Q[i];
    if(!e->ball){
      r=e->r;
      port[3]=ox+Q[i][0]-r[0]; port[4]=oy+Q[i][1]-r[1];
    }
    int4 dst[4],clip[4];
    for(k=0;k<4;k++)dst[k]=clip[k]=r[k];
    if(e->ball&&!shooting&&picked(e->s)){ dlx_outline_on(1); ((void(__attribute__((thiscall))*)(int4*,int4*,int4*,int4*,int4))VT(e->s,0x74))(e->s,dst,clip,port,0); dlx_outline_on(0); for(k=0;k<4;k++)dst[k]=clip[k]=r[k]; H.on=0; }
    ((void(__attribute__((thiscall))*)(int4*,int4*,int4*,int4*,int4))VT(e->s,0x74))(e->s,dst,clip,port,0);
    port[3]=ox; port[4]=oy; H.e=0;
}
static int4 lift(int4 *port,int4 *r,uint4 *o); static int4 inport(int4 *port,int4 *r); static int4 pt,phx,phy,kneed;
/* the case's board: once on black, once on white, the difference is what shines through */
static void case_paint(void)
{
  int4 i,k,y,pass,g=Get_ShlGlobals(),GX=*(int4*)(g+700),GY=*(int4*)(g+0x2c0),c[4],n,w,*port=(int4*)stage[3]; static uint4 *wh; static int4 room; uint1 *bits; int4 d[4];
  for(i=0;i<nn;i++)if(now[i].kase){ int4 *q=Q[i]; if(now[i].kd||!now[i].shown)kneed=1; for(k=0;k<4;k++)if(q[k]!=now[i].d[k])kneed=1; } if(kb&&!kneed&&!kagain)return; kneed=0; for(i=0;i<nn;i++)now[i].kd=0;
  for(k=0;k<4;k++)c[k]=kcase[k]-(k&1?GY:GX)+(k==0?-70:k==1?-110:70); if(!inport(port,c))return; w=c[2]-c[0]; n=w*(c[3]-c[1]);
  if(n>room){ if(kb){PetzDelete(kb);PetzDelete(wh);} room=n+20000; kb=(uint4*)sub_463ff0(room*4); wh=(uint4*)sub_463ff0(room*4); } if(!kb||!wh){room=0;kb=0;return;}
  bits=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(port,4))(port); if(!bits)return;
  for(pass=0;pass<2;pass++){ for(y=c[1];y<c[3];y++)__builtin_memset(bits+(port[6]-(y+port[4])-1)*port[7]+(c[0]+port[3])*3,pass?255:0,w*3);
    for(i=0;i<nn;i++)if(now[i].kase&&!now[i].carried)paint(i,pt,phx,phy); lift(port,c,pass?wh:kb); }
  { extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); static uint4 last; uint4 now_=0; if(dlx_native(14,kb,n,(uint4)wh,&now_)){ if(now_==last&&!kagain&&kr[0]==c[0]+GX&&kr[1]==c[1]+GY&&kr[2]==c[2]+GX&&kr[3]==c[3]+GY&&kold[2])return; last=now_; n=0; } }
  for(i=0;i<n;i++){ uint4 p=kb[i],q=wh[i]; if(p==q)continue; { int4 a=(int4)(q>>8&255)-(int4)(p>>8&255),b=(int4)(q&255)-(int4)(p&255); if(b<a)a=b; if(a<0)a=0; kb[i]=(p&0xffffff)|(uint4)(255-a)<<24; if(a>254)kb[i]=0; } }
  for(k=0;k<4;k++){ kr[k]=c[k]+(k&1?GY:GX); d[k]=(int4)((k&1?ky:kx)+kr[k]*kz)+(k<2?-2:3); }
  kagain=0; dlx_mark(d[0]<kold[0]?d[0]:kold[0],d[1]<kold[1]?d[1]:kold[1],d[2]>kold[2]?d[2]:kold[2],d[3]>kold[3]?d[3]:kold[3]); for(k=0;k<4;k++)kold[k]=d[k];
}
/* the photo of the petz that are switched on: 0xAARRGGBB, first row first.  room = with what is behind them (but not the case, the pointer or the other petz) */
extern int4 __cdecl Get_g_CursorSprite(void);
static int4 petid_(int4 *s){ return *(int2*)((char*)s+0x3694); } static int4 ispet(int4 *s){ return petid_(s)>=3000&&petid_(s)<=3999; }
uint4 *__cdecl dlx_shoot(int4 rm,int4 *W,int4 *H_)
{
  int4 i,j,k,g=Get_ShlGlobals(),*vis=(int4*)(g+0x2ac),r[4]={99999,99999,-99999,-99999},n=0,w,h,pass,*port,y,ox,oy; uint4 *o=0,*wh=0; uint1 *bits; extern int4 *dlx_out_pet(int4); if(!active||!stage)return 0; port=(int4*)stage[3]; if(!Q)Q=(int4(*)[4])sub_463ff0(MAXE*16); if(!Q)return 0;
  for(i=0;i<nn;i++)for(k=0;k<4;k++)Q[i][k]=now[i].r[k];
  for(i=0;i<nn;i++)if(ispet(now[i].s)&&picked(now[i].s)){ join(r,Q[i]); n++; for(j=i+1;j<nn&&now[j].carried;j++)join(r,Q[j]); } else if(!now[i].carried&&!ispet(now[i].s)&&!dlx_iscase(now[i].s)){ int4 *p; for(j=0;(p=inside(now[i].s,j))!=0;j++){ join(r,Q[i]); join(r,p+0x50); n++; } } if(!n)return 0;
  k=rm?30:6; r[0]-=k;r[1]-=k;r[2]+=k;r[3]+=k; ox=port[3];oy=port[4];
  if(rm){ for(k=0;k<2;k++){ if(r[k]<vis[k])r[k]=vis[k]; if(r[k+2]>vis[k+2])r[k+2]=vis[k+2]; } } else { if(r[2]-r[0]>port[5])r[2]=r[0]+port[5]; if(r[3]-r[1]>port[6])r[3]=r[1]+port[6]; port[3]=-r[0];port[4]=-r[1]; }
  w=r[2]-r[0];h=r[3]-r[1]; if(w<8||h<8||!inport(port,r)){ port[3]=ox;port[4]=oy; return 0; } w=r[2]-r[0];h=r[3]-r[1]; o=(uint4*)sub_463ff0(w*h*4+16); if(!rm)wh=(uint4*)sub_463ff0(w*h*4+16); bits=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(port,4))(port); if(!o||!rm&&!wh||!bits){ port[3]=ox;port[4]=oy; return 0; }
  shooting=1; if(rm)XStage__CopySavePort(stage,port,r);
  for(i=0;i<nn;i++)if(now[i].ball||now[i].carried)for(k=0;k<4;k++){now[i].sv[k]=now[i].s[0x50+k];now[i].s[0x50+k]=Q[i][k];}
  for(pass=0;pass<(rm?1:2);pass++){ if(!rm)for(y=0;y<h;y++)__builtin_memset(bits+(port[6]-(y+r[1]+port[4])-1)*port[7]+(r[0]+port[3])*3,pass?255:0,w*3);
    for(i=0;i<nn;i++){ int4 *s=now[i].s,id=petid_(s); extern int dlx_skip_scenery(int4*); if(now[i].carried)continue; if(ispet(s)){ if(!picked(s))continue; } else if(!rm&&!inside(s,0)||now[i].kase||now[i].held||s==(int4*)Get_g_CursorSprite()||dlx_iscase(s)||id>=1000&&id<1005||dlx_skip_scenery(s))continue; else { int4 *t=0,*c=0; for(j=0;j<nn;j++)if(dlx_iscase(now[j].s))c=now[j].s; extern int4 __cdecl RTDynamicCast(int4*,int4,int4,int4,int4); t=c?(int4*)RTDynamicCast(s,0,A(0x63bf48),A(0x6450a8),0):0; if(t&&t[0xed9]==(int4)(c+0xd0c))continue; }
      if(Q[i][0]>=r[2]||Q[i][2]<=r[0]||Q[i][1]>=r[3]||Q[i][3]<=r[1])continue; paint(i,1024,0,0); }
    lift(port,r,pass?wh:o); }
  for(i=0;i<nn;i++)if(now[i].ball||now[i].carried)for(k=0;k<4;k++)now[i].s[0x50+k]=now[i].sv[k];
  shooting=0; port[3]=ox;port[4]=oy;
  if(!rm){ for(i=0;i<w*h;i++){ uint4 p=o[i],q=wh[i]; int4 a,b; if(p==q)continue; a=(int4)(q>>8&255)-(int4)(p>>8&255);b=(int4)(q&255)-(int4)(p&255); if(b<a)a=b; if(a<0)a=0; a=255-a; if(a<3)o[i]=0; else { uint4 v=0; for(k=0;k<24;k+=8){ int4 c=(int4)(p>>k&255)*255/a; v|=(uint4)(c>255?255:c)<<k; } o[i]=v|(uint4)a<<24; } } PetzDelete(wh); }
  *W=w;*H_=h; dlx_redraw(-4000,-4000,4000,4000); if(dlx_scene)newscene=1; return o;
}
volatile int4 dlx_phase;                                              /* for measuring (port/host, SAMPLE): 0 the game thinks, 1 it draws, 2 a pet */
/* ---- phone, many petz: they take turns.  Every pet keeps the picture of itself; each time some are painted anew, the others are moved to
   where they are now.  A pet is still painted several times a second, but not all of them for every single picture. ---- */
#define NTURN 20
#define TKEY 0xfe01fd
static struct { int4 *s; uint4 *px; int4 room,w,h,dx,dy,age,put,last[4]; } T[NTURN]; static signed char turnof[MAXE]; static int4 nturn;
static int4 tnative(int4 dst,int4 st,uint4 *src,int4 sw,int4 w,int4 h){ extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); int4 q[7]={dst,st,(int4)src,sw,w,h,TKEY}; return dlx_native(29,q,0,0,0); }
static int4 tpet(int4 i){ E *e=&now[i]; return e->ball&&!e->carried&&!e->held&&!(kon&&e->kase)&&e->shown; }
static void turns(int4 t,int4 hx,int4 hy)
{
  extern int4 dlx_pond_open,dlx_pet_reach(int4*); int4 i,j,k,n=0,left,g=Get_ShlGlobals(),*port=(int4*)stage[3],st=port[7]; uint1 *bits; (void)g; nturn=0; if(!dlx_phone||cpu||dlx_desk||dlx_photo||shooting)return;
  for(i=0;i<nn;i++)n+=tpet(i); if(n<4||dlx_nfps>45)return; bits=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(port,4))(port); if(!bits)return;
  __builtin_memset(turnof,-1,nn); left=n>=7?(n+2)/3:(n+1)/2;
  for(k=0;k<NTURN;k++)if(T[k].s){ for(i=0;i<nn&&!(now[i].s==T[k].s&&tpet(i));i++); if(i==nn)T[k].s=0; else { turnof[i]=k; T[k].age++; } }
  for(i=0;i<nn;i++)if(turnof[i]<0&&tpet(i)){ for(k=0;k<NTURN&&T[k].s;k++); if(k==NTURN)break; T[k].s=now[i].s;T[k].age=1000;turnof[i]=k; }
  while(1){ int4 b=-1,all[4],q[4],w; for(i=0;i<nn;i++)if((k=turnof[i])>=0&&T[k].age>0&&(b<0||T[k].age>T[turnof[b]].age))b=i; if(b<0)break; k=turnof[b]; if(left<=0&&T[k].age<4)break; left--;
    for(j=0;j<4;j++)all[j]=Q[b][j]; for(j=b+1;j<nn&&now[j].carried;j++)join(all,Q[j]); w=dlx_pet_reach(now[b].s)+6; for(j=0;j<4;j++)q[j]=all[j]+=j<2?-w:w; T[k].age=0;
    if(!inport(port,q)||q[0]!=all[0]||q[1]!=all[1]||q[2]!=all[2]||q[3]!=all[3]){ T[k].s=0; turnof[b]=-1; continue; }                 /* over the edge: painted as always */
    T[k].w=q[2]-q[0];T[k].h=q[3]-q[1]; if(T[k].w*T[k].h>T[k].room){ if(T[k].px)PetzDelete(T[k].px); T[k].room=T[k].w*T[k].h*5/4; T[k].px=(uint4*)sub_463ff0(T[k].room*4); if(!T[k].px){ T[k].room=0;T[k].s=0;turnof[b]=-1;continue; } }
    { int4 at=(int4)(bits+(port[6]-(q[1]+port[4])-1)*st+(q[0]+port[3])*3); if(!tnative(at,st,0,0,T[k].w,T[k].h)){ T[k].s=0; for(i=0;i<nn;i++)turnof[i]=-1; return; } }
    paint(b,t,hx,hy); lift(port,q,T[k].px); T[k].dx=q[0]-(Q[b][0]+Q[b][2])/2; T[k].dy=q[1]-Q[b][3]; }
  nturn=n;
}
/* its picture where it is now, only in the parts that are made anew */
static int4 turned(int4 i)
{
  int4 k,m,x,y,*port=(int4*)stage[3],st=port[7]; uint1 *bits; if(!nturn||(k=turnof[i])<0||T[k].s!=now[i].s)return 0; bits=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(port,4))(port); if(!bits)return 0;
  x=(Q[i][0]+Q[i][2])/2+T[k].dx; y=Q[i][3]+T[k].dy; T[k].put=1; T[k].last[0]=x;T[k].last[1]=y;T[k].last[2]=x+T[k].w;T[k].last[3]=y+T[k].h;
  for(m=0;m<nR;m++){ int4 r[4]={x,y,x+T[k].w,y+T[k].h},c; for(c=0;c<2;c++){ if(r[c]<R[m][c])r[c]=R[m][c]; if(r[c+2]>R[m][c+2])r[c+2]=R[m][c+2]; } if(r[0]>=r[2]||r[1]>=r[3]||!inport(port,r))continue;
    tnative((int4)(bits+(port[6]-(r[1]+port[4])-1)*st+(r[0]+port[3])*3),st,T[k].px+(r[1]-y)*T[k].w+r[0]-x,T[k].w,r[2]-r[0],r[3]-r[1]); }
  return 1;
}
static void draw_(int4 t)
{
  int4 i,j,k,x=0,y=0,hx=0,hy=0; if(!active||!stage)return; if(!Q)Q=(int4(*)[4])sub_463ff0(MAXE*16); if(!Q)return;
  for(i=0;i<nn;i++)if(now[i].held){ mouse(&x,&y); hx=x-mx;hy=y-my; break; }
  nR=0; for(i=0;i<npend;i++)region(pend[i]); npend=0;
  for(i=0;i<nn;i++)if(now[i].live&&!*(char*)((int4)now[i].s+0x136)){ int4 *l=now[i].s+0x50; for(k=0;k<4&&l[k]==now[i].r[k];k++); if(k<4){for(k=0;k<4;k++)now[i].r[k]=l[k];now[i].dirty=1;} }      /* parts of a game board: every picture has its own place, both belong together */
  for(i=0;i<nn;i++){ E *e=&now[i]; int4 *q=Q[i],all[4],moved=0;
    /* DELUXE: blend positions, never blend the dimensions of two animation frames. */
    int changedSize=e->have && (e->r[2]-e->r[0]!=e->p[2]-e->p[0] || e->r[3]-e->r[1]!=e->p[3]-e->p[1]);
    if(changedSize&&!e->ball&&!e->held){
      for(k=0;k<4;k++)q[k]=e->r[k];
    }
    else if(e->held){ for(k=0;k<4;k++)q[k]=e->r[k]+(k&1?hy:hx); if(e->have&&e->pslot>=0){ int4 a[4]; for(k=0;k<4;k++)a[k]=mixi(e->p[k]+(k&1?my-pmy:mx-pmx),e->r[k],t)+(k&1?hy:hx); for(k=0;k<4;k++)q[k]=a[k]; } }
    else if(e->have&&t<1024){
      if(e->ball||!changedSize)for(k=0;k<4;k++)q[k]=mixi(e->p[k],e->r[k],t);
      else { int4 dx=((e->p[0]+e->p[2])-(e->r[0]+e->r[2]))/2,dy=e->p[3]-e->r[3]; if(dx<4&&dx>-4)dx=0; if(dy<4&&dy>-4)dy=0; dx=dx*(1024-t)/1024;dy=dy*(1024-t)/1024; for(k=0;k<4;k++)q[k]=e->r[k]+(k&1?dy:dx); } }
    else for(k=0;k<4;k++)q[k]=e->r[k];
    if(e->shift){
      int4 dx=e->have&&t<1024?mixi(0,e->shift,t):e->shift;
      q[0]+=dx;q[2]+=dx;
    }
    if(!e->ball&&!e->held&&!e->carried){
      extern void __cdecl dlx_ship_rect(int4*,int4*);
      dlx_ship_rect(e->s,q);
    }
  }
  /* DELUXE: what a pet far away carries stays at its (smaller) mouth */
  { extern int4 dlx_pet_size(int4*); for(i=0;i<nn;i++)if(now[i].ball&&i+1<nn&&now[i+1].carried){ int4 z=dlx_pet_size(now[i].s); if(z<1000)for(j=i+1;j<nn&&now[j].carried;j++){
      int4 ax=(Q[i][0]+Q[i][2])/2,ay=Q[i][3],dx=((Q[j][0]+Q[j][2])/2-ax)*(z-1024)/1024,dy=((Q[j][1]+Q[j][3])/2-ay)*(z-1024)/1024; Q[j][0]+=dx;Q[j][2]+=dx;Q[j][1]+=dy;Q[j][3]+=dy; } } }
  extern int4 dlx_pet_reach(int4*);                                    /* DELUXE: paws in the water reach over the edge of the picture */
  for(i=0;i<nn;i++){ E *e=&now[i]; int4 *q=Q[i],moved=!e->shown||e->dirty; if(e->carried)continue;
    { int4 w=e->ball?dlx_pet_reach(e->s)+(dlx_photo?7:0):0,a[4]={q[0]-w,q[1]-w,q[2]+w,q[3]+w};                       /* a = all that this picture may touch, z = what the last one did */
      if(e->ball&&e->have&&t<1024&&!e->held){ int4 b[4]={e->p[0]-w,e->p[1]-w,e->p[2]+w,e->p[3]+w}; if(b[0]<a[2]&&a[0]<b[2]&&b[1]<a[3]&&a[1]<b[3])join(a,b); }
      if(w)moved=1; for(k=0;k<4;k++)if(q[k]!=e->d[k])moved=1;
      if(e->ball&&e->pslot>=0&&!moved){ Ball *m=pool+e->slot*MAXB,*b=pool+e->pslot*MAXB; for(k=0;k<e->n&&!moved;k++)if(m[k].x!=b[k].x||m[k].y!=b[k].y)moved=1; }
      if(moved&&e->ball){ if(e->shown)region(e->z); region(a); for(k=0;k<4;k++)e->z[k]=a[k]; } else if(moved)for(k=0;k<4;k++)e->z[k]=q[k]; }
     for(k=0;k<4;k++)if(q[k]!=e->d[k])moved=1;
    if(e->ball&&e->pslot>=0&&!moved){ Ball *a=pool+e->slot*MAXB,*b=pool+e->pslot*MAXB; for(k=0;k<e->n&&!moved;k++)if(a[k].x!=b[k].x||a[k].y!=b[k].y)moved=1; }
    { int4 all[4]; for(k=0;k<4;k++)all[k]=q[k]; for(j=i+1;j<nn&&now[j].carried;j++){ join(all,Q[j]); for(k=0;k<4;k++)if(Q[j][k]!=now[j].d[k])moved=1; } if(moved){ if(e->shown)region(e->d); for(j=i+1;j<nn&&now[j].carried;j++)if(now[j].shown)region(now[j].d); region(all); } } }
  /* the pictures of petz that take turns can be bigger than the pet is now: where one was put last time is made anew as a whole, or not at all */
  for(i=0;i<NTURN;i++)if(T[i].put){ for(j=0;j<nn&&now[j].s!=T[i].s;j++); if(T[i].s&&j<nn){ int4 x=(Q[j][0]+Q[j][2])/2+T[i].dx,y=Q[j][3]+T[i].dy,q[4]={x,y,x+T[i].w,y+T[i].h}; if(x!=T[i].last[0]||y!=T[i].last[1]){ region(T[i].last); region(q); T[i].put=0; continue; } }
      else { region(T[i].last); T[i].put=0; continue; } }
  { int4 more=1; while(more)for(more=0,i=0;i<NTURN;i++)if(T[i].put){ for(k=0;k<nR&&!hits(T[i].last,R[k]);k++); if(k<nR){ region(T[i].last); T[i].put=0; more=1; } } }
  /* DELUXE: restore the outline on both sides of a change of frame. */
  for(i=0;i<nR;i++){
    int4 *visible=(int4*)(Get_ShlGlobals()+0x2ac);
    R[i][0]-=3;R[i][1]-=3;R[i][2]+=3;R[i][3]+=3;
    for(int k=0;k<2;k++){
      if(R[i][k]<visible[k])R[i][k]=visible[k];
      if(R[i][k+2]>visible[k+2])R[i][k+2]=visible[k+2];
    }
  }
  if(cpu){ int4 *w=(int4*)(Get_ShlGlobals()+0x2ac); nR=1; for(k=0;k<4;k++)R[0][k]=w[k]; }
  { extern int4 __cdecl dlx_weather_tell(void); int4 k=dlx_weather_tell(); (void)k; }
  { extern int4 __cdecl dlx_falls(void); if(!dlx_phone&&dlx_falls()){ told=1; if(!dlx_scene)region((int4*)(Get_ShlGlobals()+0x2ac)); } }
  { int4 c=0; if(kon)for(i=0;i<nn;i++)c|=now[i].kase&&now[i].kd; if(!nR&&!told&&!newscene&&!c)return; }
  if(!cpu&&scene(t))return;
  if(!cpu&&dlx_scene){ int4 *w=(int4*)(Get_ShlGlobals()+0x2ac); dlx_scene=0; nR=1; for(k=0;k<4;k++)R[0][k]=w[k]; }
  if(XDrawPort__OpenScreenDrawPort())return;
  if(!kon)for(i=0;i<nR;i++)XStage__CopySavePort(stage,(int4*)stage[3],R[i]);
  /* DELUXE: a clock's hands, frame contents, and case controls use
     absolute world positions. Translate the destination for a composite
     sprite, keeping all its parts in the same simulation pose. */
  for(i=0;i<nn;i++)if(now[i].ball||now[i].carried)
    for(k=0;k<4;k++){now[i].sv[k]=now[i].s[0x50+k];now[i].s[0x50+k]=Q[i][k];}
  turns(t,hx,hy);
  if(kon||nturn){ static int4 z; pt=t;phx=hx;phy=hy; if(kon)case_paint(); (void)z; for(i=0;i<nR;i++)XStage__CopySavePort(stage,(int4*)stage[3],R[i]); }
  for(i=0;i<nn;i++){ E *e=&now[i]; int4 all[4]; if(e->carried)continue; for(k=0;k<4;k++)all[k]=Q[i][k]; for(j=i+1;j<nn&&now[j].carried;j++)join(all,Q[j]);
    for(k=0;k<nR&&!hits(all,R[k]);k++); extern int dlx_skip_scenery(int4*); if(k==nR||kon&&e->kase||dlx_skip_scenery(e->s)||dlx_desk&&dlx_desk_hides(e->s))continue;
    if(!turned(i))paint(i,t,hx,hy); }
  for(i=0;i<nR;i++)XDrawPort__XCopyBits((int4*)stage[3],*(int4**)A(0x663500),R[i],R[i],0);
  if(told){told=0;if(dlx_phone)dlx_mark(0,0,dlx_w/3,60);else dlx_mark(0,0,90,26);}
  XDrawPort__CloseScreenDrawPort();
  for(i=0;i<nn;i++){ E *e=&now[i]; for(k=0;k<4;k++){if(e->ball||e->carried)e->s[0x50+k]=e->sv[k];e->d[k]=Q[i][k];} e->shown=1; e->dirty=0; }
}
static void draw(int4 t){ int4 was=dlx_phase; dlx_phase=1; draw_(t); dlx_phase=was; }
static int4 count,since;
void __cdecl dlx_between(void)
{ int4 a=us(),t; if(!active||!dlx_on())return; { extern void __cdecl dlx_hole_done(void); dlx_hole_done(); } if(*(char*)(Get_ShlGlobals()+0x29)||((F1)IAT(0x5a754c))(*(int4*)(Get_ShlGlobals()+0x540)))return;
  t=(int4)((uint4)(a-steptime)/(STEP/1024+1)); if(t<0||t>1024)t=1024; { extern int4 __cdecl dlx_zoom_step(void); if(dlx_zoom_step())told=1; } { extern volatile int dlx_sharp_news; static int4 heard; if(heard!=dlx_sharp_news){heard=dlx_sharp_news;told=1;} } { int4 t5=us(); draw(t); lap(4,t5); } frames++; count++; if((uint4)(a-since)>=500000){ dlx_nfps=(int4)((long long)count*1000000/(uint4)(a-since)); count=0; since=a; if(dlx_showfps)told=1; } }

/* ---- the main loop's GetMessage ---- */
static void dlx_reset_clock(void){
  nextstep=nextpic=lastpic=us();
  dlx_nfps=RATE[rate]?0:20;
}
static int4 steppic;
static int4 __stdcall h_getmsg(int4 *m,int4 w,int4 a,int4 b)
{
  int4 r,t,p,per,g; static int4 began; setup(); if(began){lap(5,began);began=0;}
  if(!p_wait||!freq)return o_getmsg((int4)m,w,a,b);
  for(;;){
    t=us(); g=Get_ShlGlobals();
    if(dlx_freeze)nextstep=t+STEP;                                    /* only for comparing pictures */
    { static int4 turn;                                               /* a slow PC: clicks and keys take turns with the steps, or they would wait for ever */
      if(t-nextstep>=0&&turn>0&&p_peek((int4)m,w,a,b,1)){ turn--; if(m[1]==0x113&&m[2]==0x3eb)continue; return m[1]!=0x12; }
      if(t-nextstep>=0)turn=12; }
    { static int4 shownat;                                            /* a slow machine always has a step waiting: every step gets at least one picture, or the petz seem frozen */
      if(t-nextstep>=0&&RATE[rate]&&active&&steppic!=shownat){ shownat=steppic; if(t-lastpic>STEP){ lastpic=t; dlx_between(); t=us(); } } }
    if(t-nextstep>=0&&g&&*(int4*)(g+0x544)&&!w&&!a&&!b){               /* the step is due */
      nextstep+=STEP; if(t-nextstep>STEP*3)nextstep=t+STEP; if(nextstep-t>STEP*2)nextstep=t+STEP;
      m[0]=*(int4*)(g+0x544);m[1]=0x113;m[2]=0x3eb;m[3]=0;m[4]=((F0)IAT(0x5a71f4))();m[5]=m[6]=0; began=us()|1; steppic++; return 1; }
    if(p_peek((int4)m,w,a,b,1)){ if(m[1]==0x113&&m[2]==0x3eb)continue; return m[1]!=0x12; }    /* Windows' own timer is only used while other loops run */
    if(!RATE[rate] || !active){ r=(nextstep-t)/1000; p_wait(0,0,r<1?1:r>50?50:r,0x4ff,4); continue; }
    p=RATE[rate]; if(p==-1&&(!hz||(slow++&1023)==0))hz=monitorhz(); per=p==-2?0:1000000/(p==-1?hz:p);
    if(p!=-1&&t-nextpic>=0||p==-1&&(!p_dwm&&t-nextpic>=0||p_dwm&&t-lastpic>=per/2)){
      lastpic=t; dlx_between(); nextpic+=per; if(t-nextpic>per||nextpic-t>per*2)nextpic=t+per;
      if(p==-1&&p_dwm){ int4 q=us(); if(p_dwm()){p_dwm=0;} else if(us()-q<200)nextpic=t+per; }     /* waits for the monitor */
      continue; }
    { int4 to=p==-1&&p_dwm?lastpic+per/2:nextpic; if(nextstep-to<0)to=nextstep; r=to-us(); if(r>2000)p_wait(0,0,r/1000-1,0x4ff,4); else if(r>0)p_wait(0,0,r>1000?1:0,0x4ff,4); }
  }
}
void __cdecl dlx_fps_init(void)
{
  F1 f; int4 b; if((f=(F1)gp("kernel32.dll","QueryPerformanceFrequency")))f((int4)&freq); p_qpc=(F1)gp("kernel32.dll","QueryPerformanceCounter"); if(p_qpc)p_qpc((int4)&base); if(!p_qpc)freq=0;
  p_wait=(F5)gp("user32.dll","MsgWaitForMultipleObjectsEx"); p_peek=(F5)IAT(0x5a7614); p_dwm=(F0)gp("dwmapi.dll","DwmFlush"); if((b=gp("winmm.dll","timeBeginPeriod")))((F1)b)(1);
  o_getmsg=(F4)IAT(0x5a75a4); IAT(0x5a75a4)=(int4)h_getmsg;
}
/* the little number in the corner */
static const uint2 DG[13]={075557,022222,071747,071717,055711,074717,074757,071111,075757,075717,0,0,0}; 
static const uint1 FPSL[3][5]={{7,4,6,4,4},{7,5,7,4,4},{7,4,7,1,7}};
void __cdecl dlx_fps_draw(uint4 *px,int4 x0,int4 y0,int4 x1,int4 y1)
{
  extern int4 __cdecl dlx_gpu_used(void); static const unsigned char GPUL[3][5]={{7,4,5,5,7},{7,5,7,4,4},{5,5,5,5,7}}; int4 G=dlx_gpu_used()?4:0;   /* GPU behind it: the graphics card shows the picture */
  int4 v=dlx_nfps>9999?9999:dlx_nfps,d[4],n=0,i,j,x,y,X=8,Y=8,W=dlx_w; { extern int4 dlx_phone; extern int4 __cdecl dlx_ask(int4); extern int dlx_base[4]; if(dlx_phone){ int4 q=dlx_ask(0); X=(q>>16)+8;Y=(q&0xffff)+6; W=dlx_base[2]; } } do{d[n++]=v%10;v/=10;}while(v&&n<4);
  for(y=0;y<20;y++)for(x=0;x<16+(n+3+G)*8+6;x++){ int4 sx=X-6+x,sy=Y-5+y; if(sx>=x0&&sx<x1&&sy>=y0&&sy<y1)px[sy*W+sx]=0xff000000|((px[sy*W+sx]>>2)&0x3f3f3f); }
  for(i=0;i<n+3+G;i++)if(i!=n+3)for(y=0;y<10;y++)for(x=0;x<6;x++){ int4 on=i>n+3?GPUL[i-n-4][y/2]:i<n?DG[d[n-1-i]]>>((4-y/2)*3)&7:FPSL[i-n][y/2],sx=X+i*8+x+(i>=n?6:0),sy=Y+y; if((on>>(2-x/2)&1)&&sx>=x0&&sx<x1&&sy>=y0&&sy<y1)px[sy*W+sx]=0xffffffff; }
}
int4 __cdecl dlx_drawing(void){ return active; }                            /* 0 = the old painter is at work (a place grows bright) */
