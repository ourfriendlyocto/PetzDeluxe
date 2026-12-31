/* the weather over the finished picture (src/deluxe_fall.h, the same as on a PC).  The game only says what falls; whoever shows the picture calls sky_paint. */
#include "../../src/deluxe_fall.h"
static Sky sky_; static int sky_wide=1366,strike_=-1,struck_,in_; static unsigned strikeat_;   /* struck_: 1 lightning, not shown yet; 2 it shines */
static void sky_set(const uint32_t *q){ Sky s={(int)q[0],(int)q[1],(int)q[2],(int)q[3],(int)q[4],q[5]/256.f}; sky_wide=q[6]; sky_=s; in_=q[7]&1; if(strike_>=0&&(int)(q[7]>>1)!=strike_)struck_=1; strike_=q[7]>>1; }
int sky_moves(void){ return sky_.kind||struck_; }                         /* a new picture all the time */
int sky_on(void){ return sky_moves()||sky_.dark==3; }                     /* the pond and the river have no night picture either */
/* px = w x h; alpha 255 = something lies over the weather there (the case, a window), 0 = nothing; swap = red and blue the other way round */
void sky_paint(uint32_t *px,int st,int w,int h,unsigned ms,int swap)
{ static Fall list[FALLMAX]; Sky s=sky_; float k=h/768.f; int n; if(!sky_on()||h<8)return; /* the light: rain is grey, a storm dark; in a storm one soft flash now and then */
  if(struck_==1){ struck_=2; strikeat_=ms; } if(s.kind!=4||struck_||s.dark==3){ int far=s.dark&2,r=!s.kind||s.kind==4?256:s.kind==5?far?178:206:far?222:240,g=!s.kind||s.kind==4?256:s.kind==5?far?188:212:far?229:244,b=!s.kind||s.kind==4?256:s.kind==5?far?208:226:far?240:250,x,y,add=0;      /* the pond and the river have no rainy picture of their own: darker */ if(s.dark==3){ r=r*112>>8; g=g*130>>8; b=b*204>>8; } if(swap){ x=r;r=b;b=x; } if(struck_){ unsigned e=ms-strikeat_; if(e>=900)struck_=0; else { float v=e<70?e/70.f:1-(e-70)/830.f; add=(int)(v*v*(in_?46:120)); } }
    for(y=0;y<h;y++){ uint32_t *o=px+(size_t)y*st; for(x=0;x<w;x++){ uint32_t v=o[x],m=v>>24,R,G,B; R=(v>>16&255)*r>>8;G=(v>>8&255)*g>>8;B=(v&255)*b>>8; R+=add+(R*add>>7);G+=add+(G*add>>7);B+=add+(B*add>>7); R=R>255?255:R;G=G>255?255:G;B=B>255?255:B; if(m){ if(m==255)continue; R=(R*(255-m)+(v>>16&255)*m)/255;G=(G*(255-m)+(v>>8&255)*m)/255;B=(B*(255-m)+(v&255)*m)/255; } o[x]=m<<24|R<<16|G<<8|B; } } }
  if(!s.kind)return; n=fall_make(list,FALLMAX,&s,ms,w/k); fall_paint(px,st,w,h,k,k,list,n,(s.dark&1)|(swap?2:0),1,0); }
