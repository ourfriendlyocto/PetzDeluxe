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
  if(what==5)                                                           /* a room twice as big plus its detail (deluxe_hd.c, detail) */
  { uint32_t *q=(uint32_t*)p,W=n,H=v,y; uint8_t *bits=g+q[1],*lit=q[2]?g+q[2]:0;
    for(y=0;y<H*2;y++){ int y0=y/2,y1=y&1?y0+1:y0-1,x,c,r=y/120; uint8_t *a,*b,*o=g+q[0]+(size_t)y*W*8; if(y1<0)y1=0; if(y1>=(int)H)y1=H-1; if(r>12)r=12; a=bits+(H-1-y0)*W*3; b=bits+(H-1-y1)*W*3;
      for(x=0;x<(int)W*2;x++,o+=4){ int k=x/2*3,j=(x&1?x/2+1:x/2-1)*3; if(j<0)j=0; if(j>=(int)W*3)j=W*3-3;
        for(c=0;c<3;c++){ int d=o[c]-128,w; if(lit)d=d*lit[(r*32+x/120)*3+c]/128; w=(((a[k+c]*3+a[j+c])*3+b[k+c]*3+b[j+c]+8)>>4)+d; o[c]=w<0?0:w>255?255:w; } o[3]=0; } }
    return 1; }
  return 0;
}
