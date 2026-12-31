#include "petz.h"
/* PETZ DELUXE - every dialog box of the game in the look of the case.
   DialogBoxParamA and CreateDialogParamA are answered here: the game's own dialog procedures stay as they are, a second
   one around them paints the frame, the background, buttons, check boxes, groups and texts.  MessageBoxA becomes one too. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4);
typedef int4 (__stdcall *F4)(int4,int4,int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F6)(int4,int4,int4,int4,int4,int4); typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4);
extern uint4 dlx_blue,dlx_line,dlx_shell; extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl XDrawPort__GetHFont(int4 a1, int4 a2);
static F2 g_getprop,g_delprop,g_unused; static F3 g_setprop,g_text,g_cls,g_tab; static F1 g_wdc,g_isen,g_isvis,g_menu; static F6 g_rgn; static F5 g_ind;
static F5 o_box,o_make; static F4 o_msg; static int4 titlefont;
#define SM(w,m,a,b) ((F4)IAT(0x5a7568))(w,m,a,b)
#define GWL(w,i) ((F2)IAT(0x5a75fc))(w,i)
#define SWL(w,i,v) ((F3)IAT(0x5a7484))(w,i,v)
static int4 cr(uint4 c){return (c&0xff)<<16|(c&0xff00)|(c>>16&0xff);}
static uint4 mix(uint4 a,uint4 b,int4 n){int4 i;uint4 o=0;for(i=0;i<24;i+=8)o|=((((a>>i)&255)*(256-n)+((b>>i)&255)*n)>>8)<<i;return o;}
static int4 brush(uint4 c){ static struct{uint4 c;int4 b;}k[16]; static int4 n; int4 i; for(i=0;i<16;i++)if(k[i].b&&k[i].c==c)return k[i].b; i=n++&15; if(k[i].b)((F1)IAT(0x5a70bc))(k[i].b); k[i].c=c; return k[i].b=((F1)IAT(0x5a70c0))(cr(c)); }
static void box(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1,uint4 c){int4 r[4]={x0,y0,x1,y1};if(x0<x1&&y0<y1)((F3)IAT(0x5a7534))(dc,(int4)r,brush(c));}
#define BACK mix(dlx_blue,0,64)
#define FIELD mix(dlx_blue,0,168)
#define SIDE 8
#define TOP top(w)
/* boxes without a title get a frame that is as thin on top as on the sides */
extern int4 __cdecl dlx_dlg_frame(int4);
static int4 top(int4 w){ int4 k=dlx_dlg_frame(w); return (k?k:g_getprop(w,(int4)"dlxf"))==2?8:30;}
#define BOT 8

static void words(int4 dc,char *t,int4 *r,int4 how,uint4 c,int4 shadow)
{ int4 q[4]={r[0]+1,r[1]+1,r[2]+1,r[3]+1}; ((F2)IAT(0x5a708c))(dc,1);
  if(shadow){((F2)IAT(0x5a70a4))(dc,cr(mix(dlx_blue,0,190)));((F5)IAT(0x5a75f0))(dc,(int4)t,-1,(int4)q,how);}
  ((F2)IAT(0x5a70a4))(dc,cr(c));((F5)IAT(0x5a75f0))(dc,(int4)t,-1,(int4)r,how); }

/* ---- a guest of Settings: 76 x 56, taken from the game itself (regame/guestpics.py); grey when it shall not come ---- */
__asm__(".section .rdata\n_dlx_guestpics: .incbin \"src/guestpics.bin\"\n.text\n"); extern const uint1 dlx_guestpics[];
static void guestpicture(int4 dc,int4 k,int4 x,int4 y,int4 on)
{
  typedef int4 (__stdcall *F12)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4); static F12 put; static uint4 px[76*56]; int4 h[11]={40,76,-56,1|32<<16}; const uint1 *p=dlx_guestpics+(k>=16?k-8:k)*76*56*3; uint4 back=BACK;
  for(int4 i=0;i<76*56;i++,p+=3){ uint4 c=p[0]|p[1]<<8|p[2]<<16; if(c==0xff00ff)c=back; else if(!on){ int4 g=(p[0]+p[1]*2+p[2])/4; c=mix(back,g*0x10101,70); } px[i]=c; }
  if(!put)put=(F12)((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"gdi32.dll"),(int4)"SetDIBitsToDevice"); if(put)put(dc,x,y,76,56,0,0,0,56,(int4)px,(int4)h,0);
}
/* ---- buttons, check boxes, round choices, groups ---- */
static void paintbutton(int4 w,int4 dc)
{
  int4 st=GWL(w,-16),ty=st&15,r[4],on=((F1)g_isen)(w),s=SM(w,0xf2,0,0),f=SM(w,0x31,0,0),o; char t[256]; t[0]=0;
  ((F2)IAT(0x5a75f4))(w,(int4)r); g_text(w,(int4)t,255); if(f)o=((F2)IAT(0x5a7068))(dc,f);
  { int4 id=GWL(w,-12)&0xffff;
    if(id>=28900&&id<28907){ int4 k=SM(w,0xf0,0,0)==1; box(dc,0,0,r[2],r[3],k?mix(dlx_blue,dlx_line,90):mix(dlx_blue,0,30)); box(dc,0,0,r[2],1,mix(dlx_blue,dlx_line,110)); box(dc,0,0,k?4:1,r[3],k?0xffffff:mix(dlx_blue,dlx_line,110)); box(dc,0,r[3]-1,r[2],r[3],mix(dlx_blue,0,130)); { int4 q[4]={11,0,r[2]-3,r[3]}; words(dc,t,q,0x24,k?0xffffff:mix(dlx_line,0xffffff,150),k); } if(f)((F2)IAT(0x5a7068))(dc,o); return; }
    if(id>=28800&&id<28818){ guestpicture(dc,id-28800,(r[2]-76)/2,0,SM(w,0xf0,0,0)==1); { int4 q[4]={0,r[3]-17,r[2],r[3]},z[4]={0,0,0,0},x; ((F5)IAT(0x5a75f0))(dc,(int4)t,-1,(int4)z,0x420); x=(r[2]-z[2]-17)/2; if(x<0)x=0; box(dc,0,56,r[2],r[3],BACK); box(dc,x,q[1]+2,x+13,q[1]+15,0xffffff); box(dc,x+1,q[1]+3,x+12,q[1]+14,FIELD); if(SM(w,0xf0,0,0)==1)for(int4 i=0;i<8;i++){int4 v=i<3?q[1]+7+i:q[1]+11-(i-1);box(dc,x+2+i,v,x+3+i,v+3,0x90ff60);} q[0]=x+17; words(dc,t,q,0x24,0xffffff,0); } if(f)((F2)IAT(0x5a7068))(dc,o); return; } }
  if(ty<=1){                                                         /* something to press */
    int4 down=s&4,q[4]={0,0,0,0},h; uint4 c=down?mix(dlx_blue,dlx_line,120):on?mix(dlx_blue,dlx_line,40):mix(dlx_blue,0,30);
    box(dc,0,0,r[2],r[3],c); box(dc,0,0,r[2],1,dlx_line); box(dc,0,0,1,r[3],dlx_line); box(dc,0,r[3]-1,r[2],r[3],mix(dlx_blue,0,150)); box(dc,r[2]-1,0,r[2],r[3],mix(dlx_blue,0,150));
    if((ty==1||(s&8))&&on){ box(dc,1,1,r[2]-1,2,0xffffff);box(dc,1,r[3]-2,r[2]-1,r[3]-1,0xffffff);box(dc,1,1,2,r[3]-1,0xffffff);box(dc,r[2]-2,1,r[2]-1,r[3]-1,0xffffff); }
    q[2]=r[2]-6; ((F5)IAT(0x5a75f0))(dc,(int4)t,-1,(int4)q,0x410); h=q[3]; q[0]=3;q[2]=r[2]-3;q[1]=(r[3]-h)/2;q[3]=q[1]+h; if(down){q[0]++;q[1]++;q[2]++;q[3]++;}
    words(dc,t,q,0x11,on?0xffffff:mix(dlx_blue,0xffffff,90),on);
  } else if(ty==7){                                                  /* a group */
    int4 q[4]={0,0,0,0},h; uint4 l=mix(dlx_blue,dlx_line,130); ((F5)IAT(0x5a75f0))(dc,(int4)(t[0]?t:"X"),-1,(int4)q,0x420); h=q[3]/2; if(!t[0])q[2]=-8;
    box(dc,2,h,7,h+1,l);box(dc,11+q[2],h,r[2]-2,h+1,l);box(dc,2,r[3]-1,r[2]-2,r[3],l);box(dc,0,h+2,1,r[3]-2,l);box(dc,r[2]-1,h+2,r[2],r[3]-2,l);
    box(dc,1,h+1,2,h+2,l);box(dc,r[2]-2,h+1,r[2]-1,h+2,l);box(dc,1,r[3]-2,2,r[3]-1,l);box(dc,r[2]-2,r[3]-2,r[2]-1,r[3]-1,l);
    if(t[0]){ int4 z[4]={9,0,9+q[2],q[3]}; box(dc,8,0,10+q[2],q[3],BACK); words(dc,t,z,0x20,mix(dlx_line,0xffffff,120),0); }
  } else {                                                           /* on/off or one of several */
    int4 y=(r[3]-13)/2,k=SM(w,0xf0,0,0),i,q[4]={18,0,r[2],r[3]},m=st&0x2000,down=s&4; uint4 in=down?mix(dlx_blue,dlx_line,120):on?FIELD:BACK;
    static const char c[13]={4,2,1,1,0,0,0,0,0,1,1,2,4}; if(m){int4 z[4]={0,0,r[2]-18,0};((F5)IAT(0x5a75f0))(dc,(int4)t,-1,(int4)z,0x410);q[1]=(r[3]-z[3])/2;if(q[1]<0)q[1]=0;}
    box(dc,0,0,r[2],r[3],BACK);
    { extern int4 __cdecl dlx_face_name(const char*,int4); extern int4 __cdecl dlx_face_dc(int4,int4,int4,int4,int4); int4 id=dlx_face_name(t,1),f=r[3]<22?r[3]:22; if(id&&dlx_face_dc(dc,17,(r[3]-f)/2,f,id))q[0]=17+f+4; }
    if(ty==4||ty==9){ for(i=0;i<13;i++)box(dc,c[i],y+i,13-c[i],y+i+1,on?0xffffff:mix(dlx_blue,0xffffff,90)); for(i=1;i<12;i++)box(dc,c[i]+1+(i==1||i==11),y+i,12-c[i]-(i==1||i==11),y+i+1,in);
      if(k==1)for(i=4;i<9;i++)box(dc,i==4||i==8?5:4,y+i,i==4||i==8?8:9,y+i+1,0x90ff60); }
    else { box(dc,0,y,13,y+13,on?0xffffff:mix(dlx_blue,0xffffff,90)); box(dc,1,y+1,12,y+12,in); if(k)for(i=0;i<8;i++){int4 v=i<3?y+5+i:y+9-(i-1);box(dc,3+i-1,v,4+i-1,v+3,k==2?0x90a0b0:0x90ff60);} }
    words(dc,t,q,m?0x10:0x24,on?0xffffff:mix(dlx_blue,0xffffff,90),0);
    if((s&8)&&t[0]){int4 z[4]={q[0],0,q[0],0};((F5)IAT(0x5a75f0))(dc,(int4)t,-1,(int4)z,m?0x400:0x420); if(!m)box(dc,q[0],(r[3]+z[3])/2,z[2],(r[3]+z[3])/2+1,dlx_line);}
  }
  if(f)((F2)IAT(0x5a7068))(dc,o);
}
static int4 __stdcall bproc(int4 w,int4 m,int4 a,int4 b)
{
  int4 o=g_getprop(w,(int4)"dlxb"),r,dc; if(!o)return ((F4)IAT(0x5a7528))(w,m,a,b);
  switch(m){
  case 0x0f:{ int4 ps[16]; dc=((F2)IAT(0x5a752c))(w,(int4)ps); paintbutton(w,dc); ((F2)IAT(0x5a7530))(w,(int4)ps); return 0; }
  case 0x14: return 1;
  case 0x02: r=((F5)IAT(0x5a7498))(o,w,m,a,b); g_delprop(w,(int4)"dlxb"); return r;
  case 0x0c: case 0x0a: case 0xf1: case 0xf3: case 0xf4: case 0x07: case 0x08: case 0x201: case 0x202: case 0x203: case 0x200: case 0x100: case 0x101: case 0x215: {
    int4 before=SM(w,0xf2,0,0)^SM(w,0xf0,0,0)*16; if(m==0x200&&!(before&4)&&!(a&1))return ((F5)IAT(0x5a7498))(o,w,m,a,b);
    r=((F5)IAT(0x5a7498))(o,w,m,a,b);                                 /* the old button paints itself here: paint over it */
    if(((F1)IAT(0x5a756c))(w)&&g_isvis(w)&&g_getprop(w,(int4)"dlxb")){ dc=((F1)IAT(0x5a75f8))(w); paintbutton(w,dc); ((F2)IAT(0x5a7600))(w,dc); }
    return r; }
  }
  return ((F5)IAT(0x5a7498))(o,w,m,a,b);
}
/* ---- the window around it ---- */
static void border(int4 w)
{
  int4 r[4],dc,W,H,i,o,q[4]; char t[200]; uint4 dark=mix(dlx_shell,0,110),lite=mix(dlx_shell,0xffffff,120),rim=mix(dlx_shell,0,190); int4 bright;
  static const char cut[8]={6,4,3,2,1,1,0,0};
  ((F2)IAT(0x5a75bc))(w,(int4)r); W=r[2]-r[0];H=r[3]-r[1]; dc=g_wdc(w); if(!dc)return;
  box(dc,0,0,W,TOP,dlx_shell);box(dc,0,H-BOT,W,H,dlx_shell);box(dc,0,TOP,SIDE,H-BOT,dlx_shell);box(dc,W-SIDE,TOP,W,H-BOT,dlx_shell);
  box(dc,0,1,W,3,lite);box(dc,0,H-3,W,H-1,dark);box(dc,0,0,W,1,rim);box(dc,0,H-1,W,H,rim);box(dc,0,0,1,H,rim);box(dc,W-1,0,W,H,rim);
  for(i=1;i<7;i++){box(dc,cut[i],i,cut[i]+2,i+1,rim);box(dc,W-cut[i]-2,i,W-cut[i],i+1,rim);box(dc,cut[i],H-1-i,cut[i]+2,H-i,rim);box(dc,W-cut[i]-2,H-1-i,W-cut[i],H-i,rim);}
  box(dc,SIDE-1,TOP-1,W-SIDE+1,TOP,dark);box(dc,SIDE-1,TOP-1,SIDE,H-BOT+1,dark);box(dc,W-SIDE,TOP,W-SIDE+1,H-BOT+1,lite);box(dc,SIDE,H-BOT,W-SIDE+1,H-BOT+1,lite);
  if(TOP==8){((F2)IAT(0x5a7600))(w,dc);return;}
  t[0]=0;g_text(w,(int4)t,199); if(!titlefont)titlefont=XDrawPort__GetHFont(1,2); o=((F2)IAT(0x5a7068))(dc,titlefont); ((F2)IAT(0x5a708c))(dc,1);
  bright=((dlx_shell>>16&255)*3+(dlx_shell>>8&255)*6+(dlx_shell&255))/10; q[0]=13;q[1]=1;q[2]=W-34;q[3]=TOP;
  { extern int4 __cdecl dlx_face_name(const char*,int4); extern int4 __cdecl dlx_face_dc(int4,int4,int4,int4,int4); int4 id=dlx_face_name(t,0); if(id&&dlx_face_dc(dc,9,(TOP-22)/2+1,22,id))q[0]=35; }
  ((F2)IAT(0x5a70a4))(dc,bright>120?cr(0x402808):0xffffff); ((F5)IAT(0x5a75f0))(dc,(int4)t,-1,(int4)q,0x8824);
  if(GWL(w,-16)&0x80000){ int4 x=W-28,y=8; box(dc,x,y,x+17,y+15,dlx_line);box(dc,x+1,y+1,x+17,y+15,dlx_blue); for(i=0;i<7;i++){box(dc,x+5+i,y+4+i,x+7+i,y+5+i,0xffffff);box(dc,x+11-i,y+4+i,x+13-i,y+5+i,0xffffff);} }
  ((F2)IAT(0x5a7068))(dc,o); ((F2)IAT(0x5a7600))(w,dc);
}
static void round(int4 w)
{ int4 r[4],n; ((F2)IAT(0x5a75bc))(w,(int4)r); n=g_rgn(0,0,r[2]-r[0]+1,r[3]-r[1]+1,13,13); g_tab(w,n,1); }
static void children(int4 w)
{
  int4 c; char n[32];
  for(c=((F2)IAT(0x5a74f0))(w,5);c;c=((F2)IAT(0x5a74f0))(c,2)){
    n[0]=0;g_cls(c,(int4)n,31); if(g_getprop(c,(int4)"dlxb"))continue;
    if((n[0]=='B'||n[0]=='b')&&(n[1]=='u'||n[1]=='U')&&n[6]==0){ int4 st=GWL(c,-16); if((st&15)!=11&&!(st&0xc0)){ g_setprop(c,(int4)"dlxb",GWL(c,-4)); SWL(c,-4,(int4)bproc); } }
    else if((n[0]=='E'||n[0]=='L')&&(GWL(c,-20)&0x200)){ SWL(c,-20,GWL(c,-20)&~0x200); SWL(c,-16,GWL(c,-16)|0x800000); ((F7)IAT(0x5a75dc))(c,0,0,0,0,0,0x37); }
  }
}
/* The Playscene Editor has a native menu and uses physical client
   coordinates. Fit the whole workspace, including the menu and borders,
   to the active monitor without changing the scene's saved coordinates. */
static void fitEditor(int w){
  int user=((F1)IAT(0x5a70d8))((int)"user32.dll");
  F2 lookup=(F2)IAT(0x5a7114);
  F2 monitor=(F2)lookup(user,(int)"MonitorFromWindow");
  F2 details=(F2)lookup(user,(int)"GetMonitorInfoA");
  F2 client=(F2)lookup(user,(int)"GetClientRect");
  F2 local=(F2)lookup(user,(int)"ScreenToClient");
  F2 bounds=(F2)IAT(0x5a75bc);
  F7 place=(F7)IAT(0x5a75dc);
  int m[10]={40},outer[4],base[4],next[4];
  if(!monitor||!details||!client||!local||!details(monitor(w,2),(int)m))return;
  if(!bounds(w,(int)outer)||!client(w,(int)base)||base[2]<=0||base[3]<=0)return;
  int width=outer[2]-outer[0],height=outer[3]-outer[1];
  int availableW=m[7]-m[5],availableH=m[8]-m[6];
  int roomW=availableW-width+base[2],roomH=availableH-height+base[3];
  if(roomW<240||roomH<180)return;
  int scale=1024;
  if(roomW<base[2])scale=roomW*1024/base[2];
  if(roomH*1024<base[3]*scale)scale=roomH*1024/base[3];
  int children[128],rect[128][4],n=0;
  if(scale<1024){
    for(int h=((F2)IAT(0x5a74f0))(w,5);h;h=((F2)IAT(0x5a74f0))(h,2)){
      if(n==128)return;
      if(!bounds(h,(int)rect[n]))continue;
      local(w,(int)rect[n]);local(w,(int)(rect[n]+2));
      children[n++]=h;
    }
    width+=base[2]*scale/1024-base[2];
    height+=base[3]*scale/1024-base[3];
  }
  place(w,0,m[5]+(availableW-width)/2,m[6]+(availableH-height)/2,width,height,0x14);
  if(!n||!client(w,(int)next))return;
  for(int i=0;i<n;i++){
    int *r=rect[i];
    for(int j=0;j<4;j++)r[j]=r[j]*next[2+(j&1)]/base[2+(j&1)];
    if(r[2]>r[0]&&r[3]>r[1])
      place(children[i],0,r[0],r[1],r[2]-r[0],r[3]-r[1],0x14);
  }
}
static void dress(int4 w)
{
  int4 st=GWL(w,-16),r[4],c[4],W,H,x,y,s[4]; children(w);
  if((st&0x40000000)||!((st&0xc00000)||(GWL(w,-20)&1)))return;
  if(g_menu(w)){fitEditor(w);return;}                    /* has a menu bar (the editor): keeps its frame */
  ((F2)IAT(0x5a75bc))(w,(int4)r);((F2)IAT(0x5a75f4))(w,(int4)c); g_setprop(w,(int4)"dlxf",(st&0xc00000)==0xc00000?1:2); W=c[2]+2*SIDE;H=c[3]+TOP+BOT;
  x=(r[0]+r[2]-W)/2;y=(r[1]+r[3]-H)/2; s[0]=s[1]=0;((F4)IAT(0x5a7538))(0x30,0,(int4)s,0); if(y<s[1])y=s[1];
  SWL(w,-16,(st&~0xc40000)|0x80000000); SWL(w,-20,GWL(w,-20)&~0x301);
  ((F7)IAT(0x5a75dc))(w,0,x,y,W,H,0x34); round(w);
}
typedef struct {F4 proc;int4 lp;} Start;
static int4 give(int4 w,int4 v){SWL(w,0,v);return 1;}
static int4 __stdcall dproc(int4 w,int4 m,int4 a,int4 b)
{
  F4 o=(F4)g_getprop(w,(int4)"dlxo"); int4 r,f;
  if(m==0x110){ Start *s=(Start*)b; int4 t=(int4)s->proc; g_setprop(w,(int4)"dlxo",t); r=s->proc(w,m,a,s->lp); if(((F1)IAT(0x5a756c))(w))dress(w); return r; }
  if(!o)return 0; f=g_getprop(w,(int4)"dlxf");
  if(m==2){ r=o(w,m,a,b); g_delprop(w,(int4)"dlxf"); return r; }
  if(m==0x82){ r=o(w,m,a,b); g_delprop(w,(int4)"dlxo"); return r; }
  if(m>=0x132&&m<=0x138){ r=o(w,m,a,b); if(r)return r;                /* colors */
    ((F2)IAT(0x5a708c))(a,m==0x133||m==0x134?2:1); ((F2)IAT(0x5a70a4))(a,0xffffff); if(m==0x133||m==0x134||(m==0x138&&g_getprop(b,(int4)"dlxe"))){((F2)IAT(0x5a70a8))(a,cr(FIELD));return brush(FIELD);}
    if(m==0x137)return brush(mix(dlx_blue,0,110));
    ((F2)IAT(0x5a70a8))(a,cr(BACK)); return brush(BACK); }
  if(m==0x136)return brush(BACK);
  if(m==0x14){ int4 c[4]; ((F2)IAT(0x5a75f4))(w,(int4)c); box(a,0,0,c[2],c[3],BACK); return give(w,1); }
  if(f&&m==0x111&&(a&0xffff)==2&&!((F2)IAT(0x5a75e0))(w,2)&&((F2)IAT(0x5a75e0))(w,1)){           /* only an OK button: the cross and Esc press it */
    r=o(w,m,a,b); if(((F1)IAT(0x5a756c))(w)&&g_isvis(w)&&g_getprop(w,(int4)"dlxo"))((F4)IAT(0x5a755c))(w,0x111,1,((F2)IAT(0x5a75e0))(w,1)); return r; }
  if(f)switch(m){
  case 0x83:{ int4 *q=(int4*)b; q[0]+=SIDE;q[1]+=TOP;q[2]-=SIDE;q[3]-=BOT; return give(w,0); }
  case 0x85: border(w); return give(w,0);
  case 0x86: border(w); return give(w,1);
  case 0x84:{ int4 q[4],x=(int2)b-0,y=(int2)(b>>16); ((F2)IAT(0x5a75bc))(w,(int4)q); x-=q[0];y-=q[1]; if(y<TOP)return give(w,(GWL(w,-16)&0x80000)&&x>=q[2]-q[0]-30&&x<q[2]-q[0]-8&&y>5?20:2);
    return give(w,x<SIDE||x>=q[2]-q[0]-SIDE||y>=q[3]-q[1]-BOT?18:1); }
  case 0xa1: if(a==20){((F4)IAT(0x5a755c))(w,0x10,0,0);return give(w,0);} break;
  case 5: r=o(w,m,a,b); round(w); return r;
  case 0xc: r=o(w,m,a,b); ((F4)IAT(0x5a755c))(w,0x85,1,0); return r;
  }
  return o(w,m,a,b);
}
static int4 __stdcall h_box(int4 inst,int4 id,int4 par,int4 proc,int4 lp){Start s={(F4)proc,lp};return proc?o_box(inst,id,par,(int4)dproc,(int4)&s):o_box(inst,id,par,proc,lp);}
static int4 __stdcall h_make(int4 inst,int4 id,int4 par,int4 proc,int4 lp){Start s={(F4)proc,lp};return proc?o_make(inst,id,par,(int4)dproc,(int4)&s):o_make(inst,id,par,proc,lp);}

/* ---- MessageBox ---- */
typedef struct {char *text,*title;int4 how;} Msg;
static int4 __stdcall mproc(int4 w,int4 m,int4 a,int4 b)
{
  if(m==0x110){ Msg *k=(Msg*)b; static const char *N[]={"OK","Cancel","&Abort","&Retry","&Ignore","&Yes","&No"}; static const char S[6][4]={{1},{1,2},{3,4,5},{6,7,2},{6,7},{4,2}};
    int4 t=k->how&15,i,n=0,r[4]={0,0,360,0},f=SM(w,0x31,0,0),dc=((F1)IAT(0x5a75f8))(w),o,W,H,q[4],s[4],h; if(t>5)t=0;
    ((F2)IAT(0x5a75d8))(w,(int4)k->title); o=((F2)IAT(0x5a7068))(dc,f); ((F5)IAT(0x5a75f0))(dc,(int4)k->text,-1,(int4)r,0xc10); ((F2)IAT(0x5a7068))(dc,o); ((F2)IAT(0x5a7600))(w,dc);
    while(n<3&&S[t][n])n++; W=r[2]+40; if(W<n*92+30)W=n*92+30; H=r[3]+76; ((F2)IAT(0x5a75bc))(w,(int4)q); ((F2)IAT(0x5a75f4))(w,(int4)s);
    ((F7)IAT(0x5a75dc))(w,0,0,0,W+(q[2]-q[0]-s[2]),H+(q[3]-q[1]-s[3]),0x16);
    h=((F2)IAT(0x5a75e0))(w,100); ((F7)IAT(0x5a75dc))(h,0,20,16,W-36,r[3]+4,0x14); ((F2)IAT(0x5a75d8))(h,(int4)k->text);
    for(i=0;i<3;i++){ h=((F2)IAT(0x5a75e0))(w,101+i); if(i>=n){((F2)IAT(0x5a75e4))(h,0);continue;} ((F2)IAT(0x5a75d8))(h,(int4)N[S[t][i]-1]); SWL(h,-12,S[t][i]); ((F7)IAT(0x5a75dc))(h,0,(W-n*92)/2+i*92+4,H-40,84,26,0x14); }
    { int4 p=((F1)IAT(0x5a74ac))(w),z[4]; if(p&&((F1)IAT(0x5a756c))(p))((F2)IAT(0x5a75bc))(p,(int4)z);else{z[0]=z[1]=0;z[2]=((F1)IAT(0x5a75ec))(0);z[3]=((F1)IAT(0x5a75ec))(1);}
      ((F2)IAT(0x5a75bc))(w,(int4)q); ((F7)IAT(0x5a75dc))(w,0,(z[0]+z[2]-q[2]+q[0])/2,(z[1]+z[3]-q[3]+q[1])/2,0,0,0x15); }
    return 1; }
  if(m==0x111){ a&=0xffff; if(a==2&&!((F2)IAT(0x5a75e0))(w,2))a=((F2)IAT(0x5a75e0))(w,1)?1:((F2)IAT(0x5a75e0))(w,7)?0:5;   /* the cross and Esc */
    if(a==1&&!((F2)IAT(0x5a75e0))(w,1))a=((F2)IAT(0x5a75e0))(w,6)?6:((F2)IAT(0x5a75e0))(w,4)?4:3;                /* Enter */
    if(a>=1&&a<=7){ ((F2)IAT(0x5a75cc))(w,a); return 1; } }
  return 0;
}
int4 dlx_quitnow;                                                    /* going back to a backup: no second question */
static int4 __stdcall h_msg(int4 par,int4 text,int4 title,int4 how)
{ if(dlx_quitnow&&(how&15)==4){dlx_quitnow=0;return 6;}
  static uint2 T[128]; int4 n=0,i,k; Msg q={(char*)text,(char*)title,how}; static const char *F="MS Sans Serif";
  if(!text)return o_msg(par,text,title,how); if(!title)q.title="Petz 5";
#define L(v) (T[n++]=(uint2)(v),T[n++]=(uint2)((uint4)(v)>>16))
  L(0x90c800c0|0x40);L(0);T[n++]=4;T[n++]=0;T[n++]=0;T[n++]=100;T[n++]=50;T[n++]=0;T[n++]=0;T[n++]=0;T[n++]=8;for(i=0;F[i];i++)T[n++]=(uint1)F[i];T[n++]=0;
  for(k=0;k<4;k++){ n=(n+1)&~1; L(k?0x50010000:0x50020080);L(0);T[n++]=0;T[n++]=0;T[n++]=10;T[n++]=10;T[n++]=100+k;T[n++]=0xffff;T[n++]=k?0x80:0x82;T[n++]=0;T[n++]=0; }
  { extern int4 __cdecl dlx_dlg_box(uint2*,int4,int4,int4,int4,int4,int4*); if(dlx_dlg_box(T,0x10000,0,par,(int4)mproc,(int4)&q,&i))return i; } if((how&0x40000)||(how&0x1000))return o_msg(par,text,title,how);
  { Start s={mproc,(int4)&q}; i=g_ind(((F1)IAT(0x5a70d8))(0),(int4)T,par,(int4)dproc,(int4)&s); }
  return i<=0?o_msg(par,text,title,how):i;
}
extern int4 __cdecl dlx_isfake(int4);
void __cdecl dlx_skin_again(int4 w){ if(!dlx_isfake(w))children(w); }                     /* what was added later */
void __cdecl dlx_skin_button(int4 w,int4 dc){ paintbutton(w,dc); }
void __cdecl dlx_skin_border(int4 w){ border(w); }
void __cdecl dlx_skin_init(void)
{
  int4 u=((F1)IAT(0x5a70d8))((int4)"user32.dll"),g=((F1)IAT(0x5a70d8))((int4)"gdi32.dll"); F2 gp=(F2)IAT(0x5a7114);
  g_getprop=(F2)gp(u,(int4)"GetPropA"); g_setprop=(F3)gp(u,(int4)"SetPropA"); g_delprop=(F2)gp(u,(int4)"RemovePropA"); g_text=(F3)gp(u,(int4)"GetWindowTextA"); g_cls=(F3)gp(u,(int4)"GetClassNameA");
  g_tab=(F3)gp(u,(int4)"SetWindowRgn"); g_wdc=(F1)gp(u,(int4)"GetWindowDC"); g_isen=(F1)gp(u,(int4)"IsWindowEnabled"); g_isvis=(F1)gp(u,(int4)"IsWindowVisible"); g_menu=(F1)gp(u,(int4)"GetMenu");
  g_ind=(F5)gp(u,(int4)"DialogBoxIndirectParamA"); g_rgn=(F6)gp(g,(int4)"CreateRoundRectRgn");
  if(!g_getprop||!g_setprop||!g_delprop||!g_text||!g_cls||!g_tab||!g_wdc||!g_isen||!g_isvis||!g_menu||!g_ind||!g_rgn)return;
  { extern int4 __cdecl dlx_user(const char*); g_text=(F3)dlx_user("GetWindowTextA"); g_wdc=(F1)dlx_user("GetWindowDC"); g_isen=(F1)dlx_user("IsWindowEnabled"); g_isvis=(F1)dlx_user("IsWindowVisible"); }     /* they know the dialogs inside the game too */
  o_box=(F5)IAT(0x5a75b4); IAT(0x5a75b4)=(int4)h_box; o_make=(F5)IAT(0x5a74bc); IAT(0x5a74bc)=(int4)h_make; o_msg=(F4)IAT(0x5a7520); IAT(0x5a7520)=(int4)h_msg;
}
