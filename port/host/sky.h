/* the weather over the finished picture (src/deluxe_fall.h, the same as on a PC).  The game only says what falls; whoever shows the picture calls sky_paint. */
#include "../../src/deluxe_fall.h"
static Sky sky_; static int sky_wide=1366;
static void sky_set(const uint32_t *q){ Sky s={(int)q[0],(int)q[1],(int)q[2],(int)q[3],(int)q[4],q[5]/256.f}; sky_wide=q[6]; sky_=s; }
int sky_on(void){ return sky_.kind; }
/* px = w x h; alpha 255 = something lies over the weather there (the case, a window), 0 = nothing; swap = red and blue the other way round */
void sky_paint(uint32_t *px,int st,int w,int h,unsigned ms,int swap)
{ static Fall list[FALLMAX]; Sky s=sky_; float k=h/768.f; int n; if(!s.kind||h<8)return; /* the light: rain is grey, a storm dark; in a storm one soft flash now and then */
  if(s.kind!=4){ int far=s.dark&2,r=s.kind==5?far?178:206:far?222:240,g=s.kind==5?far?188:212:far?229:244,b=s.kind==5?far?208:226:far?240:250,x,y,add=0;      /* the pond and the river have no rainy picture of their own: darker */ if(swap){ x=r;r=b;b=x; } if(s.kind==5){ unsigned c=ms/9500,t=ms%9500,at=1500+fallh(c,77)%5500; if((fallh(c,5)&3)&&t>=at&&t<at+850){ float e=t-at; e=e<90?e/90:1-(e-90)/760; add=(int)(e*e*70); } }
    for(y=0;y<h;y++){ uint32_t *o=px+(size_t)y*st; for(x=0;x<w;x++){ uint32_t v=o[x],m=v>>24,R,G,B; R=(v>>16&255)*r>>8;G=(v>>8&255)*g>>8;B=(v&255)*b>>8; R+=add+(R*add>>7);G+=add+(G*add>>7);B+=add+(B*add>>7); R=R>255?255:R;G=G>255?255:G;B=B>255?255:B; if(m){ if(m==255)continue; R=(R*(255-m)+(v>>16&255)*m)/255;G=(G*(255-m)+(v>>8&255)*m)/255;B=(B*(255-m)+(v&255)*m)/255; } o[x]=m<<24|R<<16|G<<8|B; } } }
  n=fall_make(list,FALLMAX,&s,ms,w/k); fall_paint(px,st,w,h,k,k,list,n,(s.dark&1)|(swap?2:0),1,0); }
