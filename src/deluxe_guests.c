#include "petz.h"
/* PETZ DELUXE - guest petz.  In 2002 a room rolled the dice once, when it was opened (about 2 of 100, and only with fewer than three
   petz out).  Now one clock for all of them: 5 to 60 seconds after a room is opened, and again after a guest has left, the dice are
   rolled.  When they are kind, one of the room's species is chosen; it comes in from the side, stays some minutes and walks off by
   itself.  Never two species at once.  They are real petz (deluxe_visitor_try.c): the guests of 2002 from the files of their rooms,
   the deer (after the Roe deer by Nova) and the ducks (after the Farm Duck by Vickie) from Resource\Pond. */
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
#define ID(p) (*(int2*)((char*)(p)+0x3694))
#define EXPLORE 26
#define CHANCE 65                                                      /* of 100, at every roll */
extern int4 __thiscall dlx_make_visitor(int4 *this, char *a1, int2 a2, char *a3, char *a4, char *a5, uint4 a6, int2 a7, char *a8, char *a9, char *a10, uint4 a11_w);
extern int4 *dlx_out_pet(int4 i); extern int4 dlx_w,dlx_h,dlx_desk; extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl dlx_col(int4 *map,int4 x);
extern void dlx_drink(int4 *p); extern int dlx_pond_rnd(int n); extern int dlx_pond_bank(int x); extern void dlx_fish_init(void); extern void __cdecl dlx_wish(int4 *pet,int4 goal,int4 prio);
extern int4 __thiscall Oberon__GetArea(int4*,char*); extern int4 dlx_pond_open;
extern int4 __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4); extern int4 __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
#define rnd dlx_pond_rnd
#define PLACES 9
static const char *PLACE[PLACES]={"the pond","back yard","fantasy castle","circus","arabia","snow scene","south seas","wild west","asiantemple"};
static int4 *room[PLACES];
/* how: 1 cat / 2 dog with a body of our own, 0 by the breed's own function for guests (flag: its last question) */
#define FC "\\Art\\Sprites\\Area\\FantasyCastle\\"
static const struct { int place; const char *label,*dir; int breed,how,flag; const char *lnz,*text; } KIND[18]={
  {0,"Deer","\\Resource\\Pond\\",1002,1,0,0,"BEvent_Deer.txt"},{0,"Ducks","\\Resource\\Pond\\",1019,2,0,0,"BEvent_Duck.txt"},
  {1,"Pig","\\Art\\Sprites\\Area\\BackYard\\",1020,0,0,"pg-FantCasthost.lnz","BEvent_Dog_pg_fantcasthost.txt"},{1,"Bunny","\\Art\\Sprites\\Area\\BackYard\\",1021,0,0,"bn-FantCasthost.lnz","BEvent_Cat_bn_fantcasthost.txt"},
  {2,"Pig",FC,1020,0,0,"pg-FantCasthost.lnz","BEvent_Dog_pg_fantcasthost.txt"},{2,"Bunny",FC,1021,0,0,"bn-FantCasthost.lnz","BEvent_Cat_bn_fantcasthost.txt"},
  {3,"Dachshund","\\Art\\Sprites\\Area\\Circus\\",1018,0,1,"dh-circhost.lnz","BEvent_Dog_Dh_circhost.txt"},{3,"Russian Blue","\\Art\\Sprites\\Area\\Circus\\",1009,0,1,"rb-circhost.lnz","BEvent_Cat_Rb_circhost.txt"},
  {4,"Mutt","\\Art\\Sprites\\Area\\Arabia\\",1013,0,1,"mt-arabhost.lnz","BEvent_Dog_Mt_arabhost.txt"},{4,"Siamese","\\Art\\Sprites\\Area\\Arabia\\",1004,0,1,"si-arabhost.lnz","BEvent_Cat_Si_arabhost.txt"},
  {5,"Sheepdog","\\Art\\Sprites\\Area\\SnowScene\\",1017,0,0,"sd-snowhost.lnz","BEvent_Dog_Sd_snowhost.txt"},{5,"Persian","\\Art\\Sprites\\Area\\SnowScene\\",1007,0,1,"rd-snowhost.lnz","BEvent_Cat_Rd_snowhost.txt"},
  {6,"Bulldog","\\Art\\Sprites\\Area\\SouthSeas\\",1010,0,1,"bd-southhost.lnz","BEvent_Dog_bd_southhost.txt"},{6,"Tabby","\\Art\\Sprites\\Area\\SouthSeas\\",1006,0,1,"ta-southhost.lnz","BEvent_Cat_Ta_southhost.txt"},
  {7,"Chihuahua","\\Art\\Sprites\\Area\\WildWest\\",1011,0,0,"ch-westhost.lnz","BEvent_Dog_Ch_westhost.txt"},{7,"Alley Cat","\\Art\\Sprites\\Area\\WildWest\\",1008,0,1,"ac-westhost.lnz","BEvent_Cat_Ac_westhost.txt"},
  {8,"Mutt","\\Art\\Sprites\\Area\\AsianTemple\\",1013,0,1,"mt-arabhost.lnz","BEvent_Dog_Mt_arabhost.txt"},{8,"Siamese","\\Art\\Sprites\\Area\\AsianTemple\\",1004,0,1,"si-arabhost.lnz","BEvent_Cat_Si_arabhost.txt"}};
static int4 off=-1;                                                    /* a bit for each that shall not come */
static void readOff(void){ if(off!=-1)return; off=0; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Guests Off",&off,4,3,0); }
/* the deer and the ducks are files of their own, which not everybody has */
static int4 here(int4 k){ extern int4 __cdecl dlx_have(const char*); static int4 know[2]; if(k<0||k>1)return 1; if(!know[k])know[k]=1+(k?dlx_have("Resource\\Pond\\DuckDrake.lnz")&&dlx_have("Resource\\Dogz\\Duck.dog"):dlx_have("Resource\\Pond\\DeerBuck.lnz")&&dlx_have("Resource\\Catz\\Deer.cat")); return know[k]-1; }
int4 __cdecl dlx_guest_on(int4 k){ readOff(); return !(off>>k&1)&&here(k); }
void __cdecl dlx_guest_sets(int4 v){ readOff(); if(v==off)return; off=v; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Guests Off",&off,4,3); }
char *__cdecl dlx_guest_place(int4 k){ static const char *N[PLACES]={"The Pond","Back Yard","Fantasy Castle","Circus","Arabia","Snow Scene","South Seas","Wild West","Asian Temple"}; return (char*)N[KIND[k].place]; }
char *__cdecl dlx_guest_label(int4 k){ return (char*)KIND[k].label; }
int4 dlx_guest_now;                                                    /* only for trying it out: kind+1, +100 * the party */
static struct { int id,role,age,out,walk,wx,wy,tries; } D[6]; static int count,kind,side,stay,wait,plan[6],planned,gap,clock; static int4 *where;
static int4 *pet(int id){ int4 *p; for(int i=0;i<*(int4*)A(0x66a860);i++)if((p=dlx_out_pet(i))&&ID(p)==id)return p; return 0; }
static int slot(int4 *p){ for(int i=0;i<count;i++)if(D[i].id==ID(p))return i; return -1; }
int4 dlx_guest_which(void){ return count&&pet(D[0].id)?kind:-1; }
int dlx_guest_kind(int4 *p){ return slot(p)<0?0:kind==1?2:1; }        /* 2 = a duck */
void dlx_guest_room(char *name){
  int n=0,m; while(name[n])n++;
  for(int r=0;r<PLACES;r++){ const char *t=PLACE[r]; int k; for(m=0;t[m];m++); if(n<m)continue; for(k=0;k<m&&(name[n-m+k]|32)==(t[k]|32);k++); if(k==m)room[r]=(int4*)Oberon__GetArea((int4*)A(0x66a810),name); }
}
void dlx_guest_pond(int4 *a){ room[0]=a; }
/* ---- walking: a goal of the pet itself (deluxe_fish_val.c asks here first) ---- */
int4 dlx_guest_trip(int4 *p,int4 n,int4 *x,int4 *y){
  int i=slot(p); if(i<0||!D[i].walk)return 0;
  switch(n){
    case 0: *x=D[i].wx; *y=D[i].wy; return 1;                          /* go there */
    case 3: if(++D[i].tries>2){D[i].walk=0;return 0;} *x=0; return 5;  /* once more */
    case 4: D[i].walk=0; return 9;                                     /* done */
  }
  return 4;
}
static void go(int4 *p,int x,int y){ int i=slot(p); if(i<0)return; dlx_fish_init(); D[i].wx=x;D[i].wy=y;D[i].tries=0;D[i].walk=1; dlx_wish(p,EXPLORE,100); }
static void put(int4 *p,int x,int y){ int4 *r=p+0x50,b[4]; int dx=x-(r[0]+r[2])/2,dy=y-r[3]; b[0]=r[0]+dx;b[1]=r[1]+dy;b[2]=r[2]+dx;b[3]=r[3]+dy; ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,b); }
static int edge(void){ return dlx_w>1024?(dlx_w-1024)/2:0; }
static int floorAt(int x){                                              /* a place on the floor */
  if(kind<2){ int b=dlx_pond_bank(x)-40,a=290; return a+rnd(b>a+20?b-a:20); }
  int4 *a=where,*m=a?(int4*)a[0x30a]:0; int top=480; if(m&&m[6]&&m[5]==8)top=((int4*)m[6])[dlx_col(m,x)]; top+=24; if(top>640)top=640; return top+rnd(690-top<200?690-top+1:200);
}
static int waterAt(int x){ return dlx_pond_bank(x)+46+rnd(150); }
static void bring(int4 *area,int role)
{
  static char *deer[]={"DeerBuck.lnz","DeerDoe.lnz","DeerFawn.lnz"},*names[]={"Buck","Doe","Fawn"},*duck[]={"DuckDrake.lnz","DuckHen.lnz","Duckling.lnz"},*names2[]={"Drake","Duck","Duckling"};
  int e=edge(),x; int4 *p; char *s=0,*t,*f=kind==0?deer[role-1]:kind==1?duck[role-1]:(char*)KIND[kind].lnz; if(count>=6)return;
  p=(int4*)dlx_make_visitor(area,(char*)KIND[kind].dir,KIND[kind].breed,f,(char*)KIND[kind].text,"Deluxe Guest",KIND[kind].how,KIND[kind].breed,f,(char*)KIND[kind].text,"Deluxe Guest",KIND[kind].flag);
  if(!p)return;
  if(kind<2){ s=(kind?names2:names)[role-1]; for(t=(char*)p+0x3696;*s;)*t++=*s++; *t=0; }
  D[count].id=ID(p);D[count].role=role;D[count].age=D[count].out=D[count].walk=0;count++;
  x=side>0?1024+e-30:30-e; put(p,x,kind==1?waterAt(x):kind==0?340+rnd(90):floorAt(x));
}
static void away(int4 *p){ ((void(__thiscall*)(int4*,int4,int4))VT(p,0x3a0))(p,-1,0x29a); ((void(__thiscall*)(int4*,int4))VT(p,0x6c))(p,1); }
/* the room is left (Oberon::RunTransitions, before the petz are taken along to the next one) */
void dlx_guests_gone(void){ int4 *p; for(int i=0;i<count;i++)if((p=pet(D[i].id)))away(p); count=planned=0; where=0; }
static void again(void){ wait=100+rnd(1101); }                         /* 5 to 60 seconds */
static void party(int n){
  static const char DEER[7][5]={"1","2","12","123","1233","2","12"},DUCK[6][5]={"1","2","12","123","1233","12"}; const char *q=kind==0?DEER[n%7]:kind==1?DUCK[n%6]:"1";
  planned=0; while(*q)plan[planned++]=*q++-'0'; side=rnd(2)?1:-1; gap=1; stay=1200+rnd(3600);
}
extern int4 dlx_shoot; static void shoot(void);
void dlx_guests_tick(int4 *area){
  int i,j,r,e=edge(); int4 *p,*m; clock++;  if(dlx_shoot){dlx_shoot=0;shoot();}
  if(!area||dlx_desk){ where=0; return; }
  if(where!=area){ where=area; count=planned=0; stay=0; again(); }
  for(r=0;r<PLACES&&room[r]!=area;r++); if(r==PLACES)return; if(r==0&&!dlx_pond_open)return;
  for(i=0;i<count;i++)if(!pet(D[i].id)){ for(count--;i<count;i++)D[i]=D[i+1]; if(!count)again(); return; }
  if(dlx_guest_now&&!here(dlx_guest_now%100-1))dlx_guest_now=0;
  if(dlx_guest_now){ for(i=0;i<count;i++)if((p=pet(D[i].id)))away(p); count=0; kind=dlx_guest_now%100-1; party(dlx_guest_now/100); stay=5000; dlx_guest_now=0; return; }
  if(!count&&!planned){                                                /* nobody here: the clock, then the dice */
    int can[4],n=0; if(--wait>0)return; again();
    if(*(char*)(Get_ShlGlobals()+0x3f0)||rnd(100)>=CHANCE)return;
    for(i=0;i<18;i++)if(KIND[i].place==r&&dlx_guest_on(i)&&n<4)can[n++]=i;
    if(n){ kind=can[rnd(n)]; party(rnd(420)); }
    return;
  }
  if(planned&&--gap<=0){ int k=plan[0]; for(planned--,i=0;i<planned;i++)plan[i]=plan[i+1]; gap=26; bring(area,k); if(!count&&!planned)again(); return; }
  if(stay>0)stay--;
  for(i=0;i<count;i++){
    int x,y; if(!(p=pet(D[i].id)))continue; x=(p[0x50]+p[0x52])/2;y=p[0x53]; D[i].age++;
    if(p==*(int4**)A(0x66a094))continue;                              /* in somebody's hand */
    if(D[i].age==2){ x=side>0?1024+e-160-rnd(220):160+rnd(220)-e; go(p,x,kind==1?waterAt(x):floorAt(x)); }
    if(stay<=0&&!planned){                                            /* time to go home */
      int out=side>0?1024+e:-e; D[i].out++; if(D[i].out%60==1+i*6)go(p,out,kind==1?waterAt(out):y<300?300:y);
      if((side>0?x>out-75:x<out+75)||D[i].out>700){ away(p); if(!--count)again(); else for(;i<count;i++)D[i]=D[i+1]; return; }
      continue;
    }
    if(kind>1||(clock+i*97)%(kind?190:310))continue;                   /* the guests of 2002 do what they like; deer and ducks have their own ways, too */
    m=0; if(D[i].role==3)for(j=0;j<count;j++)if(D[j].role!=3)m=pet(D[j].id);
    if(m&&rnd(10)<(kind?8:6)){ x=(m[0x50]+m[0x52])/2+(rnd(2)?60:-60); go(p,x,m[0x53]+rnd(30)-10); }
    else if(kind==1){ x=60+rnd(900); go(p,x,rnd(10)<8?waterAt(x):floorAt(x)); }
    else { int k=rnd(10); if(k<4)dlx_drink(p); else if(k<8){ x=60+rnd(900); go(p,x,floorAt(x)); } }
  }
}
/* for making the pictures only: pet n, seen from turn, into dlx_shot (152 x 112) */
int4 dlx_shoot; uint4 dlx_shot[8][152*112];
static void shoot(void){ extern int4 __cdecl dlx_look_sprite(int4,uint4*,int4,int4,int4,uint4); int4 *p=count?pet(D[0].id):0; if(p)for(int i=0;i<8;i++)dlx_look_sprite((int4)p,dlx_shot[i],152,112,i*32,0xff00ff); }
