#include "petz.h"
/* PETZ DELUXE - in-game lists instead of Windows menus.
   PetzApp::HandleTrackPopupMenu asks dlx_menu() first.  The list is read out of the Windows menu the game made (texts,
   icons, what can't be chosen, lists in lists) and drawn on the UI layer of deluxe_view.c in the look of the case; the
   colors are taken from the case's skin (deluxe_case.c).  A choice is sent to the game as the same WM_COMMAND as before.
   Used for: Go To, the pet lists, the paint can's colors.  Desktop mode still uses the Windows menus. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4);
typedef int4 (__stdcall *F4)(int4,int4,int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4);
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl XDrawPort__GetHFont(int4 a1, int4 a2);
extern int4 __thiscall WinMenu__BitmapBlt(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, uint4 a5, int4 a6, bool a7);
extern int4 __cdecl dlx_on(void); extern int4 dlx_w,dlx_h;
extern int4 __cdecl dlx_layer(void); extern void __cdecl dlx_layer_clear(int4 *r); extern void __cdecl dlx_layer_show(int4 on,int4 *r);
extern void __cdecl dlx_tolocal(int4 *p);

/* colors (0x00RRGGBB), set from the skin */
uint4 dlx_blue=0x0060a0, dlx_line=0x40a8e8, dlx_shell=0xf0d870;
static int4 cr(uint4 c){return (c&0xff)<<16|(c&0xff00)|(c>>16&0xff);}
static uint4 mix(uint4 a,uint4 b,int4 n){int4 i;uint4 o=0;for(i=0;i<24;i+=8)o|=((((a>>i)&255)*(256-n)+((b>>i)&255)*n)>>8)<<i;return o==0xff00ff?0xfe00fe:o;}
static void box(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1,uint4 c)
{ int4 r[4]={x0,y0,x1,y1},b=((F1)IAT(0x5a70c0))(cr(c)); ((F3)IAT(0x5a7534))(dc,(int4)r,b); ((F1)IAT(0x5a70bc))(b); }

#define MAXI 260
#define EDGE 7
#define ARROW 16
typedef struct { int4 id,off,sub,icon,sep,color,tile,pet,on; char t[64]; } Item;
typedef struct { int4 menu,n,x,y,w,h,rowh,first,vis,hot,iconw; Item it[MAXI]; } Panel;
static Panel P[3]; static int4 np, pressed, font, eatup, shown[4];
static int4 scrolls(Panel *p){return p->vis<p->n;}

static int beachRow(char *s){
  char *key="beach";
  if(*s=='&')s++;
  if((*s|32)=='t'&&(s[1]|32)=='h'&&(s[2]|32)=='e'&&s[3]==' ')s+=4;
  for(int k=0;k<5;k++)if((s[k]|32)!=key[k])return 0;
  return !s[5]||s[5]==9||s[5]==' ';
}
/* The Beach, The Pond and The River: a group of their own, after the rooms */
extern int4 dlx_pond_open;
static void fishingRows(Panel *p,int pond,int river){
  int i,at=-1,pos,add; Item beach; if(p->n+4>MAXI)return;
  for(i=0;i<p->n;i++)if(!p->it[i].sep&&beachRow(p->it[i].t)){at=i;break;}
  if(at>=0){
    beach=p->it[at]; for(i=0;"The Beach"[i];i++)beach.t[i]="The Beach"[i]; beach.t[i]=0;
    for(i=at;i<p->n-1;i++)p->it[i]=p->it[i+1]; p->n--; pos=at;
  }else pos=0;
  while(pos<p->n&&!p->it[pos].sep)pos++;                                /* end of the rooms */
  add=1+(at>=0)+(pond!=0)+(river!=0); if(add==1)return;
  for(i=p->n-1;i>=pos;i--)p->it[i+add]=p->it[i];
  p->it[pos]=(Item){.sep=1}; pos++;
  if(at>=0)p->it[pos++]=beach;
  if(pond)p->it[pos++]=(Item){.id=-24,.off=dlx_pond_open==1,.t="The Pond"};
  if(river)p->it[pos++]=(Item){.id=-25,.off=dlx_pond_open==2,.t="The River"};
  p->n+=add;p->iconw=30;
}
/* At case scale the silhouettes need to read at 24 pixels. */
static void waterIcon(int dc,int x,int y,int river){
  box(dc,x,y,x+24,y+24,0x243c4b);
  box(dc,x+1,y+1,x+23,y+23,0x90c057);
  if(river){
    for(int j=1;j<23;j++){
      int mid=14-(j<12?j:24-j)/2;
      box(dc,x+mid-6,y+j,x+mid+6,y+j+1,0xe8cd84);
      box(dc,x+mid-5,y+j,x+mid+5,y+j+1,0x3089c8);
      if(j%5==2)box(dc,x+mid-3,y+j,x+mid+2,y+j+1,0xb9f8ff);
    }
    box(dc,x+3,y+9,x+17,y+14,0x573621);
    for(int i=4;i<17;i+=3)box(dc,x+i,y+10,x+i+2,y+13,0xe8ac62);
  }else{
    for(int j=-7;j<=7;j++){
      int w=10-j*j/6;
      box(dc,x+12-w,y+14+j,x+12+w,y+15+j,0x25749c);
      if(w>2)box(dc,x+13-w,y+14+j,x+11+w,y+15+j,0x51d0d5);
    }
    box(dc,x+4,y+12,x+12,y+15,0x316b36);
    box(dc,x+7,y+10,x+10,y+13,0xffbce4);
    box(dc,x+15,y+3,x+16,y+11,0x316b36);
    box(dc,x+14,y+2,x+17,y+7,0x84452f);
    box(dc,x+13,y+17,x+18,y+18,0xe1ffff);
  }
}
/* item layouts of this room (deluxe_layout.c): sub -999 is the list, -1000-i what to do with number i.
   ids: -1000 save, -1001 undo, -1100-i put back, -1200-i save over, -1300-i rename, -1400-i delete */
extern char *__cdecl dlx_lay_room(void); extern int4 __cdecl dlx_lay_count(void); extern int4 __cdecl dlx_lay_full(void); extern int4 __cdecl dlx_lay_undo(void); extern char *__cdecl dlx_lay_name(int4); extern int4 __cdecl dlx_lay_items(int4); extern int4 __cdecl dlx_lay_ok(void);
extern void __cdecl dlx_lay_rename(int4,char*); extern void __cdecl dlx_lay_delete(int4); extern int4 dlx_lay_todo;
static char typing[32]; static int4 typeat=-1,sure=-1;
static Item *row(Panel *p,int4 id,int4 sub,const char *f,int4 a,int4 b){ Item *t=&p->it[p->n++]; *t=(Item){.id=id,.sub=sub}; ((int4(__cdecl*)(int4,int4,int4,int4))IAT(0x5a7324))((int4)t->t,(int4)f,a,b); return t; }
static void layrows(Panel *p,int4 sub)
{
  int4 i,n=dlx_lay_count(); p->menu=0;p->n=0;p->hot=-1;p->first=0;p->iconw=0; typeat=sure=-1;
  if(sub==-999){ row(p,0,0,"Item Layouts: %s",(int4)dlx_lay_room(),0)->off=1; row(p,-1000,0,"Save This Layout",0,0)->off=dlx_lay_full(); if(dlx_lay_undo())row(p,-1001,0,"Undo Last Restore",0,0);
    if(n)p->it[p->n++]=(Item){.sep=1}; for(i=0;i<n;i++)row(p,-1100-i,-1000-i,"%s  (%d)",(int4)dlx_lay_name(i),dlx_lay_items(i)); }
  else { i=-1000-sub; row(p,-1100-i,0,"Put Everything Back",0,0); row(p,-1200-i,0,"Save Over It",0,0); row(p,-1300-i,0,"Rename",0,0); row(p,-1400-i,0,"Delete",0,0); }
}
static void read(Panel *p,int4 menu)
{
  if(menu<0&&menu>-2000){layrows(p,menu);return;}
  int4 i,j,n=((F1)IAT(0x5a7464))(menu),*wm=*(int4**)A(0x658868); Item *t;
  p->menu=menu;p->n=0;p->hot=-1;p->first=0;p->iconw=0; if(n>MAXI)n=MAXI;
  for(i=0;i<n;i++){
    int4 m[11]={44,0x3f}; char *s=0; 
    if(!((F4)IAT(0x5a745c))(menu,i,1,(int4)m))continue;
    t=&p->it[p->n]; t->id=m[4]; t->off=(m[3]&3)!=0; t->sub=m[5]; t->icon=0; t->color=0; t->tile=0; t->pet=t->on=0; t->t[0]=0;
    t->sep=(m[2]&0x800)||m[4]==11004;
    if(t->sep){ if(!p->n||p->it[p->n-1].sep)continue; p->n++; continue; }
    if((uint4)m[4]>=11000&&(uint4)m[4]<=13999&&wm&&wm[0x1b]){ s=((char**)wm[0x1b])[m[8]]; t->icon=m[6]; }
    else if(m[4]>=100&&m[4]<0x72)t->color=m[4]-99;
    else { char b[256]; b[0]=0; ((F5)IAT(0x5a7458))(menu,i,(int4)b,255,0x400); s=b; if(m[4]>=3000&&m[4]<4000){t->icon=m[7]; if((m[8]&4)&&wm)t->tile=wm[m[8]&2?2:3];}
      for(j=0;j<63&&s[j];j++)t->t[j]=s[j]; t->t[j]=0; s=0; }
    if(s){ for(j=0;j<63&&s[j];j++)t->t[j]=s[j]; t->t[j]=0; }
    if(t->icon&&!p->iconw)p->iconw=30; if(t->color)p->iconw=0;
    p->n++;
  }
  { extern int4 dlx_port; if(dlx_port)for(i=0;i<p->n;i++)if(p->it[i].id==0x2b0b){ for(p->n--,j=i;j<p->n;j++)p->it[j]=p->it[j+1]; break; } }      /* no desktop to go to on a phone */
  while(p->n&&p->it[p->n-1].sep)p->n--;
  extern int4 __thiscall Oberon__GetArea(int4*,char*);
  if(wm&&menu==wm[0x17])fishingRows(p,Oberon__GetArea((int4*)A(0x66a810),"The Pond"),Oberon__GetArea((int4*)A(0x66a810),"The River"));
  if(wm&&menu==wm[0x17]&&dlx_lay_ok()&&p->n+2<MAXI){ for(i=0;i<p->n&&p->it[i].id!=0x2b0b;i++); if(i>0&&i<p->n&&p->it[i-1].sep)i--;   /* under Custom Scenes, above Desktop */
    for(j=p->n;j>i;j--)p->it[j]=p->it[j-1]; p->n++; p->it[i]=(Item){.id=-26,.sub=-999,.t="Item Layouts"}; }
}
/* the list of all petz with their check marks */
extern int4 __cdecl dlx_pet_row(int4 i,int4 *id,char **name,int4 *off); extern int4 __cdecl dlx_pet_info(int4 i); extern int4 __cdecl dlx_pet_blue(int4 i);
extern int4 __cdecl dlx_pet_is(int4 id); extern int4 __cdecl dlx_petz_count(void); extern void __cdecl dlx_pet_toggle(int4 id);
extern int4 __cdecl PetzInfo__GetBreedText(int4 a1); extern int4 __thiscall PetzIcons__GetIcon(int4 *this, int4 *a1); extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
static int4 petlist; extern int4 __cdecl dlx_pet_leaving(int4 id);
static void petmarks(Panel *p){ int4 i,n=dlx_petz_count(); for(i=0;i<p->n;i++){ Item *t=&p->it[i]; if(!t->pet)continue; t->on=dlx_pet_is(t->id); t->off=(t->off&2)|(!t->on&&n>=8)|dlx_pet_leaving(t->id); } }
static void readpetz(Panel *p)
{
  int4 i,id,off,k,j,*wm=*(int4**)A(0x658868); char *nm,f[52],b[600];
  p->menu=0;p->n=0;p->hot=-1;p->first=0;p->iconw=30; GetPetzString(0x1b59,f,50);
  for(i=0;p->n<MAXI&&(k=dlx_pet_row(i,&id,&nm,&off));i++){ Item *t; if(k<0)continue; t=&p->it[p->n++]; for(j=0;j<sizeof(Item);j++)((char*)t)[j]=0;
    t->id=id;t->pet=i+1;t->off=off?2:0; t->icon=PetzIcons__GetIcon((int4*)A(0x66a968),(int4*)dlx_pet_info(i)); if(wm)t->tile=wm[dlx_pet_blue(i)?2:3];
    ((int4(__cdecl*)(int4,int4,int4,int4))IAT(0x5a7324))((int4)b,(int4)f,(int4)nm,PetzInfo__GetBreedText(i)); for(j=0;j<63&&b[j];j++)t->t[j]=b[j]; t->t[j]=0; }
  petmarks(p);
}
extern int4 __cdecl dlx_face_dc(int4,int4,int4,int4,int4); extern int4 dlx_face_gen;
static int4 rowh(Panel *p,int4 i){return p->it[i].sep?5:p->rowh;}
static void place(Panel *p,int4 x,int4 y,int4 left)
{
  int4 i,w=90,h=0,dc=dlx_layer(),big=0,room=dlx_h-40-2*EDGE-2*ARROW,o=((F2)IAT(0x5a7068))(dc,font);
  for(i=0;i<p->n;i++){ int4 r[4]={0,0,0,0}; if(p->it[i].t[0]){((F5)IAT(0x5a75f0))(dc,(int4)p->it[i].t,-1,(int4)r,0xc20);if(r[2]>w)w=r[2];} if(p->it[i].color)w=200; if(p->it[i].sub)big=16; if(p->it[i].pet)big=24; }
  ((F2)IAT(0x5a7068))(dc,o);
  p->rowh=p->iconw?28:25;
  for(i=0;i<p->n;i++){ if(h+rowh(p,i)>room)break; h+=rowh(p,i); }
  p->vis=i; if(scrolls(p)){ h=0; for(i=0;i<p->vis;i++)h+=p->rowh; if(h>room){p->vis=room/p->rowh;h=p->vis*p->rowh;} h+=2*ARROW; }
  p->w=w+p->iconw+20+big+2*EDGE; p->h=h+2*EDGE;
  if(x+p->w>dlx_w-4)x=left>=0?left-p->w:dlx_w-4-p->w; if(x<4)x=4;
  if(y+p->h>dlx_h-4)y=dlx_h-4-p->h; if(y<4)y=4;
  p->x=x;p->y=y;
}
static void arrow(int4 dc,int4 cx,int4 cy,int4 dir,uint4 c)          /* 0 up, 1 down, 2 right */
{ int4 i; for(i=0;i<5;i++){ if(dir==2)box(dc,cx-2+i,cy-4+i,cx-1+i,cy+5-i,c); else if(dir==0)box(dc,cx-i,cy-2+i,cx+i+1,cy-1+i,c); else box(dc,cx-i,cy+2-i,cx+i+1,cy+3-i,c); } }
/* a frame made of the same stuff as the case: round corners, light above and dark below */
static void frame(int4 dc,int4 x,int4 y,int4 w,int4 h)
{
  static const char cut[6]={5,3,2,1,1,0}; int4 i; uint4 dark=mix(dlx_shell,0,110),lite=mix(dlx_shell,0xffffff,120),rim=mix(dlx_shell,0,180);
  for(i=0;i<h;i++){ int4 c=i<6?cut[i]:i>=h-6?cut[h-1-i]:0; box(dc,x+c,y+i,x+w-c,y+i+1,i==0||i==h-1?rim:i<3?lite:i>=h-3?dark:dlx_shell);
    box(dc,x+c,y+i,x+c+1,y+i+1,rim); box(dc,x+w-c-1,y+i,x+w-c,y+i+1,rim); }
}
/* picture of the pet under the mouse, beside the list */
extern int4 __thiscall XDib__GetBitmap(int4 *this);
static int4 look, lookr[4];
static int4 petpicture(int4 pet,int4 *w,int4 *h)
{ int4 bm[6]={0},*d=*(int4**)(*(int4*)(*(int4*)A(0x66aa10)+(pet-1)*0x10+0xc)+0x1404),b; if(!d||!(b=XDib__GetBitmap(d)))return 0; ((F3)IAT(0x5a70b8))(b,24,(int4)bm); *w=bm[1];*h=bm[2]; return *w>0&&*w<400&&*h>0&&*h<400?b:0; }
#define LOOKW 132
#define LOOKH 112
extern int4 __cdecl dlx_look_open(int4 i); extern void __cdecl dlx_look_drop(void); extern int4 __cdecl dlx_look_draw(uint4 *px,int4 w,int4 h,int4 turn,uint4 back);
extern int4 __cdecl dlx_dib(int4 w,int4 h,uint4 **px); extern void __cdecl dlx_flushgdi(void);
static int4 lookdc,turn; static uint4 *lookpx;
/* the model, a little further round each time */
static int4 model(int4 x,int4 y)
{
  if(!lookdc)lookdc=dlx_dib(LOOKW,LOOKH,&lookpx); if(!lookdc||!dlx_look_open(look-1))return 0; dlx_flushgdi();
  if(!dlx_look_draw(lookpx,LOOKW,LOOKH,turn&255,mix(dlx_blue,0,150)))return 0;
  ((int4(__stdcall*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))IAT(0x5a70b0))(dlx_layer(),x,y,LOOKW,LOOKH,lookdc,0,0,0xcc0020); return 1;
}
static void preview(Panel *p)
{
  int4 dc=dlx_layer(),w=LOOKW,h=LOOKH,b=0,x,y,k,was=look; lookr[2]=lookr[0]=0; if(p->hot>=0&&p->hot<p->n)look=p->it[p->hot].pet; if(!look)return;
  if(look!=was)turn=0;
  k=dlx_look_open(look-1); if(!k&&!(b=petpicture(look,&w,&h)))return;
  x=p->x+p->w-EDGE+1; if(x+w+2*EDGE+2>dlx_w-2)x=p->x-w-EDGE-3; y=p->y; if(y+h+2*EDGE+2>dlx_h-2)y=dlx_h-2-h-2*EDGE-2; if(y<2)y=2;
  frame(dc,x,y,w+2*EDGE+2,h+2*EDGE+2); box(dc,x+EDGE,y+EDGE,x+EDGE+w+2,y+EDGE+h+2,dlx_line);
  if(k)model(x+EDGE+1,y+EDGE+1); else WinMenu__BitmapBlt(*(int4**)A(0x658868),(int4*)dc,x+EDGE+1,y+EDGE+1,(int4*)b,0xcc0020,0,false);
  lookr[0]=x;lookr[1]=y;lookr[2]=x+w+2*EDGE+2;lookr[3]=y+h+2*EDGE+2;
}
static void draw(Panel *p)
{
  int4 dc=dlx_layer(),i,k,y=p->y+EDGE,x0=p->x+EDGE,x1=p->x+p->w-EDGE,o; uint4 dark=mix(dlx_shell,0,110),lite=mix(dlx_shell,0xffffff,120);
  frame(dc,p->x,p->y,p->w,p->h);
  o=((F2)IAT(0x5a7068))(dc,font); ((F2)IAT(0x5a708c))(dc,1);
  if(scrolls(p)){ box(dc,x0,y,x1,y+ARROW,p->hot==-2?mix(dlx_blue,dlx_line,110):dlx_blue); arrow(dc,(x0+x1)/2,y+ARROW/2,0,p->first?0xffffff:mix(dlx_blue,0,70)); y+=ARROW; }
  for(k=0;k<p->vis&&p->first+k<p->n;k++){
    Item *t=&p->it[p->first+k]; int4 h=scrolls(p)?p->rowh:rowh(p,p->first+k),r[4]; uint4 bg=dlx_blue,fg=0xffffff;
    if(t->sep){ box(dc,x0,y+h/2,x1,y+h/2+1,dark); box(dc,x0,y+h/2+1,x1,y+h/2+2,lite); y+=h; continue; }
    if(t->off)fg=mix(dlx_blue,0xffffff,90); else if(p->hot==p->first+k)bg=mix(dlx_blue,dlx_line,120);
    box(dc,x0,y,x1,y+h,bg); box(dc,x0,y,x1,y+1,dlx_line); box(dc,x0,y,x0+1,y+h,dlx_line);
    if(t->color){ int4 c,cur; uint4 *q=(uint4*)A(0x662d00)+(t->color-1)*10,ob=*(int4*)(Get_ShlGlobals()+0x510);
      cur=ob?((int4(__attribute__((thiscall))*)(int4*))*(int4*)(*(int4*)ob+0x2ec))((int4*)ob):-1;
      if(cur==t->color-1)box(dc,x0+1,y+1,x1,y+h,0xffffff);
      for(c=0;c<10;c++)box(dc,x0+5+(x1-x0-9)*c/10,y+5,x0+5+(x1-x0-9)*(c+1)/10,y+h-4,mix(q[c]&0xffffff,0,0)); }
    if(t->id==-26){ static const uint1 B[5][5]={{4,12,7,7,0},{12,7,6,12,1},{4,2,7,1,2},{13,1,6,6,0},{13,8,7,4,1}}; static const uint4 BC[3]={0xe04830,0xf0c020,0x40a040}; int4 q; box(dc,x0+1,y+1,x0+p->iconw,y+h,0xfff4d0); for(q=0;q<5;q++){int4 bx=x0+3+B[q][0],by=y+3+B[q][1]; box(dc,bx,by,bx+B[q][2]+1,by+B[q][3]+1,0x402010); box(dc,bx+1,by+1,bx+B[q][2],by+B[q][3],BC[B[q][4]]);} box(dc,x0+4,y+h-6,x0+p->iconw-3,y+h-4,0x805028); box(dc,x0+p->iconw,y,x0+p->iconw+1,y+h,dlx_line); }
    else if(t->id==-24||t->id==-25){waterIcon(dc,x0+3,y+(h-24)/2,t->id==-25);box(dc,x0+p->iconw,y,x0+p->iconw+1,y+h,dlx_line);}else if(t->icon){ int4 bm[6]={0},iw=24,ih=24; ((F3)IAT(0x5a70b8))(t->icon,24,(int4)bm); if(bm[1]>0){iw=bm[1];ih=bm[2];}
      if(iw>28)iw=28; if(ih>h-2)ih=h-2;
      { int4 ix=x0+1+(p->iconw-1-iw)/2,iy=y+1+(h-1-ih)/2; if(t->tile){int4 q[4]={x0+1,y+1,x0+p->iconw,y+h};((F3)IAT(0x5a7534))(dc,(int4)q,t->tile);}else box(dc,ix,iy,ix+iw,iy+ih,0xffffff);
        if(!t->pet||!dlx_face_dc(dc,x0+2,y+1,h-1<p->iconw-2?h-1:p->iconw-2,t->id))WinMenu__BitmapBlt(*(int4**)A(0x658868),(int4*)dc,ix,iy,(int4*)t->icon,0x8800c6,0,false); }
      box(dc,x0+p->iconw,y,x0+p->iconw+1,y+h,dlx_line); }
    r[0]=x0+p->iconw+8;r[1]=y+1;r[2]=x1-6;r[3]=y+h;
    if(t->t[0]){ if(!t->off){ int4 s[4]={r[0]+1,r[1]+1,r[2]+1,r[3]+1}; ((F2)IAT(0x5a70a4))(dc,cr(mix(dlx_blue,0,140))); ((F5)IAT(0x5a75f0))(dc,(int4)t->t,-1,(int4)s,0x8824); }
      ((F2)IAT(0x5a70a4))(dc,cr(fg)); ((F5)IAT(0x5a75f0))(dc,(int4)t->t,-1,(int4)r,0x8824); }
    if(t->sub)arrow(dc,x1-10,y+h/2,2,fg);
    if(t->pet){ int4 bx=x1-20,by=y+(h-13)/2,c; box(dc,bx,by,bx+14,by+14,t->off?mix(dlx_blue,0xffffff,60):0xffffff); box(dc,bx+1,by+1,bx+13,by+13,mix(dlx_blue,0,120));
      if(t->on)for(c=0;c<9;c++){int4 yy=c<3?by+6+c:by+10-(c-1); box(dc,bx+3+c,yy-1,bx+4+c,yy+2,0x90ff60);} }
    y+=h;
  }
  if(scrolls(p)){ box(dc,x0,y,x1,y+ARROW,p->hot==-3?mix(dlx_blue,dlx_line,110):dlx_blue); box(dc,x0,y,x1,y+1,dlx_line); arrow(dc,(x0+x1)/2,y+ARROW/2,1,p->first+p->vis<p->n?0xffffff:mix(dlx_blue,0,70)); }
  ((F2)IAT(0x5a7068))(dc,o);
}
static void show(void)                                               /* draw everything that is open, show old and new place */
{
  int4 i,r[4]={dlx_w,dlx_h,0,0},u[4];
  dlx_layer_clear(shown);
  lookr[0]=lookr[2]=0; if(np&&petlist){ preview(&P[0]); if(lookr[2]>lookr[0]){r[0]=lookr[0];r[1]=lookr[1];r[2]=lookr[2];r[3]=lookr[3];} }
  for(i=0;i<np;i++){ Panel *p=&P[i]; draw(p); if(p->x<r[0])r[0]=p->x; if(p->y<r[1])r[1]=p->y; if(p->x+p->w>r[2])r[2]=p->x+p->w; if(p->y+p->h>r[3])r[3]=p->y+p->h; }
  for(i=0;i<4;i++)u[i]=r[i];
  if(shown[2]>shown[0]){ if(shown[0]<u[0])u[0]=shown[0]; if(shown[1]<u[1])u[1]=shown[1]; if(shown[2]>u[2])u[2]=shown[2]; if(shown[3]>u[3])u[3]=shown[3]; }
  dlx_layer_show(np>0,u); for(i=0;i<4;i++)shown[i]=np?r[i]:0;
}
/* where the lists, the window or the message are in the layer, and the point that stays when they get another size.  1 lists, 2 the window, 3 a name on the shelf, 4 a message */
extern int4 __cdecl dlx_inv_rect(int4 *r,int4 *a);
int4 __cdecl dlx_ui_rect(int4 *r,int4 *a)
{ int4 i; extern int4 __cdecl dlx_dlg_rect(int4*,int4*); if((i=dlx_dlg_rect(r,a)))return i; if(!np)return dlx_inv_rect(r,a); r[0]=r[1]=9999;r[2]=r[3]=0; for(i=0;i<np;i++){ Panel *p=&P[i]; if(p->x<r[0])r[0]=p->x; if(p->y<r[1])r[1]=p->y; if(p->x+p->w>r[2])r[2]=p->x+p->w; if(p->y+p->h>r[3])r[3]=p->y+p->h; }
  if(petlist&&lookr[2]>lookr[0]){ if(lookr[0]<r[0])r[0]=lookr[0]; if(lookr[1]<r[1])r[1]=lookr[1]; if(lookr[2]>r[2])r[2]=lookr[2]; if(lookr[3]>r[3])r[3]=lookr[3]; }
  a[0]=P[0].x;a[1]=P[0].y+P[0].h>dlx_h*3/4?P[0].y+P[0].h:P[0].y; return 1; }
int4 __cdecl dlx_ui_lists(void){return np>0;}
extern int4 __cdecl dlx_inv_isopen(void); extern void __cdecl dlx_inv_close(void); extern int4 __cdecl dlx_inv_message(uint4 msg,uint4 wp,int4 x,int4 y); extern void __cdecl dlx_tip_off(void);
int4 __cdecl dlx_ui_open(void){ extern int4 __cdecl dlx_dlg_open(void); return np>0||dlx_inv_isopen()||dlx_dlg_open();}
void __cdecl dlx_box(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1,uint4 c){if(x0<x1&&y0<y1)box(dc,x0,y0,x1,y1,c);}
void __cdecl dlx_frame(int4 dc,int4 x,int4 y,int4 w,int4 h){frame(dc,x,y,w,h);}
uint4 __cdecl dlx_mix(uint4 a,uint4 b,int4 n){return mix(a,b,n);}
void __cdecl dlx_ui_close(void)
{ dlx_inv_close(); if(!np)return; if(petlist)dlx_look_drop(); np=0; petlist=0; *(char*)(Get_ShlGlobals()+0x554)=0; *(char*)A(0x6587ed)=0; *(char*)A(0x6587ec)=0; show(); }

/* instead of TrackPopupMenu; x,y on the screen.  0 = use the Windows menu */
int4 __cdecl dlx_menu(int4 menu,int4 x,int4 y)
{
  int4 q[2]={x,y};
  if(!menu||!dlx_on())return 0; dlx_inv_close(); dlx_tip_off();
  if(!font)font=XDrawPort__GetHFont(1,2);
  read(&P[0],menu); if(!P[0].n)return 0;
  dlx_tolocal(q); place(&P[0],q[0]+4,q[1]-10,-1); np=1; pressed=eatup=0; show();
  return 1;
}
/* the Pick a Pet button: x,y in the game's picture */
int4 __cdecl dlx_petmenu(int4 x,int4 y)
{
  if(!dlx_on())return 0; dlx_tip_off(); if(!font)font=XDrawPort__GetHFont(1,2);
  readpetz(&P[0]); if(!P[0].n)return 0;
  *(char*)(Get_ShlGlobals()+0x554)=1; place(&P[0],x,y,-1); np=1; petlist=1; look=0; pressed=eatup=0; show(); return 1;
}
/* the list of item layouts by itself (hotkey, settings) */
int4 __cdecl dlx_laymenu(int4 x,int4 y)
{
  if(!dlx_on()||!dlx_lay_ok())return 0; dlx_inv_close(); dlx_tip_off(); if(!font)font=XDrawPort__GetHFont(1,2);
  layrows(&P[0],-999); *(char*)(Get_ShlGlobals()+0x554)=1; place(&P[0],x,y,-1); np=1; petlist=0; pressed=eatup=0; show(); return 1;
}
static void typed(Item *t){ int4 k=0,j=0; for(;typing[j];j++)t->t[k++]=typing[j]; t->t[k++]='_'; t->t[k]=0; }
static int4 laychoose(int4 k,int4 i)                                   /* 1 = was one of these */
{
  Item *t=&P[k].it[i]; int4 id=t->id,n,j; char *s;
  if(id>-1000||id<=-1500)return 0; if(t->off)return 1;
  if(id<=-1400&&sure!=id){ sure=id; layrows(&P[k],-1000-(-1400-id)); sure=id; P[k].hot=i; s="Click Again: Delete"; for(j=0;(P[k].it[i].t[j]=s[j]);j++); show(); return 1; }
  if(id<=-1400)dlx_lay_delete(-1400-id);
  else if(id<=-1300){ typeat=-1300-id; s=dlx_lay_name(typeat); for(n=0;s[n]&&n<30;n++)typing[n]=s[n]; typing[n]=0; typed(t); if(P[k].w<220)P[k].w=220; if(P[k].x+P[k].w>dlx_w-4)P[k].x=dlx_w-4-P[k].w; show(); return 1; }
  else dlx_lay_todo=id;
  dlx_ui_close(); return 1;
}
void __cdecl dlx_ui_tick(void)                                       /* petz come and go while the list is open */
{ int4 i,a=0,b=0; if(!np||!petlist)return; for(i=0;i<P[0].n;i++)a=a*3+P[0].it[i].on+(P[0].it[i].off!=0)*2; petmarks(&P[0]); for(i=0;i<P[0].n;i++)b=b*3+P[0].it[i].on+(P[0].it[i].off!=0)*2; { static int4 gen; if(gen!=dlx_face_gen){gen=dlx_face_gen;a=~b;} } if(a!=b)show();
  if(look&&lookr[2]>lookr[0]){ turn+=3; if(model(lookr[0]+EDGE+1,lookr[1]+EDGE+1)){int4 r[4]={lookr[0],lookr[1],lookr[2],lookr[3]};dlx_layer_show(1,r);} } }
static int4 downx;
static int4 at(Panel *p,int4 x,int4 y)                               /* row under the mouse; -1 none, -2/-3 the scroll arrows */
{
  int4 k,c=p->y+EDGE; if(x<p->x+EDGE||x>=p->x+p->w-EDGE)return -1;
  if(scrolls(p)){ if(y>=c&&y<c+ARROW)return -2; c+=ARROW; if(y>=c+p->vis*p->rowh&&y<c+p->vis*p->rowh+ARROW)return -3; }
  for(k=0;k<p->vis&&p->first+k<p->n;k++){ int4 h=scrolls(p)?p->rowh:rowh(p,p->first+k); if(y>=c&&y<c+h)return p->it[p->first+k].sep?-1:p->first+k; c+=h; }
  return -1;
}
static int4 rowy(Panel *p,int4 i){int4 k,c=p->y+EDGE+(scrolls(p)?ARROW:0);for(k=p->first;k<i;k++)c+=scrolls(p)?p->rowh:rowh(p,k);return c;}
static void scroll(Panel *p,int4 d){ if(!scrolls(p))return; p->first+=d; if(p->first>p->n-p->vis)p->first=p->n-p->vis; if(p->first<0)p->first=0; }
static int4 which(int4 x,int4 y){int4 i;for(i=np-1;i>=0;i--)if(x>=P[i].x&&x<P[i].x+P[i].w&&y>=P[i].y&&y<P[i].y+P[i].h)return i;return -1;}
static void hover(int4 k,int4 i)
{
  Panel *p=&P[k]; Item *t=i>=0?&p->it[i]:0;
  if(p->hot==i&&np==k+1+(t&&t->sub&&!t->off?1:0))return;
  if(np>k+1&&i<0)return;                                             /* on the way to the list beside it */
  p->hot=i; np=k+1; typeat=-1;
  if(t&&t->sub&&!t->off&&np<3){ read(&P[np],t->sub); if(P[np].n){ place(&P[np],p->x+p->w-4,rowy(p,i)-EDGE,p->x+4); np++; } }
  show();
}
static void choose(int4 w,int4 k,int4 i)
{
  Item *t; if(i<0)return; t=&P[k].it[i]; if(t->sep||laychoose(k,i)||t->sub)return;
  if(t->pet){                                                        /* its picture: the info window; else in or out */
    if(downx>=0&&downx<P[k].x+EDGE+P[k].iconw){ int4 c[5]={0xe,0,t->pet-1,0,0}; dlx_ui_close(); PetzApp_CommandList__Push((int4*)A(0x6587e0),c); }
    else if(!t->off){ dlx_pet_toggle(t->id); petmarks(&P[k]); show(); }
    return; }
  if(t->off)return;
  if(t->id==-24||t->id==-25){extern int4 dlx_go_fishing(int4);int id=t->id;dlx_ui_close();dlx_go_fishing(id);return;}
  { int4 id=t->id; dlx_ui_close(); ((F4)IAT(0x5a755c))(w,0x111,id,0); }
}
static void step(Panel *p,int4 d)                                    /* arrow keys */
{ int4 i=p->hot<0?(d>0?-1:p->n):p->hot,c; for(c=0;c<p->n;c++){ i=(i+d+p->n)%p->n; if(!p->it[i].sep&&!p->it[i].off)break; }
  if(scrolls(p)){ if(i<p->first)p->first=i; if(i>=p->first+p->vis)p->first=i-p->vis+1; } p->hot=i; show(); }

/* messages while a list is open (x,y in the game's picture); 1 = used up */
int4 __cdecl dlx_ui_message(int4 w,uint4 msg,uint4 wp,int4 x,int4 y)
{
  int4 k,i;
  if((k=dlx_inv_message(msg,wp,x,y))){ if(k==2)eatup=1; return 1; }
  if(!np){ if(eatup&&(msg==0x202||msg==0x205)){eatup=0;return 1;} return 0; }
  if(typeat>=0&&(msg==0x100||msg==0x102)){ int4 n; k=np-1; for(n=0;typing[n];n++);
    if(msg==0x100){ if(wp==0x1b)dlx_ui_close(); else if(wp==13){ dlx_lay_rename(typeat,typing); typeat=-1; dlx_ui_close(); } return 1; }
    if(wp==8){ if(n)typing[n-1]=0; } else if(wp>=32&&n<26){ typing[n]=wp; typing[n+1]=0; } else return 1;
    typed(&P[k].it[P[k].hot]); show(); return 1; }
  if(typeat>=0&&msg==0x200)return 0;
  k=which(x,y); i=k>=0?at(&P[k],x,y):-1;
  switch(msg){
  case 0x200: if(k>=0)hover(k,i); return 0;
  case 0x201: case 0x203:
    if(k<0){ dlx_ui_close(); eatup=1; return 1; }
    if(i==-2||i==-3){ scroll(&P[k],i==-2?-3:3); np=k+1; show(); return 1; }
    hover(k,i); pressed=1; return 1;
  case 0x202: if(pressed&&k>=0){downx=x;choose(w,k,i);} pressed=0; return 1;
  case 0x204: dlx_ui_close(); eatup=1; return 1;
  case 0x205: case 0x206: return 1;
  case 0x20a: k=np-1; scroll(&P[k],(int4)wp>0?-3:3); P[k].hot=-1; show(); return 1;
  case 0x100: k=np-1;
    if(wp==0x1b||wp==0x25){ if(np>1){np--;show();}else if(wp==0x1b)dlx_ui_close(); }
    else if(wp==0x26)step(&P[k],-1); else if(wp==0x28)step(&P[k],1);
    else if(wp==0x27&&P[k].hot>=0&&P[k].it[P[k].hot].sub){ i=P[k].hot; P[k].hot=-1; hover(k,i); }
    else if(wp==13||(wp==0x20&&petlist)){downx=-1;choose(w,k,P[k].hot);}
    return 1;
  }
  return 0;
}
