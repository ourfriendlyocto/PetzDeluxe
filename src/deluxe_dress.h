/* PETZ DELUXE - the Clothes tab of the inventory (part of deluxe_inv.c).
   Putting on: the thing is made like one out of the wardrobe and given to Clothing::PutOnNearestEmptySlot, without the salon and
   without a mouse.  What is in the way comes off first; socks and earrings go on all feet and ears at once.
   Taking off: Clothing::RemoveItemFromPet, asked with a ball of that piece.  A pet keeps its clothes in its own file. */
#include "deluxe_clotab.h"
#define DRESS 5
extern int4 __thiscall ClothingSpec__GetToyDLLName(int4*); extern int4 __thiscall ClothingSpec__ctor(int4*); extern bool __thiscall Clothing__PutOnNearestEmptySlot(int4*,int4*,int4*,int4*); extern bool __thiscall Clothing__RemoveItemFromPet(int4*,int4*,int4,int4*);
extern int4 __cdecl dlx_pet_row(int4,int4*,char**,int4*); extern int4 __cdecl dlx_pet_sprite(int4); extern void __cdecl dlx_pet_toggle(int4); extern int4 __cdecl dlx_pet_leaving(int4); extern int4 __cdecl dlx_look_open(int4); extern void __cdecl dlx_look_drop(void); extern int4 __cdecl dlx_look_draw(uint4*,int4,int4,int4,uint4); extern int4 __cdecl dlx_petz_out(void);
static const char *DCATS[]={"All","Wearing Now","Hats","Glasses","Nose & Mouth","Earrings","Shirts","Pants","Socks","Other"};
#define NDC 10
static It *ct; static int4 nct,*cshow,cls,dressAt=-1,dressTurn,ccount[NDC],hotBtn=-1,ctWas=-1; static char dressMsg[80];
static uint4 crnd=12345; static int4 crand(int4 n){ crnd=crnd*1664525u+1013904223u+(uint4)blink; return (int4)((crnd>>9)%(uint4)n); }
static int4 cloCat(char *file){ char *b=base(file); int4 i; for(i=0;CLOTAB[i].file;i++)if(!same((char*)CLOTAB[i].file,b))return CLOTAB[i].cat;
  { int4 mod=CShlGlobals__LoadAndCheckLibrary((int4*)Get_ShlGlobals(),file,false,-1,-1),h,k; if(!mod)return 9; h=mod+*(int4*)(mod+0x3c);   /* made by a player: the kind stands behind [Add Clothing] */
    for(k=0;k<*(uint2*)(h+6);k++){ int4 *s=(int4*)(h+0x18+*(uint2*)(h+0x14)+k*40); char *p=(char*)(mod+s[3]); if(s[0]!=0x7273722e)continue;
      for(i=0;i+60<s[2];i++)if(p[i]=='C'&&p[i+1]=='l'&&p[i+2]=='o'&&p[i+3]=='t'&&p[i+7]=='g'&&p[i+8]==']'){ char *q=p+i+9; while(*q<=32||*q==';'){ if(*q==';')while(*q&&*q!='\n')q++; if(!*q)break; q++; }
        return low(q[0])=='h'?2:low(q[0])=='g'?3:low(q[0])=='n'?4:low(q[0])=='e'?5:q[0]=='P'?7:low(q[1])=='h'?6:low(q[1])=='o'?8:9; } } }
  return 9; }
static void loadClothes(void)
{
  int4 i,j,n; if(ct&&ctWas==NLIST)return; if(ct){PetzDelete(ct);PetzDelete(cshow);} ctWas=NLIST; nct=0; ct=(It*)sub_463ff0((NLIST+1)*sizeof(It)); cshow=(int4*)sub_463ff0((NLIST+1)*4);
  for(i=0;i<NLIST;i++){ It t; char *e=LIST+i*0x430; if(!has(e+0x202,".clo")||!(*(int4*)(e+0x314)&2))continue;   /* seven were made for the visiting characters only and have no picture: the old wardrobe leaves them out too */
    __builtin_memset(&t,0,sizeof t); t.name=e+2;t.file=e+0x202; { char *q=e+2; int4 l=0,b; while(q[l])l++; for(b=l;b>0&&q[b-1]!=' ';b--); if(b>1&&l-b>5&&has(q+l-4,"host")){ char *m=(char*)sub_463ff0(b); for(l=0;l<b-1;l++)m[l]=q[l]; m[l]=0; t.name=m; } }   /* "Admiral Hat SouthHost" */
   t.sub=*(int4*)(e+0x308);t.tab=-1;t.cat=cloCat(t.file);
    for(j=nct;j>0&&same(ct[j-1].name,t.name)>0;j--)ct[j]=ct[j-1]; ct[j]=t; nct++; }
}
/* the pet: place in the list of all petz */
static int4 dressId(char **name){ int4 id,off; char *n; if(dressAt<0||dlx_pet_row(dressAt,&id,&n,&off)<=0||off)return 0; if(name)*name=n; return id; }
static int4 *dressPet(void){ int4 id=dressId(0); int4 *p=id&&!dlx_pet_leaving(id)?(int4*)dlx_pet_sprite(id):0; return p&&p[0xed9]==*(int4*)A(0x66a820)&&p[0x12d9]?p:0; }
static int4 petOk(int4 i){ int4 id,off; char *n; int4 r=dlx_pet_row(i,&id,&n,&off); return r==0?-1:r>0&&!off; }
static void dressNext(int4 d){ int4 i=dressAt,k,n=0; while(petOk(n)>=0)n++; if(!n)return; for(k=0;k<n;k++){ i=(i+d+n)%n; if(petOk(i)>0){dressAt=i;break;} } dressMsg[0]=0; dlx_look_drop(); }
static void dressPick(void){ int4 i,id,off; char *n; if(dressAt>=0&&petOk(dressAt)>0)return; for(i=0;petOk(i)>=0;i++)if(petOk(i)>0&&dlx_pet_row(i,&id,&n,&off)>0&&dlx_pet_sprite(id)&&!dlx_pet_leaving(id)){dressAt=i;return;} if(petOk(dressAt)<=0){dressAt=-1;dressNext(1);} }
/* what it wears: piece k; flat = painted on (shirts, pants, socks) */
static int4 *worn(int4 *p,int4 k,int4 *flat){ int4 *c=*(int4**)(p[0x12d9]+0x462c); if(!c)return 0; *flat=0; if(k<c[1])return (int4*)(c[0]+k*0x110); k-=c[1]; *flat=1; return k<c[4]?(int4*)(c[3]+k*0x128):0; }
static int4 wears(int4 *p,char *file){ int4 k,f,*q; if(!p)return 0; for(k=0;(q=worn(p,k,&f));k++)if(!same(base((char*)ClothingSpec__GetToyDLLName(q+1)),base(file)))return 1; return 0; }
static int4 off_(int4 *p,int4 k)
{ int4 f,*q=worn(p,k,&f),ball,spec[0x40]; if(!q)return 0; ClothingSpec__ctor(spec);
  if(f)ball=q[0x43]+*(int4*)(*(int4*)(*(int4*)(q[0x32]+0xc)+0x184)+8); else {                                                                 /* the game looks from the last piece backwards: a ball that no later piece covers too */
    int4 *c=*(int4**)(p[0x12d9]+0x462c),j,m,n=q[0xe4/4],i,used,mark; if(n<1)return 0; ball=*(int4*)q[0xe0/4];
    for(j=0;j<n;j++){ int4 b=*(int4*)(q[0xe0/4]+j*0x30); for(used=0,m=k+1;m<c[1];m++){ int4 *o=(int4*)(c[0]+m*0x110); for(i=0;i<o[0xe4/4];i++)used|=*(int4*)(o[0xe0/4]+i*0x30)==b; } if(!used){ball=b;break;} }
    mark=*(int4*)(*(int4*)(*(int4*)(p[0xc20]+0xc)+0x184)+0x3218); if(mark)*(char*)(mark+0x18+ball)=1; }   /* long pants that went off had wiped the marks of the socks under them, and those could never go off again */

  return Clothing__RemoveItemFromPet(*(int4**)(p[0x12d9]+0x462c),p,ball,spec); }
static void changed(int4 *p){ ((int4(__attribute__((thiscall))*)(int4*,int4))VT(p,0x474))(p,0xf3); dlx_look_drop(); dlx_face_old(*(int2*)((char*)p+0x3694)); }
/* all pieces of these kinds (a bit for each) or of this file */
static int4 offAll(int4 *p,uint4 kinds,char *file){ int4 k,f,*q,n=0,again=1,guard=0; while(again&&guard++<40)for(again=0,k=0;(q=worn(p,k,&f));k++)if(file?!same(base((char*)ClothingSpec__GetToyDLLName(q+1)),base(file)):kinds>>q[1]&1)if(off_(p,k)){n++;again=1;break;} if(n)changed(p); return n; }
static int4 wear(int4 *p,It *w)
{
  int4 *t=(int4*)RTDynamicCast((int4*)XDownload__DLLNew(2,w->file,w->sub),0,A(0x63bf48),A(0x6450a8),0),*v,*c,i,n=0,r[2]; uint4 kinds=0,way; if(!t)return 0;
  ((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(t,0x2d8))(t,1,0);
  v=t-8+(*(int4*)(p[0x12d9]+0x142c)==2?2:5); c=*(int4**)(p[0x12d9]+0x462c); r[0]=(p[0x50]+p[0x52])/2;r[1]=(p[0x51]+p[0x53])/2;
  for(i=0;i<v[1];i++)if(((int4**)v[0])[i])kinds|=1u<<((int4**)v[0])[i][1];
  if(kinds&&c){
    if(kinds&0x1e078){ way=kinds; if(kinds&0x60)way|=1u<<17; offAll(p,way,0); for(i=0;i<4&&Clothing__PutOnNearestEmptySlot(c,p,v,r);i++)n++; }                  /* socks 3-6 and earrings 13-16: all of them */
    else { way=kinds; if(kinds&0x20004)way|=0x20004|(kinds>>17&1?0x60:0); offAll(p,way,0); n=Clothing__PutOnNearestEmptySlot(c,p,v,r); } }
  if(n){ changed(p); ((int4(__attribute__((thiscall))*)(int4*,int4,int4,int4))VT(p,0x790))(p,0xf,(int4)t,Get_g_CursorSprite()); }
  ((int4(__attribute__((thiscall))*)(int4*,int4))VT(t,0x6c))(t,1); return n;
}
int4 dlx_debug_dress(int4 k){ int4 *p; loadClothes(); dressPick(); p=dressPet(); if(!p)return -1; if(k==-1)return offAll(p,~0u,0); if(k==-2){ int4 n=0,f; while(worn(p,n,&f))n++; return n; } return k<nct?wear(p,ct+k):-2; }
static void dressFilter(void)
{ int4 i,*p=dressPet(); loadClothes(); nshow=0; for(i=0;i<NDC;i++)ccount[i]=0; for(i=0;i<nct;i++){ int4 on; if(find[0]&&!has(ct[i].name,find))continue; on=wears(p,ct[i].file); ccount[0]++;ccount[ct[i].cat]++;ccount[1]+=on; if(!cls||cls==ct[i].cat||cls==1&&on)cshow[nshow++]=i; } if(top>maxtop())top=maxtop(); }
static int4 dcat(int4 x,int4 y){ int4 n=(y-40)/26; return x>=14&&x<164&&y>=40&&n<NDC-!ccount[9]?n:-1; }
static int4 dbtn(int4 x,int4 y){ if(x<14||x>=164)return -1; if(y>=304&&y<328)return x<38?0:x>=140?1:4; if(y>=328&&y<452)return 4; if(y>=456&&y<482)return 2; if(y>=486&&y<512)return 3; return -1; }
static void dressDraw(int4 dc,uint4 back,uint4 field)
{
  static uint4 look[148*122]; int4 i,k,x,y,*p,out; char b[64],*nm="No petz"; dressPick(); dressFilter(); p=dressPet(); dressId(&nm); out=p!=0;
  dlx_box(dc,8,30,170,IH-8,back);
  for(i=0;i<NDC-!ccount[9];i++){ y=40+i*26; dlx_box(dc,14,y,164,y+26,i==cls?dlx_mix(dlx_blue,dlx_line,150):i==hotcat?dlx_mix(dlx_blue,dlx_line,70):dlx_blue); dlx_box(dc,14,y,164,y+1,dlx_line); dlx_box(dc,14,y,15,y+26,dlx_line);
    ((F2)IAT(0x5a7068))(dc,bold); text(dc,(char*)DCATS[i],22,y+1,150,y+26,0x24,0xffffff); ((int4(__cdecl*)(int4,int4,int4))IAT(0x5a7324))((int4)b,(int4)"%d",ccount[i]); ((F2)IAT(0x5a7068))(dc,small); text(dc,b,120,y+1,158,y+26,0x26,dlx_mix(dlx_blue,0xffffff,150)); }
  dlx_box(dc,14,304,164,453,dlx_line); dlx_box(dc,15,305,163,328,dlx_blue); dlx_box(dc,15,329,163,452,dlx_mix(dlx_blue,0,150)); ((F2)IAT(0x5a7068))(dc,bold); { int4 z[4]={0,0,0,0},id=dressId(0); ((F5)IAT(0x5a75f0))(dc,(int4)nm,-1,(int4)z,0xc20); z[2]+=24; if(z[2]>100)z[2]=100; if(id&&dlx_face_dc(dc,89-z[2]/2,307,20,id))text(dc,nm,89-z[2]/2+24,305,140,328,0x8024,out?0xffffff:dlx_mix(dlx_blue,0xffffff,150)); else text(dc,nm,38,305,140,328,0x8025,out?0xffffff:dlx_mix(dlx_blue,0xffffff,150)); }
  for(i=0;i<5;i++){ dlx_box(dc,22+i,316-i,23+i,317+i,0xffffff); dlx_box(dc,155-i,316-i,156-i,317+i,0xffffff); }
  for(i=2;i<4;i++){ y=i==2?456:486; dlx_box(dc,14,y,164,y+26,dlx_line); dlx_box(dc,15,y+1,163,y+25,hotBtn==i?dlx_mix(dlx_blue,dlx_line,90):dlx_blue); text(dc,i==2?"Take Everything Off":"Surprise Me",15,y+1,163,y+25,0x25,out?0xffffff:dlx_mix(dlx_blue,0xffffff,90)); }
  dlx_box(dc,GX,GY,GX+COLS*CW+1,GY+ROWS*CH+1,field); dlx_box(dc,BX,GY,BX+12,GY+ROWS*CH,back); ((F2)IAT(0x5a7068))(dc,small);
  if(!nshow)text(dc,cls==1?"Nothing on at the moment":"Nothing fits",GX,GY,GX+COLS*CW,GY+120,0x25,dlx_mix(dlx_blue,0xffffff,150));
  for(k=0;k<COLS*ROWS&&top*COLS+k<nshow;k++){ It *t=ct+cshow[top*COLS+k]; int4 q[4]={0,0,CW-2,0}; x=GX+k%COLS*CW;y=GY+k/COLS*CH; dlx_box(dc,x+1,y+1,x+CW,y+CH,wears(p,t->file)?0x187545:k==hot?dlx_mix(dlx_blue,dlx_line,90):back);
    ((F5)IAT(0x5a75f0))(dc,(int4)t->name,-1,(int4)q,0xc11); text(dc,t->name,x+1,q[3]>28?y+CH-1-q[3]:y+PH+4+(29-q[3])/2,x+CW-1,y+CH-1,0x11,out?0xffffff:dlx_mix(dlx_blue,0xffffff,150)); picture(t); }
  if(maxtop()){ int4 h=ROWS*CH,b0=h*ROWS/((nshow+COLS-1)/COLS),y0; if(b0<24)b0=24; y0=GY+(h-b0)*top/maxtop(); dlx_box(dc,BX,GY,BX+12,GY+h,field); dlx_box(dc,BX,y0,BX+12,y0+b0,dlx_line); dlx_box(dc,BX+1,y0+1,BX+12,y0+b0,dlx_blue); }
  dlx_flushgdi();
  for(k=0;k<COLS*ROWS&&top*COLS+k<nshow;k++){ uint4 *q=ct[cshow[top*COLS+k]].pic; int4 a,c; x=GX+k%COLS*CW+(CW-PW)/2;y=GY+k/COLS*CH+4; for(c=0;c<PH;c++)for(a=0;a<PW;a++){uint4 v=q[c*PW+a];if(v!=0xff000000)wpx[(y+c)*IW+x+a]=v==0xff00ff?0xfe00fe:v;} }
  { uint4 bg=dlx_mix(dlx_blue,0,150); int4 a,c; dressTurn+=6; if(out)dlx_look_drop();                                           /* its body may have got more parts since */
    if(dressAt>=0&&dlx_look_open(dressAt)&&dlx_look_draw(look,148,122,dressTurn&255,bg))for(c=0;c<122;c++)for(a=0;a<148;a++){ uint4 v=look[c*148+a]; wpx[(329+c)*IW+15+a]=v==0xff00ff?0xfe00fe:v; } if(out)dlx_look_drop(); }
  ((F2)IAT(0x5a7068))(dc,small); if(!out&&dressAt>=0)text(dc,"Click to call",15,434,163,451,0x25,0xffe27a); if(dressMsg[0])text(dc,dressMsg,15,330,163,360,0x11,0xffd0a0);
}
static void dressSay(const char *s){ int4 i; for(i=0;s[i]&&i<79;i++)dressMsg[i]=s[i]; dressMsg[i]=0; }
static int4 dressCall(void){ int4 id=dressId(0); if(!id||dressPet())return 0; if(dlx_pet_sprite(id)){dressSay("One moment...");return 1;} if(dlx_petz_out()>=8){dressSay("8 petz are out already");return 1;} dlx_pet_toggle(id); dressSay("On the way out..."); return 1; }
static int4 dressClick(int4 x,int4 y)                                  /* 1 = something happened */
{
  int4 k=dbtn(x,y),*p,i; It *t;
  if(k==0||k==1){ dressNext(k?1:-1); return 1; } if(k==4){ dressCall(); return 1; }
  if(k==2||k==3){ if(!(p=dressPet())){dressCall();return 1;} dressMsg[0]=0; offAll(p,~0u,0); if(k==3)for(i=2;i<9;i++){ int4 n=0,j,w; if(crand(100)>=(i==2||i==6||i==7?85:40))continue; for(j=0;j<nct;j++)n+=ct[j].cat==i; if(!n)continue; w=crand(n); for(j=0;j<nct;j++)if(ct[j].cat==i&&!w--){wear(p,ct+j);break;} } return 1; }
  if((k=cell(x,y))<0)return 0; if(!(p=dressPet())){dressCall();return 1;} t=ct+cshow[top*COLS+k]; dressMsg[0]=0;
  if(wears(p,t->file))offAll(p,0,t->file); else if(!wear(p,t))dressSay("That does not fit"); return 1;
}
