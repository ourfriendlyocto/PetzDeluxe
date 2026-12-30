/* picture files: opened and resized by the machine itself, which is much quicker than having the translated game do it */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include "../calls.h"
#include "plat.h"
#define STB_IMAGE_IMPLEMENTATION
#define STBI_NO_HDR
#define STBI_NO_LINEAR
#include "stb_image.h"
static struct { uint8_t *px; int w,h,n,*d; } pic[256];
static int turned(const uint8_t *b,long n)                              /* how the photo was held */
{ long i=2; if(n<20||b[0]!=0xff||b[1]!=0xd8)return 1; while(i+4<n&&b[i]==0xff){ int m=b[i+1],l=b[i+2]<<8|b[i+3]; if(m==0xe1&&i+l+2<=n&&l>22&&!memcmp(b+i+4,"Exif",4)){ const uint8_t *t=b+i+10; int le=t[0]=='I',lim=l-8,o,k,c; 
    #define R2(p) (le?t[p]|t[(p)+1]<<8:t[p]<<8|t[(p)+1])
    #define R4(p) (le?R2(p)|R2((p)+2)<<16:R2(p)<<16|R2((p)+2))
    o=R4(4); if(o<8||o+2>lim)return 1; c=R2(o); for(k=0;k<c&&o+14+k*12<=lim;k++)if(R2(o+2+k*12)==0x112){ int v=R2(o+10+k*12); return v>=1&&v<=8?v:1; } return 1; } if(m==0xda)break; i+=l+2; } return 1; }
int pic_open(const char *path,HImg *o)
{ FILE *f=fopen(path,"rb"); long n; uint8_t *b; int k,c,i; if(!f)return 0; fseek(f,0,SEEK_END); n=ftell(f); rewind(f); if(n<8||n>200000000){ fclose(f); return 0; } b=malloc(n); if(fread(b,1,n,f)!=(size_t)n){ fclose(f); free(b); return 0; } fclose(f);
  for(k=1;k<256&&pic[k].px;k++); if(k==256){ free(b); return 0; } pic[k].d=0; pic[k].n=1; if(!memcmp(b,"GIF8",4))pic[k].px=stbi_load_gif_from_memory(b,n,&pic[k].d,&pic[k].w,&pic[k].h,&pic[k].n,&c,4); else pic[k].px=stbi_load_from_memory(b,n,&pic[k].w,&pic[k].h,&c,4);
  o->turn=turned(b,n); free(b); if(!pic[k].px){ plat_log("picture %s: %s",path,stbi_failure_reason()); return 0; } { size_t q=(size_t)pic[k].w*pic[k].h*pic[k].n; uint32_t *p=(uint32_t*)pic[k].px; while(q--){ uint32_t v=*p; *p++=(v&0xff00ff00)|(v>>16&255)|(v&255)<<16; } }
  o->handle=k;o->w=pic[k].w;o->h=pic[k].h;o->frames=pic[k].n; for(i=0;i<64;i++)o->delay[i]=pic[k].d&&i<pic[k].n?pic[k].d[i]/10:10; return 1; }
void pic_get(unsigned k,unsigned fr,void *o){ if(k<256&&pic[k].px&&fr<(unsigned)pic[k].n){ size_t z=(size_t)pic[k].w*pic[k].h*4; memcpy(o,pic[k].px+z*fr,z); } }
void pic_close(unsigned k){ if(k<256&&pic[k].px){ stbi_image_free(pic[k].px); free(pic[k].d); pic[k].px=0; pic[k].d=0; } }
/* shrinks by averaging, enlarges by blending neighbours */
void pic_scale(uint8_t *dst,const uint8_t *src,const HScale *s)
{
  int x,y,B=s->sbpp/8,D=s->dbpp/8,X0=s->x<0?0:s->x,Y0=s->y<0?0:s->y,X1=s->x+s->w,Y1=s->y+s->h; double fx,fy; if(s->w<1||s->h<1||s->sW<1||s->sH<1||B<3||D<3)return; if(X1>s->dw)X1=s->dw; if(Y1>s->dh)Y1=s->dh; fx=(double)s->sW/s->w; fy=(double)s->sH/s->h;
  for(y=Y0;y<Y1;y++)for(x=X0;x<X1;x++){ double u0=s->sx+(x-s->x)*fx,v0=s->sy+(y-s->y)*fy,u1=u0+fx,v1=v0+fy,sum[4]={0},w=0; int i,j,a; const uint8_t *p; uint8_t *d=dst+y*s->dstride+x*D,c[4];
    if(fx==1&&fy==1){ i=(int)u0;j=(int)v0; if(i<0||j<0||i>=s->sw||j>=s->sh)continue; p=src+j*s->sstride+i*B; c[0]=p[0];c[1]=p[1];c[2]=p[2];c[3]=B==4?p[3]:255; goto put; }
    if(fx<1){ u0=(u0+u1)/2-.5; u1=u0+1; } if(fy<1){ v0=(v0+v1)/2-.5; v1=v0+1; }
    for(j=(int)(v0<0?v0-1:v0);j<v1;j++){ double hy=(j+1<v1?j+1:v1)-(j>v0?j:v0); int J=j<0?0:j>=s->sh?s->sh-1:j; if(hy<=0)continue; for(i=(int)(u0<0?u0-1:u0);i<u1;i++){ double hx=(i+1<u1?i+1:u1)-(i>u0?i:u0),k; int I=i<0?0:i>=s->sw?s->sw-1:i; if(hx<=0)continue; k=hx*hy; p=src+J*s->sstride+I*B; a=B==4&&s->over?p[3]:255; w+=k; if(s->over==1)k*=a/255.; sum[0]+=p[0]*k;sum[1]+=p[1]*k;sum[2]+=p[2]*k;sum[3]+=hx*hy*(B==4?p[3]:255); } }
    if(w<=0)continue; for(i=0;i<4;i++)c[i]=(uint8_t)(sum[i]/w+.5); if(s->over){ int q=255-c[3]; for(i=0;i<3;i++){ int v=c[i]+d[i]*q/255; d[i]=v>255?255:v; } if(D==4)d[3]=c[3]+d[3]*q/255; continue; }
    put: if(s->over){ int q=255-c[3]; for(i=0;i<3;i++){ int v=(s->over==1?c[i]*c[3]/255:c[i])+d[i]*q/255; d[i]=v>255?255:v; } if(D==4)d[3]=c[3]+d[3]*q/255; } else { d[0]=c[0];d[1]=c[1];d[2]=c[2]; if(D==4)d[3]=c[3]; } }
}
