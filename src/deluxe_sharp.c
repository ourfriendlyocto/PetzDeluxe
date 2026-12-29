/* PETZ DELUXE - the drawn toyz, furniture and clothes, sharp.
   Not other pictures: every picture the game draws is made z times bigger right before it goes to the graphics card.
   1. The dots of the 256 colours are mixed (neighbours of nearly the same colour), real drawing stays.
   2. Colours and outline go up with a cubic; the outline is made from the softened mask, so it runs smooth.
   3. Edges are pulled together (warp), but not at thin lines: those would vanish.
   Made and tried first in hdtoy/proto.py.  This file is compiled with its own flags (Makefile). */
typedef unsigned int u32; typedef unsigned char u8;
#define P 4
static float *take_(float **m,int n){ float *r=*m; *m+=(n+7)&~3; return r; }      /* several of them work at the same time: nothing may be static in dlx_sharp */
#define take(n) take_(&mem,n)
static float Abs(float v){return v<0?-v:v;} static float Min(float a,float b){return a<b?a:b;} static float Max(float a,float b){return a>b?a:b;} static float Clip(float v,float a,float b){return v<a?a:v>b?b:v;}
/* e^-x for the few numbers of a blur */
static float ex(float x){ float r=1-x/64; int i; if(r<0)return 0; for(i=0;i<6;i++)r*=r; return r; }
static void blur(const float *restrict s,float *restrict o,float *restrict t,int w,int h,float sig)
{
  float k[8],sum=0; int r=(int)(sig*2.6f+.9f),x,y,i; if(r>7)r=7; for(i=0;i<=r;i++){k[i]=ex(i*i/(2*sig*sig));sum+=i?2*k[i]:k[i];} for(i=0;i<=r;i++)k[i]/=sum;
  for(y=0;y<h;y++){ const float *a=s+y*w; float *b=t+y*w; for(x=0;x<w;x++)b[x]=a[x]*k[0];
    for(i=1;i<=r;i++){ float q=k[i]; for(x=0;x<r&&x<w;x++)b[x]+=q*(a[x-i<0?0:x-i]+a[x+i>=w?w-1:x+i]); for(x=r;x<w-r;x++)b[x]+=q*(a[x-i]+a[x+i]); for(x=w-r<r?r:w-r;x<w;x++)b[x]+=q*(a[x-i<0?0:x-i]+a[x+i>=w?w-1:x+i]); } }
  for(y=0;y<h;y++){ const float *a=t+y*w; float *b=o+y*w; for(x=0;x<w;x++)b[x]=a[x]*k[0];
    for(i=1;i<=r;i++){ const float *u=t+(y-i<0?0:y-i)*w,*d=t+(y+i>=h?h-1:y+i)*w; float q=k[i]; for(x=0;x<w;x++)b[x]+=q*(u[x]+d[x]); } }
}
static void up(const float *restrict s,float *restrict o,float *restrict t,int w,int h,int z,int cubic)
{
  int W=w*z,x,y,i,f; float c[4][4];
  for(f=0;f<z;f++){ float d=(f+.5f)/z-.5f; if(d<0)d+=1; if(cubic){ float a=-.6f,e=1+d; c[f][0]=((a*e-5*a)*e+8*a)*e-4*a; c[f][1]=((a+2)*d-(a+3))*d*d+1; e=1-d; c[f][2]=((a+2)*e-(a+3))*e*e+1; c[f][3]=1-c[f][0]-c[f][1]-c[f][2]; } else {c[f][0]=c[f][3]=0;c[f][1]=1-d;c[f][2]=d;} }
  for(y=0;y<h;y++)for(f=0;f<z;f++){ int b=(f+.5f)/z-.5f<0?-1:0; const float *a=s+y*w; float *q=t+y*W+f; const float *k=c[f]; for(x=0;x<w;x++){ int m=x+b; float v=0; if(m>0&&m+2<w)v=a[m-1]*k[0]+a[m]*k[1]+a[m+1]*k[2]+a[m+2]*k[3]; else for(i=0;i<4;i++){int n=m-1+i;v+=a[n<0?0:n>=w?w-1:n]*k[i];} q[x*z]=v; } }
  for(y=0;y<h;y++)for(f=0;f<z;f++){ int b=(f+.5f)/z-.5f<0?-1:0,m=y+b; const float *r[4],*k=c[f]; float *q=o+(y*z+f)*W; for(i=0;i<4;i++){int n=m-1+i;r[i]=t+(n<0?0:n>=h?h-1:n)*W;} for(x=0;x<W;x++)q[x]=r[0][x]*k[0]+r[1][x]*k[1]+r[2][x]*k[2]+r[3][x]*k[3]; }
}
static void sobel(const float *restrict s,float *restrict gx,float *restrict gy,int w,int h,float m)
{ int x,y; for(y=0;y<h;y++){ const float *a=s+(y?y-1:0)*w,*b=s+y*w,*c=s+(y<h-1?y+1:y)*w; float *u=gx+y*w,*v=gy+y*w; for(x=1;x<w-1;x++){ u[x]=(a[x+1]-a[x-1]+2*(b[x+1]-b[x-1])+c[x+1]-c[x-1])*m; v[x]=(c[x-1]-a[x-1]+2*(c[x]-a[x])+c[x+1]-a[x+1])*m; } u[0]=v[0]=u[w-1]=v[w-1]=0; } }
int dlx_sharp_need(int w,int h,int z){ int n=(w+2*P)*(h+2*P); return (n*18+n*z*z*20+400)*4; }
/* in: colour on black (already times its alpha), alpha on top; out the same, z times as big */
void dlx_sharp(const u32 *in,int st,int w0,int h0,int z,u32 *out,void *work)
{
  int w=w0+2*P,h=h0+2*P,n=w*h,W=w*z,H=h*z,N=W*H,x,y,i,k,ch; float *mem=work;
  float *c[4],*m=take(n),*t=take(n),*ref[3],*d[3],*sum=take(n),*L=take(n); for(i=0;i<4;i++)c[i]=take(n); for(i=0;i<3;i++){ref[i]=take(n);d[i]=take(n);}
  for(i=0;i<n;i++)m[i]=c[0][i]=c[1][i]=c[2][i]=c[3][i]=0;
  for(y=0;y<h0;y++)for(x=0;x<w0;x++){ u32 p=in[y*st+x]; int a=p>>24; if(a>6){ float f=255.f/a; i=(y+P)*w+x+P; m[i]=1; c[0][i]=Min((p&255)*f,255);c[1][i]=Min((p>>8&255)*f,255);c[2][i]=Min((p>>16&255)*f,255);c[3][i]=a/255.f; } }
  /* the colours run out over the edge */
  for(i=0;i<n;i++)t[i]=m[i];
  for(k=0;k<P;k++){ for(y=1;y<h-1;y++)for(x=1;x<w-1;x++){ i=y*w+x; if(t[i]==0){ float q=0,s[4]={0,0,0,0}; int e,f; for(e=-1;e<2;e++)for(f=-1;f<2;f++){ int j=i+e*w+f; if(t[j]==1){q++;s[0]+=c[0][j];s[1]+=c[1][j];s[2]+=c[2][j];s[3]+=c[3][j];} } if(q>0){ for(ch=0;ch<4;ch++)c[ch][i]=s[ch]/q; t[i]=2; } } } for(i=0;i<n;i++)if(t[i]==2)t[i]=1; }
  /* mix the dots */
  for(ch=0;ch<3;ch++){ blur(c[ch],ref[ch],t,w,h,.7f); for(i=0;i<n;i++)d[ch][i]=0; } for(i=0;i<n;i++)sum[i]=0;
  for(int dy=-2;dy<=2;dy++)for(int dx=-2;dx<=2;dx++){ float s=ex((dx*dx+dy*dy)/3.38f); for(y=2;y<h-2;y++){ int o=y*w,b=o+dy*w+dx; const float *r0=ref[0],*r1=ref[1],*r2=ref[2],*c0=c[0],*c1=c[1],*c2=c[2]; float *restrict e0=d[0]+o,*restrict e1=d[1]+o,*restrict e2=d[2]+o,*restrict su=sum+o;
      for(x=2;x<w-2;x++){ float a0=r0[o+x]-r0[b+x],a1=r1[o+x]-r1[b+x],a2=r2[o+x]-r2[b+x],q=1-(a0*a0+a1*a1+a2*a2)*(1/7200.f); q=q<0?0:q; q*=q;q*=q;q*=s; e0[x]+=c0[b+x]*q;e1[x]+=c1[b+x]*q;e2[x]+=c2[b+x]*q;su[x]+=q; } } }
  for(i=0;i<n;i++)if(sum[i]>0){ float q=1/sum[i],a=d[0][i]*q,b=d[1][i]*q,e=d[2][i]*q,p=c[0][i]-a,r=c[1][i]-b,s=c[2][i]-e,f=.15f+.85f*Clip((Max(Max(Abs(p),Abs(r)),Abs(s))-42)/30,0,1); c[0][i]=a+p*f;c[1][i]=b+r*f;c[2][i]=e+s*f; }
  /* where the thin lines are */
  for(i=0;i<n;i++)L[i]=0;
  { static const signed char D[4][2]={{0,2},{2,0},{2,2},{2,-2}}; for(ch=0;ch<3;ch++)for(k=0;k<4;k++){ int o=D[k][0]*w+D[k][1]; const float *g=c[ch]; for(y=2;y<h-2;y++)for(x=2;x<w-2;x++){ int j=y*w+x; float a=g[j]-g[j+o],b=g[j]-g[j-o],e=a*b>0?Min(Abs(a),Abs(b)):0; L[j]=Max(L[j],e); } } }
  for(i=0;i<n;i++)t[i]=Clip((L[i]-18)/30,0,1);
  for(y=1;y<h-1;y++)for(x=1;x<w-1;x++){ int j=y*w+x; float v=0; for(k=-1;k<2;k++)v=Max(v,Max(Max(t[j+k*w-1],t[j+k*w]),t[j+k*w+1])); sum[j]=1-v; } for(x=0;x<w;x++)sum[x]=sum[(h-1)*w+x]=1; for(y=0;y<h;y++)sum[y*w]=sum[y*w+w-1]=1;
  blur(sum,L,t,w,h,.7f);
  /* up */
  { float *C[3],*M=take(N),*A=take(N),*LL=take(N),*T=take(N),*G=take(N),*gx=take(N),*gy=take(N),*E=take(N),*ux=take(N),*uy=take(N),*Q=take(N),*R[3]; for(i=0;i<3;i++){C[i]=take(N);R[i]=take(N);}
    blur(m,sum,t,w,h,.75f); up(sum,M,T,w,h,z,1); up(c[3],A,T,w,h,z,1); up(L,LL,T,w,h,z,0); for(ch=0;ch<3;ch++){ blur(c[ch],sum,t,w,h,.45f); up(sum,C[ch],T,w,h,z,1); }
    for(k=0;k<2;k++){ for(i=0;i<N;i++)E[i]=(C[0][i]+C[1][i]+C[2][i])*(1/3.f); blur(E,G,T,W,H,z*.35f); sobel(G,gx,gy,W,H,.125f); for(i=0;i<N;i++)Q[i]=__builtin_sqrtf(gx[i]*gx[i]+gy[i]*gy[i]); blur(Q,E,T,W,H,z*.3f); blur(Q,G,T,W,H,z*.5f); sobel(E,ux,uy,W,H,1);
      for(ch=0;ch<3;ch++){float *q=C[ch];C[ch]=R[ch];R[ch]=q;}
      for(y=0;y<H;y++)for(x=0;x<W;x++){ i=y*W+x; { float q=Clip((G[i]*z-14)*(1/26.f),0,1)*(.12f+.88f*LL[i]); if(q<.02f){ C[0][i]=R[0][i];C[1][i]=R[1][i];C[2][i]=R[2][i]; continue; }
        float s=z*.36f*q/(__builtin_sqrtf(ux[i]*ux[i]+uy[i]*uy[i])+.35f),X=Clip(x-ux[i]*s,0,W-1.01f),Y=Clip(y-uy[i]*s,0,H-1.01f); int xi=(int)X,yi=(int)Y,j=yi*W+xi; float fx=X-xi,fy=Y-yi,a=(1-fx)*(1-fy),b=fx*(1-fy),e=(1-fx)*fy,f=fx*fy; for(ch=0;ch<3;ch++){const float *r=R[ch]+j;C[ch][i]=r[0]*a+r[1]*b+r[W]*e+r[W+1]*f;} } } }
    for(ch=0;ch<3;ch++){ blur(C[ch],G,T,W,H,z*.6f); for(i=0;i<N;i++)C[ch][i]=C[ch][i]+.45f*(C[ch][i]-G[i]); }
    for(y=0;y<h0*z;y++){ int o=(y+P*z)*W+P*z; u32 *q=out+y*w0*z; for(x=0;x<w0*z;x++){ i=o+x; float a=Clip((M[i]-.5f)*z*1.6f+.5f,0,1)*Clip(A[i],0,1); q[x]=(u32)(int)(Clip(C[0][i],0,255)*a+.5f)|(u32)(int)(Clip(C[1][i],0,255)*a+.5f)<<8|(u32)(int)(Clip(C[2][i],0,255)*a+.5f)<<16|(u32)(int)(a*255+.5f)<<24; } } }
}
/* ---- what was made is kept: toyz go through the same few pictures again and again ---- */
#ifndef TRY
extern int __cdecl sub_463ff0(int); extern void __cdecl PetzDelete(void*);
#define NC 900
#define ROOM 48000000
#define TILE 96
#define EDGE 8
#define NT 80
/* The work itself is done by helpers on the other cores: the game gets the picture at once with big plain dots, and a moment later the sharp one. */
static struct { u32 h1,h2; int w,h,z,used,gen; volatile int busy; u32 *in,*px; volatile u8 done[NT]; } C_[NC]; static int now_,room_,gens;
typedef struct { short k,x,y; } Job; static Job jobs[1024]; static volatile int njob,lock_; volatile int dlx_sharp_news; static int team,sem; static struct { void *work; u32 *cut; } H_[4];
extern int __cdecl dlx_api(const char*,const char*);
typedef int (__stdcall *W1)(int); typedef int (__stdcall *W2)(int,int); typedef int (__stdcall *W3)(int,int,int); typedef int (__stdcall *W4)(int,int,int,int); typedef int (__stdcall *W6)(int,int,int,int,int,int); static W1 w_sleep; static W2 w_wait;
static void lock(void){ while(__sync_lock_test_and_set(&lock_,1))w_sleep(0); } static void unlock(void){ __sync_lock_release(&lock_); }
static void drop_(int i){ if(C_[i].in){PetzDelete(C_[i].in);room_-=C_[i].w*C_[i].h*4*(1+C_[i].z*C_[i].z);C_[i].in=0;} }
static void make(int k,int x,int y,u32 *cut,void *work)
{
  int w=C_[k].w,h=C_[k].h,z=C_[k].z,x0=x-EDGE<0?0:x-EDGE,y0=y-EDGE<0?0:y-EDGE,x1=x+TILE+EDGE>w?w:x+TILE+EDGE,y1=y+TILE+EDGE>h?h:y+TILE+EDGE,tw=x+TILE>w?w-x:TILE,th=y+TILE>h?h-y:TILE,j;
  dlx_sharp(C_[k].in+y0*w+x0,w,x1-x0,y1-y0,z,cut,work);
  for(j=0;j<th*z;j++)__builtin_memcpy(C_[k].px+((y*z+j)*w+x)*z,cut+(((y-y0)*z+j)*(x1-x0)+(x-x0))*z,tw*z*4);
  C_[k].done[y/TILE*((w+TILE-1)/TILE)+x/TILE]=1;
}
static int __stdcall helper(int me)
{
  for(;;){ Job j; int got=0; w_wait(sem,-1); lock(); if(njob>0){ j=jobs[--njob]; got=1; } unlock(); if(!got)continue;      /* the newest first: that is what one sees now */
    make(j.k,j.x,j.y,H_[me].cut,H_[me].work); if(__sync_sub_and_fetch(&C_[j.k].busy,1)==0)__sync_add_and_fetch(&dlx_sharp_news,1); }
  return 0;
}
static void hire(void)
{
  int m=TILE+2*EDGE,i,n,info[9]={0}; W1 si=(W1)dlx_api("kernel32.dll","GetSystemInfo"); W6 ct=(W6)dlx_api("kernel32.dll","CreateThread"); W4 cs=(W4)dlx_api("kernel32.dll","CreateSemaphoreA"); W2 pr=(W2)dlx_api("kernel32.dll","SetThreadPriority"); w_sleep=(W1)dlx_api("kernel32.dll","Sleep"); w_wait=(W2)dlx_api("kernel32.dll","WaitForSingleObject");
  team=-1; if(si)si((int)info); n=info[5]-1; if(n<1)n=1; if(n>3)n=3; if(!ct||!cs||!w_sleep||!w_wait||!(sem=cs(0,0,100000,0)))n=0;
  for(i=0;i<(n?n:1);i++){ H_[i].work=(void*)sub_463ff0(dlx_sharp_need(m,m,4)); H_[i].cut=(u32*)sub_463ff0(m*m*16*4); if(!H_[i].work||!H_[i].cut)return; }
  for(i=0;i<n;i++){ int id,t=ct(0,0x20000,(int)helper,i,0,(int)&id); if(!t)break; if(pr)pr(t,-1); } team=i?i:-2;
}
/* 0 it is gone, 1 not ready yet, 2 ready */
int dlx_sharp_state(int k,int gen){ k--; if(k<0||!C_[k].in||C_[k].gen!=gen)return 0; return C_[k].busy?1:2; }
const u32 *dlx_sharp_again(int k){ return C_[k-1].px; }
int dlx_sharp_gen(int k){ return k>0?C_[k-1].gen:0; }
/* the picture z times as big; last = the one made for this thing before (only what changed is made anew) */
const u32 *dlx_sharp_get(const u32 *p,int w,int h,int z,int *last)
{
  u32 a=2166136261u,b=77; int i,j,n=w*h,k=-1,x,y,t,cols=(w+TILE-1)/TILE,from=*last,size=n*4*(1+z*z),fired=0; now_++; if(!team)hire(); if(team==-1||cols*((h+TILE-1)/TILE)>NT)return 0;
  for(i=0;i<n;i++){ a=(a^p[i])*16777619u; b=(b+p[i])*2654435761u^b>>13; }
  for(i=0;i<NC;i++)if(C_[i].in&&C_[i].h1==a&&C_[i].h2==b&&C_[i].w==w&&C_[i].h==h&&C_[i].z==z){ C_[i].used=now_;*last=i+1;return C_[i].px; }
  from--; if(from>=0&&(!C_[from].in||C_[from].w!=w||C_[from].h!=h||C_[from].z!=z))from=-1; if(from>=0)C_[from].used=now_;
  for(;;){ int o=-1; k=-1; for(i=0;i<NC;i++){ if(!C_[i].in)k=i; else if(i!=from&&!C_[i].busy&&(o<0||C_[i].used<C_[o].used))o=i; } if(k>=0&&room_+size<ROOM)break; if(o<0)break; drop_(o); }
  if(k<0||room_+size>ROOM+16000000||!(C_[k].in=(u32*)sub_463ff0(size)))return 0;
  C_[k].px=C_[k].in+n; C_[k].h1=a;C_[k].h2=b;C_[k].w=w;C_[k].h=h;C_[k].z=z;C_[k].used=now_;C_[k].gen=++gens;C_[k].busy=1; room_+=size; __builtin_memcpy(C_[k].in,p,n*4); __builtin_memset((void*)C_[k].done,0,NT);
  for(y=t=0;y<h;y+=TILE)for(x=0;x<w;x+=TILE,t++){
    int x0=x-EDGE<0?0:x-EDGE,y0=y-EDGE<0?0:y-EDGE,x1=x+TILE+EDGE>w?w:x+TILE+EDGE,y1=y+TILE+EDGE>h?h:y+TILE+EDGE,tw=x+TILE>w?w-x:TILE,th=y+TILE>h?h-y:TILE,q;
    if(from>=0&&C_[from].done[t]){ for(j=y0;j<y1;j++){ const u32 *r=p+j*w,*s=C_[from].in+j*w; for(q=x0;q<x1&&r[q]==s[q];q++); if(q<x1)break; }
      if(j==y1){ for(j=y*z;j<(y+th)*z;j++)__builtin_memcpy(C_[k].px+(j*w+x)*z,C_[from].px+(j*w+x)*z,tw*z*4); C_[k].done[t]=1; continue; } }
    if(team<0){ make(k,x,y,H_[0].cut,H_[0].work); continue; }
    for(j=y;j<y+th;j++){ u32 *o=C_[k].px+(j*z*w+x)*z,*v=o; const u32 *r=p+j*w+x; for(q=0;q<tw;q++)for(i=0;i<z;i++)*v++=r[q]; for(i=1;i<z;i++)__builtin_memcpy(o+i*w*z,o,tw*z*4); }
    lock(); if(njob<1024){ jobs[njob].k=k;jobs[njob].x=x;jobs[njob].y=y; njob++; __sync_add_and_fetch(&C_[k].busy,1); fired++; } else C_[k].h1^=1; unlock(); }
  __sync_sub_and_fetch(&C_[k].busy,1); if(fired)((W3)dlx_api("kernel32.dll","ReleaseSemaphore"))(sem,fired,0);
  if(from>=0&&size>700000&&!C_[from].busy)drop_(from);                 /* the case changes all the time: one is enough */
  *last=k+1; return C_[k].px;
}
#endif
