#include "petz.h"
/* PETZ DELUXE - the pet under the mouse in the list as a live model.
   Its file is loaded into a copy of its own and a model is built from that, the same steps as for a pet that comes through
   the door, but without a sprite: the real pet, its file and its brain are never touched.  XBallz::Snapshot draws it. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4);
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
#define INFO(i) (*(int4*)A(0x66aa00)+(i)*0x430)
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl sub_463ff0(int4 n); extern void __cdecl PetzDelete(void *p);
extern int4 __thiscall PetzInfo__ctor(int4 *this); extern void __thiscall PetzInfo__dtor(int4 *this);
extern bool __cdecl PetzInfo__LoadAnAdoptedPet(char *a1, int4 *a2, int4 *a3, int4 *a4, uint4 a5);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2); extern int4 __cdecl dlx_pet_sprite(int4 id);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern int4 __thiscall XBallz__ctor(int4 *this, int4 *a1); extern void __thiscall XBallz__InitBallz(int4 *this, char *a1, int4 *a2, char *a3);
extern void __thiscall XBallz__ReloadLinezFile(int4 *this, int4 *a1); extern void __thiscall XBallz__LoadChangedColors(int4 *this, int4 *a1);
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1); extern int4 __thiscall XBallz__Snapshot(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5, int4 *a6);
extern void __thiscall LnzInfo__Init(int4 *this, int4 *a1); extern void __thiscall LnzInfo__Load(int4 *this, int4 *a1, char *a2, uint4 a3); extern bool __thiscall LnzInfo__LoadClothes(int4 *this);
extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
extern void __thiscall Linez__Average(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall BallState__ctor(int4 *this, int4 *a1); extern void __thiscall BallState__dtor(int4 *this);

static struct { int4 id,live,*info,*ballz,*lib,state[0x4d],size,fat; } M;
static int4 fake[0x1400];                                             /* stands where the loader expects the pet's sprite */

void __cdecl dlx_look_drop(void)
{
  if(!M.id)return; if(M.ballz)BallState__dtor(M.state);
  if(M.info){ PetzInfo__dtor(M.info); PetzDelete(M.info); }           /* takes the model with it */
  if(M.lib)((int4(__attribute__((thiscall))*)(int4*,int4))VT(M.lib,0))(M.lib,1);
  M.id=M.live=0;M.info=M.ballz=M.lib=0;
}
/* the breed's body file is named inside the breed: the first text that ends in .lnz */
static char *lnzname(int4 mod)
{
  char *p=(char*)mod,*q; int4 n=*(int4*)(mod+*(int4*)(mod+0x3c)+0x50),sec=mod+*(int4*)(mod+0x3c)+0x18+*(uint2*)(mod+*(int4*)(mod+0x3c)+0x14),k,i,c=*(uint2*)(mod+*(int4*)(mod+0x3c)+6);
  char *best=0;
  for(k=0;k<c;k++,sec+=40){
    if(*(int4*)sec==0x7273722e)continue;                             /* .rsrc */
    p=(char*)mod+*(int4*)(sec+12); n=*(int4*)(sec+8);
    for(i=4;i+5<n;i++)if(p[i]=='.'&&(p[i+1]|32)=='l'&&(p[i+2]|32)=='n'&&(p[i+3]|32)=='z'&&!p[i+4]){
      for(q=p+i;q>p&&(uint1)q[-1]>=32&&(uint1)q[-1]<127&&p+i-q<200;q--); if(*q!='\\')continue;
      { char *m=p+i-6; if(m>q&&(m[0]|32)=='m'&&(m[1]|32)=='a'&&(m[2]|32)=='s'&&(m[3]|32)=='t')continue; }        /* catmaster, dogmaster */
      return q; } }
  return best;
}
int4 dlx_look_saved;                                                  /* 1 = as it is saved, standing still, even if it is out */
int4 __cdecl dlx_look_open(int4 i)                                    /* i = place in the list of petz; 1 = there is a model */
{
  char path[300]; int4 li[0x10c],mod,*info,*l,age,ju,old,dog,k; char *lnz; int4 id=*(int2*)INFO(i);
  int4 sp=dlx_look_saved?0:dlx_pet_sprite(id);
  if(M.id==id&&M.live==sp)return M.ballz!=0; dlx_look_drop(); M.id=id; M.live=sp;
  if(sp){                                                             /* it is out: its own model, as it looks right now */
    if(!(M.ballz=*(int4**)(sp+0x3080)))return 0; l=*(int4**)(sp+0x4b64); BallState__ctor(M.state,l+0x44f0/4); M.size=l[0x12d10/4]; M.fat=l[0x12d14/4]; return 1; }
  ((int4(__cdecl*)(int4,int4,int4))IAT(0x5a7324))((int4)path,A(0x64a188),INFO(i)+2);
  info=(int4*)sub_463ff0(0x5bc88); if(!info)return 0; PetzInfo__ctor(info); M.info=info; LoadInfo__ctor(li,-1,(char*)0);
  if(!PetzInfo__LoadAnAdoptedPet(path,li,info,0,0))return 0;
  mod=CShlGlobals__LoadAndCheckLibrary((int4*)Get_ShlGlobals(),(char*)INFO(i)+0x202,0,-1,-1); if(!mod||!(lnz=lnzname(mod)))return 0;
  l=(int4*)((int4(__cdecl*)(int4,int4))IAT(0x5a73fc))(0x1c,1); if(!l)return 0;
  l[0]=A(0x5a896c);l[1]=A(0x5a895c);l[2]=l[3]=(int4)(l+1);l[4]=mod;l[5]=l[6]=0; M.lib=l;
  for(k=0;k<0x1400;k++)fake[k]=0; fake[1]=(int4)l; fake[0x12d9]=(int4)info;
  LnzInfo__Init(info+0x1414/4,fake);
  M.ballz=(int4*)sub_463ff0(0xb220); if(!M.ballz)return 0; XBallz__ctor(M.ballz,l); fake[0xc20]=(int4)M.ballz;
  dog=*(int4*)(INFO(i)+0x310)==1;
  XBallz__InitBallz(M.ballz,(char*)A(dog?0x64928c:0x64927c),info+0x1414/4,(char*)A(dog?0x649af8:0x649af4));
  LnzInfo__Load(info+0x1414/4,fake,lnz,info[0x4c/4]);
  if((uint4)li[0x318/4]>0x4d3)LnzInfo__LoadClothes(info+0x1414/4);
  l=(int4*)(info[0x9b0/4]+0x160); age=((int4(__attribute__((thiscall))*)(int4*))VT(l,0xc))(l); ju=PetzInfo__GetJuvenileAge();
  old=age<ju?0:(age-ju)*100/(100-ju);
  Linez__Average(info+0x1414/4,info+0x1f688/4,info+0x3d8fc/4,100-old);
  XBallz__ReloadLinezFile(M.ballz,info+0x1414/4); XBallz__LoadChangedColors(M.ballz,info+0x9c0/4);
  BallState__ctor(M.state,info+0x44f0/4);
  M.size=info[0x12d10/4]; M.fat=info[0x12d14/4];
  return 1;
}
/* a grown animal of a breed, as its body file describes it (the adoption screen); a = breeds + i*0x430 */
int4 __cdecl dlx_look_breed(int4 b,int4 sex,uint4 *px,int4 w,int4 h,int4 turn,uint4 back)
{
  int4 mod,*info,*l,dog=*(int4*)(b+0x310)==1,k; char *lnz; dlx_look_drop(); M.id=-8; M.live=0;
  mod=CShlGlobals__LoadAndCheckLibrary((int4*)Get_ShlGlobals(),(char*)b+0x202,0,-1,-1); if(!mod||!(lnz=lnzname(mod)))goto no;
  info=(int4*)sub_463ff0(0x5bc88); if(!info)goto no; PetzInfo__ctor(info); M.info=info;
  l=(int4*)((int4(__cdecl*)(int4,int4))IAT(0x5a73fc))(0x1c,1); if(!l)goto no;
  l[0]=A(0x5a896c);l[1]=A(0x5a895c);l[2]=l[3]=(int4)(l+1);l[4]=mod;l[5]=l[6]=0; M.lib=l;
  for(k=0;k<0x1400;k++)fake[k]=0; fake[1]=(int4)l; fake[0x12d9]=(int4)info;
  LnzInfo__Init(info+0x1414/4,fake);
  M.ballz=(int4*)sub_463ff0(0xb220); if(!M.ballz)goto no; XBallz__ctor(M.ballz,l); fake[0xc20]=(int4)M.ballz;
  XBallz__InitBallz(M.ballz,(char*)A(dog?0x64928c:0x64927c),info+0x1414/4,(char*)A(dog?0x649af8:0x649af4));
  LnzInfo__Load(info+0x1414/4,fake,lnz,sex);
  Linez__Average(info+0x1414/4,info+0x1f688/4,info+0x3d8fc/4,0);
  XBallz__ReloadLinezFile(M.ballz,info+0x1414/4);
  BallState__ctor(M.state,info+0x44f0/4); M.size=info[0x12d10/4]; M.fat=info[0x12d14/4];
  k=dlx_look_draw(px,w,h,turn,back); dlx_look_drop(); return k;
no: dlx_look_drop(); return 0;
}
/* draws it into w x h dots (0x00RRGGBB); turn = 0..255 */
int4 __cdecl dlx_look_draw(uint4 *px,int4 w,int4 h,int4 turn,uint4 back)
{
  int4 *s=M.state,r[4],d[4]={0,0,w,h},mem,x,y,i,mw,mh,W=(w+3)&~3,a0; float4 f,g; uint1 *b;
  if(!M.id||!M.ballz)return 0;
  a0=s[0x10]; s[0x10]=(int1)turn; s[5]=M.size; s[15]=M.fat;
  /* the size is measured once around, so that it does not jump while it turns */
  mw=mh=1; for(i=0;i<256;i+=32){ s[0x10]=(int1)i; XBallz__GetCartesianCoordinates(M.ballz,s); if(s[0x43]-s[0x41]>mw)mw=s[0x43]-s[0x41]; if(s[0x44]-s[0x42]>mh)mh=s[0x44]-s[0x42]; }
  f=(float4)(w-6)/mw; g=(float4)(h-6)/mh; if(g<f)f=g;
  s[0x10]=(int1)turn; s[5]=(int4)(M.size*f); s[15]=(int4)(M.fat*f);
  XBallz__GetCartesianCoordinates(M.ballz,s);
  r[0]=(s[0x41]+s[0x43])/2-w/2; r[1]=(s[0x42]+s[0x44])/2-h/2; r[2]=r[0]+w; r[3]=r[1]+h;
  *(char*)((char*)M.ballz+0x78e8)=1;
  d[0]=s[0x41];d[1]=s[0x42];d[2]=s[0x43];d[3]=s[0x44]; mem=XBallz__Snapshot(M.ballz,s,d,r,4,0,0); s[0x10]=a0; if(!mem)return 0;
  b=(uint1*)((F1)IAT(0x5a71b4))(mem); 
  { int4 *hd=(int4*)b,bw=hd[1],bh=hd[2],bits=*(uint2*)(b+14),up=bh>0,pal=bits==8?256*4:0,st; uint1 c0=*(uint1*)A(0x662ce8),c1=*(uint1*)A(0x662ce9),c2=*(uint1*)A(0x662cea);
    if(bh<0)bh=-bh; st=(bw*bits/8+3)&~3;
    for(y=0;y<h;y++)for(x=0;x<w;x++){ uint4 c=back; if(x<bw&&y<bh&&bits==24){ uint1 *q=b+hd[0]+pal+(up?bh-1-y:y)*st+x*3; if(q[0]!=c0||q[1]!=c1||q[2]!=c2)c=q[0]|q[1]<<8|q[2]<<16; } px[y*w+x]=c; } }
  ((F1)IAT(0x5a71ac))(mem); ((F1)IAT(0x5a71d0))(mem); (void)W;
  return 1;
}
/* only the head, n x n dots: drawn four times as big and made smaller */
extern void __thiscall XBallz__GetHeadRectBounds(int4 *this,int4 *a1,int4 *a2,int4 *a3); int4 dlx_head_turn=40;
int4 __cdecl dlx_look_head(int4 sp,uint4 *px,int4 n,uint4 back)
{
  static uint4 *big; int4 *l,*s=M.state,hr[4],org[2],k,x,y,m=n*4,q,mem,d[4],r[4],a0; uint1 *b; float f; dlx_look_drop(); if(!sp||!(M.ballz=*(int4**)(sp+0x3080)))return 0; M.id=-7; M.live=sp; l=*(int4**)(sp+0x4b64); BallState__ctor(M.state,l+0x44f0/4); M.size=l[0x12d10/4]; M.fat=l[0x12d14/4];
  if(!big)big=(uint4*)sub_463ff0(m*m*4); if(!big){dlx_look_drop();return 0;}
  a0=s[0x10]; s[0x10]=(int1)dlx_head_turn; s[5]=M.size; s[15]=M.fat; org[0]=org[1]=0; XBallz__GetHeadRectBounds(M.ballz,org,hr,s); q=hr[2]-hr[0]; if(hr[3]-hr[1]>q)q=hr[3]-hr[1]; if(q<4){dlx_look_drop();return 0;}
  f=(float)(m*9/10)/q; if(f>12)f=12; s[5]=(int4)(M.size*f); s[15]=(int4)(M.fat*f); XBallz__GetHeadRectBounds(M.ballz,org,hr,s);
  { int4 bx=s[0x41],by=s[0x42];     /* measured from the corner of the whole animal */ r[0]=(hr[0]+hr[2])/2+bx-m/2; r[1]=(hr[1]+hr[3])/2+by-m/2; } r[2]=r[0]+m;r[3]=r[1]+m;
  *(char*)((char*)M.ballz+0x78e8)=1; d[0]=s[0x41];d[1]=s[0x42];d[2]=s[0x43];d[3]=s[0x44]; mem=XBallz__Snapshot(M.ballz,s,d,r,4,0,0); s[0x10]=a0; if(!mem){dlx_look_drop();return 0;}
  b=(uint1*)((F1)IAT(0x5a71b4))(mem);
  { int4 *hd=(int4*)b,bw=hd[1],bh=hd[2],bits=*(uint2*)(b+14),up=bh>0,st; uint1 c0=*(uint1*)A(0x662ce8),c1=*(uint1*)A(0x662ce9),c2=*(uint1*)A(0x662cea); if(bh<0)bh=-bh; st=(bw*bits/8+3)&~3;
    for(y=0;y<m;y++)for(x=0;x<m;x++){ uint4 c=back; if(x<bw&&y<bh&&bits==24){ uint1 *t=b+hd[0]+(up?bh-1-y:y)*st+x*3; if(t[0]!=c0||t[1]!=c1||t[2]!=c2)c=t[0]|t[1]<<8|t[2]<<16; } big[y*m+x]=c; } }
  ((F1)IAT(0x5a71ac))(mem); ((F1)IAT(0x5a71d0))(mem); dlx_look_drop();
  for(y=0;y<n;y++)for(x=0;x<n;x++){ int4 u=0,v=0,w=0; for(k=0;k<16;k++){ uint4 c=big[(y*4+(k>>2))*m+x*4+(k&3)]; u+=c>>16&255;v+=c>>8&255;w+=c&255; } px[y*n+x]=(uint4)(u>>4)<<16|(v>>4)<<8|w>>4; } return 1;
}
/* any pet that is out, as it looks (the pictures of the guests in Settings were made with this) */
int4 __cdecl dlx_look_sprite(int4 sp,uint4 *px,int4 w,int4 h,int4 turn,uint4 back)
{ int4 *l,r; dlx_look_drop(); if(!(M.ballz=*(int4**)(sp+0x3080)))return 0; M.id=-7; M.live=sp; l=*(int4**)(sp+0x4b64); BallState__ctor(M.state,l+0x44f0/4); M.size=l[0x12d10/4]; M.fat=l[0x12d14/4]; r=dlx_look_draw(px,w,h,turn,back); dlx_look_drop(); return r; }

/* where does it look?  The model that is open is turned until both eyes are equally near, on the side of the one who looks at it */
static int4 front(int4 i)
{ int4 *s=M.state,dog=*(int4*)(INFO(i)+0x310)==1,a=dog?38:27,e=dog?14:28,c=dog?52:24,best=1<<30,at=64,t,was=s[0x10]; s[5]=M.size*4; s[15]=M.fat*4;
  for(t=0;t<256;t+=2){ int2 *v; int4 d; s[0x10]=(int1)t; v=(int2*)((int4*)XBallz__GetCartesianCoordinates(M.ballz,s))[0x151]; d=v[a*5+2]-v[e*5+2]; if(d<0)d=-d; if(v[a*5+2]+v[e*5+2]>2*v[c*5+2])d+=100000; if(d<best){best=d;at=t;} }
  s[0x10]=was; return at; }
/* all of it from the front, as it is saved (the phone's home screen) */
int4 __cdecl dlx_look_front(int4 i,uint4 *px,int4 w,int4 h,uint4 back)
{ int4 ok; dlx_look_drop(); dlx_look_saved=1; ok=dlx_look_open(i); dlx_look_saved=0; if(ok)ok=dlx_look_draw(px,w,h,front(i),back); dlx_look_drop(); return ok; }
/* the head of pet i of the list from the front, as it is saved: n x n dots 0xAARRGGBB, see-through around it */
int4 dlx_face_turn=0,dlx_face_tilt=0;
int4 __cdecl dlx_look_face(int4 i,uint4 *px,int4 n)
{
  float co=1,si=0;
  static uint4 *big; int4 *s=M.state,hr[4],org[2]={0,0},k,x,y,m=n*4,q,mem=0,d[4],r[4],ok; uint1 *b; float f; dlx_look_drop(); dlx_look_saved=1; ok=dlx_look_open(i); dlx_look_saved=0; if(!ok){dlx_look_drop();return 0;}
  if(!big)big=(uint4*)sub_463ff0(m*m*4); if(!big){dlx_look_drop();return 0;}
  { int4 dog=*(int4*)(INFO(i)+0x310)==1,a=dog?38:27,e=dog?14:28,at=front(i);
    s[0x10]=(int1)(at+dlx_face_turn);
    { int2 *v=(int2*)((int4*)XBallz__GetCartesianCoordinates(M.ballz,s))[0x151]; float X=v[a*5]-v[e*5],Y=v[a*5+1]-v[e*5+1],l; if(X<0){X=-X;Y=-Y;} l=X+(Y<0?-Y:Y); if(l>1){ float q=X*X+Y*Y; for(k=0;k<9;k++)l=(l+q/l)*.5f; co=X/l;si=Y/l; if(co<.75f){co=1;si=0;} } } }
  /* nothing but the head: every other ball is left out (this copy is thrown away afterwards) */
  { int4 *b=M.ballz,l=b[0x61],n=b[0x54]+b[0x430]; for(k=0;k<n;k++)if(!*(char*)(*(int4*)(l+0x74+k*4)*8+A(0x5aaa9c)))*(char*)(l+0x35cc+k)=1; }
  s[5]=M.size; s[15]=M.fat; XBallz__GetHeadRectBounds(M.ballz,org,hr,s); q=hr[2]-hr[0]; if(hr[3]-hr[1]>q)q=hr[3]-hr[1]; if(q<4){dlx_look_drop();return 0;}
  f=(float)(m*37/40)/q; if(f>12)f=12; s[5]=(int4)(M.size*f); s[15]=(int4)(M.fat*f); XBallz__GetHeadRectBounds(M.ballz,org,hr,s);
  r[0]=(hr[0]+hr[2])/2+s[0x41]-m/2; r[1]=(hr[1]+hr[3])/2+s[0x42]-m/2; r[2]=r[0]+m;r[3]=r[1]+m;
  *(char*)((char*)M.ballz+0x78e8)=1; d[0]=s[0x41];d[1]=s[0x42];d[2]=s[0x43];d[3]=s[0x44]; mem=XBallz__Snapshot(M.ballz,s,d,r,4,0,0); if(!mem){dlx_look_drop();return 0;}
  b=(uint1*)((F1)IAT(0x5a71b4))(mem);
  { int4 *hd=(int4*)b,bw=hd[1],bh=hd[2],bits=*(uint2*)(b+14),up=bh>0,st; uint1 c0=*(uint1*)A(0x662ce8),c1=*(uint1*)A(0x662ce9),c2=*(uint1*)A(0x662cea); if(bh<0)bh=-bh; st=(bw*bits/8+3)&~3;
    for(y=0;y<m;y++)for(x=0;x<m;x++){ uint4 c=0; if(x<bw&&y<bh&&bits==24){ uint1 *t=b+hd[0]+(up?bh-1-y:y)*st+x*3; if(t[0]!=c0||t[1]!=c1||t[2]!=c2)c=t[0]|t[1]<<8|t[2]<<16|0xff000000; } big[y*m+x]=c; } }
  ((F1)IAT(0x5a71ac))(mem); ((F1)IAT(0x5a71d0))(mem); dlx_look_drop();
  /* the head is held upright: the eyes on a level */
  for(y=0;y<n;y++)for(x=0;x<n;x++){ int4 u=0,v=0,w=0,a=0; for(k=0;k<16;k++){ float X=x*4+(k&3)-m/2+.5f,Y=y*4+(k>>2)-m/2+.5f; int4 bx=(int4)(X*co-Y*si+m/2),by=(int4)(X*si+Y*co+m/2); uint4 c=bx<0||by<0||bx>=m||by>=m?0:big[by*m+bx]; if(!(c>>24))continue; a++; u+=c>>16&255;v+=c>>8&255;w+=c&255; } px[y*n+x]=a?(uint4)(a*255/16)<<24|(uint4)(u/a)<<16|(uint4)(v/a)<<8|(uint4)(w/a):0; }
  return 1;
}
