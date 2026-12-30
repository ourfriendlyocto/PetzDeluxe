#include "petz.h"
/* PETZ DELUXE - any kind of picture where the game wants a .bmp (case skins, picture frames, wallpaper...).
   XMemory::XLoadFromFile asks dlx_image(): a picture of another kind is turned into a 24-bit .bmp in the temp folder and
   that one is read.  GDI+ does png, jpg, gif, tif, ico; WIC (Windows) whatever else is installed: webp, heic, avif...
   Animated GIFs in picture frames move: every step of the animation is such a .bmp. */
#define IAT(a) (*(int4*)A(a))
#define S __stdcall*
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4);
typedef int4 (__stdcall *F4)(int4,int4,int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F6)(int4,int4,int4,int4,int4,int4);
typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4);
extern int4 __cdecl sub_463ff0(int4 n); extern void __cdecl PetzDelete(void *p); extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
static F2 gp; static int4 k32,gdip,tok,wic; static F3 loadx;
static int4 K(char *n){ if(!gp||!k32){gp=(F2)IAT(0x5a7114);k32=((F1)IAT(0x5a70d8))((int4)"kernel32.dll");} return gp(k32,(int4)n);}      /* a fish on the wall asks for it before anything else was started */ static int4 G(char *n){return gdip?gp(gdip,(int4)n):0;}
#define g2(n) ((F2)G(n))
#define g3(n) ((F3)G(n))
extern void __cdecl dlx_note(const char *s,int4 n);
static int4 start(void)
{
  int4 in[4]={1,0,0,0}; if(gdip)return gdip!=-1; gp=(F2)IAT(0x5a7114); k32=((F1)IAT(0x5a70d8))((int4)"kernel32.dll");
  dlx_note("gdiplus",0); gdip=((F1)K("LoadLibraryA"))((int4)"gdiplus.dll"); dlx_note("gdiplus loaded",0); if(!gdip||g3("GdiplusStartup")((int4)&tok,(int4)in,0)){gdip=-1;return 0;} return 1;
}
static int4 low(int4 c){return c>='A'&&c<='Z'?c+32:c;}
static char *ext(char *p){char *e=0;for(;*p;p++){if(*p=='.')e=p+1;else if(*p=='\\'||*p=='/')e=0;}return e;}
static int4 isext(char *p,char *list){char *e=ext(p);int4 i;if(!e||!*e)return 0;while(*list){for(i=0;e[i]&&low(e[i])==list[i];i++);if(!e[i]&&list[i]==' ')return 1;while(*list&&*list!=' ')list++;while(*list==' ')list++;}return 0;}
static int4 newer(char *p){return isext(p,"png jpg jpeg jpe jfif gif tif tiff webp ico heic heif avif jxl jxr wdp dds wmf emf ");}
static void wide(char *a,uint2 *w){((F6)K("MultiByteToWideChar"))(0,0,(int4)a,-1,(int4)w,520);}
static void write(char *name,uint1 *px,int4 w,int4 h)
{
  int4 st=(w*3+3)&~3,n,hd[14],f,i; uint1 *b=(uint1*)hd; char tmp[540]; for(i=0;i<56;i++)b[i]=0;
  b[0]='B';b[1]='M';*(int4*)(b+2)=54+st*h;*(int4*)(b+10)=54;*(int4*)(b+14)=40;*(int4*)(b+18)=w;*(int4*)(b+22)=h;*(int4*)(b+26)=1|24<<16;*(int4*)(b+34)=st*h;
  for(i=0;name[i];i++)tmp[i]=name[i]; tmp[i]='_';tmp[i+1]=0;
  f=((F7)IAT(0x5a712c))((int4)tmp,0x40000000,0,0,2,0x80,0); if(f==-1)return;
  ((F5)K("WriteFile"))(f,(int4)b,54,(int4)&n,0); for(i=h-1;i>=0;i--)((F5)K("WriteFile"))(f,(int4)(px+i*st),st,(int4)&n,0);
  ((F1)K("CloseHandle"))(f); ((F1)IAT(0x5a71c8))((int4)name); ((F2)IAT(0x5a719c))((int4)tmp,(int4)name);
}
/* kinds GDI+ does not know, through Windows' own picture reader; the dots stay in *keep */
#define V(o,i) (*(int4*)(*(int4*)(o)+(i)*4))
#define REL(o) if(o)((F1)V(o,2))(o)
static int4 bywic(uint2 *w,void **keep)
{
  static const uint4 CL[4]={0xcacaf262,0x46159370,0x559f3ba1,0x0a4cda39},II[4]={0xec5ec8a9,0x4314c395,0xd754779c,0x70ff35a9},PF[4]={0x6fddc324,0x4bfe4e03,0x773d85b1,0x10c98d76};
  int4 ole=((F1)K("LoadLibraryA"))((int4)"ole32.dll"),fac=0,dec=0,fr=0,cv=0,W=0,H=0,img=0; if(!ole)return 0; ((F2)gp(ole,(int4)"CoInitializeEx"))(0,2);
  if(((F5)gp(ole,(int4)"CoCreateInstance"))((int4)CL,0,1,(int4)II,(int4)&fac)<0||!fac)return 0;
  if(((F6)V(fac,3))(fac,(int4)w,0,0x80000000,0,(int4)&dec)>=0&&((F3)V(dec,13))(dec,0,(int4)&fr)>=0&&((F2)V(fac,10))(fac,(int4)&cv)>=0&&
     ((int4(S)(int4,int4,int4,int4,int4,float8,int4))V(cv,8))(cv,fr,(int4)PF,0,0,0.0,0)>=0){
    ((F3)V(cv,3))(cv,(int4)&W,(int4)&H); if(W>0&&H>0&&W<16000&&H<16000){ *keep=(void*)sub_463ff0(W*H*4); if(*keep&&((F5)V(cv,7))(cv,0,W*4,W*H*4,(int4)*keep)>=0)((F6)G("GdipCreateBitmapFromScan0"))(W,H,W*4,0xE200B,(int4)*keep,(int4)&img); } }
  REL(cv);REL(fr);REL(dec);REL(fac); return img;
}
static int4 openimg(char *p,void **keep){ uint2 w[520]; int4 img=0; *keep=0; wide(p,w); if(g2("GdipCreateBitmapFromFile")((int4)w,(int4)&img)||!img)img=bywic(w,keep); return img; }
static void closeimg(int4 img,void *keep){ ((F1)G("GdipDisposeImage"))(img); if(keep)PetzDelete(keep); }
static int4 save(int4 img,char *name,int4 most)
{
  int4 w=0,h=0,W,H,st,b=0,g=0; uint1 *px; g2("GdipGetImageWidth")(img,(int4)&w);g2("GdipGetImageHeight")(img,(int4)&h); if(w<1||h<1)return 0;
  W=w;H=h; if(W>most||H>most){ if(w>=h){W=most;H=h*most/w;}else{H=most;W=w*most/h;} } if(W<1)W=1;if(H<1)H=1; st=(W*3+3)&~3;
  if(!(px=(uint1*)sub_463ff0(st*H)))return 0;
  ((F6)G("GdipCreateBitmapFromScan0"))(W,H,st,0x21808,(int4)px,(int4)&b); g2("GdipGetImageGraphicsContext")(b,(int4)&g);
  g2("GdipGraphicsClear")(g,0xffffffff); if(W!=w||H!=h){g2("GdipSetInterpolationMode")(g,7);} else g2("GdipSetInterpolationMode")(g,5); g2("GdipSetPixelOffsetMode")(g,4);
  ((F6)G("GdipDrawImageRectI"))(g,img,0,0,W,H); ((F1)G("GdipDeleteGraphics"))(g); ((F1)G("GdipDisposeImage"))(b); write(name,px,W,H); PetzDelete(px); return 1;
}
/* name of the .bmp for this picture; step = part of an animation.  0 = the file is not there */
static int4 most(void);
static int4 cached(char *in,char *out,int4 step)
{
  int4 a[9],i,n; uint4 h=2166136261u; char *p; if(!((F3)K("GetFileAttributesExA"))((int4)in,0,(int4)a)||(a[0]&16))return 0;
  for(p=in;*p;p++)h=(h^(uint1)low(*p))*16777619u; h=(h^a[5])*16777619u;h=(h^a[6])*16777619u;h=(h^a[8])*16777619u; if(most()>1280)h=(h^77)*16777619u;
  n=((F2)K("GetTempPathA"))(230,(int4)out); if(n<1||n>230)return 0; for(p="PetzDeluxe";*p;)out[n++]=*p++; out[n]=0; ((F2)IAT(0x5a7198))((int4)out,0); out[n++]='\\';
  for(i=28;i>=0;i-=4)out[n++]="0123456789abcdef"[h>>i&15]; if(step>=0){out[n++]='_';out[n++]='0'+step/100;out[n++]='0'+step/10%10;out[n++]='0'+step%10;} for(p=".bmp";*p;)out[n++]=*p++; out[n]=0; return 1;
}
static int4 there(char *p){return ((F1)K("GetFileAttributesA"))((int4)p)!=-1;}
/* a .bmp the game can't read: newer header, 16 or 32 bit, packed */
static int4 oddbmp(char *p)
{
  uint1 b[40]; int4 f,n,i; for(n=0;p[n];n++); if(n<5||p[n-4]!='.'||low(p[n-3])!='b'||low(p[n-2])!='m'||low(p[n-1])!='p')return 0; f=((int4(__stdcall*)(int4,int4,int4,int4,int4,int4,int4))K("CreateFileA"))((int4)p,0x80000000,3,0,3,0,0); if(f==-1)return 0;
  i=((F5)K("ReadFile"))(f,(int4)b,34,(int4)&n,0)&&n==34; ((F1)K("CloseHandle"))(f); return i&&b[0]=='B'&&b[1]=='M'&&(*(int4*)(b+14)>40||*(int4*)(b+30)||*(uint2*)(b+28)==16||*(uint2*)(b+28)==32);
}
/* the Playscene Editor gets bigger pictures: its scenes are sharp in a big window (deluxe_wide.c) */
static int4 most(void){ return ((F1)IAT(0x5a70d8))((int4)"Editor.env")?2736:1280; }
int4 __cdecl dlx_image(char *in,char *out)                           /* out: at least 300 long; 1 = read this one instead */
{
  int4 img; void *keep; if(!in||!(newer(in)||oddbmp(in))||!start())return 0; if(!cached(in,out,-1))return 0; if(there(out))return 1;
  dlx_note("open picture",0); if(!(img=openimg(in,&keep)))return 0; dlx_note("picture open",0);
  { int4 n=0,it[8]; if(!g3("GdipGetPropertyItemSize")(img,0x112,(int4)&n)&&n>0&&n<=32&&!((F4)G("GdipGetPropertyItem"))(img,0x112,n,(int4)it)){ static const char R[9]={0,0,4,2,6,5,1,7,3}; int4 o=*(uint2*)it[3]; if(o>1&&o<9)g2("GdipImageRotateFlip")(img,R[o]); } }
  save(img,out,most()); closeimg(img,keep); return there(out);
}
/* a picture of exactly this size -> dots (0xffRRGGBB, first row on top) */
int4 __cdecl dlx_picture_px(char *in,uint4 *px,int4 w,int4 h)
{
  int4 img,b=0,g=0,W=0,H=0; void *keep; if(!start()||!there(in)||!(img=openimg(in,&keep)))return 0; g2("GdipGetImageWidth")(img,(int4)&W);g2("GdipGetImageHeight")(img,(int4)&H);
  if(W==w&&H==h)((F6)G("GdipCreateBitmapFromScan0"))(w,h,w*4,0x22009,(int4)px,(int4)&b); if(!b){closeimg(img,keep);return 0;} g2("GdipGetImageGraphicsContext")(b,(int4)&g);
  g2("GdipSetCompositingMode")(g,1); g2("GdipSetInterpolationMode")(g,5); g2("GdipSetPixelOffsetMode")(g,4); ((F6)G("GdipDrawImageRectI"))(g,img,0,0,w,h);
  ((F1)G("GdipDeleteGraphics"))(g);((F1)G("GdipDisposeImage"))(b); closeimg(img,keep); return 1;
}
/* ---- choosing: the game asks for *.bmp, the window shows every kind ---- */
static F1 o_open;
static int4 __stdcall h_open(int4 o)
{
  static const char all[]="Pictures\0*.bmp;*.png;*.jpg;*.jpeg;*.jpe;*.jfif;*.gif;*.tif;*.tiff;*.webp;*.heic;*.heif;*.avif;*.ico;*.jxr;*.dds\0All files\0*.*\0\0"; int4 *q=(int4*)o; char *f=(char*)q[3];
  if(f){ int4 i; for(i=0;f[i]||f[i+1];i++)if(f[i]=='.'&&low(f[i+1])=='b'&&low(f[i+2])=='m'&&low(f[i+3])=='p'){ q[3]=(int4)all; q[6]=1; break; } }
  { extern int4 __cdecl dlx_file(int4*,int4); int4 r=dlx_file(q,0); if(r>=0)return r; }                         /* inside the game (deluxe_file.h) */
  { extern int4 __cdecl dlx_isfake(int4); extern int4 __cdecl Get_ShlGlobals(void); if(dlx_isfake(((int4*)o)[1]))((int4*)o)[1]=*(int4*)(Get_ShlGlobals()+0x540); }     /* one of our own dialogs asks: Windows only knows the main window */
  return o_open(o);
}
static int4 now;
extern int4 imp_open __asm__("__imp__GetOpenFileNameA");          /* the game calls it through its own stub */
void __cdecl dlx_image_init(void){ o_open=(F1)imp_open; imp_open=IAT(0x5a7638)=(int4)h_open; }

/* ---- pictures in frames: they fill the frame (no black borders) and stay sharp ----
   The game draws a small copy, made with good quality; deluxe_view.c puts dots of the big copy in its place where the
   small one can be seen (nothing in front of it), in the window's own resolution. */
extern bool __thiscall Petz5Filmstrip__LoadBMP_4361b0(int4 *this, char *a1, bool a2, uint4 a3_w, uint4 a4_w);
extern int4 __cdecl Get_ShlGlobals(void); extern int4 dlx_w,dlx_h; int4 __cdecl dlx_fish_frame(char *path);
#define BIG 4
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
typedef struct{int4 *p,w,h; uint4 *s,*b; int4 seen;}Hd; static Hd hd[16]; static int4 hdt; static char *steppath;
static int4 fitted(int4 img,int4 w,int4 h,uint4 *px,int4 iw,int4 ih)  /* the middle of the picture, as big as fits */
{
  int4 b=0,g=0,W=w,H,x,y; H=(ih*w+iw/2)/iw; if(H<h){H=h;W=(iw*h+ih/2)/ih;} x=(w-W)/2;y=(h-H)/2;
  ((F6)G("GdipCreateBitmapFromScan0"))(w,h,w*4,0x22009,(int4)px,(int4)&b); if(!b)return 0; g2("GdipGetImageGraphicsContext")(b,(int4)&g);
  g2("GdipGraphicsClear")(g,0xffffffff); g2("GdipSetInterpolationMode")(g,7); g2("GdipSetPixelOffsetMode")(g,4);
  { int4 at=0; ((F1)G("GdipCreateImageAttributes"))((int4)&at); if(at)((F4)G("GdipSetImageAttributesWrapMode"))(at,3,0,0);   /* no pale edge */
    ((int4(__stdcall*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))G("GdipDrawImageRectRectI"))(g,img,x,y,W,H,0,0,iw,ih,2,at,0,0); if(at)((F1)G("GdipDisposeImageAttributes"))(at); }
  ((F1)G("GdipDeleteGraphics"))(g); ((F1)G("GdipDisposeImage"))(b); return 1;
}
/* a small copy for the file window; back = color around it; 0 = not a picture */
int4 __cdecl dlx_thumb(char *path,int4 w,int4 h,uint4 back,int4 *iw,int4 *ih)
{
  int4 img,b=0,g=0,W=w,H,bm=0; void *keep; if(w<8||h<8||!start()||!(img=openimg(path,&keep)))return 0; g2("GdipGetImageWidth")(img,(int4)iw);g2("GdipGetImageHeight")(img,(int4)ih); if(*iw<1||*ih<1){ closeimg(img,keep); return 0; }
  H=(int4)((long long)*ih*w / *iw); if(H>h){ H=h; W=(int4)((long long)*iw*h / *ih); } if(W<1)W=1; if(H<1)H=1; if(W>*iw*4)W=*iw*4,H=*ih*4;
  ((F6)G("GdipCreateBitmapFromScan0"))(w,h,0,0x22009,0,(int4)&b); if(b){ g2("GdipGetImageGraphicsContext")(b,(int4)&g); g2("GdipGraphicsClear")(g,back|0xff000000); g2("GdipSetInterpolationMode")(g,7); g2("GdipSetPixelOffsetMode")(g,4);
    ((F6)G("GdipDrawImageRectI"))(g,img,(w-W)/2,(h-H)/2,W,H); ((F1)G("GdipDeleteGraphics"))(g); ((F3)G("GdipCreateHBITMAPFromBitmap"))(b,(int4)&bm,back|0xff000000); ((F1)G("GdipDisposeImage"))(b); }
  closeimg(img,keep); return bm;
}
void __cdecl dlx_pict_fit(int4 *p)                                    /* Sprite_Pict::CreateScaled: p[0xf5f] = the picture */
{
  int4 w=p[0xf1c]-p[0xf1a],h=p[0xf1d]-p[0xf1b],img,k,j,iw=0,ih=0,st,x,y; void *keep; char *path=steppath?steppath:(char*)(p+0xf1e),out[320]; uint1 *q; Hd *d;
  for(k=0;k<16&&hd[k].p!=p;k++); if(k<16){d=&hd[k];PetzDelete(d->s);if(d->b)PetzDelete(d->b);d->p=0;}
  if(dlx_fish_frame(path)>=0)return;
  if(w<8||h<8||w>1024||h>768||!path[0]||!start()||!there(path)||!(img=openimg(path,&keep)))return;
  g2("GdipGetImageWidth")(img,(int4)&iw);g2("GdipGetImageHeight")(img,(int4)&ih); if(iw<1||ih<1){closeimg(img,keep);return;}
  for(k=j=0;j<16;j++){if(!hd[j].p){k=j;break;}if(hd[j].seen<hd[k].seen)k=j;} d=&hd[k]; if(d->p){PetzDelete(d->s);if(d->b)PetzDelete(d->b);}
  d->w=w;d->h=h;d->seen=++hdt; d->s=(uint4*)sub_463ff0(w*h*4); d->b=(uint4*)sub_463ff0(w*h*4*BIG*BIG); d->p=p;
  if(!fitted(img,w,h,d->s,iw,ih)||!fitted(img,w*BIG,h*BIG,d->b,iw,ih)){PetzDelete(d->s);PetzDelete(d->b);d->p=0;closeimg(img,keep);return;} closeimg(img,keep);
  st=(w*3+3)&~3; q=(uint1*)sub_463ff0(st*h); for(y=0;y<h;y++)for(x=0;x<w;x++){uint4 v=d->s[y*w+x]&=0xffffff;q[y*st+x*3]=v;q[y*st+x*3+1]=v>>8;q[y*st+x*3+2]=v>>16;}
  if(cached(path,out,-1)){ for(j=0;out[j];j++); out[j-4]='_';out[j-3]='f';out[j-2]='0'+k%10;out[j-1]='a'+k/10; out[j++]='.';out[j++]='b';out[j++]='m';out[j++]='p';out[j]=0; ((F1)IAT(0x5a71c8))((int4)out); write(out,q,w,h);
    if(Petz5Filmstrip__LoadBMP_4361b0(p+0xf5f,out,false,1,1))*(int2*)((int4)p+0x3e8e)=0; ((F1)IAT(0x5a71c8))((int4)out); }
  PetzDelete(q);
}
int4 dlx_hd_frame(int4 *p,int4 *f,uint4 **px,int4 *v){ for(int4 k=0;k<16;k++)if(hd[k].p==p&&hd[k].b&&p[0xf1c]-p[0xf1a]==hd[k].w&&p[0xf1d]-p[0xf1b]==hd[k].h){ f[0]=p[0xf1a];f[1]=p[0xf1b];f[2]=p[0xf1c];f[3]=p[0xf1d]; *px=hd[k].b; *v=(int4)hd[k].b^hd[k].seen; return k+1; } return 0; }
int4 __cdecl dlx_hd_any(void){ for(int4 k=0;k<16;k++)if(hd[k].p&&hd[k].b)return 1; return 0; }
/* o = the scaled picture (dw x dh), part X0..Y1 of it was just made from the frame s */
void __cdecl dlx_hd_draw(uint4 *s,uint4 *o,int4 dw,int4 dh,int4 X0,int4 Y0,int4 X1,int4 Y1)
{
  int4 k,i,n=*(int4*)A(0x66a860),g=Get_ShlGlobals(); if(dw<=dlx_w)return;
  for(k=0;k<16;k++)if(hd[k].p){ Hd *d=&hd[k]; int4 *p=d->p,fx,fy,x,y,x0,x1,y0,y1; for(i=0;i<n&&(*(int4***)A(0x66a85c))[i]!=p;i++); if(i==n){d->p=0;PetzDelete(d->s);if(d->b)PetzDelete(d->b);continue;} if(!d->b)continue;
    if(p[0xf1c]-p[0xf1a]!=d->w||p[0xf1d]-p[0xf1b]!=d->h)continue; fx=p[0xf1a]+*(int4*)(g+700);fy=p[0xf1b]+*(int4*)(g+0x2c0);
    x0=fx*dw/dlx_w;x1=(fx+d->w)*dw/dlx_w+1;y0=fy*dh/dlx_h;y1=(fy+d->h)*dh/dlx_h+1; if(x0<X0)x0=X0;if(y0<Y0)y0=Y0;if(x1>X1)x1=X1;if(y1>Y1)y1=Y1;
    for(y=y0;y<y1;y++){ int4 sy=(2*y+1)*dlx_h/(2*dh)-fy,by; if(sy<0||sy>=d->h||sy+fy<0||sy+fy>=dlx_h)continue; by=(int4)(((long long)(2*y+1)*dlx_h*BIG*128)/dh)-fy*BIG*256-128; if(by<0)by=0;
      for(x=x0;x<x1;x++){ int4 sx=(2*x+1)*dlx_w/(2*dw)-fx,bx,a,c,m,M=d->w*BIG,N=d->h*BIG,t; uint4 *q,*r; if(sx<0||sx>=d->w||sx+fx<0||sx+fx>=dlx_w)continue;
        if((s[(sy+fy)*dlx_w+sx+fx]^d->s[sy*d->w+sx])&0xffffff)continue;                                  /* something else is there */
        bx=(int4)(((long long)(2*x+1)*dlx_w*BIG*128)/dw)-fx*BIG*256-128; if(bx<0)bx=0; a=bx&255;c=by&255; i=bx>>8; t=by>>8; if(i>M-2){i=M-2;a=255;} if(t>N-2){t=N-2;c=255;}
        q=d->b+t*M+i;r=q+M; { uint4 v=0; for(m=0;m<24;m+=8){ int4 e=(q[0]>>m&255)*(256-a)+(q[1]>>m&255)*a,f=(r[0]>>m&255)*(256-a)+(r[1]>>m&255)*a; v|=(uint4)((e*(256-c)+f*c)>>16)<<m; } o[y*dw+x]=v|0xff000000; } } } }
}

/* ---- animated GIFs in picture frames ---- */
#define MAXSTEP 300
typedef struct { char path[260]; int4 n,seen,when; int4 delay[MAXSTEP]; } Gif;
static Gif gif[12]; static int4 now;
static Gif *getgif(char *p)
{
  int4 i,j,n=0,img,sz=0; Gif *g=0; void *keep; char out[320]; static const uint4 TIME[4]={0x6aedbd6d,0x418a3fb5,0x457fa683,0x72c89d22};
  for(i=0;i<12;i++){ for(j=0;j<259&&gif[i].path[j]==p[j]&&p[j];j++); if(gif[i].path[0]&&gif[i].path[j]==p[j]){gif[i].seen=now;return &gif[i];} if(!g||gif[i].seen<g->seen)g=&gif[i]; }
  for(j=0;j<259&&p[j];j++)g->path[j]=p[j]; g->path[j]=0; g->n=0; g->seen=now; if(!start()||!(img=openimg(p,&keep)))return g;
  g3("GdipImageGetFrameCount")(img,(int4)TIME,(int4)&n); if(n>MAXSTEP)n=MAXSTEP;
  if(n>1){ int4 *it=0; g3("GdipGetPropertyItemSize")(img,0x5100,(int4)&sz); if(sz>0&&(it=(int4*)sub_463ff0(sz))&&((F4)G("GdipGetPropertyItem"))(img,0x5100,sz,(int4)it)){PetzDelete(it);it=0;}
    for(i=0;i<n;i++){ int4 d=it&&(i+1)*4<=it[1]?((int4*)it[3])[i]:10; g->delay[i]=d<2?100:d*10; if(cached(p,out,i)&&!there(out)){ g3("GdipImageSelectActiveFrame")(img,(int4)TIME,i); save(img,out,640); } }
    if(it)PetzDelete(it); g->n=n; }
  closeimg(img,keep); return g;
}
static struct{int4 *p;int4 step,left;char first[8];}play[16];
void __cdecl dlx_gif_tick(void)                                      /* every 50 ms */
{
  int4 i,k,n=*(int4*)A(0x66a860); static int4 type; now++;
  if(!type){ char *b=(char*)A(0x640000),*e=(char*)A(0x64ffe0); for(;b<e;b+=4)if(b[0]=='.'&&b[1]=='?'&&b[2]=='A'&&b[3]=='V'&&b[4]=='S'&&b[11]=='P'&&b[12]=='i'&&b[13]=='c'&&b[14]=='t'&&b[15]=='@'){type=(int4)b-8;break;} if(!type)type=-1; }
  if(type==-1)return;
  for(i=0;i<n;i++){ int4 *p=(*(int4***)A(0x66a85c))[i]; char *path,out[320]; Gif *g; if(!p||!(p=(int4*)RTDynamicCast(p,0,A(0x63bf48),type,0)))continue;
    path=(char*)(p+0xf1e); if(!isext(path,"gif "))continue; if(!(char)((int4(__attribute__((thiscall))*)(int4*))VT(p,0x20))(p))continue;
    g=getgif(path); if(g->n<2)continue;
    for(k=0;k<16&&play[k].p!=p;k++); if(k==16){ for(k=0;k<16&&play[k].p;k++); if(k==16){int4 j;for(j=0;j<16;j++)play[j].p=0;k=0;} play[k].p=p;play[k].step=0;play[k].left=0; }
    play[k].left-=50; if(play[k].left>0)continue; do{ play[k].step=(play[k].step+1)%g->n; play[k].left+=g->delay[play[k].step]; }while(play[k].left<=0);
    if(!cached(path,out,play[k].step)||!there(out))continue;
    { steppath=out; ((int4(__attribute__((thiscall))*)(int4*))VT(p,0x2f8))(p); steppath=0; ((int4(__attribute__((thiscall))*)(int4*,int4))VT(p,0x4c))(p,1); }
  }
}

static uint4 dlx_dark(uint4 c){return (c>>1&0x7f7f7f)+(c>>2&0x3f3f3f);}
/* ---- a caught fish in a frame: an ordinary picture frame whose picture is FishMount_NNN.bmp ---- */
#define FMW 312
#define FMH 224
int4 __cdecl dlx_fish_frame(char *path)                              /* number of the fish, -1 = another picture */
{
  int4 i,k,n; static const char T[]="fishmount_"; if(!path)return -1;
  for(i=0;path[i];i++){ for(k=0;T[k]&&low(path[i+k])==T[k];k++); if(T[k])continue; for(n=0,k+=i;path[k]>='0'&&path[k]<='9';k++)n=n*10+path[k]-'0'; return path[k]=='.'&&n<214?n:-1; }
  return -1;
}
void __cdecl dlx_fish_picture(int4 id,char *path)                    /* writes the picture (also after the game was moved) */
{
  extern void dlx_fish_icon(uint4*,int,int,int,int,int,int); static uint4 px[FMW*FMH]; int4 len,x,y; char *t; uint1 *q; int4 st=(FMW*3+3)&~3;
  len=((F3)K("GetModuleFileNameA"))(0,(int4)path,200); while(len&&path[len-1]!=92)len--; for(t="Resource\\Pond\\FishMount_";*t;)path[len++]=*t++;
  path[len++]='0'+id/100;path[len++]='0'+id/10%10;path[len++]='0'+id%10; for(t=".bmp";*t;)path[len++]=*t++; path[len]=0;
  if(there(path))return;
  for(y=0;y<FMH;y++)for(x=0;x<FMW;x++){ int4 g=((x*7+(y*y/(9+x%5))+y*3)%11)-5+(y%56<2?-26:y%56<4?12:0),d=(x-FMW/2)*(x-FMW/2)/700+(y-FMH/2)*(y-FMH/2)/520; int4 r=206+g-d,e=172+g-d,b=122+g-d; px[y*FMW+x]=r<<16|e<<8|b; }
  { static uint4 f[288*192]; for(x=0;x<288*192;x++)f[x]=0xff123456; dlx_fish_icon(f,288,id,0,0,288,192);
    for(y=0;y<192;y++)for(x=0;x<288;x++)if(f[y*288+x]!=0xff123456&&y+26<FMH)px[(y+26)*FMW+x+18]=dlx_dark(px[(y+26)*FMW+x+18]);
    for(y=0;y<192;y++)for(x=0;x<288;x++)if(f[y*288+x]!=0xff123456)px[(y+16)*FMW+x+12]=f[y*288+x]&0xffffff; }
  q=(uint1*)sub_463ff0(st*FMH); for(y=0;y<FMH;y++)for(x=0;x<FMW;x++){uint4 v=px[y*FMW+x];q[y*st+x*3]=v;q[y*st+x*3+1]=v>>8;q[y*st+x*3+2]=v>>16;}
  write(path,q,FMW,FMH); PetzDelete(q);
}

/* A caught fish hangs as its wooden board, without a frame around it: the thing itself is a picture frame, only drawn differently. */
#define BWM 260
#define BHM 200
static uint4 bboard[BWM*BHM];
static void boardpic(int4 id,int4 w,int4 h)
{
  extern void dlx_fish_icon(uint4*,int,int,int,int,int,int); static uint4 big[400*260]; int4 i,x,y,W=w*3/2,H=W*92/144; if(W>400){W=400;H=255;}
  for(i=0;i<W*H;i++)big[i]=0xff000000;                                 /* the picture has much air around the board */
  { static uint4 fish[400*260]; int4 b[2][4],k,fw=W*100/144,fh=H*65/92,dx,dy,again=0; draw:            /* middle on middle: measured, every fish lies differently in its picture */
    for(i=0;i<W*H;i++)fish[i]=0xff000000; dlx_fish_icon(big,W,-64,0,0,W,H); dlx_fish_icon(fish,W,id,0,0,fw,fh);
    for(k=0;k<2;k++){ b[k][0]=W;b[k][1]=H;b[k][2]=b[k][3]=0; for(y=0;y<H;y++)for(x=0;x<W;x++)if((k?fish:big)[y*W+x]!=0xff000000){if(x<b[k][0])b[k][0]=x;if(x>b[k][2])b[k][2]=x;if(y<b[k][1])b[k][1]=y;if(y>b[k][3])b[k][3]=y;} }
    if(!again&&b[1][2]>b[1][0]){ int4 bw=b[1][2]-b[1][0]+1,bh=b[1][3]-b[1][1]+1,mw=(b[0][2]-b[0][0])*70/100,mh=(b[0][3]-b[0][1])*56/100;      /* as big as fits on the board */
      int4 f=mw*1024/bw<mh*1024/bh?mw*1024/bw:mh*1024/bh; if(f<1000){ fw=fw*f/1024;fh=fh*f/1024;again=1;goto draw; } }
    dx=(b[0][0]+b[0][2]-b[1][0]-b[1][2])/2;dy=(b[0][1]+b[0][3]-b[1][1]-b[1][3])/2;
    for(y=b[1][1];y<=b[1][3];y++)for(x=b[1][0];x<=b[1][2];x++)if(fish[y*W+x]!=0xff000000&&x+dx>=0&&x+dx<W&&y+dy>=0&&y+dy<H)big[(y+dy)*W+x+dx]=fish[y*W+x]; }
  for(y=0;y<h;y++)for(x=0;x<w;x++){ int4 X=x+(W-w)/2,Y=y+(H-h)/2; bboard[y*w+x]=X>=0&&X<W&&Y>=0&&Y<H?big[Y*W+X]:0xff000000; }
}
int4 __cdecl dlx_fish_board(int4 *p,int4 *port)
{
  int4 id=dlx_fish_frame((char*)(p+0xf1e)),k,j,x,y,*r,w,h,at[2],*o,st; uint1 *bits; Hd *d; if(id<0||!port||port[4]!=24&&(port[7]<port[5]*3))return 0;
  r=(int4*)((int4(__attribute__((thiscall))*)(int4*))VT(p,0x28))(p); w=r[2]-r[0];h=r[3]-r[1]; if(w<8||h<8||w>BWM||h>BHM)return 0;
  boardpic(id,w,h);
  for(k=0;k<16&&hd[k].p!=p;k++); if(k<16&&(hd[k].w!=w||hd[k].h!=h||hd[k].b)){ PetzDelete(hd[k].s); if(hd[k].b)PetzDelete(hd[k].b); hd[k].p=0; k=16; }
  if(k==16){ for(k=j=0;j<16;j++){if(!hd[j].p){k=j;break;}if(hd[j].seen<hd[k].seen)k=j;} if(hd[k].p){PetzDelete(hd[k].s);if(hd[k].b)PetzDelete(hd[k].b);} d=&hd[k]; d->p=p;d->w=w;d->h=h;d->b=0;d->s=(uint4*)sub_463ff0(w*h*4); }
  d=&hd[k]; d->seen=++hdt; for(x=0;x<w*h;x++)d->s[x]=bboard[x];
  bits=(uint1*)((int4(__attribute__((thiscall))*)(int4*))VT(port,4))(port); o=(int4*)((int4(__attribute__((thiscall))*)(int4*,int4*))VT(port,0x14))(port,at); if(!bits||!o)return 1; st=port[7];
  for(y=0;y<h;y++){ int4 Y=r[1]+y+o[1]; if(Y<0||Y>=port[6])continue; for(x=0;x<w;x++){ int4 X=r[0]+x+o[0]; uint4 v=bboard[y*w+x]; uint1 *q; if(v==0xff000000||X<0||X>=port[5])continue; q=bits+(port[6]-1-Y)*st+X*3; q[0]=v;q[1]=v>>8;q[2]=v>>16; } }
  return 1;
}
/* is it a picture (which=0) or a clock (1)?  Asked by class: every toy file has a class of its own on top */
int4 __cdecl dlx_is_kind(int4 *p,int4 which)
{
  static int4 type[2]; static const char T[2][5]={"Pict","Cloc"}; int4 k; if(!p)return 0;
  if(!type[0])for(k=0;k<2;k++){ char *b=(char*)A(0x640000)-0x8000,*e=(char*)A(0x64ffe0); for(;b<e;b+=4)if(b[0]=='.'&&b[1]=='?'&&b[2]=='A'&&b[3]=='V'&&b[4]=='S'&&b[5]=='p'&&b[10]=='_'&&b[11]==T[k][0]&&b[12]==T[k][1]&&b[13]==T[k][2]&&b[14]==T[k][3]&&b[15]=='@'){type[k]=(int4)b-8;break;} if(!type[k])type[k]=-1; }
  return type[which]!=-1&&RTDynamicCast(p,0,A(0x63bf48),type[which],0)!=0;
}
/* the golden ones glitter, also in their frame: little stars come and go on the picture (where nothing stands in front of it) */
static int4 goldtime;
static int4 goldat(int4 k,int4 *r)
{
  int4 i,n=*(int4*)A(0x66a860),*p=hd[k].p,g=Get_ShlGlobals(); if(!p)return 0; for(i=0;i<n&&(*(int4***)A(0x66a85c))[i]!=p;i++); if(i==n)return 0;
  if(p[0xed9]!=*(int4*)A(0x66a820)||dlx_fish_frame((char*)(p+0xf1e))<107)return 0;
  { int4 *b=(int4*)((int4(__attribute__((thiscall))*)(int4*))VT(p,0x28))(p); if(b[2]-b[0]!=hd[k].w||b[3]-b[1]!=hd[k].h)return 0;
  r[0]=b[0]+*(int4*)(g+700);r[1]=b[1]+*(int4*)(g+0x2c0); }r[2]=r[0]+hd[k].w;r[3]=r[1]+hd[k].h; return 1;
}
int4 __cdecl dlx_gold_frames(void){int4 k,r[4];for(k=0;k<16;k++)if(goldat(k,r))return 1;return 0;}
void __cdecl dlx_gold_tick(void){ extern void __cdecl dlx_mark(int4,int4,int4,int4); int4 k,r[4]; goldtime++; if(goldtime&1)return; for(k=0;k<16;k++)if(goldat(k,r))dlx_mark(r[0],r[1],r[2],r[3]); }
void __cdecl dlx_gold_stars(uint4 *px,int4 x0,int4 y0,int4 x1,int4 y1)
{
  int4 k,r[4],i,u,v; for(k=0;k<16;k++)if(goldat(k,r))for(i=0;i<5;i++){
    int4 T=goldtime+i*9,age=T%45,round=T/45,cx=hd[k].w*(18+(round*37+i*29)%64)/100,cy=hd[k].h*(26+(round*23+i*41)%46)/100,z=age<5?age:age<10?10-age:0; if(!z)continue;
    for(v=-z;v<=z;v++)for(u=-z;u<=z;u++){ int4 a=u<0?-u:u,b=v<0?-v:v,x=r[0]+cx+u,y=r[1]+cy+v,sx=cx+u,sy=cy+v; if(a&&b&&a+b>z/2)continue;
      if(x<x0||x>=x1||y<y0||y>=y1||x<0||y<0||x>=dlx_w||y>=dlx_h||sx<0||sy<0||sx>=hd[k].w||sy>=hd[k].h)continue;
      if((px[y*dlx_w+x]^hd[k].s[sy*hd[k].w+sx])&0xffffff)continue;
      px[y*dlx_w+x]=(px[y*dlx_w+x]&0xff000000)|(a+b<=z/2?0xffffff:0xfff3a8); } }
}
