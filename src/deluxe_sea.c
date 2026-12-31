#ifdef SEATEST
typedef int int4; typedef unsigned char uint1; typedef unsigned int uint4;
#else
#include "petz.h"
#endif
/* PETZ DELUXE - the sea at The Beach, painted by the program: wet sand, foam that runs up and back, clear water that gets
   deep and blue, rolling waves.  The camera stands in the water and looks at the land: the shore is up, the deep is down. */
#define SW 1920
static uint1 N[256*256]; static int ready; static int S[256];
static void prepare(void){
  static int f[256*256]; uint4 r=0x2f6e2b1; int i,x,y,o; if(ready)return; ready=1;
  for(i=0;i<256;i++){ int a=i&127,k=a*(128-a); S[i]=(i&128?-1:1)*(16*k*1024/(5*128*128-4*k)); }
  for(o=0;o<4;o++){ int c=8<<o,s=256/c; static uint1 g[64*64]; for(i=0;i<c*c;i++){r=r*1664525u+1013904223u;g[i]=r>>24;}
    for(y=0;y<256;y++)for(x=0;x<256;x++){ int a=x/s,b=y/s,u=(x%s)*256/s,v=(y%s)*256/s,a1=(a+1)%c,b1=(b+1)%c; u=u*u/256*(768-2*u)/256;v=v*v/256*(768-2*v)/256;
      f[y*256+x]+=((g[b*c+a]*(256-u)+g[b*c+a1]*u)*(256-v)+(g[b1*c+a]*(256-u)+g[b1*c+a1]*u)*v)/65536*(8>>o); } }
  for(i=0;i<65536;i++){ int v=(f[i]/15-128)*19/10+128; N[i]=v<0?0:v>255?255:v; }
}
/* where the sand ends on average; x = 0..1919 */
int4 dlx_sea_edge(int4 x){ int c=(x-960)/8; return 546+c*c/620; }     /* from here on it is wet; for SHALLOW dots petz can still walk (deluxe_scene.c shore) */
static int mixc(int a,int b,int n){return a+(b-a)*n/256;}
int4 dlx_sea_new;
void __cdecl dlx_sea(uint1 *out,const uint1 *land,int4 t,int4 light,int4 from,int4 to)
{
  static const short C[5][4]={{0,150,205,190},{46,74,184,196},{120,34,136,188},{200,20,98,164},{300,12,70,136}};     /* depth: red, green, blue */
  int x,y,i; if(from<0)from=0; if(to>SW)to=SW; 
#ifndef SEATEST
  { extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); int4 q[6]={(int4)out,(int4)land,t,light,from,to}; if(dlx_native(6,q,0,0,0))return; }
#endif
  prepare();
  static short edge[SW],wob[SW];
  for(x=0;x<SW;x++){ edge[x]=dlx_sea_edge(x)+(9*S[(t*2)&255]+4*S[(x/3+t*3)&255]+3*S[(x*2/3+255-(t&255))&255])/1024;
    wob[x]=(16*S[(x/5+t/3)&255]+9*S[(x/2+77-t/4)&255])/1024; }
  for(y=488;y<768;y++){
    uint1 *o=out+((767-y)*SW+from)*3; const uint1 *s=land+((767-y)*SW+from)*3;
    for(x=from;x<to;x++,o+=3,s+=3){
      int d0=y-edge[x],d=d0>0?d0*4/3:d0,r=s[2],g=s[1],b=s[0];
      if(d<0){                                                          /* wet sand, up to where the last waves came */
        int w=y-(dlx_sea_edge(x)-24)+(N[(y&255)*256+(x&255)]-128)/14; if(w>0){ int k=w>14?74:w*74/14; r=r*(256-k)/256;g=g*(256-k*7/8)/256;b=b*(256-k/2)/256; if(d>-5){r+=16;g+=18;b+=20;} }
      }else{
        int n1=N[((y*3+t)&255)*256+((x*3/4+t)&255)],n2=N[((y*2+90-t/2)&255)*256+((x*2/5-t+512*8)&255)],n=(n1+n2)/2,R,G,B,a,p,v;
        for(i=0;i<3&&d>=C[i+1][0];i++); v=(d-C[i][0])*256/(C[i+1][0]-C[i][0]); if(v>256)v=256;
        R=mixc(C[i][1],C[i+1][1],v);G=mixc(C[i][2],C[i+1][2],v);B=mixc(C[i][3],C[i+1][3],v);
        v=(n-128)*(26+d/6)/128; R+=v*2/3;G+=v;B+=v;
        if(n>176&&d>30){ v=(n-176)*3; if(v>95)v=95; R=mixc(R,196,v);G=mixc(G,234,v);B=mixc(B,246,v); }                /* glints */
        /* waves roll in: a dark back, a bright crest, foam where it breaks */
        p=(d+t+wob[x]+(n2-128)/16+4096)%92; { int far=d>210?0:d>150?(210-d)*256/60:256,near=d<24?d*256/24:256,q=far*near/256;
          if(p<9){ int f=(n1>104-(210-d)/6?230:120)*q/256; if(p<2||p>6)f=f*2/3; R=mixc(R,244,f);G=mixc(G,250,f);B=mixc(B,251,f); }
          else if(p<34){ int f=(34-p)*4*(d>210?120:256)/256; R=mixc(R,6,f*3/4);G=mixc(G,64,f*3/4);B=mixc(B,120,f*3/4); }
          else if(p>72){ int f=(p-72)*5; R=mixc(R,150,f);G=mixc(G,222,f);B=mixc(B,226,f); }
          if(p>=9&&p<30&&n1>186-(int)(p<18)*24){ int f=170*q/256*(30-p)/21; R=mixc(R,236,f);G=mixc(G,247,f);B=mixc(B,248,f); } }
        a=56+d0*3/2; if(a>256)a=256;                          /* the sand shines through where it is shallow */ R=mixc(r,R,a);G=mixc(g,G,a);B=mixc(b,B,a);
        { int rim=4+N[((t/3)&255)*256+((x*2)&255)]/26; if(d<rim){ int f=d<2?190:250; R=mixc(R,250,f);G=mixc(G,252,f);B=mixc(B,250,f); }
          else if(d<30&&n1>150+d*2){ R=mixc(R,240,170);G=mixc(G,248,170);B=mixc(B,248,170); } }          /* lace behind the rim */
        r=R*light/256;g=G*light/256;b=B*light/256;
      }
      o[2]=r<0?0:r>255?255:r;o[1]=g<0?0:g>255?255:g;o[0]=b<0?0:b>255?255:b;
    }
  }
}
