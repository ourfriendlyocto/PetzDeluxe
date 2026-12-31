#include "petz.h"
#include "deluxe_layers.h"
/* PETZ DELUXE - light.
   Only where the graphics card puts the scene together (deluxe_fps.c scene()): petz and toyz get the light of the place where they are
   (deluxe_layers.h: how much darker the room is there than by day), then lamps, fire, sun and moon shine on everything that is already
   there: a dot becomes brighter by a part of itself, so black stays black and the drawing stays what it is.
   All places are those of the game: 0..1023, the wide sides -448..1471. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F0)(void); typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4);
extern int4 __cdecl sub_463ff0(int4); extern void __cdecl PetzDelete(void*); extern int4 __cdecl Get_ShlGlobals(void); extern int4 dlx_w,dlx_h,dlx_pond_open,dlx_pond_sky; extern uint4 dlx_scene_hash;
extern int4 __thiscall CDataFile__SetInstData(int4*,char*,void*,uint4,uint4); extern bool __thiscall CDataFile__GetInstData(int4*,char*,void*,uint4,uint4,bool);
extern int4 __cdecl dlx_room_light(uint4,float,float,float*,uint4*); extern int dlx_gs_image(int,const uint4*,int,int,int); extern void dlx_gs_tint(float,float,float),dlx_gs_light(int,const float*,float,float,float,const float*,int);
#define TEX 476
#define F 256
static int4 want=-1; int4 __cdecl dlx_light_wanted(void){ if(want==-1){want=1;CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Lighting",&want,4,3,false);} return want; }
void __cdecl dlx_setlight(int4 on){ if(on==dlx_light_wanted())return; want=on; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Lighting",&want,4,3); }
static float wave(float t){ int4 n=(int4)t; if(t<0)n--; t=(t-n)*2-1; { float a=t<0?-t:t; t=-4*t*(1-a); a=t<0?-t:t; return t*(.775f+.225f*a); } }      /* sine, one turn for every 1 */
static float ramp(float x,float a,float b){ x=(x-a)/(b-a); return x<0?0:x>1?1:x*x*(3-2*x); }
static uint4 grey(float v){ int4 k=(int4)(v*255+.5f); if(k<0)k=0; if(k>255)k=255; return 0xff000000|k*0x10101u; }
/* four pictures: 0 a round light, 1 what a window throws on the floor, 2 the air between, 3 rays */
static int4 made; static int4 paint(void)
{
  uint4 *p=(uint4*)sub_463ff0(F*F*24); int4 x,y; if(!p)return 0;
  for(y=0;y<F;y++)for(x=0;x<F;x++){ float u=(x-127.5f)/126,v=(y-127.5f)/126,r=1-u*u-v*v,a=(x+.5f)/F,b=(y+.5f)/F,k; p[y*F*2+x]=grey(r>0?r*r:0);
    k=ramp(a,.03f,.13f)*ramp(1-a,.03f,.13f)*ramp(b,.03f,.16f)*ramp(1-b,.03f,.16f); { float m=a<.5f?.5f-a:a-.5f,n=b<.5f?.5f-b:b-.5f; k*=(.35f+.65f*ramp(m,.008f,.035f))*(.35f+.65f*ramp(n,.010f,.045f)); } p[y*F*2+F+x]=grey(k);
    p[(F+y)*F*2+x]=grey(ramp(a,.01f,.25f)*ramp(1-a,.01f,.25f)*ramp(b,0,.12f)*(1-ramp(b,.35f,.99f)));
    k=.5f+.25f*wave(a*3.0f)+.2f*wave(a*7.3f+.3f)+.12f*wave(a*13.1f+.7f); p[(F+y)*F*2+F+x]=grey((k<0?0:k)*ramp(a,.01f,.2f)*ramp(1-a,.01f,.2f)*(1-ramp(b,.15f,.98f))*ramp(b,0,.03f)); }
  /* 4: the light through the open side of the circus tent, a triangle like the opening, lying on the ground */
  for(y=0;y<F;y++)for(x=0;x<F*2;x++){ float a=(x+.5f)/F,b=(y+.5f)/F,t=(b-.04f)/.89f,s=.012f+.055f*(t<0?0:t),l=.022f+.954f*t,r=.936f+.040f*t; p[(F*2+y)*F*2+x]=grey(x>=F||t<0?0:ramp(a,l-s,l+s)*(1-ramp(a,r-s*.6f,r+s*.4f))*ramp(t,0,.03f)*(1-.55f*ramp(t,.1f,1))); }
  x=dlx_gs_image(TEX,p,F*2,F*2,F*3); PetzDelete(p); return x;
}
void dlx_light_lost(void){ made=0; }
static int4 on,kind,night,step; static uint4 day; static float now,GX,GY,amb[3],flash; 
#define NL 48
static struct { float x,y,rx,ry,c[3]; } L[NL]; static int4 nl;
static void set(float *c,float r,float g,float b,float k){ c[0]=r*k;c[1]=g*k;c[2]=b*k; }
static void glow(float x,float y,float rx,float ry,float r,float g,float b,float k){ k/=1+.30f*nl; if(nl<NL&&k>.004f){ L[nl].x=x;L[nl].y=y;L[nl].rx=rx;L[nl].ry=ry;set(L[nl].c,r,g,b,k);nl++; } }
static void spot(float x,float y,float rx,float ry,float r,float g,float b,float k){ if(nl<NL){ L[nl].x=x;L[nl].y=y;L[nl].rx=rx;L[nl].ry=ry;set(L[nl].c,r,g,b,k);nl++; } }          /* as strong as asked, whatever else shines */
static void rect(int4 pic,float x0,float y0,float x1,float y1,float x2,float y2,float x3,float y3,const float *c,int4 how)
{ float q[8]={x0+GX,y0+GY,x1+GX,y1+GY,x2+GX,y2+GY,x3+GX,y3+GY}; dlx_gs_light(TEX,q,(pic&1)*F,(pic>>1)*F,F,c,how); }
static void whole(const float *c,int4 how){ float q[8]={0,0,(float)dlx_w,0,0,(float)dlx_h,(float)dlx_w,(float)dlx_h}; dlx_gs_light(TEX,q,127,127,0,c,how); }
/* a fire is never still: slow and quick unrest, another for each n */
static float fire(int4 n){ float t=now+n*7.31f; return .86f+.07f*wave(t*1.13f)+.05f*wave(t*2.71f+.4f)+.04f*wave(t*4.3f+.1f*wave(t*.7f)); }
static void hour(int4 *h,int4 *m){ int2 t[8]; ((F1)((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"GetLocalTime"))((int4)t); *h=t[4];*m=t[5]; }
/* night in the world, wherever it is */
int4 __cdecl dlx_is_night(void){ extern int4 __cdecl dlx_world_night(void); int4 h,m,mode=*(int4*)(Get_ShlGlobals()+0x4fc); if(mode!=2)return mode==3||mode==1&&dlx_world_night(); hour(&h,&m); return h<6||h>17; }
/* once for every frame, before the things: which room, what time */
extern void __cdecl dlx_hd_sky(int4); extern int4 __cdecl dlx_hd_wanted(void);
int4 __cdecl dlx_light_begin(float gx,float gy)
{
  float c[3]; int4 h,m,mode,out; uint4 t; on=0; nl=0; if(!dlx_light_wanted()||!made&&!(made=paint())){ dlx_hd_sky(0); return 0; }
  t=((F0)IAT(0x5a71f4))(); now=(t%3600000u)/1000.f; GX=gx;GY=gy; on=1; kind=dlx_room_light(dlx_scene_hash,512,500,c,&day); amb[0]=amb[1]=amb[2]=1; flash=0;
  mode=*(int4*)(Get_ShlGlobals()+0x4fc); hour(&h,&m); if(dlx_pond_open==1||dlx_pond_open==2)day=dlx_pond_open; { extern int4 __cdecl dlx_world_minute(void); int4 t=dlx_world_minute(); if(t>=0){h=t/60;m=t%60;} } night=day<4&&dlx_pond_open?mode==3||(mode==1||mode==2)&&(h<6||h>17):kind==1||day==H_FANTASYCASTLEN;
  out=day==1||day==2||day==H_BACKYARD||day==H_BEACH||day==H_SOUTHSEAS||day==H_ADOPTIONCENTER||day==H_SNOWSCENE||day==H_WILDWEST;
  if(day==1||day==2)dlx_hd_sky(!night?0:dlx_pond_sky<2?1:2);
  if(day==1||day==2){ int4 k=dlx_pond_sky; if(night)set(amb,.40f,.47f,.76f,1); if(k==3||k==4||k==2)set(amb,amb[0]*.84f,amb[1]*.87f,amb[2]*.92f,1); if(k==5)set(amb,amb[0]*.66f,amb[1]*.70f,amb[2]*.80f,1); }
  if(out&&day!=1&&day!=2){ extern int4 __cdecl dlx_falls(void); int4 k=dlx_falls(); if(k==3)set(amb,.90f,.93f,.97f,1); if(k==5)set(amb,.74f,.78f,.87f,1); }
  if(out&&!night&&kind==0&&(mode==1||mode==2)){ float a=h*60+m,k=ramp(a,960,1065)+1-ramp(a,365,450); if(k>0)set(amb,amb[0],amb[1]*(1-.13f*k),amb[2]*(1-.30f*k),1); }     /* the sun is low: before 7:30, after 16:00 */
  { extern float __cdecl dlx_flash(void); flash=dlx_flash()*(out?.95f:day==H_FAMILYROOM||day==H_KITCHEN||day==H_SALON||day==H_NURSERY||day==H_ASIANTEMPLE||day==H_HAUNTEDMANSION?.38f:.12f); }      /* lightning (deluxe_world.c) */
  return 1;
}
static float h2(const int4 *r){ return (r[3]-r[1])*.2f; }
static int4 has(const char *s,const char *w){ for(;*s;s++){ const char *a=s,*b=w; while(*b&&(*a|32)==(*b|32)){a++;b++;} if(!*b)return 1; } return 0; }
/* a thing of the room, r = where it is (game places) */
void __cdecl dlx_light_thing(int4 *s,const int4 *r)
{
  int4 id=*(int2*)((char*)s+0x3694); const char *f=(char*)s+0x3896; float x=(r[0]+r[2])*.5f,y=(r[1]+r[3])*.5f,w=(float)(r[2]-r[0]),d=night?1.f:.30f; if(!on||r[0]>=r[2])return;
  if(id==1019&&day==H_FAMILYROOM&&*((char*)s+0x3c70)){ float k=fire(0); glow(528,300,430,330,1,.50f,.16f,(night?.62f:.30f)*k); glow(528,285,130,110,1,.55f,.2f,.35f*k); return; }
  if(day==H_HAUNTEDMANSION&&r[2]-r[0]>150&&r[3]-r[1]>100&&r[1]>330&&s[0xedb]==-50000&&*((char*)s+0x3c64)==1){                      /* a tile that Mr. Bonez or a pet lights up */
    static const int2 T[6][5]={{398,420,60,130,255},{618,420,60,245,80},{120,530,235,60,225},{902,530,255,230,50},{346,690,255,60,50},{674,690,255,150,45}}; int4 i; float k=.90f+.10f*wave(now*1.1f);
    for(i=0;i<6;i++)if(x-T[i][0]<80&&T[i][0]-x<80&&y-T[i][1]<70&&T[i][1]-y<70){ float a=T[i][2]/255.f,b=T[i][3]/255.f,c=T[i][4]/255.f; spot(x,y,w*.75f,(r[3]-r[1])*.85f,a,b,c,1.0f*k); spot(x,y,w*.36f,(r[3]-r[1])*.36f,a*.5f+.5f,b*.5f+.5f,c*.5f+.5f,.8f*k); } return; }
  if(!has(f,"Toyz\\"))return;
  if(has(f,"Night Light")){ if(s[0xedb]<-30000)glow(x,y,240,200,1,.84f,.50f,.50f*d); }          /* only in the socket: there it hangs behind everything */
  else if(has(f,"Jack O"))glow(x,y+h2(r),240,190,1,.52f,.14f,.75f*d*fire(id));
  else if(has(f,"Xmas Tree")){ float a=.5f+.5f*wave(now*.22f); glow(x,y,w*.5f+130,(r[3]-r[1])*.5f+90,1,.35f+.35f*a,.30f+.25f*(1-a),.50f*d); }
}
/* the light for a thing at x,y; later = it is drawn after the lamps: they have to be in it already */
void __cdecl dlx_light_at(float x,float y,int4 later)
{
  float c[3]; uint4 q; int4 i,k; if(!on){dlx_gs_tint(1,1,1);return;} dlx_room_light(dlx_scene_hash,x,y,c,&q); if(day<4&&dlx_pond_open)c[0]=c[1]=c[2]=1; if(day==H_FANTASYCASTLEN)set(c,.86f,.86f,.98f,1);
  if(later){ for(i=0;i<nl;i++){ float u=(x-L[i].x)/L[i].rx,v=(y-L[i].y)/L[i].ry,r=1-u*u-v*v; if(r>0)for(k=0;k<3;k++)c[k]*=1+L[i].c[k]*r*r; } for(k=0;k<3;k++)c[k]*=amb[k]*(1+flash); }
  dlx_gs_tint(c[0],c[1],c[2]);
}
void __cdecl dlx_light_none(void){ dlx_gs_tint(1,1,1); }
/* window: where it is, where its light falls on the floor (left, top, width, height, how far the lower edge is moved) */
static void window_(float wx0,float wy0,float wx1,float wy1,float x,float y,float w,float h,float s,float k)
{
  float c[3]; if(kind==2||day==H_HAUNTEDMANSION&&0)return; if(night||day==H_HAUNTEDMANSION)set(c,.40f,.56f,1,.34f*k); else set(c,1,.84f,.52f,.34f*k*(.94f+.06f*wave(now*.045f)));
  rect(1,x,y,x+w,y,x+s,y+h,x+w+s,y+h,c,0); set(c,c[0],c[1],c[2],.42f); rect(2,wx0,wy0,wx1,wy1*0+wy0,x+s*.5f,y+h*.6f,x+w+s*.5f,y+h*.6f,c,0);
}
static void rays(float x,float w,float s,float k){ float c[3]; set(c,1,.95f,.70f,k*(.85f+.15f*wave(now*.06f))); rect(3,x,-20,x+w,-20,x+s,620,x+w*1.5f+s,620,c,0); set(c,1,.95f,.70f,k*.7f*(.8f+.2f*wave(now*.041f+.4f))); rect(3,x+w*.35f,-20,x+w*1.1f,-20,x+w*.4f+s,560,x+w*1.6f+s,560,c,0); }
static void flies(int4 n,float y0,float y1)                             /* fireflies: each has its own way and its own pause */
{ int4 i; for(i=0;i<n;i++){ float p=i*.6180f,x=-380+(float)((i*733)%1780)+90*wave(now*.031f+p)+34*wave(now*.083f+p*3),y=y0+(y1-y0)*(float)((i*377)%100)/100+30*wave(now*.047f+p*5)+10*wave(now*.13f+p),k=wave(now*(.14f+.013f*(i%5))+p*7),c[3]; if(k<=0)continue;
    set(c,.80f,1,.32f,.85f*k); rect(0,x-5,y-5,x+5,y-5,x-5,y+5,x+5,y+5,c,1); set(c,.55f,.80f,.20f,.24f*k); rect(0,x-30,y-26,x+30,y-26,x-30,y+26,x+30,y+26,c,1); } }
/* the lamps themselves, over everything that is in the list so far */
void __cdecl dlx_light_shine(void)
{
  int4 i; if(!on)return; if(amb[0]!=1||amb[1]!=1||amb[2]!=1)whole(amb,2);
  switch(day){
  case H_KITCHEN: window_(385,0,655,136,340,470,270,170,-70,1); break;
  case H_FAMILYROOM: window_(850,45,1060,190,690,455,260,160,-120,1); break;
  case H_NURSERY: window_(385,45,650,195,330,520,280,140,-70,1); glow(950,130,330,300,1,.76f,.42f,night?.75f:.12f); break;
  case H_SALON: window_(315,50,480,170,470,490,200,140,70,1); break;
  case H_ARABIA: window_(365,10,460,170,430,500,200,130,50,1); break;
  case H_ASIANTEMPLE: window_(330,185,670,275,330,480,330,190,-40,.9f); break;
  case H_HAUNTEDMANSION: { window_(215,35,360,235,250,470,210,150,70,1.1f);
} break;
  case H_FANTASYCASTLEN: { static const int2 X[8]={-358,-112,-68,178,806,1048,1092,1332}; for(i=0;i<8;i++)glow(X[i],205,190,230,1,.62f,.26f,.42f*fire(i)); } break;
  case H_CIRCUS: { float c[3]; if(night)set(c,.40f,.56f,1,.60f); else set(c,1,.86f,.58f,.46f*(.95f+.05f*wave(now*.045f))); rect(4,-430,312,240,312,-430,570,240,570,c,0); } break;    /* the open side of the tent */
  case H_SNOWSCENE: if(night)glow(690,205,130,80,1,.68f,.30f,.9f*(.93f+.07f*fire(3))); break;
  case H_BEACH: if(night){ glow(706,125,70,48,1,.75f,.35f,.8f); } break;
  case H_ADOPTIONCENTER: if(night){ glow(372,300,210,130,1,.82f,.5f,.35f); flies(6,330,640); } break;
  case H_BACKYARD: if(night)flies(9,300,640); else if(kind==0)rays(560,420,-330,.24f); break;
  case 1: case 2: if(night){ float c[3]; if(dlx_pond_sky<2&&dlx_hd_wanted()){ spot(842,59,21,21,.95f,.93f,.80f,.55f); spot(842,59,85,70,.55f,.66f,1,.20f); } set(c,.55f,.70f,1,.50f); rect(0,330,day==1?470:380,700,day==1?470:380,330,day==1?790:560,700,day==1?790:560,c,0); if(dlx_pond_sky<3)flies(14,230,day==1?520:720); } else if(dlx_pond_sky<2)rays(120,460,-330,.22f); break;
  }
  for(i=0;i<nl;i++)rect(0,L[i].x-L[i].rx,L[i].y-L[i].ry,L[i].x+L[i].rx,L[i].y-L[i].ry,L[i].x-L[i].rx,L[i].y+L[i].ry,L[i].x+L[i].rx,L[i].y+L[i].ry,L[i].c,0);
  if(flash>0){ float c[3]; set(c,.85f,.92f,1,flash); whole(c,0); }
}
