#include "petz.h"
#include "dlx_cog.h"
/* PETZ DELUXE - the new carrying case.
   The game cuts the case and all its buttons out of one 800x600 picture (a "skin", \Skinz\*.bmp).  This file takes that
   picture as it is loaded, so every skin made for the 2002 game keeps working, and builds the new look underneath it:
     open case   : Go To; photo button, room for more buttons, settings cog; one Pick a Pet button
     folded case : "Go To" alone on top, under it photo button, cog, unfold arrow
   Button slots of Sprite_Case: 0,1 names  2 photo  3 Go To  4 settings cog (was: Go To of the folded case)
                                5 bigger/smaller  6 fold/unfold  7 scroll cursor  8,9 name icons */
extern int4 __thiscall sub_438540(int4 *this, int4 name, int4 x1, int4 y1, int4 x2, int4 y2, int4 ox, int4 oy, int4 part);
extern int4 __cdecl sub_463ff0(int4 size);
extern void __cdecl PetzDelete(void *p);
extern int4 __cdecl Get_ShlGlobals(void);

#define W 800
#define H0 600
#define H1 1090
extern int4 __cdecl dlx_cols(void);
#define WIDE ((dlx_cols()-3)*101/2)  /* more columns of shelf than the three of 2002 */
#define ROW 23                       /* height of the new row */
typedef unsigned char u8;
static u8 *pic;
#define PX(x,y) (pic+((y)*W+(x))*4)

static void put(int dx,int dy,int sx,int sy,int w,int h)            /* copy a piece of the picture */
{ int i,j; for(j=0;j<h;j++) for(i=0;i<w*4;i++) PX(dx,dy+j)[i]=PX(sx,sy+j)[i]; }
static void rows(int dx,int dy,int sx,int sy,int w,int n)           /* repeat one line n times */
{ while(n-->0) put(dx,dy++,sx,sy,w,1); }
static void cog(int x,int y,int down)                               /* the cog, with a small shadow like the arrows have */
{
  int i,j,k,p; 
  for(p=0;p<2;p++) for(j=0;j<23;j++) for(i=0;i<25;i++){
    int d=p?0:1, a, t; u8 *q;
    if(j<d||i<d) continue;
    a=dlx_cog[(j-d)*25+i-d]; if(!a) continue; if(!p) a=a*3/5;
    q=PX(x+i,y+j);
    t=p?(down?222:250)-(j>12?(j-12)*4:0):20;
    for(k=0;k<3;k++){ int c=p?(k==0?t+(255-t)*2/3:t):(k==0?60:k==1?40:16); q[k]=(q[k]*(255-a)+c*a)/255; }
  }
}
/* smooth little pictures: f says what is at a point (in 1/8 dots) */
/* camera, six boxes and cog all fill the same square of 17 x 17 dots (32..168 of the 200) */
static int4 camera(int4 x,int4 y)                                    /* light parts 1 */
{
  int4 dx=x-100,dy=y-108,r=dx*dx+dy*dy;
  if(y>=32&&y<=56&&x>=68&&x<=132&&(y-32)*2/3+x>=84&&x-(y-32)*2/3<=116)return 1;          /* finder */
  if(x<32||x>168||y<52||y>164)return 0;
  { int4 cx=x<46?46-x:x>154?x-154:0,cy=y<66?66-y:y>150?y-150:0; if(cx*cx+cy*cy>196)return 0; }
  if(r<=16*16)return 1; if(r<=25*25)return 0; if(r<=36*36)return 1; if(r<=44*44)return 0;
  if(x>=144&&x<=158&&y>=64&&y<=74)return 0;
  return 1;
}
static int4 grid(int4 x,int4 y)                                      /* nine boxes: everything in the case */
{ x-=32;y-=32; if(x<0||y<0||x>=136||y>=136)return 0; return x%48<40&&y%48<40; }
static int4 gear(int4 x,int4 y)
{
  int4 dx=x-100,dy=y-96,r=dx*dx+dy*dy,k,t=0; static const signed char D[4][2]={{100,0},{71,71},{0,100},{71,-71}};
  if(r<=24*24)return 0; if(r<=51*51)return 1; if(r>69*69)return 0;
  for(k=0;k<4;k++){ int4 a=dx*D[k][0]+dy*D[k][1],b=dx*D[k][1]-dy*D[k][0]; if(a<0)a=-a; if(b<0)b=-b; if(a<=6850&&b<=1500)t=1; }
  return t;
}
static void icon(int x,int y,int down,int4 (*f)(int4,int4))
{
  int i,j,k,p,a,b; for(p=0;p<2;p++)for(j=0;j<23;j++)for(i=0;i<25;i++){ int d=p?0:1,n=0,t; u8 *q; if(i<d||j<d)continue;
    for(b=0;b<8;b++)for(a=0;a<8;a++)n+=f((i-d)*8+a,(j-d)*8+b); if(!n)continue; if(!p)n=n*3/5; q=PX(x+i,y+j); t=p?(down?222:250)-(j>12?(j-12)*4:0):20;
    for(k=0;k<3;k++){ int c=p?(k==0?t+(255-t)*2/3:t):(k==0?60:k==1?40:16); q[k]=(q[k]*(64-n)+c*n)/64; } }
}
static void line(int x,int y,int h)                                  /* the light line at the left of a button, straight from top to bottom */
{ int j; uint4 a=*(uint4*)PX(0x128+8,0x6d); for(j=0;j<h;j++){ *(uint4*)PX(x,y+j)=a; *(uint4*)PX(x+1,y+j)=j?*(uint4*)PX(0x128+9,0x6d+11):a; } }
static void fill(int x,int y,int w,int h,uint4 c){ int i,j; for(j=0;j<h;j++)for(i=0;i<w;i++)*(uint4*)PX(x+i,y+j)=c; }
static void right(int x,int y,int h){ int j; for(j=0;j<h;j++)*(uint4*)PX(x,y+j)=*(uint4*)PX(0x128+8,0x6d); }
static void blank(int x,int y,int w,int down)                        /* an empty button */
{ int i,m,sx=down?0x2f:0x128,sy=down?0x171:0x6d; for(i=0;i<w;i+=m){m=w-i<12?w-i:12;put(x+i,y,sx+8,sy,m,ROW);} put(x,y,sx,sy,2,ROW); if(!down)line(x,y,ROW); }
static void boxes(int x,int y,int k)                                 /* six little boxes: everything in the case */
{ int i,a,b; for(i=0;i<6;i++){ int bx=x+i%3*7+k,by=y+5+i/3*7+k; for(b=0;b<6;b++)for(a=0;a<6;a++){ u8 *q=PX(bx+a,by+b); int edge=a==5||b==5; q[0]=edge?60:255;q[1]=edge?40:k?225:250;q[2]=edge?16:k?210:250; } } }
/* places in the new part of the picture */
#define SX 0      /* small case 130 x 253 */
#define LX 0      /* large case (307+WIDE) x 232, in a row of its own */
#define LY 850
#define FX 460    /* folded case 145 x 64 */
#define CX 620    /* cog up, cog down */
#define IX 690    /* inventory button up, down */
#define NY 610

/* this = the film strip that is loading; img = its picture {height,width,bits,data} */
void __cdecl dlx_case_skin(int4 *this, int4 *img)
{
  u8 *old=(u8*)img[3]; int i,k,y,sy,wide=WIDE;
  if(img[1]!=W||img[0]!=H0){                                          /* a picture of another size as a skin */
    int w=img[1],h=img[0],x; u8 *n=(u8*)sub_463ff0(W*H0*4); for(y=0;y<H0;y++)for(x=0;x<W;x++)*(uint4*)(n+(y*W+x)*4)=((uint4*)old)[(y*h/H0)*w+x*w/W];
    PetzDelete(old); old=n; img[1]=W; img[0]=H0; img[3]=(int4)n; }
  pic=(u8*)sub_463ff0(W*H1*4);
  for(i=0;i<W*H0*4;i++) pic[i]=old[i];
  for(;i<W*H1*4;i++) pic[i]=0;
  PetzDelete(old); img[3]=(int4)pic; img[0]=H1;

  /* colors for the in-game lists (deluxe_ui.c): button, its light line, the case itself */
  { extern uint4 dlx_blue,dlx_line,dlx_shell; dlx_blue=*(uint4*)PX(0x128+6,0x6d+10)&0xffffff; dlx_line=*(uint4*)PX(0x128,0x6d+10)&0xffffff; dlx_shell=*(uint4*)PX(26+9,324+120)&0xffffff; }
  /* the 2002 picture has little notches and a rounded corner in its button lines; the arrows' own lines get straight too */
  { uint4 in=*(uint4*)PX(0x128+9,0x6d+11); line(0x128,0x6d,ROW);line(0x128,0x85,22);line(0x156,0x6d,ROW);line(0x16a,0x6d,ROW);line(0x158,0x185,ROW);line(0x2c8,0x154,ROW);
    fill(0x128+2,0x85+18,83,4,in); (void)in;
    right(0x128+84,0x85,22); right(0x2f+84,0x189,22); right(0x16a+18,0x6d,ROW); right(0x71+18,0x171,ROW); right(0x158+18,0x185,ROW); right(0x1ff+18,0x1e0,ROW); }
  /* open cases: as they are; the first name's place becomes the row of the photo button and the cog */
  put(SX,NY,26,324,130,230);
  /* the large case gets longer: the handle stays in the middle, the shelves grow where they are all the same */
  for(y=0;y<232;y++){
    int half=wide/2;
    if(y<33){ put(LX,LY+y,275,64+y,90,1); for(i=0;i<half;i++)put(LX+90+i,LY+y,275+85,64+y,1,1); put(LX+90+half,LY+y,275+90,64+y,110,1); for(i=0;i<wide-half;i++)put(LX+200+half+i,LY+y,275+203,64+y,1,1); put(LX+200+wide,LY+y,275+200,64+y,107,1); }
    else { put(LX,LY+y,275,64+y,200,1); for(i=0;i<wide;i++)put(LX+200+i,LY+y,275+140+i%60,64+y,1,1); put(LX+200+wide,LY+y,275+200,64+y,107,1); }
  }
  for(k=0;k<2;k++){
    int x=(k?LX:SX)+45, yy=(k?LY:NY)+68;
    for(i=0;i<36;i+=12) put(x+i,yy,0x128+8,0x6d,12,ROW);
    put(x,yy,0x128,0x6d,2,ROW);                                       /* the light line right of the camera */
  }
  for(k=0;k<2;k++){                                                    /* what is under the buttons: exactly as big as they are (20..105, 45..114) */
    int x=k?LX:SX,y=k?LY:NY; uint4 shell=*(uint4*)PX(x+12,y+80),in=*(uint4*)PX(0x128+9,0x6d+11);
    fill(x+18,y+43,90,73,shell); fill(x+20,y+45,85,69,in); fill(x+20,y+113,85,1,*(uint4*)PX(0x128+8,0x6d)); }
  /* folded case: 11 lines higher; the blue bar is painted over with the case itself */
  put(FX,NY,603,325,145,10);
  rows(FX,NY+10,603,335,145,5);
  put(FX,NY+15,603,335,145,33);
  rows(FX,NY+48,603,367,145,6);
  put(FX,NY+54,603,368,145,10);
  for(y=11;y<54;y++) put(FX+36,NY+y,603+36,335,97,1);
  /* the cog in both states */
  put(CX,NY,0x128,0x6d,25,ROW);  icon(CX,NY,0,gear);
  put(CX+30,NY,0x2f,0x171,25,ROW); icon(CX+30,NY,1,gear);
  /* everything in the case: six little boxes */
  blank(IX,NY,25,0);
  for(k=0;k<2;k++){ blank(IX+k*30,NY,25,k); boxes(IX+k*30+3,NY,k); blank(IX+k*30,NY+30,28,k); icon(IX+k*30+2,NY+30,k,grid); blank(IX+k*30,NY+60,25,k); icon(IX+k*30,NY+60,k,camera); }

  /* the open case has three buttons of the same width; the pictures sit in the middle of what is right of the light line */
#define OY (NY+92)
  for(k=0;k<2;k++){
    blank(IX+k*30,OY,28,k); icon(IX+k*30+2,OY,k,camera);
    blank(IX+k*30,OY+24,28,k); icon(IX+k*30+2,OY+24,k,grid);
    blank(IX+k*30,OY+48,29,k); icon(IX+k*30+2,OY+48,k,gear); right(IX+k*30+28,OY+48,ROW);
  }
#define CUT(name,x,y,w,h,lx,ly,part) sub_438540(this,A(name),x,y,(x)+(w),(y)+(h),(x)-(lx),(y)-(ly),part)
  for(i=0;i<2;i++){                                                    /* the three shapes of the case (the game has each twice) */
    CUT(i?0x63e280:0x63e298, SX,NY,130,230, 0,0,1);
    CUT(i?0x63e278:0x63e290, LX,LY,307+WIDE,232, 0,0,1);
    CUT(i?0x63e270:0x63e288, FX,NY,145,64, -42,22,1);
  }
  /* Pick a Pet (slot 0, slot 1 is not shown), where the second name was */
  for(i=0;i<2;i++){ int4 n=A(i?0x63e260:0x63e268);
    sub_438540(this,n,0x128,0x85,0x17d,0x9b,0x114,0x2a,0);
    sub_438540(this,n,0x2f,0x189,0x84,0x19f,0x1b,0x12e,2);
    sub_438540(this,n,0x128,0x85,0x17d,0x9b,0x114,0x2a,2);
    sub_438540(this,n,0x2f,0x189,0x84,0x19f,0x1b,0x12e,3);
  }
  /* photo, Go To, cog: folded up, folded down, open up, open down */
#define FY1 31
#define FY2 55
  CUT(0x63e258,IX,NY+60,25,ROW,    -6,FY2,0);
  CUT(0x63e258,IX+30,NY+60,25,ROW, -6,FY2,2);
  CUT(0x63e258,IX,OY,28,ROW,       20,68,2);
  CUT(0x63e258,IX+30,OY,28,ROW,    20,68,3);
  CUT(0x63e250,0x128,0x6d,45,ROW,  20,FY1,0);
  CUT(0x63e250,0x2f,0x171,45,ROW,  20,FY1,2);
  CUT(0x63e250,0x128,0x6d,45,ROW,  20,45,2);
  CUT(0x63e250,0x2f,0x171,45,ROW,  20,45,3);
  CUT(0x63e248,CX,NY,25,ROW,       47,FY2,0);
  CUT(0x63e248,CX+30,NY,25,ROW,    47,FY2,2);
  CUT(0x63e248,IX,OY+48,29,ROW,    76,68,2);
  CUT(0x63e248,IX+30,OY+48,29,ROW, 76,68,3);
  /* bigger, smaller */
  CUT(0x63e240,0x158,0x185,19,ROW, 86,45,0);
  CUT(0x63e240,0x71,0x171,19,ROW,  86,45,2);
  CUT(0x63e240,0x16a,0x6d,19,ROW,  86,45,2);
  CUT(0x63e240,0x1ff,0x1e0,19,ROW, 86,45,3);
  /* unfold, fold */
  CUT(0x63e238,0x2c8,0x154,19,ROW, 72,FY2,0);
  CUT(0x63e238,0x1ff,0x21e,19,ROW, 72,FY2,2);
  CUT(0x63e238,0x156,0x6d,19,ROW,  66,45,2);
  CUT(0x63e238,0x5d,0x171,19,ROW,  66,45,3);
  /* shelves, scroll cursor */
  sub_438540(this,A(0x63e230),LX+125,LY+50,LX+125+152+WIDE,LY+50+164,LX,LY,1);
  sub_438540(this,A(0x63e220),0x158,0x1a8,0x16b,0x1b3,0x90,0xd3,0);
  sub_438540(this,A(0x63e220),0x1ff,0x1a8,0x212,0x1b4,0x137,0xd3,3);
  /* cat/dog icons of the names - as before */
  CUT(0x63e208,IX,NY+30,28,ROW,    19,FY2,0);
  CUT(0x63e208,IX+30,NY+30,28,ROW, 19,FY2,2);
  CUT(0x63e208,IX,OY+24,28,ROW,    48,68,2);
  CUT(0x63e208,IX+30,OY+24,28,ROW, 48,68,3);
  for(i=0;i<1;i++){
    int4 n=A(0x63e214), d=0;
    sub_438540(this,n,0x128,0x9c,0x13e,0xb2,0x114,0x57-d,0);
    sub_438540(this,n,0x2f,0x1a0,0x44,0x1b6,0x1b,0x15b-d,2);
    sub_438540(this,n,0x158,0x1c0,0x16c,0x1d6,0x144,0x17b-d,2);
    sub_438540(this,n,0x1ff,0x1c0,0x214,0x1d6,0x1eb,0x17b-d,2);
    sub_438540(this,n,0xd4,0x1b6,0xe8,0x1cc,0xc0,0x171-d,2);
    sub_438540(this,n,0xf0,0x1b6,0x105,0x1cc,0xdc,0x171-d,2);
    sub_438540(this,n,0xd4,0x1d2,0xe8,0x1e8,0xc0,0x18d-d,2);
    sub_438540(this,n,0xf0,0x1d2,0x105,0x1e8,0xdc,0x18d-d,3);
  }
}

/* the cog was clicked: for now the game's own General Options window (menu command 20010) */
void __cdecl dlx_cog_click(void)
{
  int4 w=*(int4*)(Get_ShlGlobals()+0x540);
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))(w,0x111,20010,0);
}

/* scroll the shelves so that this column is the first one; keeps the red cursor in step */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1); extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
void __cdecl dlx_case_col(int4 *c,int4 col)
{
  int4 a[4],b[4],*d,x,l; if(col>c[0xf90])col=c[0xf90]; if(col<0)col=0; if((c[0xf73]+2)/3<=c[0xf7e])col=0; if(col==c[0xf79])return; c[0xf79]=col;
  Petz5Filmstrip__GetBounds_4391e0((int4*)c[0xf09],a,(char*)A(0x63e230)); Petz5Filmstrip__GetBounds((int4*)c[0xf09],b,*(int2*)(c[0xf09]+0x112));
  d=(int4*)((int4(__attribute__((thiscall))*)(int4*))*(int4*)(*c+0x28))(c); x=d[0]-b[0]; l=x+5+a[0];
  c[0xf91]=(x-10+a[2]-l)*col/c[0xf90]-x+l;
  ((int4(__attribute__((thiscall))*)(int4*,int4))*(int4*)(*c+0x4c))(c,1);
}
