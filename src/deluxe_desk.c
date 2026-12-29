#include "petz.h"
/* PETZ DELUXE - the desktop.
   The desktop of 2002 put a copy of the screen into a window as big as the screen: nothing below it could be used.  Now it is a
   window without any background (deluxe_view.c: toscreen).  Where no pet, toy or door is drawn, the mouse goes straight through.
   Only the small case with the pet door comes along.  Petz are the game's own, with the game's own floor and shelves:
     layout 0  the whole desktop is their floor, as in 2002
     layout 1  they walk along the taskbar and climb onto the top edges of open windows
     layout 2  they walk along the taskbar and on platforms the player drew; layouts can be saved under a name */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F0)(void); typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4); typedef int4 (__stdcall *F4)(int4,int4,int4,int4);
typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4); typedef int4 (__stdcall *F12)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4);
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
#define VC(o,off,T) ((int4(__attribute__((thiscall))*)T)VT(o,off))
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl sub_463ff0(int4 n); extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall Ledge__ctor(int4 *this, int4 *a1, bool a2, bool a3); extern int4 __thiscall Ledge__SetBounds(int4 *this, int4 *a1); extern void __thiscall Ledge__dtor(int4 *this); extern void __cdecl PetzDelete(void *p);
extern void __thiscall Area__AddLedge(int4 *this, int4 *a1); extern void __thiscall Area__RemoveLedge(int4 *this, int4 *a1);
extern int4 __thiscall Sprite_Case__SetSize(int4 *this, int4 a1); extern int4 __cdecl XDrawPort__GetHFont(int4 a1, int4 a2);
extern int4 __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4); extern int4 __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 dlx_desk,dlx_desk_x,dlx_desk_y,dlx_desk_pct,dlx_desk_top,dlx_w,dlx_h; extern void __cdecl dlx_desk_window(int4 on); extern void __cdecl dlx_desk_place(void); extern int4 __cdecl dlx_desk_moved(void);
extern int4 __cdecl dlx_ui_open(void); extern void __cdecl dlx_ui_close(void); extern int4 __cdecl dlx_door_busy(void); extern int4 __cdecl dlx_petz_out(void);
extern uint4 dlx_blue,dlx_line,dlx_shell; extern uint4 __cdecl dlx_mix(uint4 a,uint4 b,int4 n);
#define PUT(n,v,l) CDataFile__SetInstData((int4*)A(0x6658d0),n,v,l,3)
#define GET(n,v,l) CDataFile__GetInstData((int4*)A(0x6658d0),n,v,l,3,false)
#define STAGE (*(int4**)A(0x668e30))
#define AREA (*(int4**)A(0x66a820))
static int4 mainw(void){return *(int4*)(Get_ShlGlobals()+0x540);}
static int4 fn(char *dll,char *n){int4 m=((F1)IAT(0x5a70d8))((int4)dll);return m?((F2)IAT(0x5a7114))(m,(int4)n):0;}
extern void __cdecl dlx_wish(int4 *pet,int4 goal,int4 prio);
#define U(n) fn("user32.dll",n)

int4 dlx_lay,dlx_desk_door=1; static int4 loaded;
#define MAXBOX 40
#define MAXLAY 24
typedef struct { char name[32]; int4 n; int2 b[MAXBOX][4]; } Layout;
static Layout cur;
/* Layouts created before 24 contain only monitor-relative pixel positions.
   Keep the saved rectangle array intact until the player edits it. */
static int canvas[2],editorSize[2];
static int scaledEdge(int v,int original,int current){
    if(original<1||current<1||original==current)return v;
    return (v*current+original/2)/original;
}
static void fitBox(int *r,int width,int height,int pct){
    int minW=(32*pct+99)/100+2,minY=(45*pct+99)/100+1;
    int maxY=height-(65*pct+99)/100;
    if(maxY<minY)maxY=minY;
    if(r[2]-r[0]<minW)r[2]=r[0]+minW;
    if(r[3]-r[1]<16)r[3]=r[1]+16;
    if(r[2]>width){r[0]-=r[2]-width;r[2]=width;}
    if(r[0]<0)r[0]=0;
    if(r[1]<minY){r[3]+=minY-r[1];r[1]=minY;}
    if(r[1]>maxY){r[3]-=r[1]-maxY;r[1]=maxY;}
    if(r[3]>height)r[3]=height;
}
static void resizedBox(int *r,int index,int w,int h){
    for(int j=0;j<4;j++)
        r[j]=scaledEdge(cur.b[index][j],canvas[j&1],j&1?h:w);
    fitBox(r,w,h,dlx_desk_pct);
}
static void fitLayout(void){
    if(!editorSize[0]||!editorSize[1])return;
    for(int i=0;i<cur.n;i++){
        int r[4];resizedBox(r,i,editorSize[0],editorSize[1]);
        for(int j=0;j<4;j++)cur.b[i][j]=r[j];
    }
    canvas[0]=editorSize[0];canvas[1]=editorSize[1];
}
static void load(void)
{ int4 v; if(loaded)return; loaded=1; GET("Deluxe Walk",&dlx_lay,4); GET("Deluxe DeskSize",&dlx_desk_pct,4); GET("Deluxe DeskTop",&dlx_desk_top,4); GET("Deluxe DeskDoor",&dlx_desk_door,4); GET("Deluxe Boxes",&cur,sizeof cur); GET("Deluxe Canvas",canvas,8);
  if(dlx_lay<0||dlx_lay>2)dlx_lay=0; if(dlx_desk_pct<50||dlx_desk_pct>300)dlx_desk_pct=100; if(cur.n<0||cur.n>MAXBOX)cur.n=0; cur.name[31]=0; (void)v; }
void __cdecl dlx_desk_load(void){load();}

/* ---- the picture: "nothing here" ---- */
void __cdecl dlx_desk_fill(int4 *p,int4 *r)
{
  int4 x,y,x0=0,y0=0,x1,y1,n; uint1 *b; if(!p)return; n=p[2]/8; x1=p[5];y1=p[6]; if(r){ if(r[0]+p[3]>x0)x0=r[0]+p[3]; if(r[1]+p[4]>y0)y0=r[1]+p[4]; if(r[2]+p[3]<x1)x1=r[2]+p[3]; if(r[3]+p[4]<y1)y1=r[3]+p[4]; }
  b=(uint1*)VC(p,4,(int4*))(p); if(!b||n<3)return;
  for(y=y0;y<y1;y++){ uint1 *q=b+(p[6]-1-y)*p[7]+x0*n; for(x=x0;x<x1;x++,q+=n){q[0]=255;q[1]=0;q[2]=255;} }
}

/* ---- floor and shelves ---- */
#define STRIP 60 /* walk targets are placed 60 pixels below the horizon */
extern int4 __cdecl dlx_desk_coord(int4,int4);
extern void __thiscall PetSprite__EventLedgesRemoved(int4*,int4*,int4);
static struct {int4 id,until,key;} falling[8];
extern int4 __cdecl dlx_planted(int4*);
static int4 fall_step;
static void release_one(int4 *p,int4 key){
  int4 k=*(int2*)((char*)p+0x3694);
  if(!p[0xf54]||!dlx_planted(p))return;
  for(int4 j=0;j<8;j++)if(falling[j].until<=fall_step||falling[j].id==k){
    falling[j].id=k;falling[j].key=key;falling[j].until=fall_step+2;break;
  }
  PetSprite__EventLedgesRemoved(p,0,0);
}
/* DELUXE: a cat can catch the end of a real window. Keep the ledge
   registered so window movement and removal still reach release_one. */
typedef struct { int4 key,*l,r[4],seen,corners; } Shelf;
#define MAXSH 90
static Shelf S[MAXSH]; static int4 ns; static int4 *inarea;
static Shelf *window_for(int4 *p){
  if(dlx_desk && dlx_lay==1 && p[0x125a])
    for(int i=0;i<ns;i++)if(S[i].l==(int4*)p[0x125a])return S+i;
  return 0;
}
int4 __cdecl dlx_window_edge(int4 *p){
  Shelf *s=window_for(p);
  if(!s || s->r[1]+p[0x53]-p[0x51]>=dlx_h-8)return 0;
  int4 x=(p[0x50]+p[0x52])/2;
  return ((s->corners&1) && s->r[0]>12 && x>=s->r[0]-8 && x<=s->r[0]+32) ||
         ((s->corners&2) && s->r[2]<dlx_w-12 && x>=s->r[2]-32 && x<=s->r[2]+8);
}
void __cdecl dlx_let_cat_go(int4 *p){
  Shelf *s=window_for(p);
  if(s)release_one(p,s->key);
}
static void release_riders(int4 *l,int4 key){
  int4 n=*(int4*)A(0x66a860);
  for(int4 i=0;i<n;i++){
    int4 *p=(*(int4***)A(0x66a85c))[i]; if(!p)continue;
    int4 k=*(int2*)((char*)p+0x3694);
    if(k>=3000&&k<4000 && p[0x125a]==(int4)l && dlx_planted(p) &&
       p!=*(int4**)A(0x66a094) && p[0xf54]){
      release_one(p,key);
    }
  }
}
static int4 floory(void){return dlx_lay?*(int4*)(Get_ShlGlobals()+0x2b8)-STRIP+10:0;}
int4 __cdecl dlx_desk_floor(void){return dlx_desk?floory():0;}
/* petz walk on a floor with some depth, the taskbar has none: how far this one is drawn lower, so that it stands on it.
   The lowest place its feet had in the last steps counts, or a leap would be pulled down.  Called once for every step. */
#define PAW 7                                                          /* the frame around a pet is this much bigger than its feet */
int4 __cdecl dlx_floor_off(int4 *p)
{
  static struct { int4 *p,off,to,low,n; } T[16]; int4 i,k=*(int2*)((char*)p+0x3694),st,gap,ground; if(!dlx_desk||!dlx_lay||k<3000||k>3999)return 0;
  for(i=0;i<16&&T[i].p!=p;i++); if(i==16){ for(i=0;i<16;i++){ int4 j,n=*(int4*)A(0x66a860); if(!T[i].p)break; for(j=0;j<n&&(*(int4***)A(0x66a85c))[j]!=T[i].p;j++); if(j==n)break; } if(i==16)return 0; T[i].p=p;T[i].off=T[i].to=0;T[i].low=999;T[i].n=0; }
  st=p[0xf41]; gap=dlx_h-1+PAW-p[0x53]; { int4 j; k=0; if(p[0x125a]&&(st==0x30||st==0x31))for(j=0;j<ns;j++)if(S[j].l==(int4*)p[0x125a]){ k=1; gap=S[j].r[1]+4+PAW-p[0x53]; } }   /* on a window or a platform: the same */
  if(k&&gap>45)gap=999; ground=(k||st!=10&&(st<13||st>16)&&(st<0x2f||st>0x31))&&p!=*(int4**)A(0x66a094)&&(k||!*(uint1*)(p+0xf83))&&gap<90&&gap>-30;
  if(!ground){ T[i].to=0;T[i].low=999;T[i].n=0; if(p==*(int4**)A(0x66a094)||gap>=90)T[i].off=0; }
  else { if(gap<T[i].low)T[i].low=gap; if(gap<T[i].to)T[i].to=gap; if(++T[i].n>=14){T[i].to=T[i].low;T[i].low=999;T[i].n=0;} }
  k=T[i].to-T[i].off; st=ground&&T[i].off==0&&k>6?k/2:3; if(k>st)k=st; if(k<-4)k=-4; return T[i].off+=k;
}
static int4 __thiscall horizon(int4 *area,int4 *p){return floory();}
int4 __cdecl dlx_desk_falls(void){return dlx_desk&&dlx_lay;}           /* with shelves things fall; on the open desktop they stay where they are put */

static void removeshelf(int4 i){ Shelf *s=&S[i]; if(inarea)Area__RemoveLedge(inarea,s->l); ((void(__attribute__((thiscall))*)(int4*,int4))VT(s->l,8))(s->l,1); for(ns--;i<ns;i++)S[i]=S[i+1]; }
/* somebody sits there: the shelf is no longer offered, sinks to the floor with them and goes when it is empty */
static struct{int4 *l,r[4];}D[24]; static int4 nd;
static int4 sitting(int4 *l){int4 i,k,n=*(int4*)A(0x66a860);for(i=0;i<n;i++){int4 *p=(*(int4***)A(0x66a85c))[i];if(!p)continue;if(p[0xd9f]==(int4)l)return 1;k=*(int2*)((char*)p+0x3694);if(k>=3000&&k<4000&&(p[0x125a]==(int4)l||p[0x12ef]==(int4)l))return 1;}return 0;}
int4 __cdecl dlx_is_shelf(int4 *l){
  if(dlx_desk&&dlx_lay&&l)for(int4 i=0;i<ns;i++)if(S[i].l==l)return 1;
  return 0;
}
int4 __cdecl dlx_platform_hit(int4 *p,int4 *l,int4 x,int4 y){
  if(!dlx_desk||!dlx_lay)return 0;
  for(int4 i=0;i<ns;i++)if(S[i].l==l){
    for(int4 j=0;j<8;j++)if(y>l[4]+32 && falling[j].until>fall_step&&falling[j].key==S[i].key&&falling[j].id==*(int2*)((char*)p+0x3694))return -1;
    return x>=l[3]-8 && x<l[5]+8 && y>=l[4]-180 && y<=l[4]+32;
  }
  return 0;
}
static void ride(int4 *l,int4 dx,int4 dy);
static void sink(int4 all)
{ int4 i,k; for(i=0;i<nd;i++){ int4 *l=D[i].l,to=*(int4*)(Get_ShlGlobals()+0x2b8)-60,dy=to-D[i].r[1]; if(all||!sitting(l)){ ((void(__attribute__((thiscall))*)(int4*,int4))VT(l,8))(l,1); for(nd--,k=i;k<nd;k++)D[k]=D[k+1]; i--; continue; }
    if(dy>0){ if(dy>36)dy=36; D[i].r[1]+=dy;D[i].r[3]+=dy; Ledge__SetBounds(l,D[i].r); ride(l,0,dy); } } }
static void dropshelf(int4 i){ Shelf *s=&S[i]; int4 k; if(nd<24&&sitting(s->l)){ if(inarea)Area__RemoveLedge(inarea,s->l); release_riders(s->l,s->key); D[nd].l=s->l;for(k=0;k<4;k++)D[nd].r[k]=s->r[k]; nd++; for(ns--;i<ns;i++)S[i]=S[i+1]; } else removeshelf(i); }
static void letgo(void){while(ns)dropshelf(ns-1);}
static void noshelves(void){sink(1);while(ns)removeshelf(ns-1);}
static void unused_noshelves(void){while(ns)removeshelf(ns-1);}
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
static void ride(int4 *l,int4 dx,int4 dy)                             /* who sits on a window moves with it */
{
  int4 i,k,n=*(int4*)A(0x66a860); for(i=0;i<n;i++){ int4 *p=(*(int4***)A(0x66a85c))[i],r[4],st; if(!p)continue; k=*(int2*)((char*)p+0x3694);
    if(k>=3000&&k<4000){ if(p[0x125a]!=(int4)l||!dlx_planted(p))continue; st=*(int4*)((char*)p+0x3d04); }
    else { if(p[0xf04]!=2||p[0xd9f]!=(int4)l||p==*(int4**)A(0x66a094))continue; for(st=0;st<4;st++)p[0xda0+st]=l[3+st]; }
    for(st=0;st<4;st++)r[st]=p[0x50+st]+(st&1?dy:dx); VC(p,0x2c,(int4*,int4))(p,(int4)r); } }
static void shelf(int4 key,int4 x0,int4 x1,int4 y,int4 corners)                    /* screen dots */
{
  int4 r[4],i,g=Get_ShlGlobals(); Shelf *s; r[0]=dlx_desk_coord(x0-dlx_desk_x,0);r[2]=dlx_desk_coord(x1-dlx_desk_x,0);
  r[1]=dlx_desk_coord(y-dlx_desk_y,1)-5;r[3]=r[1]+10;
  if(r[0]<0)r[0]=0; if(r[2]>dlx_w)r[2]=dlx_w; if(r[2]-r[0]<(dlx_lay==2?32:80)||r[1]<(dlx_lay==2?45:95)||r[3]>floory()-8)return;
  for(i=0;i<ns;i++)if(S[i].key==key)break;
  if(i<ns){ s=&S[i]; s->seen=1;s->corners=corners; if(r[0]!=s->r[0]||r[1]!=s->r[1]||r[2]!=s->r[2]){ int4 dy=r[1]-s->r[1],dx=r[2]-r[0]==s->r[2]-s->r[0]?r[0]-s->r[0]:0; if(dlx_lay==1&&(dy>6||dx>180||dx< -180))release_riders(s->l,s->key);
    for(i=0;i<4;i++)s->r[i]=r[i]; Ledge__SetBounds(s->l,r); if(dx||dy)ride(s->l,dx,dy); } return; }
  if(ns==MAXSH)return; s=&S[ns++]; s->key=key;s->seen=1;s->corners=corners;for(i=0;i<4;i++)s->r[i]=r[i]; s->l=(int4*)sub_463ff0(0x30); Ledge__ctor(s->l,r,true,true); Area__AddLedge(AREA,s->l); inarea=AREA; (void)g;
}
/* the top edges of the open windows, as far as no other window lies over them */
typedef struct { int4 w,r[4]; } Win; static Win W[80]; static int4 nw; static F4 dwm; static int4 dwmtried;
static int4 class_is(char *c,char *s){while(*c&&*c==*s){c++;s++;}return *c==*s;}
static int4 __stdcall eachwin(int4 w,int4 l)
{
  int4 r[4],ex,cl=0; char c[40]; static F3 cname; if(nw>=80)return 0; if(!((F1)IAT(0x5a753c))(w)||((F1)IAT(0x5a754c))(w)||w==mainw())return 1;
  ex=((F2)IAT(0x5a75fc))(w,-20); if((ex&0x20)||((ex&0x80000)&&(ex&0x08000000)))return 1; if(!cname)cname=(F3)U("GetClassNameA"); c[0]=0; if(cname)cname(w,(int4)c,40);
  if(class_is(c,"Progman")||class_is(c,"WorkerW")||class_is(c,"Shell_TrayWnd")||class_is(c,"Shell_SecondaryTrayWnd")||class_is(c,"PetzPlatforms"))return 1;
  if(!dwmtried){dwmtried=1;dwm=(F4)fn("dwmapi.dll","DwmGetWindowAttribute");}
  if(dwm&&dwm(w,14,(int4)&cl,4)==0&&cl)return 1; if(!dwm||dwm(w,9,(int4)r,16))((F2)IAT(0x5a75bc))(w,(int4)r); if(r[2]-r[0]<90||r[3]-r[1]<40)return 1;
  W[nw].w=w; for(cl=0;cl<4;cl++)W[nw].r[cl]=r[cl]; nw++; return 1;
}
static void scan(void)
{
  int4 i,j,k,n; for(i=0;i<ns;i++)S[i].seen=0;
  if(dlx_lay==2){
    extern void dlx_desk_pixels(int*);
    int size[2];dlx_desk_pixels(size);
    for(i=0;i<cur.n;i++){
      int r[4];resizedBox(r,i,size[0],size[1]);
      shelf(i+1,r[0]+dlx_desk_x,r[2]+dlx_desk_x,r[1]+dlx_desk_y,0);
    }
  }
  if(dlx_lay==1){ static F2 en; if(!en)en=(F2)U("EnumWindows"); nw=0; if(en)en((int4)eachwin,0);
    for(i=0;i<nw;i++){ int4 g[24][2],*r=W[i].r; n=1; g[0][0]=r[0];g[0][1]=r[2];
      for(j=0;j<i&&n;j++){ int4 *q=W[j].r; if(q[1]>r[1]||q[3]<=r[1])continue; for(k=0;k<n;k++){ int4 a=g[k][0],b=g[k][1]; if(q[2]<=a||q[0]>=b)continue; n--;g[k][0]=g[n][0];g[k][1]=g[n][1];k--; if(q[0]>a&&n<24){g[n][0]=a;g[n++][1]=q[0];} if(q[2]<b&&n<24){g[n][0]=q[2];g[n++][1]=b;} } }
      for(k=0;k<n&&k<4;k++)shelf(W[i].w*8+k,g[k][0],g[k][1],r[1],(g[k][0]==r[0])+2*(g[k][1]==r[2])); } }
  for(i=0;i<ns;i++)if(!S[i].seen){dropshelf(i);i--;}
}

/* ---- the pet door ---- */
static int4 *thecase(void){int4 l[4],*p=(int4*)Get_g_Case(l),*c=(int4*)p[3]; if((int4*)l[1]!=l){((int4*)l[1])[2]=l[2];*(int4*)(l[2]+4)=l[1];} return c;}
int4 __cdecl dlx_iscase(int4 *s){return s==thecase();}
static int4 oldsize,oldrect[4],fresh;
int4 __cdecl dlx_desk_hides(int4 *s){if(dlx_desk&&*(int2*)((char*)s+0x3694)==1004)return 1; return dlx_desk&&!dlx_desk_door&&(s==thecase()||*(int2*)((char*)s+0x3694)==1001)&&!dlx_door_busy();}
static void putcase(int4 *c,int4 cx,int4 cy)
{ int4 r[4],*q=c+0x50,w=q[2]-q[0],h=q[3]-q[1],i; if(cx+w/2>dlx_w)cx=dlx_w-w/2; if(cy+h/2>dlx_h)cy=dlx_h-h/2; if(cx-w/2<0)cx=w/2; if(cy-h/2<0)cy=h/2; r[0]=cx-w/2;r[1]=cy-h/2;r[2]=r[0]+w;r[3]=r[1]+h; VC(c,0x2c,(int4*,int4))(c,(int4)r); (void)i; }
static int4 icon;
static void tray(int4 how)                                            /* 0 add, 2 remove */
{ int4 d[22]={88,mainw(),1,7,0xBF10,*(int4*)(Get_ShlGlobals()+0x534)},i; char *t="Petz: click to show or hide the pet door"; static F2 n; if(!n)n=(F2)fn("shell32.dll","Shell_NotifyIconA"); for(i=0;t[i];i++)((char*)(d+6))[i]=t[i];
  if(!d[5])d[5]=((F2)U("LoadIconA"))(0,0x7f00); if(n)n(how,(int4)d); icon=how==0; }
void __cdecl dlx_desk_showdoor(int4 v){dlx_desk_door=v;PUT("Deluxe DeskDoor",&dlx_desk_door,4); if(dlx_desk&&thecase())VC(thecase(),0x4c,(int4*,int4))(thecase(),1);}

/* ---- going there and coming back (Area_Fullscreen) ---- */
void __cdecl dlx_desk_enter(void)                                     /* before the area is set up */
{ load(); ((F2)IAT(0x5a75e4))(*(int4*)A(0x6587fc),5); *(int4*)(A(0x5b7b10)+0xbc)=(int4)horizon; *(int4*)(A(0x5b7b10)+0xc4)=(int4)horizon; dlx_desk_window(1); if(STAGE){dlx_desk_fill((int4*)STAGE[2],0);*(char*)(STAGE+4)=1;*(char*)((int4)STAGE+0x11)=1;} }
void __cdecl dlx_desk_ready(void)                                     /* petz and case have arrived */
{
  int4 *c=thecase(),v[2],i; ns=nd=0; inarea=0; fresh=1; if(!c)return; oldsize=c[0xf18]; for(i=0;i<4;i++)oldrect[i]=c[0x50+i]; Sprite_Case__SetSize(c,0);
  v[0]=dlx_w-90;v[1]=dlx_h-130; GET("Deluxe DoorPlace",v,8); putcase(c,v[0],v[1]); if(!dlx_desk_door&&!dlx_petz_out())dlx_desk_door=1; tray(0);
}
void __cdecl dlx_desk_exit(void)
{ int4 *c=thecase(),v[2]; if(icon)tray(2); if(c){ v[0]=(c[0x50]+c[0x52])/2;v[1]=(c[0x51]+c[0x53])/2; PUT("Deluxe DoorPlace",v,8); Sprite_Case__SetSize(c,oldsize); VC(c,0x2c,(int4*,int4))(c,(int4)oldrect); } }

void __cdecl dlx_desk_after(void){noshelves();inarea=0;}
static int4 beat;
void __cdecl dlx_desk_tick(void)
{
  int4 g=Get_ShlGlobals(),p[2]; fall_step++; if(!dlx_desk)return; beat++; *(char*)(g+0x28)=1;                             /* counts as the front program: the mouse works */
  if(dlx_ui_open()){ static F1 key; static F2 at; if(!key){key=(F1)U("GetAsyncKeyState");at=(F2)U("WindowFromPoint");} ((F1)IAT(0x5a7550))((int4)p); if(((key(1)|key(2))&0x8001)&&at(p[0],p[1])!=mainw())dlx_ui_close(); }
  if(fresh&&++fresh>6){ int4 *c=thecase(),v[2]; fresh=0; if(c&&(c[0xf18]!=0||c[0x52]-c[0x50]>250)){ if(c[0xf18])oldsize=c[0xf18]; Sprite_Case__SetSize(c,1); Sprite_Case__SetSize(c,0); v[0]=dlx_w-90;v[1]=dlx_h-130; GET("Deluxe DoorPlace",v,8); putcase(c,v[0],v[1]); } }   /* a start on the desktop: the case gets its saved size late */
  if(beat%40==0&&dlx_desk_moved()){ dlx_desk_place(); if(STAGE)*(char*)(STAGE+4)=1; }
  if(beat%40==20&&dlx_desk_top)((F7)IAT(0x5a75dc))(mainw(),-1,0,0,0,0,0x13);
  /* now and then somebody feels like climbing (goal 5: be on a ledge) */
  if(dlx_lay&&ns&&beat%180==90){
    extern int4 *dlx_out_pet(int4);
    int4 *target=0,n=0;
    for(int i=0;i<*(int4*)A(0x66a860);i++){
      int4 *s=dlx_out_pet(i);
      if(!s||s[0xf41]!=1||s==*(int4**)A(0x66a094)||*(uint1*)(s+0xf83))continue;
      if((beat/180)%(++n)==0)target=s;
    }
    if(target)dlx_wish(target,5,86);
  }
  if(dlx_lay&&ns){ int4 i,n=*(int4*)A(0x66a860); for(i=0;i<n;i++){ int4 *s=(*(int4***)A(0x66a85c))[i],*l,x,r[4],k; if(!s||(k=*(int2*)((char*)s+0x3694))<3000||k>=4000||!dlx_planted(s))continue; l=(int4*)s[0x125a]; for(k=0;k<ns&&S[k].l!=l;k++); if(k==ns)continue;
    x=(s[0x50]+s[0x52])/2; int4 pad=(l[5]-l[3])/2;if(pad>30)pad=30;
    /* A split or obscured window may lose the span beneath this pet.
       Release it instead of dragging it to the surviving fragment. */
    if(x<l[3]-12||x>l[5]+12){release_one(s,S[k].key);continue;}
    x=x<l[3]+pad?l[3]+pad-x:x>l[5]-pad?l[5]-pad-x:0; if(!x)continue; for(k=0;k<4;k++)r[k]=s[0x50+k]+(k&1?0:x); VC(s,0x2c,(int4*,int4))(s,(int4)r); } }   /* nobody walks on beyond the edge */
  if(AREA&&(dlx_lay==1||beat%3==0)){ if(dlx_lay)scan(); else if(ns)letgo(); }
  if(nd)sink(0);
}
void __cdecl dlx_desk_set(int4 lay,int4 pct,int4 top)
{
  int4 was=dlx_desk_pct,*c; load(); if(lay<0||lay>2)lay=0; if(pct<50)pct=50; if(pct>300)pct=300; if(lay!=dlx_lay)letgo(); dlx_lay=lay;dlx_desk_pct=pct;dlx_desk_top=top; PUT("Deluxe Walk",&dlx_lay,4);PUT("Deluxe DeskSize",&dlx_desk_pct,4);PUT("Deluxe DeskTop",&dlx_desk_top,4);
  if(dlx_desk){ dlx_desk_place(); if(was!=pct&&(c=thecase())){ letgo(); putcase(c,((c[0x50]+c[0x52])/2)*was/pct,((c[0x51]+c[0x53])/2)*was/pct); } if(STAGE){dlx_desk_fill((int4*)STAGE[2],0);*(char*)(STAGE+4)=1;} }
}

/* ---- drawing platforms ---- */
static int4 ew,bar,sel=-1,part,hover=-1,start[2],nlay,shownlay=-1; static int4 old[4]; static Layout L;
static void slotname(char *o,int4 i){char *p="Deluxe Layout 00";int4 k;for(k=0;p[k];k++)o[k]=p[k];o[k]=0;o[k-2]='0'+i/10;o[k-1]='0'+i%10;}
static void sizekey(char *key,int i){
    slotname(key,i);
    char *prefix="Deluxe Canvas";
    for(int k=0;prefix[k];k++)key[k]=prefix[k];
}
static int4 getlay(int4 i,Layout *l){char n[24];int4 k;for(k=0;k<sizeof *l;k++)((char*)l)[k]=0;slotname(n,i);GET(n,l,sizeof *l);l->name[31]=0;if(l->n<0||l->n>MAXBOX)l->n=0;return l->name[0]!=0;}
static int4 low(int4 c){return c>='A'&&c<='Z'?c+32:c;}
static int4 samename(char *a,char *b){while(*a&&low(*a)==low(*b)){a++;b++;}return low(*a)==low(*b);}
static void keep(void){PUT("Deluxe Boxes",&cur,sizeof cur); PUT("Deluxe Canvas",canvas,8);}
static void redraw(void){if(ew)((F3)IAT(0x5a75c8))(ew,0,0);}
static void name(char *s){((F3)IAT(0x5a75d4))(bar,28751,(int4)s);}
static int4 hit(int4 *p,int4 *pt)                                     /* which box: 0 inside, edges 1 left 2 right 4 top 8 bottom */
{ int4 i; for(i=cur.n-1;i>=0;i--){ int2 *r=cur.b[i]; int4 q=0; if(p[0]<r[0]-7||p[0]>r[2]+7||p[1]<r[1]-7||p[1]>r[3]+7)continue;
    if(p[0]<r[0]+8)q=1; else if(p[0]>r[2]-8)q=2; if(p[1]<r[1]+6)q|=4; else if(p[1]>r[3]-6)q|=8; *pt=q; return i; } return -1; }
static int4 cr(uint4 c){return (c&0xff)<<16|(c&0xff00)|(c>>16&0xff);}
static void fill(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1,uint4 c){int4 r[4]={x0,y0,x1,y1},b=((F1)IAT(0x5a70c0))(cr(c));((F3)IAT(0x5a7534))(dc,(int4)r,b);((F1)IAT(0x5a70bc))(b);}
static void text(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1,char *s,uint4 c,int4 how)
{ int4 r[4]={x0,y0,x1,y1},f=XDrawPort__GetHFont(1,2),o=((F2)IAT(0x5a7068))(dc,f); ((F2)IAT(0x5a708c))(dc,1);((F2)IAT(0x5a70a4))(dc,cr(c));((F5)IAT(0x5a75f0))(dc,(int4)s,-1,(int4)r,how);((F2)IAT(0x5a7068))(dc,o);((F1)IAT(0x5a70bc))(f); }
static void closeedit(void){int4 a=ew,b=bar;ew=bar=0;if(a)((F1)IAT(0x5a7574))(a);if(b)((F1)IAT(0x5a7574))(b);keep();if(dlx_desk&&dlx_lay==2)scan();}
static int4 __stdcall eproc(int4 w,int4 m,int4 a,int4 l)
{
  int4 p[2]={(int2)l,(int2)(l>>16)},q,i,k; static F0 rel; static F1 cap,cursor; static F2 loadc; if(!cap){cap=(F1)U("SetCapture");rel=(F0)U("ReleaseCapture");cursor=(F1)U("SetCursor");loadc=(F2)U("LoadCursorA");}
  switch(m){
  case 0x14: return 1;
  case 0xf:{ int4 ps[16],r[4],d,h=((F2)IAT(0x5a752c))(w,(int4)ps),b,ob,W_,H_; ((F2)IAT(0x5a75f4))(w,(int4)r); W_=r[2];H_=r[3];
    d=((F1)IAT(0x5a70ac))(h); b=((F3)fn("gdi32.dll","CreateCompatibleBitmap"))(h,W_,H_); ob=((F2)IAT(0x5a7068))(d,b); fill(d,0,0,W_,H_,dlx_mix(dlx_blue,0,150));
    for(i=0;i<cur.n;i++){ int2 *t=cur.b[i]; uint4 c=i==sel||i==hover?dlx_shell:dlx_blue; fill(d,t[0],t[1],t[2],t[3],dlx_line); fill(d,t[0]+2,t[1]+2,t[2]-2,t[3]-2,c); fill(d,t[0],t[1],t[2],t[1]+5,0xffffff);
      if(t[2]-t[0]>150&&t[3]-t[1]>28)text(d,t[0]+6,t[1]+7,t[2]-6,t[3],"Petz walk on this edge",c==dlx_shell?0:0xffffff,0x8821); }
    ((int4(__stdcall*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))IAT(0x5a70b0))(h,0,0,W_,H_,d,0,0,0xcc0020); ((F2)IAT(0x5a7068))(d,ob);((F1)IAT(0x5a70bc))(b);((F1)IAT(0x5a70b4))(d);((F2)IAT(0x5a7530))(w,(int4)ps); return 0; }
  case 0x201: i=hit(p,&part); if(i<0){ if(cur.n>=MAXBOX)return 0; i=cur.n++; cur.b[i][0]=cur.b[i][2]=p[0];cur.b[i][1]=cur.b[i][3]=p[1]; part=16; } sel=i; start[0]=p[0];start[1]=p[1]; for(k=0;k<4;k++)old[k]=cur.b[i][k]; cap(w); redraw(); return 0;
  case 0x200: if(sel>=0&&sel<cur.n){ int4 dx=p[0]-start[0],dy=p[1]-start[1],r[4]; for(k=0;k<4;k++)r[k]=old[k];
      if(part==16){ r[0]=start[0]<p[0]?start[0]:p[0];r[2]=start[0]<p[0]?p[0]:start[0];r[1]=start[1]<p[1]?start[1]:p[1];r[3]=start[1]<p[1]?p[1]:start[1]; }
      else if(!part){r[0]+=dx;r[2]+=dx;r[1]+=dy;r[3]+=dy;}
      else { if(part&1)r[0]+=dx; if(part&2)r[2]+=dx; if(part&4)r[1]+=dy; if(part&8)r[3]+=dy; if(r[2]-r[0]<40){if(part&1)r[0]=r[2]-40;else r[2]=r[0]+40;} if(r[3]-r[1]<16){if(part&4)r[1]=r[3]-16;else r[3]=r[1]+16;} }
      fitBox(r,editorSize[0],editorSize[1],dlx_desk_pct); for(k=0;k<4;k++)cur.b[sel][k]=r[k]; redraw(); }
    else { i=hit(p,&q); if(i!=hover){hover=i;redraw();} } return 0;
  case 0x202: if(sel>=0){ rel(); if(sel<cur.n){ int2 *r=cur.b[sel]; if(part==16){ if(r[2]-r[0]<20&&r[3]-r[1]<20)cur.n--; else { if(r[2]-r[0]<120)r[2]=r[0]+120; if(r[3]-r[1]<20)r[3]=r[1]+20; } } } sel=-1; keep(); redraw(); } return 0;
  case 0x205: if((i=hit(p,&q))>=0){ for(;i<cur.n-1;i++)for(k=0;k<4;k++)cur.b[i][k]=cur.b[i+1][k]; cur.n--; hover=sel=-1; keep(); redraw(); } return 0;
  case 0x20:{ ((F1)IAT(0x5a7550))((int4)p); ((F2)IAT(0x5a75c0))(w,(int4)p); i=hit(p,&q); cursor(loadc(0,i<0?0x7f03:!q?0x7f86:q<3?0x7f84:q==4||q==8?0x7f85:q==5||q==10?0x7f82:0x7f83)); return 1; }
  case 0x100: if(a==0x1b)closeedit(); return 0;
  case 0x10: closeedit(); return 0; }
  return ((F4)U("DefWindowProcA"))(w,m,a,l);
}
static int4 saved(void){int4 i,n=0;for(i=0;i<MAXLAY;i++)if(getlay(i,&L))n++;return n;}
static void step(int4 d)                                              /* the next saved layout */
{ int4 i=shownlay,k; for(k=0;k<MAXLAY;k++){ i=(i+d+MAXLAY)%MAXLAY; if(getlay(i,&L)){ shownlay=i; cur=L; char key[24];sizekey(key,i);canvas[0]=canvas[1]=0;GET(key,canvas,8);fitLayout();keep(); name(cur.name); sel=hover=-1; redraw(); return; } } }
static int4 __stdcall bproc(int4 w,int4 m,int4 a,int4 l)
{
  int4 i,k,id=a&0xffff; char n[40],s[24],*q=n;
  if(m==0x110){ bar=w; name(cur.name); return 1; }
  if(m==0x10){closeedit();return 1;}
  if(m!=0x111)return 0;
  n[0]=0; ((F4)U("GetDlgItemTextA"))(w,28751,(int4)n,31); n[31]=0; while(*q==' ')q++;
  switch(id){
  case 28752: step(-1); return 1;
  case 28753: step(1); return 1;
  case 28754: case 1: if(id==1&&!*q){closeedit();return 1;} if(!*q)return 1;
    for(k=-1,i=0;i<MAXLAY;i++)if(getlay(i,&L)&&samename(L.name,q))k=i; for(i=0;i<MAXLAY&&k<0;i++)if(!getlay(i,&L))k=i; if(k<0)return 1;
    for(i=0;i<31&&q[i];i++)cur.name[i]=q[i]; for(;i<32;i++)cur.name[i]=0; slotname(s,k); PUT(s,&cur,sizeof cur);sizekey(s,k);PUT(s,canvas,8);shownlay=k; keep(); ((F3)IAT(0x5a75d4))(w,28757,(int4)"Saved."); return 1;
  case 28755: for(i=0;i<MAXLAY;i++)if(getlay(i,&L)&&samename(L.name,q)){ for(k=0;k<sizeof L;k++)((char*)&L)[k]=0; slotname(s,i); PUT(s,&L,sizeof L); cur.name[0]=0; name(""); ((F3)IAT(0x5a75d4))(w,28757,(int4)"Deleted."); keep(); } return 1;
  case 28756: cur.n=0; keep(); redraw(); return 1;
  case 2: closeedit(); return 1; }
  return 0;
}
void __cdecl dlx_desk_edit(void)
{
  int4 r[4],inst,w=mainw(); static int4 made; load(); if(ew)return;
  inst=((F1)fn("kernel32.dll","GetModuleHandleA"))(0);
  if(!made){ int4 c[10]={0,(int4)eproc,0,0,inst,0,0,0,0,(int4)"PetzPlatforms"}; made=1; ((F1)U("RegisterClassA"))((int4)c); }
  { int4 m[10]={40},mo=((F2)U("MonitorFromWindow"))(w,2),i; ((F2)U("GetMonitorInfoA"))(mo,(int4)m); for(i=0;i<4;i++)r[i]=m[5+i]; } if(!dlx_desk){dlx_desk_x=r[0];dlx_desk_y=r[1];}
  editorSize[0]=r[2]-r[0];editorSize[1]=r[3]-r[1];fitLayout();sel=hover=-1; if(dlx_lay!=2)dlx_desk_set(2,dlx_desk_pct,dlx_desk_top);
  ew=((F12)IAT(0x5a7508))(0x80088,(int4)"PetzPlatforms",(int4)"Platforms",0x80000000,r[0],r[1],r[2]-r[0],r[3]-r[1],0,0,inst,0); if(!ew)return;
  ((F4)U("SetLayeredWindowAttributes"))(ew,0,185,2); ((F2)IAT(0x5a75e4))(ew,5);
  bar=((F5)IAT(0x5a74bc))(inst,28750,ew,(int4)bproc,0); if(bar){ int4 b[4]; ((F2)IAT(0x5a75bc))(bar,(int4)b); ((F7)IAT(0x5a75dc))(bar,-1,(r[0]+r[2]-(b[2]-b[0]))/2,r[1]+16,0,0,0x41); }
}
/* messages of the main window that are ours */
int4 __cdecl dlx_desk_message(int4 w,uint4 msg,uint4 wp,int4 l)
{
  if(msg==0xBF11){dlx_desk_edit();return 1;}
  if(msg==0xBF10){ if((l&0xffff)==0x202||(l&0xffff)==0x205)dlx_desk_showdoor(!dlx_desk_door); return 1; }
  return 0;
}
