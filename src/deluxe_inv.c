#include "petz.h"
#include "pond.h"
/* PETZ DELUXE - the shelves of the case: name of the item under the mouse, mouse wheel, and a window with everything that
   is in the case, in groups, with a search field.  The groups come from the kind of toy (its class name is inside every
   .toy file), so toys made by players are sorted in too. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4);
typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4);
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl Get_g_Case(int4 *ret); extern int4 __cdecl Get_g_CursorSprite(void); extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 n); extern void __cdecl PetzDelete(void *p); extern int4 __cdecl XDrawPort__GetHFont(int4 a1, int4 a2);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3); extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3); extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern int4 __thiscall XDrawPort__ctor(int4 *this); extern int4 __thiscall XDrawPort__XInitPort(int4 *this, int4 *a1, int2 a2, bool a3, bool a4, bool a5); extern int4 __thiscall XDrawPort__MakePictureFromBuffer(int4 *this, int4 *a1);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1); extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern int4 dlx_w,dlx_h; extern uint4 dlx_blue,dlx_line,dlx_shell; extern int4 __cdecl dlx_on(void);
extern int4 __cdecl dlx_dib(int4 w,int4 h,uint4 **px); extern void __cdecl dlx_flushgdi(void); extern int4 __cdecl dlx_layer(void); extern void __cdecl dlx_layer_clear(int4 *r); extern void __cdecl dlx_layer_show(int4 on,int4 *r);
extern void __cdecl dlx_ui_close(void); extern int4 __cdecl dlx_ui_lists(void); extern void __cdecl dlx_case_col(int4 *c,int4 col);
extern void __cdecl dlx_box(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1,uint4 c); extern void __cdecl dlx_frame(int4 dc,int4 x,int4 y,int4 w,int4 h); extern uint4 __cdecl dlx_mix(uint4 a,uint4 b,int4 n);
static int4 cr(uint4 c){return (c&0xff)<<16|(c&0xff00)|(c>>16&0xff);}
static int4 *thecase(void){ return *(int4**)A(0x66ab54); }
static int4 low(int4 c){return c>='A'&&c<='Z'?c+32:c;}
static void text(int4 dc,char *s,int4 x0,int4 y0,int4 x1,int4 y1,int4 how,uint4 c)
{ int4 r[4]={x0,y0,x1,y1}; ((F2)IAT(0x5a708c))(dc,1); ((F2)IAT(0x5a70a4))(dc,cr(c)); ((F5)IAT(0x5a75f0))(dc,(int4)s,-1,(int4)r,how|0x800); }
static int4 bold,small;
static void fonts(void)
{
  if(bold)return; bold=XDrawPort__GetHFont(1,2);
  { int4 g=((F1)IAT(0x5a70d8))((int4)"gdi32.dll"),f=((F2)IAT(0x5a7114))(g,(int4)"CreateFontA");
    small=((int4(__stdcall*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))f)(-11,0,0,0,400,0,0,0,1,0,0,0,0,(int4)"Tahoma"); }
}

/* ---- on the case itself ---- */
#define NITEMS(c) (c)[0xf73]
#define ITEM(c,i) ((char*)(c)[0xf72]+(i)*0x430)                       /* name at 2, file at 0x202 */
static int4 mousefree(int4 g){return !*(int4*)(g+0x550)&&!*(char*)(g+0x554)&&!*(int4*)A(0x66a094);}
extern int4 dlx_shelf_index(int4*,int);
static int4 over(int4 *c,int4 g)                                      /* item under the mouse on the shelves, -1 = none */
{
  int4 x=*(int4*)(g+0x2f8),y=*(int4*)(g+0x2fc),i,k; if(!c||c[0xf18]!=1||x<c[0xf7a]||x>=c[0xf7c]||y<c[0xf7b]||y>=c[0xf7d])return -1;
  for(i=0;i<c[0xf84];i++){ int4 *r=(int4*)c[0xf83]+i*4; if(x<r[0]||x>=r[2]||y<r[1]||y>=r[3])continue;
    k=dlx_shelf_index(c,c[0xf79]*c[0xf7f]+i); if(k<0||k>=NITEMS(c)||((int4*)c[0xf89])[i])return -1; return k<<8|i; }
  return -1;
}
static int4 tip=-1,tiprect[4],still; static int4 *tipcol;
static void tipoff(void){ if(tip==-1)return; tip=-1; dlx_layer_clear(tiprect); dlx_layer_show(0,tiprect); }
static char *nicename(char *name,char *file);
int4 dlx_mount_id(int4 *t);
static void tipon(int4 *c,int4 g,int4 t)
{
  int4 dc=dlx_layer(),o,r[4]={0,0,0,0},*q=(int4*)c[0xf83]+(t&255)*4,w,x,y; char *s=nicename(ITEM(c,t>>8)+2,ITEM(c,t>>8)+0x202); fonts(); tipoff();
  o=((F2)IAT(0x5a7068))(dc,bold); ((F5)IAT(0x5a75f0))(dc,(int4)s,-1,(int4)r,0xc20); w=r[2]+22; x=(q[0]+q[2])/2+*(int4*)(g+700)-w/2; y=q[1]+*(int4*)(g+0x2c0)-22; if(y<2)y=q[3]+*(int4*)(g+0x2c0)+2;
  if(x+w>dlx_w-2)x=dlx_w-2-w; if(x<2)x=2; dlx_frame(dc,x,y,w,28); dlx_box(dc,x+5,y+5,x+w-5,y+23,dlx_blue); dlx_box(dc,x+5,y+5,x+w-5,y+6,dlx_line); dlx_box(dc,x+5,y+5,x+6,y+23,dlx_line);
  text(dc,s,x+6,y+6,x+w-3,y+24,0x25,dlx_mix(dlx_blue,0,150)); text(dc,s,x+5,y+5,x+w-4,y+23,0x25,0xffffff); ((F2)IAT(0x5a7068))(dc,o);
  tip=t; tiprect[0]=x;tiprect[1]=y;tiprect[2]=x+w;tiprect[3]=y+28; dlx_layer_show(1,tiprect);
}
void __cdecl dlx_tip_off(void){tipoff();}
int4 __cdecl dlx_case_wheel(int4 d)                                   /* wheel over the case: one column */
{
  int4 *c=thecase(),g=Get_ShlGlobals(),*r,x,y; if(!c||c[0xf18]!=1||!mousefree(g))return 0; x=*(int4*)(g+0x2f8);y=*(int4*)(g+0x2fc);
  r=(int4*)((int4(__attribute__((thiscall))*)(int4*))VT(c,0x28))(c); if(x<r[0]||x>=r[2]||y<r[1]||y>=r[3])return 0;
  dlx_case_col(c,c[0xf79]+(d>0?-1:1)); tipoff(); return 1;
}

/* ---- the window ---- */
#define COLS 6
#define ROWS 5
#define CW 82
#define CH 88
#define GX 176
#define GY 76
#define IW (GX+COLS*CW+30)
#define IH (GY+ROWS*CH+14)
#define PW 72
#define PH 52
#include "deluxe_itemtab.h"
#define LIST (*(char**)A(0x66a348))                                   /* every toy and piece of clothing the game knows, 0x430 bytes each */
#define NLIST (*(int4*)A(0x66a34c))
typedef struct { char *name,*file; int4 cat,lock,tab,sub; uint4 *pic; } It;      /* lock = not found yet; tab = line in ITEMTAB, -1 = added by the player */
static It *it; static int4 nit,info=-1,open,wdc,top,hot=-1,hotcat=-1,cat,blink,drag; static uint4 *wpx; static int4 *show,nshow; static char find[40];
static int4 count[13],have[13],other;
static const char *CATS[]={"All","Food & Treats","Balls","Toys","Care","Beds & Furniture","Decorations","Garden","Critters","Treasures","Other","Trash"};
#define NCAT 11
#define TRASH 11
#define FROW 12
/* kind of toy -> group; the first kind in this list that the file has decides */
static const char KIND[]="Tort8Crab8FBug8Fish8Flea8Bugs8SnkB8Pill5Post5Crpt5Stol5Bask5SBox7WCan7Cloc6Pict6XBox6Xmas6Jack6Flag6Vase6Long6MBox6PCan4Brus4Spra4Botl4Ball2SnwB2Conf2TBox1Bowl1Food1Milk1HotC1"
 "Chew3Fthr3Danc3Toss3Auto3Plan3Stic3Bone3Tugs3Hoop3Blln3Sled3Flte3Shel9Tcst9Arrw9Foss9GLmp9Bttl9Rtle9";
static int4 has(char *s,char *w){int4 i;for(;*s;s++){for(i=0;w[i]&&low(s[i])==w[i];i++);if(!w[i])return 1;}return 0;}
static int4 group(char *name,char *file)
{
  int4 mod,h,k,i,j,n=0,best=9999; char code[8][4],*b; 
  if(has(name,"feeder")||has(name,"flowers")||has(name,"catnip"))return 7;
  mod=CShlGlobals__LoadAndCheckLibrary((int4*)Get_ShlGlobals(),file,false,-1,-1); if(!mod)return 10; h=mod+*(int4*)(mod+0x3c);
  for(k=0;k<*(uint2*)(h+6);k++){ int4 *s=(int4*)(h+0x18+*(uint2*)(h+0x14)+k*40); if(s[0]==0x7273722e||s[0]==0x6c65722e||s[0]==0x7865742e)continue;
    b=(char*)(mod+s[3]); for(i=0;i+20<s[2];i++)if(b[i]=='.'&&b[i+1]=='?'&&b[i+2]=='A'&&b[i+4]=='S'&&b[i+5]=='p'&&b[i+10]=='_'&&n<8){for(j=0;j<4;j++)code[n][j]=b[i+11+j];n++;} }
  for(i=0;i<n;i++)for(k=0;KIND[k]&&k<best;k+=5)if(KIND[k]==code[i][0]&&KIND[k+1]==code[i][1]&&KIND[k+2]==code[i][2]&&KIND[k+3]==code[i][3]){best=k;break;}
  return best==9999?10:KIND[best+4]-'0';
}
#define BW 200
#define BH 160
static void icon_at(int4 *strip,uint4 *px,int4 frame)                 /* the little picture of the shelf, in the middle of px (made smaller when it is too big); 0xff000000 = nothing here */
{
  int4 b[4],d[4],all[4]={0,0,BW,BH},*port,mem,x,y,i,z,w,h; uint1 *m; for(i=0;i<PW*PH;i++)px[i]=0xff000000;
  Petz5Filmstrip__GetBounds(strip,b,(int2)frame); w=b[2]-b[0];h=b[3]-b[1]; if(w<1||h<1||w>BW||h>BH)return;
  z=256; if(w*256/PW>z)z=w*256/PW+1; if(h*256/PH>z)z=h*256/PH+1;     /* dots of the big picture per dot, times 256 */
  d[0]=(BW-w)/2;d[1]=(BH-h)/2;d[2]=d[0]+w;d[3]=d[1]+h;
  if(!(port=(int4*)sub_463ff0(0xac)))return; XDrawPort__ctor(port); XDrawPort__XInitPort(port,all,0x18,true,true,true);
  ((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(port,0x20))(port,0,0); ((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(port,0x18))(port,(int4)all,4);
  Petz5Filmstrip__DrawFilmstripImage(strip,(int2)frame,port,d,all,0xfd); mem=XDrawPort__MakePictureFromBuffer(port,all); ((int4(__attribute__((thiscall))*)(int4*,int4))VT(port,0))(port,1); if(!mem)return;
  m=(uint1*)((F1)IAT(0x5a71b4))(mem);
  { int4 *hd=(int4*)m,bw=hd[1],bh=hd[2],up=bh>0,st; uint1 *K=(uint1*)A(0x662ce8); if(bh<0)bh=-bh; st=(bw*3+3)&~3;
    if(*(uint2*)(m+14)==24)for(y=0;y<PH;y++)for(x=0;x<PW;x++){
      int4 x0=BW/2+((x-PW/2)*z>>8),x1=BW/2+((x+1-PW/2)*z>>8),y0=BH/2+((y-PH/2)*z>>8),y1=BH/2+((y+1-PH/2)*z>>8),r=0,g=0,l=0,n=0,all_=0,u,v; if(x1<=x0)x1=x0+1; if(y1<=y0)y1=y0+1;
      for(v=y0;v<y1;v++)for(u=x0;u<x1;u++){ uint1 *q; all_++; if(u<0||v<0||u>=bw||v>=bh)continue; q=m+hd[0]+(up?bh-1-v:v)*st+u*3; if(q[0]!=K[0]||q[1]!=K[1]||q[2]!=K[2]){l+=q[0];g+=q[1];r+=q[2];n++;} }
      if(n*2>=all_&&n)px[y*PW+x]=(uint4)(l/n)|(g/n)<<8|(r/n)<<16; } }
  ((F1)IAT(0x5a71ac))(mem); ((F1)IAT(0x5a71d0))(mem);
}
static int4 empty(uint4 *px){int4 i;for(i=0;i<PW*PH;i++)if(px[i]!=0xff000000)return 0;return 1;}
static void icon(int4 *strip,uint4 *px)                               /* some items have no picture there (Bird Feeder): then an early one of the strip */
{ int4 i; icon_at(strip,px,Petz5Filmstrip__GetCommentIndex(strip,(char*)A(0x646538))+1); for(i=1;i<4&&empty(px);i++)icon_at(strip,px,i); }
static void arrange(void);
static void filter(void)
{ int4 i; for(i=0;i<13;i++)count[i]=have[i]=0; nshow=0; for(i=0;i<nit;i++){ if(find[0]&&!has(it[i].name,find))continue; count[0]++;count[it[i].cat]++; if(!it[i].lock){have[0]++;have[it[i].cat]++;} if(!cat||it[i].cat==cat)show[nshow++]=i; } arrange(); top=0;hot=-1; }
static char *base(char *f){char *b=f;for(;*f;f++)if(*f=='\\')b=f+1;return b;}
static int4 same(char *a,char *b); 
static int4 same(char *a,char *b){while(*a&&low(*a)==low(*b)){a++;b++;}return low(*a)-low(*b);}
/* what the player reads; the names in the files stay, saved cases know the things by them */
static char *nicename(char *name,char *file){
  static char *N[][2]={{"Strawberry Pal.toy","Strawberry Clock"},{"Pond Rain Boot.toy","Old Boot"},{"Pond Tennis.toy","Lost Tennis Ball"},{"Pond Slimy Sox.toy","Slimy Sock"}};
  for(int i=0;i<4;i++)if(!same(base(file),N[i][0]))return N[i][1]; return name;
}
/* DELUXE: called only when a new toy enters the case. Keep unread
   status by file and variant because the list can be resorted. */
extern int4 __thiscall CDataFile__SetInstData(int4*,char*,void*,uint4,uint4);
extern int4 __thiscall CDataFile__GetInstData(int4*,char*,void*,uint4,uint4,bool);
static uint4 unread[512];
static int4 gotUnread,noticeStart,noticeCount,noticeTime;
static char notices[16][120]; char *dlx_finder;
static int noticeKind[16]; static int4 noticeAward[16]; static uint4 *noticeHead[16]; static int4 noticeFish=-1;
extern int4 __cdecl dlx_look_head(int4,uint4*,int4,uint4); extern const uint4 *__cdecl dlx_face(int4,int4); extern void __cdecl dlx_face_put(uint4*,int4,int4,int4,int4,const uint4*); extern int4 __cdecl dlx_face_name(const char*,int4),dlx_face_dc(int4,int4,int4,int4,int4); extern void __cdecl dlx_face_old(int4);
/* "Callie found an Eel!"  first = 1: never seen before, -3 / -1: a toy, new / known */
void __cdecl dlx_fish_notice(char *name,int4 first){
  if(noticeCount==16)return;
  int slot=(noticeStart+noticeCount++)%16,n=0; char *d=notices[slot],*s;
  noticeKind[slot]=first==1||first==-3?5:4; noticeAward[slot]=noticeFish; noticeFish=-1;                  /* head of the pet, its catch */
  if(!noticeHead[slot])noticeHead[slot]=(uint4*)sub_463ff0(44*44*4); const uint4 *fc=dlx_finder?dlx_face(*(int2*)(dlx_finder-2),1):0; if(fc){ for(int i=0;i<44*44;i++)noticeHead[slot][i]=dlx_mix(dlx_blue,0xffffff,70); dlx_face_put(noticeHead[slot],44,1,1,42,fc); } else if(!dlx_finder||!dlx_look_head((int4)(dlx_finder-0x3696),noticeHead[slot],44,dlx_mix(dlx_blue,0xffffff,70)))for(int i=0;i<44*44;i++)noticeHead[slot][i]=dlx_mix(dlx_blue,0,110);
  for(s=dlx_finder&&dlx_finder[0]?dlx_finder:"Somebody";*s&&n<32;)d[n++]=*s++;
  { int l=0,c=low(name[0]),many; while(name[l])l++;
    many=l>2&&low(name[l-1])=='s'&&low(name[l-2])!='s'&&low(name[l-2])!='u'&&low(name[l-2])!='i';
    s=many?" found ":c=='a'||c=='e'||c=='i'||c=='o'||c=='u'?" found an ":" found a "; }
  while(*s)d[n++]=*s++; while(*name&&*name!='*'&&*name!='('&&n<117)d[n++]=*name++; while(n&&d[n-1]==' ')n--; d[n++]='!'; d[n]=0;
}
static uint4 toykey(char *file,int4 sub){
  uint4 h=2166136261u;
  for(char *s=base(file);*s;s++)h=(h^(uint4)low(*s))*16777619u;
  h=(h^(uint4)sub)*16777619u;
  return h?h:1;
}
/* how often a thing was taken out of the case or the inventory */
#define NUSE 512
static struct { uint4 key; int4 n; } uses[NUSE]; static int usesRead;
static int useAt(char *file,int sub,int add){
  uint4 h=toykey(file,sub); int i,spare=-1,least=0; if(!usesRead){ CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Uses",uses,sizeof(uses),3,false); usesRead=1; }
  for(i=0;i<NUSE;i++){ if(uses[i].key==h){ if(add){uses[i].n++;break;} return uses[i].n; } if(!uses[i].key&&spare<0)spare=i; if(uses[i].n<uses[least].n)least=i; }
  if(!add)return 0; if(i==NUSE){ i=spare<0?least:spare; uses[i].key=h;uses[i].n=1; }
  CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Uses",uses,sizeof(uses),3); return uses[i].n;
}
/* the order of the inventory and of the favorites on the case: 0 A-Z, 1 type, 2 most used; each with its own direction */
static struct { int4 by,down[3]; } sorting={0,{0,0,1}}; static int sortRead,sortStamp;
static void readSort(void){ if(sortRead)return; sortRead=1; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Sorting",&sorting,sizeof(sorting),3,false); if(sorting.by<0||sorting.by>2)sorting.by=0; }
static int order(char *a,int ca,int ua,char *b,int cb,int ub){           /* >0: a comes after b */
  int d=sorting.by==1?ca-cb:sorting.by==2?ua-ub:0; if(sorting.by==0||!d){ int s=same(a,b); return sorting.by==0&&sorting.down[0]?-s:s; } return sorting.down[sorting.by]?-d:d; }
/* Personal shelf selection. Only stable resource keys are saved. */
static uint4 stars[256];
static int starRead;
static int starIndex(char *file,int sub){
  if(!starRead){
    CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Favorites",stars,sizeof(stars),3,false);
    starRead=1;
  }
  uint4 h=toykey(file,sub);
  for(int i=0;i<256;i++)if(stars[i]==h)return i;
  return -1;
}
static void favorite(It *t){
  if(!t||t->lock)return;
  int idx=starIndex(t->file,t->sub);
  if(idx>=0)stars[idx]=0;
  else for(int i=0;i<256;i++)if(!stars[i]){stars[i]=toykey(t->file,t->sub);break;}
  CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Favorites",stars,sizeof(stars),3);
  sortStamp++; dlx_mark(0,0,dlx_w,dlx_h);
}
int4 dlx_favorite(int4 *c,int index){
  if(index<0||index>=NITEMS(c))return 0;
  char *e=ITEM(c,index);
  return starIndex(e+0x202,*(int4*)(e+0x308))>=0;
}
static int category(char *name,char *file,int4 *tab);
int4 dlx_shelf_index(int4 *c,int slot){                                 /* the favorites on the case, in the chosen order */
  static struct { int i,cat,use; char *name; } f[256]; static int nf,wasn=-1,stamp=-1; static char *was;
  if(!c||slot<0||slot>=256)return -1; readSort();
  if(was!=(char*)c[0xf72]||wasn!=NITEMS(c)||stamp!=sortStamp){ int4 tab; was=(char*)c[0xf72];wasn=NITEMS(c);stamp=sortStamp; nf=0;
    for(int i=0;i<NITEMS(c)&&nf<256;i++)if(dlx_favorite(c,i)){ char *e=ITEM(c,i); int j=nf++,k; char *n=nicename(e+2,e+0x202); k=category(n,e+0x202,&tab); int u=useAt(e+0x202,*(int4*)(e+0x308),0);
      for(;j>0&&order(f[j-1].name,f[j-1].cat,f[j-1].use,n,k,u)>0;j--)f[j]=f[j-1]; f[j].i=i;f[j].cat=k;f[j].use=u;f[j].name=n; } }
  return slot<nf?f[slot].i:-1;
}
static int prize(int tab){
  return tab>=0 && has((char*)ITEMTAB[tab].where,"mini-game");
}
static void readNew(void){
  if(!gotUnread){
    CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe New Items",unread,sizeof(unread),3,false);
    gotUnread=1;
  }
}
static void saveNew(void){
  CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe New Items",unread,sizeof(unread),3);
}
static int4 isNew(It *t,int4 clear){
  if(t->lock)return 0;
  readNew();
  uint4 h=toykey(t->file,t->sub);
  for(int i=0;i<512;i++)if(unread[i]==h){
    if(clear){unread[i]=0;saveNew();}
    return 1;
  }
  return 0;
}
int4 __cdecl dlx_case_wants(int4 *c,int4 *t){                          /* folded case, a toy that is not in it yet */
  if(dlx_mount_id(t)>=0&&c[0xf18]!=1)return 1;
  if(c[0xf18]==1||c!=thecase()||!RTDynamicCast(t,0,A(0x63bf48),A(0x6450a8),0)||!(t[0xe6a]&2))return 0;
  for(int i=0;i<NITEMS(c);i++)if(!same(ITEM(c,i)+0x202,(char*)t+0x3896))return 0;
  return has((char*)t+0x3896,".toy");
}
void __cdecl dlx_unlock(char *name,char *file,int4 sub){
  name=nicename(name,file);
  readNew();
  int slot=-1;
  uint4 h=toykey(file,sub);
  for(int i=0;i<512;i++){
    if(unread[i]==h)return;
    if(!unread[i]&&slot<0)slot=i;
  }
  if(slot>=0){unread[slot]=h;saveNew();}
  if(noticeCount==16)return;
  noticeKind[(noticeStart+noticeCount)%16]=0;
  char *dst=notices[(noticeStart+noticeCount++)%16];
  int n=0;
  for(;n<79&&name[n];n++)dst[n]=name[n];
  dst[n]=0;
}
static void awardBox(int4,int4,int4,int4,int4); static void fishBox(int4,int4,int4,int4,int4,int4);
extern int4 __cdecl dlx_award_faces(int4,int4,int4,int4,int4,int4);
static int4 unlock_tick(void){
  if(!noticeCount)return 0;
  int kind=noticeKind[noticeStart];
  if(tip!=-2||kind==5){
    if(tip!=-2)tipoff(); else dlx_layer_clear(tiprect);
    fonts();
    int dc=dlx_layer(),w=260,h=54,x,y=16,o; if(!dc)return 0;
    if(kind){ int4 q[4]={0,0,0,0}; o=((F2)IAT(0x5a7068))(dc,bold); ((F5)IAT(0x5a75f0))(dc,(int4)notices[noticeStart],-1,(int4)q,0xc20); ((F2)IAT(0x5a7068))(dc,o); w=q[2]+(kind==3?84+(dlx_award_faces(noticeAward[noticeStart],0,0,0,0,4)?10+28*dlx_award_faces(noticeAward[noticeStart],0,0,0,0,4):0):kind>3?64+(noticeAward[noticeStart]>=0?72:0)+16:44); if(kind<3&&dlx_face_name(notices[noticeStart],0)){ dlx_face(dlx_face_name(notices[noticeStart],0),1); w+=30; } if(w<(kind>=3?240:180))w=kind>=3?240:180; if(w>dlx_w-160)w=dlx_w-160; h=kind>=3?58:38; }
    x=(dlx_w-w)/2; if(x<0)return 0;
    dlx_frame(dc,x,y,w,h);
    if(kind==3){ o=((F2)IAT(0x5a7068))(dc,small); awardBox(dc,x,y,w,h); }
    if(kind>3){ o=((F2)IAT(0x5a7068))(dc,small); fishBox(dc,x,y,w,h,kind==5); }
    if(kind<2){dlx_box(dc,x+5,y+5,x+w-5,y+h-5,dlx_line);dlx_box(dc,x+6,y+6,x+w-6,y+h-6,dlx_mix(dlx_blue,0,110));}
        o=((F2)IAT(0x5a7068))(dc,small);
    if(!kind)text(dc,"ITEM UNLOCKED",x+10,y+8,x+w-10,y+24,0x25,dlx_mix(dlx_blue,0xffffff,180));
    ((F2)IAT(0x5a7068))(dc,bold);
    { int4 id=kind==1?dlx_face_name(notices[noticeStart],0):0,z[4]={0,0,0,0},at; if(id){ ((F5)IAT(0x5a75f0))(dc,(int4)notices[noticeStart],-1,(int4)z,0xc20); at=x+(w-z[2]-30)/2; if(dlx_face_dc(dc,at,y+6,26,id)){ text(dc,notices[noticeStart],at+30,y+6,x+w-6,y+h-6,0x8024,0xffffff); kind=2; } } }
    if(kind<2)text(dc,notices[noticeStart],x+9,kind?y+6:y+23,x+w-9,kind?y+h-6:y+46,0x8025,0xffffff);
    tiprect[0]=x;tiprect[1]=y;tiprect[2]=x+w;tiprect[3]=y+h;
    if(kind==5){                                                       /* NEW! hangs on the corner, hops and sways */
      static const signed char HOP[20]={0,-3,-6,-8,-9,-9,-8,-6,-3,0,0,-2,-3,-2,0,0,0,0,0,0},SWAY[16]={0,1,2,3,3,3,2,1,0,-1,-2,-3,-3,-3,-2,-1};
      int k=noticeTime,bx=x-44+SWAY[k&15],by=y+h/2-9+HOP[k%20],lit=k%10<5; uint4 edge=0x7a1408,body=lit?0xff4b2e:0xe8331a;
      dlx_box(dc,bx+2,by,bx+50,by+20,edge);dlx_box(dc,bx,by+2,bx+52,by+18,edge);dlx_box(dc,bx+2,by+2,bx+50,by+18,body);dlx_box(dc,bx+3,by+2,bx+49,by+4,0xff9a7c);
      text(dc,"NEW!",bx+2,by+2,bx+51,by+20,0x25,0x7a1408);text(dc,"NEW!",bx+1,by+1,bx+50,by+19,0x25,lit?0xffffff:0xfff2a0);
      tiprect[0]=x-52;tiprect[1]=y-12<0?0:y-12;tiprect[3]=y+h+6; }
    ((F2)IAT(0x5a7068))(dc,o);
    tip=-2;dlx_layer_show(1,tiprect);
  }
  if(++noticeTime>=(kind>=3?100:70)){
    tipoff();noticeTime=0;noticeStart=(noticeStart+1)%16;noticeCount--;
  }
  return 1;
}
static void arrange(void){ int i,j,v; It *a,*b; readSort(); if(!nshow)return; int *u=(int*)sub_463ff0(nit*4); for(i=0;i<nit;i++)u[i]=useAt(it[i].file,it[i].sub,0);
  for(i=1;i<nshow;i++){ v=show[i]; b=it+v; for(j=i;j>0;j--){ a=it+show[j-1]; if(a->lock!=b->lock){ if(a->lock<b->lock)break; } else if(order(a->name,a->cat,u[show[j-1]],b->name,b->cat,u[v])<=0)break; show[j]=show[j-1]; } show[j]=v; }
  PetzDelete(u); }
static int4 tabline(char *file)                                       /* line of this .toy file in the table of items */
{ int4 i,k; char *b=base(file); const char *n; for(i=0;ITEMTAB[i].name;i++){ n=ITEMTAB[i].name; for(k=0;n[k]&&low(n[k])==low(b[k]);k++); if(!n[k]&&b[k]=='.')return i; } return -1; }
static int category(char *name,char *file,int4 *tab){ *tab=tabline(file); return *tab>=0?ITEMTAB[*tab].cat:has(base(file),"pond ")?TRASH:group(name,file); }
/* pictures are made the first time they are seen and kept */
static struct { char file[64]; int4 sub; uint4 *px; } *pics; static int4 npics,maxpics;
static uint4 *picture(It *t)
{
  int4 i,k,*c,*s=0; char *b=base(t->file); if(t->pic)return t->pic;
  for(i=0;i<npics;i++)if(pics[i].sub==t->sub&&!same(pics[i].file,b))return t->pic=pics[i].px;
  t->pic=(uint4*)sub_463ff0(PW*PH*4); for(i=0;i<PW*PH;i++)t->pic[i]=0xff000000;
  c=thecase(); if(c)for(i=0;i<NITEMS(c);i++)if(((int4**)c[0xf75])[i]&&!same(ITEM(c,i)+0x202,t->file)&&*(int4*)(ITEM(c,i)+0x308)==t->sub)s=((int4**)c[0xf75])[i];
  if(!s)s=(int4*)RTDynamicCast((int4*)XDownload__DLLNew(3,t->file,t->sub),0,A(0x63bf48),A(0x63e158),0);
  if(s&&s[3])icon(s,t->pic);
  if(empty(t->pic)){                                                  /* no shelf picture at all (Hermit Crab): made from the toy itself */
    int4 *q=(int4*)RTDynamicCast((int4*)XDownload__DLLNew(2,t->file,t->sub),0,A(0x63bf48),A(0x6450a8),0);
    if(q){ ((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(q,0x2d8))(q,1,0); if(q[0xf09])for(i=0;i<4&&empty(t->pic);i++)icon_at((int4*)q[0xf09],t->pic,i); ((int4(__attribute__((thiscall))*)(int4*,int4))VT(q,0))(q,1); } }
  if(npics==maxpics){ void *n; maxpics+=128; n=(void*)sub_463ff0(maxpics*sizeof(*pics)); for(i=0;i<(int4)(npics*sizeof(*pics));i++)((char*)n)[i]=((char*)pics)[i]; if(pics)PetzDelete(pics); pics=n; }
  for(k=0;k<63&&b[k];k++)pics[npics].file[k]=b[k]; pics[npics].file[k]=0; pics[npics].sub=t->sub; pics[npics++].px=t->pic; return t->pic;
}
static void load(int4 *c)                                             /* what is in the case, by name; after it everything that is not found yet */
{
  int4 i,j,n=NITEMS(c); static char *was,*wasl; static int4 wasn=-1,wasm=-1;
  if(was==(char*)c[0xf72]&&wasn==n&&wasl==LIST&&wasm==NLIST&&it)return;            /* nothing new */
  if(it){ PetzDelete(it); PetzDelete(show); } was=(char*)c[0xf72]; wasn=n; wasl=LIST; wasm=NLIST; nit=0; other=0;
  it=(It*)sub_463ff0((NLIST+n+1)*sizeof(It)); show=(int4*)sub_463ff0((NLIST+n+1)*4);
  for(i=0;i<n+NLIST;i++){ It t; char *e=i<n?ITEM(c,i):LIST+(i-n)*0x430;
    if(i>=n){ if(!(*(int4*)(e+0x314)&2)||!has(e+0x202,".toy")||has(e+0x202,"pond lost ball"))continue;   /* (the ball of build 26-28, a chew toy) */ for(j=0;j<n&&(same(ITEM(c,j)+0x202,e+0x202)||*(int4*)(ITEM(c,j)+0x308)!=*(int4*)(e+0x308));j++); if(j<n)continue; }
    /* DELUXE: older cases keep the original file key and the old display string. */
    t.name=e+2; t.file=e+0x202;
    t.name=nicename(t.name,t.file); t.sub=*(int4*)(e+0x308); t.pic=0; t.tab=tabline(t.file); t.lock=i>=n&&(t.tab>=0||has(base(t.file),"pond ")); t.cat=t.tab>=0?ITEMTAB[t.tab].cat:has(base(t.file),"pond ")?TRASH:group(t.name,t.file);
    for(j=nit;j>0&&(it[j-1].lock>t.lock||it[j-1].lock==t.lock&&same(it[j-1].name,t.name)>0);j--)it[j]=it[j-1]; it[j]=t; nit++; if(t.cat==10)other=1; }
}
static int4 wx(void){return (dlx_w-IW)/2;} static int4 wy(void){return (dlx_h-IH)/2;}
extern int4 __cdecl dlx_award_seen(void); extern int4 __cdecl dlx_award_rows(int4,char*,int4,int4),dlx_award_row(int4),dlx_award_over(int4); extern int4 __cdecl dlx_award_cat(int4,int4); extern void __cdecl dlx_award_page(int4,uint4*,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4); extern void __cdecl dlx_award_medal(int4,uint4*,int4,int4,int4,int4);
#define AWARDS 3
static int fishTab; static int awardCat;
static int4 maxtop(void){int4 m=fishTab==AWARDS?nshow-dlx_award_seen():(nshow+COLS-1)/COLS-ROWS;return m>0?m:0;}
#define BX (GX+COLS*CW+6)
static uint4 grey(uint4 v){uint4 l=((v>>16&255)*3+(v>>8&255)*6+(v&255))/10;return dlx_mix(dlx_mix(dlx_blue,0,64),l<<16|l<<8|l,105);}
/* ---- the card about one item (right click) ---- */
#define KW 440
#define KX ((IW-KW)/2)
static int4 para(int4 dc,char *s,int4 x,int4 y,int4 w,uint4 c){ int4 q[4]={0,0,w,0}; ((F5)IAT(0x5a75f0))(dc,(int4)s,-1,(int4)q,0xc10); if(dc&&c!=0xff000000)text(dc,s,x,y,x+w,y+q[3]+2,0x10,c); return q[3]; }
static int cardBottom;
static void card(int4 dc)
{
  It *t=&it[info]; int4 i,h,x=KX,y,x0,o,a,b; char *what,*where; uint4 back=dlx_mix(dlx_blue,0,64),*p=picture(t),white=0xffffff,soft=dlx_mix(dlx_blue,0xffffff,165);
  what=t->tab>=0?(char*)ITEMTAB[t->tab].what:"A toy that was added to the game."; where=t->tab>=0?(char*)ITEMTAB[t->tab].where:"This one is not from the original game: it came with a file in Resource\\Toyz.";
  if(prize(t->tab))where="Win a mini-game or find this while fishing. Put it into the case to unlock it.";
  if(has(base(t->file),"pond "))where="Catz can fish this out of the water. Put it in the case to unlock it.";
  for(i=0;i<IW*IH;i++)if(wpx[i]!=0xff00ff)wpx[i]=wpx[i]>>1&0x7f7f7f;                              /* the list behind it gets dark */
  o=((F2)IAT(0x5a7068))(dc,small); a=para(dc,what,0,0,KW-200,0xff000000); b=para(dc,where,0,0,KW-200,0xff000000); h=29+16+26+a+16+20+b+18; if(h<29+16+136+40)h=29+16+136+40; y=(IH-h)/2;
  dlx_frame(dc,x,y,KW,h); dlx_box(dc,x+7,y+29,x+KW-7,y+h-7,back); dlx_box(dc,x+7,y+28,x+KW-7,y+29,dlx_mix(dlx_shell,0,110));
  ((F2)IAT(0x5a7068))(dc,bold); i=((dlx_shell>>16&255)*3+(dlx_shell>>8&255)*6+(dlx_shell&255))/10; text(dc,"Item info",x+14,y+2,x+300,y+30,0x24,i>120?0x082840:0xffffff);
  dlx_box(dc,x+KW-28,y+8,x+KW-11,y+23,dlx_line);dlx_box(dc,x+KW-27,y+9,x+KW-11,y+23,dlx_blue); for(i=0;i<7;i++){dlx_box(dc,x+KW-23+i,y+12+i,x+KW-21+i,y+13+i,white);dlx_box(dc,x+KW-17-i,y+12+i,x+KW-15-i,y+13+i,white);}
  dlx_box(dc,x+18,y+44,x+18+PW*2+4,y+44+PH*2+16,dlx_line); dlx_box(dc,x+19,y+45,x+17+PW*2+4,y+43+PH*2+16,dlx_mix(dlx_blue,0,150));
  x0=x+18+PW*2+18; text(dc,t->name,x0,y+42,x+KW-16,y+62,0x8020,white);
  ((F2)IAT(0x5a7068))(dc,small); i=y+70; i+=para(dc,what,x0,i,KW-200,white)+16;
  ((F2)IAT(0x5a7068))(dc,bold); text(dc,"How to get it",x0,i,x+KW-16,i+18,0x20,dlx_mix(dlx_blue,0xffffff,220)); ((F2)IAT(0x5a7068))(dc,small); para(dc,where,x0,i+19,KW-200,soft);
  text(dc,t->lock?"Not found yet":"In your case",x+18,y+44+PH*2+22,x+18+PW*2+4,y+44+PH*2+40,0x25,t->lock?soft:0x9cf09c); ((F2)IAT(0x5a7068))(dc,o); dlx_flushgdi();
  cardBottom=y+h;
  if(!t->lock){
    int starred=starIndex(t->file,t->sub)>=0;
    text(dc,starred?"Remove favorite":"Add favorite",x+KW-204,y+h-34,x+KW-12,y+h-8,0x26,0xffffff);
  }
  /* Card uses the toy's playable filmstrip, with its shelf as fallback. */
  static int saved=-1,frames=1;
  static uint4 previews[16][PW*PH];
  if(saved!=info){
    saved=info;frames=1;
    int4 *q=(int4*)RTDynamicCast((int4*)XDownload__DLLNew(2,t->file,t->sub),0,A(0x63bf48),A(0x6450a8),0);
    for(int k=0;k<PW*PH;k++)previews[0][k]=0xff000000;
    if(q){
      ((int4(__thiscall*)(int4*,int4,int4))VT(q,0x2d8))(q,1,0);
      if(q[0xf09]){
        int4 *film=(int4*)q[0xf09];
        extern int4 __thiscall Petz5Filmstrip__GetNumFrames(int4*);
        int count=Petz5Filmstrip__GetNumFrames(film);
        if(count>0 && count<500){
          frames=count>16?16:count;
          for(int k=0;k<frames;k++)icon_at(film,previews[k],k*count/frames);
        }
      }
      ((int4(__thiscall*)(int4*,int4))VT(q,0))(q,1);
    }
  }
  uint4 *moving=previews[(blink/5)%frames];if(!empty(moving))p=moving;
  for(b=0;b<PH*2;b++)for(a=0;a<PW*2;a++){ int4 u=a*128-64,v=b*128-64,fu,fv,j,k,r=0,g=0,bl=0,w=0; uint4 *d; if(u<0)u=0; if(v<0)v=0; fu=u&255;fv=v&255;u>>=8;v>>=8;
    for(j=0;j<2;j++)for(k=0;k<2;k++){ int4 q=(j?fv:256-fv)*(k?fu:256-fu),X=u+k<PW?u+k:PW-1,Y=v+j<PH?v+j:PH-1; uint4 c=p[Y*PW+X]; if(c==0xff000000)continue; if(t->lock)c=grey(c); r+=(c>>16&255)*(q>>4);g+=(c>>8&255)*(q>>4);bl+=(c&255)*(q>>4);w+=q>>4; }
    if(!w)continue; d=&wpx[(y+52+b)*IW+x+20+a]; w=w; *d=dlx_mix(*d&0xffffff,(uint4)(r/w)<<16|(g/w)<<8|(bl/w),w*255>>12); }
}
/* DELUXE: both views share one saved collection. Keep the toy search,
   category and scroll position intact when the player returns to it. */
static int fishSelected=-1,fishLoaded,fishConfirm;
static FishBook book;
static char *fishKey="Deluxe Fishing v2";
static int fishKnown0(int id){ return book.species[id].total!=0; }
static void readFish(void){
  fish_init();
  if(fishLoaded)return;
  CDataFile__GetInstData((int4*)A(0x6658d0),fishKey,&book,sizeof(book),3,false);
  static int migrated24;
  if(!migrated24){
    int loaded24=0;
    for(int i=0;i<FISH_COUNT;i++)if(book.species[i].total)loaded24=1;
    CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Catalogue Migrated",&migrated24,4,3,false);
    if(!loaded24&&!migrated24){
      static struct{FishEntry old[60];uint4 debris[3];} legacy;
      CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Pond v1",&legacy,sizeof(legacy),3,false);
      static const int map[][2]={{0,16},{2,105},{5,20},{6,44},{8,89},{9,21},{10,21},{20,76},{22,18},{23,71},{24,103},{29,37},{30,38},{33,28},{43,2},{44,3},{45,95},{46,40},{47,33},{50,24},{51,96},{53,106},{55,58},{57,15},{58,66},{59,104}};
      for(int k=0;k<sizeof(map)/sizeof(map[0]);k++){
        FishEntry *e=book.species+map[k][1],old=legacy.old[map[k][0]];
        if(old.total<1000000 && old.mounted+old.kept<=old.total){e->total+=old.total;e->kept+=old.mounted+old.kept;}
      }
      CDataFile__SetInstData((int4*)A(0x6658d0),fishKey,&book,sizeof(book),3);
      migrated24=1;
      CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Catalogue Migrated",&migrated24,4,3);
    }
  }
  for(int i=0;i<FISH_COUNT;i++){
    FishEntry *e=book.species+i;
    if(e->kept>e->total || e->mounted>e->total-e->kept)
      e->mounted=e->kept=0;
  }
  fishLoaded=1;
}
static void saveFish(void){
  CDataFile__SetInstData((int4*)A(0x6658d0),fishKey,&book,sizeof(book),3);
}
Catch dlx_pond_step(Fishing *f,uint4 *rng,int4 fishing,int4 sky){
  readFish();
  Catch c=pond_step(f,&book,rng,fishing,sky);
  if(c.id>=POND_JUNK && c.id<POND_JUNK+JUNK_COUNT){
    saveFish();
    /* Converted into a world toy once the current pet tick completes. */
  }
  if(c.id>=0 && c.id<FISH_COUNT && c.first>=0){
    saveFish(); noticeFish=c.id;
    dlx_fish_notice(pond_names[c.id],c.first);
    { extern void __cdecl dlx_award_fish(int4,int4,int4,char*); dlx_award_fish(pond_tier(c.id),dlx_pond_open,sky,dlx_finder); }
  }
  return c;
}
void dlx_pond_label(int dc,char *label,int x,int y,int right,int bottom){
  fonts();
  int old=((F2)IAT(0x5a7068))(dc,bold);
  text(dc,label,x,y,right,bottom,0x25,0xffffff);
  ((F2)IAT(0x5a7068))(dc,old);
}
static void fishButton(int dc,int x,int y,int w,char *label,int active){
  dlx_box(dc,x,y,x+w,y+29,dlx_line);
  dlx_box(dc,x+1,y+1,x+w-1,y+28,active?dlx_mix(dlx_blue,dlx_line,150):dlx_blue);
  text(dc,label,x+3,y+1,x+w-3,y+28,0x25,0xffffff);
}
extern uint4 dlx_scene_hash;
extern int4 dlx_wide,dlx_desk;
extern void __cdecl dlx_mark(int4,int4,int4,int4);
/* A fish on the wall is a real picture frame (deluxe_image.c, Sprite_Pict.c): it hangs, falls and is remembered like
   every other one.  book.mounted = how many are out in frames.  The case and Clean Up bring it home. */
extern int4 __cdecl dlx_fish_frame(char*); extern void __cdecl dlx_fish_picture(int4,char*);
extern int4 __cdecl dlx_is_kind(int4*,int4);
int4 dlx_mount_id(int4 *t){ return dlx_is_kind(t,0)?dlx_fish_frame((char*)(t+0xf1e)):-1; }
int4 __cdecl dlx_mount_home(int4 *t){
  int id=dlx_mount_id(t); if(id<0)return 0;
  readFish(); if(!pond_move(&book,id,2)&&fishKnown0(id))book.species[id].kept++; saveFish(); *(char*)(t+0xf1e)=0;
  return 1;
}
/* the paint brush was let go over the case: 0 it is no brush, 1 back in the can that stands here, 2 the can is in the case already: away with it */
int4 __cdecl dlx_brush_home(int4 *t,int4 *a2){
  int4 i,n=*(int4*)A(0x66a860),*c; if(!RTDynamicCast(t,0,A(0x63bf48),A(0x646470),0))return 0;
  for(i=0;i<n;i++){ c=(*(int4***)A(0x66a85c))[i]; if(!c||*(int2*)((char*)c+0x3694)<0||c[0xed9]!=*(int4*)A(0x66a820)||!RTDynamicCast(c,0,A(0x63bf48),A(0x646508),0))continue;
    if(!(((int4(__thiscall*)(int4*))(*(int4*)(*c+0x1a8)))(c)&255))continue; if(((int4(__thiscall*)(int4*,int4*,int4*))(*(int4*)(c[0xd0c]+0x14)))(c+0xd0c,t,a2)&255)return 1; }
  return 2;
}
static int readyMount;
static void loadMounts(void){                                         /* the boards of build 24-28 go back to the fish */
  int4 done=0; if(readyMount)return; readyMount=1; readFish();
  CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Frames",&done,4,3,false); if(done)return;
  for(int i=0;i<FISH_COUNT;i++)while(book.species[i].mounted)pond_move(&book,i,2);
  saveFish(); done=1; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Frames",&done,4,3);
}
int dlx_has_mount(void){extern int4 __cdecl dlx_gold_frames(void);return dlx_gold_frames();}
int dlx_mount_click(int x,int y){return 0;}
void dlx_draw_mounts(uint4 *px,int x0,int y0,int x1,int y1){extern void __cdecl dlx_gold_stars(uint4*,int4,int4,int4,int4);dlx_gold_stars(px,x0,y0,x1,y1);}
/* ---- the two fish pages: the same window as the toyz - groups, search, pictures, and a card about one fish ---- */
static int fishList[FISH_COUNT],fishCount,fishCat;
static const char *FCATS[]={"All","The Pond","The River","The Beach","Common","Uncommon","Rare","Very Rare","Ultra Rare","Gold"};
#define NFC 10
static int fishHave[NFC],fishAll[NFC];
extern int4 fish_place(int4 id);                                      /* 1 pond, 2 river, 3 beach (deluxe_pond.c); 1.. as bits */
static int fishIn(int id,int c){ return !c||(c<4?fish_place(id)>>(c-1)&1:c<9?pond_tier(id)==c-4:id>=POND_COUNT); }
static int fishKnown(int id){ return book.species[id].total!=0; }
static void fishFilter(void){
  readFish(); fishCount=0;
  for(int c=0;c<NFC;c++)fishHave[c]=fishAll[c]=0;
  for(int id=0;id<FISH_COUNT;id++){
    FishEntry *e=book.species+id; int own=e->kept||e->mounted;
    if(fishTab==2?!own:0)continue;
    if(find[0]&&(!has(pond_names[id],find)||(fishTab==1&&!fishKnown(id))))continue;
    for(int c=0;c<NFC;c++){
      if(!fishIn(id,c))continue;
      if(fishTab==1&&id>=POND_COUNT&&c!=9)continue;                     /* the catalogue shows gold ones in a group of their own */
      fishAll[c]++; if(fishKnown(id)||(id<POND_COUNT&&fishKnown(id+POND_COUNT)))fishHave[c]++;
      if(c==(fishTab==2?0:fishCat))fishList[fishCount++]=id;
    }
  }
  for(int i=1;i<fishCount;i++){ int v=fishList[i],j=i; if(fishTab==2)for(readSort();j>0&&order(pond_names[fishList[j-1]%POND_COUNT],pond_tier(fishList[j-1]),book.species[fishList[j-1]].total,pond_names[v%POND_COUNT],pond_tier(v),book.species[v].total)>0;j--)fishList[j]=fishList[j-1]; fishList[j]=v; }
  nshow=fishCount; if(top>maxtop())top=maxtop(); if(hot>=nshow)hot=-1;
}
static uint4 dim(uint4 v){return dlx_mix(dlx_mix(dlx_blue,0,64),v,60);}
static void fishPicture(int id,int x,int y,int w,int h,int known){       /* not caught yet: only its shape */
  static uint4 tmp[192*128]; int i,j; if(w>192||h>128)return;
  for(i=0;i<w*h;i++)tmp[i]=0xff123456;
  dlx_fish_icon(tmp,w,id,0,0,w,h);
  for(j=0;j<h;j++)for(i=0;i<w;i++){ uint4 v=tmp[j*w+i]; if(v==0xff123456)continue; if(!known)v=dlx_mix(dlx_blue,0,120); if(x+i>=0&&x+i<IW&&y+j>=0&&y+j<IH)wpx[(y+j)*IW+x+i]=v==0xff00ff?0xfe00fe:v; }
}
/* the card */
#define FKH (fishTab==2?252:206)
static int fishButtonAt(int x,int y){                                   /* 0 = give, 1 = wall, 2 = let go */
  int x0=KX,y0=(IH-FKH)/2; if(fishTab!=2||y<y0+FKH-46||y>=y0+FKH-17)return -1;
  for(int k=0;k<3;k++)if(x>=x0+18+k*136&&x<x0+18+k*136+130)return k; return -1;
}
static void fishCard(int4 dc){
  static uint4 tint[]={0xdcefee,0x92f6b2,0x8fcaff,0xe4acff,0xffdb78};
  int id=fishSelected,x=KX,y=(IH-FKH)/2,i,o,known=fishKnown(id),any=known||fishKnown(id%POND_COUNT)||fishKnown(id%POND_COUNT+POND_COUNT),x0=x+192,r=pond_tier(id);
  uint4 back=dlx_mix(dlx_blue,0,64),white=0xffffff,soft=dlx_mix(dlx_blue,0xffffff,165); char b[96]; FishEntry e=book.species[id];
  for(i=0;i<IW*IH;i++)if(wpx[i]!=0xff00ff)wpx[i]=wpx[i]>>1&0x7f7f7f;
  o=((F2)IAT(0x5a7068))(dc,bold);
  dlx_frame(dc,x,y,KW,FKH); dlx_box(dc,x+7,y+29,x+KW-7,y+FKH-7,back); dlx_box(dc,x+7,y+28,x+KW-7,y+29,dlx_mix(dlx_shell,0,110));
  i=((dlx_shell>>16&255)*3+(dlx_shell>>8&255)*6+(dlx_shell&255))/10; text(dc,"Fish info",x+14,y+2,x+300,y+30,0x24,i>120?0x082840:0xffffff);
  dlx_box(dc,x+KW-28,y+8,x+KW-11,y+23,dlx_line);dlx_box(dc,x+KW-27,y+9,x+KW-11,y+23,dlx_blue); for(i=0;i<7;i++){dlx_box(dc,x+KW-23+i,y+12+i,x+KW-21+i,y+13+i,white);dlx_box(dc,x+KW-17-i,y+12+i,x+KW-15-i,y+13+i,white);}
  dlx_box(dc,x+18,y+44,x+176,y+154,dlx_line); dlx_box(dc,x+19,y+45,x+175,y+153,dlx_mix(dlx_blue,0,150));
  text(dc,any?pond_names[id]:"Not caught yet",x0,y+42,x+KW-14,y+62,0x8020,white);
  text(dc,pond_tiers[r],x0,y+62,x+KW-14,y+80,0x20,tint[r]);
  { char *k[]={"Where","When","Weather"},*v[]={fish_zone(id),fish_period(id),pond_sky[pond_weather(id)]};
    for(i=0;i<3;i++){ ((F2)IAT(0x5a7068))(dc,bold); text(dc,k[i],x0,y+88+i*20,x0+64,y+106+i*20,0x24,dlx_mix(dlx_blue,0xffffff,220)); ((F2)IAT(0x5a7068))(dc,small); text(dc,v[i],x0+66,y+88+i*20,x+KW-12,y+106+i*20,0x8024,white); } }
  ((int4(__cdecl*)(int4,int4,int4,...))IAT(0x5a7324))((int4)b,(int4)(e.mounted?"%u caught, %u kept, %u mounted":"%u caught, %u kept"),e.total,e.kept,e.mounted);
  text(dc,known?b:any?(id<POND_COUNT?"Only the gold one was caught so far":"The gold one is still to be found"):"Its shape is all that is known",x+14,y+158,x+182,y+192,0x11,known?0x9cf09c:soft);
  if(fishTab==2){
    char *t[3];
    t[0]="Give to Petz"; t[1]="Mount on a board"; t[2]=fishConfirm==1?"Really?":"Let it go";
    ((F2)IAT(0x5a7068))(dc,bold);
    for(i=0;i<3;i++){ int bx=x+18+i*136,by=y+FKH-46,on=e.kept!=0; dlx_box(dc,bx,by,bx+130,by+29,dlx_line); dlx_box(dc,bx+1,by+1,bx+130,by+29,i==2&&fishConfirm==1?0x9a3030:dlx_blue); text(dc,t[i],bx+2,by+1,bx+129,by+28,0x25,on?0xffffff:dlx_mix(dlx_blue,0xffffff,90)); }
    ((F2)IAT(0x5a7068))(dc,small);
    text(dc,fishConfirm==2?"Your hand is not free, or a toy file is missing.":"",x0,y+150,x+KW-12,y+182,0x10,0xffd0a0);
  }
  ((F2)IAT(0x5a7068))(dc,o); dlx_flushgdi();
  fishPicture(id,x+26,y+51,144,96,known);
}
/* what is different from the toyz' page: groups and pictures */
/* the fish are one more group under those of the toyz */
static int rowY(int n){ return 40+28*(n==FROW?NCAT-!other:n==TRASH?NCAT-!other+1:n); }
static int rowAt(int x,int y){ if(x<14||x>=164)return -1; for(int n=0;n<=FROW;n++)if((n!=10||other)&&y>=rowY(n)&&y<rowY(n)+28)return n; return -1; }
static int fishOwned(int *all){ int n=0,a=0; readFish(); for(int i=0;i<POND_COUNT;i++)if(!find[0]||has(pond_names[i],find)){a++;n+=book.species[i].kept||book.species[i].mounted||book.species[i+POND_COUNT].kept||book.species[i+POND_COUNT].mounted;} *all=a; return n; }
static void drawFish(int4 dc,uint4 back,uint4 field){
  static uint4 tint[]={0xdcefee,0x92f6b2,0x8fcaff,0xe4acff,0xffdb78};
  int i,k,x,y; char b[48]; fishFilter();
  if(fishTab==1){ dlx_box(dc,8,30,170,IH-8,back); ((F2)IAT(0x5a7068))(dc,bold); }
  if(fishTab==1)for(i=0;i<NFC;i++){ y=40+i*28+(i>3?6:0)+(i>8?6:0); k=i==fishCat; dlx_box(dc,14,y,164,y+28,k?dlx_mix(dlx_blue,dlx_line,150):i==hotcat?dlx_mix(dlx_blue,dlx_line,70):dlx_blue); dlx_box(dc,14,y,164,y+1,dlx_line); dlx_box(dc,14,y,15,y+28,dlx_line);
    text(dc,(char*)FCATS[i],22,y+1,120,y+28,0x24,i>3&&i<9?tint[i-4]:i==9?0xffe27a:0xffffff);
    if(fishTab==1)((int4(__cdecl*)(int4,int4,int4,int4))IAT(0x5a7324))((int4)b,(int4)"%d/%d",fishHave[i],fishAll[i]); else ((int4(__cdecl*)(int4,int4,int4))IAT(0x5a7324))((int4)b,(int4)"%d",fishAll[i]);
    ((F2)IAT(0x5a7068))(dc,small); text(dc,b,100,y+1,158,y+28,0x26,dlx_mix(dlx_blue,0xffffff,150)); ((F2)IAT(0x5a7068))(dc,bold); }
  dlx_box(dc,GX,GY,GX+COLS*CW+1,GY+ROWS*CH+1,field); dlx_box(dc,BX,GY,BX+12,GY+ROWS*CH,back); ((F2)IAT(0x5a7068))(dc,small);
  if(!fishCount)text(dc,find[0]?"No fish fits":fishTab==2?"Nothing here yet. Click the water at The Pond, The River or The Beach.":"No fish fits",GX+20,GY,GX+COLS*CW-20,GY+120,0x25,dlx_mix(dlx_blue,0xffffff,150));
  for(k=0;k<COLS*ROWS&&top*COLS+k<fishCount;k++){
    int id=fishList[top*COLS+k],known=fishKnown(id); int4 q[4]={0,0,CW-2,0}; char *nm=known||(id<POND_COUNT&&fishKnown(id+POND_COUNT))?pond_names[id]:"???";
    x=GX+k%COLS*CW;y=GY+k/COLS*CH; dlx_box(dc,x+1,y+1,x+CW,y+CH,k==hot?dlx_mix(dlx_blue,dlx_line,90):back);
    ((F5)IAT(0x5a75f0))(dc,(int4)nm,-1,(int4)q,0xc11); text(dc,nm,x+1,q[3]>28?y+CH-1-q[3]:y+PH+4+(29-q[3])/2,x+CW-1,y+CH-1,0x11,known?0xffffff:dlx_mix(dlx_blue,0xffffff,105));
  }
  if(maxtop()){ int4 h=ROWS*CH,b0=h*ROWS/((nshow+COLS-1)/COLS),y0; if(b0<24)b0=24; y0=GY+(h-b0)*top/maxtop(); dlx_box(dc,BX,GY,BX+12,GY+h,field); dlx_box(dc,BX,y0,BX+12,y0+b0,dlx_line); dlx_box(dc,BX+1,y0+1,BX+12,y0+b0,dlx_blue); }
  dlx_flushgdi();
  for(k=0;k<COLS*ROWS&&top*COLS+k<fishCount;k++){ int id=fishList[top*COLS+k]; fishPicture(id,GX+k%COLS*CW+(CW-68)/2,GY+k/COLS*CH+8,68,45,fishKnown(id)); }
  if(fishTab==2){                                                       /* how many, over the picture */
    ((F2)IAT(0x5a7068))(dc,bold);
    for(k=0;k<COLS*ROWS&&top*COLS+k<fishCount;k++){ FishEntry *e=book.species+fishList[top*COLS+k]; int u,v;
      ((int4(__cdecl*)(int4,int4,int4))IAT(0x5a7324))((int4)b,(int4)(e->kept?"x%u":"mounted"),e->kept); x=GX+k%COLS*CW;y=GY+k/COLS*CH;
      for(v=-1;v<2;v++)for(u=-1;u<2;u++)if(u||v)text(dc,b,x+10+u,y+38+v,x+CW-5+u,y+56+v,0x26,0x081420);
      text(dc,b,x+10,y+38,x+CW-5,y+56,0x26,0xffe27a); }
    dlx_flushgdi();
  }
}
static void draw(void); static int4 cell(int4,int4); static int4 top,hot,hotcat;
#include "deluxe_dress.h"
#include "deluxe_adopt.h"
static struct { int4 by,down[3]; } asort={2,{0,0,0}}; static int asortRead;
#define NOSORT ((fishTab&1)&&fishTab!=AWARDS)
#define SR (NOSORT?IW-14:IW-14-206)                                  /* the search field ends here, the sorting begins */
static int sortAt(int x,int y){ if(NOSORT||y<40||y>=66||x<SR+6||x>=IW-14)return -1; x-=SR+6; return x<44?0:x<92?1:x<172?2:3; }
static void sortBar(int4 dc,uint4 field){
  static char *T[]={"A-Z","Type","Most Used"}; static const int X[5]={0,44,92,172,200}; int i,j,k,dn,aw=fishTab==AWARDS; if(NOSORT)return; readSort(); if(!asortRead){ asortRead=1; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Award Sorting",&asort,sizeof(asort),3,false); if(asort.by<0||asort.by>2)asort.by=2; } k=aw?asort.by:sorting.by;dn=aw?asort.down[k]:sorting.down[k]; ((F2)IAT(0x5a7068))(dc,small);
  for(i=0;i<4;i++){ int a=SR+6+X[i],b=SR+6+X[i+1]; dlx_box(dc,a,40,b,66,dlx_line);dlx_box(dc,a+1,41,b-(i==3),65,i==k?dlx_mix(dlx_blue,dlx_line,150):dlx_blue); if(i<3)text(dc,aw&&i?i==1?"Medal":dn&&k==2?"Oldest":"Newest":i==2&&!dn&&k==2?"Least Used":T[i],a+1,41,b,65,0x25,i==k?0xffffff:dlx_mix(dlx_blue,0xffffff,170)); }
  for(j=0;j<6;j++){ int c=SR+6+186,y=dn?58-j:49+j; dlx_box(dc,c-j,y,c+j+1,y+1,0xffe27a); }         /* up = ascending */
  ((F2)IAT(0x5a7068))(dc,bold);
}
static void draw(void)
{
  int4 dc,i,x,y,k,o,r[4]={wx(),wy(),wx()+IW,wy()+IH}; uint4 back=dlx_mix(dlx_blue,0,64),field=dlx_mix(dlx_blue,0,168),dark=dlx_mix(dlx_shell,0,110); int4 br=((dlx_shell>>16&255)*3+(dlx_shell>>8&255)*6+(dlx_shell&255))/10; char b[80];
  if(!wdc)wdc=dlx_dib(IW,IH,&wpx); dc=wdc; fonts(); dlx_flushgdi(); for(i=0;i<IW*IH;i++)wpx[i]=0xff00ff;
  dlx_frame(dc,0,0,IW,IH); dlx_box(dc,7,29,IW-7,IH-7,back); dlx_box(dc,7,28,IW-7,29,dark); o=((F2)IAT(0x5a7068))(dc,bold);
  dlx_box(dc,IW-28,8,IW-11,23,dlx_line);dlx_box(dc,IW-27,9,IW-11,23,dlx_blue); for(i=0;i<7;i++){dlx_box(dc,IW-23+i,12+i,IW-21+i,13+i,0xffffff);dlx_box(dc,IW-17-i,12+i,IW-15-i,13+i,0xffffff);}
  for(i=0;i<=TRASH;i++){ if(i==10&&!other)continue; y=rowY(i); k=i==cat&&!fishTab; dlx_box(dc,14,y,164,y+28,k?dlx_mix(dlx_blue,dlx_line,150):i==hotcat?dlx_mix(dlx_blue,dlx_line,70):dlx_blue); dlx_box(dc,14,y,164,y+1,dlx_line); dlx_box(dc,14,y,15,y+28,dlx_line);
    text(dc,(char*)CATS[i],23,y+2,164,y+29,0x24,dlx_mix(dlx_blue,0,150)); text(dc,(char*)CATS[i],22,y+1,163,y+28,0x24,count[i]?0xffffff:dlx_mix(dlx_blue,0xffffff,90));
    ((int4(__cdecl*)(int4,int4,int4,int4))IAT(0x5a7324))((int4)b,(int4)"%d/%d",have[i],count[i]); ((F2)IAT(0x5a7068))(dc,small); text(dc,b,100,y+1,158,y+28,0x26,dlx_mix(dlx_blue,0xffffff,150)); ((F2)IAT(0x5a7068))(dc,bold); }
  { int all,n=fishOwned(&all); y=rowY(FROW); dlx_box(dc,14,y,164,y+28,fishTab==2?dlx_mix(dlx_blue,dlx_line,150):hotcat==FROW?dlx_mix(dlx_blue,dlx_line,70):dlx_blue); dlx_box(dc,14,y,164,y+1,dlx_line); dlx_box(dc,14,y,15,y+28,dlx_line);
    text(dc,"Fish",23,y+2,164,y+29,0x24,dlx_mix(dlx_blue,0,150)); text(dc,"Fish",22,y+1,163,y+28,0x24,all?0xffffff:dlx_mix(dlx_blue,0xffffff,90));
    ((int4(__cdecl*)(int4,int4,int4,int4))IAT(0x5a7324))((int4)b,(int4)"%d/%d",n,all); ((F2)IAT(0x5a7068))(dc,small); text(dc,b,100,y+1,158,y+28,0x26,dlx_mix(dlx_blue,0xffffff,150)); ((F2)IAT(0x5a7068))(dc,bold); }
  dlx_box(dc,GX,40,SR,66,dlx_line); dlx_box(dc,GX+1,41,SR-1,65,field); sortBar(dc,field);                                /* search */
  for(i=0;i<9;i++){ static const char C[9]={3,1,1,0,0,0,1,1,3}; dlx_box(dc,GX+8+C[i],46+i,GX+17-C[i],47+i,i==0||i==8?0xffffff:0xffffff); if(i>0&&i<8)dlx_box(dc,GX+9+(i==1||i==7?2:C[i]),46+i,GX+16-(i==1||i==7?2:C[i]),47+i,field); } for(i=0;i<5;i++)dlx_box(dc,GX+15+i,53+i,GX+18+i,55+i,0xffffff);
  if(find[0]){ int4 q[4]={0,0,0,0}; text(dc,find,GX+27,41,SR-26,65,0x24,0xffffff); ((F5)IAT(0x5a75f0))(dc,(int4)find,-1,(int4)q,0xc20); if(!(blink&8))dlx_box(dc,GX+28+q[2],46,GX+29+q[2],60,0xffffff);
    for(i=0;i<7;i++){dlx_box(dc,SR-18+i,50+i,SR-16+i,51+i,0xffffff);dlx_box(dc,SR-12-i,50+i,SR-10-i,51+i,0xffffff);} }
  else { if(!(blink&8))dlx_box(dc,GX+27,46,GX+28,60,0xffffff); text(dc,"Type to search",GX+31,41,SR-26,65,0x24,dlx_mix(dlx_blue,0xffffff,70)); }
  dlx_box(dc,GX,GY,GX+COLS*CW+1,GY+ROWS*CH+1,field); ((F2)IAT(0x5a7068))(dc,small);
  if(fishTab==AWARDS){ nshow=dlx_award_rows(awardCat,find,asort.by,asort.down[asort.by]); if(top>maxtop())top=maxtop(); dlx_award_page(dc,wpx,IW,GX,GY,COLS*CW,ROWS*CH,top,awardCat,hotcat,bold,small); dlx_box(dc,BX,GY,BX+12,GY+ROWS*CH,back);
    if(maxtop()){ int4 h=ROWS*CH,b0=h*dlx_award_seen()/nshow,y0; if(b0<24)b0=24; y0=GY+(h-b0)*top/maxtop(); dlx_box(dc,BX,GY,BX+12,GY+h,field); dlx_box(dc,BX,y0,BX+12,y0+b0,dlx_line); dlx_box(dc,BX+1,y0+1,BX+12,y0+b0,dlx_blue); } goto tabs; }
  if(fishTab==DRESS){ dressDraw(dc,back,field); goto tabs; }
  if(fishTab){ drawFish(dc,back,field); goto tabs; }
  if(!nshow)text(dc,"No item fits",GX,GY,GX+COLS*CW,GY+120,0x25,dlx_mix(dlx_blue,0xffffff,150));
  for(k=0;k<COLS*ROWS&&top*COLS+k<nshow;k++){ It *t=&it[show[top*COLS+k]]; int4 q[4]={0,0,CW-2,0}; x=GX+k%COLS*CW;y=GY+k/COLS*CH; dlx_box(dc,x+1,y+1,x+CW,y+CH,isNew(t,0)?0x187545:k==hot?dlx_mix(dlx_blue,dlx_line,90):back);
    ((F5)IAT(0x5a75f0))(dc,(int4)t->name,-1,(int4)q,0xc11); text(dc,t->name,x+1,q[3]>28?y+CH-1-q[3]:y+PH+4+(29-q[3])/2,x+CW-1,y+CH-1,0x11,t->lock?dlx_mix(dlx_blue,0xffffff,105):0xffffff); picture(t); }
  if(maxtop()){ int4 h=ROWS*CH,b0=h*ROWS/((nshow+COLS-1)/COLS),y0; if(b0<24)b0=24; y0=GY+(h-b0)*top/maxtop(); dlx_box(dc,BX,GY,BX+12,GY+h,field); dlx_box(dc,BX,y0,BX+12,y0+b0,dlx_line); dlx_box(dc,BX+1,y0+1,BX+12,y0+b0,dlx_blue); }
  ((F2)IAT(0x5a7068))(dc,o); dlx_flushgdi();
  for(k=0;k<COLS*ROWS&&top*COLS+k<nshow;k++){ It *t=&it[show[top*COLS+k]]; uint4 *p=t->pic; int4 a,c; x=GX+k%COLS*CW+(CW-PW)/2;y=GY+k/COLS*CH+4; for(c=0;c<PH;c++)for(a=0;a<PW;a++){uint4 v=p[c*PW+a];if(v!=0xff000000)wpx[(y+c)*IW+x+a]=t->lock?grey(v):v==0xff00ff?0xfe00fe:v;} }
  if(!fishTab){
    for(k=0;k<COLS*ROWS&&top*COLS+k<nshow;k++){
      It *t=&it[show[top*COLS+k]];
      if(t->lock)continue;
      x=GX+(k%COLS+1)*CW-12;y=GY+k/COLS*CH+10;
      int filled=starIndex(t->file,t->sub)>=0;
      for(int j=-6;j<=6;j++)for(int i=-6;i<=6;i++){
        int u=i<0?-i:i,v=j<0?-j:j;
        if((u+v<=5||(!u&&v<=6)||(!v&&u<=6))&&(filled||u+v>=4))
          wpx[(y+j)*IW+x+i]=filled?0xffd959:0xb9cde6;
      }
    }
  }
tabs:;
  if(fishTab==ADOPT){ adoptDraw(dc,back,field); goto put; }
  int tw=(IW-36)/4; ((F2)IAT(0x5a7068))(dc,bold);
  fishButton(dc,5,0,tw,"Inventory",!(fishTab&1));
  fishButton(dc,5+tw,0,tw,"Clothes",fishTab==DRESS);
  fishButton(dc,5+tw*2,0,tw,"Fish Catalogue",fishTab==1);
  fishButton(dc,5+tw*3,0,tw,"Achievements",fishTab==AWARDS);
  ((F2)IAT(0x5a7068))(dc,o);
  if(info>=0)card(dc);
put:
  if(fishTab&&fishTab<AWARDS&&fishSelected>=0)fishCard(dc);
  ((int4(__stdcall*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))IAT(0x5a70b0))(dlx_layer(),r[0],r[1],IW,IH,wdc,0,0,0xcc0020); dlx_layer_show(1,r);
}
int4 __cdecl dlx_inv_isopen(void){return open;}
int4 __cdecl dlx_inv_rect(int4 *r,int4 *a)
{ int4 i; if(open){ r[0]=wx();r[1]=wy();r[2]=r[0]+IW;r[3]=r[1]+IH; a[0]=dlx_w/2;a[1]=dlx_h/2; return 2; } for(i=0;i<4;i++)r[i]=tiprect[i]; a[0]=(r[0]+r[2])/2; a[1]=tip==-2?r[1]:r[3]; return tip==-1?0:tip==-2?4:3; }
static void fishScreen(int tab){
  int was=fishTab; if(was==DRESS&&tab!=DRESS)dlx_look_drop(); dressMsg[0]=0; if(tab==DRESS&&was!=DRESS&&!dressPet())dressAt=-1; fishTab=tab;fishSelected=-1;fishConfirm=0;drag=0;hot=hotcat=-1;
  if(was!=tab){ find[0]=0;top=0; if(!tab)filter(); }
}
void __cdecl dlx_inv_open(void)
{ int4 *c=thecase(); if(!c||!dlx_on()||!NITEMS(c))return; dlx_ui_close(); tipoff(); load(c); sortStamp++; find[0]=0;cat=0;drag=0;info=-1;hotcat=-1;filter();fishScreen(0); open=1; *(char*)(Get_ShlGlobals()+0x554)=1; draw(); }
void __cdecl dlx_adopt_open(void){ if(!dlx_on()||open&&fishTab==ADOPT)return; dlx_ui_close(); tipoff(); find[0]=0;drag=0;info=-1;top=0;hot=hotcat=-1;fishSelected=-1; fishTab=ADOPT; adoptStart(); open=1; *(char*)(Get_ShlGlobals()+0x554)=1; draw(); }
void __cdecl dlx_inv_clothes(void){ dlx_inv_open(); if(open){fishScreen(DRESS);draw();} }
void __cdecl dlx_inv_awards(void){ dlx_inv_open(); if(open){fishScreen(AWARDS);draw();} }
void __cdecl dlx_inv_fish(void){ dlx_inv_open(); if(open){fishScreen(1);draw();} }
void __cdecl dlx_inv_close(void)
{ int4 r[4]={wx(),wy(),wx()+IW,wy()+IH}; if(!open)return; open=0; if(fishTab==DRESS)dlx_look_drop(); if(fishTab==ADOPT)adoptEnd(); *(char*)(Get_ShlGlobals()+0x554)=0; *(char*)A(0x6587ed)=0; *(char*)A(0x6587ec)=0; dlx_layer_clear(r); dlx_layer_show(0,r); }
static int4 *taken;
int4 dlx_inhand;                                                        /* taken out of the inventory: stays in the hand until the next click (deluxe_view.c) */
static int take(It *w)                                              /* the same steps as taking it off the shelf: it is in the hand now */
{
  int4 *c=thecase(),*t,*s,k; if(!c)return 0;
  t=(int4*)XDownload__DLLNew(2,w->file,w->sub); t=(int4*)RTDynamicCast(t,0,A(0x63bf48),A(0x6450a8),0); if(!t)return 0;
  s=(int4*)RTDynamicCast(t,0,A(0x6450a8),A(0x646ca8),0); if(s)*(char*)((int4)s+0x3c68)=0;
  ((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(t,0x2d8))(t,1,0); for(k=0;k<0x90;k++)((int4*)A(0x647d28))[k]=((int4*)t[0xd94])[k];
  ((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(t,0x220))(t,Get_g_CursorSprite(),0); ((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(t,0x2a8))(t,0,-1);
  Oberon__MoveAlpoToHost((int4*)A(0x66a810),t,c+0xd0c,-1); Oberon__MoveAlpoToHere((int4*)A(0x66a810),t,-1); *(int4*)(Get_ShlGlobals()+0x514)=10;
  taken=t; return 1;
}
/* Use the edible object from the player's Fish Treat Box. A successful
   handoff trades exactly one kept catch, preserving the discovery count. */
static int offerFish(int id){
  if(id<0||id>=FISH_COUNT||!book.species[id].kept||!LIST||*(int4*)A(0x66a094))return 0;
  for(int i=0;i<NLIST;i++){
    char *e=LIST+i*0x430;
    if(same(base(e+0x202),"Fish Treat Box.toy")||same(e+2,"Fish Treat"))continue;
    It food={.file=e+0x202,.sub=*(int4*)(e+0x308)};
    if(!take(&food))return 0;
    pond_move(&book,id,0);
    saveFish(); { extern void __cdecl dlx_award_gave(int4); dlx_award_gave(0); }
    return 1;
  }
  return 0;
}
static int frameFish(int id){                                          /* a frame with this fish in the hand */
  if(id<0||id>=FISH_COUNT||!book.species[id].kept||!LIST||*(int4*)A(0x66a094))return 0;
  for(int i=0;i<NLIST;i++){
    char *e=LIST+i*0x430,path[320]; if(same(base(e+0x202),"Brown Picture Frame.toy"))continue;
    It w={.file=e+0x202,.sub=*(int4*)(e+0x308)}; if(!take(&w))return 0;
    dlx_fish_picture(id,path); ((int4(__thiscall*)(int4*,char*,int4))VT(taken,0x2ec))(taken,path,0);
    pond_move(&book,id,1); saveFish(); return 1;
  }
  return 0;
}
void dlx_land_prize(int id,int x,int y,int x1,int y1,uint4 random){
  extern void dlx_pop(int4*,int,int,int,int);
  int4 *c=thecase();
  if(!c)return;
  load(c);
  static char *files[]={"\\Resource\\Toyz\\Pond Rain Boot.toy","\\Resource\\Toyz\\Pond Tennis.toy","\\Resource\\Toyz\\Pond Slimy Sox.toy"};
  It item={0};
  int j=id-POND_JUNK;
  if(j==JUNK_COUNT){
    int count=0,missing=0;
    for(int i=0;i<nit;i++)if(prize(it[i].tab)&&it[i].lock)missing=1;       /* those that are not found yet come first */
    for(int i=0;i<nit;i++)if(prize(it[i].tab)&&(it[i].lock||!missing)){
      random=random*1664525u+1013904223u;
      if((random>>8)%(++count)==0)item=it[i];
    }
    if(!count)j=random%JUNK_COUNT;
  }
  if(j>=0&&j<JUNK_COUNT){ item.file=files[j]; item.name=0; item.lock=0; for(int i=0;i<nit;i++)if(!same(base(it[i].file),base(files[j])))item.lock=it[i].lock; }
  if(!item.file)return;
  { extern void __cdecl dlx_award_junk(int4); dlx_award_junk(j>=0&&j<JUNK_COUNT?j:3); }
  int4 *toy=(int4*)RTDynamicCast((int4*)XDownload__DLLNew(2,item.file,item.sub),0,A(0x63bf48),A(0x6450a8),0);
  if(!toy)return;
  ((int4(__thiscall*)(int4*,int4,int4))VT(toy,0x2d8))(toy,1,0);
  int4 result[2];
  ((int4(__thiscall*)(int4*,int4,int4,int4))VT(toy,0x38))(toy,(int4)result,x,y);
  Oberon__MoveAlpoToHere((int4*)A(0x66a810),toy,-1);
  dlx_pop(toy,x,y,x1,y1);
  if(j>=0&&j<JUNK_COUNT&&book.junk[j]){book.junk[j]--;saveFish();}
  noticeFish=j>=0&&j<JUNK_COUNT?POND_JUNK+j:-1; dlx_fish_notice(item.name?nicename(item.name,item.file):(j>=0&&j<JUNK_COUNT?pond_junk[j]:"Toy"),item.lock?-3:-1);
}
int4 dlx_case_choice(int x,int y){
  if(open)return 0;
  int4 *c=thecase(),g=Get_ShlGlobals();
  x-=*(int4*)(g+700);y-=*(int4*)(g+0x2c0);
  if(!c||c[0xf18]!=1||x<c[0xf7a]||x>=c[0xf7c]||y<c[0xf7b]||y>=c[0xf7d])return 0;
  for(int i=0;i<c[0xf84];i++){
    int4 *r=(int4*)c[0xf83]+i*4;
    if(x<r[0]||x>=r[2]||y<r[1]||y>=r[3])continue;
    int index=dlx_shelf_index(c,c[0xf79]*c[0xf7f]+i);
    if(index<0||((int4*)c[0xf89])[i])return 1;
    char *e=ITEM(c,index);
    It selected={.file=e+0x202,.sub=*(int4*)(e+0x308)};
    tipoff();
    useAt(selected.file,selected.sub,1);
    if(!take(&selected))return 1;
    dlx_inhand=1; return 2;                                            /* the game sees this click, too, or it would drop the thing at once */
  }
  return 0;
}
static void sortClick(int k){                                          /* 0-2 what by, 3 the other way round */
  if(fishTab==AWARDS){ if(k<3&&asort.by!=k)asort.by=k; else asort.down[asort.by]=!asort.down[asort.by]; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Award Sorting",&asort,sizeof(asort),3); top=0; draw(); return; }
  int4 *c=thecase(); readSort(); if(k<3){ if(sorting.by==k)sorting.down[k]=!sorting.down[k]; sorting.by=k; } else sorting.down[sorting.by]=!sorting.down[sorting.by];
  CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Sorting",&sorting,sizeof(sorting),3); sortStamp++; if(c)c[0x4e]=1; dlx_mark(0,0,dlx_w,dlx_h); if(fishTab)top=0; else filter(); draw(); }
static int4 cell(int4 x,int4 y){ int4 k; if(fishTab==AWARDS)return -1; if(x<GX||y<GY||x>=GX+COLS*CW||y>=GY+ROWS*CH)return -1; k=(y-GY)/CH*COLS+(x-GX)/CW; return top*COLS+k<nshow?k:-1; }
static void slide(int4 y){ int4 t=((y-GY)*(maxtop()+1))/(ROWS*CH); if(t<0)t=0; if(t>maxtop())t=maxtop(); if(t!=top){top=t;draw();} }
/* full screen works here, too; the inventory's own key closes it */
static int dlx_pass(int k){extern int dlx_key_for(int);return k>=0x70&&k<=0x7b&&k==dlx_key_for(10);}
int4 __cdecl dlx_inv_message(uint4 msg,uint4 wp,int4 x,int4 y)       /* 1 = used up */
{
  int4 k,h,n; if(!open)return 0; x-=wx();y-=wy();
  { extern int dlx_key_for(int); if(msg==0x100&&wp>=0x70&&wp<=0x7b&&(wp==dlx_key_for(0)||wp==dlx_key_for(1)||wp==dlx_key_for(13))){dlx_inv_close();return 1;} }
  if(fishTab==ADOPT)return adoptMessage(msg,wp,x,y);
  if(info>=0&&msg==0x201&&x>=KX+KW-204&&x<KX+KW-12&&y>=cardBottom-34&&y<cardBottom-7){favorite(&it[info]);draw();return 1;}
  if(info>=0)switch(msg){                                             /* the card is open: any click or key closes it */
    case 0x201: case 0x203: case 0x204: info=-1; draw(); return 1; case 0x100: if(dlx_pass(wp))return 0; info=-1; draw(); return 1; case 0x200: return 0; case 0x202: case 0x205: case 0x206: case 0x20a: case 0x102: return 1; }
  if(msg==0x201&&y>=0&&y<29&&x>=5&&x<5+4*((IW-36)/4)){
    static const int4 T[4]={0,DRESS,1,AWARDS}; k=(x-5)/((IW-36)/4); fishScreen(T[k]);draw();return 1;
  }
  if(fishTab){
    if(msg==0x100&&dlx_pass(wp))return 0;
    if(fishSelected>=0){                                                /* the card is open */
      if(msg==0x200)return 0;
      if(msg==0x201||msg==0x203){
        int id=fishSelected; FishEntry *e=book.species+id; k=fishButtonAt(x,y);
        if(k==0){ if(!e->kept)return 1; if(offerFish(id)){fishConfirm=0;dlx_inv_close();dlx_inhand=1;return 0;} fishConfirm=2; }
        else if(k==1){
          if(e->kept){ if(frameFish(id)){fishConfirm=0;dlx_inv_close();dlx_inhand=1;return 0;} fishConfirm=2; }
        }else if(k==2){ if(!e->kept)return 1; if(fishConfirm==1){ if(pond_move(&book,id,0)){ extern void __cdecl dlx_award_gave(int4); saveFish(); dlx_award_gave(1); } fishConfirm=0; if(!e->kept&&!e->mounted)fishSelected=-1; }else fishConfirm=1; }
        else if(x<KX||x>=KX+KW||y<(IH-FKH)/2||y>=(IH+FKH)/2||(x>=KX+KW-30&&y<(IH-FKH)/2+26)||fishTab==1){fishSelected=-1;fishConfirm=0;}
        draw();
      }else if(msg==0x204||(msg==0x100&&wp==27)){fishSelected=-1;fishConfirm=0;draw();}
      return 1;
    }
    h=-1; if(fishTab==2)h=rowAt(x,y); else if(fishTab==AWARDS)h=dlx_award_cat(x,y); else if(fishTab==DRESS)h=dcat(x,y); else if(x>=14&&x<164)for(n=0;n<NFC;n++){ int t=40+n*28+(n>3?6:0)+(n>8?6:0); if(y>=t&&y<t+28)h=n; }
    switch(msg){
    case 0x200: if(drag){slide(y);return 0;} if(fishTab==AWARDS&&x>=GX&&x<GX+COLS*CW&&y>=GY&&y<GY+dlx_award_seen()*55&&dlx_award_over(top+(y-GY)/55))draw(); if(fishTab==DRESS){ n=dbtn(x,y); if(n!=hotBtn){hotBtn=n;draw();} } k=cell(x,y); if(k!=hot||h!=hotcat){hot=k;hotcat=h;draw();} return 0;
    case 0x201: case 0x203:
      if(x<0||y<0||x>=IW||y>=IH||(x>=IW-30&&y<26)){dlx_inv_close();return 2;}
      if(h>=0&&fishTab==2){ if(h!=FROW){fishTab=0;cat=h;filter();} draw(); return 1; }
      if(h>=0&&fishTab==DRESS){cls=h;top=0;hot=-1;draw();return 1;}
      if(fishTab==DRESS&&dressClick(x,y)){draw();return 1;}
      if(h>=0&&fishTab==AWARDS){awardCat=h;top=0;draw();return 1;}
      if(h>=0){fishCat=h;top=0;hot=-1;draw();return 1;}
      if((k=sortAt(x,y))>=0){sortClick(k);return 1;}
      if(y>=40&&y<66&&x>=SR-26&&x<SR&&find[0]){find[0]=0;filter();draw();return 1;}
      if(x>=BX-3&&y>=GY&&maxtop()){drag=1;slide(y);return 1;}
      /* fall through */
    case 0x204: if(fishTab!=DRESS&&(k=cell(x,y))>=0){fishSelected=fishList[top*COLS+k];fishConfirm=0;draw();return 1;} if(msg==0x204&&(x<0||y<0||x>=IW||y>=IH)){dlx_inv_close();return 2;} return 1;
    case 0x202: drag=0; return 1;
    case 0x20a: k=top+((int4)wp>0?-1:1); if(k<0)k=0; if(k>maxtop())k=maxtop(); if(k!=top){top=k;hot=cell(x,y);draw();} return 1;
    case 0x100:
      if(wp==0x1b){ if(find[0]){find[0]=0;filter();draw();}else dlx_inv_close(); }
      else if(wp==0x22||wp==0x28||wp==0x21||wp==0x26){ k=top+(wp==0x22?ROWS:wp==0x21?-ROWS:wp==0x28?1:-1); if(k<0)k=0; if(k>maxtop())k=maxtop(); if(k!=top){top=k;draw();} }
      return 1;
    case 0x102: for(n=0;find[n];n++);
      if(wp==8){ if(n){find[n-1]=0;filter();draw();} } else if(wp>=32&&wp<127&&n<30&&(n||wp!=32)){ find[n]=low(wp);find[n+1]=0;blink=0;filter();draw(); }
      return 1;
    }
    return 1;
  }
  switch(msg){
  case 0x200: if(drag){slide(y);return 0;} k=cell(x,y); h=rowAt(x,y); if((k>=0&&isNew(&it[show[top*COLS+k]],1))||k!=hot||h!=hotcat){hot=k;hotcat=h;draw();} return 0;
  case 0x201: case 0x203:
    if(x<0||y<0||x>=IW||y>=IH||(x>=IW-30&&y<26)){ dlx_inv_close(); return 2; }
    if((n=rowAt(x,y))>=0){ if(n==FROW){fishTab=2;fishSelected=-1;fishConfirm=0;hot=-1;top=0;} else {cat=n; filter();} draw(); return 1; }
    if((k=sortAt(x,y))>=0){sortClick(k);return 1;}
      if(y>=40&&y<66&&x>=SR-26&&x<SR&&find[0]){ find[0]=0; filter(); draw(); return 1; }
    if(x>=BX-3&&y>=GY&&maxtop()){ drag=1; slide(y); return 1; }
    if((k=cell(x,y))>=0){ if(y<GY+(k/COLS)*CH+19 && x>GX+(k%COLS+1)*CW-21){favorite(&it[show[top*COLS+k]]);draw();return 1;} if(it[show[top*COLS+k]].lock){ info=show[top*COLS+k]; draw(); return 1; } k=show[top*COLS+k]; dlx_inv_close(); useAt(it[k].file,it[k].sub,1); if(take(&it[k]))dlx_inhand=1; return 0; }        /* the game sees this click too: the button is down, the item stays in the hand */
    return 1;
  case 0x202: drag=0; return 1;
  case 0x204: if((k=cell(x,y))>=0){ info=show[top*COLS+k]; draw(); return 1; } if(x>=0&&y>=0&&x<IW&&y<IH)return 1; dlx_inv_close(); return 2;
  case 0x205: case 0x206: return 1;
  case 0x20a: k=top+((int4)wp>0?-1:1); if(k<0)k=0; if(k>maxtop())k=maxtop(); if(k!=top){top=k;hot=cell(x,y);draw();} return 1;
  case 0x100:
    if(wp==0x1b){ if(find[0]){find[0]=0;filter();draw();}else dlx_inv_close(); }
    else if(wp==0x22||wp==0x28||wp==0x21||wp==0x26){ k=top+(wp==0x22?ROWS:wp==0x21?-ROWS:wp==0x28?1:-1); if(k<0)k=0; if(k>maxtop())k=maxtop(); if(k!=top){top=k;draw();} }
    return dlx_pass(wp)?0:1;
  case 0x102: for(n=0;find[n];n++);
    if(wp==8){ if(n){find[n-1]=0;filter();draw();} } else if(wp>=32&&wp<127&&n<30&&(n||wp!=32)){ find[n]=low(wp);find[n+1]=0;blink=0;filter();draw(); }
    return 1;
  }
  return 0;
}
void __cdecl dlx_inv_tick(void)                                       /* every 50 ms */
{
  { extern void __cdecl dlx_gold_tick(void); dlx_gold_tick(); }
  if(!readyMount && thecase())loadMounts();
  adoptAlways();
  int4 g=Get_ShlGlobals(),t; if(open){ blink++; if(fishTab==ADOPT){ if(adoptTick()&&!(blink&1)||!(blink&7))draw(); return; } if(!(blink&7)||info>=0&&blink%5==0||fishTab&&blink%(fishTab==DRESS?2:4)==0)draw(); return; }
  if(dlx_ui_lists()||!dlx_on()){ if(dlx_ui_lists())tip=-1; return; }
  if(unlock_tick())return;
  t=mousefree(g)?over(thecase(),g):-1; if(t==tip)return; if(t==-1){tipoff();still=0;return;} if(tip==-1&&++still<4)return; tipon(thecase(),g,t);
}
void __cdecl dlx_notice(char *s){ int4 n=0,k; if(noticeCount==16)return; k=(noticeStart+noticeCount++)%16; noticeKind[k]=1; for(;s[n]&&n<78;n++)notices[k][n]=s[n]; notices[k][n]=0; }
int4 __cdecl dlx_mount_out(int4 id){ readFish(); if(!pond_move(&book,id,1))return 0; saveFish(); return 1; }   /* a kept fish goes into a frame */
/* for the achievements (deluxe_award.c) */
int4 dlx_fish_stat(int4 k)
{
  int i,n=0; readFish(); if(k==0){ for(i=0;i<FISH_COUNT;i++)n+=book.species[i].total; return n; } if(k==3){ for(i=0;i<FISH_COUNT;i++)n+=book.species[i].mounted; return n; }
  for(i=0;i<POND_COUNT;i++){ int own=k>=20||fishKnown(i)||fishKnown(i+POND_COUNT),p=k%10; if(k==1)n+=fishKnown(i+POND_COUNT); else if(k==2){ if(own)n|=1<<pond_tier(i); } else if(own&&(!p||fish_place(i)>>(p-1)&1))n++; }
  return n;
}
void __cdecl dlx_inv_counts(void)
{
  extern void __cdecl dlx_award_items(int4,int4); static int4 wasn=-1,wasm=-1; int4 *c=thecase(),i,j,have=0,all=0; if(!c||!NITEMS(c)||!LIST||(wasn==NITEMS(c)&&wasm==NLIST))return; wasn=NITEMS(c);wasm=NLIST;
  for(i=0;i<NLIST;i++){ char *e=LIST+i*0x430; if(!(*(int4*)(e+0x314)&2)||!has(e+0x202,".toy")||has(e+0x202,"pond lost ball")||(tabline(e+0x202)<0&&!has(base(e+0x202),"pond ")))continue; all++;
    for(j=0;j<NITEMS(c)&&(*(int4*)(ITEM(c,j)+0x308)!=*(int4*)(e+0x308)||same(ITEM(c,j)+0x202,e+0x202));j++); have+=j<NITEMS(c); }
  dlx_award_items(have,all);
}
void __cdecl dlx_award_notice(char *name,int4 id)
{ int4 n=0,k; if(noticeCount==16)return; k=(noticeStart+noticeCount++)%16; noticeKind[k]=3; noticeAward[k]=id; for(;name[n]&&n<78;n++)notices[k][n]=name[n]; notices[k][n]=0; }
static void awardBox(int4 dc,int4 x,int4 y,int4 w,int4 h)              /* gold line, medal, name */
{
  static uint4 *mp; static int4 md; int4 i,k=noticeStart; uint4 back=dlx_mix(dlx_blue,0,110); if(!md)md=dlx_dib(40,40,&mp); dlx_box(dc,x+5,y+5,x+w-5,y+h-5,0xf2c030);dlx_box(dc,x+6,y+6,x+w-6,y+h-6,back);
  if(md){ dlx_flushgdi(); for(i=0;i<1600;i++)mp[i]=back; dlx_award_medal(noticeAward[k],mp,40,0,0,1); ((int4(__stdcall*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))IAT(0x5a70b0))(dc,x+12,y+(h-40)/2,40,40,md,0,0,0xcc0020); }
  ((F2)IAT(0x5a7068))(dc,small); text(dc,"ACHIEVEMENT UNLOCKED",x+60,y+10,x+w-12,y+26,0x24,0xffe27a); ((F2)IAT(0x5a7068))(dc,bold); text(dc,notices[k],x+60,y+26,x+w-12,y+46,0x8024,0xffffff);
  dlx_award_faces(noticeAward[k],dc,x+w-10,y+(h-26)/2,26,4);
}
static void fishBox(int4 dc,int4 x,int4 y,int4 w,int4 h,int4 fresh)     /* the same box: head of the pet, picture of the catch, who found what */
{
  static uint4 *mp; static int4 md; int4 i,j,k=noticeStart,id=noticeAward[k],t=x+64; uint4 back=dlx_mix(dlx_blue,0,110); if(!md)md=dlx_dib(120,44,&mp); dlx_box(dc,x+5,y+5,x+w-5,y+h-5,fresh?0xf2c030:dlx_line);dlx_box(dc,x+6,y+6,x+w-6,y+h-6,back);
  if(md){ dlx_flushgdi(); for(i=0;i<120*44;i++)mp[i]=back; if(noticeHead[k])for(j=0;j<44;j++)for(i=0;i<44;i++)mp[j*120+i]=!i||!j||i==43||j==43?dlx_line:noticeHead[k][j*44+i]; if(id>=0){ dlx_fish_icon(mp,120,id,50,1,63,42); t+=70; }
    ((int4(__stdcall*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))IAT(0x5a70b0))(dc,x+10,y+(h-44)/2,id>=0?116:46,44,md,0,0,0xcc0020); }
  ((F2)IAT(0x5a7068))(dc,small); text(dc,id>=POND_JUNK||id<0?"SOMETHING FROM THE WATER":fresh?"NEW FISH":"CAUGHT A FISH",t,y+10,x+w-12,y+26,0x24,fresh?0xffe27a:dlx_mix(dlx_blue,0xffffff,190)); ((F2)IAT(0x5a7068))(dc,bold); text(dc,notices[k],t,y+26,x+w-12,y+46,0x8024,0xffffff);
}
/* a click on a message: to the achievement in the list, to the fish in the inventory, or in the catalogue when it is a new one.  x,y in the layer */
void __cdecl dlx_inv_open(void);
int4 __cdecl dlx_notice_click(int4 x,int4 y)
{
  int4 k=noticeStart,kind,id; if(tip!=-2||!noticeCount||open||x<tiprect[0]||x>=tiprect[2]||y<tiprect[1]||y>=tiprect[3])return 0; kind=noticeKind[k]; id=noticeAward[k]; if(kind<3||(kind>3&&(id<0||id>=FISH_COUNT)))return 0;
  tipoff(); noticeTime=0;noticeStart=(noticeStart+1)%16;noticeCount--; dlx_inv_open(); if(!open)return 1;
  if(kind==3){ fishScreen(AWARDS); awardCat=0; draw(); top=dlx_award_row(id)-2; if(top>maxtop())top=maxtop(); if(top<0)top=0; }
  else { fishScreen(kind==5?1:2); fishCat=0; if(kind==4&&!book.species[id].kept&&!book.species[id].mounted)fishScreen(1); fishSelected=id; }
  draw(); return 1;
}
/* is this thing (file name) in the case already?  sub = which one of the file it is */
int4 __cdecl dlx_have_item(char *file,int4 *sub){ int4 *c=thecase(),i; *sub=0; if(!c)return 1; for(i=0;i<NLIST;i++){ char *e=LIST+i*0x430; if(!same(base(e+0x202),file))*sub=*(int4*)(e+0x308); } for(i=0;i<NITEMS(c);i++)if(!same(base(ITEM(c,i)+0x202),file))return 1; return 0; }
int4 dlx_debug_take(char *file,int4 sub){ It w={.file=file,.sub=sub}; if(!take(&w))return 0; dlx_inhand=2; return 1; }
int4 *dlx_debug_last(void){ return taken; }
void __cdecl dlx_debug_fnote(int4 id,int4 first){ int4 i,*p; for(i=0;i<*(int4*)A(0x66aa04);i++)if((p=(int4*)dlx_pet_sprite(*(int2*)(*(int4*)A(0x66aa00)+i*0x430))))break; if(i==*(int4*)A(0x66aa04))return; dlx_finder=(char*)p+0x3696; noticeFish=id; dlx_fish_notice(id<FISH_COUNT?pond_names[id]:"Old Boot",first); dlx_finder=0; }
