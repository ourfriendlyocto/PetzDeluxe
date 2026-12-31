#include <math.h>
#include <stdlib.h>
#include <stdlib.h>
/* copying pictures, done by the machine itself: the same as dc_blit in guest/gdi.c and scale in src/deluxe_view.c, only not translated */
#include <stdint.h>
#include <string.h>
#include "../calls.h"
typedef uint32_t u32; typedef uint8_t u8; typedef uint16_t u16;
typedef struct { int type,w,h,bpp,stride,down,own; u32 bits; u32 pal[256]; int npal; } Bmp; static u8 *ram; static u32 lbuf[8192],sbuf[8192];
static u8 *row(Bmp *b,int y){ return ram+b->bits+(b->down?y:b->h-1-y)*b->stride; }
static void rd(Bmp *b,int x,int y,int n,u32 *o){ u8 *p=row(b,y); int i; switch(b->bpp){ case 32: memcpy(o,p+x*4,n*4); break; case 24: p+=x*3; for(i=0;i<n;i++,p+=3)o[i]=p[0]|p[1]<<8|p[2]<<16; break; case 16: { u16 *q=(u16*)p+x; for(i=0;i<n;i++){ u32 v=q[i],r=v>>10&31,g=v>>5&31,l=v&31; o[i]=(r<<3|r>>2)<<16|(g<<3|g>>2)<<8|(l<<3|l>>2); } break; } case 8: p+=x; for(i=0;i<n;i++)o[i]=b->pal[p[i]]; break; case 4: for(i=0;i<n;i++)o[i]=b->pal[p[(x+i)/2]>>((x+i)&1?0:4)&15]; break; case 1: for(i=0;i<n;i++)o[i]=b->pal[p[(x+i)>>3]>>(7-((x+i)&7))&1]; break; } }
static int near8(Bmp *b,u32 c){ static u32 lc[256]; static u8 li[256]; static u32 lp[256]; u32 h=(c*2654435761u)>>24; int i,k=0,best=1<<30; if(memcmp(lp,b->pal,1024)){ memset(lc,255,sizeof lc); memcpy(lp,b->pal,1024); } if(lc[h]==c)return li[h]; for(i=0;i<(b->npal?b->npal:256);i++){ int r=(int)(b->pal[i]>>16&255)-(int)(c>>16&255),g=(int)(b->pal[i]>>8&255)-(int)(c>>8&255),l=(int)(b->pal[i]&255)-(int)(c&255),d=r*r+g*g+l*l; if(d<best){best=d;k=i;} } lc[h]=c;li[h]=k; return k; }
static void wr(Bmp *b,int x,int y,int n,const u32 *s){ u8 *p=row(b,y); int i; switch(b->bpp){ case 32: memcpy(p+x*4,s,n*4); break; case 24: p+=x*3; for(i=0;i<n;i++,p+=3){ p[0]=s[i];p[1]=s[i]>>8;p[2]=s[i]>>16; } break; case 16: { u16 *q=(u16*)p+x; for(i=0;i<n;i++)q[i]=(s[i]>>9&0x7c00)|(s[i]>>6&0x3e0)|(s[i]>>3&31); break; } case 8: p+=x; for(i=0;i<n;i++)p[i]=near8(b,s[i]&0xffffff); break; case 4: for(i=0;i<n;i++){ int v=near8(b,s[i]&0xffffff),k=(x+i)&1?0:4; p[(x+i)/2]=(p[(x+i)/2]&~(15<<k))|v<<k; } break; case 1: for(i=0;i<n;i++){ int k=7-((x+i)&7); if((s[i]&0xffffff)==(b->pal[1]&0xffffff)||((s[i]&255)+(s[i]>>8&255)+(s[i]>>16&255)>382&&(s[i]&0xffffff)!=(b->pal[0]&0xffffff)))p[(x+i)>>3]|=1<<k; else p[(x+i)>>3]&=~(1<<k); } break; } }
static u32 rop3(u32 r,u32 s,u32 t,u32 p){ u32 o=0; if(r&1)o|=~p&~s&~t; if(r&2)o|=~p&~s&t; if(r&4)o|=~p&s&~t; if(r&8)o|=~p&s&t; if(r&16)o|=p&~s&~t; if(r&32)o|=p&~s&t; if(r&64)o|=p&s&~t; if(r&128)o|=p&s&t; return o; }
void gfx_draw(uint8_t *base,const HDraw *d)
{
  int x=d->x,y=d->y,w=d->w,h=d->h,sx=d->sx,sy=d->sy,sw=d->sw,sh=d->sh,x0=x,y0=y,x1=x+w,y1=y+h,i,j,n,key=d->key; u32 r=d->rop>>16&255; int plain=w==sw&&h==sh; Bmp *b=(Bmp*)(base+d->dst),*s=d->src?(Bmp*)(base+d->src):0; ram=base;
  if(w<=0||h<=0){ if(w<0){ x+=w+1;x0=x;w=-w;x1=x+w; sx+=sw-1;sw=-sw; } if(h<0){ y+=h+1;y0=y;h=-h;y1=y+h; sy+=sh-1;sh=-sh; } if(!w||!h)return; plain=0; }
  if(s&&plain){ if(sx<0)x0-=sx; if(sy<0)y0-=sy; if(sx+w>s->w)x1-=sx+w-s->w; if(sy+h>s->h)y1-=sy+h-s->h; }
  if(x0<d->cx0)x0=d->cx0; if(y0<d->cy0)y0=d->cy0; if(x1>d->cx1)x1=d->cx1; if(y1>d->cy1)y1=d->cy1; if(x0<0)x0=0; if(y0<0)y0=0; if(x1>b->w)x1=b->w; if(y1>b->h)y1=b->h; n=x1-x0; if(n<=0||y0>=y1||n>8192)return;
  if(s&&plain&&r==0xcc&&key<0&&s->bpp==b->bpp&&(b->bpp>=16||b->bpp==8&&!memcmp(s->pal,b->pal,1024))){ int B=b->bpp/8,up=s->bits==b->bits&&y>sy; for(j=0;j<y1-y0;j++){ int Y=up?y1-1-j:y0+j; memmove(row(b,Y)+x0*B,row(s,Y-y+sy)+(x0-x+sx)*B,n*B); } return; }
  for(j=y0;j<y1;j++){ int Y=s?plain?j-y+sy:sy+(int)((long long)(2*(j-y)+1)*sh/(2*h)):0; if(s){ if(Y<0||Y>=s->h)continue; if(plain)rd(s,x0-x+sx,Y,n,lbuf); else { long long st=((long long)sw<<16)/w,at=((long long)(2*(x0-x)+1)*sw<<16)/(2*w); int k; for(i=0;i<n;i++,at+=st){ k=sx+(int)(at>>16); if(k<0)k=0; if(k>=s->w)k=s->w-1; if(s->bpp==32)lbuf[i]=((u32*)row(s,Y))[k]; else rd(s,k,Y,1,&lbuf[i]); } } if(b->bpp==1&&s->bpp!=1)for(i=0;i<n;i++)lbuf[i]=(lbuf[i]&0xffffff)==(d->back&0xffffff)?0xffffff:0; if(s->bpp==1&&b->bpp!=1&&s->own)for(i=0;i<n;i++)lbuf[i]=lbuf[i]?d->back:d->text; }
    if(r!=0xcc||key>=0){ rd(b,x0,j,n,sbuf); if(key>=0){ for(i=0;i<n;i++)if((lbuf[i]&0xffffff)==(u32)key)lbuf[i]=sbuf[i]; } else for(i=0;i<n;i++)lbuf[i]=rop3(r,s?lbuf[i]:0,sbuf[i],d->brush); } wr(b,x0,j,n,lbuf); }
}
static inline u32 mixp(u32 a,u32 b,int f){ u32 k=256-f; return (((a&0xff00ff)*k+(b&0xff00ff)*f)>>8&0xff00ff)|((((a>>8)&0xff00ff)*k+((b>>8)&0xff00ff)*f)&0xff00ff00); }
void gfx_view(uint8_t *g,const HView *v)
{ static u32 line[8192]; const short *tx=(short*)(g+v->tx),*wx=(short*)(g+v->wx),*ty=(short*)(g+v->ty),*wy=(short*)(g+v->wy); int x,y,s0=tx[v->x0],s1=tx[v->x1-1]+2; u32 *prev=0; int pa=-1,pw=-1; if(s1>8192)return;
  for(y=v->y0;y<v->y1;y++){ u32 *o=(u32*)(g+v->out)+(size_t)y*v->dw; const u32 *a=(u32*)(g+v->in)+(size_t)ty[y]*v->sw,*b=a+v->sw,*src; int f=wy[y]; if(prev&&ty[y]==pa&&f==pw){ memcpy(o+v->x0,prev+v->x0,(v->x1-v->x0)*4); continue; }
    if(!f)src=a; else if(f==256)src=b; else { for(x=s0;x<s1;x++)line[x]=mixp(a[x],b[x],f); src=line; } for(x=v->x0;x<v->x1;x++){ int q=wx[x]; const u32 *s=src+tx[x]; o[x]=q==0?s[0]:q==256?s[1]:mixp(s[0],s[1],q); } prev=o;pa=ty[y];pw=f; } }
/* long loops over a picture that the game asks for: 1 = darker (v/8 of the light, as sub_43e770 rounds it), 2 = the picture's number (FNV) */
/* the sea at the Beach is a piece of plain C: the very same file, made for this machine */
#define SEATEST
#define dlx_sea host_sea
#define dlx_sea_edge host_sea_edge
#define dlx_sea_new host_sea_new
#define __cdecl
#include "../../src/deluxe_sea.c"
/* a day picture in the light of the night picture (src/deluxe_hd.c relight) */
#define LW 1920
#define LH 768
static void soft(uint16_t *a,uint16_t *t)
{ int k,x,y,c; static uint32_t s[LW*3];
  for(k=0;k<3;k++){ for(y=0;y<LH;y++)for(c=0;c<3;c++){ uint16_t *p=a+y*LW*3+c,*o=t+y*LW*3+c; uint32_t v=p[0]*4; for(x=1;x<4;x++)v+=p[x*3]; for(x=0;x<LW;x++){ o[x*3]=v*9363>>16; v+=p[(x+4<LW?x+4:LW-1)*3]; v-=p[(x-3>0?x-3:0)*3]; } }
    for(x=0;x<LW*3;x++)s[x]=t[x]*4+t[LW*3+x]+t[LW*6+x]+t[LW*9+x]; for(y=0;y<LH;y++){ uint16_t *o=a+y*LW*3,*in=t+(y+4<LH?y+4:LH-1)*LW*3,*out=t+(y-3>0?y-3:0)*LW*3; for(x=0;x<LW*3;x++){ o[x]=s[x]*9363>>16; s[x]+=in[x]; s[x]-=out[x]; } } } }
static int relight(uint32_t *hp,const uint8_t *bits)
{ int n=LW*LH*3,x,y,c; uint16_t *d=malloc(n*2),*g=malloc(n*2),*t=malloc(n*2); if(!d||!g||!t){ free(d);free(g);free(t); return 0; }
  for(y=0;y<LH;y++){ const uint32_t *p=hp+y*2*LW*2; const uint8_t *b=bits+(LH-1-y)*LW*3; uint16_t *o=d+y*LW*3,*q=g+y*LW*3; for(x=0;x<LW;x++,p+=2,b+=3,o+=3,q+=3)for(c=0;c<3;c++){ int s=c*8; o[c]=((p[0]>>s&255)+(p[1]>>s&255)+(p[LW*2]>>s&255)+(p[LW*2+1]>>s&255)+16)*4; q[c]=(b[c]+4)*16; } }
  soft(d,t); soft(g,t); for(x=0;x<n;x++){ uint32_t v=((uint32_t)g[x]<<12)/(d[x]?d[x]:1); g[x]=v>65535?65535:v; } free(d); free(t);
  for(y=0;y<LH*2;y++){ int y0=y/2,y1=y&1?y0+1:y0-1; uint32_t *p=hp+(size_t)y*LW*2; uint16_t *a=g+y0*LW*3,*b; if(y1<0)y1=0; if(y1>=LH)y1=LH-1; b=g+y1*LW*3;
    for(x=0;x<LW*2;x++){ int i=x/2*3,j=(x&1?x/2+1:x/2-1)*3; uint32_t v=p[x],o=0; if(j<0)j=0; if(j>=LW*3)j=LW*3-3;
      for(c=0;c<3;c++){ int q=((a[i+c]*3+a[j+c])*3+b[i+c]*3+b[j+c])>>4,w=((int)((v>>c*8&255)+4)*q>>12)-4; o|=(uint32_t)(w<0?0:w>255?255:w)<<c*8; } p[x]=o; } }
  free(g); return 1; }
/* the sea is a lot of work: the next picture of it is painted on another core while the game goes on, and is only copied when it is asked for */
#include <pthread.h>
enum { SEAW=1920,SEAH=280,SEAB=SEAW*3 };
static struct { uint8_t *px; const uint8_t *land; int t,light,from,to,busy,have; pthread_t th; } sea;
static void *sea_work(void *x){ host_sea(sea.px,sea.land,sea.t,sea.light,sea.from,sea.to); return 0; }
static void sea_ahead(uint8_t *out,const uint8_t *land,int t,int light,int from,int to)
{
  static int last; int y,step=t-last; if(sea.busy){ pthread_join(sea.th,0); sea.busy=0; sea.have=1; } if(from<0)from=0; if(to>SEAW)to=SEAW; if(from>=to)return;
  if(sea.have&&sea.t==t&&sea.land==land&&sea.light==light&&sea.from==from&&sea.to==to)for(y=0;y<SEAH;y++)memcpy(out+y*SEAB+from*3,sea.px+y*SEAB+from*3,(to-from)*3); else host_sea(out,land,t,light,from,to);
  last=t; sea.have=0; if(!sea.px&&!(sea.px=malloc(SEAB*SEAH)))return; if(step<1||step>8)step=2;
  sea.land=land;sea.t=t+step;sea.light=light;sea.from=from;sea.to=to; sea.busy=!pthread_create(&sea.th,0,sea_work,0);
}
/* a layer of its own size over the finished picture: q = out, its width, x0 y0 x1 y1 (what may change), layer, its row, its w h, place (1/65536 dots), size (1/65536), kind 0 = one color is nothing, 1 = colors already weakened by their alpha */
static void overlay(uint8_t *g,uint32_t *q)
{ uint32_t *out=(uint32_t*)(g+q[0]),*src=(uint32_t*)(g+q[6]); int W=q[1],x0=q[2],y0=q[3],x1=q[4],y1=q[5],st=q[7],sw=q[8],sh=q[9],kind=q[13],x,y,i; double ox=(int)q[10]/65536.,oy=(int)q[11]/65536.,z=(int)q[12]/65536.; static int *ax,*fx,room; if(z<=0||sw<2||sh<2)return;
  { int a=(int)(ox-.001),b=(int)(ox+sw*z+1),c=(int)(oy-.001),d=(int)(oy+sh*z+1); if(x0<a)x0=a; if(x1>b)x1=b; if(y0<c)y0=c; if(y1>d)y1=d; if(x0<0)x0=0; if(y0<0)y0=0; } if(x0>=x1||y0>=y1)return;
  if(room<x1){ room=x1+256; ax=realloc(ax,room*sizeof(int)); fx=realloc(fx,room*sizeof(int)); }
  #define AT(v,o,n,A,F) { double u_=((v)+.5-(o))/z-.5,f_; int a_=(int)(u_+1)-1; f_=u_-a_; if(z>1){ f_=(f_-.5)*z+.5; if(f_<0)f_=0; if(f_>1)f_=1; } if(a_<0){a_=0;f_=0;} if(a_>(n)-2){a_=(n)-2;f_=1;} A=a_; F=(int)(f_*256+.5); }
  for(x=x0;x<x1;x++)AT(x,ox,sw,ax[x],fx[x])
  for(y=y0;y<y1;y++){ int a,f; uint32_t *r,*s,*o=out+(size_t)y*W; AT(y,oy,sh,a,f) r=src+(size_t)a*st; s=r+st;
    for(x=x0;x<x1;x++){ uint32_t *p=r+ax[x],*t=s+ax[x],v[4]={p[0],p[1],t[0],t[1]}; int u=fx[x],w[4],c[4]={0,0,0,0},al;
      if(!kind){ if((v[0]&0xffffff)==0xff00ff&&v[0]==v[1]&&v[0]==v[2]&&v[0]==v[3])continue; for(i=0;i<4;i++)v[i]=(v[i]&0xffffff)==0xff00ff?0:v[i]|0xff000000; } else if(!(v[0]|v[1]|v[2]|v[3]))continue;
      if(v[0]==v[1]&&v[0]==v[2]&&v[0]==v[3]&&v[0]>>24==255){ o[x]=v[0]; continue; }
      w[0]=(256-u)*(256-f);w[1]=u*(256-f);w[2]=(256-u)*f;w[3]=u*f; for(i=0;i<4;i++){ c[0]+=(v[i]&255)*w[i]>>8;c[1]+=(v[i]>>8&255)*w[i]>>8;c[2]+=(v[i]>>16&255)*w[i]>>8;c[3]+=(v[i]>>24)*w[i]>>8; }
      al=65280-c[3]; if(al<0)al=0; al=al*256/65280; { uint32_t over=(uint32_t)(255-(al>255?255:al))<<24; if(over<(o[x]&0xff000000u))over=o[x]&0xff000000u; uint32_t b=o[x]; int R=(c[2]+(int)(b>>16&255)*al)>>8,G=(c[1]+(int)(b>>8&255)*al)>>8,B=(c[0]+(int)(b&255)*al)>>8; o[x]=over|(R>255?255:R)<<16|(G>255?255:G)<<8|(B>255?255:B); } } } }
extern int plat_ask(int what);
#include "sky.h"
#include "../../src/deluxe_thunder.h"
/* the same turning of points as in src/XBallz.c; sn, cs = the game's tables */
static void rot4(int32_t *a,int y,int z,int x,int x2,const int32_t *sn,const int32_t *cs)
{ int32_t s,c,u; if(y){ u=a[0];c=cs[y];s=sn[y]; a[0]=(s*a[2]+u*c)>>8; a[2]=(a[2]*c-u*s)>>8; } if(z){ c=cs[z];s=sn[z];u=a[0]; a[0]=(s*a[1]+c*u)>>8; a[1]=(a[1]*c-s*u)>>8; }
  if(x){ c=cs[x];s=sn[x];u=a[1]; a[1]=(c*u+s*a[2])>>8; a[2]=(c*a[2]-s*u)>>8; } if(x2){ c=cs[x2];s=sn[x2];u=a[1]; a[1]=(c*u+s*a[2])>>8; a[2]=(c*a[2]-s*u)>>8; } }
static void rothead(int32_t *a,const int32_t *r,const int16_t *m,const int32_t *sn,const int32_t *cs)
{ int32_t s,c,u; if(m){a[0]-=m[0];a[1]-=m[1];a[2]-=m[2];} if(r[2]){ c=cs[r[2]];s=sn[r[2]];u=a[1]; a[1]=(c*u-s*a[0])>>8; a[0]=(s*u+c*a[0])>>8; } if(r[1]){ c=cs[r[1]];s=sn[r[1]];u=a[2]; a[2]=(c*u-s*a[1])>>8; a[1]=(s*u+c*a[1])>>8; }
  if(r[0]){ c=cs[r[0]];s=sn[r[0]];u=a[2]; a[2]=(c*u-s*a[0])>>8; a[0]=(s*u+c*a[0])>>8; } if(m){a[0]+=m[0];a[1]+=m[1];a[2]+=m[2];} }
static int near_(double v){ int k; if(v>0){ k=(int)v; return v-k<.5?k:k+1; } if(v==0)return 0; k=(int)v; return k-v<.5?k:k-1; }
static int part8(int32_t v){ return (v+(v>>31&255))>>8; }
uint32_t gfx_native(uint8_t *g,uint32_t what,uint8_t *p,uint32_t n,uint32_t v)
{ uint32_t i;
  if(what==3)                                                           /* a packed picture with see-through parts (sub_43a970): numbers of colors, colors, or colors with soft edges */
  { uint32_t *q=(uint32_t*)p; uint8_t *s=g+q[0],*e=g+q[1],*d=g+q[2],*pal=g+q[5]; uint32_t w=q[3],at=0,k,c,kind=q[6]; int st=(int)q[4]; if(!w)return 1;
    while(s<e){ c=*s++; if(kind==3){ k=c&63; if(!k)k=64; } else { k=c&127; if(!k)k=128; }
      if(kind==3){ uint32_t m=k*3; if((c&0xc0)==0x40)for(i=0;i<m;i++)d[i]=(s[i]+d[i]*2)/3; else if((c&0xc0)==0x80)for(i=0;i<m;i++)d[i]=(d[i]+s[i]*2)/3; else if(c&0xc0)memcpy(d,s,m); if(c&0xc0)s+=m; }
      else if(!(c&0x80)){ if(kind==2){ memcpy(d,s,k*3); s+=k*3; } else for(i=0;i<k;i++){ uint8_t *z=pal+*s++*4; d[i*3]=z[0];d[i*3+1]=z[1];d[i*3+2]=z[2]; } }
      d+=k*3; at+=k; if(at>=w){ at%=w; d-=w*3; d-=st; } } return 1; }
  if(what==1){ uint8_t t[256]; for(i=0;i<256;i++)t[i]=(v&1?i>>3:0)+(v&2?i>>2:0)+(v&4?i>>1:0); for(i=0;i<n;i++)p[i]=t[p[i]]; return 1; }
  if(what==4){ uint32_t *q=(uint32_t*)p; uint8_t *d=g+q[0],*z=g+q[1],*t=g+q[2]; for(i=0;i<n;i++)d[i]=t[z[i]]; return 1; }      /* every number through a table */
  if(what==2){ for(i=0;i<n;i++)v=(v^p[i])*16777619u; return v; }
  if(what==6){ uint32_t *q=(uint32_t*)p; sea_ahead(g+q[0],g+q[1],(int)q[2],(int)q[3],(int)q[4],(int)q[5]); return 1; }
  if(what==7){ uint32_t *q=(uint32_t*)p; return relight((uint32_t*)(g+q[0]),g+q[1]); }
  /* the brushes the petz are painted with, dot for dot as src/XDrawPort.c and src/Vertex4List.c do it */
#define DOT(o,c) { const uint8_t *z=pal+(uint8_t)(c)*4; (o)[0]=z[0];(o)[1]=z[1];(o)[2]=z[2]; }
#define FUR(t) (mode==2?((t)<10?(t)+add:(t)):(t)+add)
  if(what==17){ int32_t *q=(int32_t*)p,k; int rows=q[0],mode=q[6],edge=q[8]; uint8_t *o=g+(uint32_t)q[1],*len=g+(uint32_t)q[2],add=q[7],ec=q[9],*pal=g+(uint32_t)q[10]; int16_t *off=(int16_t*)(g+(uint32_t)q[3]); const uint8_t *t=mode?g+(uint32_t)q[4]:0;
    for(;rows>0;rows--){ int w=*len++-(edge!=0); uint8_t *d; o+=*off*3; if(mode)t+=*off; off++; d=o; if(edge==2){ DOT(d,ec); d+=3; }
      if(mode)for(k=0;k<w;k++,d+=3){ uint8_t v=t[k]; DOT(d,FUR(v)); } else for(k=0;k<w;k++,d+=3)DOT(d,add);
      if(edge==1){ if(!mode)d=o+w*3; DOT(d,ec); } if(mode)t+=q[5]; } return 1; }
  if(what==18){ int32_t *q=(int32_t*)p,k; int rows=q[0],mode=q[6],line=q[8]; uint8_t *o=g+(uint32_t)q[1],add=q[7],e0=q[9],e1=q[10],*pal=g+(uint32_t)q[11]; int32_t *tab=(int32_t*)(g+(uint32_t)q[3]); const uint8_t *t=mode?g+(uint32_t)q[4]:0;
    for(;rows>0;rows--,tab-=2,o+=q[2],t+=mode?q[5]:0){ int a=tab[0],b=tab[1]; uint8_t *d=o+a*3; if(line){ if(b-a<2){ for(;a<=b;a++,d+=3)DOT(d,e0); continue; } DOT(d,e0); DOT(o+b*3,e1); a++;b--;d+=3; }
      if(mode)for(k=a;k<=b;k++,d+=3){ uint8_t v=t[k]; DOT(d,FUR(v)); } else for(k=a;k<=b;k++,d+=3)DOT(d,add); } return 1; }
  if(what==19){ int32_t *q=(int32_t*)p,*tab=(int32_t*)(g+v); int e; for(i=0;i<n;i++){ tab[i*2]=0x7fff;tab[i*2+1]=-0x8000; }
#define MARK(x,y) { int32_t *z=tab+(y)*2; if((x)<z[0])z[0]=x; if(z[1]<(x))z[1]=x; }
    for(e=3;e>=0;e--){ int f=e<1?3:e-1,x=q[e*2],y=q[e*2+1],X=q[f*2],Y=q[f*2+1],dx=abs(X-x)*2,dy=abs(Y-y),sx=X-x<0?-1:1,sy=Y-y<0?-1:1,r;
      if(dy*2<dx){ r=-(dx>>1); MARK(x,y); while(x!=X){ r+=dy*2; if(r>=0){ y+=sy; r-=dx; } x+=sx; MARK(x,y); } }
      else { r=dx-dy; MARK(x,y); while(y!=Y){ if(r>=0){ x+=sx; r-=dy*2; } y+=sy; r+=dx; MARK(x,y); } } } return 1; }
  if(what==20){ uint32_t *q=(uint32_t*)p; int32_t *a=(int32_t*)(g+q[0]),*t=(int32_t*)(g+q[1]),*o=(int32_t*)(g+q[2]); int dx=a[7]-a[9],dy=a[10]-a[8],h=a[3]<0?0:a[3]>7?7:a[3],s1,s2,t1,t2,x0,x1,y0,y1,k; double L=sqrt((double)(int32_t)(dx*dx+dy*dy)); if(!dx&&!dy)return 0; L+=L; a[3]=h;
    s1=near_((double)(int32_t)((a[11]-1)*dx)/L); s2=near_((double)(int32_t)((a[11]-1)*dy)/L); t1=near_((double)(int32_t)((a[12]-1)*dx)/L); t2=near_((double)(int32_t)((a[12]-1)*dy)/L);
    o[0]=a[7]-s2;o[1]=a[8]-s1;o[2]=a[7]+s2;o[3]=a[8]+s1;o[4]=a[9]+t2;o[5]=a[10]+t1;o[6]=a[9]-t2;o[7]=a[10]-t1; o[8]=o[9]=o[10]=o[11]=0;
    x0=h/2-t[3];x1=t[5]-t[3]+h/2-h-1;y0=-t[4];y1=t[6]-t[4]-1; for(k=0;k<8;k+=2){ o[k]=o[k]<x0?x0:o[k]>x1?x1:o[k]; o[k+1]=o[k+1]<y0?y0:o[k+1]>y1?y1:o[k+1]; } return 1; }
  if(what==21){ uint32_t *q=(uint32_t*)p; int32_t *t=(int32_t*)(g+q[0]),*a=(int32_t*)(g+q[1]),b=q[3],*z=t+b*13,m[3][3]={{256,0,0},{0,256,0},{0,0,256}},*w=&m[0][0],*o=z+0x43e,k,u,v1,x,y,f; int8_t *e=(int8_t*)(g+q[2]); const int32_t *sn=(int32_t*)(g+q[5]),*cs=(int32_t*)(g+q[6]); double c=*(double*)(g+v)/ *(double*)(g+q[7]);
    int head=g[q[4]+*(int32_t*)(g+(uint32_t)t[0x61]+0x74+b*4)*8]!=0&&(b<t[0x54]||t[b-t[0x54]+0x273]>0); for(k=0;k<3;k++){ rot4(m[k],e[7],e[8],e[6],0,sn,cs); if(head)rothead(m[k],a+0x15,0,sn,cs); rot4(m[k],a[16],a[18],a[17],a[19],sn,cs); }
    x=part8(o[5]*w[3]+o[2]*w[0]+o[8]*w[6]); y=part8(w[4]*o[5]+o[2]*w[1]+o[8]*w[7]); f=part8(o[8]*w[8]+o[5]*w[5]+o[2]*w[2]);
    u=x||f?near_(atan2(x,f)*c):0; v1=y||f?near_(atan2(y,f)*c):0; z[0x43a]=u;z[0x43b]=v1;z[0x43c]+=u;z[0x43d]+=v1; memcpy(o,w,36); return 1; }
  if(what==22){ uint32_t *q=(uint32_t*)p; int N=q[0],nb=q[1],k; int16_t *b=(int16_t*)(g+q[2]),*mid=b+(int32_t)q[7]*5; int32_t *kind=(int32_t*)(g+q[3]),*vis=(int32_t*)(g+q[5]),*r=(int32_t*)(g+q[6]),a[3];
    for(k=0;k<N;k++)if(g[q[4]+kind[k]*8]&&(k<nb||vis[k-nb]>0)){ int16_t *z=b+k*5; a[0]=z[0];a[1]=z[1];a[2]=z[2]; rothead(a,r,mid,(int32_t*)(g+q[8]),(int32_t*)(g+q[9])); z[0]=a[0];z[1]=a[1];z[2]=a[2]; } return 1; }
  if(what==23){ uint32_t *q=(uint32_t*)p; int N=q[0],nb=q[1],k,r; int16_t *b=(int16_t*)(g+q[2]),*out=(int16_t*)(g+q[12]); int32_t *vis=(int32_t*)(g+q[3]),*A=q[7]?(int32_t*)(g+q[7]):0,*B=(int32_t*)(g+q[8]),*z=(int32_t*)(g+q[10]),a[3]={0},*sn=(int32_t*)(g+q[13]),*cs=(int32_t*)(g+q[14]);
    for(k=0;k<N;k++,b+=5){ if(k<nb||vis[k-nb]>0){ int d=z[k+0x2424]+z[k]; a[0]=b[0]*(int32_t)q[4]>>8;a[1]=b[1]*(int32_t)q[5]>>8;a[2]=b[2]*(int32_t)q[6]>>8; if(A)rot4(a,A[0],A[2],A[1],A[3],sn,cs); rot4(a,B[0],B[2],B[1],B[3],sn,cs); r=(int32_t)q[9]*d>>9; if(q[11]&&r<1&&d>0)r=1; } else { a[0]=a[1]=0x5000; r=0; }
      out[k]=r;b[0]=a[0];b[1]=a[1];b[2]=a[2]; } return 1; }
  if(what==24){ uint32_t *q=(uint32_t*)p; int N=q[0],nb=q[1],k; int16_t *b=(int16_t*)(g+q[2]),*R=(int16_t*)(g+q[5]); int32_t *vis=(int32_t*)(g+q[3]),*o=(int32_t*)(g+v); uint8_t *off=g+q[4];
    for(k=0;k<N;k++,b+=5)if((k<nb||vis[k-nb]>0)&&!off[k]){ int r=R[k],c; for(c=0;c<3;c++){ if(b[c]-r<o[c])o[c]=b[c]-r; if(b[c]+r>o[3+c])o[3+c]=b[c]+r; } } return 1; }
  if(what==25){ uint32_t *q=(uint32_t*)p; int32_t *o=(int32_t*)(g+q[0]),N=q[1],lim=q[3],k,again; int16_t *b=(int16_t*)(g+q[2]); do{ again=0; if(N<2)break; for(k=0;k<N-1;k++){ int e=o[k+1]; if(lim<b[e*5+2]-b[o[k]*5+2]){ o[k+1]=o[k];o[k]=e;again=1; } } }while(again); return 1; }
  if(what==26){ uint32_t *q=(uint32_t*)p,*big=(uint32_t*)(g+q[0]),*o=(uint32_t*)(g+q[3]); int w=q[1],h=q[2],x,y,k; for(y=0;y<h;y++)for(x=0;x<w;x++){ uint32_t r=0,G=0,b=0,a=0; for(k=0;k<4;k++){ uint32_t c=big[(y*2+(k>>1))*w*2+x*2+(k&1)]; if(c>>24)continue; r+=c>>16&255;G+=c>>8&255;b+=c&255;a++; } *o++=a?(a*255/4)<<24|(r/a)<<16|(G/a)<<8|b/a:0; } return 1; }
  if(what==27){ HMix *m=(HMix*)p; int32_t *o=(int32_t*)(g+m->out); const uint8_t *d=g+m->from; for(i=0;i<m->n;i++){ uint32_t k; int l,r; if(m->pos>=m->end){ if(m->loop)m->pos%=m->end; else { m->play=0; m->pos=0; break; } } k=(uint32_t)(m->pos>>16);
      if(m->bits==16){ const int16_t *z=(const int16_t*)(d+k*m->align); l=z[0]; r=m->channels>1?z[1]:l; if(m->channels==1&&k+1<m->len)l=r=l+((z[1]-l)*(int)((m->pos&0xffff)>>1)>>15); } else { const uint8_t *z=d+k*m->align; l=(z[0]-128)*256; r=m->channels>1?(z[1]-128)*256:l; }
      o[i*2]+=l*m->left>>12; o[i*2+1]+=r*m->right>>12; m->pos+=m->step; } return 1; }
  if(what==28){ int32_t *b=(int32_t*)p; int16_t *o=(int16_t*)(g+v); for(i=0;i<n;i++)o[i]=b[i]>32767?32767:b[i]<-32768?-32768:b[i]; return 1; }
  if(what==31){ uint32_t *q=(uint32_t*)p,a=q[4],k; int j=(int)q[5],at=(int)q[2]; uint32_t *o=(uint32_t*)(g+q[0]); const uint8_t *b=q[1]?g+q[1]:0; const int16_t *top=(int16_t*)(g+q[6]),*end=(int16_t*)(g+q[7]);      /* one row of water in front of a swimmer */
    for(k=0;k<q[3];k++){ int u; uint32_t w=0x6f9f9c,c=o[k]; if(j<top[k]||j>end[k])continue; u=at+(int)k; u=u<0?0:u>1919?1919:u; if(b)w=b[u*3]|b[u*3+1]<<8|b[u*3+2]<<16; o[k]=(((w&0xff00ff)*a+(c&0xff00ff)*(256-a))>>8&0xff00ff)|(((w&0xff00)*a+(c&0xff00)*(256-a))>>8&0xff00)|0xff000000u; } return 1; }
  if(what==32){ uint32_t *q=(uint32_t*)p,x,y; for(y=0;y<q[5];y++){ const uint32_t *s=(uint32_t*)(g+q[2])+y*q[3]; uint32_t *o=(uint32_t*)(g+q[0])+y*q[1]; for(x=0;x<q[4];x++)if(s[x])o[x]=s[x]|0xff000000u; } return 1; }
  if(what==34){ uint32_t *q=(uint32_t*)p; int x,y; for(y=q[3];y<(int)q[5];y++){ uint32_t *o=(uint32_t*)(g+q[0])+(size_t)y*q[1]; for(x=q[2];x<(int)q[4];x++)o[x]&=0xffffff; } return 1; }      /* nothing lies over the weather here (so far) */
  if(what==35){ sndmake(n,(short*)p); return 1; }
  if(what==33){ sky_set((uint32_t*)p); return 1; }
  if(what==29){ uint32_t *q=(uint32_t*)p,k=q[6],x,y,W=q[4],H=q[5]; int st=(int)q[1]; uint8_t *d=g+q[0]; const uint32_t *s=(uint32_t*)(g+q[2]);      /* onto a 24 bit picture, last row first: dots but the key color; without dots: filled with it */
    for(y=0;y<H;y++,d-=st){ if(!q[2])for(x=0;x<W;x++){ d[x*3]=k;d[x*3+1]=k>>8;d[x*3+2]=k>>16; } else { for(x=0;x<W;x++){ uint32_t c=s[x]&0xffffff; if(c!=k){ d[x*3]=c;d[x*3+1]=c>>8;d[x*3+2]=c>>16; } } s+=q[3]; } } return 1; }
  if(what==30){ uint32_t *q=(uint32_t*)p,x,y,c; for(y=0;y<q[5];y++){ uint32_t *d=(uint32_t*)(g+q[0])+y*q[1]; const uint32_t *s=(uint32_t*)(g+q[2])+y*q[3]; for(x=0;x<q[4];x++){ uint32_t v=s[x],a=255-(v>>24),o=0,b=d[x]; if(a==255)continue; for(c=0;c<32;c+=8){ uint32_t t=(b>>c&255)*a/255+(v>>c&255); o|=(t>255?255:t)<<c; } d[x]=o; } } return 1; }      /* a picture whose colors are already multiplied, over dots */
  if(what==15){ uint32_t *q=(uint32_t*)p; memmove(g+q[0],g+q[1],n); return 1; }
  if(what==16){ memset(p,(int)v,n); return 1; }
  if(what==13){ uint32_t *q=(uint32_t*)p,x,y,W=q[3],H=q[4]; int st=(int)q[1]; uint8_t *b=g+q[0]; uint32_t *o=(uint32_t*)(g+q[2]); for(y=0;y<H;y++,b-=st)for(x=0;x<W;x++)*o++=b[x*3]|b[x*3+1]<<8|b[x*3+2]<<16|0xff000000u; return 1; }      /* 24 bit, last row first -> dots */
  if(what==14){ uint32_t *k=(uint32_t*)p,*w=(uint32_t*)(g+v),h=2166136261u; for(i=0;i<n;i++){ uint32_t a=k[i],b=w[i]; if(a!=b){ int c=(int)(b>>8&255)-(int)(a>>8&255),d=(int)(b&255)-(int)(a&255); if(d<c)c=d; if(c<0)c=0; k[i]=c>254?0:(a&0xffffff)|(uint32_t)(255-c)<<24; } h=(h^k[i])*16777619u; } return h; }      /* on black and on white -> with its alpha; the answer tells whether it is still the same */
  if(what==8){ overlay(g,(uint32_t*)p); return 1; }
  if(what==9)return plat_ask((int)v);                                   /* questions to the phone, see plat.h */
  if(what==5)                                                           /* a room twice as big plus its detail (deluxe_hd.c, detail) */
  { uint32_t *q=(uint32_t*)p,W=n,H=v,y; uint8_t *bits=g+q[1],*lit=q[2]?g+q[2]:0;
    for(y=0;y<H*2;y++){ int y0=y/2,y1=y&1?y0+1:y0-1,x,c,r=y/120; uint8_t *a,*b,*o=g+q[0]+(size_t)y*W*8; if(y1<0)y1=0; if(y1>=(int)H)y1=H-1; if(r>12)r=12; a=bits+(H-1-y0)*W*3; b=bits+(H-1-y1)*W*3;
      for(x=0;x<(int)W*2;x++,o+=4){ int k=x/2*3,j=(x&1?x/2+1:x/2-1)*3; if(j<0)j=0; if(j>=(int)W*3)j=W*3-3;
        for(c=0;c<3;c++){ int d=o[c]-128,w; if(lit)d=d*lit[(r*32+x/120)*3+c]/128; w=(((a[k+c]*3+a[j+c])*3+b[k+c]*3+b[j+c]+8)>>4)+d; o[c]=w<0?0:w>255?255:w; } o[3]=0; } }
    return 1; }
  return 0;
}
