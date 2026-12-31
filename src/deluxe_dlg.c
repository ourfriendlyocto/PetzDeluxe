#include "petz.h"
/* PETZ DELUXE - the game's dialogs inside the game (first step away from Windows' own windows).
   The game and Deluxe go on calling DialogBoxParam, GetDlgItem, SendMessage ... as in 2002.  Those calls are answered here for windows that
   only exist in this file: a handle 0xDD0000xx is a place in W[].  A dialog has a picture of its own (dc/px of its top window), painted in the look
   of the case (deluxe_skin.c) and laid on the UI layer (deluxe_view.c).  Mouse and keys come from the main window (dlx_dlg_message).
   What can't be done here (Desktop Mode, the Playscene Editor, before the picture is there) still gets a Windows dialog: take() decides. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F0)(void); typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4); typedef int4 (__stdcall *F4)(int4,int4,int4,int4);
typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4); typedef int4 (__stdcall *F9)(int4,int4,int4,int4,int4,int4,int4,int4,int4);
typedef int4 (__stdcall *F12)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4);
extern int4 __cdecl sub_463ff0(int4); extern void __cdecl PetzDelete(void*); extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl dlx_on(void); extern int4 dlx_w,dlx_h,dlx_desk; extern uint4 dlx_blue,dlx_line,dlx_shell;
extern int4 __cdecl dlx_layer(void),dlx_dib(int4,int4,uint4**); extern void __cdecl dlx_layer_clear(int4*),dlx_layer_show(int4,int4*),dlx_flushgdi(void),dlx_note(const char*,int4),dlx_box(int4,int4,int4,int4,int4,uint4),dlx_tip_off(void); extern uint4 __cdecl dlx_mix(uint4,uint4,int4);
extern void __cdecl dlx_skin_button(int4,int4),dlx_skin_border(int4); extern int4 __cdecl dlx_screen2layer(int4*);
#define KEY 0xff00ff
#define SIDE 8
#define BOT 8
#define BASE 0xDD000010u
#define NW 900
#define FAR 20000                                      /* "screen" places of our windows: far away from real ones */
enum { DLG=1,BUTTON=0x80,EDIT,STATIC,LISTBOX,SCROLL,COMBO,TRACK };
typedef struct { char *s; int4 data,sel; } Row;
typedef struct { int4 used,cls,id,st,ex,parent,child,next,x,y,w,h,font,proc,extra[4],user,check,down,img,imgkind; char *t;
  int4 caret,mark,top,sx,limit,nrow,cap,cur,open,hot; Row *row;      /* edit, list, combo */
  int4 bar,barhot,born; int4 dc,W,H,ox,oy,frame,modal,ended,result,shown,dirty,saved,owner,made; uint4 *px; } Win;
static Win W[NW]; static int4 tops[12],ntop,focus,capture,drag,dragx,dragy,shownr[4],lastpump,basex,basey,painting;
static struct { int4 h,m,a,b; } que[64]; static int4 qn;
static int4 is(int4 h){ uint4 k=(uint4)h-BASE; return k<NW&&W[k].used; }
#define P(h) (&W[(uint4)(h)-BASE])
#define H(p) ((int4)(BASE+((p)-W)))
int4 __cdecl dlx_isfake(int4 h){ return is(h); }
int4 __cdecl dlx_dlg_open(void){ int4 i; for(i=0;i<ntop;i++)if(P(tops[i])->shown)return 1; return 0; }
static int4 modaltop(void){ int4 i; for(i=ntop-1;i>=0;i--)if(P(tops[i])->modal)return tops[i]; return 0; }
int4 __cdecl dlx_dlg_modal(void){ return modaltop()!=0; }
/* ---- small helpers ---- */
static int4 len(const char *s){ int4 n=0; if(s)while(s[n])n++; return n; }
static char *dup(const char *s){ int4 n=len(s); char *d=(char*)sub_463ff0(n+1); if(d){ if(n)__builtin_memcpy(d,s,n); d[n]=0; } return d; }
static void settext(Win *p,const char *s){ char *d=dup(s); if(p->t)PetzDelete(p->t); p->t=d; }
static int4 cr(uint4 c){return (c&0xff)<<16|(c&0xff00)|(c>>16&0xff);}
static int4 low(int4 c){return c>='A'&&c<='Z'?c+32:c;}
static int4 cmp(const char *a,const char *b){ while(*a&&low(*a)==low(*b)){a++;b++;} return low((uint1)*a)-low((uint1)*b); }
static int4 begins(const char *a,const char *b){ while(*b)if(low(*a++)!=low(*b++))return 0; return 1; }
#define TITLED(p) ((p)->frame>=30)
#define WIZARD(p) ((p)->id>=250&&(p)->id<=300)                         /* a page of the Playscene Editor */
static int4 topof(int4 h){ while(is(h)&&P(h)->parent)h=P(h)->parent; return h; }
static void org(int4 h,int4 *x,int4 *y){ *x=*y=0; while(is(h)&&P(h)->parent){ *x+=P(h)->x;*y+=P(h)->y; h=P(h)->parent; } *x+=SIDE;*y+=P(h)->frame; }        /* client corner in the picture of its dialog */
static int4 seen(int4 h){ while(is(h)&&P(h)->parent){ if(!(P(h)->st&0x10000000))return 0; h=P(h)->parent; } return 1; }
static F1 o_getdc,o_iswin,o_getparent,o_isvis,o_textlen,o_update,o_totop,o_fore,o_destroy,o_focus; static F2 o_getitem,o_checked,o_enable,o_enddlg,o_gcr,o_gwr,o_c2s,o_s2c,o_relw,o_begin,o_end,o_gwl,o_show,o_settext,o_getwin,o_mapdlg,o_isdlg;
static F3 o_setitemtext,o_check,o_inval,o_swl; static F4 o_send,o_post,o_getitemtext,o_getint,o_setint,o_defproc,o_redraw; static F5 o_senditem,o_callproc,o_boxp,o_make; static void *o_move,*o_pos,*o_create; static F1 o_setcap; static F0 o_relcap,o_getcap;
static int4 kern(const char *lib,const char *n){ return ((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)lib),(int4)n); }
/* as it was when the message was sent */
static int4 keyd(int4 k){ static F1 f; if(!f)f=(F1)kern("user32.dll","GetKeyState"); return f(k); }
static int4 now(void){ return ((F0)IAT(0x5a71f4))(); }
static int4 mainw(void){ return *(int4*)(Get_ShlGlobals()+0x540); }

static void paintall(void); static void put(void);
static int4 __stdcall ctl(int4 h,int4 m,int4 a,int4 b); static int4 send(int4 h,int4 m,int4 a,int4 b);
static void dirt(int4 h){ h=topof(h); if(!is(h))return; P(h)->dirty=1; if(!painting&&P(h)->shown&&now()-lastpump>150){ lastpump=now(); paintall(); } }     /* nobody is asking for messages (a long job): show it at once */
/* ---- text ---- */
static int4 usefont(int4 h,int4 dc){ int4 f=P(h)->font; if(!f&&P(h)->parent)f=P(P(h)->parent)->font; return f?((F2)IAT(0x5a7068))(dc,f):0; }
static int4 mdc,mfont; static void measure(int4 h){ if(!mdc)mdc=((F1)IAT(0x5a70ac))(0); mfont=usefont(h,mdc); }
static int4 wide1(const char *s,int4 n){ int4 z[2]={0,0}; if(n>0)((F4)IAT(0x5a7080))(mdc,(int4)s,n,(int4)z); return z[0]; }
static int4 tabw(void){ int4 w=wide1("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz",52); return 8*((w/26+1)/2)+1; }
/* the width of a piece of text from the beginning of its line; with dc it is written too */
static int4 text(int4 dc,int4 x,int4 y,const char *s,int4 n){ int4 w=0,i=0,k,T=0; while(i<n){ for(k=i;k<n&&s[k]!='\t';k++); if(k>i){ if(dc)((F5)IAT(0x5a7070))(dc,x+w,y,(int4)(s+i),k-i); w+=wide1(s+i,k-i); } if(k<n){ if(!T)T=tabw(); w=(w/T+1)*T; k++; } i=k; } return w; }
static int4 wide(const char *s,int4 n){ return text(0,0,0,s,n); }
static int4 high(void){ int4 z[2]={0,13}; ((F4)IAT(0x5a7080))(mdc,(int4)"Xg",2,(int4)z); return z[1]; }
static int4 cx0,cx1,cy0,cy1;
/* a line that is just the name of a pet: its face comes first */
extern int4 __cdecl dlx_face_name(const char*,int4); extern int4 __cdecl dlx_face_dc(int4,int4,int4,int4,int4); extern const uint4 *__cdecl dlx_face(int4,int4); extern int4 dlx_face_gen; extern void __cdecl dlx_face_tick(void);
static void say(int4 dc,const char *s,int4 n,int4 x0,int4 y0,int4 x1,int4 y1,int4 how,uint4 c){ int4 r[4]={x0,y0,x1,y1};
  { int4 id=dlx_face_name(s,1),f=y1-y0,tall=f; if(id&&f>=11){ if(f>20)f=20; if(how&3){ int4 q[4]={0,0,0,0}; ((F5)IAT(0x5a75f0))(dc,(int4)s,n,(int4)q,0xc20); q[2]+=f+4; if(q[2]<=x1-x0){ int4 at=(how&3)==1?x0+(x1-x0-q[2])/2:x1-q[2]; if(dlx_face_dc(dc,at,how&4?y0+(tall-f)/2:y0,f,id)){ r[0]=at+f+4; how&=~3; } } } else if(x1-x0>f+20&&dlx_face_dc(dc,x0,how&4?y0+(tall-f)/2:y0,f,id))r[0]+=f+4; } }
  ((F2)IAT(0x5a708c))(dc,1); ((F2)IAT(0x5a70a4))(dc,cr(c)); ((F5)IAT(0x5a75f0))(dc,(int4)s,n,(int4)r,how); }
#define BACK dlx_mix(dlx_blue,0,64)
#define FIELD dlx_mix(dlx_blue,0,168)
#define DIM dlx_mix(dlx_blue,0xffffff,90)
#define PICK dlx_mix(dlx_blue,dlx_line,120)
/* ---- edit ---- */
#define MAXL 400
static int4 L0[MAXL+1],nl;                                             /* where each line begins */
static void lines(int4 h)
{
  Win *p=P(h); char *s=p->t?p->t:""; int4 i=0,room=p->w-8,n=len(s); nl=0; L0[nl++]=0; if(!(p->st&4)){ L0[1]=n; return; }
  if(p->nrow)room-=12;
  while(nl<MAXL){ int4 b=L0[nl-1],e=b,sp=-1,w=0; for(;s[e]&&s[e]!='\r'&&s[e]!='\n';e++){ if(!(p->st&0x80)){ if(s[e]=='\t'){ int4 T=tabw(); w=(w/T+1)*T; } else w+=wide1(s+e,1); if(w>room&&e>b)break; } if(s[e]==' ')sp=e+1; }
    if(!s[e])break; if(s[e]=='\r'&&s[e+1]=='\n')e+=2; else if(s[e]=='\n'||s[e]=='\r')e++; else if(sp>b)e=sp; L0[nl++]=e; }
  L0[nl]=n; i=nl*high()>p->h-6; if(i!=p->nrow){ p->nrow=i; if(i)lines(h); }                    /* nrow = has a scroll bar */
}
static int4 lineof(int4 at){ int4 i; for(i=nl-1;i>0&&L0[i]>at;i--); return i; }
static int4 lineend(const char *s,int4 l){ int4 e=L0[l+1]; if(l<nl-1)while(e>L0[l]&&(s[e-1]=='\n'||s[e-1]=='\r'))e--; return e; }
static int4 rowsin(int4 h){ int4 n=(P(h)->h-6)/high(); return n<1?1:n; }
static char *shown(Win *p,char *buf){ int4 i; if(!(p->st&0x20))return p->t?p->t:""; for(i=0;p->t&&p->t[i]&&i<100;i++)buf[i]='*'; buf[i]=0; return buf; }
static void tocaret(int4 h){ Win *p=P(h); char b[104],*s; int4 l,x; measure(h); lines(h); if(p->st&4){ l=lineof(p->caret); if(l<p->top)p->top=l; if(l>=p->top+rowsin(h))p->top=l-rowsin(h)+1; } else { s=shown(p,b); x=wide(s,p->caret); if(x-p->sx>p->w-10)p->sx=x-p->w+10; if(x-p->sx<0)p->sx=x; } dirt(h); }
static void bar(int4 dc,int4 x,int4 y,int4 h,int4 n,int4 vis,int4 top)
{ int4 b=h*vis/(n<1?1:n),y0; if(b<16)b=16; if(b>h)b=h; y0=n>vis?y+(h-b)*top/(n-vis):y; dlx_box(dc,x,y,x+11,y+h,dlx_mix(dlx_blue,0,110)); dlx_box(dc,x,y0,x+11,y0+b,dlx_line); dlx_box(dc,x+1,y0+1,x+11,y0+b,dlx_blue); }
static uint4 fieldcolor(int4 h,int4 m,int4 dc,int4 w,int4 ht)           /* the dialog may choose the colors itself; the answer = color of the text */
{ int4 d=P(h)->parent,r=0,c; static F1 get; int4 r4[4]={0,0,w,ht}; if(is(d)&&P(d)->extra[1]){ ((F2)IAT(0x5a70a4))(dc,0xffffff); r=((F4)P(d)->extra[1])(d,m,dc,h); } if(!r)return 0xffffffff; ((F3)IAT(0x5a7534))(dc,(int4)r4,r); if(!get)get=(F1)kern("gdi32.dll","GetTextColor"); c=get?get(dc):0; return cr(c); }
static void paintedit(int4 h,int4 dc)
{
  Win *p=P(h); char b[104],*s; int4 i,hh,x,y,a,e,off=p->st&0x8000000; uint4 c; measure(h); hh=high(); lines(h); s=shown(p,b);
  dlx_box(dc,0,0,p->w,p->h,p->st&0x800000||p->ex&0x200?focus==h?0xffffff:dlx_line:BACK); dlx_box(dc,1,1,p->w-1,p->h-1,off||(p->st&0x800&&!(p->st&0x800000)&&!(p->ex&0x200))?BACK:FIELD); c=fieldcolor(h,p->st&0x800?0x138:0x133,dc,p->w,p->h); if(c==0xffffffff)c=off?DIM:0xffffff;
  a=p->caret<p->mark?p->caret:p->mark; e=p->caret<p->mark?p->mark:p->caret; ((F2)IAT(0x5a708c))(dc,1);
  if(p->st&4){
    for(i=0;i<rowsin(h)&&p->top+i<nl;i++){ int4 l=p->top+i,l0=L0[l],l1=lineend(s,l),n=l1-l0,k,q; y=3+i*hh; x=4; k=wide(s+l0,n); if(p->st&3)x=(p->st&1)?(p->w-k)/2:p->w-4-k;
      if(focus==h&&e>a&&e>l0&&a<L0[l+1]){ q=a>l0?a:l0; k=e<l1?e:l1; dlx_box(dc,x+wide(s+l0,q-l0),y,x+wide(s+l0,k-l0)+(e>l1?4:0),y+hh,PICK); }
      ((F2)IAT(0x5a70a4))(dc,cr(c)); text(dc,x,y,s+l0,n); if(focus==h&&!(p->st&0x800)&&p->caret>=l0&&(p->caret<L0[l+1]||l==nl-1)&&lineof(p->caret)==l&&(now()/500&1)){ k=x+wide(s+l0,p->caret-l0); dlx_box(dc,k,y,k+1,y+hh,0xffffff); } }
    if(p->nrow)bar(dc,p->w-13,2,p->h-4,nl,rowsin(h),p->top);
  } else {
    int4 n=len(s),sv=((F1)kern("gdi32.dll","SaveDC"))(dc); y=(p->h-hh)/2; x=4-p->sx; { int4 k=wide(s,n); if((p->st&3)&&k<p->w-8)x=(p->st&1)?(p->w-k)/2:p->w-4-k; } ((F5)kern("gdi32.dll","IntersectClipRect"))(dc,2,1,p->w-2,p->h-1);
    if(focus==h&&e>a)dlx_box(dc,x+wide(s,a),y,x+wide(s,e),y+hh,PICK); ((F2)IAT(0x5a708c))(dc,1); ((F2)IAT(0x5a70a4))(dc,cr(c)); text(dc,x,y,s,n);
    if(focus==h&&!(p->st&0x800)&&(now()/500&1)){ int4 k=x+wide(s,p->caret); dlx_box(dc,k,y-1,k+1,y+hh+1,0xffffff); } ((F2)kern("gdi32.dll","RestoreDC"))(dc,sv);
  }
}
static int4 hit(int4 h,int4 mx,int4 my){ Win *p=P(h); char b[104],*s; int4 l=0,i,x=4,e; measure(h); lines(h); s=shown(p,b); if(p->st&4){ l=p->top+(my<3?my<-9?-1:0:(my-3)/high()); if(l<0)l=0; if(l>=nl)l=nl-1; e=lineend(s,l); i=wide(s+L0[l],e-L0[l]); } else { x-=p->sx; e=len(s); i=wide(s,e); if(i>=p->w-8)i=-1; }
  if(i>=0&&(p->st&3))x=(p->st&1)?(p->w-i)/2:p->w-4-i; for(i=L0[l];i<e&&x+wide(s+L0[l],i-L0[l])+wide(s+i,1)/2<mx;i++); return i; }
static void tell(int4 h,int4 what){ Win *p=P(h); if(is(p->parent))send(p->parent,0x111,(p->id&0xffff)|what<<16,h); }
static void insert(int4 h,const char *s,int4 loud)                    /* in place of what is marked */
{
  Win *p=P(h); int4 a=p->caret<p->mark?p->caret:p->mark,e=p->caret<p->mark?p->mark:p->caret,n=len(p->t),k=len(s); char *d; if(e>n)e=n; if(a>e)a=e;
  if(p->limit&&n-(e-a)+k>p->limit)k=p->limit-(n-(e-a)); if(k<0)k=0; d=(char*)sub_463ff0(n+k+2); if(!d)return; if(a)__builtin_memcpy(d,p->t,a); if(k)__builtin_memcpy(d+a,s,k); __builtin_memcpy(d+a+k,(p->t?p->t:"")+e,n-e); d[n-(e-a)+k]=0;
  if(p->t)PetzDelete(p->t); p->t=d; p->caret=p->mark=a+k; tocaret(h); if(loud){ tell(h,0x400); if(is(h))tell(h,0x300); }
}
static void clip(int4 h,int4 out){ Win *p=P(h); int4 a=p->caret<p->mark?p->caret:p->mark,e=p->caret<p->mark?p->mark:p->caret,g; char *q; F1 lock=(F1)kern("kernel32.dll","GlobalLock"),un=(F1)kern("kernel32.dll","GlobalUnlock"); F0 close=(F0)kern("user32.dll","CloseClipboard"); if(out&&(e<=a||p->st&0x20)||!lock)return; if(!((F1)kern("user32.dll","OpenClipboard"))(mainw()))return;
  if(out){ ((F0)kern("user32.dll","EmptyClipboard"))(); g=((F2)kern("kernel32.dll","GlobalAlloc"))(2,e-a+1); if(g&&(q=(char*)lock(g))){ __builtin_memcpy(q,p->t+a,e-a); q[e-a]=0; un(g); ((F2)kern("user32.dll","SetClipboardData"))(1,g); } }
  else if((g=((F1)kern("user32.dll","GetClipboardData"))(1))&&(q=(char*)lock(g))){ char *d=dup(q); int4 i; un(g); if(d){ if(!(p->st&4))for(i=0;d[i];i++)if(d[i]=='\r'||d[i]=='\n')d[i]=0; close(); insert(h,d,1); PetzDelete(d); return; } }
  close(); }
static int4 editmsg(int4 h,int4 m,int4 a,int4 b)
{
  Win *p=P(h); int4 n=len(p->t),i,sh; static int4 sel;
  switch(m){
  case 0xb0: i=p->caret<p->mark?p->caret:p->mark; sh=p->caret<p->mark?p->mark:p->caret; if(a)*(int4*)a=i; if(b)*(int4*)b=sh; return sh<<16|i;
  case 0xb1: p->mark=a<0?p->caret:a>n?n:a; p->caret=a<0?p->caret:b<0||b>n?n:b; tocaret(h); return 1;
  case 0xba: measure(h); lines(h); return nl; case 0xc5: p->limit=a; return 1; case 0xcf: p->st=a?p->st|0x800:p->st&~0x800; dirt(h); return 1; case 0xc2: insert(h,(char*)b,1); return 1;
  case 0xb6: p->top+=b; measure(h); lines(h); if(p->top>nl-rowsin(h))p->top=nl-rowsin(h); if(p->top<0)p->top=0; dirt(h); return 1; case 0xb7: tocaret(h); return 1;
  case 0xbb: measure(h); lines(h); if(a<0)a=lineof(p->caret); return a<nl?L0[a]:-1; case 0xc9: measure(h); lines(h); return lineof(a<0?p->caret:a);
  case 0x0c: settext(p,(char*)b); p->caret=p->mark=p->sx=p->top=0; dirt(h); tell(h,0x300); return 1;
  case 0x201: case 0x203: if(p->nrow&&(p->st&4)&&(int2)b>=p->w-14){ sel=2; goto slide; } sel=1; p->caret=p->mark=hit(h,(int2)b,b>>16); if(m==0x203&&n){ p->mark=0;p->caret=n;sel=0; } dirt(h); return 0;
  case 0x200: if(!(a&1)||capture!=h)return 0; if(sel==2)goto slide; if(sel){ p->caret=hit(h,(int2)b,b>>16); tocaret(h); } return 0;
  slide: measure(h); lines(h); i=nl-rowsin(h); p->top=((b>>16)*(i+1))/(p->h<1?1:p->h); if(p->top>i)p->top=i; if(p->top<0)p->top=0; dirt(h); return 0;
  case 0x20a: return editmsg(h,0xb6,0,(a>>16)>0?-2:2);
  case 0x100: sh=keyd(0x10)&0x8000; i=p->caret; if(keyd(0x11)&0x8000){ if(a=='A'){p->mark=0;p->caret=n;dirt(h);} if(a=='C')clip(h,1); if(p->st&0x800)return 0; if(a=='X'){clip(h,1);if(p->caret!=p->mark)insert(h,"",1);} if(a=='V')clip(h,0); if(a!=0x24&&a!=0x23)return 0; }
    measure(h); lines(h); if(a==0x25){ if(i)i-=i>1&&p->t[i-1]=='\n'&&p->t[i-2]=='\r'?2:1; } else if(a==0x27){ if(i<n)i+=p->t[i]=='\r'&&p->t[i+1]=='\n'?2:1; }
    else if(a==0x24)i=keyd(0x11)&0x8000?0:L0[lineof(i)]; else if(a==0x23)i=keyd(0x11)&0x8000?n:lineend(p->t?p->t:"",lineof(i));
    else if((a==0x26||a==0x28)&&(p->st&4)){ int4 l=lineof(i),x=wide(p->t+L0[l],i-L0[l]),t=l+(a==0x28?1:-1),e; if(t<0||t>=nl)return 0; e=lineend(p->t,t); for(i=L0[t];i<e&&wide(p->t+L0[t],i-L0[t])+3<x;i++); }
    else if(a==0x2e&&!(p->st&0x800)){ if(p->caret==p->mark){ if(i>=n)return 0; p->mark=i+(p->t[i]=='\r'&&p->t[i+1]=='\n'?2:1); } insert(h,"",1); return 0; } else return 0;
    p->caret=i; if(!sh)p->mark=i; tocaret(h); return 0;
  case 0x102: if(p->st&0x800)return 0; if(a==8){ if(p->caret==p->mark){ if(!p->caret)return 0; p->mark=p->caret-(p->caret>1&&p->t[p->caret-1]=='\n'&&p->t[p->caret-2]=='\r'?2:1); } insert(h,"",1); return 0; }
    if(a==13){ if(p->st&4)insert(h,"\r\n",1); return 0; } if(a<32||a==127||(p->st&0x2000)&&(a<'0'||a>'9'))return 0; { char q[2]={(p->st&8)&&a>='a'&&a<='z'?a-32:(p->st&16)?low(a):a,0}; insert(h,q,1); } return 0;
  }
  return -12345;
}
/* ---- lists ---- */
static int4 rowh(int4 h){ measure(h); return high()+(P(h)->cls==COMBO||P(h)->id==28790||P(h)->id==28780?4:1); }
static void droprow(Win *p,int4 i){ if(p->row[i].s)PetzDelete(p->row[i].s); for(;i<p->nrow-1;i++)p->row[i]=p->row[i+1]; p->nrow--; if(p->cur>=p->nrow)p->cur=-1; }
static int4 addrow(int4 h,const char *s,int4 at){ Win *p=P(h); int4 i; if(p->nrow>=p->cap){ int4 c=p->cap*2+16; Row *r=(Row*)sub_463ff0(c*sizeof(Row)); if(!r)return -2; if(p->row){ __builtin_memcpy(r,p->row,p->nrow*sizeof(Row)); PetzDelete(p->row); } p->row=r;p->cap=c; }
  if(at==-2){ at=p->nrow; if(p->st&(p->cls==COMBO?0x100:2))for(at=0;at<p->nrow&&cmp(p->row[at].s,s)<=0;at++); } if(at<0||at>p->nrow)at=p->nrow; for(i=p->nrow;i>at;i--)p->row[i]=p->row[i-1]; p->nrow++; p->row[at].s=dup(s);p->row[at].data=0;p->row[at].sel=0; if(p->cur>=at)p->cur++; dirt(h); return at; }
static int4 find(Win *p,int4 from,const char *s,int4 whole){ int4 i,k; for(i=0;i<p->nrow;i++){ k=(from+1+i)%p->nrow; if(whole?!cmp(p->row[k].s,s):begins(p->row[k].s,s))return k; } return -1; }
static int4 visrows(int4 h){ int4 n=(P(h)->h-4)/rowh(h); return n<1?1:n; }
static void clamp(int4 h){ Win *p=P(h); int4 m=p->nrow-visrows(h); if(p->top>m)p->top=m; if(p->top<0)p->top=0; }
static int4 multi(Win *p){ return p->cls==LISTBOX&&(p->st&0x808); }
#define FILES 28790
static uint1 fkind(int4); static void ficon(int4,int4,int4,int4,int4);
/* ---- the file list as little pictures: fview 0 = lines, 1 = small, 2 = large ---- */
extern int4 dlx_port; static int4 fview; static struct { int4 bm,done; } *fth; static int4 nfth;
static void bar(int4 dc,int4 x,int4 y,int4 h,int4 n,int4 v,int4 top);
#define GRID(p) (fview&&(p)->id==FILES&&(p)->cls==LISTBOX)
static void gcell(int4 h,int4 *g){ Win *p=P(h); int4 w=fview==2?176:104; measure(h); g[0]=(p->w-18)/w; if(g[0]<1)g[0]=1; g[1]=(p->w-18)/g[0]; g[2]=(fview==2?132:78)+high()+10; g[3]=(p->h-4)/g[2]; if(g[3]<1)g[3]=1; g[2]=(p->h-4)/g[3]; }      /* columns, width, height, rows that fit */
static void gclamp(Win *p,int4 *g){ int4 m=((p->nrow+g[0]-1)/g[0]-g[3])*g[0]; if(p->top>m)p->top=m; if(p->top<0)p->top=0; p->top-=p->top%g[0]; }
static void gshow(int4 h,int4 i){ Win *p=P(h); int4 g[4]; gcell(h,g); if(i>=0){ if(i<p->top)p->top=i; if(i>=p->top+g[0]*g[3])p->top=i-g[0]*(g[3]-1); } gclamp(p,g); }
static void gpaint(int4 h,int4 dc)
{ Win *p=P(h); static int4 md; int4 g[4],i,sb; gcell(h,g); gclamp(p,g); sb=(p->nrow+g[0]-1)/g[0]>g[3]; if(!md)md=((F1)IAT(0x5a70ac))(0);
  dlx_box(dc,0,0,p->w,p->h,focus==h?0xffffff:dlx_line); dlx_box(dc,1,1,p->w-1,p->h-1,FIELD); if(!p->nrow)say(dc,"There are no files of this kind here.",-1,10,10,p->w-10,p->h-10,0x25|0x800,DIM);
  for(i=0;i<g[0]*(g[3]+1)&&p->top+i<p->nrow;i++){ Row *r=p->row+p->top+i; int4 x=2+i%g[0]*g[1],y=2+i/g[0]*g[2],yy=y+g[2],k=fkind(r->data),th=g[2]-high()-10,cx=x+g[1]/2,cy=y+4+th/2; if(y>=p->h-2)break; if(yy>p->h-2)yy=p->h-2; if(i/g[0]>=g[3]&&yy-y<th/2)break;
    if(multi(p)?r->sel:p->cur==p->top+i)dlx_box(dc,x+1,y+1,x+g[1]-1,yy-1,PICK);
    if(i/g[0]>=g[3])continue;
    if(k==2){ int4 u=th/8,w=u*3,t=cy-u*2; dlx_box(dc,cx-w,t,cx-w/4,t+u,0xf0c850); dlx_box(dc,cx-w,t+u/2,cx+w,t+u*4,0xf0c850); dlx_box(dc,cx-w,t+u,cx+w,t+u*4,0xffe080); }
    else if(r->data<nfth&&fth[r->data].bm){ int4 bm[6]={0},o; ((F3)IAT(0x5a70b8))(fth[r->data].bm,24,(int4)bm); o=((F2)IAT(0x5a7068))(md,fth[r->data].bm); ((F9)IAT(0x5a70b0))(dc,cx-bm[1]/2,cy-bm[2]/2,bm[1],bm[2],md,0,0,0xcc0020); ((F2)IAT(0x5a7068))(md,o); }
    else { int4 u=th/6,L=r->data<nfth&&fth[r->data].done; dlx_box(dc,cx-u*2,cy-u*2,cx+u*2,cy+u*2,L?0xffffff:dlx_line); dlx_box(dc,cx-u*2+1,cy-u*2+1,cx+u*2-1,cy+u*2-1,L?0xe8eef4:FIELD); if(L)for(th=-1;th<2;th++)dlx_box(dc,cx-u-u/3,cy+th*u/2,cx+u+u/3,cy+th*u/2+2,dlx_line); }
    say(dc,r->s,-1,x+4,yy-high()-5,x+g[1]-4,yy-2,0x8000|0x25|0x800,0xffffff); }
  if(sb)bar(dc,p->w-13,2,p->h-4,(p->nrow+g[0]-1)/g[0],g[3],p->top/g[0]); }
static void pick(int4 h,int4 i);
static int4 gmsg(int4 h,int4 m,int4 a,int4 b)
{ Win *p=P(h); int4 g[4],i,n,R; static int4 y0,t0,moved; gcell(h,g); R=(p->nrow+g[0]-1)/g[0];
  switch(m){
  case 0x201: case 0x203: if(R>g[3]&&(int2)b>=p->w-14){ p->open=1; goto slide; } p->open=2;y0=b>>16;t0=p->top;moved=0; i=((int2)b-2)/g[1]; if(i>=g[0]||(int2)b<2)return 0; i+=((b>>16)-2)/g[2]*g[0]+p->top; if(i<0||i>=p->nrow)return 0; if(m==0x203){ tell(h,2); return 0; }
    if(multi(p)){ if(!(keyd(0x11)&0x8000))for(n=0;n<p->nrow;n++)if(n!=i)p->row[n].sel=0; p->row[i].sel=keyd(0x11)&0x8000?!p->row[i].sel:1; p->cur=i; dirt(h); tell(h,1); } else pick(h,i); return 0;
  case 0x200: if(!(a&1)||capture!=h)return 0; if(p->open==1){ slide: n=R-g[3]; p->top=((b>>16)*(n+1))/(p->h<1?1:p->h)*g[0]; gclamp(p,g); dirt(h); } else if(p->open==2&&dlx_port){ n=y0-(b>>16); if(!moved&&n>-14&&n<14)return 0; moved=1; i=p->top; p->top=t0+(n<0?-((g[2]/2-n)/g[2]):(n+g[2]/2)/g[2])*g[0]; gclamp(p,g); if(p->top!=i)dirt(h); } return 0;      /* a finger pulls the pictures along */
  case 0x202: p->open=0; return 0; case 0x20a: p->top+=(a>>16)>0?-g[0]:g[0]; gclamp(p,g); dirt(h); return 0;
  case 0x100: n=g[0]; i=p->cur; i=a==0x25?i-1:a==0x27?i+1:a==0x26?i-n:a==0x28?i+n:a==0x21?i-n*g[3]:a==0x22?i+n*g[3]:a==0x24?0:a==0x23?p->nrow-1:-9999; if(i==-9999)return 0; if(i<0)i=0; if(i>=p->nrow)i=p->nrow-1; if(i>=0){ gshow(h,i); pick(h,i); dirt(h); } return 0;
  } return -12345; }
static void paintlist(int4 h,int4 dc)
{ Win *p=P(h); int4 i,rh=rowh(h),v=visrows(h),sb=p->nrow>v; uint4 c; if(GRID(p)){ gpaint(h,dc); return; } clamp(h); dlx_box(dc,0,0,p->w,p->h,focus==h?0xffffff:dlx_line); dlx_box(dc,1,1,p->w-1,p->h-1,FIELD); c=fieldcolor(h,0x134,dc,p->w,p->h); if(c==0xffffffff)c=0xffffff;
  for(i=0;i<v&&p->top+i<p->nrow;i++){ Row *r=p->row+p->top+i; int4 y=2+i*rh,x1=p->w-(sb?14:2); if(!(p->st&0x4000)&&(multi(p)?r->sel:p->cur==p->top+i))dlx_box(dc,2,y,x1,y+rh,PICK); if(p->id==FILES)ficon(dc,5,y,rh,fkind(r->data)); say(dc,r->s,-1,p->id==FILES?22:5,y,x1,y+rh,0x24|0x800|(p->st&0x80?0x40:0),c); }
  if(sb)bar(dc,p->w-13,2,p->h-4,p->nrow,v,p->top); }
/* the open part of a combo box, in the client area of the dialog; vis = lines that fit */
static int4 dropbox(int4 h,int4 *r){ Win *p=P(h),*t=P(topof(h)); int4 x,y,rh=rowh(h),v=p->nrow<12?p->nrow:12,room; if(v<1)v=1; org(h,&x,&y); r[0]=x;r[2]=x+p->w; room=t->H-BOT-(y+p->h); if(room<v*rh+4&&y-t->frame>room){ int4 k=(y-t->frame-4)/rh; if(v>k)v=k<1?1:k; r[3]=y;r[1]=y-v*rh-4; } else { int4 k=(room-4)/rh; if(v>k)v=k<1?1:k; r[1]=y+p->h;r[3]=r[1]+v*rh+4; } return v; }
static void paintcombo(int4 h,int4 dc)
{ Win *p=P(h); int4 off=p->st&0x8000000,k,m=(p->h)/2; char *s=(p->st&3)==3?p->cur>=0?p->row[p->cur].s:"":p->t?p->t:""; dlx_box(dc,0,0,p->w,p->h,focus==h?0xffffff:dlx_line); dlx_box(dc,1,1,p->w-1,p->h-1,off?BACK:FIELD); dlx_box(dc,p->w-18,1,p->w-17,p->h-1,dlx_line); dlx_box(dc,p->w-17,1,p->w-1,p->h-1,off?BACK:p->open?PICK:dlx_blue);
  for(k=0;k<4;k++)dlx_box(dc,p->w-13+k,m-2+k,p->w-5-k,m-1+k,off?DIM:0xffffff); say(dc,s,-1,5,1,p->w-20,p->h-1,0x8824,off?DIM:0xffffff); if((p->st&3)!=3&&focus==h&&(now()/500&1)){ measure(h); k=6+wide(s,len(s)); if(k<p->w-20)dlx_box(dc,k,3,k+1,p->h-3,0xffffff); } }
static void paintdrop(int4 h,int4 dc){ Win *p=P(h); int4 r[4],v=dropbox(h,r),i,rh=rowh(h),sb=p->nrow>v; if(p->top>p->nrow-v)p->top=p->nrow-v; if(p->top<0)p->top=0; dlx_box(dc,r[0],r[1],r[2],r[3],0xffffff); dlx_box(dc,r[0]+1,r[1]+1,r[2]-1,r[3]-1,FIELD);
  for(i=0;i<v&&p->top+i<p->nrow;i++){ int4 y=r[1]+2+i*rh,x1=r[2]-(sb?14:2); if(p->hot==p->top+i)dlx_box(dc,r[0]+2,y,x1,y+rh,PICK); say(dc,p->row[p->top+i].s,-1,r[0]+5,y,x1,y+rh,0x8824,0xffffff); } if(sb)bar(dc,r[2]-13,r[1]+2,r[3]-r[1]-4,p->nrow,v,p->top); }
static void pick(int4 h,int4 i){ Win *p=P(h); if(i<0||i>=p->nrow)return; if(p->cur!=i){ p->cur=i; if((p->st&3)!=3&&p->cls==COMBO)settext(p,p->row[i].s); dirt(h); tell(h,1); } }
#define MENU 28799
static void menuhover(int4,int4);
static int4 mid[200],mn;                                               /* a menu that a dialog opens (Pick A Pet, Family Tree) */
static int4 listmsg(int4 h,int4 m,int4 a,int4 b)
{
  if(P(h)->id==MENU&&(m==0x200||m==0x201)&&!((a&1)&&P(h)->open)){ Win *q=P(h); int4 i=(int2)b<0||(int2)b>=q->w-(q->nrow>visrows(h)?14:0)?-1:q->top+((b>>16)-2)/rowh(h); if(i>=q->nrow||i>=0&&!mid[i])i=-1; if(m==0x200||i>=0){ if(i!=q->cur){ q->cur=i;dirt(h); menuhover(h,i); } if(m==0x201)send(q->parent,0x111,1,0); return 0; } }
  Win *p=P(h); int4 i,n; static const uint2 CB[][2]={{0x143,0x180},{0x144,0x182},{0x146,0x18b},{0x147,0x188},{0x148,0x189},{0x149,0x18a},{0x14a,0x181},{0x14b,0x184},{0x14c,0x18f},{0x14d,0x18c},{0x14e,0x186},{0x150,0x199},{0x151,0x19a},{0x158,0x1a2},{0,0}};
  if(p->cls==COMBO){ if(m==0x14f){ p->open=a!=0;dirt(h);return 1; } if(m==0x157)return p->open; if(m==0x141){p->limit=a;return 1;} for(i=0;CB[i][0];i++)if(m==CB[i][0]){m=CB[i][1];break;} }
  switch(m){
  case 0x180: return addrow(h,(char*)b,-2); case 0x181: return addrow(h,(char*)b,a); case 0x182: if(a<0||a>=p->nrow)return -1; droprow(p,a); dirt(h); return p->nrow;
  case 0x184: while(p->nrow)droprow(p,p->nrow-1); p->cur=-1;p->top=0; if(p->cls==COMBO&&(p->st&3)!=3)settext(p,""); dirt(h); return 0; case 0x18b: return p->nrow; case 0x188: return p->cur;
  case 0x186: if(a<-1||a>=p->nrow)a=-1; p->cur=a; if(p->cls==COMBO){ if((p->st&3)!=3)settext(p,a>=0?p->row[a].s:""); } else if(a>=0&&GRID(p))gshow(h,a); else if(a>=0){ n=visrows(h); if(a<p->top)p->top=a; if(a>=p->top+n)p->top=a-n+1; } dirt(h); return a;
  case 0x189: if(a<0||a>=p->nrow)return -1; n=len(p->row[a].s); __builtin_memcpy((char*)b,p->row[a].s,n+1); return n; case 0x18a: return a<0||a>=p->nrow?-1:len(p->row[a].s);
  case 0x18f: return p->nrow?find(p,a,(char*)b,0):-1; case 0x1a2: return p->nrow?find(p,a,(char*)b,1):-1; case 0x18c: i=p->nrow?find(p,a,(char*)b,0):-1; if(i>=0)listmsg(h,0x186,i,0); return i;
  case 0x199: return a<0||a>=p->nrow?-1:p->row[a].data; case 0x19a: if(a<0||a>=p->nrow)return -1; p->row[a].data=b; return 0;
  case 0x185: if(b<0)for(i=0;i<p->nrow;i++)p->row[i].sel=a!=0; else if(b<p->nrow)p->row[b].sel=a!=0; dirt(h); return 0; case 0x187: return a<0||a>=p->nrow?-1:multi(p)?p->row[a].sel:p->cur==a; case 0x190: for(n=i=0;i<p->nrow;i++)n+=p->row[i].sel; return n;
  case 0x191: for(n=i=0;i<p->nrow&&n<a;i++)if(p->row[i].sel)((int4*)b)[n++]=i; return n; case 0x18e: return p->top; case 0x197: p->top=a; clamp(h); dirt(h); return 0; case 0x1a1: return rowh(h);
  }
  if(GRID(p)&&(i=gmsg(h,m,a,b))!=-12345)return i;
  if(p->cls==LISTBOX)switch(m){
  case 0x201: case 0x203: if(p->nrow>visrows(h)&&(int2)b>=p->w-14){ p->open=1; goto slide; } p->open=0; i=p->top+((b>>16)-2)/rowh(h); if(i<0||i>=p->nrow||(p->st&0x4000))return 0; if(m==0x203){ tell(h,2); return 0; }
    if(multi(p)){ if(!(p->st&8)&&!(keyd(0x11)&0x8000))for(n=0;n<p->nrow;n++)if(n!=i)p->row[n].sel=0; p->row[i].sel=(p->st&8)||(keyd(0x11)&0x8000)?!p->row[i].sel:1; p->cur=i; dirt(h); tell(h,1); } else pick(h,i); return 0;
  case 0x200: if((a&1)&&capture==h&&p->open){ slide: n=p->nrow-visrows(h); p->top=((b>>16)*(n+1))/(p->h<1?1:p->h); if(p->top>n)p->top=n; clamp(h); dirt(h); } return 0;
  case 0x202: p->open=0; return 0; case 0x20a: p->top+=(a>>16)>0?-3:3; clamp(h); dirt(h); return 0;
  case 0x100: i=p->cur; n=visrows(h); i=a==0x26?i-1:a==0x28?i+1:a==0x21?i-n:a==0x22?i+n:a==0x24?0:a==0x23?p->nrow-1:-9999; if(i==-9999||p->st&0x4000)return 0; if(i<0)i=0; if(i>=p->nrow)i=p->nrow-1; if(i>=0){ if(i<p->top)p->top=i; if(i>=p->top+n)p->top=i-n+1; pick(h,i); dirt(h); } return 0;
  } else switch(m){
  case 0x201: case 0x203: if(p->open)p->open=0; else { p->open=1;p->hot=p->cur;p->top=p->cur>5?p->cur-5:0; tell(h,7); } dirt(h); return 0;
  case 0x20a: pick(h,p->cur+((a>>16)>0?-1:1)); return 0;
  case 0x100: if(a==0x26||a==0x28){ i=(p->open?p->hot:p->cur)+(a==0x26?-1:1); if(i<0)i=0; if(i>=p->nrow)i=p->nrow-1; p->hot=i; if(p->open){ int4 r[4],v=dropbox(h,r); if(i<p->top)p->top=i; if(i>=p->top+v)p->top=i-v+1; dirt(h); } else pick(h,i); } return 0;
  case 0x102: if((p->st&3)!=3){ n=len(p->t); if(a==8&&n){p->t[n-1]=0;} else if(a>=32&&(!p->limit||n<p->limit)){ char *d=(char*)sub_463ff0(n+2); __builtin_memcpy(d,p->t?p->t:"",n); d[n]=a;d[n+1]=0; if(p->t)PetzDelete(p->t); p->t=d; } p->cur=-1; dirt(h); tell(h,5); } else { char q[2]={a,0}; i=p->nrow?find(p,p->cur,q,0):-1; if(i>=0)pick(h,i); } return 0;
  }
  return -12345;
}
/* ---- a slider: top/limit = ends, cur = place ---- */
static int4 upright(Win *p){ return (p->st&2)!=0; }
static void painttrack(int4 h,int4 dc)
{ Win *p=P(h); int4 up=upright(p),L=(up?p->h:p->w)-18,n=p->limit-p->top,at=8+(n>0?(int4)((long long)(p->cur-p->top)*L/n):0),m=(up?p->w:p->h)/2,i; dlx_box(dc,0,0,p->w,p->h,BACK);
  if(up)dlx_box(dc,m-2,8,m+2,p->h-8,dlx_line); else dlx_box(dc,8,m-2,p->w-8,m+2,dlx_line); if(up)dlx_box(dc,m-1,9,m+1,p->h-9,FIELD); else dlx_box(dc,9,m-1,p->w-9,m+1,FIELD);
  i=focus==h?0xffffff:dlx_line; if(up){ dlx_box(dc,m-9,at-4,m+9,at+6,i); dlx_box(dc,m-8,at-3,m+8,at+5,p->down?PICK:dlx_blue); } else { dlx_box(dc,at-4,m-9,at+6,m+9,i); dlx_box(dc,at-3,m-8,at+5,m+8,p->down?PICK:dlx_blue); } }
static int4 trackmsg(int4 h,int4 m,int4 a,int4 b)
{
  Win *p=P(h); int4 up=upright(p),L=(up?p->h:p->w)-18,n=p->limit-p->top,v=p->cur;
  switch(m){
  case 0x400: return p->cur; case 0x401: return p->top; case 0x402: return p->limit; case 0x405: p->cur=b; break; case 0x406: p->top=(int2)b;p->limit=b>>16; break; case 0x407: p->top=b; break; case 0x408: p->limit=b; break;
  case 0x201: case 0x203: p->down=1; goto move; case 0x200: if(!p->down||capture!=h||!(a&1))return 0; move: v=p->top+(L>0?(((up?b>>16:(int2)b)-8)*(n+0LL)+L/2)/L:0); goto put; case 0x202: p->down=0; dirt(h); send(p->parent,up?0x115:0x114,8,h); return 0;
  case 0x20a: v+=((a>>16)>0?1:-1)*(n>60?n/40:1)*(up?-1:1); goto put; case 0x100: { int4 k=n>60?n/50:1; if(a==0x25||a==0x26)v-=k; else if(a==0x27||a==0x28)v+=k; else if(a==0x24)v=p->top; else if(a==0x23)v=p->limit; else return 0; } goto put;
  default: return m>=0x400&&m<0x430?0:-12345; }
  if(p->cur>p->limit)p->cur=p->limit; if(p->cur<p->top)p->cur=p->top; dirt(h); return 0;
  put: if(v<p->top)v=p->top; if(v>p->limit)v=p->limit; if(v!=p->cur||m==0x201){ p->cur=v; dirt(h); send(p->parent,up?0x115:0x114,5|v<<16,h); } return 0;
}
/* ---- static ---- */
static void paintstatic(int4 h,int4 dc)
{
  Win *p=P(h); int4 ty=p->st&31,r[4]={0,0,p->w,p->h}; uint4 c; usefont(h,dc);
  if(ty==13){ int4 d[12]={5,p->id,0,1,0,h,dc,0,0,p->w,p->h,0}; send(p->parent,0x2b,p->id,(int4)d); return; }
  if(ty>=4&&ty<=9){ c=ty==4||ty==7?dlx_mix(dlx_blue,0,150):ty==5||ty==8?dlx_line:0xffffff; if(ty<=6)dlx_box(dc,0,0,p->w,p->h,c); else { dlx_box(dc,0,0,p->w,1,c);dlx_box(dc,0,p->h-1,p->w,p->h,c);dlx_box(dc,0,0,1,p->h,c);dlx_box(dc,p->w-1,0,p->w,p->h,c); } return; }
  if(ty==18){ c=dlx_mix(dlx_blue,dlx_line,130); dlx_box(dc,0,0,p->w,1,c);dlx_box(dc,0,p->h-1,p->w,p->h,c);dlx_box(dc,0,0,1,p->h,c);dlx_box(dc,p->w-1,0,p->w,p->h,c); return; }
  if(ty>=16&&ty<=17){ c=dlx_mix(dlx_blue,dlx_line,130); dlx_box(dc,0,0,ty==17?1:p->w,ty==16?1:p->h,c); return; }
  if(p->img&&p->imgkind==0){ static int4 md; int4 bm[6]={0},o; if(!md)md=((F1)IAT(0x5a70ac))(0); ((F3)IAT(0x5a70b8))(p->img,24,(int4)bm); o=((F2)IAT(0x5a7068))(md,p->img); ((F9)IAT(0x5a70b0))(dc,0,0,bm[1],bm[2],md,0,0,0xcc0020); ((F2)IAT(0x5a7068))(md,o); return; }
  if(p->img){ ((F4)kern("user32.dll","DrawIcon"))(dc,0,0,p->img); return; }
  c=fieldcolor(h,0x138,dc,p->w,p->h); if(p->st&0x800000){ dlx_box(dc,0,0,p->w,p->h,dlx_line); dlx_box(dc,1,1,p->w-1,p->h-1,FIELD); } if(ty==14||ty==3)return;
  if(c==0xffffffff)c=p->st&0x8000000?DIM:0xffffff; say(dc,p->t?p->t:"",-1,r[0],r[1],r[2],r[3],(ty==1?0x11:ty==2?0x12:ty==11?0x20:ty==12?0:0x10)|(p->st&0x200?0x24:0)|(p->st&0x80?0x800:0)|0x40,c);
}
/* ---- buttons ---- */
static void radio(int4 h){ int4 d=P(h)->parent,c,first=0,in=0; for(c=P(d)->child;c;c=P(c)->next){ if(P(c)->st&0x20000)first=c; if(c==h)break; } for(c=first?first:P(d)->child;c;c=P(c)->next){ if(in&&(P(c)->st&0x20000))break; in=1; if(P(c)->cls==BUTTON&&((P(c)->st&15)==9||(P(c)->st&15)==4))P(c)->check=c==h; } }
static void click(int4 h){ Win *p=P(h); int4 ty=p->st&15; if(p->st&0x8000000)return; if(ty==3)p->check=!p->check; else if(ty==6)p->check=(p->check+1)%3; else if(ty==9)radio(h); dirt(h); tell(h,0); }
static int4 buttonmsg(int4 h,int4 m,int4 a,int4 b)
{
  Win *p=P(h); int4 in=(int2)b>=0&&(int2)b<p->w&&(b>>16)>=0&&(b>>16)<p->h;
  switch(m){
  case 0xf0: return p->check; case 0xf1: if(p->check!=a){ p->check=a; dirt(h); } return 0; case 0xf2: return p->check|(p->down?4:0)|(focus==h?8:0); case 0xf3: p->down=a!=0; dirt(h); return 0;
  case 0xf4: p->st=(p->st&~0xffff)|(a&0xffff); dirt(h); return 0; case 0xf5: click(h); return 0; case 0xf7: a=p->img; p->img=b; dirt(h); return a; case 0xf6: return p->img;
  case 0x201: case 0x203: if((p->st&15)==7)return 0; p->down=1; dirt(h); return 0; case 0x200: if(capture==h&&p->down!=((a&1)&&in)){ p->down=(a&1)&&in; dirt(h); } return 0;
  case 0x202: if(p->down){ p->down=0; dirt(h); if(in)click(h); } return 0;
  case 0x100: { int4 ty=p->st&15; if((a==0x25||a==0x26||a==0x27||a==0x28)&&(ty==9||ty==4)){ int4 d=p->parent,c,g=0,l=0,pr=0,nx=0,f=0,past=0; for(c=P(d)->child;c;c=P(c)->next){ if(P(c)->st&0x20000)g=c; if(c==h)break; } if(!g)g=P(d)->child;
      for(c=g;c&&!(c!=g&&(P(c)->st&0x20000));c=P(c)->next){ if(P(c)->cls!=BUTTON||((P(c)->st&15)!=9&&(P(c)->st&15)!=4))continue; if(!f)f=c; if(c==h){past=1;} else if(past){ if(!nx)nx=c; } else pr=c; l=c; } c=a>=0x27?nx?nx:f:pr?pr:l; if(c&&c!=h){ focus=c; click(c); } } return 0; }
  case 0x102: if(a==' ')click(h); return 0;
  }
  return -12345;
}
/* ---- every control ---- */
static int4 dcof(int4 h)                                               /* a place to draw on: corner and edges of this window */
{ Win *t=P(topof(h)),*p=P(h); int4 x,y,w=p->parent?p->w:t->W-2*SIDE,ht=p->parent?p->h:t->H-t->frame-BOT; if(!t->dc)return 0; org(h,&x,&y); ((F1)kern("gdi32.dll","SaveDC"))(t->dc); t->saved++; { static F4 vp; if(!vp)vp=(F4)kern("gdi32.dll","SetViewportOrgEx"); vp(t->dc,x,y,0); } ((F5)kern("gdi32.dll","IntersectClipRect"))(t->dc,0,0,w<0?0:w,ht<0?0:ht); if(p->font||p->parent)usefont(h,t->dc); return t->dc; }
static void dcback(int4 h){ Win *t=P(topof(h)); if(t->saved>0){ ((F2)kern("gdi32.dll","RestoreDC"))(t->dc,-1); t->saved--; } if(!painting){ dlx_flushgdi(); put(); } }
static void paintctl(int4 h)
{ Win *p=P(h); int4 dc=dcof(h); if(!dc)return; if(p->cls==BUTTON){ if((p->st&15)==11){ int4 d[12]={4,p->id,0,1,(p->down?1:0)|(focus==h?16:0)|(p->st&0x8000000?4:0),h,dc,0,0,p->w,p->h,0}; send(p->parent,0x2b,p->id,(int4)d); } else dlx_skin_button(h,dc); }
  else if(p->cls==EDIT)paintedit(h,dc); else if(p->cls==STATIC)paintstatic(h,dc); else if(p->cls==LISTBOX)paintlist(h,dc); else if(p->cls==COMBO)paintcombo(h,dc); else if(p->cls==TRACK)painttrack(h,dc); dcback(h); }
static int4 __stdcall ctl(int4 h,int4 m,int4 a,int4 b)
{
  Win *p; int4 r=-12345,n; if(!is(h))return 0; p=P(h); if(p->cls==EDIT)r=editmsg(h,m,a,b); else if(p->cls==BUTTON)r=buttonmsg(h,m,a,b); else if(p->cls==LISTBOX||p->cls==COMBO)r=listmsg(h,m,a,b); else if(p->cls==TRACK)r=trackmsg(h,m,a,b); if(r!=-12345)return r;
  switch(m){
  case 0x0c: settext(p,(char*)b); if(p->parent||p->shown)dirt(h); return 1; case 0x0d: { char *s=p->cls==COMBO&&(p->st&3)==3?p->cur>=0?p->row[p->cur].s:"":p->t; n=len(s); if(a<1)return 0; if(n>a-1)n=a-1; if(n)__builtin_memcpy((char*)b,s,n); ((char*)b)[n]=0; return n; }
  case 0x0e: return len(p->cls==COMBO&&(p->st&3)==3?p->cur>=0?p->row[p->cur].s:"":p->t); case 0x30: p->font=a; dirt(h); return 0; case 0x31: return p->font?p->font:p->parent?P(p->parent)->font:0; case 0x0f: if(p->cls!=DLG)paintctl(h); return 0;
  case 0x172: n=p->img; p->img=b; p->imgkind=a; dirt(h); return n; case 0x170: n=p->img; p->img=a; p->imgkind=1; dirt(h); return n; case 0x173: case 0x171: return p->img;
  case 0x202: if(p->cls==STATIC&&(p->st&0x100))tell(h,0); return 0; case 0x203: if(p->cls==STATIC&&(p->st&0x100))tell(h,1); return 0;
  }
  return 0;
}
static int4 send(int4 h,int4 m,int4 a,int4 b)
{
  Win *p; int4 r; if(!is(h))return 0; p=P(h); if(p->cls!=DLG)return ((F4)p->proc)(h,m,a,b);
  if(p->proc!=(int4)ctl)return ((F4)p->proc)(h,m,a,b);                 /* somebody put a procedure of his own around the dialog */
  r=p->extra[1]?((F4)p->extra[1])(h,m,a,b):0; if(!is(h))return r; if(m==0x110||m>=0x132&&m<=0x138)return r; if(r)return p->extra[0]?p->extra[0]:r;
  if(m==0x10){ send(h,0x111,2,0); if(is(h)&&!p->ended&&!p->parent){ int4 c,ok=0,no=0,n=0; for(c=p->child;c;c=P(c)->next)if(P(c)->cls==BUTTON&&(P(c)->st&15)<=1){ if(P(c)->id==2)no=1; n++; if(P(c)->t&&(!cmp(P(c)->t,"done")||!cmp(P(c)->t,"no")||!cmp(P(c)->t,"&no")))ok=c; else if(P(c)->id==1&&!ok)ok=c; } if(ok&&!no&&(n==1||P(ok)->id!=1||cmp(P(ok)->t,"next")))click(ok); } return 0; }          /* only an OK button: the cross and Esc press it; Done and No too */
  return ctl(h,m,a,b);
}
/* ---- making and ending ---- */
static int4 newwin(int4 parent){ int4 i,c; for(i=0;i<NW;i++)if(!W[i].used&&!o_iswin(BASE+i)){ __builtin_memset(&W[i],0,sizeof(Win)); W[i].used=1; W[i].parent=parent; W[i].cur=-1; W[i].proc=(int4)ctl; if(parent){ if(!P(parent)->child)P(parent)->child=BASE+i; else { for(c=P(parent)->child;P(c)->next;c=P(c)->next); P(c)->next=BASE+i; } } return BASE+i; } return 0; }
static void ending(int4 h)
{
  Win *p; int4 c,i; if(!is(h))return; p=P(h); if(p->ended==9)return; p->ended=9; if(p->cls==DLG&&p->extra[1])((F4)p->extra[1])(h,2,0,0); else if(p->proc!=(int4)ctl)((F4)p->proc)(h,2,0,0);
  while((c=p->child))ending(c); if(p->cls==DLG&&p->extra[1])((F4)p->extra[1])(h,0x82,0,0);
  if(p->parent&&is(p->parent)){ Win *q=P(p->parent); if(q->child==h)q->child=p->next; else for(c=q->child;c;c=P(c)->next)if(P(c)->next==h){ P(c)->next=p->next; break; } dirt(p->parent); }
  while(p->nrow&&p->row)droprow(p,p->nrow-1); if(p->row)PetzDelete(p->row); if(p->t)PetzDelete(p->t); if(focus==h)focus=0; if(capture==h)capture=0; if(drag==h)drag=0;
  for(i=0;i<ntop;i++)if(tops[i]==h){ for(ntop--;i<ntop;i++)tops[i]=tops[i+1]; } if(p->dc){ int4 b=((F2)kern("gdi32.dll","GetCurrentObject"))(p->dc,7); ((F1)IAT(0x5a70b4))(p->dc); if(b)((F1)IAT(0x5a70bc))(b); p->dc=0; }
  if(p->made)((F1)IAT(0x5a70bc))(p->made); if(p->bar)((F1)kern("user32.dll","DestroyMenu"))(p->bar); for(i=0;i<qn;i++)if(que[i].h==h)que[i].h=0; i=p->parent; p->used=0;
  if(!i){ if(!focus)for(i=ntop-1;i>=0;i--)if(P(tops[i])->shown){ for(c=P(tops[i])->child;c;c=P(c)->next)if((P(c)->st&0x18010000)==0x10010000){ focus=c; dirt(c); break; } break; } put(); }     /* the keys go to the dialog below */
}
static uint2 *skip(uint2 *q){ if(*q==0xffff)return q+2; while(*q)q++; return q+1; }
static void astext(uint2 *q,char *o,int4 max){ int4 i=0; if(*q!=0xffff)for(;q[i]&&i<max-1;i++)o[i]=q[i]; o[i]=0; }
static int4 X(int4 v){ return (v*basex+(v<0?-2:2))/4; } static int4 Y(int4 v){ return (v*basey+(v<0?-4:4))/8; }
static void units(int4 font){ int4 o; if(!mdc)mdc=((F1)IAT(0x5a70ac))(0); o=((F2)IAT(0x5a7068))(mdc,font); basex=(wide("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz",52)/26+1)/2; basey=high(); ((F2)IAT(0x5a7068))(mdc,o); }
static void picture(Win *p){ if(p->dc){ int4 b=((F2)kern("gdi32.dll","GetCurrentObject"))(p->dc,7); ((F1)IAT(0x5a70b4))(p->dc); if(b)((F1)IAT(0x5a70bc))(b); } p->dc=dlx_dib(p->W,p->H,&p->px); p->saved=0; }
static void place(Win *p){ p->ox=(dlx_w-p->W)/2; p->oy=(dlx_h-p->H)/2; if(WIZARD(p)){ p->ox=dlx_w-p->W-14; p->oy=dlx_h-p->H-40; } if(p->ox<0)p->ox=0; if(p->oy<0)p->oy=0; }
static int4 menubar,building;                                                  /* number of the dialog that is being made */
static int4 build(uint2 *q,int4 inst,int4 parent,int4 proc,int4 lp,int4 modal,int4 owner)
{
  int4 ex=q[0]==1&&q[1]==0xffff,st,xs,n,r[4],i,h,c,font,first=0; char t[1200]; Win *p; uint2 *s; int4 lf[15]={0};
  if(ex){ xs=*(int4*)(q+4); st=*(int4*)(q+6); q+=8; } else { st=*(int4*)q; xs=*(int4*)(q+2); q+=4; } n=*q++; for(i=0;i<4;i++)r[i]=(int2)*q++; { int4 mb=*q==0xffff?((F2)kern("user32.dll","LoadMenuA"))(inst,q[1]):0; q=skip(q); menubar=mb; } q=skip(q); astext(q,t,1200); q=skip(q);
  if(st&0x40){ int4 pt=*q++; lf[4]=400; if(ex){ if(*q)lf[4]=*q; q++; ((char*)lf)[20]=(char)(*q&1); ((char*)lf)[23]=(char)(*q>>8); q++; } lf[0]=-((pt*96+36)/72); astext(q,(char*)lf+28,32); q=skip(q); font=((F1)IAT(0x5a7084))((int4)lf); } else font=0;
  if(!(h=newwin(parent)))return 0; p=P(h); p->cls=DLG; p->id=building;building=0; p->bar=menubar;menubar=0; p->barhot=-1; p->st=st; p->ex=xs; settext(p,t); p->made=p->font=font?font:0; if(!p->font)p->font=((F1)IAT(0x5a70c4))(17); units(p->font); p->extra[1]=proc; p->modal=modal; p->owner=owner; p->x=X(r[0]);p->y=Y(r[1]);p->w=X(r[2]);p->h=Y(r[3]);
  if(!parent){ p->frame=(st&0xc00000)==0xc00000?p->bar?52:30:8; p->W=p->w+2*SIDE;p->H=p->h+p->frame+BOT; place(p); picture(p); tops[ntop++]=h; }
  for(i=0;i<n;i++){ Win *k; int4 id; q=(uint2*)(((int4)q+3)&~3); if(ex){ xs=*(int4*)(q+2);st=*(int4*)(q+4);q+=6; } else { st=*(int4*)q;xs=*(int4*)(q+2);q+=4; } r[0]=(int2)q[0];r[1]=(int2)q[1];r[2]=(int2)q[2];r[3]=(int2)q[3];q+=4; if(ex){id=*(int4*)q;q+=2;} else id=*q++;
    c=newwin(h); s=q; q=skip(q); { uint2 *tx=q; q=skip(q); q=(uint2*)((char*)(q+1)+*q); if(!c)break; k=P(c); if(*s==0xffff)k->cls=s[1]; else { astext(s,t,40); k->cls=!cmp(t,"button")?BUTTON:!cmp(t,"edit")?EDIT:!cmp(t,"listbox")?LISTBOX:!cmp(t,"combobox")?COMBO:!cmp(t,"msctls_trackbar32")?TRACK:STATIC; }
      k->id=id;k->st=st;k->ex=xs;k->x=X(r[0]);k->y=Y(r[1]);k->w=X(r[0]+r[2])-k->x;k->h=Y(r[1]+r[3])-k->y; if(k->cls==COMBO)k->h=basey+8; if(k->cls==EDIT||k->cls==LISTBOX)k->st|=0x800000; astext(tx,t,1200); settext(k,t); if(k->cls==EDIT)k->limit=30000; if(k->cls==TRACK){ k->limit=100;k->cur=0; }
      if(*tx==0xffff&&k->cls==STATIC){ int4 ty=st&31; if(ty==14){ k->img=((F2)IAT(0x5a75c4))(inst,tx[1]); k->imgkind=0; } if(ty==3){ k->img=((F2)IAT(0x5a7488))(inst,tx[1]); k->imgkind=1; } } } }
  for(c=p->child;c;c=P(c)->next)if((P(c)->st&0x18010000)==0x10010000){ first=c; break; } if(!parent)focus=0;
  i=proc?((F4)proc)(h,0x110,first,lp):1; if(!is(h))return 0; if(i&&first&&is(first)&&!focus){ focus=first; if(P(first)->cls==EDIT){ P(first)->mark=0; P(first)->caret=len(P(first)->t); } } return h;
}
/* ---- showing ---- */
static void iconpic(int4 h)                                            /* the editor's page for the icon: the picture (the game only shows one of few colors) */
{ extern int4 __cdecl dlx_thumb(char*,int4,int4,uint4,int4*,int4*); static char was[300]; static int4 bm,md; int4 i,b=0,t=0,c,dc,o,w,ht; const char *s; for(c=P(h)->child;c;c=P(c)->next){ if(P(c)->id==1375)b=c; if(P(c)->id==1374)t=c; } if(!b||!t||!P(t)->t)return; s=P(t)->t; if(len(s)>290)return;
  if(cmp(s,was)){ for(i=0;(was[i]=s[i]);i++); if(bm)((F1)IAT(0x5a70bc))(bm); bm=s[0]&&s[1]==':'?dlx_thumb(was,P(b)->w-2,P(b)->h-2,BACK,&w,&ht):0; } if(!bm)return; if(!md)md=((F1)IAT(0x5a70ac))(0);
  dc=dcof(b); if(!dc)return; o=((F2)IAT(0x5a7068))(md,bm); ((F9)IAT(0x5a70b0))(dc,1,1,P(b)->w-2,P(b)->h-2,md,0,0,0xcc0020); ((F2)IAT(0x5a7068))(md,o); dcback(b); }
static int4 barat(int4 h,int4 x,int4 *at)                              /* the menu at a place of the bar; at = where it begins */
{ Win *p=P(h); int4 i,n=((F1)IAT(0x5a7464))(p->bar),X0=SIDE+4,w; char t[80]; measure(h); for(i=0;i<n;i++){ t[0]=0; ((F5)IAT(0x5a7458))(p->bar,i,(int4)t,79,0x400); w=wide(t,len(t))+18; if(x>=X0&&x<X0+w){ if(at)*at=X0; return i; } X0+=w; } return -1; }
static void paintbar(int4 h)
{ Win *p=P(h); int4 i,n=((F1)IAT(0x5a7464))(p->bar),X0=SIDE+4,w,f; char t[80]; measure(h); f=usefont(h,p->dc); dlx_box(p->dc,SIDE,30,p->W-SIDE,51,dlx_mix(dlx_blue,0,110)); dlx_box(p->dc,SIDE,51,p->W-SIDE,52,dlx_line);
  for(i=0;i<n;i++){ t[0]=0; ((F5)IAT(0x5a7458))(p->bar,i,(int4)t,79,0x400); w=wide(t,len(t))+18; if(i==p->barhot)dlx_box(p->dc,X0,31,X0+w,51,PICK); say(p->dc,t,-1,X0+9,31,X0+w,51,0x24,0xffffff); X0+=w; } if(f)((F2)IAT(0x5a7068))(p->dc,f); }
static void dialog(int4 h)                                             /* paint a dialog and what is in it */
{
  int4 c,dc=dcof(h); Win *p=P(h); if(dc){ dlx_box(dc,0,0,p->parent?p->w:p->W,p->parent?p->h:p->H,BACK); dcback(h); } if(!p->parent)dlx_skin_border(h); if(p->bar)paintbar(h);
  if(p->proc!=(int4)ctl)((F4)p->proc)(h,0xf,0,0); else if(p->extra[1])((F4)p->extra[1])(h,0xf,0,0);
  for(c=p->child;c&&is(c);c=P(c)->next)if((P(c)->st&0x10000000)&&P(c)->w>0&&P(c)->h>0){ if(P(c)->cls==DLG)dialog(c); else ((F4)P(c)->proc)(c,0xf,0,0); }
  if(is(h)&&p->id==270)iconpic(h);
}
static int4 opened(int4 d){ int4 c,r; for(c=P(d)->child;c;c=P(c)->next){ if(P(c)->cls==COMBO&&P(c)->open)return c; if(P(c)->cls==DLG&&(r=opened(c)))return r; } return 0; }
/* rounded corners: over another dialog that one shows through, not the room */
typedef int4 (__stdcall *F11)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4);
static void blit(int4 ld,Win *p,int4 i){ static F11 tr; if(i&&!tr)tr=(F11)kern("gdi32.dll","GdiTransparentBlt"); if(i&&tr&&tr(ld,p->ox,p->oy,p->W,p->H,p->dc,0,0,p->W,p->H,0xff00ff))return; ((F9)IAT(0x5a70b0))(ld,p->ox,p->oy,p->W,p->H,p->dc,0,0,0xcc0020); }
static void put(void)                                                  /* the pictures onto the layer */
{
  static int4 busy; int4 i,k,r[4]={dlx_w,dlx_h,0,0},u[4]; int4 ld; if(busy)return; busy=1; if(shownr[2]>shownr[0])dlx_layer_clear(shownr); ld=dlx_layer();
  for(i=0;i<ntop;i++){ Win *p=P(tops[i]); if(!p->shown||!p->dc)continue; blit(ld,p,i); if(p->ox<r[0])r[0]=p->ox; if(p->oy<r[1])r[1]=p->oy; if(p->ox+p->W>r[2])r[2]=p->ox+p->W; if(p->oy+p->H>r[3])r[3]=p->oy+p->H; }
  for(k=0;k<4;k++)u[k]=r[k]; if(shownr[2]>shownr[0])for(k=0;k<2;k++){ if(shownr[k]<u[k])u[k]=shownr[k]; if(shownr[k+2]>u[k+2])u[k+2]=shownr[k+2]; } for(k=0;k<4;k++)shownr[k]=r[2]>r[0]?r[k]:0;
  if(u[2]>u[0])dlx_layer_show(r[2]>r[0],u); busy=0;
}
/* something else was painted on the layer (inventory, a message): the dialogs stay on top.  1 = there are some */
int4 __cdecl dlx_dlg_over(void){ int4 i,n=0,ld; for(i=0;i<ntop;i++){ Win *p=P(tops[i]); if(!p->shown||!p->dc)continue; if(!n++)ld=dlx_layer(); blit(ld,p,i); } return n; }
int4 __cdecl dlx_dlg_rect(int4 *r,int4 *a){ if(!dlx_dlg_open())return 0; r[0]=shownr[0];r[1]=shownr[1];r[2]=shownr[2];r[3]=shownr[3]; a[0]=dlx_w/2;a[1]=dlx_h/2; return 2; }
static void paintall(void)
{
  static int4 lw,lh; int4 i,n=0,c; if(painting)return; if(lw!=dlx_w||lh!=dlx_h){ lw=dlx_w;lh=dlx_h; for(i=0;i<ntop;i++){ place(P(tops[i])); P(tops[i])->dirty=1; } shownr[2]=shownr[0]=0; }
  painting=1; for(i=0;i<ntop;i++){ int4 h=tops[i]; Win *p=P(h); if(!p->dirty||!p->shown||!p->dc)continue; p->dirty=0; n=1; while(p->saved>0){ ((F2)kern("gdi32.dll","RestoreDC"))(p->dc,-1); p->saved--; } dialog(h); if(!is(h))break; if((c=opened(h))){ int4 f=usefont(c,p->dc); paintdrop(c,p->dc); if(f)((F2)IAT(0x5a7068))(p->dc,f); }
    dlx_flushgdi(); { static const char cut[8]={6,4,3,2,1,1,0,0}; int4 x,y; for(y=0;y<7;y++)for(x=0;x<cut[y];x++){ p->px[y*p->W+x]=p->px[y*p->W+p->W-1-x]=p->px[(p->H-1-y)*p->W+x]=p->px[(p->H-1-y)*p->W+p->W-1-x]=KEY; } } }
  painting=0; if(n)put();
}
static void drain(void){ int4 i,n=qn; static struct { int4 h,m,a,b; } c[64]; for(i=0;i<n;i++){ c[i].h=que[i].h;c[i].m=que[i].m;c[i].a=que[i].a;c[i].b=que[i].b; } qn=0; for(i=0;i<n;i++)if(is(c[i].h))send(c[i].h,c[i].m,c[i].a,c[i].b); }
void __cdecl dlx_dlg_tick(void)                                        /* every 50 ms and after every message */
{ static int4 blink,lastborn,lastfile; extern void __cdecl dlx_file_tick(void); lastpump=now(); if(!ntop)return; if(now()-lastfile>=50||now()<lastfile){ dlx_file_tick(); lastfile=now(); if(!ntop)return; } if(qn)drain(); { int4 i; for(i=0;i<ntop;i++)if(P(tops[i])->born&&now()-lastborn>400){ lastborn=now(); if(now()-P(tops[i])->born>4000)P(tops[i])->born=0; P(tops[i])->dirty=1; } }     /* the editor has its picture only after making the page */
   { static int4 gen; if(gen!=dlx_face_gen){ int4 k; gen=dlx_face_gen; for(k=0;k<ntop;k++)dirt(tops[k]); } }
   if(focus&&is(focus)&&(P(focus)->cls==EDIT||P(focus)->cls==COMBO)&&blink!=(now()/500&1)){ blink=now()/500&1; dirt(focus); } paintall(); }
/* ---- mouse and keys; x,y on the layer.  1 = used up ---- */
static int4 under(int4 d,int4 x,int4 y,int4 *lx,int4 *ly)              /* the control at a place of the client area */
{ int4 c,best=0,r; for(c=P(d)->child;c;c=P(c)->next){ Win *p=P(c); if(!(p->st&0x10000000)||x<p->x||y<p->y||x>=p->x+p->w||y>=p->y+p->h)continue; if(p->cls==DLG){ if((r=under(c,x-p->x,y-p->y,lx,ly)))return r; continue; } if(p->cls==BUTTON&&(p->st&15)==7)continue; if(p->cls==STATIC&&!(p->st&0x100)&&p->proc==(int4)ctl)continue; if(p->st&0x8000000){best=-1;continue;} *lx=x-p->x;*ly=y-p->y; return c; } return best; }
static void setfocus(int4 h){ int4 o=focus; if(o==h)return; focus=h; if(o&&is(o)){ if(P(o)->open&&P(o)->cls==COMBO)P(o)->open=0; if(P(o)->proc!=(int4)ctl)((F4)P(o)->proc)(o,8,h,0); if(is(o)){ if(P(o)->cls==EDIT)tell(o,0x200); if(is(o))dirt(o); } } if(h&&is(h)){ if(P(h)->proc!=(int4)ctl)((F4)P(h)->proc)(h,7,o,0); if(is(h)){ if(P(h)->cls==EDIT)tell(h,0x100); if(is(h))dirt(h); } } }
static int4 nexttab(int4 d,int4 from,int4 back){ int4 L[NW/4],n=0,c,i,at=-1; for(c=P(d)->child;c&&n<NW/4;c=P(c)->next)if((P(c)->st&0x18010000)==0x10010000&&!(P(c)->cls==BUTTON&&(P(c)->st&15)==9&&!P(c)->check&&c!=from)){ if(c==from)at=n; L[n++]=c; } if(!n)return 0; i=at<0?back?n-1:0:(at+(back?n-1:1))%n; return L[i]; }
static void grab(int4 h){ capture=h; if(h)o_setcap(mainw()); else o_relcap(); }
static int4 __stdcall menuproc(int4,int4,int4,int4); static int4 barpos[2]={-1,-1};
static int4 later(int4 h,int4 mo){ int4 i; if(!h||P(mo)->extra[1]!=(int4)menuproc)return 0; for(i=0;i<ntop;i++){ if(tops[i]==mo)return 1; if(tops[i]==h)return 0; } return 0; }     /* the slider beside a menu */
int4 __cdecl dlx_dlg_menu(int4,int4,int4,int4);
int4 __cdecl dlx_dlg_message(uint4 m,uint4 wp,int4 x,int4 y)
{
  int4 h=0,i,c,lx=0,ly=0,mo=modaltop(),cx,cy; Win *p; lastpump=now();  if(!dlx_dlg_open())return mo!=0;
  if(m==0x100||m==0x102){
    h=mo; if(!h&&focus&&is(focus))h=topof(focus); if(!h||!P(h)->shown)return mo!=0; c=focus&&is(focus)&&topof(focus)==h?focus:0;
    if(m==0x100&&(wp==0x1b||wp==13||wp==9)){ int4 o=opened(h);
      if(o){ int4 k=P(o)->hot; P(o)->open=0; dirt(o); if(wp==13)pick(o,k); if(wp!=9){ dlx_dlg_tick(); return 1; } }
      if(wp==0x1b)send(h,0x10,0,0); else if(wp==9){ int4 d=c?P(c)->parent:h; c=nexttab(d,c,keyd(0x10)&0x8000); if(c){ setfocus(c); if(is(c)&&P(c)->cls==EDIT){ P(c)->mark=0;P(c)->caret=len(P(c)->t); } } }
      else if(c&&P(c)->cls==EDIT&&(P(c)->st&0x1004)==0x1004)goto key; else { int4 d=0,k; if(c&&P(c)->cls==BUTTON&&(P(c)->st&15)<=1)d=c; for(k=P(h)->child;k&&!d;k=P(k)->next)if(P(k)->cls==BUTTON&&(P(k)->st&15)==1&&!(P(k)->st&0x8000000))d=k; if(d)click(d); else send(h,0x111,1,0); }
      dlx_dlg_tick(); return 1; }
    if(m==0x102&&(wp==9||wp==0x1b||wp==13&&!(c&&P(c)->cls==EDIT&&(P(c)->st&0x1004)==0x1004)))return 1;
    key: if(c&&is(c))((F4)P(c)->proc)(c,m,wp,1); dlx_dlg_tick(); return 1;
  }
  if(drag&&is(drag)){ if(m==0x200&&(wp&1)){ p=P(drag); p->ox=x-dragx;p->oy=y-dragy; if(p->ox>dlx_w-60)p->ox=dlx_w-60; if(p->ox<60-p->W)p->ox=60-p->W; if(p->oy<0)p->oy=0; if(p->oy>dlx_h-30)p->oy=dlx_h-30; put(); return 1; } drag=0; o_relcap(); if(m==0x202)return 1; }
  if(capture&&is(capture)){ int4 t=topof(capture); c=capture; org(c,&cx,&cy); lx=x-P(t)->ox-cx; ly=y-P(t)->oy-cy; if(m==0x202||m==0x205)grab(0); ((F4)P(c)->proc)(c,m,wp,(lx&0xffff)|ly<<16); dlx_dlg_tick(); return 1; }
  for(i=ntop-1;i>=0;i--){ p=P(tops[i]); if(p->shown&&x>=p->ox&&y>=p->oy&&x<p->ox+p->W&&y<p->oy+p->H){ h=tops[i]; break; } if(p->modal)break; }
  if(mo&&h!=mo&&!later(h,mo))h=0; if(!h&&mo&&(m==0x201||m==0x204)&&P(mo)->extra[1]==(int4)menuproc){ send(mo,0x10,0,0); return 1; } if(!h){ if(!mo&&m==0x201&&focus)setfocus(0); if(mo&&(c=opened(mo))&&(m==0x201||m==0x204)){ P(c)->open=0; dirt(c); dlx_dlg_tick(); } return mo!=0; }
  p=P(h); x-=p->ox;y-=p->oy;
  if((c=opened(h))){ int4 r[4],v=dropbox(c,r),rh=rowh(c); Win *q=P(c); if(x>=r[0]&&x<r[2]&&y>=r[1]&&y<r[3]){ int4 k=q->top+(y-r[1]-2)/rh,sb=q->nrow>v&&x>=r[2]-14;
      if(m==0x20a){ q->top+=(int4)wp>0?-2:2; dirt(c); } else if(sb&&(m==0x201||m==0x200&&(wp&1))){ q->top=(y-r[1])*(q->nrow-v+1)/(r[3]-r[1]); dirt(c); } else if(!sb&&k>=0&&k<q->nrow){ if(m==0x200&&q->hot!=k){ q->hot=k; dirt(c); } if(m==0x201){ q->open=0; dirt(c); pick(c,k); if(is(c))tell(c,8); } } dlx_dlg_tick(); return 1; }
    if(m==0x201||m==0x204){ int4 X0,Y0; org(c,&X0,&Y0); if(!(x>=X0&&x<X0+q->w&&y>=Y0&&y<Y0+q->h)){ q->open=0; dirt(c); dlx_dlg_tick(); return 1; } } }
  if(p->bar&&p->barhot>=0&&!(y>=30&&y<52)){ p->barhot=-1;p->dirty=1; }
  if(p->bar&&y>=30&&y<52){ int4 at=0,k=barat(h,x,&at); if(k!=p->barhot){ p->barhot=k;p->dirty=1; } if(m==0x201&&k>=0){ int4 r; barpos[0]=p->ox+at;barpos[1]=p->oy+51; r=dlx_dlg_menu(((F2)kern("user32.dll","GetSubMenu"))(p->bar,k),0,0,h); if(r>0&&is(h))send(h,0x111,r,0); } dlx_dlg_tick(); return 1; }
  if(TITLED(p)&&y<30){ if(m==0x201||m==0x203){ if((p->st&0x80000)&&x>=p->W-30&&x<p->W-8&&y>5)send(h,0x10,0,0); else { drag=h; dragx=x;dragy=y; o_setcap(mainw()); } } dlx_dlg_tick(); return 1; }
  x-=SIDE;y-=p->frame; c=under(h,x,y,&lx,&ly); if(c==-1)return 1;
  if(!c){ if(m==0x201&&focus&&is(focus)&&P(focus)->open)setfocus(0); send(h,m,wp,(x&0xffff)|y<<16); dlx_dlg_tick(); return 1; }
  if(m==0x201||m==0x203){ if(P(c)->st&0x10000||P(c)->cls==EDIT||P(c)->cls==BUTTON)setfocus(c); if(is(c)&&P(c)->cls!=STATIC)grab(c); if(!is(c))return 1; if(m==0x203&&P(c)->cls==BUTTON)m=0x201; }
  if(m==0x20a&&P(c)->cls!=LISTBOX&&P(c)->cls!=EDIT&&P(c)->cls!=COMBO)return 1; ((F4)P(c)->proc)(c,m,wp,(lx&0xffff)|ly<<16); dlx_dlg_tick(); return 1;
}
/* the mouse is over a dialog: an arrow, or the sign for writing */
int4 __cdecl dlx_dlg_cursor(void){ int4 p[2],i,c=0,lx,ly,mo=modaltop(),in=0; if(!dlx_dlg_open())return 0; ((F1)IAT(0x5a7550))((int4)p); if(!dlx_screen2layer(p))return 0; for(i=ntop-1;i>=0&&!in;i--){ Win *w=P(tops[i]); if(w->shown&&p[0]>=w->ox&&p[1]>=w->oy&&p[0]<w->ox+w->W&&p[1]<w->oy+w->H){ in=1; c=under(tops[i],p[0]-w->ox-SIDE,p[1]-w->oy-w->frame,&lx,&ly); } } if(!in&&!mo)return 0;
  ((F1)IAT(0x5a74b8))(((F2)IAT(0x5a7500))(0,c&&c!=-1&&P(c)->cls==EDIT?0x7f01:0x7f00)); return 1; }
/* ---- a dialog that waits for its answer ---- */
static int4 run(int4 h)
{
  int4 m[8],g=Get_ShlGlobals(),was=*(char*)(g+0x554),r; Win *p=P(h); if(!is(h))return 0; p->shown=1;p->st|=0x10000000;p->dirty=1; *(char*)(g+0x554)=1; o_relcap(); dlx_dlg_tick();
  while(is(h)&&!p->ended){ if(((F4)IAT(0x5a75a4))((int4)m,0,0,0)<=0){ ((F1)IAT(0x5a761c))(m[2]); p->ended=1; break; } ((F1)IAT(0x5a75b0))((int4)m); ((F1)IAT(0x5a7618))((int4)m); dlx_dlg_tick(); }
  r=is(h)?p->result:0; if(is(h)){ p->shown=0; ending(h); } if(!modaltop()){ *(char*)(g+0x554)=was; if(!was){ *(char*)A(0x6587ed)=0; *(char*)A(0x6587ec)=0; } } dlx_dlg_tick(); return r;
}
extern int4 __cdecl dlx_ready(void);
static uint2 *template(int4 inst,int4 id){ int4 r=((F3)kern("kernel32.dll","FindResourceA"))(inst,id,5); if(r)r=((F2)kern("kernel32.dll","LoadResource"))(inst,r); return r?(uint2*)((F1)kern("kernel32.dll","LockResource"))(r):0; }
static int4 take(uint2 *t,int4 id,int4 par)                            /* may this one be inside the game? */
{ int4 ex,st; uint2 *q=t; if(!t)return 0; ex=q[0]==1&&q[1]==0xffff; if(ex){ st=*(int4*)(q+6); q+=8; } else { st=*(int4*)q; q+=4; } if(is(par))return 1; if(!dlx_on()||dlx_desk||!dlx_ready()||ntop>=10||(st&0x40000000))return 0; if(((uint4)id<0x10000)&&(id>=110&&id<=114||id==28750))return 0;
  return 1; }
static void items(int4 l,int4 menu,int4 in)
{ int4 i,k,n=((F1)IAT(0x5a7464))(menu); for(i=0;i<n&&mn<200;i++){ int4 m[11]={44,0x3f}; char b[300]; if(!((F4)IAT(0x5a745c))(menu,i,1,(int4)m)||(m[2]&0x800))continue; k=0; if(m[3]&8)b[k++]=(char)0x95; for(;k<in*4+2;k++)b[k]=' '; b[k]=0; ((F5)IAT(0x5a7458))(menu,i,(int4)b+k,250,0x400); if(!b[k])continue; mid[mn]=m[5]||(m[3]&3)?0:m[4]; if(send(l,0x180,0,(int4)b)<0)return; mn++; if(m[5]&&in<8)items(l,m[5],in+1); } }
static int4 mmenu,menutop,menuown,mainmenu;
static int4 __stdcall menuproc(int4 h,int4 m,int4 a,int4 b)
{ int4 l=P(h)->child; if(m==0x110){ mn=0; items(l,mmenu,0); return 1; } if(m==0x111&&(a&0xffff)==MENU)return 1; if(m==0x10||m==0x111&&(a&0xffff)==2){ P(h)->result=0;P(h)->ended=1; return 1; } if(m==0x111&&(a&0xffff)==1){ int4 i=P(l)->cur; if(i>=0&&i<mn&&mid[i]){ P(h)->result=mid[i];P(h)->ended=1; } return 1; } return 0; }
/* the chosen number, 0 = none; -1 = not from one of our dialogs */
int4 __cdecl dlx_dlg_menu(int4 menu,int4 x,int4 y,int4 owner)
{
  static const uint2 T[]={0,0x9000,0,0,1,0,0,120,100,0,0,0, 0,0x5001,0,0,0,0,120,100,MENU,0xffff,0x83,0,0,0}; int4 h,l,i,w=60,k,f=focus,r; Win *p,*q; uint2 t[40]; if(!is(owner)||!menu||ntop>=10)return -1;
  __builtin_memcpy(t,T,sizeof T); mmenu=menu; h=build(t,0,0,(int4)menuproc,0,1,owner); if(!h)return -1; l=P(h)->child; if(!mn){ ending(h); focus=is(f)?f:0; return 0; }
  p=P(h);q=P(l); q->font=P(owner)->font; measure(l); for(i=0;i<q->nrow;i++){ k=wide(q->row[i].s,len(q->row[i].s)); if(k>w)w=k; } k=(dlx_h-60)/rowh(l); if(k>mn)k=mn; q->x=q->y=0;q->w=w+16+(mn>k?14:0);q->h=k*rowh(l)+4; p->w=q->w;p->h=q->h; p->W=p->w+2*SIDE;p->H=p->h+p->frame+BOT; picture(p);
  if(barpos[0]>=0){ x=barpos[0];y=barpos[1];barpos[0]=-1; } else if(WIZARD(P(topof(owner)))||mainmenu){ int4 c[2]; ((F1)IAT(0x5a7550))((int4)c); if(dlx_screen2layer(c)){ x=c[0]+2;y=c[1]+2; } } else { int4 g=Get_ShlGlobals(); x-=*(int4*)(g+0x2bc);y-=*(int4*)(g+0x2c0); } if(x>=FAR/2){ x-=FAR;y-=FAR; } if(x+p->W>dlx_w)x=dlx_w-p->W; if(y+p->H>dlx_h)y=dlx_h-p->H; p->ox=x<0?0:x;p->oy=y<0?0:y; q->cur=-1; focus=l; menutop=h;menuown=owner; r=run(h); menutop=0; if(is(owner)&&WIZARD(P(topof(owner)))){ send(owner,0x11f,(int4)0xffff0000,0); send(owner,0x212,1,0); } if(is(capture))capture=0; o_relcap(); focus=is(f)?f:0; return r;
}
static void menuhover(int4 l,int4 i)                                   /* the Playscene Editor shows a slider for some lines */
{ if(is(menuown)&&WIZARD(P(topof(menuown)))){ send(menuown,0x212,1,0); if(i>=0&&i<mn&&mid[i])send(menuown,0x11f,mid[i]&0xffff,mmenu); } }
static int4 (__stdcall *o_track)(int4,int4,int4,int4,int4,int4,int4);
static int4 __stdcall h_track(int4 menu,int4 fl,int4 x,int4 y,int4 z,int4 owner,int4 rc)
{ int4 r=dlx_dlg_menu(menu,x,y,owner); if(r<0)return o_track(menu,fl,x,y,z,is(owner)?mainw():owner,rc); if(fl&0x100)return r; if(r&&is(owner))send(owner,0x111,r&0xffff,0); return 1; }
int4 __cdecl dlx_dlg_box(uint2 *t,int4 id,int4 inst,int4 par,int4 proc,int4 lp,int4 *res)
{ int4 h; if(!take(t,id,par))return 0; dlx_note("dialog",id); dlx_tip_off(); building=(uint4)id<0x10000?id:0; h=build(t,inst,0,proc,lp,1,par); if(!h){ *res=-1; return 1; } *res=run(h); return 1; }
static int4 __stdcall h_box(int4 inst,int4 id,int4 par,int4 proc,int4 lp){ int4 r,f=focus; if(proc&&dlx_dlg_box(template(inst,id),id,inst,par,proc,lp,&r)){ focus=is(f)?f:0; return r; } return o_boxp(inst,id,is(par)?mainw():par,proc,lp); }
static int4 __stdcall h_make(int4 inst,int4 id,int4 par,int4 proc,int4 lp)
{ uint2 *t=template(inst,id); int4 st,h; if(!proc||!take(t,id,par))return o_make(inst,id,is(par)?mainw():par,proc,lp); st=t[0]==1&&t[1]==0xffff?*(int4*)(t+6):*(int4*)t; dlx_note("dialog, no answer",id); building=(uint4)id<0x10000?id:0; h=build(t,inst,(st&0x40000000)?par:0,proc,lp,0,par); if(h&&is(h)&&!P(h)->parent&&(P(h)->st&0x10000000)){ P(h)->shown=1;P(h)->dirty=1; paintall(); if(WIZARD(P(h)))P(h)->born=now(); } else if(h&&is(h)&&P(h)->parent)dirt(h); return h; }
/* ---- the functions of Windows, for our windows ---- */
static int4 item(int4 d,int4 id){ int4 c; for(c=P(d)->child;c;c=P(c)->next)if((P(c)->id&0xffff)==(id&0xffff))return c; return 0; }
static int4 __stdcall h_send(int4 h,int4 m,int4 a,int4 b){ return is(h)?send(h,m,a,b):o_send(h,m,a,b); }
static int4 __stdcall h_post(int4 h,int4 m,int4 a,int4 b){ if(!is(h))return o_post(h,m,a,b); if(qn<64){ que[qn].h=h;que[qn].m=m;que[qn].a=a;que[qn].b=b;qn++; } o_post(mainw(),0xBF41,0,0); return 1; }
static int4 __stdcall h_getitem(int4 d,int4 id){ return is(d)?item(d,id):o_getitem(d,id); }
static int4 __stdcall h_setitemtext(int4 d,int4 id,int4 t){ return is(d)?(d=item(d,id))?send(d,0xc,0,t):0:o_setitemtext(d,id,t); }
static int4 __stdcall h_getitemtext(int4 d,int4 id,int4 t,int4 n){ if(!is(d))return o_getitemtext(d,id,t,n); if(n>0)*(char*)t=0; return (d=item(d,id))?send(d,0xd,n,t):0; }
static int4 __stdcall h_setint(int4 d,int4 id,int4 v,int4 sg){ char t[14]; if(!is(d))return o_setint(d,id,v,sg); ((int4(__cdecl*)(int4,int4,int4))IAT(0x5a7324))((int4)t,(int4)(sg?"%d":"%u"),v); return h_setitemtext(d,id,(int4)t); }
static int4 __stdcall h_getint(int4 d,int4 id,int4 ok,int4 sg){ char t[20],*s=t; int4 v=0,neg=0,n=0; if(!is(d))return o_getint(d,id,ok,sg); h_getitemtext(d,id,(int4)t,20); while(*s==' ')s++; if(*s=='-'){neg=1;s++;} for(;*s>='0'&&*s<='9';s++,n++)v=v*10+*s-'0'; if(ok)*(int4*)ok=n>0; return neg?-v:v; }
static int4 __stdcall h_check(int4 d,int4 id,int4 v){ return is(d)?(d=item(d,id))?send(d,0xf1,v,0),1:0:o_check(d,id,v); }
static int4 __stdcall h_checked(int4 d,int4 id){ return is(d)?(d=item(d,id))?send(d,0xf0,0,0):0:o_checked(d,id); }
static int4 __stdcall h_senditem(int4 d,int4 id,int4 m,int4 a,int4 b){ if(is(d)&&id==0x560&&m==0x14e&&WIZARD(P(d))&&(m=item(d,id))){ if(P(m)->nrow==9)addrow(m,"Fill the Window",-1); m=0x14e; } return is(d)?(d=item(d,id))?send(d,m,a,b):0:o_senditem(d,id,m,a,b); }
static int4 __stdcall h_enddlg(int4 d,int4 r){ if(!is(d))return o_enddlg(d,r); P(d)->result=r; if(!P(d)->ended)P(d)->ended=1; return 1; }
static int4 __stdcall h_destroy(int4 h){ if(!is(h))return o_destroy(h); if(P(h)->modal){ P(h)->ended=1; return 1; } ending(h); return 1; }
static int4 __stdcall h_show(int4 h,int4 how){ int4 was; if(!is(h))return o_show(h,how); was=(P(h)->st&0x10000000)!=0; if(how)P(h)->st|=0x10000000; else P(h)->st&=~0x10000000; if(!P(h)->parent&&!P(h)->modal){ P(h)->shown=how!=0; if(how){ P(h)->dirty=1; paintall(); } else put(); } else if(was!=(how!=0))dirt(h); return was; }
static int4 __stdcall h_enable(int4 h,int4 v){ int4 was; if(!is(h))return o_enable(h,v); was=(P(h)->st&0x8000000)!=0; if(v)P(h)->st&=~0x8000000; else P(h)->st|=0x8000000; if(was==(v!=0))dirt(h); if(!v&&focus==h)focus=0; return was; }
static int4 __stdcall h_isen(int4 h){ static F1 o; if(is(h))return !(P(h)->st&0x8000000); if(!o)o=(F1)kern("user32.dll","IsWindowEnabled"); return o(h); }
static int4 __stdcall h_isvis(int4 h){ return is(h)?seen(h)&&P(topof(h))->shown:o_isvis(h); }
static int4 __stdcall h_iswin(int4 h){ return is(h)?1:o_iswin(h); }
static int4 __stdcall h_gcr(int4 h,int4 r){ int4 *q=(int4*)r; if(!is(h))return o_gcr(h,r); q[0]=q[1]=0; q[2]=P(h)->parent?P(h)->w:P(h)->W-2*SIDE; q[3]=P(h)->parent?P(h)->h:P(h)->H-P(h)->frame-BOT; if(P(h)->cls==EDIT){q[2]-=2;q[3]-=2;} return 1; }
static void where(int4 h,int4 *x,int4 *y){ Win *t=P(topof(h)); org(h,x,y); *x+=t->ox+FAR;*y+=t->oy+FAR; }
static int4 __stdcall h_gwr(int4 h,int4 r){ int4 *q=(int4*)r; if(!is(h))return o_gwr(h,r); if(!P(h)->parent){ q[0]=P(h)->ox+FAR;q[1]=P(h)->oy+FAR;q[2]=q[0]+P(h)->W;q[3]=q[1]+P(h)->H; } else { where(h,&q[0],&q[1]); q[2]=q[0]+P(h)->w;q[3]=q[1]+P(h)->h; } return 1; }
static int4 __stdcall h_c2s(int4 h,int4 p){ int4 x,y; if(!is(h))return o_c2s(h,p); where(h,&x,&y); ((int4*)p)[0]+=x;((int4*)p)[1]+=y; return 1; }
static int4 __stdcall h_s2c(int4 h,int4 p){ int4 x,y,*q=(int4*)p; if(!is(h))return o_s2c(h,p); if(q[0]<FAR-6000&&(q[0]||q[1])){ if(dlx_screen2layer(q)){q[0]+=FAR;q[1]+=FAR;} } where(h,&x,&y); q[0]-=x;q[1]-=y; return 1; }
static int4 __stdcall h_getdc(int4 h){ return is(h)?dcof(h):o_getdc(h); }
static int4 __stdcall h_wdc(int4 h){ static F1 o; if(is(h)){ Win *t=P(topof(h)); ((F1)kern("gdi32.dll","SaveDC"))(t->dc); t->saved++; ((F4)kern("gdi32.dll","SetViewportOrgEx"))(t->dc,0,0,0); return t->dc; } if(!o)o=(F1)kern("user32.dll","GetWindowDC"); return o(h); }
static int4 __stdcall h_reldc(int4 h,int4 dc){ if(!is(h))return o_relw(h,dc); dcback(h); return 1; }
static int4 __stdcall h_begin(int4 h,int4 ps){ int4 *q=(int4*)ps; if(!is(h))return o_begin(h,ps); q[0]=dcof(h); q[1]=0; h_gcr(h,(int4)(q+2)); return q[0]; }
static int4 __stdcall h_end(int4 h,int4 ps){ if(!is(h))return o_end(h,ps); dcback(h); return 1; }
static int4 __stdcall h_gwl(int4 h,int4 i){ Win *p; if(!is(h))return o_gwl(h,i); p=P(h); return i==-4?p->proc:i==-12?p->id:i==-16?p->st:i==-20?p->ex:i==-21?p->user:i==-8?p->parent:i>=0&&i<16?p->extra[i/4]:0; }
static int4 __stdcall h_swl(int4 h,int4 i,int4 v){ Win *p; int4 o; if(!is(h))return o_swl(h,i,v); p=P(h); o=h_gwl(h,i); if(i==-4)p->proc=v; else if(i==-12)p->id=v; else if(i==-16){ p->st=v; dirt(h); } else if(i==-20)p->ex=v; else if(i==-21)p->user=v; else if(i>=0&&i<16)p->extra[i/4]=v; return o; }
static int4 __stdcall h_settext(int4 h,int4 t){ return is(h)?send(h,0xc,0,t):o_settext(h,t); }
static int4 __stdcall h_text(int4 h,int4 t,int4 n){ static F3 o; if(is(h))return send(h,0xd,n,t); if(!o)o=(F3)kern("user32.dll","GetWindowTextA"); return o(h,t,n); }
static int4 __stdcall h_textlen(int4 h){ return is(h)?send(h,0xe,0,0):o_textlen(h); }
static int4 __stdcall h_getwin(int4 h,int4 w){ int4 c; if(!is(h))return o_getwin(h,w); if(w==5)return P(h)->child; if(w==2)return P(h)->next; if(w==4)return P(h)->owner; if(!P(h)->parent)return 0; c=P(P(h)->parent)->child; if(w==0)return c; if(w==1){ while(P(c)->next)c=P(c)->next; return c; } if(w==3){ if(c==h)return 0; while(P(c)->next!=h)c=P(c)->next; return c; } return 0; }
static int4 __stdcall h_getparent(int4 h){ return is(h)?P(h)->parent?P(h)->parent:P(h)->owner:o_getparent(h); }
static int4 __stdcall h_inval(int4 h,int4 r,int4 e){ if(!is(h))return o_inval(h,r,e); dirt(h); return 1; }
static int4 __stdcall h_redraw(int4 h,int4 r,int4 g,int4 f){ if(!is(h))return o_redraw(h,r,g,f); dirt(h); return 1; }
static int4 __stdcall h_update(int4 h){ if(!is(h))return o_update(h); paintall(); return 1; }
static int4 __stdcall h_totop(int4 h){ return is(h)?1:o_totop(h); } static int4 __stdcall h_fore(int4 h){ return is(h)?1:o_fore(h); }
static int4 __stdcall h_focus(int4 h){ int4 o=focus; if(is(h)){ setfocus(h); return o; } if(!h)return o_focus(h); return o_focus(h); }
static int4 sized(int4 h,int4 x,int4 y,int4 w,int4 ht,int4 move,int4 size){ Win *p=P(h);
  if(!p->parent&&p->id==224&&menutop&&is(menutop)){ Win *t=P(menutop),*l=P(t->child); p->ox=t->ox+t->W-6; if(p->ox+p->W>dlx_w)p->ox=t->ox-p->W+6; p->oy=t->oy+t->frame+(l->cur-l->top)*rowh(t->child)-p->H/2+10; if(p->oy+p->H>dlx_h)p->oy=dlx_h-p->H; if(p->oy<0)p->oy=0; p->dirty=1; return 1; }
  if(!p->parent&&WIZARD(p)&&move){ if(x>=FAR/2){ p->ox=x-FAR;p->oy=y-FAR; } else place(p); p->dirty=1; return 1; } if(p->parent){ if(move){p->x=x;p->y=y;} if(size){p->w=w; p->h=p->cls==COMBO&&ht>60?p->h:ht;} dirt(h); return 1; } if(size&&(w!=p->W||ht!=p->H)&&w>0&&ht>0){ p->W=w;p->H=ht; p->w=w-2*SIDE;p->h=ht-p->frame-BOT; place(p); picture(p); } p->dirty=1; return 1; }
static int4 __stdcall h_pos(int4 h,int4 a,int4 x,int4 y,int4 w,int4 ht,int4 f){ if(!is(h))return ((F7)o_pos)(h,is(a)?0:a,x,y,w,ht,f); sized(h,x,y,w,ht,!(f&2),!(f&1)); if(f&0x40)h_show(h,5); if(f&0x80)h_show(h,0); return 1; }
static int4 __stdcall h_move(int4 h,int4 x,int4 y,int4 w,int4 ht,int4 r){ return is(h)?sized(h,x,y,w,ht,1,1):((int4(__stdcall*)(int4,int4,int4,int4,int4,int4))o_move)(h,x,y,w,ht,r); }
/* moves a control (units of a dialog); h > 0: its new height */
void __cdecl dlx_dlg_shift(int4 d,int4 id,int4 dy,int4 h){ int4 c; if(!is(d)||!(c=item(d,id)))return; units(P(topof(d))->font); P(c)->y+=Y(dy); if(h>0)P(c)->h=Y(h); dirt(d); }
static int4 __stdcall h_mapdlg(int4 h,int4 r){ int4 *q=(int4*)r; if(!is(h))return o_mapdlg(h,r); units(P(topof(h))->font); q[0]=X(q[0]);q[2]=X(q[2]);q[1]=Y(q[1]);q[3]=Y(q[3]); return 1; }
static int4 __stdcall h_isdlg(int4 h,int4 m){ return is(h)?0:o_isdlg(h,m); }
static int4 __stdcall h_callproc(int4 p,int4 h,int4 m,int4 a,int4 b){ return is(h)&&p==(int4)ctl?ctl(h,m,a,b):is(h)?((F4)p)(h,m,a,b):o_callproc(p,h,m,a,b); }
static int4 __stdcall h_defproc(int4 h,int4 m,int4 a,int4 b){ return is(h)?ctl(h,m,a,b):o_defproc(h,m,a,b); }
static int4 __stdcall h_setcap(int4 h){ if(!is(h))return o_setcap(h); grab(h); return 0; } static int4 __stdcall h_relcap(void){ capture=0; return o_relcap(); } static int4 __stdcall h_getcap(void){ return capture&&is(capture)?capture:o_getcap(); }
static int4 __stdcall h_create(int4 xs,int4 cls,int4 t,int4 st,int4 x,int4 y,int4 w,int4 ht,int4 par,int4 id,int4 inst,int4 lp)
{ int4 h; Win *p; if(!is(par))return ((F12)o_create)(xs,cls,t,st,x,y,w,ht,par,id,inst,lp); if(!(h=newwin(par)))return 0; p=P(h); p->cls=(uint4)cls<0x10000?STATIC:!cmp((char*)cls,"button")?BUTTON:!cmp((char*)cls,"edit")?EDIT:!cmp((char*)cls,"listbox")?LISTBOX:!cmp((char*)cls,"combobox")?COMBO:STATIC; p->id=id;p->st=st;p->ex=xs;p->x=x;p->y=y;p->w=w;p->h=ht; if(p->cls==COMBO){ measure(h); p->h=high()+8; } if(p->cls==EDIT){ p->limit=30000; } if(p->cls==EDIT||p->cls==LISTBOX)p->st|=0x800000; settext(p,(char*)t); dirt(h); return h; }
#include "deluxe_file.h"
#include "deluxe_photo.h"
/* The Playscene Editor is a program part of its own (Editor.env): it gets the same answers as soon as it is loaded */
static int4 __stdcall e_track(int4 menu,int4 fl,int4 x,int4 y,int4 z,int4 owner,int4 rc){ int4 r; mainmenu=1; r=h_track(menu,fl,x,y,z,owner,rc); mainmenu=0; return r; }
static int4 __stdcall e_enum(int4 f,int4 v){ static F2 o; if(menutop)return 1; if(!o)o=(F2)kern("user32.dll","EnumWindows"); return o(f,v); }
static int4 pagenow(void){ int4 i; for(i=0;i<ntop;i++)if(WIZARD(P(tops[i])))return tops[i]; return 0; }
static int4 __stdcall e_open(int4 q){ extern int4 imp_open __asm__("__imp__GetOpenFileNameA"); int4 r=((F1)imp_open)(q),h=((int4*)q)[1],c,w=0,ht=0,b; h=topof(is(h)?h:pagenow()); extern int4 __cdecl dlx_thumb(char*,int4,int4,uint4,int4*,int4*);
  if(r&&is(h)&&P(h)->id==253&&(c=item(h,0x560))&&P(c)->cur==0&&P(c)->nrow==10){ b=dlx_thumb((char*)((int4*)q)[7],16,16,0,&w,&ht); if(b)((F1)IAT(0x5a70bc))(b); if(w&&w*3!=ht*4){ P(c)->cur=9; dirt(c); h_post(h,0x111,0x10560,c); } }     /* not 4:3: it fills the window from the start */
  return r; }
static int4 __stdcall e_msgbox(int4 h,int4 t,int4 c,int4 k){ return ((F4)IAT(0x5a7520))(h,t,c,k); }
static int4 editor_next;
void __cdecl dlx_dlg_editor(void)
{
  static const struct { const char *n; void *f; } T[]={{"SendMessageA",h_send},{"PostMessageA",h_post},{"GetDlgItem",h_getitem},{"SetDlgItemTextA",h_setitemtext},{"GetDlgItemTextA",h_getitemtext},{"SetDlgItemInt",h_setint},{"GetDlgItemInt",h_getint},{"CheckDlgButton",h_check},{"IsDlgButtonChecked",h_checked},{"SendDlgItemMessageA",h_senditem},{"EndDialog",h_enddlg},{"DestroyWindow",h_destroy},{"ShowWindow",h_show},{"GetClientRect",h_gcr},{"GetWindowRect",h_gwr},{"ClientToScreen",h_c2s},{"ScreenToClient",h_s2c},{"BeginPaint",h_begin},{"EndPaint",h_end},{"GetWindowLongA",h_gwl},{"SetWindowLongA",h_swl},{"SetWindowTextA",h_settext},{"GetWindowTextA",h_text},{"GetParent",h_getparent},{"InvalidateRect",h_inval},{"SetFocus",h_focus},{"TrackPopupMenu",e_track},{"SetWindowPos",h_pos},{"MoveWindow",h_move},{"CallWindowProcA",h_callproc},{"ReleaseCapture",h_relcap},{"GetCapture",h_getcap},{"DialogBoxParamA",h_box},{"CreateDialogParamA",h_make},{"EnumWindows",e_enum},{"MessageBoxA",e_msgbox},{"GetOpenFileNameA",e_open}};
  static int4 done; int4 b=((F1)IAT(0x5a70d8))((int4)"Editor.env"),nt,was,i,n=0; int4 *d; if(!b){ done=0; return; } if(b==done)return; done=b; nt=b+*(int4*)(b+0x3c); if(!*(int4*)(nt+0x80))return;
  for(d=(int4*)(b+*(int4*)(nt+0x80));d[3];d+=5){ int4 *na=(int4*)(b+(d[0]?d[0]:d[4])),*ad=(int4*)(b+d[4]); if(!begins((char*)(b+d[3]),"user32")&&!begins((char*)(b+d[3]),"comdlg32"))continue;
    for(;*na;na++,ad++){ if(*na<0)continue; for(i=0;i<(int4)(sizeof(T)/sizeof(T[0]));i++)if(!cmp((char*)(b+*na+2),T[i].n)){ if(((F4)kern("kernel32.dll","VirtualProtect"))((int4)ad,4,4,(int4)&was)){ *ad=(int4)T[i].f; ((F4)kern("kernel32.dll","VirtualProtect"))((int4)ad,4,was,(int4)&was); n++; } break; } } }
  { extern int4 dlx_editor_base; extern int4 __thiscall dlx_fill_size(int4*,int4*,int2); extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1); int4 *slot=(int4*)(b+0x1d16c); static const uint1 code[6]={0xff,0x15};      /* our own picture placement (deluxe_wide.c), only in the editor it was made for */
    if(*(uint2*)(b+0xf526)==*(uint2*)code&&*(int4*)(b+0xf528)==(int4)slot){ dlx_editor_base=b; ((F4)kern("kernel32.dll","VirtualProtect"))((int4)slot,4,4,(int4)&was); editor_next=*slot; *slot=(int4)dlx_fill_size; ((F4)kern("kernel32.dll","VirtualProtect"))((int4)slot,4,was,(int4)&was); } }
  dlx_note("editor",n);
}
static F1 o_loadlib; static F3 o_loadlibx; static int4 __stdcall h_loadlib(int4 n){ int4 r=o_loadlib(n); dlx_dlg_editor(); return r; }
static int4 __stdcall h_loadlibx(int4 n,int4 f,int4 k){ int4 r=o_loadlibx(n,f,k); if(!(k&2))dlx_dlg_editor(); return r; }
/* for parts of Deluxe that ask Windows by name */
int4 __cdecl dlx_user(const char *n){ static const struct { const char *n; void *f; } T[]={{"CreateWindowExA",h_create},{"GetWindowLongA",h_gwl},{"GetWindowTextA",h_text},{"MapDialogRect",h_mapdlg},{"ShowWindow",h_show},{"IsWindowEnabled",h_isen},{"IsWindowVisible",h_isvis},{"GetWindowDC",h_wdc}}; uint4 i; for(i=0;i<sizeof(T)/sizeof(T[0]);i++)if(!cmp(T[i].n,n))return (int4)T[i].f; return kern("user32.dll",n); }
int4 __cdecl dlx_dlg_frame(int4 h){ return is(h)?TITLED(P(h))?1:2:0; }
void __cdecl dlx_dlg_init(void)                                        /* the last one to take the functions over */
{
#define TAKE(a,o,h) o=(void*)IAT(a); IAT(a)=(int4)h
  TAKE(0x5a7568,o_send,h_send); TAKE(0x5a755c,o_post,h_post); TAKE(0x5a75e0,o_getitem,h_getitem); TAKE(0x5a75d4,o_setitemtext,h_setitemtext); TAKE(0x5a7490,o_getitemtext,h_getitemtext); TAKE(0x5a74fc,o_setint,h_setint); TAKE(0x5a74c0,o_getint,h_getint);
  TAKE(0x5a75d0,o_check,h_check); TAKE(0x5a75b8,o_checked,h_checked); TAKE(0x5a7494,o_senditem,h_senditem); TAKE(0x5a75cc,o_enddlg,h_enddlg); TAKE(0x5a7574,o_destroy,h_destroy); TAKE(0x5a75e4,o_show,h_show); TAKE(0x5a748c,o_enable,h_enable); TAKE(0x5a753c,o_isvis,h_isvis); TAKE(0x5a756c,o_iswin,h_iswin);
  TAKE(0x5a75f4,o_gcr,h_gcr); TAKE(0x5a75bc,o_gwr,h_gwr); TAKE(0x5a7554,o_c2s,h_c2s); TAKE(0x5a75c0,o_s2c,h_s2c); TAKE(0x5a75f8,o_getdc,h_getdc); TAKE(0x5a7600,o_relw,h_reldc); TAKE(0x5a752c,o_begin,h_begin); TAKE(0x5a7530,o_end,h_end); TAKE(0x5a75fc,o_gwl,h_gwl); TAKE(0x5a7484,o_swl,h_swl);
  TAKE(0x5a75d8,o_settext,h_settext); TAKE(0x5a74dc,o_textlen,h_textlen); TAKE(0x5a74f0,o_getwin,h_getwin); TAKE(0x5a74ac,o_getparent,h_getparent); TAKE(0x5a75c8,o_inval,h_inval); TAKE(0x5a74ec,o_redraw,h_redraw); TAKE(0x5a7598,o_update,h_update); TAKE(0x5a759c,o_totop,h_totop); TAKE(0x5a7564,o_fore,h_fore); TAKE(0x5a7610,o_focus,h_focus);
  TAKE(0x5a750c,o_track,h_track); TAKE(0x5a75dc,o_pos,h_pos); TAKE(0x5a7468,o_move,h_move); TAKE(0x5a7604,o_mapdlg,h_mapdlg); TAKE(0x5a75a8,o_isdlg,h_isdlg); TAKE(0x5a7498,o_callproc,h_callproc); TAKE(0x5a7528,o_defproc,h_defproc); TAKE(0x5a7540,o_setcap,h_setcap); TAKE(0x5a7544,o_relcap,h_relcap); TAKE(0x5a7514,o_getcap,h_getcap); TAKE(0x5a7508,o_create,h_create);
  TAKE(0x5a75b4,o_boxp,h_box); TAKE(0x5a74bc,o_make,h_make); TAKE(0x5a7108,o_loadlib,h_loadlib); TAKE(0x5a7104,o_loadlibx,h_loadlibx); o_savefile=(F1)imp_save; imp_save=IAT(0x5a7630)=(int4)h_savefile;
}
