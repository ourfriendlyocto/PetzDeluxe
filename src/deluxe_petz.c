#include "petz.h"
extern int4 dlx_nfps;
/* PETZ DELUXE - up to eight petz out, switched on and off in one list; names above their heads.
   Everything on the screen is in a list of any length (0x66a85c), petz too, and even remembers eight for the next start;
   only the case's two name tags kept it at two.  The tags are still used inside the game for the two newest petz. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F2)(int4,int4);
#define MAXOUT 8
#define NPETZ (*(int4*)A(0x66aa04))
#define INFO(i) (*(int4*)A(0x66aa00)+(i)*0x430)                       /* id, name at 2 */
#define PINFO(i) (*(int4**)(*(int4*)A(0x66aa10)+(i)*0x10+0xc))
#define NOUT (*(int4*)A(0x66a860))
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
/* the list has everything on the screen in it (door, toys...): only petz count */
static int4 *OUT(int4 i){int4 *p=(*(int4***)A(0x66a85c))[i],k; if(!p)return 0; k=*(int2*)((char*)p+0x3694); if(k<3000||k>3999)return 0;
  return (int4*)RTDynamicCast(p,0,A(0x63bf48),A(0x6477a0),0);}
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl sub_4b79f0(void); extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_g_Case(int4 *ret); extern int4 __thiscall Sprite_Case__SetSize(int4 *this, int4 a1);
extern int4 __thiscall PetSprite__NewState(int4 *this, int4 a1); extern int4 __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern bool __thiscall PetzInfo__GetIsDependent(int4 *this); extern bool __thiscall PetzInfo__GetIsRunaway(int4 *this);
extern int4 __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern int4 dlx_w,dlx_h; extern int4 __cdecl dlx_on(void); extern int4 __cdecl XDrawPort__GetHFont(int4 a1, int4 a2);
extern int4 __cdecl dlx_dib(int4 w,int4 h,uint4 **px); extern void __cdecl dlx_flushgdi(void); extern void __cdecl dlx_mark(int4 x0,int4 y0,int4 x1,int4 y1);
int4 dlx_names;                                                       /* setting: names above the heads */

static int4 *thecase(void){ return *(int4**)A(0x66ab54); }
static int4 petid(int4 *p){return *(int2*)((char*)p+0x3694);}
int4 *dlx_out_pet(int4 i){return i>=0&&i<NOUT?OUT(i):0;}
/* DELUXE: both scratching posts derive from Sprite_Post. The number
   assigned on creation can differ from the resource's default ID. */
int4 __cdecl dlx_scratcher(int4 *sprite){
  return sprite && RTDynamicCast(sprite,0,A(0x63bf48),A(0x6467c0),0)!=0;
}
int4 __cdecl dlx_choose_post(int4 *cat,int4 original){
  int4 *best=0,dist=0;
  if(cat[0xed9]!=*(int4*)A(0x66a820))return original;
  for(int4 i=0;i<NOUT;i++){
    int4 *toy=(*(int4***)A(0x66a85c))[i];
    if(!toy || toy==*(int4**)A(0x66a094) ||
       !dlx_scratcher(toy) ||
       toy[0xed9]!=cat[0xed9] || *(uint1*)((char*)toy+0x136) ||
       toy[0x50]>=toy[0x52] || toy[0x51]>=toy[0x53])continue;
    int4 dx=(cat[0x50]+cat[0x52]-toy[0x50]-toy[0x52])/2;
    int4 dy=cat[0x53]-toy[0x53];
    if(dx< -2048 || dx>2048 || dy< -220 || dy>220)continue;
    int4 d=dx*dx+dy*dy;
    if(!best||d<dist){best=toy;dist=d;}
  }
  return best?(int4)best:original;
}
static int4 *isout(int4 id){int4 i;for(i=0;i<NOUT;i++)if(OUT(i)&&petid(OUT(i))==id)return OUT(i);return 0;}
int4 __cdecl dlx_pet_sprite(int4 id){return (int4)isout(id);}
static int4 indoor(int4 *p){int4 s=*(int4*)((char*)p+0x3d04);return s>=0xd&&s<=0x10;}
int4 __cdecl dlx_door_busy(void){int4 i;for(i=0;i<NOUT;i++)if(OUT(i)&&indoor(OUT(i)))return 1;return 0;}
int4 __cdecl dlx_petz_out(void){int4 i,n=0;for(i=0;i<NOUT;i++)if(OUT(i))n++;return n;}
/* a free name tag for the pet that comes; the older of two petz gives its tag away (it stays out) */
int4 __cdecl dlx_case_slot(int4 *c)
{
  int4 *p; if(!c[0xf69])return 0; if(!c[0xf6d])return 1;
  p=c+0xf66; if((int4*)p[1]!=p){((int4*)p[1])[2]=p[2];*(int4*)(p[2]+4)=p[1];p[2]=p[1]=(int4)p;} p[3]=0; c[0xf6e]=-1; return 0;
}
/* rename: every pet that is out gets its name again */
void __cdecl dlx_names_again(void)
{ int4 i,k,j; for(i=0;i<NOUT;i++)if(OUT(i))for(k=0;k<NPETZ;k++)if(*(int2*)INFO(k)==petid(OUT(i))){char *s=(char*)INFO(k)+2,*t=(char*)OUT(i)+0x3696;for(j=0;j<255&&s[j];j++)t[j]=s[j];t[j]=0;} }

/* ---- the wish list: petz go in and out one after the other, there is only one door ---- */
static int4 want[32],nwant,wait; static struct{int4 id,age,lost,still,x,y;}leaving[MAXOUT+8]; static int4 nleave;
extern void __cdecl dlx_walk_home(int4 *pet,int4 prio); extern int4 __cdecl dlx_goal(int4 *pet);
int4 __cdecl dlx_pet_leaving(int4 id){int4 i,*p;for(i=0;i<nleave;i++)if(leaving[i].id==id)return 1;p=isout(id);return p&&*(int4*)((char*)p+0x3d04)==0xd;}
static void bring(int4 id)
{ int4 *c=thecase(); if(!c||isout(id)||dlx_petz_out()>=MAXOUT)return; if(c[0xf18]==2)Sprite_Case__SetSize(c,0);
  ((int4(__attribute__((thiscall))*)(int4*,int4,int4,int4,int4))VT(c,0x2dc))(c,id,1,1,1); }
static int4 center(void){ const char *n="Adoption Center"; int4 i,a=*(int4*)A(0x66a820); if(!a)return 0; for(i=0;n[i]&&((char*)a)[0x32a+i]==n[i];i++); return !n[i]; }   /* there is no case here: only the door of the house counts */
/* the red door of the case; a scene can have a hidden second one */
int4 __cdecl dlx_red_door(void)
{ int4 i,*c=thecase(); if(center()||!c||c[0xf18]==2)return sub_4b79f0(); for(i=0;i<NOUT;i++){int4 *p=(*(int4***)A(0x66a85c))[i];if(p&&*(int2*)((char*)p+0x3694)==1001)return (int4)p;} return sub_4b79f0(); }
int4 __cdecl dlx_near_door(int4 *pet)
{
  int4 i,best=0,bd=0,r[2],*q,*c=thecase(); if(dlx_pet_leaving(petid(pet)))return dlx_red_door();
  q=(int4*)((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(pet,0x318))(pet,(int4)r,(int4)pet);
  for(i=0;i<NOUT;i++){ int4 *p=(*(int4***)A(0x66a85c))[i],k,x,y; if(!p)continue; k=*(int2*)((char*)p+0x3694); if(k!=1001&&k!=1009)continue; if(k==1001&&(c&&c[0xf18]==2||center()))continue;
    x=(*(int4*)((char*)p+0x3c70)+*(int4*)((char*)p+0x3c68))/2-q[0]; y=(*(int4*)((char*)p+0x3c74)+*(int4*)((char*)p+0x3c6c))/2-q[1]; x=x*x+y*y; if(!best||x<bd){best=(int4)p;bd=x;} }
  return best?best:sub_4b79f0();
}
static void home(int4 id)
{
  int4 *p=isout(id),*c=thecase(),d,r[2]; if(!p||!c||indoor(p))return;
  if(c[0xf18]==2)Sprite_Case__SetSize(c,0);
  if(!(d=dlx_red_door()))return;
  if(!(char)((int4(__attribute__((thiscall))*)(int4*))VT(p,0x930))(p)){     /* it walks there by itself, see dlx_leave_tick */
    if(nleave<MAXOUT+8&&!dlx_pet_leaving(id)){ leaving[nleave].id=id; leaving[nleave].age=leaving[nleave].lost=leaving[nleave].still=0;
      leaving[nleave].x=p[0x50];leaving[nleave].y=p[0x53]; nleave++; dlx_walk_home(p,99); } return; }
  /* a baby can't walk yet: the same as letting go of the pet at the door */
  ((int4(__attribute__((thiscall))*)(int4*,int4,int4,int4))VT(p,0x38))(p,(int4)r,(*(int4*)(d+0x3c70)+*(int4*)(d+0x3c68))/2,(*(int4*)(d+0x3c74)+*(int4*)(d+0x3c6c))/2);
  *(char*)(p+0x85)=1; Fudger__SetFudgerNow(p+0x78,0x80);
  if((int2)p[0x1240]!=-1)*(char*)(p+0x12e2)=1;
  PetSprite__NewState(p,0xd);
}
/* the pet first goes to a place in front of the door, inside the scene */
int4 __cdecl dlx_door_front(int4 y){int4 g=Get_ShlGlobals(),b=*(int4*)(g+0x2b8)-70,t=y+300; if(t>b)t=b; if(t<y+50)t=y+50; return t;}
/* mini-games know one pet only and stop when they see more: they are shown the player, the pet that was picked up last */
static int4 player;
void __cdecl dlx_player_new(void){player=0;}
void __cdecl dlx_player(int4 *list,int4 pet)                          /* list: petz, how many */
{
  int4 **p=(int4**)list[0],i,k=-1,cur=Get_g_CursorSprite(),*t; if(list[1]<2)return;
  if(pet){ for(i=0;i<list[1];i++)if((int4)p[i]==pet)k=i; }
  if(k<0)for(i=0;i<list[1];i++)if(((int4(__attribute__((thiscall))*)(int4*))VT(p[i],0x21c))(p[i])==cur)k=i;
  if(k<0)for(i=0;i<list[1];i++)if(petid(p[i])==player)k=i;
  if(k<0)k=0; player=petid(p[k]); t=p[0];p[0]=p[k];p[k]=t; list[1]=1;
}
static int4 refold;                                                   /* the case was folded while petz were on their way in: it folds again after them */
static void leave_tick(void)
{
  int4 i,*c=thecase(); if(refold&&!nleave&&!dlx_door_busy()){ refold=0; if(c&&c[0xf18]!=2)Sprite_Case__SetSize(c,2); } for(i=0;i<nleave;i++){
    int4 *p=isout(leaving[i].id); if(!p||++leaving[i].age>20*75){ for(nleave--;i<nleave;i++)leaving[i]=leaving[i+1]; return; }     /* it is gone, or it can't get there: may be asked again */
    if(indoor(p)||((int4(__attribute__((thiscall))*)(int4*))VT(p,0x21c))(p))continue;             /* on its way in, or in somebody's hand */
    if(c&&c[0xf18]==2){Sprite_Case__SetSize(c,0);refold=1;}
    if(dlx_goal(p)==25){
      leaving[i].lost=0;
      int4 x=(p[0x50]+p[0x52])/2,y=p[0x53],dx=x-leaving[i].x,dy=y-leaving[i].y;
      int4 door=dlx_red_door();
      if(door && leaving[i].age>60 && !dlx_door_busy() && !p[0x125a] &&
         p[0xed9]==*(int4*)A(0x66a820)){
        int4 ax=x-(*(int4*)(door+0x3c70)+*(int4*)(door+0x3c68))/2;
        int4 ay=y-(*(int4*)(door+0x3c74)+*(int4*)(door+0x3c6c))/2;
        if(ax>=-40&&ax<=40&&ay>=-30&&ay<=95){
          extern void __thiscall PetSprite__EnterPetDoor0(int4*);
          PetSprite__EnterPetDoor0(p);continue;
        }
      }
      if(dx*dx+dy*dy>144){
        leaving[i].x=x;leaving[i].y=y;leaving[i].still=0;
      } else if(++leaving[i].still>=80 && !dlx_door_busy()){
        int4 d=dlx_red_door();
        if(d && p[0xed9]==*(int4*)A(0x66a820) && !p[0x125a]){
          dx=x-(*(int4*)(d+0x3c70)+*(int4*)(d+0x3c68))/2;
          dy=y-(*(int4*)(d+0x3c74)+*(int4*)(d+0x3c6c))/2;
          /* Finish with the normal entry animation only at the door. */
          if(dx>=-80&&dx<=80&&dy>=-60&&dy<=130)PetSprite__NewState(p,0xd);
          else dlx_walk_home(p,100);
        }
        leaving[i].still=0;
      }
      continue;
    }
    leaving[i].still=0; if(++leaving[i].lost<30)continue;
    leaving[i].lost=0; dlx_walk_home(p,leaving[i].age>200?100:99);                                /* something else came up: remind it */
  }
}
static int4 wished(int4 id){int4 i;for(i=nwant-1;i>=0;i--)if((want[i]<0?-want[i]:want[i])==id)return want[i]<0?-1:1;return 0;}
/* for the list: 1 out (or on the way out), 0 at home */
int4 __cdecl dlx_pet_is(int4 id){int4 w=wished(id),*p;if(w)return w>0;if(dlx_pet_leaving(id))return 0;p=isout(id);return p&&*(int4*)((char*)p+0x3d04)!=0xd;}
int4 __cdecl dlx_petz_count(void){int4 i,n=0;for(i=0;i<NPETZ;i++)if(dlx_pet_is(*(int2*)INFO(i)))n++;return n;}
void __cdecl dlx_pet_toggle(int4 id)
{ int4 i,on=dlx_pet_is(id); if(dlx_pet_leaving(id))return; for(i=0;i<nwant;i++)if((want[i]<0?-want[i]:want[i])==id){for(nwant--;i<nwant;i++)want[i]=want[i+1];i=-1;}
  if(dlx_pet_is(id)==!on)return; if(nwant<32&&(on||dlx_petz_count()<MAXOUT))want[nwant++]=on?-id:id; }
/* DELUXE: reserve each bowl for the pet approaching it. The pending
   plan renews its turn. Interrupted plans expire without following stale
   sprite pointers. Different bowls can be used simultaneously. */
static struct {int4 bowl,pet,until;} turns[MAXOUT];
static int4 meal_step;
int4 __cdecl dlx_bowl_turn(int4 *p,int4 bowl){
  if(!bowl || NOUT<2)return 1;
  int4 vacant=-1,id=petid(p);
  for(int4 i=0;i<MAXOUT;i++){
    if(turns[i].until<=meal_step){vacant=i;continue;}
    if(turns[i].bowl==bowl){
      if(turns[i].pet!=id)return 0;
      turns[i].until=meal_step+60;
      return 1;
    }
  }
  if(vacant>=0){
    turns[vacant].bowl=bowl;turns[vacant].pet=id;
    turns[vacant].until=meal_step+60;
  }
  return 1;
}
/* nobody may stay in a doorway: whoever stands there for too long comes out, a sample animal that belongs to nobody goes, and a door that nobody uses falls shut */
static void door_watch(void)
{
  static int4 *who[8],age[8],open; int4 i,j,busy=0,own=*(int4*)A(0x66aa04),*ad=*(int4**)A(0x66aacc),d=dlx_red_door(); extern int4 __thiscall Sprite_Door__SetOpen(int4*,int4,int4);
  for(j=0;j<8;j++)if(who[j]){ for(i=0;i<NOUT;i++)if(OUT(i)==who[j])break; if(i==NOUT||!indoor(who[j])||who[j][0xed9]!=*(int4*)A(0x66a820))who[j]=0; }
  for(i=0;i<NOUT;i++){ int4 *p=OUT(i),id,s,slot; if(!p||(id=*(int2*)((char*)p+0x3694))<3000||id>=4000||!indoor(p)||p[0xed9]!=*(int4*)A(0x66a820))continue;
    busy=1; for(j=0;j<8&&who[j]!=p;j++); if(j==8){ for(j=0;j<8&&who[j];j++); if(j==8)continue; who[j]=p; age[j]=0; }
    if(++age[j]<20*9)continue; age[j]=0; s=p[0x3d04/4]; slot=ad&&(ad[0xf3c]==(int4)p||ad[0xf40]==(int4)p);
    if(center()&&(!slot&&id-3000>=own||slot&&s==0xd)){ who[j]=0; ((int4(__attribute__((thiscall))*)(int4*,int4))VT(p,0x6c))(p,1); return; }
    PetSprite__NewState(p,s==0xe||s==0xf?0x10:1); }
  if(!d||busy||!((int4*)d)[0xf18])open=0; else if(++open>20*6){ open=0; Sprite_Door__SetOpen((int4*)d,0,1); }
}
void __cdecl dlx_petz_tick(void)                                      /* with every step of the game */
{
  int4 id; meal_step++; leave_tick(); door_watch(); if(wait>0)wait--; if(!nwant||!dlx_on())return;
  if(*(int4*)(Get_ShlGlobals()+0x550))return;                         /* a window is open */
  if(wait>0&&dlx_door_busy())return;
  id=want[0];for(int4 i=1;i<nwant;i++)want[i-1]=want[i];nwant--; wait=id>0?120:20;
  if(id>0)bring(id);else home(-id);
}
/* ---- rows for the list (deluxe_ui.c) ---- */
int4 __cdecl dlx_pet_row(int4 i,int4 *id,char **name,int4 *off)       /* 0 = no such pet, -1 = not in the list */
{ if(i>=NPETZ)return 0; *id=*(int2*)INFO(i); *name=(char*)INFO(i)+2; if(!PINFO(i)||PetzInfo__GetIsDependent(PINFO(i)))return -1; *off=PetzInfo__GetIsRunaway(PINFO(i)); return 1; }
int4 __cdecl dlx_pet_info(int4 i){return INFO(i);}
int4 __cdecl dlx_pet_blue(int4 i){return *(char*)(PINFO(i)+0x16eec)!=0;}

/* ---- names ---- */
#define LW 220
#define LH 20
typedef struct { int4 id,w,x,y,seen,r[4],gen; uint4 *face; char name[64]; unsigned char a[LW*LH],o[LW*LH]; uint4 mix[LW*LH]; } Label;
static Label L[MAXOUT+2]; static int4 tdc; static uint4 *tpx;
extern const uint4 *__cdecl dlx_face(int4,int4); extern void __cdecl dlx_face_put(uint4*,int4,int4,int4,int4,const uint4*); extern int4 dlx_face_gen;
#define FW 21
static void render(Label *l,char *s)
{
  int4 i,x,y,r[4]={0,0,0,0},f,o,in=0; const uint4 *fc=dlx_face(l->id,0); l->gen=dlx_face_gen; if(fc&&!l->face)l->face=(uint4*)sub_463ff0(LH*LH*4); if(fc&&l->face){ for(i=0;i<LH*LH;i++)l->face[i]=0; dlx_face_put(l->face,LH,1,1,LH-2,fc); in=FW;
    for(y=0;y<LH;y++)for(x=0;x<LH;x++){ int4 m=0,dx,dy,n=y*LH+x; uint4 v=l->face[n],al=v>>24; if(al>=250)continue; for(dy=-1;dy<2;dy++)for(dx=-1;dx<2;dx++)if(x+dx>=0&&x+dx<LH&&y+dy>=0&&y+dy<LH&&(l->face[n+dy*LH+dx]&0xffffff)&&(int4)(l->face[n+dy*LH+dx]>>24)>m)m=l->face[n+dy*LH+dx]>>24; if(m<100)continue; l->face[n]=0xff000000|(v>>16&255)*al/255<<16|(v>>8&255)*al/255<<8|(v&255)*al/255; } } else if(l->face){ PetzDelete(l->face); l->face=0; } if(!tdc)tdc=dlx_dib(LW,LH,&tpx);
  for(i=0;i<63&&s[i];i++)l->name[i]=s[i]; l->name[i]=0;
  dlx_flushgdi(); for(i=0;i<LW*LH;i++)tpx[i]=0;
  f=XDrawPort__GetHFont(1,2); o=((F2)IAT(0x5a7068))(tdc,f); ((F2)IAT(0x5a708c))(tdc,1); ((F2)IAT(0x5a70a4))(tdc,0xffffff);
  ((int4(__stdcall*)(int4,int4,int4,int4,int4))IAT(0x5a75f0))(tdc,(int4)l->name,-1,(int4)r,0xc20);
  l->w=r[2]+4+in>LW?LW:r[2]+4+in; r[0]=2+in;r[1]=2;r[2]=LW-2;r[3]=LH;
  ((int4(__stdcall*)(int4,int4,int4,int4,int4))IAT(0x5a75f0))(tdc,(int4)l->name,-1,(int4)r,0x820);
  ((F2)IAT(0x5a7068))(tdc,o); ((int4(__stdcall*)(int4))IAT(0x5a70bc))(f); dlx_flushgdi();
  for(i=0;i<LW*LH;i++){l->a[i]=tpx[i]>>8&255;l->o[i]=0;}
  for(y=0;y<LH;y++)for(x=0;x<LW;x++){int4 m=0,dx,dy;for(dy=-1;dy<2;dy++)for(dx=-1;dx<2;dx++)if(x+dx>=0&&x+dx<LW&&y+dy>=0&&y+dy<LH&&l->a[(y+dy)*LW+x+dx]>m)m=l->a[(y+dy)*LW+x+dx];l->o[y*LW+x]=m;}
  /* one picture, colors already multiplied: letters white on their dark edge, the face before them */
  for(i=0;i<LW*LH;i++){ uint4 a=l->a[i],A=255-(255-l->o[i])*(255-a)/255; l->mix[i]=A<<24|a<<16|a<<8|a; }
  if(l->face)for(y=0;y<LH;y++)for(x=0;x<LH;x++){ uint4 f=l->face[y*LH+x],fa=f>>24; l->mix[y*LW+x]=fa<<24|(f>>16&255)*fa/255<<16|(f>>8&255)*fa/255<<8|(f&255)*fa/255; }
}
static int4 same(char *a,char *b){int4 i;for(i=0;i<63;i++){if(a[i]!=b[i])return 0;if(!a[i])return 1;}return 1;}
static void mark(Label *l){ if(l->r[2]>l->r[0])dlx_mark(l->r[0],l->r[1],l->r[2],l->r[3]); }
void __cdecl dlx_names_move(void)                                     /* before a picture goes to the window */
{
  int4 i,k,g=Get_ShlGlobals(); Label *l;
  for(k=0;k<MAXOUT+2;k++)L[k].seen=0;
  if(dlx_names&&dlx_on())for(i=0;i<NOUT;i++){
    int4 *p=OUT(i),r[4],*q,x,y,id; if(!p)continue; id=petid(p);
    if(indoor(p)||*(char*)(p+0xf83)||*(char*)(p+0xca8)||p[0xed9]!=*(int4*)A(0x66a820))continue;      /* behind the door, hidden, not in this scene (Adoption Center) */
    q=(int4*)((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(p,0x328))(p,(int4)r,(int4)p); if(!q||q[2]<=q[0])continue;
    x=(q[0]+q[2])/2+*(int4*)(g+700); y=q[1]+*(int4*)(g+0x2c0)-6;
    for(l=0,k=0;k<MAXOUT+2;k++)if(L[k].id==id)l=&L[k];
    if(!l)for(k=0;k<MAXOUT+2;k++)if(!L[k].id&&!L[k].seen){l=&L[k];l->id=id;l->name[0]=1;l->x=x*16;l->y=y*16;break;}
    if(!l)continue; l->seen=1;
    if(!same(l->name,(char*)p+0x3696)||l->gen!=dlx_face_gen){ int4 w=l->w; render(l,(char*)p+0x3696); if(l->w!=w)mark(l); }
    { int4 dx=x*16-l->x,dy=y*16-l->y; if(dx>1600||dx<-1600||dy>1600||dy<-1600){l->x=x*16;l->y=y*16;}else{int4 k=dlx_nfps>30?dlx_nfps/10:3;l->x+=dx/k;l->y+=dy/k;} }   /* follows softly */
    { int4 n[4]; n[0]=l->x/16-l->w/2;n[1]=l->y/16-LH; if(n[0]<0)n[0]=0;if(n[0]+l->w>dlx_w)n[0]=dlx_w-l->w;if(n[1]<0)n[1]=0; n[2]=n[0]+l->w;n[3]=n[1]+LH;
      if(n[0]!=l->r[0]||n[1]!=l->r[1]||n[2]!=l->r[2]){ mark(l); for(k=0;k<4;k++)l->r[k]=n[k]; mark(l); } }
  }
  for(k=0;k<MAXOUT+2;k++)if(L[k].id&&!L[k].seen){mark(&L[k]);L[k].id=0;L[k].r[2]=L[k].r[0]=0;}
}
int4 __cdecl dlx_names_any(void){int4 k;for(k=0;k<MAXOUT+2;k++)if(L[k].id)return 1;return 0;}
void __cdecl dlx_names_draw(uint4 *px,int4 x0,int4 y0,int4 x1,int4 y1)
{
  int4 k,x,y,c; for(k=0;k<MAXOUT+2;k++)if(L[k].id){ Label *l=&L[k]; int4 a0=l->r[0]>x0?l->r[0]:x0,b0=l->r[1]>y0?l->r[1]:y0,a1=l->r[2]<x1?l->r[2]:x1,b1=l->r[3]<y1?l->r[3]:y1;
    if(b1>dlx_h)b1=dlx_h;
    if(a0>=a1||b0>=b1)continue; { extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); uint4 *m=l->mix+(b0-l->r[1])*LW+a0-l->r[0]; int4 q[6]={(int4)(px+b0*dlx_w+a0),dlx_w,(int4)m,LW,a1-a0,b1-b0}; if(dlx_native(30,q,0,0,0))continue;
    for(y=b0;y<b1;y++,m+=LW)for(x=a0;x<a1;x++){ uint4 v=m[x-a0],a=255-(v>>24),*q=px+y*dlx_w+x,w=0; if(a==255)continue; for(c=0;c<32;c+=8){ uint4 t=(*q>>c&255)*a/255+(v>>c&255); w|=(t>255?255:t)<<c; } *q=w; } } }
}
void __cdecl dlx_setnames(int4 v){dlx_names=v;CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Names",&dlx_names,4,3);}

/* the prize of a mini-game.  The list of 2002 says "Yellow Flying Disc", but the file is called "Disk": it could never be won.
   The Wicker Basket was in no scene and in no list at all, and with Catz and Dogz together two more were left out */
int4 __cdecl dlx_prize(int4 list,int4 n,int4 r)
{
  static const char *MORE[]={"Wicker Basket","Beef Treat Box","Blue Dog Food Bowl"}; int4 k=r%(n+3); char *s;
  if(k>=n)return (int4)MORE[k-n]; s=*(char**)(list+k*4);
  if(s[0]=='Y'&&s[7]=='F'&&s[17]=='c')return (int4)"Yellow Flying Disk"; return (int4)s;
}

/* the case is moved: a pet that was on it (also one that had just come out of the door) stays behind and drops to the floor; toyz on the shelves go along */
void __cdecl dlx_off_case(int4 *ledge,int4 *r)
{
  int4 i,k; if(ledge[3]==r[0]&&ledge[4]==r[1]&&ledge[5]==r[2]&&ledge[6]==r[3])return;
  for(i=0;i<NOUT;i++){ int4 *p=OUT(i),id; if(!p||p[0xd9f]!=(int4)ledge||(id=*(int2*)((char*)p+0x3694))<3000||id>3999)continue; for(k=0xd9f;k<=0xda3;k++)p[k]=0; p[0xef4]=p[0xef5]=0; p[0xf04]=0; *(float8*)(p+0xef6)=*(float8*)A(0x66a078)*.5; }
}
