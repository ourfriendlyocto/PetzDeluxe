#include "petz.h"
/* PETZ DELUXE - item layouts: where everything in a room lies, kept under a name, as many as MAXL for each room.
   A record holds the same as the game's own memory of a room (AlpoInfo: file, variant, number, rectangle, 37 values) and
   what some toyz keep apart when they go away: hanging on the wall, the picture in a frame, paint, a rolled up rug, and what is
   inside of a box (records with a parent).
   Putting back: what is still the same stays; everything else goes into the case and is made anew the way
   Host::LoadToyz does it at the start of the game.  Furniture that does not fit into the case is only moved.
   Files: Item Layouts\<room>.dat; the arrangement of before is kept in there too (kind 1) = undo. */
#define IAT(a) (*(int4*)A(a))
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
#define T0(o,off) ((int4(__attribute__((thiscall))*)(int4*))VT(o,off))(o)
#define T1(o,off,a) ((int4(__attribute__((thiscall))*)(int4*,int4))VT(o,off))(o,(int4)(a))
#define T2(o,off,a,b) ((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(o,off))(o,(int4)(a),(int4)(b))
#define PF(f,...) ((int4(__cdecl*)(int4,int4,...))IAT(0x5a7324))((int4)(f),__VA_ARGS__)
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4);
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl Get_g_Case(int4 *ret); extern int4 __cdecl RTDynamicCast(int4*,int4,int4,int4,int4); extern int4 __cdecl sub_463ff0(int4); extern void __cdecl PetzDelete(void*);
extern int4 __cdecl XDownload__DLLNew(int4,char*,int4); extern int2 __thiscall AlpoSprite__FixSessionID(int4*); extern int4 __thiscall Oberon__MoveAlpoToHere(int4*,int4*,int4); extern void __thiscall AlpoInfo__CopyAlpoInfo(int4*,int4*);
extern bool __thiscall Sprite_Case__MoveAlpoInside(int4*,int4*,int4*); extern void __thiscall CDataFile__SetInstData(int4*,char*,void*,uint4,uint4); extern void __thiscall CDataFile__SetInstCString(int4*,char*,char*); extern void __thiscall CDataFile__DelInstData(int4*,char*);
extern int4 __cdecl dlx_fish_frame(char*); extern int4 __cdecl dlx_mount_out(int4); extern void __cdecl dlx_notice(char*); extern void __cdecl dlx_note(const char*,int4);
extern uint1 *__cdecl dlx_file_get(char*,int4*); extern int4 __cdecl dlx_file_put(char*,void*,int4);
#define REG ((int4*)A(0x6658d0))
typedef struct { int4 info[0x2b4/4]; int4 parent,phys,paint,rolled; char pict[0x104]; } Rec;
#define RFILE(r) ((char*)(r)->info)
#define RRECT(r) ((r)->info+0x84)
typedef struct { char name[32]; int2 when[8]; int4 kind,n; Rec *r; } Lay;
#define MAXL 12
#define MAXR 200
static Lay lay[MAXL+1]; static int4 nlay; static char room[64];
static int4 same(const char *a,const char *b){ for(;*a||*b;a++,b++){ char x=*a,y=*b; if(x>='A'&&x<='Z')x+=32; if(y>='A'&&y<='Z')y+=32; if(x!=y)return 0; } return 1; }
static int4 *cast(int4 *p,int4 t){ return p?(int4*)RTDynamicCast(p,0,A(0x63bf48),A(t),0):0; }
static int4 *thecase(void){ return *(int4**)A(0x66ab54); }
static int4 *area(void){ return *(int4**)A(0x66a820); }
static char *aname(void){ int4 *a=area(); return a?(char*)a+9:0; }
char *__cdecl dlx_lay_room(void){ static char t[64]; char *s=aname(); int4 i; if(!s)return "";
  s=same(s,"Beach")?"The Beach":same(s,"AsianTemple")?"Asian Temple":same(s,"Fullscreen")?"Desktop":s; for(i=0;s[i]&&i<62;i++)t[i]=s[i]; t[i]=0; return t; }

/* ---- the files ---- */
static void freeall(void){ for(int4 i=0;i<nlay;i++)if(lay[i].r)PetzDelete(lay[i].r); nlay=0; }
static void fname(char *t){ PF(t,(int4)"\\Item Layouts\\%s.dat",(int4)room); }
static void load(void)
{
  char *a=aname(),f[120]; int4 i,n,z,at=8; uint1 *b; if(!a)return; if(same(a,room))return; freeall(); for(i=0;a[i]&&i<62;i++)room[i]=a[i]; room[i]=0;
  fname(f); b=dlx_file_get(f,&z); if(!b)return;
  if(z>=8&&*(int4*)b==0x31594c44)for(i=0,n=((int4*)b)[1];i<n&&nlay<=MAXL;i++){ Lay *l=&lay[nlay]; int4 m; if(at+56>z)break; __builtin_memcpy(l,b+at,56); at+=56; m=l->n; if(m<0||m>MAXR||at+m*(int4)sizeof(Rec)>z)break; l->name[31]=0; l->r=(Rec*)sub_463ff0((m+1)*sizeof(Rec)); if(!l->r)break; __builtin_memcpy(l->r,b+at,m*sizeof(Rec)); at+=m*sizeof(Rec); nlay++; }
  PetzDelete(b);
}
static int4 store(void)
{
  int4 i,z=8,ok; uint1 *b,*p; char f[120]; for(i=0;i<nlay;i++)z+=56+lay[i].n*sizeof(Rec); b=(uint1*)sub_463ff0(z); if(!b)return 0; ((int4*)b)[0]=0x31594c44;((int4*)b)[1]=nlay; p=b+8;
  for(i=0;i<nlay;i++){ __builtin_memcpy(p,&lay[i],56);p+=56;__builtin_memcpy(p,lay[i].r,lay[i].n*sizeof(Rec));p+=lay[i].n*sizeof(Rec); } fname(f); ok=dlx_file_put(f,b,z); PetzDelete(b); if(!ok)dlx_note("layouts not written",z); return ok;
}

/* ---- what lies here ---- */
static int4 child(int4 *host,int4 k){ int4 *l=(int4*)host[0x44]; return l&&k<host[0x45]?l[k]:0; }
static int4 *toy(int4 *p)                                            /* something the game itself would remember */
{ int4 *t=cast(p,0x6450a8); if(!t||!*((char*)t+0x3896)||(t[0xe6a]&0x200))return 0; return (char)T0(t,0x178)?t:0; }
static int4 *inside(int4 *t){ return *((char*)t+0x3438)?t+0xd0c:0; }   /* a box, a basket: also a host */
static void record(Rec *r,int4 *t,int4 parent)
{ int4 *c; __builtin_memset(r,0,sizeof(Rec)); AlpoInfo__CopyAlpoInfo(r->info,t); r->parent=parent; r->phys=*((uint1*)t+0x3669);
  if((c=cast(t,0x646540))){ int4 i; char *s=(char*)(t+0xf1e); for(i=0;s[i]&&i<0x103;i++)r->pict[i]=s[i]; r->pict[i]=0; }
  if(cast(t,0x646508))r->paint=t[0xf1f]+1; else if(cast(t,0x646470))r->paint=t[0xf1b]+1;
  if(cast(t,0x645cb8))r->rolled=t[0xf1b]!=5?2:1; }
static int4 gather(Rec *r,int4 **who)                                /* all items of this room, boxes followed by what is in them */
{
  int4 *a=area(),i,k,n=0,*g=*(int4**)A(0x66a094); if(!a)return 0;
  for(i=0;i<a[0x45]&&n<MAXR;i++){ int4 *t=toy((int4*)child(a,i)),*h,me; if(!t||t==g)continue; me=n; if(who)who[n]=t; record(r+n++,t,-1);
    if((h=inside(t)))for(k=0;k<h[0x45]&&n<MAXR;k++){ int4 *u=toy((int4*)child(h,k)); if(!u)continue; if(who)who[n]=0; record(r+n++,u,me); } }
  return n;
}
static void now(int2 *t){ ((F1)((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"GetLocalTime"))((int4)t); }
static int4 put(int4 i,int4 kind)                                    /* keep this room as number i */
{ Rec *r=(Rec*)sub_463ff0((MAXR+1)*sizeof(Rec)),*q; int4 n; if(!r)return 0; n=gather(r,0); q=(Rec*)sub_463ff0((n+1)*sizeof(Rec)); if(!q){PetzDelete(r);return 0;} __builtin_memcpy(q,r,n*sizeof(Rec)); PetzDelete(r);
  if(lay[i].r)PetzDelete(lay[i].r); lay[i].r=q;lay[i].n=n;lay[i].kind=kind; now(lay[i].when); return 1; }

/* ---- putting back ---- */
static int4 dist(int4 a,int4 b){return a>b?a-b:b-a;}
static int4 like(Rec *a,Rec *b){ return same(RFILE(a),RFILE(b))&&a->info[0x82]==b->info[0x82]; }
static int4 kids(Rec *r,int4 n,int4 i){ int4 k,c=0; for(k=i+1;k<n&&r[k].parent==i;k++)c++; return c; }
static int4 equal(Rec *a,int4 na,int4 i,Rec *b,int4 nb,int4 j)       /* nothing to do for this one */
{ int4 k,c; Rec *p=a+i,*q=b+j; if(!like(p,q)||p->phys!=q->phys||p->paint!=q->paint||p->rolled!=q->rolled||!same(p->pict,q->pict))return 0; for(k=0;k<4;k++)if(dist(RRECT(p)[k],RRECT(q)[k])>1)return 0;
  if((c=kids(a,na,i))!=kids(b,nb,j))return 0; for(k=1;k<=c;k++)if(!like(p+k,q+k))return 0; return 1; }
static void key(char *t,int4 fmt,int4 *s){ PF(t,A(fmt),(int4)s+0x3696,(int4)(int2)s[0xda5]); }
/* what was just put down would start to fall (in 2002 nobody was looking when a room was filled): it is held for a few steps */
#define PINT 8
static struct { int4 *t,r[4]; } pin[MAXR]; static int4 pins,pinleft;
static void hold(int4 *t,int4 *r)
{ int4 k; t[0xef4]=t[0xef5]=0; t[0xf04]=1; *((char*)t+0x3b9e)=0; for(k=0;k<4;k++)t[0xf00+k]=r[k]; if(__builtin_memcmp(t+0x50,r,16))T1(t,0x2c,r); }
static void pinned(int4 *t,int4 *r){ if(pins<MAXR){ pin[pins].t=t; __builtin_memcpy(pin[pins++].r,r,16); } pinleft=PINT; hold(t,r); }
void __cdecl dlx_lay_pins(void)
{ int4 i,k,*a=area(); if(!pinleft)return; if(--pinleft&&a)for(i=0;i<pins;i++)for(k=0;k<a[0x45];k++)if(pin[i].t&&child(a,k)==(int4)pin[i].t){ if(pin[i].t==*(int4**)A(0x66a094))pin[i].t=0; else hold(pin[i].t,pin[i].r); break; } if(!pinleft)pins=0; }
static int4 make(Rec *r,int4 n,int4 i)                               /* Host::LoadToyz, for one */
{
  Rec *p=r+i; char kp[300],kf[300],kc[300],kr[300]; int4 *t,k,fish=p->pict[0]?dlx_fish_frame(p->pict):-1,m=kids(r,n,i),*a=area();
  if(fish>=0&&!dlx_mount_out(fish))return 0;                          /* this fish was eaten or let go */
  t=(int4*)XDownload__DLLNew(2,RFILE(p),p->info[0x82]); t=cast(t,0x6450a8); if(!t)return 0;
  *(int2*)(t+0xda5)=(int2)p->info[0x83]; AlpoSprite__FixSessionID(t);
  key(kp,0x5b1918,t);key(kf,0x5b192c,t);key(kc,0x5b1198,t);key(kr,0x5ae3b8,t);
  { uint1 ph=(uint1)p->phys; if(cast(t,0x646540)||cast(t,0x645888))CDataFile__SetInstData(REG,kp,&ph,1,3); if(p->pict[0])CDataFile__SetInstCString(REG,kf,p->pict); if(p->paint){int4 v=p->paint-1;CDataFile__SetInstData(REG,kc,&v,4,3);} if(p->rolled)CDataFile__SetInstData(REG,kr,&p->rolled,4,3); }
  T1(t,0x2c,RRECT(p)); for(k=0;k<0x25;k++)T2(t,0x190,k,p->info[0x88+k]);
  T2(t,0x2d8,0,a);
  if(inside(t)){ int4 *h=t+0xd0c,q; char ks[300],ki[300]; PF(ks,A(0x5b68f4),(int4)h+9);PF(ki,A(0x5b6908),(int4)h+9);
    for(q=h[0x45]-1;q>=0;q--){ int4 *u=(int4*)child(h,q); if(u&&toy(u))T1(u,0x6c,1); }
    { char kf[300]; int4 v=*(int4*)(Get_ShlGlobals()+0x278); PF(kf,A(0x5b68e0),(int4)h+9); CDataFile__SetInstData(REG,kf,&v,4,3); q=0; CDataFile__SetInstData(REG,ks,&q,4,3); }   /* not the things it has when it is new */
    if(m){ int4 *z=(int4*)sub_463ff0(m*0x2b4); if(z){ for(q=0;q<m;q++)__builtin_memcpy(z+q*0x2b4/4,r[i+1+q].info,0x2b4); CDataFile__SetInstData(REG,ks,&m,4,3); CDataFile__SetInstData(REG,ki,z,m*0x2b4,3); PetzDelete(z); } }
    ((int4(__attribute__((thiscall))*)(int4*))VT(h,0xc))(h); }
  Oberon__MoveAlpoToHere((int4*)A(0x66a810),t,-1); pinned(t,RRECT(p));
  return 1;
}
extern int4 __cdecl dlx_have_item(char*,int4*); extern int4 dlx_desk;
/* The Kitchen put its four bowls on the floor when the game was new, and never again.  A bowl that got lost before it was in the case could not be
   found any more, though the inventory says it is here: whatever of them is neither known nor in this room stands on the floor again. */
void __cdecl dlx_kitchen_tick(void)
{
  static const char *N[4]={"Gray Dog Food Bowl","Green Cat Food Bowl","White Water Bowl","Brown Water Bowl"}; static const int4 X[4]={690,790,890,960}; static int4 *was,wait_; int4 *a=area(),*c=thecase(),i,k,j,v; char f[80];
  if(a!=was){ was=a; wait_=60; } if(!a||!c||!wait_||--wait_||dlx_desk)return; { extern uint4 dlx_scene_hash; if(dlx_scene_hash!=0x69de81abu&&dlx_scene_hash!=0xa6d7c2cau)return; }
  for(i=0;i<4;i++){ for(k=0;N[i][k];k++)f[k]=N[i][k]; __builtin_memcpy(f+k,".toy",5); if(dlx_have_item(f,&v))continue;
    for(k=j=0;k<a[0x45]&&!j;k++){ int4 *t=(int4*)child(a,k); j=t&&toy(t)&&same((char*)t+0x3696,(char*)N[i]); } if(j)continue;
    { char g[120]; int4 *t,r[4]; PF(g,(int4)"\\Resource\\Toyz\\%s",(int4)f); t=(int4*)XDownload__DLLNew(2,g,v); t=cast(t,0x6450a8); if(!t)continue; AlpoSprite__FixSessionID(t); for(k=0;k<4;k++)r[k]=t[0x50+k]; { int4 w=r[2]-r[0],h=r[3]-r[1]; if(w<8||w>300||h<8||h>200){w=70;h=44;} r[0]=X[i]-w/2;r[2]=r[0]+w;r[3]=700-(i&1)*26;r[1]=r[3]-h; }
      T1(t,0x2c,r); T2(t,0x2d8,0,a); Oberon__MoveAlpoToHere((int4*)A(0x66a810),t,-1); pinned(t,r); dlx_note("kitchen: a bowl again",i); } }
}
int4 dlx_lay_missing;
static int4 back(Lay *l)
{
  Rec *was=(Rec*)sub_463ff0((MAXR+1)*sizeof(Rec)); static int4 *who[MAXR+1]; static uint1 stay[MAXR+1],done[MAXR+1]; int4 *c=thecase(),i,j,n; if(!was||!c)return 0;
  n=gather(was,who); dlx_lay_missing=0; for(i=0;i<=MAXR;i++)stay[i]=done[i]=0;
  for(i=0;i<l->n;i++)if(l->r[i].parent<0)for(j=0;j<n;j++)if(who[j]&&!stay[j]&&equal(l->r,l->n,i,was,n,j)){stay[j]=done[i]=1;break;}
  for(j=0;j<n;j++)if(who[j]&&!stay[j]&&!(who[j][0xe6a]&2)){            /* furniture: it only moves */
    for(i=0;i<l->n;i++)if(l->r[i].parent<0&&!done[i]&&like(l->r+i,was+j)){ pinned(who[j],RRECT(l->r+i)); done[i]=1; break; } stay[j]=1; }
  for(j=0;j<n;j++)if(who[j]&&!stay[j])if(!Sprite_Case__MoveAlpoInside(c+0xd0c,who[j],0))dlx_note("layout: not into the case",j);
  for(i=0;i<l->n;i++)if(l->r[i].parent<0&&!done[i])if(!make(l->r,l->n,i))dlx_lay_missing++;
  PetzDelete(was); return 1;
}

/* ---- for the list (deluxe_ui.c) ---- */
static Lay *nth(int4 i){ load(); for(int4 k=0;k<nlay;k++)if(!lay[k].kind&&!i--)return lay+k; return 0; }
int4 __cdecl dlx_lay_count(void){ int4 k,n=0; load(); for(k=0;k<nlay;k++)n+=!lay[k].kind; return n; }
int4 __cdecl dlx_lay_full(void){ return dlx_lay_count()>=MAXL; }
int4 __cdecl dlx_lay_undo(void){ load(); for(int4 k=0;k<nlay;k++)if(lay[k].kind)return 1; return 0; }
char *__cdecl dlx_lay_name(int4 i){ Lay *l=nth(i); return l?l->name:""; }
int4 __cdecl dlx_lay_items(int4 i){ Lay *l=nth(i); int4 k,n=0; if(l)for(k=0;k<l->n;k++)n+=l->r[k].parent<0; return n; }
int4 __cdecl dlx_lay_new(void)
{ int4 i=nlay,k,no; char t[40]; load(); i=nlay; if(dlx_lay_full()||i>MAXL)return -1; __builtin_memset(lay+i,0,sizeof(Lay));
  for(no=1;;no++){ PF(lay[i].name,(int4)"Layout %d",no); for(k=0;k<i;k++)if(!lay[k].kind&&same(lay[k].name,lay[i].name))break; if(k==i)break; }
  if(!put(i,0))return -1; nlay++; if(!store()){ PetzDelete(lay[--nlay].r); dlx_notice("The layout could not be saved"); return -1; } PF(t,(int4)"%s saved",(int4)lay[i].name); dlx_notice(t); { extern void __cdecl dlx_award_layout(void); dlx_award_layout(); } return dlx_lay_count()-1; }
void __cdecl dlx_lay_over(int4 i){ Lay *l=nth(i); char t[60]; if(!l||!put(l-lay,0))return; PF(t,store()?(int4)"%s updated":(int4)"%s could not be saved",(int4)l->name); dlx_notice(t); }
void __cdecl dlx_lay_rename(int4 i,char *s){ Lay *l=nth(i); int4 k; if(!l||!s[0])return; for(k=0;s[k]&&k<30;k++)l->name[k]=s[k]; l->name[k]=0; store(); }
void __cdecl dlx_lay_delete(int4 i){ Lay *l=nth(i); int4 k; if(!l)return; k=l-lay; PetzDelete(l->r); for(;k<nlay-1;k++)lay[k]=lay[k+1]; lay[--nlay].r=0; store(); }
void __cdecl dlx_lay_restore(int4 i)                                   /* -1 = undo */
{
  Lay *l,w; int4 u; char t[80]; load(); for(u=0;u<nlay&&!lay[u].kind;u++); l=i<0?(u<nlay?lay+u:0):nth(i); if(!l)return;
  w=*l; if(i<0)lay[u].r=0;                                             /* what is here now becomes the undo */
  else if(u==nlay){ if(nlay>MAXL)u=-1; else {__builtin_memset(lay+u,0,sizeof(Lay));nlay++;} }
  if(u>=0){ if(!put(u,1)&&u==nlay-1)nlay--; else store(); }
  back(&w); if(i<0)PetzDelete(w.r);
  if(dlx_lay_missing)PF(t,(int4)"%s is back, %d missing",(int4)(i<0?"The room":w.name),dlx_lay_missing); else PF(t,(int4)"%s is back",(int4)(i<0?"The room":w.name)); dlx_notice(t);
}
int4 dlx_lay_todo;
int4 __cdecl dlx_lay_ok(void){ char *s=aname(); return s&&s[0]&&!same(s,"Fullscreen")&&!same(s,"Crib")&&!same(s,"Adoption Center")&&!same(s,"Editor")&&!same(s,"Screen Saver")&&*(char*)(area()+2)!=0; }
void __cdecl dlx_lay_tick(void)                                        /* at the next step, not in the middle of a message */
{ int4 d=dlx_lay_todo; dlx_lay_todo=0; if(!d||!dlx_lay_ok())return; if(d==-1000)dlx_lay_new(); else if(d==-1001)dlx_lay_restore(-1); else if(d<=-1200)dlx_lay_over(-1200-d); else dlx_lay_restore(-1100-d); }
