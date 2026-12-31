/* PETZ DELUXE - rain and snow as a picture only: where every drop and flake is at a moment (no memory, nothing in the game's world knows of them)
   and how they are painted.  Shared by the PC (deluxe_weather.c) and the phone (port/host/gfx.c), so both have the same weather.
   Places are in a picture 768 high.  kind: 3 rain, 4 snow, 5 storm. */
typedef struct { float x,y,dx,dy,w,a; int kind; } Fall;                /* 0 a drop on its way (from its tail to its head), 1 a flake, 2 a ring where a drop has landed */
typedef struct { int kind,ground,floor,water,dark; float force; } Sky;   /* drops land between ground and floor; from water on there is water */
#define FALLMAX 3200
static unsigned fallh(unsigned a,unsigned b){ a=a*374761393u+b*668265263u; a=(a^a>>13)*1274126177u; return a^a>>16; }
static float fallr(unsigned a,unsigned b){ return (fallh(a,b)&0xffff)/65536.f; }
static float fallw(float t){ int n=(int)t; if(t<0)n--; t=(t-n)*2-1; return 4*t*(1-(t<0?-t:t)); }                 /* about a sine, one turn for every 1 */
static int fall_make(Fall *o,int room,const Sky *s,unsigned ms,float W)
{
  int n=0,i,N; float gust=fallw(ms*.00007f)*.5f+fallw(ms*.00019f+.3f)*.5f;
  if(s->kind==4){                                                      /* snow: three depths, the near flakes big and soft */
    static const float R[3]={1.15f,2.0f,3.7f},V[3]={.040f,.066f,.105f},AL[3]={.70f,.85f,.62f}; N=(int)(W*.46f*s->force);
    for(i=0;i<N&&n<room;i++){ int k=i%9<4?0:i%9<8?1:2; float q=fallr(i,1),land=s->ground+(s->floor-s->ground)*(k*.33f+fallr(i,2)*.34f),v=V[k]*(.8f+.4f*q),end=k==2?790:land; unsigned T=(unsigned)((end+12)/v)+1,u=ms+(unsigned)(q*T*4),c=u/T; float t=(float)(u%T),y=t*v-8,p=y/end; Fall *f=o+n++;
      f->kind=1; f->x=fallr(i,c*3+7)*(W+160)-80+gust*(26+20*k)*p+(9+7*k)*fallw(t*(.00016f+.0001f*fallr(i,5))+q); f->y=y; f->dx=f->dy=0; f->w=R[k]*(.8f+.45f*fallr(i,6)); f->a=AL[k]*(k<2&&p>.93f?(1-p)*14:1); if(f->a<.03f)n--; }
    return n;
  }
  { static const float L[3]={15,28,50},V[3]={.70f,1.0f,1.45f},AL[3]={.30f,.46f,.52f},WI[3]={.50f,.72f,1.05f}; int storm=s->kind==5; float wind=(storm?-.26f:-.09f)+gust*(storm?.10f:.05f); N=(int)(W*(storm?.90f:.56f)*s->force);
    for(i=0;i<N&&n+1<room;i++){ int k=i%10<5?0:i%10<8?1:2; float q=fallr(i,1),land=k==2?860:s->ground+(s->floor-s->ground)*(k*.45f+fallr(i,2)*.55f),v=V[k]*(storm?1.25f:1)*(.9f+.2f*q),l=L[k]*(storm?1.2f:1),fly=(land+l)/v; unsigned T=(unsigned)(fly+210),u=ms+(unsigned)(q*T*4),c=u/T; float t=(float)(u%T),x=fallr(i,c*3+11)*(W+320)-160-wind*380; Fall *f=o+n;
      if(t<fly){ f->kind=0; f->y=t*v-l; f->x=x+wind*f->y; f->dy=f->y+l>land?land-f->y:l; f->dx=wind*f->dy; f->w=WI[k]; f->a=AL[k]; n++; }
      else if(k<2){ float p=(t-fly)/210; int wet=land>=s->water; f->kind=2; f->x=x+wind*land; f->y=land; f->w=wet?2+p*(9+5*k):1.2f+p*(3+3*k); f->dx=f->dy=0; f->a=(1-p)*(wet?.42f:.34f); n++;
        if(p<.45f&&!wet){ f++; f->kind=0; f->dx=(q-.5f)*3; f->dy=2.4f; f->x=o[n-1].x+(q-.5f)*9*p; f->y=land-3-9*p*(1-p)*(1+k); f->w=.5f; f->a=.42f*(1-p*2); n++; } } }
  }
  return n;
}
static void fall_dot(unsigned *o,int a,unsigned c,int masked)           /* a of 256 */
{ unsigned v=*o; if(masked)a=a*(255-(int)(v>>24))/255; if(a<=0)return; if(a>256)a=256; *o=(v&0xff000000u)|((((c&0xff00ff)*a+(v&0xff00ff)*(256-a))>>8)&0xff00ff)|((((c&0xff00)*a+(v&0xff00)*(256-a))>>8)&0xff00); }
/* onto a picture; sx,sy = its size compared with places; masked: alpha 255 = something lies over the weather; hole = nothing is painted there (or 0) */
static void fall_paint(unsigned *px,int st,int w,int h,float sx,float sy,const Fall *f,int n,int dark,int masked,const int *hole)
{
  for(;n>0;n--,f++){ float cx=f->x*sx,cy=f->y*sy; int x,y,x0,x1,y0,y1; float A=f->a*256*(dark&1?.72f:1); if(hole&&f->x>hole[0]-1&&f->x<hole[2]+1&&f->y+f->dy>hole[1]&&f->y<hole[3])continue;
    if(f->kind==0){ float dy=f->dy*sy,dx=f->dx*sx,hw=f->w*sx; if(dy<1)dy=1; y0=(int)cy;y1=(int)(cy+dy)+1; if(y0<0)y0=0; if(y1>h)y1=h; for(y=y0;y<y1;y++){ float t=(y+.5f-cy)/dy,X,q; if(t<0)t=0; if(t>1)t=1; X=cx+dx*t; q=A*(.12f+.88f*t); x0=(int)(X-hw-1);x1=(int)(X+hw+2); if(x0<0)x0=0; if(x1>w)x1=w;
        for(x=x0;x<x1;x++){ float e=x+.5f-X,c=hw+.5f-(e<0?-e:e); if(c<=0)continue; if(c>1)c=1; if(hw<.5f)c*=hw*2; fall_dot(px+(long)y*st+x,(int)(q*c),dark&2?0xf2e4d6:0xd6e4f2,masked); } } }
    else if(f->kind==1){ float r=f->w*sx,k=1/(r*r); if(r<.7f){r=.7f;k=2;} x0=(int)(cx-r-1);x1=(int)(cx+r+2);y0=(int)(cy-r-1);y1=(int)(cy+r+2); if(x0<0)x0=0; if(y0<0)y0=0; if(x1>w)x1=w; if(y1>h)y1=h; for(y=y0;y<y1;y++)for(x=x0;x<x1;x++){ float a=x+.5f-cx,b=y+.5f-cy,c=1-(a*a+b*b)*k; if(c>0)fall_dot(px+(long)y*st+x,(int)(A*(c*1.7f>1?1:c*1.7f)),0xffffff,masked); } }
    else { float rx=f->w*sx,ry=rx*.36f; if(rx<1)rx=1; if(ry<.8f)ry=.8f; x0=(int)(cx-rx-1);x1=(int)(cx+rx+2);y0=(int)(cy-ry-1);y1=(int)(cy+ry+2); if(x0<0)x0=0; if(y0<0)y0=0; if(x1>w)x1=w; if(y1>h)y1=h; for(y=y0;y<y1;y++)for(x=x0;x<x1;x++){ float a=(x+.5f-cx)/rx,b=(y+.5f-cy)/ry,e=a*a+b*b-1,c; if(e<0)e=-e; c=1-e*ry*.75f; if(c>0)fall_dot(px+(long)y*st+x,(int)(A*c),dark&2?0xfaf0e6:0xe6f0fa,masked); } } }
}
