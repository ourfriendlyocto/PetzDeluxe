#include "pond.h"
#define H_BEACHN 0x688db95fu
#include "dlx_bench.h"
/* DELUXE: Pond play on the outdoor stage, with independent clocks per pet. */
extern int4 dlx_wide,dlx_desk,dlx_yard,dlx_w,dlx_h;
extern uint1 *dlx_pond_asset(char*,int4);
extern int4 *dlx_out_pet(int4);
extern void __cdecl PetzDelete(void*);
extern void __cdecl dlx_mark(int4,int4,int4,int4);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 dlx_act[4];
#define FISH 0
#define WALK 2                                                        /* only a walk to a place: visitors */
#define CROSS 1                                                       /* a trip over the bridge, to the other meadow */
#define VT(o,off) (*(int4*)(*(o)+(off)))
typedef struct {
  int lastdx,rw,rh,splash,sx,sy,kind,push,px,py,big,floor,again;
  int held,hx,hy,going,prio,tx,tside,tries,phase,swim,laps,left;
  int id,seen,x,y,dog,fish,show,wait;
  int side,height,span,wet,shake,stroke,leaving,length,retry,away;
  int4 *model,parts[2];
  Fishing session;
  int fishing,idle,barx,bary,turn,acts,actstep,dip,swipe,since,wetage,soak,soakt,fell,reached,leap,lx0,ly0,lx1,ly1,wl,deer,wx,wy,look,timid,paddle,fx,fy;      /* timid: 1 deer, 2 bunny, 3 pig: they drink, but they do not fish */
} Visitor;
#define NS 16
static Visitor slots[NS];
#define LV(v) ((v)->rh*((v)->deer==2?24:40)/100)                        /* so much of it is under the water: a duck lies high */
static uint4 *icons;
static uint1 *seabits;                                                /* the picture with the sea as it is now */
/* Separate native location. The outdoor class owns the normal pet and
   inventory lifecycle. Its item record and location key are unique. */
extern int4 __cdecl XDownload__DLLNew(int4,char*,int4);
extern int4 __thiscall Oberon__GetArea(int4*,char*);
extern int4 __thiscall sub_4ceb10(int4*,int4);
static char place[]="The Pond",stream[]="The River";
static int4 *pondArea,*riverArea,*beachArea;
static uint4 environment,environmentSize;
/* Pond and River have their own scenery. Only the environment's own
   decorations are omitted. Case, visitors, toys and their updates stay live. */
int4 dlx_pond_open;
static int dlx_is_wave(int4 *sprite){                                  /* Sprite_Wave of Beach.env, by the name of its class */
  static uint4 known; uint4 v=*sprite; if(v==known)return 1; if(v-environment>=environmentSize)return 0;
  uint4 *c=*(uint4**)(v-4); if((uint4)c-environment>=environmentSize||c[3]-environment>=environmentSize)return 0;
  const char *n=(char*)c[3]+8,*w=".?AVSprite_Wave@@"; for(int i=0;w[i];i++)if(n[i]!=w[i])return 0; known=v; return 1;
}
int dlx_skip_scenery(int4 *sprite){
  { extern int4 dlx_knight_waits(int4*); if(sprite&&dlx_knight_waits(sprite))return 1; }
  if(!sprite||!environmentSize)return 0;
  int4 *a=*(int4**)A(0x66a820);
  if(a&&a==beachArea&&dlx_pond_open)return dlx_is_wave(sprite);
  return (a==pondArea||a==riverArea) && a && (uint4)*sprite-environment<environmentSize;
}
static int ends(char *s,char *tail){
  int n=0,m=0;while(s[n])n++;while(tail[m])m++;
  if(n<m)return 0;
  for(int k=0;k<m;k++)if((s[n-m+k]|32)!=(tail[k]|32))return 0;
  return 1;
}
#define FAR 216                                                      /* the meadow begins here */
static void layout(int4 *a){
  if(!a)return;
  /* The bank has no fence or branch. Keep allocation ownership with
     the area's destructor and move the inherited bounds out of play. */
  for(int i=0;i<a[0x197];i++){
    int4 *l=((int4**)a[0x196])[i];
    if(l){
      int r[4]={-3000,-2000,-2999,-1998};
      if(!i&&a==pondArea){r[0]=BENCH_L;r[1]=BENCH_Y;r[2]=BENCH_R;r[3]=BENCH_Y+4;}
      if(!i&&a==riverArea){r[0]=400;r[1]=332;r[2]=624;r[3]=336;}
      extern int4 __thiscall Ledge__SetBounds(int4*,int4*);
      Ledge__SetBounds(l,r);
    }
  }
  for(int i=0;a[0x19a]&&i<a[0x19b]&&i<32;i++){                          /* the places petz choose by themselves */
    int4 *reg=(int4*)a[0x19a]+13*i;
    if(reg[11]||!reg[0]||!reg[3]||reg[1]!=reg[4])continue;
    for(int j=0;j<reg[1];j++){ int4 *r=(int4*)reg[0]+4*j; if(r[2]-r[0]<300||r[3]<FAR+60)continue; r[1]=FAR+20; if(a==pondArea&&r[3]>500)r[3]=490; ((int4*)reg[3])[j]=(r[2]-r[0])*(r[3]-r[1]); if(r[1]<reg[8])reg[8]=r[1]; }
  }
  int4 *m=(int4*)a[0x30a];
  if(m&&m[2]&&m[6]&&m[7]&&m[5]==8&&m[3]==96&&(m[4]==128||m[4]==240)){
    for(int x=0;x<m[4];x++){
      ((int4*)m[6])[x]=FAR-2;
      ((int4*)m[7])[x]=FAR-2;
      for(int y=0;y<96;y++)((uint1*)m[2])[y*m[4]+x]=y<FAR/8?0:1;
    }
  }
}
/* the beach washes shells and fish bones ashore: not at the pond and the river, which borrow its program */
int dlx_beach_toy(int4 kind,int4 from){
  int4 *a=*(int4**)A(0x66a820);
  return kind==2&&environmentSize&&a&&(a==pondArea||a==riverArea)&&(uint4)from-environment<environmentSize;
}
/* The Salon: the floor begins at the wall, as the picture shows it, and the little table can be jumped on (the owner's drawing) */
static int4 *salonArea;
static void salon(int4 *a){
  extern int4 __cdecl sub_463ff0(int4); extern int4 __thiscall Ledge__ctor(int4*,int4*,bool,bool); extern void __thiscall Area__AddLedge(int4*,int4*);
  static int4 *done; static const int FROM[5]={-448,40,74,640,968},TOP[5]={440,489,462,477,442};
  int4 *m=(int4*)a[0x30a]; if(done==a||!m||!m[2]||!m[6]||m[5]!=8||m[3]!=96)return; done=a;
  for(int c=0;c<m[4];c++){ int x=c*8-(m[4]==240?448:0),k=4; while(k&&x<FROM[k])k--; if(((int4*)m[6])[c]<=TOP[k])continue; ((int4*)m[6])[c]=TOP[k];
    for(int y=TOP[k]/8;y<72;y++)((uint1*)m[2])[y*m[4]+c]=3; }
  m[1]=-1;
  int4 r[4]={463,332,566,336},*l=(int4*)sub_463ff0(0x30); if(l){Ledge__ctor(l,r,true,true);Area__AddLedge(a,l);}
}
void dlx_register_pond(char *record){
  char *name=record+0x102;
  int4 *o=(int4*)A(0x66a810);
  if(ends(name,"salon"))salonArea=(int4*)Oberon__GetArea(o,name);
  if(ends(name,"beach"))beachArea=(int4*)Oberon__GetArea(o,name);
  if(!ends(name,"beach"))return;
  environment=((int4(__stdcall*)(int4))(*(int4*)A(0x5a70d8)))((int)"Beach.env");
  if(environment){
    uint1 *module=(uint1*)environment;
    int pe=*(int4*)(module+60);
    if(pe>0 && pe<4096 && *(int4*)(module+pe)==0x4550)
      environmentSize=*(uint4*)(module+pe+80);
  }
  if(!Oberon__GetArea(o,place))XDownload__DLLNew(4,record+0x202,-24);
  if(!Oberon__GetArea(o,stream))XDownload__DLLNew(4,record+0x202,-25);
  pondArea=(int4*)Oberon__GetArea(o,place); { extern void dlx_guest_pond(int4*); dlx_guest_pond(pondArea); }
  riverArea=(int4*)Oberon__GetArea(o,stream);
  layout(pondArea);layout(riverArea);
}
int4 dlx_go_fishing(int4 id){
  return sub_4ceb10((int4*)A(0x66a810),(int4)(id==-25?stream:place));
}
int4 dlx_fishing_room(int4 *a){
  if(!a)return 0;
  return a==pondArea?POND:a==riverArea?RIVER:a==beachArea?OCEAN:0;
}
static uint1 *backup;
static int4 *port;
static uint4 randomState;
static int step,called,spot;
static void oceanTick(int4 *st);
static int shore(int);
static int clamp(int n,int low,int high);
static int caseMoved[4];
static void caseUp(void);static void caseBack(void);
static int dist(int);
static int bank;
/* Both banks curve independently. Interpolate each 80-pixel sample in
   world space so resizing the viewport leaves the crossing in place. */
static int edgeAt(int x,const int2 *edge){
  int u=x+448;
  if(u<=0)return edge[0];
  if(u>=1920)return edge[24];
  int i=u/80,t=u%80;
  return (edge[i]*(80-t)+edge[i+1]*t+40)/80;
}
static int onBridge(int x){return dlx_pond_open==RIVER&&x>=436&&x<=590;}
static int bankY(int x,int dir){
  static const int2 lower[]={
    510,514,521,534,541,546,542,538,532,525,525,524,523,
    524,525,529,534,542,546,545,541,533,522,511,510
  };
  return dlx_pond_open==RIVER&&dir<0?edgeAt(x,lower):shore(x);
}
static int water(int x,int y){
  if(onBridge(x))return 0;
  return y>=shore(x)&&(dlx_pond_open!=RIVER||y<=bankY(x,-1));
}
static int direction(int x,int y){
  return dlx_pond_open==RIVER&&2*y>shore(x)+bankY(x,-1)?-1:1;
}
static void clockFish(void){
  typedef int4(__stdcall *One)(int4);
  typedef int4(__stdcall *Two)(int4,int4);
  static One local;
  if(!local)local=(One)((Two)(*(int4*)A(0x5a7114)))(((One)(*(int4*)A(0x5a70d8)))((int4)"kernel32.dll"),(int4)"GetLocalTime");
  if(local){uint2 time[8];local((int4)time);fish_month=time[1];fish_hour=time[4]; { extern int4 __cdecl dlx_world_minute(void); int4 m=dlx_world_minute(); if(m>=0)fish_hour=m/60; } }
}
extern void __thiscall PetSprite__LocomoteToPoint2(int4*,int4,int4);
int4 dlx_pond_open,dlx_pond_sky=SUN;
enum { SCENE_BYTES=1920*768*3 };
static int4 *stage(void){return *(int4**)A(0x668e30);}
void dlx_pond_reset(void){
  { extern void dlx_guests_gone(void); if(pondArea&&*(int4**)A(0x66a820)==pondArea||dlx_desk)dlx_guests_gone(); }
  dlx_pond_open=0;
  if(backup)PetzDelete(backup);
  backup=0;port=0;called=0;
  for(int i=0;i<NS;i++)slots[i]=(Visitor){0};
}
static void paintRoom(int4 *st){
  *(uint1*)(st+4)=1;
  *(uint1*)((char*)st+0x11)=1;
  dlx_mark(0,0,dlx_w,dlx_h);
}
extern void dlx_fish_init(void);
int4 dlx_pond_visit(void){
  int4 *st=stage();
  if(!st||dlx_desk||!dlx_fishing_room(*(int4**)A(0x66a820))||!st[1])return 0;
  int4 *bg=(int4*)st[1];
  if(bg[5]!=1920||bg[6]!=768||bg[7]!=5760)return 0;
  uint1 *bits=(uint1*)((int4(__thiscall*)(int4*))VT(bg,4))(bg);
  if(!bits)return 0;
  dlx_fish_init();
  if(dlx_pond_open)return bg==port;
  dlx_pond_open=dlx_fishing_room(*(int4**)A(0x66a820));
  if(dlx_pond_open==OCEAN){port=bg;caseUp();oceanTick(st);return 1;}
  {
    uint1 *image=dlx_pond_asset(dlx_pond_open==RIVER?"river.bmp":"pond.bmp",54+SCENE_BYTES);
    if(!image){dlx_pond_open=0;return 0;}
    if(*(int4*)(image+10)!=54||*(int4*)(image+18)!=1920||*(int4*)(image+22)!=768||
       *(int2*)(image+28)!=24||*(int4*)(image+30)){
      PetzDelete(image);dlx_pond_open=0;return 0;
    }
    port=bg;
    for(int i=0;i<SCENE_BYTES;i++)bits[i]=image[54+i];
    backup=image; { extern void __cdecl dlx_hd_pond(uint1*,int4); dlx_hd_pond(bits,dlx_pond_open); }
    dlx_yard=0;
    randomState^=((int4(__stdcall*)(void))(*(int4*)A(0x5a71f4)))();
  }
  caseUp();
  paintRoom(st);
  return 1;
}
void dlx_fish_icon(uint4 *dst,int stride,int id,int x,int y,int w,int h){
  if(!icons)icons=(uint4*)dlx_pond_asset("catches.bgra",960*448*4);
  if(!icons||(id<0&&id!=-64))return;
  int gold=id>=POND_COUNT&&id<FISH_COUNT;
  int glow=gold?((uint4(__stdcall*)(void))(*(int4*)A(0x5a71f4)))()/160%4:0;
  if(id==-64)id=64;
  else if(id>=POND_JUNK)id=60+id-POND_JUNK;
  else id=fish_art(id);
  if(id>=65)return;
  uint4 *src=icons+id%10*96+id/10*64*960;
  for(int j=0;j<h;j++)for(int i=0;i<w;i++){
    uint4 c=src[(j*64/h)*960+i*96/w];
    if(gold && (c>>31)){
      int l=((c&255)+2*((c>>8)&255)+(c>>16&255))/4;
      c=0xff000000|(90+l*165/255)<<16|(46+l*186/255)<<8|l/4;
      int star=glow;
      if((dist(i-w/3)+dist(j-h/3)<=star+1)&&(i==w/3||j==h/3))c=0xffffffff;
    }
    if(c>>31)dst[(y+j)*stride+x+i]=c&0xffffff;
  }
}
/* DELUXE: water starts below the lawn. Samples are in the full-width
   background's pixels. At 4:3 the visible slice starts at column 448. */

#define SHALLOW 86                                                     /* the Beach: so far petz wade, behind it they swim */
static int shore(int x){
  if(dlx_pond_open==RIVER){
    static const int2 upper[]={
      351,356,360,365,369,369,363,355,345,336,329,326,325,
      326,329,336,345,355,363,369,369,365,360,356,351
    };
    return edgeAt(x,upper);
  }
  if(dlx_pond_open==OCEAN){ extern int4 dlx_sea_edge(int4); return dlx_sea_edge(clamp(x+448,0,1919))+SHALLOW; }
  static const int2 edge[]={
    571,555,541,532,522,517,508,507,501,500,495,495,496,
    494,495,498,502,503,511,514,522,530,539,552,565
  };
  int u=x+448;
  if(u<=0)return edge[0];
  if(u>=1920)return edge[24];
  int i=u/80,offset=u%80;
  return (edge[i]*(80-offset)+edge[i+1]*offset+40)/80;
}
static int called2;
int4 dlx_pond_click(int4 x,int4 y);
/* One click: somebody comes to fish or swim there.  Two: the game's own call for everybody, as on land; so the first click waits a
   moment to see whether a second one follows.  Both clicks go on to the game. */
static int tapped,calling;
int4 dlx_pond_click2(int4 x,int4 y){ if(dlx_pond_open){ tapped=0; called=0; calling=1; } return 0; }
int4 dlx_pond_click(int4 x,int4 y){
  if(!dlx_pond_open)return 0;
  extern int dlx_scene_target(int,int);
  if(*(int4*)A(0x66a094)||dlx_scene_target(x,y))return 0;
  int world=x-(dlx_w-1024)/2;
  if(!onBridge(world) && (water(world,y)||dist(y-bankY(world,direction(world,y)))<=48) && y<dlx_h-14){
    bank=direction(world,y);
    spot=world;tapped=11;return 0;
  }
  return 0;
}
int4 dlx_pond_wet(int4 *p){ int id=*(int2*)((char*)p+0x3694); if(!dlx_pond_open)return 0; for(int i=0;i<NS;i++)if(slots[i].id==id)return slots[i].wet&&!slots[i].deer; return 0; }
int4 dlx_pond_busy(int4 *p){ int id=*(int2*)((char*)p+0x3694); if(dlx_pond_open)for(int i=0;i<NS;i++)if(slots[i].id==id)return slots[i].deer||slots[i].phase; return 0; }     /* fishing, or on the way there */
static Visitor *visitor(int id){
  Visitor *empty=0;
  for(int i=0;i<NS;i++){
    if(slots[i].id==id)return slots+i;
    if(!slots[i].id)empty=slots+i;
  }
  if(empty)*empty=(Visitor){.id=id};
  return empty;
}
/* Watch actual feet, not the bottom of the animation rectangle. */
static int clamp(int n,int low,int high){return n<low?low:n>high?high:n;}
static int dist(int n){return n<0?-n:n;}
static int wave(int t,int period){
  int u=t%period;
  return 100-400*dist(u-period/2)/period;
}
static void toward(int4 *p,int x,int depth){
  int margin=(dlx_w-1024)/2;
  x=clamp(x,65-margin,959+margin);
  int dir=direction(x,p[0x53]);
  if(onBridge(x))x=x<512?352:672;
  PetSprite__LocomoteToPoint2(p,x,bankY(x,dir)+dir*depth);
}
/* the back of the bench at The Pond: nobody stands there (the owner's wish) */
static const int4 BACK[4]={362,236,660,312};
int dlx_pond_blocked(int x,int y){ return dlx_pond_open==POND&&x>=BACK[0]&&x<BACK[2]&&y>=BACK[1]&&y<BACK[3]; }
/* Called at the start of a new trip. The surface check also covers a
   path which starts and ends on dry land but crosses a bend in between. */
void dlx_walking_bank(int4 *p,int4 *x,int4 *y){
  if(!dlx_pond_open||!p||!x||!y||p[0xed9]!=(int4)*(int4**)A(0x66a820))return;
  int4 *r=p+0x50;
  if(dlx_pond_blocked(*x,*y)){                                         /* beside it or in front of it instead */
    int l=*x-BACK[0],k=BACK[2]-*x; if(l<70||k<70)*x=l<k?BACK[0]-24:BACK[2]+24; else *y=BENCH_FEET+10; }
  int from=(r[0]+r[2])/2;
  int side=direction(from,r[3]);
  int dog=((int4(__thiscall*)(int4*,int4))VT(p,0xe8))(p,1)==52;
  if(dog){
    for(int i=0;i<NS;i++)if(slots[i].model==(int4*)p[0xc20]&&slots[i].swim)return;
    if(water(from,r[3]))return;
  }
  if(onBridge(from)&&onBridge(*x))return;
  if(dlx_pond_open!=RIVER||direction(*x,*y)==side){                      /* same shore: along the bank */
    if(water(*x,*y))*y=bankY(*x,side)-side*8;
    return;
  }
  { int far=direction(*x,*y); int in=r[3]>shore(from)&&r[3]<bankY(from,-1);
    for(int i=0;i<NS;i++)if(slots[i].id==*(int2*)((char*)p+0x3694)&&slots[i].id&&slots[i].phase&&slots[i].kind==CROSS)return;
    if(onBridge(from)&&in){ *x=512; *y=far>0?316:570; return; }
    *x=512; *y=side>0?322:564; }                                        /* first to its own end of the bridge */
}
/* ---- fishing and swimming are goals of the pet itself (deluxe_fish_val.c); here is where, how long and what comes out ---- */
extern void __cdecl dlx_wish(int4 *pet,int4 goal,int4 prio);
extern int4 __cdecl dlx_goal(int4 *pet);
extern void dlx_fish_init(void);
extern int4 __cdecl Get_g_Case(int4*);
static int4 *thecase(void){ return *(int4**)A(0x66ab54); }
#define EXPLORE 26
static uint4 rnd(int n){ randomState=randomState*1664525u+1013904223u; return (randomState>>8)%n; }
/* the pet door must open on land */
static void putCase(int4 *c,int y){ int4 *q=c+0x50,r[4]={q[0],y,q[2],y+q[3]-q[1]}; ((void(__thiscall*)(int4*,int4*))VT(c,0x2c))(c,r); }
static void caseUp(void){
  caseBack(); int4 *c=thecase(),*q; int x,y; if(!c)return; q=c+0x50; y=q[1];
  if(dlx_pond_open==RIVER){ if(q[3]>shore((q[0]+q[2])/2)-4&&q[1]<528)y=526; }
  else { int e=768; for(x=q[0];x<q[2];x+=8)if(shore(x)<e)e=shore(x); if(q[3]>e-10)y=e-10-(q[3]-q[1]); }
  if(y==q[1])return; caseMoved[0]=1;caseMoved[1]=q[1];caseMoved[2]=y; putCase(c,y);
}
static void caseBack(void){ int4 *c=thecase(); if(!c)return; if(caseMoved[0]&&dist(c[0x51]-caseMoved[2])<4)putCase(c,caseMoved[1]); caseMoved[0]=0; }
static int covered(int x,int y)                                     /* the case stands in front of it */
{ int4 *c=thecase(),*r; if(!c)return 0; r=c+0x50; return x>r[0]-40&&x<r[2]+40&&y>r[1]-10&&y<r[3]+30; }
static int place_at(int x){ int e=(dlx_w-1024)/2; x=clamp(x,70-e,954+e); if(onBridge(x)||dlx_pond_open==RIVER&&x>384&&x<640)x=x<512?380:644; return x; }
static void trip(int4 *p,Visitor *v,int x,int side,int prio)
{
  v->tx=place_at(x);v->tside=side;v->tries=0;v->phase=1;v->going=v->away=0;v->prio=prio;v->swim=0;v->laps=2+rnd(3);v->session.ticks=0;v->session.cooldown=0;
  v->kind=FISH;v->again=0;v->push=0;
  if(dlx_pond_open==RIVER&&direction(v->x,v->y)!=side)v->tside=direction(v->x,v->y);          /* fishes from its own bank */
  dlx_wish(p,EXPLORE,prio);
}
static void cross(int4 *p,Visitor *v)
{
  v->tside=direction(v->x,v->y); v->tx=512; v->tries=0;v->phase=1;v->going=v->away=0;v->prio=99;v->swim=0;v->session.ticks=0;v->kind=CROSS;v->again=0;v->push=0;
  dlx_wish(p,EXPLORE,99);
}
static void stop(Visitor *v){v->phase=v->swim=0;v->session.ticks=0;v->wait=700+rnd(1200);}
static int swimx(Visitor *v){ int x=v->tx+(rnd(2)?1:-1)*(60+rnd(150)); return place_at(x); }
#define GO 1
#define TURN 2
#define ACT 3
#define PLAIN 4
#define JUMP 5
#define END 9
static int astray(int4 *p,Visitor *v)                               /* has turned away from the water */
{ int a=((int4(__thiscall*)(int4*,int4*))VT(p,0x374))(p,p)-(v->tside>0?0:128); a=(a%256+384)%256-128; return a>44||a<-44; }
#define GO 1
#define TURN 2
#define ACT 3
#define PLAIN 4
#define JUMP 5
#define END 9
int4 dlx_trip(int4 *p,int4 n,int4 *x,int4 *y)
{
  Visitor *v=0;int i,b;
  { extern int4 dlx_guest_trip(int4*,int4,int4*,int4*); int r=dlx_guest_trip(p,n,x,y); if(r)return r; }
  for(i=0;i<NS;i++)if(slots[i].id==*(int2*)((char*)p+0x3694)&&slots[i].id)v=slots+i;
  if(!v||!v->phase||!dlx_pond_open)return 0;
  if(v->actstep!=step){v->actstep=step;v->acts=0;} else if(++v->acts>24){stop(v);return 0;}      /* a movement that ends at once would go round for ever */
  if(v->kind==CROSS)switch(n){                                         /* own end of the bridge, other end, somewhere behind it */
    case 0: *x=512+(int)rnd(60)-30; *y=v->tside>0?320:566; return GO;
    case 4: *x=512+(int)rnd(40)-20; *y=v->tside>0?572:314; return GO;
    case 8: *x=place_at((int)rnd(900)+60); *y=v->tside>0?590+rnd(120):FAR+16+rnd(90); return GO;
    case 3: case 7: case 11: if(++v->tries>3){stop(v);return 0;} *x=n-3; return JUMP;
    case 12: stop(v); return END;
    default: return PLAIN;
  }
  if(v->kind==WALK)switch(n){
    case 0: *x=v->wx; *y=v->wy; return GO;
    case 3: if(++v->tries>2){stop(v);return 0;} *x=0; return JUMP;
    case 4: stop(v); return END;
    default: return PLAIN;
  }
  if(n==0&&v->dog&&v->phase==3){*x=16;return JUMP;}                    /* only shakes the water off */
  b=bankY(v->tx,v->tside);
  switch(n){
    case 0: v->phase=1; *x=v->tx; *y=b-(v->dog?12:6)*v->tside; return GO;
    case 3: if(++v->tries>3){stop(v);return 0;} v->tx=place_at(v->tx+(int)rnd(120)-60); *x=0; return JUMP;
  }
  if(n==4&&v->kind==FISH&&dist(v->x-v->tx)>70&&++v->tries<5){*x=0;return JUMP;}   /* not there yet */
  if(v->dog)switch(n){
    case 4: case 8: v->phase=2; v->swim=1; *x=swimx(v); *y=bankY(*x,v->tside)+v->tside*(dlx_pond_open==RIVER?45+rnd(40):60+rnd(75)); return GO;
    case 7: case 11: *x=12; return JUMP;
    case 10: *x=--v->laps>0?8:12; return JUMP;
    case 12: *x=v->tx; *y=b-30*v->tside; return GO;
    case 14: case 15: v->phase=3; v->swim=0; *x=16; return JUMP;
    case 16: v->shake=34; v->soak=0; *x=dlx_act[2]?dlx_act[2]:1; return ACT;
    case 18: case 19: *x=20; return JUMP;
    case 20: stop(v); return END;
    default: return PLAIN;
  }
  switch(n){
    case 4: *x=v->tside>0?dlx_act[3]:128-dlx_act[3]; return TURN;
    case 7: *x=8; return JUMP;
    /* two calm movements of the game: nose at the water, and the stare of a stalking cat; the paw is ours (pawing) */
    case 8: v->phase=2; v->since=0; if(!v->deer&&!v->timid&&!v->session.ticks){pond_begin(&v->session,&randomState,1);v->length=v->session.ticks;v->left=v->session.ticks;}
            *x=0x1a2; return ACT;
    case 12: v->since=0; *x=0x1cf; return ACT;
    case 10: case 11: *x=v->deer||v->timid?(--v->laps>0?8:16):!v->session.ticks?16:12; return JUMP;
    case 14: case 15: *x=!v->session.ticks?16:rnd(3)?12:8; return JUMP;
    case 16: v->phase=3; stop(v); return END;
  }
  return PLAIN;
}
static int dlx_step_of(int4 *p){ extern int4 dlx_trip_step(int4*); return dlx_trip_step(p); }
extern int4 __thiscall XSound__XSoundPlay(int4 *this, int4 *ret, uint4 a1, int4 *a2, void *a3);
static void leap(int4 *p,Visitor *v,int4 *r){                          /* a big splash, a hiss, and in one jump back to the land */
  int t=v->leap++,x=v->lx0,y=v->ly0; int4 ret[5]; if(v->splash)v->splash--;
  if(t==2&&!v->deer)XSound__XSoundPlay(p,ret,197+rnd(4),p+2,0);
  v->wet=t<7; v->shake=0; v->turn=0; v->fishing=0;
  if(t==7){v->splash=14;v->sx=v->x;v->sy=v->y-8;}
  if(t>=7){ int u=t-7; if(u>11)u=11; x+=(v->lx1-x)*u/11; y+=(v->ly1-y)*u/11-(11-u)*u*84/30; if(t>=18){v->leap=0;v->splash=0;} }
  int dx=x-v->x,dy=y-v->y; int4 b[4]={r[0]+dx,r[1]+dy,r[2]+dx,r[3]+dy}; ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,b);
  v->x=x;v->y=y;v->px=x;v->py=y;
}
/* Deer swim well and calmly, rabbits can but do not like it: neither hisses nor jumps out like a cat.  They paddle to the nearest
   bank with their heads up, climb out and shake themselves.  fx, fy = where it is, 16 times finer */
static void paddle(int4 *p,Visitor *v,int4 *r){
  int speed=v->timid==2?46:v->timid==3?46:64,side=v->paddle>0?1:-1,bx=v->fx/16,by=bankY(bx,side)-side*16,dy=by*16-v->fy,t=++v->wetage;
  if(t<10)speed=speed*t/10; v->fy+=clamp(dy,-speed,speed); v->fx+=(v->lx1*16-v->fx>0?1:-1)*(dist(v->lx1*16-v->fx)>speed?speed/2:0);
  int x=v->fx/16,y=v->fy/16,dx=x-v->x,d=y-v->y; int4 b[4]={r[0]+dx,r[1]+d,r[2]+dx,r[3]+d}; ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,b);
  v->lastdx=v->lx1>x?1:-1; v->x=x;v->y=y;v->px=x;v->py=y; if(v->splash)v->splash--; v->shake=0;v->fishing=0;v->look=0;
  v->wet=(y-bankY(x,side))*side>2; if(v->wet&&t%26==0){v->splash=8;v->sx=x-v->lastdx*v->rw/3;v->sy=y-8;}
  { int w=y-LV(v); v->wl+=(w*16-v->wl)/4; }
  { int a=((int4(__thiscall*)(int4*,int4*))VT(p,0x374))(p,p),goal=(side>0?128:0)+(v->lastdx>0?-44:44)*side-a; goal=(goal%256+384)%256-128; if(goal-v->turn>128)v->turn+=256; else if(goal-v->turn<-128)v->turn-=256; v->turn+=clamp(goal-v->turn,-12,12); }
  if(dist(by*16-v->fy)<16||t>500){ v->paddle=0;v->wetage=0;v->wet=0;v->splash=14;v->sx=x;v->sy=y;v->shake=34;v->wait=600+rnd(900); { int4 *m=(int4*)p[0xf54]; ((void(__thiscall*)(int4*))VT(m,0x58))(m); } }
}
static void watch(int4 *p,Visitor *v){
  int4 *r=p+0x50;
  v->model=(int4*)p[0xc20];
  v->seen=1;
  v->x=(r[0]+r[2])/2;v->y=r[3];v->rw=r[2]-r[0];v->rh=r[3]-r[1];
  v->height=clamp(r[3]-r[1],38,300);
  v->span=clamp((r[2]-r[0])/2,18,215);
  v->dog=((int4(__thiscall*)(int4*,int4))VT(p,0xe8))(p,1)==52;
  { extern int4 __cdecl dlx_species(int4*); int k=dlx_species((int4*)((char*)p+0x3694)); v->timid=k==0?1:k==2?2:k==3&&!v->dog?3:0; }
  if(v->show)v->show--;
  if(v->retry)v->retry--;
  if(v->wait)v->wait--;
  if(v->shake)v->shake--;
  int away=p==*(int4**)A(0x66a094)||*(uint1*)(p+0xf83)||(int2)p[0x1240]!=-1;
  if(dlx_goal(p)==EXPLORE){v->away=0;v->going=1;}
  else if(v->phase&&!away){                                            /* waits until it has finished something; when somebody comes between, it goes back to it */
    v->away++;
    if(v->going?v->away>8:v->away%25==0){ if(++v->again>(v->prio>99?14:9))stop(v); else {v->going=v->away=0;if(!(v->dog&&v->phase==3))v->phase=1; dlx_wish(p,EXPLORE,v->prio);} }
  }
  if(v->phase&&away)stop(v);
  if(away){v->stroke=0;v->leap=0;v->paddle=0;v->fell=p==*(int4**)A(0x66a094);}
  /* how far away: the higher in the picture, the smaller */
  int st=p[0xf41],fly=st==10||st==14||st==16||st==0x48||st==0x2f||st==0x31,want=1024;
  if(!away&&!fly)v->floor=p[0x125a]&&st==0x30?BENCH_FEET:v->y;
  /* the owner did not like petz getting smaller towards the back: they keep their size (want = 1024) */
  v->big=want;
  int ox=v->px,oy=v->py; if(v->x!=ox&&dist(v->x-ox)<40)v->lastdx=v->x-ox;
  v->px=v->x;v->py=v->y;
  if(away){v->wet=0;v->shake=0;v->push=0;return;}
  int side=direction(v->x,v->y);
  int depth=(v->y-bankY(v->x,side))*side;
  if(onBridge(v->x))depth=-250;
  if(!v->wet||depth>4)v->side=side;
  if(v->leap){leap(p,v,r);return;}
  if(v->paddle){paddle(p,v,r);return;}
  if((st==10||st==16)&&!v->dog){                                       /* let go over the water by hand: in it goes; out of the pet door: down on the shore */
    if(v->fell){v->fell=depth>-8?2:1; if(depth>-8&&!(v->y==oy&&depth>6))return;}
    else { if(depth>-8){ int up=clamp(depth+10,0,34)*side; int4 b[4]={r[0],r[1]-up,r[2],r[3]-up}; ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,b); } return; } }
  if(fly&&v->fell!=2){v->wet=0;return;}
  if(v->fell&&!v->dog){ int in=v->fell==2; v->fell=0; if(in&&depth>-2){
      if(v->timid||v->deer==1){ v->paddle=side;v->fx=v->x*16;v->fy=v->y*16;v->lx1=place_at(v->x+(int)rnd(240)-120);v->wetage=0;v->wl=(v->y-LV(v)*2/3)*16;v->splash=14;v->sx=v->x;v->sy=v->y-8;v->wet=1; paddle(p,v,r); return; }
      /* a cat in the water: out, at once */
      v->leap=1;v->lx0=v->x;v->ly0=v->y;v->lx1=place_at(v->x+(int)rnd(120)-60);v->ly1=bankY(v->lx1,side)-side*(34+(int)rnd(26));v->wl=(v->y-LV(v))*16;
      v->splash=14;v->sx=v->x;v->sy=v->y-8; leap(p,v,r); return; } }
  if(st!=0x30&&dlx_pond_blocked(v->x,v->y)){                           /* its way leads across the back of the bench: round it */
    int up=v->y-BACK[1]+1,down=BACK[3]-v->y,l=v->x-BACK[0]+1,k=BACK[2]-v->x,dx=0,dy; int4 b[4];
    dy=up<down?-clamp(up,1,13):clamp(down,1,13); if(l<dist(dy)*2){dx=-clamp(l,1,13);dy=0;} else if(k<dist(dy)*2){dx=clamp(k,1,13);dy=0;}
    b[0]=r[0]+dx;b[2]=r[2]+dx;b[1]=r[1]+dy;b[3]=r[3]+dy; ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,b); v->x+=dx;v->y+=dy; }
  /* a hand on a swimming dog: it lets itself be petted, floating where it is */
  if(v->dog&&v->deer!=2){ int4 g=Get_ShlGlobals(); int cx=*(int4*)(g+0x2f8),cy=*(int4*)(g+0x2fc),pets=st>=0x34&&st<=0x37;
    int on=*(char*)(g+0x2da)&&!*(int4*)A(0x66a094)&&cx>=r[0]-8&&cx<r[2]+8&&cy>=r[1]-10&&cy<r[3]+10;
    if(v->wet&&(on||pets)){
      if(!v->stroke){v->stroke=1;v->hx=v->x;v->hy=v->y;}
      v->stroke=12; if(!pets&&dlx_goal(p)==EXPLORE){ int4 *m=(int4*)p[0xf54]; v->phase=0; ((void(__thiscall*)(int4*))VT(m,0x58))(m); } v->phase=0;
    }else if(v->stroke&&!--v->stroke)v->swim=0;                         /* and swims on */
    if(v->stroke){ int dx=clamp(v->hx-v->x,-14,14),dy=clamp(v->hy-v->y,-14,14); v->swim=1;
      if(dx||dy){ int4 b[4]={r[0]+dx,r[1]+dy,r[2]+dx,r[3]+dy}; ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,b); v->x+=dx;v->y+=dy; v->px=v->x;v->py=v->y; ox=v->x;oy=v->y; } } }
  /* a dog in the water swims; without a trip of its own (put down there) it gets one that begins in the water */
  if(v->dog&&v->deer!=2&&!v->phase&&depth>20&&!v->swim){ trip(p,v,v->x,side,100); v->swim=1; }
  if(!v->swim&&v->phase!=2&&depth>-4){                                 /* nobody walks on the water */
    int up=depth>60?26:depth>16?18:depth>1?9:depth+4,dx=0; int4 b[4];
    if(dlx_pond_open==RIVER&&depth>14&&dist(v->x-512)<150&&dist(v->x-ox)<30){dx=v->x<512?9:-9;up=0;}          /* off the side of the bridge: back on it */
    b[0]=r[0]+dx;b[2]=r[2]+dx;b[1]=r[1]-up*side;b[3]=r[3]-up*side; ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,b);
    if(!v->phase&&++v->push>50){ int4 *m=(int4*)p[0xf54]; v->push=0; ((void(__thiscall*)(int4*))VT(m,0x58))(m); }          /* what it wants is behind the water: something else then */
  }else if(v->push)v->push--;
  if(v->phase==1&&v->kind==FISH&&v->going&&(st==4||st==3)&&dist(v->x-v->tx)<26&&depth>-22){                /* close enough: this is the place */
    int4 *m=(int4*)p[0xf54]; ((void(__thiscall*)(int4*,int4))VT(m,0x5c))(m,3); }
  if(v->phase==2&&!v->dog){                                           /* the moves carry it along bit by bit: hold its place */
    int4 c[2]; ((int4(__thiscall*)(int4*,int4*,int4*))VT(p,0x318))(p,c,p);
    if(!v->held){v->held=1;v->hx=c[0];v->hy=c[1];}
    int dx=v->hx-c[0],dy=v->hy-c[1]; dx=dx>16?2:dx<-16?-2:0; dy=dy>16?2:dy<-12?-2:0;
    if(dx||dy){ int4 b[4]={r[0]+dx,r[1]+dy,r[2]+dx,r[3]+dy}; ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,b); }
  }else v->held=0;
  { int was=v->wet; v->wet=v->dog&&depth>=(v->wet?0:6)&&water(v->x,v->y); v->wetage=v->wet?v->wetage+1:0; if(was!=v->wet){v->splash=14;v->sx=v->x;v->sy=v->y-6;} if(v->dog&&v->splash)v->splash--; }
  if(v->dog&&v->deer!=2){                                              /* however it came out of the water: it shakes itself */
    if(v->wet&&v->wetage>8&&v->phase!=3){v->soak=1;v->soakt=0;}
    if(v->soak&&!v->wet&&depth<=0){ v->soakt++;
      if(!v->phase&&v->soakt%40==3){ v->kind=FISH;v->phase=3;v->swim=0;v->tries=v->again=v->going=v->away=0;v->tx=v->x;v->tside=side;v->prio=100;v->session.ticks=0; dlx_wish(p,EXPLORE,100); }
      if(v->soakt>110){v->soak=0;v->shake=34;} } }
  { int w=v->y-LV(v); if(!v->wet||dist(w*16-v->wl)>640)v->wl=w*16; else v->wl+=(w*16-v->wl)/5; }
  if(v->wet&&ox&&dist(v->x-ox)<40&&dist(v->y-oy)<40){                  /* swimming is slower than walking, and even */
    int dx=(ox-v->x)*45/100,dy=(oy-v->y)*45/100;
    if(dx||dy){ int4 b[4]={r[0]+dx,r[1]+dy,r[2]+dx,r[3]+dy}; ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,b); v->px=v->x+dx;v->py=v->y+dy; }
  }
  /* the bar goes with the head, and time only counts while the cat really is at it */
  { int hx=v->x*16,hy=(v->y-v->rh)*16; if(!v->barx||dist(hx-v->barx)>1600||dist(hy-v->bary)>1600){v->barx=hx;v->bary=hy;} else {v->barx+=(hx-v->barx)/4;v->bary+=(hy-v->bary)/4;} }
  if(v->session.ticks&&!v->dog&&v->phase==2&&!v->away&&dist(v->x-v->tx)<90&&dist(v->y-bankY(v->tx,v->tside))<80)v->idle=0; else v->idle++;
  v->fishing=(v->session.ticks&&v->phase==2&&v->idle<12)||(v->swipe&&v->phase==2);
  /* The game's movements turn the body wherever they like. The picture is turned back to the water, softly, and let go afterwards. */
  { int a=((int4(__thiscall*)(int4*,int4*))VT(p,0x374))(p,p),face=v->tside>0?0:128,goal=0;
    a=((face-a)%256+384)%256-128; if(!v->dog&&v->phase==2&&!v->away)goal=a>30?a-30:a<-30?a+30:0;
    if(goal-v->turn>128)v->turn+=256; else if(goal-v->turn<-128)v->turn-=256;
    v->turn+=clamp(goal-v->turn,-14,14); if(!goal&&dist(v->turn)<3)v->turn=0; }
  { int want=!v->fishing&&!((v->deer||v->timid)&&v->phase==2)||v->away?0:v->dip||v->swipe?1024:(step+v->id*37)%300<40?250:940;      /* its eyes are on the water, now and then it looks up */
    v->look+=clamp(want-v->look,-90,90); }
  v->since++;
  if(v->fishing){
    int4 *m=(int4*)p[0xf54],at=dlx_step_of(p);
    if(v->dip&&step-v->dip>=27)v->dip=0;
    if(!v->dip&&!v->swipe&&at>=12&&at<=13&&v->since>12&&v->session.ticks>45&&!rnd(18))v->dip=step;
    if(!v->swipe&&v->session.ticks<=12&&v->session.ticks>0){v->swipe=step;v->dip=0;}
    if(!v->dip&&!v->swipe&&v->session.ticks>60&&((at==9&&v->since>150)||(at==13&&v->since>80)))((void(__thiscall*)(int4*,int4))VT(m,0x5c))(m,3);      /* the game's movement would go on: the other one now */
    int t=v->swipe?step-v->swipe-9:step-v->dip-7; if((v->swipe||v->dip)&&(t==0||t==6&&!v->swipe)){v->splash=14;v->sx=v->x+(v->tside<0?-14:-8);v->sy=bankY(v->tx,v->tside)+v->tside*8;}
  }else v->dip=0;
  if(v->swipe&&step-v->swipe>=27){ v->swipe=0; if(v->phase==2&&!v->session.ticks){ int4 *m=(int4*)p[0xf54]; ((void(__thiscall*)(int4*,int4))VT(m,0x5c))(m,3); } }
  if(v->splash&&!v->dog)v->splash--;
  if(v->session.ticks&&v->fishing){
    if(dlx_act[0]!=0x93)v->session.ticks=300;
    if(v->session.ticks==1){
      clockFish();
      if(dlx_pond_open==POND)fish_habitat=v->x>=740?LAKE:POND;
      else if(dlx_pond_open==OCEAN)fish_habitat=OCEAN;
      else fish_habitat=v->x<192?CLIFF:v->x>832?MOUTH:RIVER;
    }
    { extern char *dlx_finder; dlx_finder=(char*)p+0x3696; }
    Catch c=dlx_pond_step(&v->session,&randomState,1,dlx_pond_sky);
    if(dlx_act[1]&&c.id>=0){c.id=dlx_act[1]-1;dlx_act[1]=0;}            /* only for trying it out */
    if(c.id>=0){
      if(c.id>=POND_JUNK){
        extern void dlx_land_prize(int,int,int,int,int,uint4);
        int k,x1=0,y1=0,b; for(k=0;k<20;k++){                             /* anywhere near on the land */
          x1=place_at(v->tx+(rnd(2)?1:-1)*(70+(int)rnd(180))); b=bankY(x1,v->tside);
          y1=v->tside>0?b-14-(int)rnd(dlx_pond_open==RIVER?90:130):b+66+(int)rnd(110); if(!covered(x1,y1))break; }
        dlx_land_prize(c.id,v->tx,bankY(v->tx,v->tside)+v->tside*26,x1,y1,randomState>>10);
      }else{v->fish=c.id;v->show=80;}
    }
  }
}
/* a click in the water: the nearest cat comes (no cat out: the nearest dog swims there) */
static int busy(void){int i,n=0;for(i=0;i<NS;i++)n+=slots[i].id&&slots[i].phase&&!slots[i].deer;return n;}
static int free_(int4 *p,Visitor *v){return v&&!v->deer&&!v->stroke&&v->model&&!v->phase&&p!=*(int4**)A(0x66a094)&&!*(uint1*)(p+0xf83)&&(int2)p[0x1240]==-1&&p[0xf41]!=10&&p[0xf41]!=0x48&&p[0xf41]!=13&&p[0xf41]!=14&&p[0xf41]!=15&&p[0xf41]!=16;}
static int4 *near(int4 *area,int catz,int anybody,Visitor **who){
  int i,d,bd=1<<30; int4 *best=0;
  for(i=0;i<*(int4*)A(0x66a860);i++){
    int4 *p=dlx_out_pet(i);Visitor *v;
    if(!p||p[0xed9]!=(int4)area||*(uint1*)((char*)p+0x136))continue;
    v=visitor(*(int2*)((char*)p+0x3694)); if(!free_(p,v)&&!(anybody&&v&&v->phase==1&&v->model))continue;
    if(v->dog&&catz||v->timid)continue;
    d=dist(v->x-spot)+(v->dog?100000:0)+(direction(v->x,v->y)!=bank?1500:0); if(d<bd){bd=d;best=p;*who=v;}
  }
  return best;
}
static void answer(int4 *area){
  Visitor *v; int4 *p=near(area,0,1,&v); int k,at=spot;
  if(p)trip(p,v,at,bank,100);
  if(p&&called2)for(k=1;k<6;k++){                                        /* the others beside it, left and right */
    p=near(area,1,0,&v); if(!p)break; trip(p,v,at+(k&1?1:-1)*((k+1)/2)*105,bank,100); }
  called=called2=0;
}
/* from time to time somebody goes by itself, however much is going on */
static void suggest(int4 *area){
  static int next; int i,n=0,k; int4 *all[16];
  if(--next>0)return; next=90+rnd(170);
  for(i=0;i<*(int4*)A(0x66a860)&&n<16;i++){ int4 *p=dlx_out_pet(i); if(p&&p[0xed9]==(int4)area&&!*(uint1*)((char*)p+0x136))all[n++]=p; }
  if(!n||busy()>=(n+2)/3+(n>3))return;
  k=rnd(n);
  for(i=0;i<n;i++){
    int4 *p=all[(i+k)%n]; Visitor *v=visitor(*(int2*)((char*)p+0x3694));
    if(!free_(p,v)||v->wait)continue;
    if(dlx_pond_open==RIVER&&rnd(100)<40){cross(p,v);return;}
    { int j,x=0,side=direction(v->x,v->y); for(j=0;j<10;j++){x=place_at(v->x+(int)rnd(800)-400);if(!covered(x,bankY(x,side)))break;} trip(p,v,x,side,99); }
    return;
  }
}
/* for the visitors (deluxe_deer.c) */
void dlx_go(int4 *p,int x,int y){ Visitor *v=visitor(*(int2*)((char*)p+0x3694)); if(!v||!v->model||v->phase)return;
  v->kind=WALK;v->wx=x;v->wy=y;v->phase=1;v->swim=v->tries=v->again=v->going=v->away=0;v->prio=100;v->session.ticks=0; dlx_wish(p,EXPLORE,100); }
void dlx_drink(int4 *p){ Visitor *v=visitor(*(int2*)((char*)p+0x3694)); if(!v||!v->model||v->phase)return; trip(p,v,place_at(v->x+(int)rnd(240)-120),direction(v->x,v->y),100); }
int dlx_pond_water(int x,int y){return water(x,y);}
int dlx_pond_rnd(int n){return rnd(n);}
int dlx_pond_bank(int x){return shore(x);}
static int falling(void){return dlx_pond_sky==RAIN||dlx_pond_sky==SNOW||dlx_pond_sky==STORM?dlx_pond_sky==STORM?360:170:0;}
static void drop(int i,int t,int *x,int *y){ int snow=dlx_pond_sky==SNOW; *x=(i*139+t*(snow?1:3))%dlx_w; *y=(i*197+t*(snow?3:12))%768; }
void dlx_pond_tick(void){
  int4 *area=*(int4**)A(0x66a820);
  { extern void __cdecl dlx_weather_tick(void); dlx_weather_tick(); } { extern void __cdecl dlx_kitchen_tick(void); dlx_kitchen_tick(); }
  { extern void __cdecl dlx_award_tick(void); dlx_award_tick(); }
  { extern int4 dlx_lay_todo; extern void __cdecl dlx_lay_tick(void); extern void __cdecl dlx_lay_pins(void); dlx_lay_pins(); if(dlx_lay_todo)dlx_lay_tick(); }
  { extern void dlx_debug_aim(void); dlx_debug_aim(); }
  { extern char dlx_say[]; extern void dlx_debug_tick(void); if(dlx_say[0]){dlx_debug_tick(); return;} }
  if(area&&area==salonArea)salon(area);
  if(!*(int4*)(Get_ShlGlobals()+0x550)){ extern void dlx_guests_tick(int4*); dlx_guests_tick(area); }
  if(!dlx_pond_open){
    if(dlx_fishing_room(area) && !dlx_desk)dlx_pond_visit(); else if(caseMoved[0]&&!dlx_desk&&area)caseBack();
    return;
  }
  int4 *st=stage();
  if(!st||st[1]!=(int4)port||dlx_fishing_room(area)!=dlx_pond_open||dlx_desk){dlx_pond_reset();return;}
  if(*(int4*)(Get_ShlGlobals()+0x550))return;
  step++;
  if(dlx_pond_open==OCEAN)oceanTick(st);
  extern void dlx_local_forecast(void);
  dlx_local_forecast();
  for(int i=0;i<NS;i++)slots[i].seen=0;
  for(int i=0;i<*(int4*)A(0x66a860);i++){
    int4 *p=dlx_out_pet(i);
    if(!p||p[0xed9]!=(int4)area||*(uint1*)((char*)p+0x136))continue;
    Visitor *v=visitor(*(int2*)((char*)p+0x3694));
    extern int dlx_guest_kind(int4*); if(v){v->deer=dlx_guest_kind(p); if(v->deer==2&&!v->away)v->swim=1;watch(p,v);}
  }
  if(tapped&&!--tapped)called=1;
  if(calling){ calling=0;                                              /* who is fishing or swimming comes, too */
    for(int i=0;i<*(int4*)A(0x66a860);i++){ int4 *p=dlx_out_pet(i),*m; Visitor *v; if(!p||p[0xed9]!=(int4)area||*(uint1*)((char*)p+0x136))continue;
      v=visitor(*(int2*)((char*)p+0x3694)); if(!v||v->deer||!v->phase)continue; stop(v); m=(int4*)p[0xf54]; if(dlx_goal(p)==EXPLORE)((void(__thiscall*)(int4*))VT(m,0x58))(m); } }
  if(called)answer(area); else suggest(area);
  for(int i=0;i<*(int4*)A(0x66a860);i++){                              /* no dust and no paw prints on the water */
    int4 *t=(*(int4***)A(0x66a85c))[i],*r; if(!t||*t!=A(0x5bb078)||(t[0xed9]&&t[0xed9]!=(int4)area))continue; r=t+0x50;
    if(r[2]<=r[0]||onBridge((r[0]+r[2])/2)||!water((r[0]+r[2])/2,r[3]))continue;
    int4 b[4]={-3000,-3000,-3000+r[2]-r[0],-3000+r[3]-r[1]}; ((void(__thiscall*)(int4*,int4*))VT(t,0x2c))(t,b); }
  for(int i=0;i<NS;i++)if(!slots[i].seen){
    slots[i]=(Visitor){0};
  }
  /* Only visitors and weather can change the overlay while idle. */
  { static int rained; int n=falling(); if(!n!=!rained)dlx_mark(0,0,dlx_w,dlx_h); rained=n;                    /* only where a drop is and was: the whole screen each time cost most of the FPS */
    for(int i=0;i<n;i++){ int x,y,a,b; drop(i,step-1,&a,&b);drop(i,step,&x,&y); if(dist(a-x)<9&&dist(b-y)<30)dlx_mark(a,b,x+1,y+10); else {dlx_mark(a,b,a+1,b+10);dlx_mark(x,y,x+1,y+10);} } }
  for(int i=0;i<NS;i++){
    Visitor *v=slots+i; static int4 old[NS][5];                          /* also where it was a moment ago */
    if(old[i][0])dlx_mark(old[i][1],old[i][2],old[i][3],old[i][4]);
    old[i][0]=v->id&&(v->session.ticks||v->wet||v->shake||v->show||v->splash||v->fishing);
    if(old[i][0]){
      int m=(dlx_w-1024)/2;
      old[i][1]=v->x+m-v->span-80;old[i][2]=v->y-v->height-210;old[i][3]=v->x+m+v->span+80;old[i][4]=v->y+90;
      if(v->session.ticks||v->show){ int b=bankY(v->tx,v->tside); if(v->tx+m-60<old[i][1])old[i][1]=v->tx+m-60;if(v->tx+m+60>old[i][3])old[i][3]=v->tx+m+60;if(b-240<old[i][2])old[i][2]=b-240;if(b+40>old[i][4])old[i][4]=b+40; }
      { int c[2][2]={{v->sx,v->sy},{v->barx/16,v->bary/16-40}}; for(int k=0;k<2;k++)if(k?v->show||v->fishing:v->splash){ int X=c[k][0]+m,Y=c[k][1]; if(X-80<old[i][1])old[i][1]=X-80;if(X+80>old[i][3])old[i][3]=X+80;if(Y-90<old[i][2])old[i][2]=Y-90;if(Y+60>old[i][4])old[i][4]=Y+60; } }
      dlx_mark(old[i][1],old[i][2],old[i][3],old[i][4]);
    }
  }
}

/* how far a thing has to move up or down to lie on land; 0 = it does */
int4 dlx_ashore(int4 x,int4 half,int4 top,int4 bottom){
  int k,hi=9999,lo=-9999,tall=bottom-top; if(!dlx_pond_open)return 0; if(half>120)half=120;
  for(k=-half;k<=half;k+=half>8?half/4:4){ int s=shore(x+k)-(dlx_pond_open==OCEAN?SHALLOW+4:0); if(onBridge(x+k))continue; if(s<hi)hi=s; if(dlx_pond_open==RIVER&&bankY(x+k,-1)>lo)lo=bankY(x+k,-1); }
  if(hi==9999||bottom<=hi-4)return 0;
  if(dlx_pond_open!=RIVER)return hi-6-bottom;
  if(bottom>=lo+(tall<40?tall/2:20))return 0;
  if(bottom*2<hi+lo+tall)return hi-6-bottom;
  return lo+(tall<40?tall/2:20)+2-bottom;
}
/* Offsets are temporary. The frame hook restores each original coordinate
   before hit testing, AI or the next interpolated draw can see the pose. */
static int2 saved[620][3];
static int4 *posing;
static int count;
int4 dlx_pet_size(int4 *p){                                           /* how big this pet is drawn, of 1024 */
  if(!dlx_pond_open||!p)return 1024;
  for(int i=0;i<NS;i++)if(slots[i].id&&slots[i].model==(int4*)p[0xc20])return slots[i].big?slots[i].big:1024;
  return 1024;
}
static int2 savedr[620];
#define REACH 40
extern int4 dlx_frac;
/* the right front leg, of 10: fingers 19-21, hand 23, wrist 64, elbow 13, shoulder 39 */
static const uint1 ARM[67]={[13]=5,[19]=10,[20]=10,[21]=10,[23]=10,[39]=2,[64]=9};
int4 dlx_reachw=REACH+30;
int4 dlx_pet_reach(int4 *p){
  if(!dlx_pond_open||!p)return 0;
  for(int i=0;i<NS;i++)if(slots[i].id&&slots[i].model==(int4*)p[0xc20]){ if(slots[i].fishing||slots[i].wet||slots[i].shake||slots[i].turn||slots[i].look||slots[i].leap)slots[i].reached=step+4; return slots[i].reached>step?dlx_reachw:0; }      /* some steps longer: what was drawn there must be wiped */
  return 0;
}
static int between(int t,const int2 *k,int n){                          /* a soft way through places in time: t, value, t, value ... */
  if(t<=k[0]*1024)return k[1];
  for(int i=0;i<n-1;i++,k+=2)if(t<k[2]*1024){ int u=(t-k[0]*1024)/(k[2]-k[0]); u=u*(3*1024-2*u)/1024*u/1024; return k[1]+(k[3]-k[1])*u/1024; }
  return k[1];
}
/* the paw goes into the water: up, in, two scoops, back.  At the end of the time one big swipe that brings the catch */
static int pawing(Visitor *v,int *x,int *y,int *z){
  static const int2 up[]={0,0, 5,-20, 9,38, 12,28, 15,40, 18,29, 21,37, 27,0},big[]={0,0, 7,-34, 11,40, 15,-30, 20,-26, 26,0},side[]={0,0, 5,4, 9,0, 12,-9, 15,5, 18,-8, 21,2, 27,0};
  int T=(step-1)*1024+dlx_frac,t,e,near=v->tside<0; if(v->swipe){t=T-v->swipe*1024;e=between(t,big,6);}else{ if(!v->dip)return 0; t=T-v->dip*1024; e=between(t,up,8); }
  if(t<0||t>=27*1024)return 0;
  int s=between(t,side,8);
  if(near){ *x=s+(e>0?-14*e/24:0); *y=e>0?-e*2/3:e; *z=e>0?e:0; }         /* the water is behind it: the paw reaches past its side */
  else { *x=s+(e>0?4*e/24:0); *y=e; *z=e>0?-e/2:-6; }
  return 1;
}
int4 dlx_pose_w,dlx_pose_h;                                           /* the size of the picture that is being drawn */
int2 dlx_dbg[70][4];
static int sine256(int a){ a&=255; int s=a&128?-1:1; a&=127; int k=a*(128-a); return s*(int)(16LL*k*1024/(5*128*128-4*k)); }      /* Bhaskara */
/* DELUXE: how a dog swims.  The body and the head come from its own walk; the legs paddle in circles under the water - forwards
   high, the paws break the surface, and back low - and the tail lies on the water behind it. */
#define PF(i,k) pose[i][k]
static float pose[67][3];
static const uint1 HEAD[]={1,2,3,4,5,6,8,14,15,17,25,26,27,28,29,30,32,38,39,41,51,52,53,55,56,63,64};
static float len3(int a,int b){ float x=PF(a,0)-PF(b,0),y=PF(a,1)-PF(b,1),z=PF(a,2)-PF(b,2); return __builtin_sqrtf(x*x+y*y+z*z); }
static void swimming(Visitor *v,int2 *pt,int2 *radius,int line){
  for(int i=0;i<67;i++)for(int k=0;k<3;k++)PF(i,k)=pt[i*5+k];
  float fx=PF(50,0)-PF(49,0),fz=PF(50,2)-PF(49,2),l=__builtin_sqrtf(fx*fx+fz*fz); if(l<4){fx=v->lastdx>=0?1:-1;fz=0;l=1;} fx/=l;fz/=l;
  float rx=PF(42,0)-PF(18,0),rz=PF(42,2)-PF(18,2); l=__builtin_sqrtf(rx*rx+rz*rz); if(l<2){rx=-fz;rz=fx;l=1;} rx/=l;rz/=l;
  int T=((step-1)*1024+dlx_frac)/64*20/16+v->id%200*1024;               /* one stroke takes 13 steps */
  for(int s=0;s<2;s++){
    int o=s*24,A=T/16+s*128; float out=s?1:-1,L=len3(18+o,7+o)+len3(7+o,13+o),c=sine256(A+64)/1024.f,q=sine256(A)/1024.f; if(L<12)L=12;
    float ox[4][3]; for(int k=0;k<3;k++){ox[0][k]=PF(9+o,k)-PF(13+o,k);ox[1][k]=PF(10+o,k)-PF(13+o,k);ox[2][k]=PF(11+o,k)-PF(13+o,k);}
    float a=L*(.42f+.46f*c),d=L*(.34f+.44f*q);
    PF(13+o,0)=PF(18+o,0)+fx*a+rx*out*L*.1f; PF(13+o,2)=PF(18+o,2)+fz*a+rz*out*L*.1f; PF(13+o,1)=PF(18+o,1)+d;
    PF(7+o,0)=(PF(18+o,0)+PF(13+o,0))/2-fx*L*.1f+rx*out*L*.14f; PF(7+o,2)=(PF(18+o,2)+PF(13+o,2))/2-fz*L*.1f+rz*out*L*.14f; PF(7+o,1)=(PF(18+o,1)+PF(13+o,1))/2+L*.16f;
    for(int k=0;k<3;k++){ PF(23+o,k)=PF(13+o,k)+(PF(7+o,k)-PF(13+o,k))*.28f; for(int j=0;j<3;j++)PF(9+j+o,k)=PF(13+o,k)+ox[j][k]; }
    A+=96; c=sine256(A+64)/1024.f;q=sine256(A)/1024.f; L=len3(19+o,16+o)+len3(16+o,0+o)+len3(0+o,12+o)*.5f; if(L<12)L=12;
    for(int k=0;k<3;k++)for(int j=0;j<3;j++)ox[j][k]=PF(20+j+o,k)-PF(12+o,k);
    a=L*(-.3f+.34f*c);d=L*(.5f+.2f*q);
    PF(12+o,0)=PF(19+o,0)+fx*a; PF(12+o,2)=PF(19+o,2)+fz*a; PF(12+o,1)=PF(19+o,1)+d;
    PF(16+o,0)=(PF(19+o,0)+PF(12+o,0))/2+fx*L*.2f; PF(16+o,2)=(PF(19+o,2)+PF(12+o,2))/2+fz*L*.2f; PF(16+o,1)=(PF(19+o,1)+PF(12+o,1))/2;
    for(int k=0;k<3;k++){ PF(0+o,k)=PF(12+o,k)+(PF(16+o,k)-PF(12+o,k))*.35f; for(int j=0;j<3;j++)PF(20+j+o,k)=PF(12+o,k)+ox[j][k]; }
  }
  { float seg[7]; for(int i=58;i<63;i++)seg[i-57]=len3(i,i-1);
    for(int i=58;i<63;i++){ float w=sine256(T/24+(i-57)*30)/1024.f*.75f,g=seg[i-57]; PF(i,0)=PF(i-1,0)+(-fx+rx*w)*g*.8f; PF(i,2)=PF(i-1,2)+(-fz+rz*w)*g*.8f; PF(i,1)=PF(i-1,1)+(PF(i-1,1)<line-6?g*.35f:0); } }
  { float up=PF(51,1)+radius[51]/2-(line-3); if(up>46)up=46; if(up>0){ for(int i=0;i<sizeof HEAD;i++)PF(HEAD[i],1)-=up; PF(54,1)-=up*.6f; } }
}
static uint2 parent[NS][620]; static int parented[NS];
static void belongs(Visitor *v,int2 *pt,int2 *radius,int n){            /* what every spot and patch of fur belongs to */
  int me=v-slots; if(parented[me]==v->id*1000+n)return; parented[me]=v->id*1000+n;
  for(int i=67;i<n;i++){ int bd=1<<30; int2 *a=pt+i*5; for(int j=0;j<65;j++){ int dx=pt[j*5]-a[0],dy=pt[j*5+1]-a[1],dz=pt[j*5+2]-a[2],d=dx*dx+dy*dy+dz*dz-radius[j]*radius[j]/4; if(pt[j*5]<12000&&d<bd){bd=d;parent[me][i]=j;} } }
}
/* DELUXE: a fishing cat (and a drinking deer) bends its head to the water: the head turns round the neck until the nose points
   down at the water, wherever the movement of the game had it look.  M = the turn, C = the neck. */
static const uint1 CATHEAD[67]={[4]=1,[5]=1,[7]=1,[8]=1,[9]=1,[10]=1,[11]=1,[14]=1,[15]=1,[24]=1,[27]=1,[28]=1,[29]=1,[30]=1,[31]=1,[37]=1,[40]=1,[55]=1,[56]=1,[57]=1,[58]=1,[59]=1,[60]=1,[61]=1,[62]=1};
static float M[3][3],C[3];
static void about(int2 *pt,int i,int sn,int cs,int mx,int mz,float *o){ int2 *a=pt+i*5; int dx=a[0]-mx,dz=a[2]-mz; o[0]=mx+(dx*cs-dz*sn)/1024.f;o[1]=a[1];o[2]=mz+(dx*sn+dz*cs)/1024.f; }
static int bend(Visitor *v,int2 *pt,int sn,int cs,int mx,int mz){
  float h[3],n[3],f[3],t[3]={0,.86f,v->tside>0?-.5f:.5f},k[3],l,c,s,w=v->look/1024.f; int i;
  about(pt,24,sn,cs,mx,mz,h);about(pt,37,sn,cs,mx,mz,n);about(pt,36,sn,cs,mx,mz,C);
  for(i=0;i<3;i++)f[i]=n[i]-h[i]; l=__builtin_sqrtf(f[0]*f[0]+f[1]*f[1]+f[2]*f[2]); if(l<3)return 0; for(i=0;i<3;i++)f[i]/=l;
  t[0]=f[0]*.35f; for(i=0;i<3;i++)t[i]=f[i]*(1-w)+t[i]*w; l=__builtin_sqrtf(t[0]*t[0]+t[1]*t[1]+t[2]*t[2]); if(l<.1f)return 0; for(i=0;i<3;i++)t[i]/=l;
  c=f[0]*t[0]+f[1]*t[1]+f[2]*t[2]; k[0]=f[1]*t[2]-f[2]*t[1];k[1]=f[2]*t[0]-f[0]*t[2];k[2]=f[0]*t[1]-f[1]*t[0]; s=__builtin_sqrtf(k[0]*k[0]+k[1]*k[1]+k[2]*k[2]); if(s<.02f)return 0;
  for(i=0;i<3;i++)k[i]/=s; if(c<.45f){c=.45f;s=.893f;}                  /* a neck only bends so far */
  { float q=1-c; M[0][0]=c+k[0]*k[0]*q;M[0][1]=k[0]*k[1]*q-k[2]*s;M[0][2]=k[0]*k[2]*q+k[1]*s; M[1][0]=k[1]*k[0]*q+k[2]*s;M[1][1]=c+k[1]*k[1]*q;M[1][2]=k[1]*k[2]*q-k[0]*s; M[2][0]=k[2]*k[0]*q-k[1]*s;M[2][1]=k[2]*k[1]*q+k[0]*s;M[2][2]=c+k[2]*k[2]*q; }
  return 1;
}
void dlx_pond_pose(int4 *b,int4 *frame){
  if(!dlx_pond_open||posing||!frame||!frame[0x151])return;
  Visitor *v=0;
  for(int i=0;i<NS;i++)
    if(slots[i].model==b&&slots[i].id){v=slots+i;break;}
  if(!v||(!v->wet&&!v->shake&&!v->turn&&!v->look&&!v->fishing&&(v->big>=1020||!v->big)))return;
  int n=b[0x54]+b[0x430];
  if(n<1||n>620)return;
  { extern int2 dlx_dbg[70][4]; int2 *q=(int2*)frame[0x151]; for(int i=0;i<70&&i<n;i++){dlx_dbg[i][0]=q[i*5];dlx_dbg[i][1]=q[i*5+1];dlx_dbg[i][2]=q[i*5+2];dlx_dbg[i][3]=((int2*)((char*)frame+0x144))[i];} }
  int2 *pt=(int2*)frame[0x151],*radius=(int2*)((char*)frame+0x144);
  int left=((int2*)frame)[0],top=((int2*)frame)[1];
  int height=v->rh>20?v->rh:20,ax=left+v->rw/2,ay=top+v->rh,s=v->big?v->big:1024;
  int cycle=step+v->id%19;
  int line=ay-(v->y-v->wl/16),dip2=line-(ay-LV(v))+v->rh*11/100+wave(cycle,24)/50,me=v-slots;
  int swims=v->wet&&v->dog&&v->deer!=2&&n>66&&b[0x54]==67;
  if(swims){
    belongs(v,pt,radius,n);
    swimming(v,pt,radius,line-dip2); }
  int shake=wave(34-v->shake,6)*clamp(v->shake,0,12)/12;
  int arm=v->fishing&&n>66&&b[0x54]==67,ox=0,oy=0,oz=0; static int2 body[67][3];
  if(arm){ arm=pawing(v,&ox,&oy,&oz); for(int i=0;i<67;i++){body[i][0]=pt[i*5];body[i][1]=pt[i*5+1];body[i][2]=pt[i*5+2];} }
  int sn=0,cs=1024,mx=0,mz=0,m=0;
  if(v->turn){ sn=sine256(-v->turn);cs=sine256(v->turn+64);
    for(int i=0;i<b[0x54]&&i<n;i++){ int2 *a=pt+i*5; if(a[0]>12000||a[2]==0x5000)continue; mx+=a[0];mz+=a[2];m++; } if(m){mx/=m;mz/=m;} }
  int nod=v->look>20&&!v->dog&&!v->wet&&n>66&&b[0x54]==67&&bend(v,pt,sn,cs,mx,mz); if(nod)belongs(v,pt,radius,n);
  for(int i=0;i<n;i++){
    int2 *a=pt+i*5;
    int x=a[0],y=a[1];
    saved[i][0]=x;saved[i][1]=y;saved[i][2]=a[2];savedr[i]=radius[i];
    if(x>12000||y>12000||x< -12000||y< -12000)continue;
    if(v->turn&&a[2]!=0x5000){ int dx=x-mx,dz=a[2]-mz; x=mx+(dx*cs-dz*sn)/1024; a[2]=mz+(dx*sn+dz*cs)/1024; }
    if(nod&&a[2]!=0x5000&&CATHEAD[i<67?i:parent[me][i]]){ float X=x-C[0],Y=y-C[1],Z=a[2]-C[2]; x=C[0]+M[0][0]*X+M[0][1]*Y+M[0][2]*Z; y=C[1]+M[1][0]*X+M[1][1]*Y+M[1][2]*Z; a[2]=C[2]+M[2][0]*X+M[2][1]*Y+M[2][2]*Z; }
    if(v->wet){                                                        /* floating: level with the water, nose up, a push forward with every stroke */
      if(swims){ int j=i<67?i:parent[me][i]; int2 *q=i<67?a:0; int bx=i<67?a[0]:saved[j][0],by=i<67?a[1]:saved[j][1],bz=i<67?a[2]:saved[j][2]; if(i<67||bx<12000){ x+=(int)pose[j][0]-bx; y+=(int)pose[j][1]-by; a[2]+=(int)pose[j][2]-bz; } }
      int fwd=v->lastdx>=0?x-ax:ax-x; fwd=clamp(fwd*1024/(v->rw/2+1),-1024,1024);
      y+=dip2-fwd*4/1024+fwd*wave(cycle,26)/40000;
      if(!swims&&y-radius[i]/3>line){ x=ax+(x-ax)/3; y=line-6; radius[i]=1; a[2]=20; }                       /* legs and belly: hidden inside the body */
    }else if(v->shake){
      x+=shake*clamp(top+height-y,0,height)/950;
      y+=shake*(x-ax)/1800;
    }
    if(arm){ int k=0,w; if(i<67)w=ARM[i]; else { int bd=1<<30; for(int j=0;j<64;j++){ int dx=body[j][0]-a[0],dy=body[j][1]-y,dz=body[j][2]-saved[i][2],d=dx*dx+dy*dy+dz*dz; if(d<bd){bd=d;k=j;} } w=i<67?0:ARM[k]; }
      if(w){ x+=ox*w/10; y+=oy*w/10; a[2]+=oz*w/10; } }
    if(v->wet||v->shake||v->turn||arm||nod){ int q=radius[i]+6-REACH,W=dlx_pose_w?dlx_pose_w:v->rw,Hh=dlx_pose_w?dlx_pose_h:v->rh; if(y>top+Hh-q)y=top+Hh-q; if(x<left+q)x=left+q; if(x>left+W-q)x=left+W-q; if(y<top+q)y=top+q; }      /* what is drawn there is wiped again (dlx_pet_reach) */
    a[0]=ax+(x-ax)*s/1024;
    a[1]=ay+(y-ay)*s/1024;
    if(s<1020&&a[2]!=0x5000){ a[2]=a[2]*s/1024; if(radius[i]>0){radius[i]=(radius[i]*s+512)/1024; if(radius[i]<1)radius[i]=1;} }
  }
  posing=frame;count=n;
}
void dlx_pond_unpose(int4 *frame){
  if(!posing||frame!=posing)return;
  int2 *pt=(int2*)frame[0x151];
  int2 *radius=(int2*)((char*)frame+0x144);
  for(int i=0;i<count;i++){pt[i*5]=saved[i][0];pt[i*5+1]=saved[i][1];pt[i*5+2]=saved[i][2];radius[i]=savedr[i];}
  posing=0;
}

extern int4 __cdecl dlx_dib(int4,int4,uint4**);
extern void __cdecl dlx_box(int4,int4,int4,int4,int4,uint4);
extern void __cdecl dlx_flushgdi(void);
static uint4 *buffer;
static int4 dc;
static void ripple(int x,int y,int width,int phase){
  for(int j=0;j<2;j++){
    int radius=width+j*8+(phase%9);
    for(int i=-radius;i<=radius;i++){
      int yy=y+j*5+(radius*radius-i*i)*6/(radius*radius);
      if(x+i>=0&&x+i<dlx_w&&yy>=0&&yy<dlx_h)
        buffer[yy*1920+x+i]=j?0x75deec:0xeaffff;
    }
  }
}
extern int4 dlx_names;
static int ub[24][4],nub,drawn=-1,drawnw;                              /* the parts of the layer in use: a few fields, not one that covers the whole pond */
static void used(int a,int b,int c,int d){ if(a<0)a=0;if(b<0)b=0;if(c>dlx_w)c=dlx_w;if(d>768)d=768; if(a>=c||b>=d)return; for(int i=0;i<nub;i++){ int *u=ub[i]; if(a<u[2]&&c>u[0]&&b<u[3]&&d>u[1]||nub==24&&i==23){ if(a>u[0])a=u[0];if(b>u[1])b=u[1];if(c<u[2])c=u[2];if(d<u[3])d=u[3]; nub--; for(int k=0;k<4;k++)u[k]=ub[nub][k]; i=-1; } } ub[nub][0]=a;ub[nub][1]=b;ub[nub][2]=c;ub[nub][3]=d; nub++; }
/* water in front of whoever swims, straight into the picture */
static void soaked(uint4 *px,int x0,int y0,int x1,int y1){
  int margin=(dlx_w-1024)/2;
  for(int i=0;i<NS;i++){
    Visitor *v=slots+i; if(!v->id||!v->wet)continue;
    int x=v->x+margin,y=v->y,wide=v->rw/2+34,level=v->wl/16+wave(step,24)/70,edge=shore(v->x)+3; if(v->side>0&&level<edge&&!v->leap)level=edge;
    int j0=level<y0?y0:level,j1=y+30<y1?y+30:y1,k0=x-wide<x0?x0:x-wide,k1=x+wide<x1?x+wide:x1; if(j1>738)j1=738; if(j0>=j1||k0>=k1)continue;
    static int2 wtop[1920],wend[1920],stamp[1920]; static int from=-1; { int now_=step*4+dlx_w%4+dlx_pond_open*7; if(from!=now_){ from=now_; __builtin_memset(stamp,0,sizeof stamp); } }
    for(int k=k0;k<k1;k++)if(!stamp[k]){ int e=k-margin; stamp[k]=1; if(onBridge(e))wtop[k]=30000; else { wtop[k]=shore(e); wend[k]=dlx_pond_open!=RIVER?30000:bankY(e,-1); } }      /* where the water starts and ends in each column */
    for(int j=j0;j<j1;j++){
      int thick=j-level,a=thick<2?100:112+thick*3; if(a>232)a=232;       /* the legs shine through, less and less */
      int sway=thick>2?wave(j*3+step*2,18)/45:0;
      int hide[NS][2],nh=0,k9=k1; for(int u=0;u<NS;u++){ Visitor *w=slots+u; if(w==v||!w->id)continue; if(w->wet&&(w->y<v->y||(w->y==v->y&&w<v)||j>=w->wl/16-2))continue; if(j<=w->y&&j>=w->y-w->rh){ hide[nh][0]=w->x-w->rw/2+margin; hide[nh++][1]=w->x+w->rw/2+margin; } }      /* somebody else stands there */
      const uint1 *bits=dlx_pond_open==OCEAN?seabits:backup?backup+54:0; if(bits)bits+=(767-j)*5760;
      for(int k=k0;k<k9;k++){
        for(int u=0;u<nh;u++)if(k>=hide[u][0]&&k<=hide[u][1]){ k=hide[u][1]+1; u=-1; } if(k>=k9)break;
        { extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); int stop=k9; for(int u=0;u<nh;u++)if(hide[u][0]>k&&hide[u][0]<stop)stop=hide[u][0]; int4 z[8]={(int4)(px+j*dlx_w+k),(int4)bits,k-margin+448+sway,stop-k,a,j,(int4)(wtop+k),(int4)(wend+k)}; if(dlx_native(31,z,0,0,0)){ k=stop-1; continue; } }
        if(j<wtop[k]||j>wend[k])continue;
        int q=clamp(k-margin+448+sway,0,1919); const uint1 *b=bits?bits+q*3:0;
        uint4 w=b?(b[0]|(b[1]<<8)|(b[2]<<16)):0x6f9f9c,*pixel=px+j*dlx_w+k,c=*pixel;
        *pixel=(((w&0xff00ff)*a+(c&0xff00ff)*(256-a))>>8&0xff00ff)|(((w&0xff00)*a+(c&0xff00)*(256-a))>>8&0xff00)|0xff000000;
      }
    }
  }
}
static void layer(void){
  int margin=(dlx_w-1024)/2;
  if(drawn==step&&drawnw==dlx_w)return; drawn=step;drawnw=dlx_w;
  if(nub)dlx_flushgdi(); for(int i=0;i<nub;i++)for(int y=ub[i][1];y<ub[i][3];y++)__builtin_memset(buffer+y*1920+ub[i][0],0,(ub[i][2]-ub[i][0])*4);
  nub=0;
  if(dlx_pond_open==OCEAN)for(int i=0;i<*(int4*)A(0x66a860);i++){          /* who wades: rings around the feet, and the water a little way up the paws */
    extern int4 *dlx_out_pet(int4); extern int4 dlx_sea_edge(int4); int4 *p=dlx_out_pet(i); int x,y,e,w,t; static struct { int4 *p; int x,y,go; } feet[24]; if(!p||p[0xed9]!=(int4)beachArea||*(uint1*)((char*)p+0x136)||p==*(int4**)A(0x66a094)||dlx_pond_wet(p))continue;
    x=(p[0x50]+p[0x52])/2;y=p[0x53];w=(p[0x52]-p[0x50])/2; e=dlx_sea_edge(clamp(x+448,0,1919)); if(y<e+5||y>shore(x)+14||w<4)continue; { int k=((uint4)p>>4)%24; if(feet[k].p!=p){feet[k].p=p;feet[k].go=0;} else if(feet[k].x!=x||feet[k].y!=y)feet[k].go=16; else if(feet[k].go)feet[k].go--; feet[k].x=x;feet[k].y=y; t=feet[k].go; }
    x+=margin; if(x<40||x>=dlx_w-40||y>=760)continue; w=clamp(w*3/5,10,60); used(x-w-26,y-16,x+w+26,y+18); ripple(x,y-5,w+(t?step%8:3),0); if(t)for(int j=0;j<5;j++){ int a=x+((step*7+j*37)%(2*w+1))-w,b=y-6-((step*3+j*5)%9); if(a>1&&a<dlx_w-2&&b>0)buffer[b*1920+a]=buffer[b*1920+a+1]=0xeaffff; } }
  for(int i=0;i<NS;i++){
    Visitor *v=slots+i;
    if(!v->id)continue;
    int x=v->x+margin,y=v->y;
    if(x<0||x>=dlx_w||y<0||y>=768)continue;
    if(v->wet){
      int wide=v->rw/2,level=v->wl/16+wave(step,24)/70,edge=shore(v->x)+3; if(v->side>0&&level<edge&&!v->leap)level=edge;
      used(x-wide-190,level-60,x+wide+190,level+70);
      /* the water around it: a bow wave, two long lines behind, and drops where the paws come up */
      int way=v->lastdx>=0?1:-1,nose=x+way*(wide+4);
      for(int q=0;q<3;q++)for(int i=0;i<70;i++){
        int fade=i<18?0xf4feff:i<40?0xb9e6f2:0x7fc4dc,a=nose-way*(i*2+q*3),c=level+4+i*(3+q*2)/16+wave(i*2+step*2+q*5,20)/(90-i/2); if(i%9>6-i/14)continue;
        for(int k=0;k<2;k++)if(a+k>=1&&a+k<dlx_w-1&&c>=0&&c<767&&water(a+k-margin,c))buffer[c*1920+a+k]=fade;
        c=level-2-i*(1+q)/22; if(q<2&&i>wide&&a>=1&&a<dlx_w-1&&c>=0&&c<767&&water(a-margin,c))buffer[c*1920+a]=fade;
      }
      for(int i=-wide-4;i<=wide+4;i++){ int c=level+3+(wide*wide+1-i*i*8/10)*4/(wide*wide+1)+wave(i*3+step*3,24)/110,a=x+i; if((i+step)%13<10&&a>=1&&a<dlx_w-1&&c>=0&&c<767){buffer[c*1920+a]=0xe6fbff; if((i+step)%13<6)buffer[(c+1)*1920+a]=0x9ad6e8;} }
      for(int i=0;i<10;i++){ int t=(step+(i&1)*5)%10,a=nose-way*(4+(i&1)*8)+(i-5)*t/3,c=level+2-(5+i%4)*t*(10-t)/18; if(t&&a>=1&&a<dlx_w-2&&c>0&&c<767){buffer[c*1920+a]=0xf6ffff;if(i&2)buffer[c*1920+a+1]=0xc8eef8;} }
    }
    if(v->splash){ used(v->sx+margin-140,v->sy-190,v->sx+margin+140,v->sy+60);
                                                   /* in and out of the water */
      int t=14-v->splash,cx=v->sx+margin,few=v->dog?34:17,wide=v->dog?2:4;
      for(int i=0;i<few;i++){ int far=(i%17-8)*(2+t)/wide,up=(9-dist(i%17-8))*(6+i%5)/3,a=cx+far,c=v->sy-up*t*(15-t)/40+(i>16?3:0); if(a>=1&&a<dlx_w-2&&c>0&&c<767){buffer[c*1920+a]=buffer[c*1920+a+1]=0xf2ffff;buffer[(c+1)*1920+a]=0xa8dff0;} }
      ripple(cx,v->sy+4,(v->dog?16:6)+t*(v->dog?3:2),0);
    }
    if(v->dog&&v->shake){ used(x-130,y-v->height-110,x+130,y+60);
      for(int i=0;i<16;i++){
        int t=(34-v->shake+i)%17;
        int sx=x+(i%2?-1:1)*(12+t*(2+i%4));
        int sy=y-v->height/2-t*(17-t)/2+i%4*6;
        if(sx>=1&&sx<dlx_w-1&&sy>0&&sy<767){
          buffer[sy*1920+sx]=0xbef8ff;
          buffer[(sy+1)*1920+sx]=0x68d6ff;
        }
      }
    }
    int headx=v->barx/16+margin,heady=v->bary/16-(dlx_names?30:8);       /* right above the head, or above the name: the catch */

    if(!v->dog&&v->show && v->fish>=0 && v->fish<FISH_COUNT ){
      int fx=clamp(headx,52,dlx_w-52),fy=clamp(heady,66,700),u=80-v->show;
      if(u<12){ int wy=bankY(v->tx,v->tside)+v->tside*20; fx+=(v->tx+margin-fx)*(12-u)/12; fy+=(wy-fy)*(12-u)*(12-u)/144; }
      used(fx-48,fy-64,fx+48,fy); dlx_flushgdi();dlx_fish_icon(buffer,1920,v->fish,fx-48,fy-64,96,64);
    }
  }
  if(0){ int n=falling(),snow=dlx_pond_sky==SNOW; if(n)used(0,0,dlx_w,768);                /* deluxe_weather.c does it now */
    extern int4 __cdecl dlx_case_rect(int4*); int4 cr[4]={0,0,0,0}; if(n)dlx_case_rect(cr);
    for(int i=0;i<n;i++){ int x,y; drop(i,step,&x,&y); if(x>=cr[0]&&x<cr[2]&&y+9>=cr[1]+16&&y<cr[3])continue; for(int j=0;j<(snow?3:10)&&y+j<dlx_h;j++)buffer[(y+j)*1920+x]=snow?0xfafaff:0xade4fb; } }
  dlx_flushgdi();
}
int dlx_pond_dry;                                                      /* the graphics card puts the water over each swimmer: */
void dlx_pond_strips(int4 *p,void(*strip)(float,float,float,float,float,float,float))
{
  int margin=(dlx_w-1024)/2; if(!dlx_pond_open)return;
  for(int i=0;i<NS;i++){ Visitor *v=slots+i; if(!v->id||!v->wet||v->id!=*(int2*)((char*)p+0x3694))continue;
    int x=v->x+margin,y=v->y,wide=v->rw/2+34,level=v->wl/16+wave(step,24)/70,edge=shore(v->x)+3; if(v->side>0&&level<edge&&!v->leap)level=edge;
    int x0=x-wide<0?0:x-wide,x1=x+wide>dlx_w?dlx_w:x+wide,j1=y+30>738?738:y+30; if(level<0)level=0;
    for(int j=level;j<j1&&x0<x1;j++){ int thick=j-level,a=thick<2?100:112+thick*3,sway=thick>2?wave(j*3+step*2,18)/45:0; if(a>232)a=232; strip(x0,j,x1,j+1,x0+sway,j,a/256.f); } } }
void dlx_pond_draw(uint4 *px,int x0,int y0,int x1,int y1){
  if(!dc)dc=dlx_dib(1920,768,&buffer);
  if(!dc||!buffer||dlx_w>1920||dlx_h>768)return;
  layer(); if(!dlx_pond_dry)soaked(px,x0,y0,x1,y1);
  for(int i=0;i<nub;i++){ int a=x0>ub[i][0]?x0:ub[i][0],b=y0>ub[i][1]?y0:ub[i][1],c=x1<ub[i][2]?x1:ub[i][2],d=y1<ub[i][3]?y1:ub[i][3];
    if(a>=c||b>=d)continue; { extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); int4 z[6]={(int4)(px+b*dlx_w+a),dlx_w,(int4)(buffer+b*1920+a),1920,c-a,d-b}; if(dlx_native(32,z,0,0,0))continue; }
    for(int y=b;y<d;y++){ uint4 *q=buffer+y*1920,*o=px+y*dlx_w; for(int x=a;x<c;x++)if(q[x])o[x]=q[x]|0xff000000; } }
}
/* The sea is painted by deluxe_sea.c over a copy of the bare sand; the surf pictures of 2002 are not used any more. */
static void oceanTick(int4 *st){
  extern void __cdecl dlx_sea(uint1*,const uint1*,int4,int4,int4,int4); extern int4 __cdecl sub_463ff0(int4);
  static int previous=-1,light,width; const int bytes=1920*3*296;
  if(!port||port[7]!=5760||!st||st[1]!=(int)port)return;
  if(backup&&previous==step/2&&width==dlx_w)return; width=dlx_w;
  uint1 *bg=(uint1*)((int4(__thiscall*)(int4*))VT(port,4))(port);
  if(!bg)return;
  if(!backup){
    backup=(uint1*)sub_463ff0(bytes); if(!backup)return;
    __builtin_memcpy(backup,bg,bytes);
    int sum=0,n=0; for(int y=488;y<560;y+=6)for(int x=0;x<1920;x+=10){ uint1 *p=backup+((767-y)*1920+x)*3; sum+=p[0]+2*p[1]+p[2]; n++; }
    light=clamp(sum/(n*4)*256/132,80,256); { extern uint4 dlx_scene_hash; if(dlx_scene_hash==H_BEACHN)light=light*140/256; }                              /* in the evening the sea is dark, too */
  }
  previous=step/2; seabits=bg;
  { extern int4 dlx_sea_new; dlx_sea(bg,backup,step,light,448-(dlx_w-1024)/2,448+(dlx_w+1024)/2); dlx_sea_new=1; }     /* XStage::DrawSprites takes it over, all of it at once */
}
