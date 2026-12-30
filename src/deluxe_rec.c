#include "petz.h"
/* PETZ DELUXE - stage 3: petz drawn by the graphics card.
   While dlx_rec is set, the game's own drawing of a pet (XBallz::DisplayBallzFrame and all it calls) works with places and sizes that
   are dlx_rec (16) times finer, and its brushes - circle, cut circle, line, whisker - paint nothing: they come here and are written
   down as shapes for the card (deluxe_gpu.c, deluxe_shaders.h).  So everything that makes a pet look like it does is still decided by
   the code of 2002: order, colours, textures, spots, eyes, fur. */
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
typedef int4 (__thiscall *T0)(int4*); typedef int4 (__thiscall *T1)(int4*,int4); typedef int4 (__thiscall *T3)(int4*,int4,int4,int4); 
extern void dlx_gs_shape(const float*,const float*,const float*),dlx_gs_atlas(const uint1*,int,int,int,int,int),dlx_gs_palette(const uint4*),dlx_gs_clip(int,float,float,float,float); extern int dlx_gs_shapes(void);
extern int4 __cdecl NormalizeAngleFunc(int4 a); extern void __thiscall XDrawPort__XDrawHackSpecular(int4*,int4*); extern int4 __cdecl sub_463ff0(int4);
int4 dlx_rec; static float ox,oy,gx,gy,S,K; static int from;
static float root(float v){ __asm__("fsqrt":"+t"(v)); return v; }
#define MINF(a,b) ((a)<(b)?(a):(b))
#define MAXF(a,b) ((a)>(b)?(a):(b))
/* ---- colours: the game's numbers -> the palette on the screen ---- */
static void rgb(int4 c,float *o){ uint1 *p; if(c==0xff)c=0xf4; else if(c==0)c=0xf5; else if(c==8)c=7; else if(c==9)c=0xf8; p=(uint1*)A(0x662cd8)+4**(uint1*)(A(0x663388)+(c&255)); o[0]=p[2]/255.f;o[1]=p[1]/255.f;o[2]=p[0]/255.f; }
extern int dlx_gs_side;
#define NT 600
static struct { int4 *t,bits,w,h; uint4 sum; int4 x,y; } tab[NT]; static int nt,shx,shy,shh; static uint1 *pad; static int full;
void dlx_rec_colors(void){ if(full)full=nt=shx=shy=shh=0; static uint4 was[256],now[256]; int i,n=0; for(i=0;i<256;i++){ uint1 *p=(uint1*)A(0x662cd8)+4*i; now[i]=0xff000000|p[2]<<16|p[1]<<8|p[0]; if(now[i]!=was[i]){was[i]=now[i];n=1;} } if(n)dlx_gs_palette(now); }
/* ---- fur textures: all in one big one ---- */
void dlx_rec_forget(void){ nt=shx=shy=shh=0; static uint4 z[256]; dlx_gs_palette(z); extern void dlx_rec_colors2(void); dlx_rec_colors2(); }
void dlx_rec_colors2(void){ uint4 now[256]; for(int i=0;i<256;i++){ uint1 *p=(uint1*)A(0x662cd8)+4*i; now[i]=0xff000000|p[2]<<16|p[1]<<8|p[0]; } dlx_gs_palette(now); }
static int texture(int4 *t)
{
  int4 b[4],*r=(int4*)((T1)VT(t,0xc))(t,(int4)b),w=r[2]-r[0],h=r[3]-r[1],bits=((T0)VT(t,4))(t),st=((T0)VT(t,0x10))(t),i; uint4 sum=2166136261u; if(!bits||w<4||h<4||w>1000||h>1000)return -1;
  for(i=0;i<160;i++)sum=(sum^((uint1*)bits)[(uint4)(i*2654435761u)%(uint4)(st*h)])*16777619u;
  for(i=0;i<nt;i++)if(tab[i].sum==sum&&tab[i].w==w&&tab[i].h==h)return i;               /* the same fur is there once, for all the petz */
  if(full)return -1; if(shx+w+2>dlx_gs_side){shx=0;shy+=shh;shh=0;} if(nt==NT||shy+h+2>dlx_gs_side){ extern void __cdecl dlx_note(const char*,int4); if(!full)dlx_note("no room for fur",nt); full=1;return -1;}  /* no room: plain for one picture, then it starts again */
  i=nt++; tab[i].x=shx+1;tab[i].y=shy+1; shx+=w+2; if(h+2>shh)shh=h+2;
  tab[i].t=t;tab[i].bits=bits;tab[i].w=w;tab[i].h=h;tab[i].sum=sum;
  if(!pad)pad=(uint1*)sub_463ff0(1002*1002); for(int y=-1;y<=h;y++)for(int x=-1;x<=w;x++)pad[(y+1)*(w+2)+x+1]=((uint1*)bits)[(y<0?h-1:y==h?0:y)*st+(x<0?w-1:x==w?0:x)];
  dlx_gs_atlas(pad,w+2,tab[i].x-1,tab[i].y-1,w+2,h+2); return i;
}
/* ---- a pet begins, a pet ends ---- */
void dlx_rec_begin(float x,float y,float fx,float fy,float s){ ox=x;oy=y;gx=fx;gy=fy;S=s<.25f?.25f:s;K=16;dlx_rec=16;from=dlx_gs_shapes(); }
void dlx_rec_end(void){ dlx_rec=0; }
/* only what lies behind the door is cut to it: everything written down so far (XBallz::Clip) */
void dlx_rec_clip(int4 *state){ dlx_gs_clip(from,state[0x3c]+gx,state[0x3d]+gy,state[0x3e]+gx,state[0x3f]+gy); }
static const float far_=1e6f;
int4 dlx_rec_circle(int4 *port,int4 *a)
{
  float x0=(a[8]-ox)/K+ox,y0=(a[9]-oy)/K+oy,x1=(a[10]-ox)/K+ox,y1=(a[11]-oy)/K+oy,cx=(x0+x1)*.5f-.5f+gx,cy=(y0+y1)*.5f-.5f+gy,d=x1-x0-1,r,n,v[24]={0},c[8],e[16],m; int4 *q=(int4*)a[0xf],ty=a[7],i,fz=a[3]<0?0:a[3]>7?7:a[3];
  if(a[10]-a[8]<2)return 0; if(ty==-3&&!q){ XDrawPort__XDrawHackSpecular(port,a); return 1; } if(d<.4f)return 1;
  if(d+fz>127)d=127-fz; r=d*.5f; n=MINF(fz,MAXF((d+1)*.5f-1,0)); if(n<1)n=0;
  v[0]=r;v[1]=n;v[2]=1.5f+(dlx_gs_shapes()*7+a[1])%31; if(v[2]>31)v[2]=31.5f; v[3]=0; rgb(a[1],v+4); v[7]=0; v[11]=far_; v[18]=far_; v[22]=far_;
  if(q){ int4 w=ty-1; if(w>0){ rgb(a[2]<0?a[1]:a[2],v+8); v[11]=w*2<d?r-w:-1; }     /* cut by the eye */
    { float X0=(q[8]-ox)/K+ox,Y0=(q[9]-oy)/K+oy,X1=(q[10]-ox)/K+ox,Y1=(q[11]-oy)/K+oy; int4 f=q[3]<0?0:q[3]>7?7:q[3],in=q[7]-1<0?0:q[7]-1; v[20]=(X0+X1)*.5f-.5f+gx-cx; v[21]=cy-((Y0+Y1)*.5f-.5f+gy); v[22]=(X1-X0-1)*.5f-in; v[23]=f; if(v[22]<.3f)return 1; } }
  else if(ty>0){ rgb(a[2]<0?a[1]:a[2],v+8); if(ty==1)v[3]=2; else v[11]=r-(ty-1); }
  else if(ty==0||ty==-2){ rgb(a[2],v+8); v[3]=ty?-1:1; }
  else if(ty==-4){ float ph=(NormalizeAngleFunc(0x80-a[0xd])+64)*(6.2831853f/256),amt=a[0xe]/K; if(amt<.5f)return 1; v[16]=(float)fcos(ph);v[17]=(float)fsin(ph);v[18]=amt-r; }
  if(a[4]&&ty!=-4){ int4 *t=(int4*)a[4],k=texture(t),*p=(int4*)a[0xc]; if(k>=0){ int4 dd=(int4)(d+.5f)+fz,sx=0,sy=0,bx=(tab[k].w-dd)/2,by=(tab[k].h-dd)/2; if(dd<1)dd=1;
        if(p&&(p[0]||p[1])){ int4 pw=*(int4*)(t[0x4d]+0x17c),ph=*(int4*)(t[0x4d]+0x180),X=bx+p[0]*dd/128,Y=by+p[1]*dd/128,g=0; if(pw>0&&ph>0){ while(X<0&&g++<999)X+=pw; while(X+dd>tab[k].w&&g++<999)X-=pw; while(Y<0&&g++<999)Y+=ph; while(Y+dd>tab[k].h&&g++<999)Y-=ph;
              { float fx=(p[0]*dd%128)/128.f,fy=(p[1]*dd%128)/128.f; int4 ax=bx+p[0]*dd/128,ay=by+p[1]*dd/128; if(X!=ax||Y!=ay){p[0]=(X-bx)*128/dd;p[1]=(Y-by)*128/dd;} sx=X-bx;sy=Y-by; v[12]=fx;v[13]=fy; } } }
        v[7]=1; v[12]+=tab[k].x+tab[k].w*.5f+sx; v[13]+=tab[k].y+tab[k].h*.5f+sy; v[14]=a[5]; v[15]=*(char*)(a+6)?1:0; } ((T0)VT(t,8))(t); }
  m=r+n*.5f+1.5f; for(i=0;i<4;i++){ float X=i&1?m:-m,Y=i&2?m:-m; c[i*2]=cx+X;c[i*2+1]=cy+Y; e[i*4]=X;e[i*4+1]=-Y;e[i*4+2]=0;e[i*4+3]=(r-Y)*S; }
  dlx_gs_shape(c,e,v); return 1;
}
static void bar(float ax,float ay,float bx,float by,float wa,float wb,float *v,float n)
{ float dx=bx-ax,dy=by-ay,L=root(dx*dx+dy*dy),ux,uy,h,z,c[8],e[16]; int i; if(L<.05f){dx=.05f;L=.05f;dy=0;} ux=dx/L;uy=dy/L; v[0]=L;v[1]=wa*.5f;v[2]=(wb-wa)*.5f;v[3]=n;v[16]=ux;v[17]=-uy;v[18]=1.5f+(dlx_gs_shapes()*5)%30; h=MAXF(wa,wb)*.5f+1.5f+n*.5f; z=1.5f+n*.5f;
  for(i=0;i<4;i++){ float t=i&2?L+z:-z,s=i&1?h:-h,X=ux*t-uy*s,Y=uy*t+ux*s; c[i*2]=ax+X;c[i*2+1]=ay+Y;e[i*4]=X;e[i*4+1]=-Y;e[i*4+2]=1;e[i*4+3]=(64-Y)*S; } dlx_gs_shape(c,e,v); }
void dlx_rec_line(int4 *a)
{
  float ax=(a[7]+1-ox)/K+ox-.5f+gx,ay=(a[8]+1-oy)/K+oy-.5f+gy,bx=(a[9]+1-ox)/K+ox-.5f+gx,by=(a[10]+1-oy)/K+oy-.5f+gy,wa=a[0xb]/K,wb=a[0xc]/K,v[24]={0},dx=bx-ax,dy=by-ay,L=root(dx*dx+dy*dy); int4 n=a[3]<0?0:a[3]>7?7:a[3],mode=a[0xe];
  if(L<.05f)L=.05f; rgb(a[1],v+4); rgb(a[2]<0?a[1]:a[2],v+8); rgb(a[0xd]<0?a[1]:a[0xd],v+20); v[11]=far_; v[23]=1;
  if(mode==0){ float px=dy/L; if(px<0)px=-px; v[11]=1/MAXF(px,.12f); v[23]=dy>0?1:-1; } else if(mode==1)v[11]=1;
  if(a[4]){ int4 *t=(int4*)a[4],k=texture(t); if(k>=0){ float hx=MAXF(wa,wb)*.5f,X0=MINF(ax,bx)-hx,X1=MAXF(ax,bx)+hx,Y0=MINF(ay,by)-hx,Y1=MAXF(ay,by)+hx; (void)X0;(void)X1;(void)Y0;(void)Y1;
        v[7]=1; v[12]=tab[k].x+tab[k].w*.5f+(ax-(X0+X1)*.5f); v[13]=tab[k].y+tab[k].h*.5f+((Y0+Y1)*.5f-ay); v[14]=a[5]; v[15]=*(char*)(a+6)?1:0; } ((T0)VT(t,8))(t); }
  bar(ax,ay,bx,by,wa,wb,v,n>1?n:0);
}
void dlx_rec_whisker(int4 *a)
{ float v[24]={0}; rgb(a[5],v+4); rgb(a[5],v+8); rgb(a[5],v+20); v[11]=far_; v[23]=1; bar((a[1]-ox)/K+ox-.5f+gx,(a[2]-oy)/K+oy-.5f+gy,(a[3]-ox)/K+ox-.5f+gx,(a[4]-oy)/K+oy-.5f+gy,.9f,.55f,v,0); }
/* ---- the green line around petz that will be in the photo: the same balls and lines once more behind the pet, bigger and all in one color ---- */
int4 dlx_outline; extern bool __thiscall XDrawPort__XFillCircleEx(int4*,int4*); extern void __thiscall XDrawPort__XDrawLine_4684a0(int4*,int4*);
#define OUTW 4
#define OUTC 0x21
static uint1 *greenat(void){ return (uint1*)A(0x662cd8)+4**(uint1*)(A(0x663388)+OUTC); }
int4 dlx_outline_circle(int4 *port,int4 *a)
{
  int4 b[24],i,g=OUTW*(dlx_rec?dlx_rec:1),r; if(a[0xf]||a[7]==-3||a[7]==-4||a[10]-a[8]<2)return 1; for(i=0;i<24;i++)b[i]=i<16?a[i]:0;
  b[0]=0;b[1]=b[2]=OUTC;b[3]=0;b[4]=0;b[7]=-1;b[8]-=g;b[9]-=g;b[10]+=g;b[11]+=g; dlx_outline=0; r=dlx_rec?dlx_rec_circle(port,b):XDrawPort__XFillCircleEx(port,b); dlx_outline=1; return r;
}
void dlx_outline_line(int4 *port,int4 *a)
{ int4 b[24],i,g=OUTW*2*(dlx_rec?dlx_rec:1); for(i=0;i<24;i++)b[i]=i<16?a[i]:0; b[0]=0;b[1]=b[2]=b[0xd]=OUTC;b[3]=0;b[4]=0;b[0xb]+=g;b[0xc]+=g; dlx_outline=0; if(dlx_rec)dlx_rec_line(b); else XDrawPort__XDrawLine_4684a0(port,b); dlx_outline=1; }
/* on: the color of one number becomes green for this moment */
void dlx_outline_on(int4 on){ static uint1 was[4]; uint1 *p=greenat(); int4 i; if(on){ for(i=0;i<4;i++)was[i]=p[i]; p[0]=0x40;p[1]=0xf0;p[2]=0x30; } else for(i=0;i<4;i++)p[i]=was[i]; dlx_outline=on; }
