#include "petz.h"
/* PETZ DELUXE - rooms in HD.
   Night and rain have no picture of their own: they are the day's picture in another light (relight), plus <number>_l.jpg with the few
   fields that show something else (stars, the window).
   Resource\HD\<number>.jpg is the whole room, sides too, 3840x1536: two dots for every dot of the game's picture.  The number is the one of
   Resource\Wide.  The game goes on working with its own picture (doors, floor, photos, everything); only the graphics card gets the big
   one.  Where the game has painted something of its own into the background (things that never move, the glow of a lamp...) its dots are
   not those of the room any more: there they are made twice as big like the toyz (deluxe_sharp.c). */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4);
#define W0 1920
#define H0 768
#define TILE 48
#define EDGE 8
#include "deluxe_layers.h"
extern void __cdecl PetzDelete(void*); extern int4 __cdecl sub_463ff0(int4); extern void __cdecl dlx_note(const char*,int4); extern int4 __cdecl dlx_picture_px(char*,uint4*,int4,int4);
extern int4 __thiscall CDataFile__SetInstData(int4*,char*,void*,uint4,uint4); extern bool __thiscall CDataFile__GetInstData(int4*,char*,void*,uint4,uint4,bool);
extern void dlx_sharp(const uint4*,int,int,int,int,uint4*,void*); extern int dlx_sharp_need(int,int,int); extern int dlx_gs_hback(const uint4*,int,int,int,int,int,int,int);
static uint4 *hp; static uint1 *ref; static int4 have,want=-1; int4 dlx_hd_fresh; static int4 ispond;
int4 __cdecl dlx_hd_wanted(void){ if(want==-1){want=1;CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe HD Rooms",&want,4,3,false);} return want; }
void __cdecl dlx_sethd(int4 on){ if(on==dlx_hd_wanted())return; want=on; dlx_hd_fresh=1; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe HD Rooms",&want,4,3); }
int4 __cdecl dlx_hd_room(void){ return have&&dlx_hd_wanted(); }
void __cdecl dlx_hd_close(void){ have=0; dlx_hd_fresh=1; }
static int4 load(const char *name,const char *end,uint4 *o)
{
  char p[600]; const char *s; int4 n=((F3)((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"GetModuleFileNameA"))(0,(int4)p,500); while(n>0&&p[n-1]!='\\')n--;
  for(s="Resource\\HD\\";*s;)p[n++]=*s++; while(*name)p[n++]=*name++; while(*end)p[n++]=*end++; p[n]=0; return o&&dlx_picture_px(p,o,W0*2,H0*2);
}
static char *hexa(uint4 h){ static char o[12]; int4 i,n=0; for(i=28;i>=0;i-=4)o[n++]="0123456789abcdef"[h>>i&15]; o[n]=0; return o; }
/* three times the middle of 7: next to a real soft blur.  a = W0*H0*3 numbers below 9000 */
static void soft(uint2 *a,uint2 *t)
{ int4 k,x,y,c;
  for(k=0;k<3;k++){ for(y=0;y<H0;y++)for(c=0;c<3;c++){ uint2 *p=a+y*W0*3+c,*o=t+y*W0*3+c; uint4 s=p[0]*4; for(x=1;x<4;x++)s+=p[x*3]; for(x=0;x<W0;x++){ o[x*3]=s*9363>>16; s+=p[(x+4<W0?x+4:W0-1)*3]; s-=p[(x-3>0?x-3:0)*3]; } }
    { static uint4 s[W0*3]; for(x=0;x<W0*3;x++)s[x]=t[x]*4+t[W0*3+x]+t[W0*6+x]+t[W0*9+x]; for(y=0;y<H0;y++){ uint2 *o=a+y*W0*3,*in=t+(y+4<H0?y+4:H0-1)*W0*3,*out=t+(y-3>0?y-3:0)*W0*3; for(x=0;x<W0*3;x++){ o[x]=s[x]*9363>>16; s[x]+=in[x]; s[x]-=out[x]; } } } }
}
/* <number>_d.jpg holds only what a big picture has more than the game's own one made twice as big (128 = nothing): the picture itself comes
   from the player's own disc.  lit = how much of the day's detail there is by night, field by field (128 = all of it). */
static int4 detail(uint4 *o,const uint1 *bits,const uint1 *lit)
{
  int4 x,y,c,q[3]={(int4)o,(int4)bits,(int4)lit}; extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); if(dlx_native(5,q,W0,H0,0))return 1;
  for(y=0;y<H0*2;y++){ int4 y0=y/2,y1=y&1?y0+1:y0-1,r=y/120; const uint1 *a,*b; uint4 *p=o+y*W0*2; if(y1<0)y1=0; if(y1>=H0)y1=H0-1; if(r>12)r=12; a=bits+(H0-1-y0)*W0*3; b=bits+(H0-1-y1)*W0*3;
    for(x=0;x<W0*2;x++){ int4 i=x/2*3,j=(x&1?x/2+1:x/2-1)*3; uint4 v=p[x],z=0; const uint1 *l=lit?lit+(r*32+x/120)*3:0; if(j<0)j=0; if(j>=W0*3)j=W0*3-3;
      for(c=0;c<3;c++){ int4 d=(int4)(v>>c*8&255)-128,w; if(l)d=d*l[c]/128; w=(((a[i+c]*3+a[j+c])*3+b[i+c]*3+b[j+c]+8)>>4)+d; z|=(uint4)(w<0?0:w>255?255:w)<<c*8; } p[x]=z; } }
  return 1;
}
/* fields of a night picture that show something else than the day.  bits: only its detail is there */
static void fields(const uint1 *bits,uint4 lo,uint4 hi,uint4 h)
{
  int4 x,y,c; uint4 *lay;
  if((lo||hi)&&(lay=(uint4*)sub_463ff0(W0*H0*16))){
    #define HAS(i,j) ((i)<0||(i)>9||(j)<0||(j)>3||(((j)*10+(i))<32?lo>>((j)*10+(i)):hi>>((j)*10+(i)-32))&1)
    if(bits?load(hexa(h),"_ld.jpg",lay)&&detail(lay,bits,0):load(hexa(h),"_l.jpg",lay))for(y=0;y<4;y++)for(x=0;x<10;x++)if(HAS(x,y)){ int4 i,j,L=!HAS(x-1,y),R=!HAS(x+1,y),U=!HAS(x,y-1),D=!HAS(x,y+1);
      for(j=0;j<384;j++){ uint4 *o=hp+(y*384+j)*W0*2+x*384,*s=lay+(y*384+j)*W0*2+x*384; int4 e=16; if(U&&j<e)e=j; if(D&&383-j<e)e=383-j;
        for(i=0;i<384;i++){ int4 w=e; if(L&&i<w)w=i; if(R&&383-i<w)w=383-i; if(w>=16)o[i]=s[i]; else { uint4 p=o[i],q=s[i],r=0; for(c=0;c<24;c+=8)r|=(((p>>c&255)*(16-w)+(q>>c&255)*w+8)>>4)<<c; o[i]=r; } } } }
    PetzDelete(lay); }
}
/* night and rain: the day's picture in the light of the game's own night picture.  Both are made soft, what one has more or less than
   the other is the light; what is not only light (stars, what the window shows) comes from a second picture, field by field. */
static int4 relight(const uint1 *bits,uint4 lo,uint4 hi,uint4 h)
{
  { extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); int4 q[2]={(int4)hp,(int4)bits}; uint4 ok=0; if(dlx_native(7,q,0,0,&ok)&&ok){ fields(0,lo,hi,h); return 1; } }
  int4 n=W0*H0*3,x,y,c; uint2 *d=(uint2*)sub_463ff0(n*2),*g=(uint2*)sub_463ff0(n*2),*t=(uint2*)sub_463ff0(n*2); if(!d||!g||!t)return 0;
  for(y=0;y<H0;y++){ const uint4 *p=hp+y*2*W0*2; const uint1 *b=bits+(H0-1-y)*W0*3; uint2 *o=d+y*W0*3,*q=g+y*W0*3; for(x=0;x<W0;x++,p+=2,b+=3,o+=3,q+=3)for(c=0;c<3;c++){ int4 s=c*8; o[c]=((p[0]>>s&255)+(p[1]>>s&255)+(p[W0*2]>>s&255)+(p[W0*2+1]>>s&255)+16)*4; q[c]=(b[c]+4)*16; } }
  soft(d,t); soft(g,t); for(x=0;x<n;x++){ uint4 v=((uint4)g[x]<<12)/(d[x]?d[x]:1); g[x]=v>65535?65535:v; } PetzDelete(d); PetzDelete(t);
  for(y=0;y<H0*2;y++){ int4 y0=y/2,y1=y&1?y0+1:y0-1; uint4 *p=hp+y*W0*2; uint2 *a=g+y0*W0*3,*b; if(y1<0)y1=0; if(y1>=H0)y1=H0-1; b=g+y1*W0*3;
    for(x=0;x<W0*2;x++){ int4 i=x/2*3,j=(x&1?x/2+1:x/2-1)*3; uint4 v=p[x],o=0; if(j<0)j=0; if(j>=W0*3)j=W0*3-3;
      for(c=0;c<3;c++){ int4 q=((a[i+c]*3+a[j+c])*3+b[i+c]*3+b[j+c])>>4,w=((int4)((v>>c*8&255)+4)*q>>12)-4; o|=(uint4)(w<0?0:w>255?255:w)<<c*8; } p[x]=o; } }
  PetzDelete(g);
  fields(0,lo,hi,h);
  return 1;
}
/* a room's picture may also have the name of the room: people who build the game themselves add their own pictures (Resource\HD\README.txt) */
static const struct { uint4 h; const char *n; } NAMED[]={{H_FAMILYROOM,"Family Room"},{H_KITCHEN,"Kitchen"},{H_NURSERY,"Nursery"},{H_BACKYARD,"Back Yard"},{H_BEACH,"Beach"},{H_SNOWSCENE,"Snow Scene"},{H_WILDWEST,"Wild West"},{H_ADOPTIONCENTER,"Adoption Center"},{H_SALON,"Salon"},
  {H_HAUNTEDMANSION,"Haunted Mansion"},{H_ASIANTEMPLE,"Asian Temple"},{H_ARABIA,"Arabia"},{H_CIRCUS,"Circus"},{H_FANTASYCASTLE,"Fantasy Castle"},{H_FANTASYCASTLEN,"Fantasy Castle Night"},{H_SOUTHSEAS,"South Seas"}};
static int4 loadroom(uint4 h,uint4 *o){ uint4 i; if(load(hexa(h),".jpg",o))return 1; for(i=0;i<sizeof(NAMED)/sizeof(NAMED[0]);i++)if(NAMED[i].h==h)return load(NAMED[i].n,".jpg",o)||load(NAMED[i].n,".png",o); return 0; }
/* is there any picture at all?  Settings tells how to add some if not */
int4 __cdecl dlx_hd_found(void)
{
  static char d[600]; static const char *E[]={"*.jpg","*.png"}; int4 k,n,m,f,c=((F1)IAT(0x5a70d8))((int4)"kernel32.dll"); const char *s; F2 gp=(F2)IAT(0x5a7114); char p[600];
  n=((F3)gp(c,(int4)"GetModuleFileNameA"))(0,(int4)p,500); while(n>0&&p[n-1]!='\\')n--; for(s="Resource\\HD\\";*s;)p[n++]=*s++;
  for(k=0;k<2;k++){ for(m=n,s=E[k];*s;)p[m++]=*s++; p[m]=0; f=((F2)gp(c,(int4)"FindFirstFileA"))((int4)p,(int4)d); if(f!=-1){ ((F1)gp(c,(int4)"FindClose"))(f); return 1; } }
  return 0;
}
/* no sides in Resource\Wide: they come out of the big picture.  The answer is laid out like the file there: left part and right part next to each other, last row first */
uint1 *__cdecl dlx_hd_sides(uint4 h)
{
  int4 i,x,y,c,k=-1; uint4 day=h; uint1 *b; have=0; if(!hp)hp=(uint4*)sub_463ff0(W0*H0*16); if(!hp)return 0;
  for(i=0;i<NLAY;i++)if(LAY[i].h==h){ k=i; day=LAY[i].day; }
  if(!loadroom(day,hp)||!(b=(uint1*)sub_463ff0(54+3072*768)))return 0; *(int4*)(b+18)=1024; *(int4*)(b+22)=768;
  for(y=0;y<768;y++)for(x=0;x<1024;x++){ int4 X=x<512?x:x+W0-1024; const uint4 *p=hp+y*2*W0*2+X*2,*q=p+W0*2; uint1 *o=b+54+(767-y)*3072+x*3; int4 r=y/60,l=X/60; if(r>12)r=12; if(l>31)l=31;
    for(c=0;c<3;c++){ int4 v=((p[0]>>c*8&255)+(p[1]>>c*8&255)+(q[0]>>c*8&255)+(q[1]>>c*8&255)+2)>>2; if(k>=0){ v=v*LIT[k][(r*32+l)*3+c]>>7; if(v>255)v=255; } o[c]=v; } }
  return b;
}
static void ready(const uint1 *bits,uint4 h){ if(!ref)ref=(uint1*)sub_463ff0(W0*H0*3); if(!ref)return; __builtin_memcpy(ref,bits,W0*H0*3); have=1; dlx_note("HD room",h>>1); }
/* bits = the room as the game has it, 24 bit, last row first */
void __cdecl dlx_hd_open(uint1 *bits,uint4 h)
{
  int4 i; have=0; ispond=0; dlx_hd_fresh=1; if(!bits)return; if(!hp)hp=(uint4*)sub_463ff0(W0*H0*16); if(!hp)return;
  for(i=0;i<NLAY&&LAY[i].h!=h;i++);
  if(i==NLAY){ if(loadroom(h,hp)||load(hexa(h),"_d.jpg",hp)&&detail(hp,bits,0))ready(bits,h); }
  else if(loadroom(LAY[i].day,hp)){ if(relight(bits,LAY[i].lo,LAY[i].hi,h))ready(bits,h); }
  else if(load(hexa(LAY[i].day),"_d.jpg",hp)&&detail(hp,bits,LIT[i])){ fields(bits,LAY[i].lo,LAY[i].hi,h); ready(bits,h); }
}
/* a big picture that is already there (3840 x 1536, first row first) */
void __cdecl dlx_hd_give(uint1 *bits,uint4 *big,uint4 h){ have=0; ispond=0; dlx_hd_fresh=1; if(!hp)hp=(uint4*)sub_463ff0(W0*H0*16); if(!hp||!bits)return; __builtin_memcpy(hp,big,W0*H0*16); ready(bits,h); }
/* the sky over the Pond and the River by night (1 = clear, 2 = clouds): the blue and the clouds between the trees become a night sky with
   stars and a moon.  The light (deluxe_light.c) makes the whole picture darker afterwards, so the colors here are brighter than they will look. */
#define SKYH 420
static uint4 *skyday; static int4 skynow;
static int4 lim(int4 v,int4 a,int4 b){ return v<a?a:v>b?b:v; }
void __cdecl dlx_hd_sky(int4 how)
{
  int4 x,y,c,n=W0*2*SKYH; if(!have||!ispond||how==skynow)return; if(!skyday&&!(skyday=(uint4*)sub_463ff0(n*4)))return;
  if(!skynow)__builtin_memcpy(skyday,hp,n*4); else __builtin_memcpy(hp,skyday,n*4); skynow=how; dlx_hd_fresh=1; if(!how)return;
  for(y=0;y<SKYH;y++)for(x=0;x<W0*2;x++){ uint4 p=hp[y*W0*2+x],o=0; int4 r=p>>16&255,g=p>>8&255,b=p&255,w=b<=g-3||b<=r-3?0:lim((b-100)*4,0,256),q,v,want[3],mx=x-2580,my=y-118,d=mx*mx+my*my;
    if(b<205||g<195||r<150)w=w*lim((b-(g>r?g:r)-8)*10,0,256)>>8;       /* a white cloud, or blue enough */
    if(!w)continue;
    q=lim(y*256/SKYH,0,256); want[0]=70+(150-70)*q/256; want[1]=38+(120-38)*q/256; want[2]=30+(100-30)*q/256;               /* blue, green, red */
    v=lim((r-60)*(how==2?60:26)/190,0,60); want[0]+=v;want[1]+=v;want[2]+=v;                                  /* what is left of the clouds */
    if(how==1){
      uint4 k=(uint4)(x/9)*2654435761u^(uint4)(y/9)*2246822519u; k^=k>>15; k*=2654435761u; k^=k>>13;            /* one of many small fields has a star, not in its middle */
      if(k%46==0&&v<14){ int4 a=x%9-(int4)(k>>8&3)-2,e=y%9-(int4)(k>>10&3)-2,z=a*a+e*e,s=(k>>12&7)==0?290-z*34:(k>>12&1)?200-z*60:120-z*50; s=s*(300-q)>>8; if(s>0)for(c=0;c<3;c++)want[c]=lim(want[c]+s,0,255); }
      if(d<50*50){ int4 e=lim((46*46-d)/3,0,256),m=(mx+12)*(mx+12)+(my-9)*(my-9)<90||(mx-14)*(mx-14)+(my+10)*(my+10)<130||(mx-6)*(mx-6)+(my-18)*(my-18)<60?226:255; want[0]=(want[0]*(256-e)+m*e)>>8; want[1]=(want[1]*(256-e)+m*e)>>8; want[2]=(want[2]*(256-e)+m*e)>>8; } }
    for(c=0;c<3;c++)o|=(uint4)(((p>>c*8&255)*(256-w)+want[c]*w)>>8)<<c*8; hp[y*W0*2+x]=o; }
}
/* the Pond (1) and the River (2) are painted over the beach (deluxe_scene.c) */
void __cdecl dlx_hd_pond(uint1 *bits,int4 which){ have=0; skynow=0; ispond=1; dlx_hd_fresh=1; if(!hp)hp=(uint4*)sub_463ff0(W0*H0*16); if(bits&&load(which==2?"river":"pond",".jpg",hp))ready(bits,which); }
/* how much light falls on this place of the room (0..1023, 0..767) compared with the day; what = 0 day, 1 night, 2 rain */
int4 __cdecl dlx_room_light(uint4 h,float x,float y,float *c,uint4 *day)
{
  int4 i,k,a,b; float u=(x+448-30)/60,v=(y-29)/60; for(i=0;i<NLAY&&LAY[i].h!=h;i++); c[0]=c[1]=c[2]=1; *day=h; if(i==NLAY)return 0; *day=LAY[i].day;
  if(u<0)u=0; if(u>30.99f)u=30.99f; if(v<0)v=0; if(v>11.99f)v=11.99f; a=(int4)u;b=(int4)v;u-=a;v-=b;
  for(k=0;k<3;k++){ const uint1 *p=LIT[i]+(b*32+a)*3+2-k; float l=((p[0]*(1-u)+p[3]*u)*(1-v)+(p[96]*(1-u)+p[99]*u)*v)/128; l=1+(l-1)*.85f; c[k]=l<.42f?.42f:l>1.15f?1.15f:l; } return LAY[i].kind;
}
static int4 same(const uint4 *px,int4 st,int4 x0,int4 y0,int4 x1,int4 y1,const int4 *e)      /* world places + 448; px = the part e */
{ int4 x,y; for(y=y0;y<y1;y++){ const uint4 *a=px+(y-e[1])*st+x0-e[0]; const uint1 *b=ref+((H0-1-y)*W0+x0)*3; for(x=x0;x<x1;x++,a++,b+=3)if((*a&0xffffff)!=(uint4)(b[0]|b[1]<<8|b[2]<<16))return 0; } return 1; }
extern const uint4 *dlx_sharp_get(const uint4*,int,int,int,int*); extern int dlx_sharp_state(int,int),dlx_sharp_gen(int);
uint1 dlx_hd_low[16][40],dlx_hd_redo[16][40];            /* fields of 48 dots: low = drawn from the small picture (the sea), redo = the sharp dots are ready now */
static struct { int k,gen; short tx,ty; } late[640]; static int4 nlate;
int4 dlx_hd_late(void){ int4 i,n=0; for(i=0;i<nlate;i++){ int4 q=dlx_sharp_state(late[i].k,late[i].gen); if(q==1)continue; if(q==2){dlx_hd_redo[late[i].ty][late[i].tx]=1;n++;} late[i--]=late[--nlate]; } return n; }
/* whole fields r of the background, px = the dots of the bigger part e around them; both in dots of the wide room; left = where the frame begins in it.
   cheap = very much changes at once, all the time (the sea) */
void __cdecl dlx_hd_ground(const int4 *r,const int4 *e,const uint4 *px,int4 left,int4 fw,int4 cheap)
{
  static uint4 *cut,*mix,*in; int4 st=e[2]-e[0],x,y,i,j,nx,ny; if(!cut){ cut=(uint4*)sub_463ff0((TILE+2*EDGE)*(TILE+2*EDGE)*16); mix=(uint4*)sub_463ff0(TILE*TILE*16); in=(uint4*)sub_463ff0((TILE+2*EDGE)*(TILE+2*EDGE)*4); } if(!in||!cut||!mix)return;
  for(y=r[1];y<r[3];y=ny){ ny=(y/TILE+1)*TILE; if(ny>r[3])ny=r[3]; for(x=r[0];x<r[2];x=nx){
    int4 x1=nx=(x/TILE+1)*TILE,y1=ny,a,b=y-EDGE<e[1]?e[1]:y-EDGE,c,d=y1+EDGE>e[3]?e[3]:y1+EDGE,cw,w; uint1 *lo=&dlx_hd_low[y/TILE][x/TILE]; const uint4 *big2=cut; if(x1>r[2])x1=nx=r[2]; a=x-EDGE<e[0]?e[0]:x-EDGE; c=x1+EDGE>e[2]?e[2]:x1+EDGE; cw=c-a; w=x1-x;
    if(same(px,st,x,y,x1,y1,e)){ *lo=0; dlx_gs_hback(hp+y*2*W0*2+x*2,W0*2,fw*2,H0*2,(x-left)*2,y*2,(x1-left)*2,y1*2); continue; }
    if(cheap){ int4 n=0; for(j=y;j<y1;j++){ const uint4 *p=px+(j-e[1])*st+x-e[0]; const uint1 *k=ref+((H0-1-j)*W0+x)*3; for(i=0;i<w;i++,k+=3)n+=(p[i]&0xffffff)==(uint4)(k[0]|k[1]<<8|k[2]<<16); } if(n*30<w*(y1-y)){*lo=1;continue;} }
    *lo=0; if(!cheap){ int last=0; const uint4 *q; for(j=0;j<d-b;j++)for(i=0;i<cw;i++)in[j*cw+i]=px[(j+b-e[1])*st+i+a-e[0]]|0xff000000; if((q=dlx_sharp_get(in,cw,d-b,2,&last))){ big2=q; if(dlx_sharp_state(last,dlx_sharp_gen(last))==1&&nlate<640){ late[nlate].k=last;late[nlate].gen=dlx_sharp_gen(last);late[nlate].tx=x/TILE;late[nlate].ty=y/TILE;nlate++; } } }
    if(big2==cut)for(j=0;j<d-b;j++)for(i=0;i<cw;i++){ uint4 v=px[(j+b-e[1])*st+i+a-e[0]]; uint4 *o=cut+(j*2*cw+i)*2; o[0]=o[1]=o[cw*2]=o[cw*2+1]=v; }
    for(j=y;j<y1;j++){ const uint4 *big=hp+j*2*W0*2; for(i=x;i<x1;i++){ int4 u,v,own=0; uint4 *o=mix+((j-y)*2*w+(i-x))*2; const uint4 *q,*q2=big2+((j-b)*2*cw+(i-a))*2;
        for(v=j-1;v<=j+1&&!own;v++)for(u=i-1;u<=i+1;u++){ const uint1 *k; if(u<a||u>=c||v<b||v>=d)continue; k=ref+((H0-1-v)*W0+u)*3; if((px[(v-e[1])*st+u-e[0]]&0xffffff)!=(uint4)(k[0]|k[1]<<8|k[2]<<16)){own=1;break;} }
        q=big+i*2; if(own){ o[0]=q2[0];o[1]=q2[1];o[w*2]=q2[cw*2];o[w*2+1]=q2[cw*2+1]; } else { o[0]=q[0];o[1]=q[1];o[w*2]=q[W0*2];o[w*2+1]=q[W0*2+1]; } } }
    dlx_gs_hback(mix,w*2,fw*2,H0*2,(x-left)*2,y*2,(x1-left)*2,y1*2); } }
}
int4 __cdecl dlx_api(const char *dll,const char *n){ return ((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)dll),(int4)n); }
