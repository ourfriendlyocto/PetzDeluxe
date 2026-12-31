#include "petz.h"
/* PETZ DELUXE - what the phone's home screen shows (port/): how every pet is doing and a picture of it.
   Phone\Widget\petz.txt has a line for each pet, <number>.pic its picture (width, height, dots); the phone's own program reads them (Widgets.java).
   Nothing of this happens on a PC. */
#define IAT(a) (*(int4*)A(a))
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
#define PINFO(i) (*(int4**)(*(int4*)A(0x66aa10)+(i)*0x10+0xc))
typedef int4 (__stdcall *F0)(void); typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4);
extern int4 dlx_phone; extern int4 __cdecl Get_ShlGlobals(void),sub_463ff0(int4),dlx_pet_row(int4,int4*,char**,int4*),dlx_ask_at(int4,const void*),dlx_png(const char*,const uint4*,int4,int4,int4),dlx_ui_open(void),dlx_dlg_open(void),dlx_pet_sprite(int4),dlx_petz_count(void),PetzInfo__GetBreedText(int4);
extern int4 __cdecl dlx_look_open(int4); extern void __cdecl dlx_look_drop(void); extern int4 __cdecl dlx_look_draw(uint4*,int4,int4,int4,uint4);
#define SPR(...) ((int4(__cdecl*)(int4,...))IAT(0x5a7324))(__VA_ARGS__)
static int4 K(const char *n){ return ((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)n); }
enum { PW_=256,PH_=224,HAVE=256 };
static uint4 key(const char *s){ uint4 h=2166136261u; for(;*s;s++)h=(h^(uint1)*s)*16777619u; return h; }
static void place(char *o,const char *n){ SPR((int4)o,(int4)"%s\\Phone",Get_ShlGlobals()+0x38); ((F2)K("CreateDirectoryA"))((int4)o,0); SPR((int4)o,(int4)"%s\\Phone\\Widget",Get_ShlGlobals()+0x38); ((F2)K("CreateDirectoryA"))((int4)o,0); SPR((int4)o,(int4)"%s\\Phone\\Widget\\%s",Get_ShlGlobals()+0x38,(int4)n); }
/* its picture, drawn twice as big and made smaller; everything around it is see-through */
static int4 picture(int4 i,const char *name)
{
  static uint4 *big,*px; char f[400],n[20]; if(!big){ big=(uint4*)sub_463ff0(PW_*PH_*16); px=(uint4*)sub_463ff0(PW_*PH_*4+16); if(!big||!px){ big=0; return 0; } }
  { extern int4 dlx_look_saved; int4 ok; dlx_look_drop(); dlx_look_saved=1; ok=dlx_look_open(i)&&dlx_look_draw(big,PW_*2,PH_*2,-28&255,0x1000000); dlx_look_drop(); dlx_look_saved=0; if(!ok)return 0; }
  { int4 q[4]={(int4)big,PW_,PH_,(int4)(px+2)},f_,w; extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); if(!dlx_native(26,q,0,0,0))return 0; px[0]=PW_;px[1]=PH_;
    SPR((int4)n,(int4)"%08x.pic",key(name)); place(f,n); f_=((F7)K("CreateFileA"))((int4)f,0x40000000,0,0,2,0x80,0); if(f_==-1)return 0; ((F5)K("WriteFile"))(f_,(int4)px,PW_*PH_*4+8,(int4)&w,0); ((F1)K("CloseHandle"))(f_); return w==PW_*PH_*4+8; }
}
static int4 level(int4 *in,int4 k){ int4 b=in[0x9b0/4]+k*0x2c,v=((int4(__thiscall*)(int4))VT(b,0xc))(b); return v<0?0:v>100?100:v; }
/* how all of them are doing.  Tab between: number, name, breed, food, energy, feels alone, sick, fleas, seconds since somebody played with it, is out */
void __cdecl dlx_widget_write(void)
{
  static char t[20000]; char *d=t,f[400],g[400]; int4 i,k,id,off,w,h,now=((int4(__cdecl*)(int4))IAT(0x5a740c))(0); char *nm; if(!dlx_phone)return;
  for(i=0;(k=dlx_pet_row(i,&id,&nm,&off))&&d<t+sizeof t-400;i++){ int4 *in=PINFO(i),ago; if(k<0||off||!in||!in[0x9b0/4])continue; ago=in[0x30/4]>0&&now>in[0x30/4]?now-in[0x30/4]:0;
    d+=SPR((int4)d,(int4)"%08x\t%.60s\t%.60s\t%d\t%d\t%d\t%d\t%d\t%d\t%d\n",key(nm),(int4)nm,PetzInfo__GetBreedText(i),level(in,1),level(in,0),level(in,7),level(in,3),level(in,5),ago,dlx_pet_sprite(id)!=0); }
  place(f,"petz.txt"); place(g,"petz.new"); h=((F7)K("CreateFileA"))((int4)g,0x40000000,0,0,2,0x80,0); if(h==-1)return; ((F5)K("WriteFile"))(h,(int4)t,d-t,(int4)&w,0); ((F1)K("CloseHandle"))(h);
  if(((F3)K("MoveFileExA"))((int4)g,(int4)f,1|8))dlx_ask_at(10,f);
}
/* now and then, when nobody is busy with a window: one picture that is missing, or a fresh one of somebody who is out */
void __cdecl dlx_widget_tick(void)
{
  static struct { uint4 k; int4 at; } had[HAVE]; static int4 last; int4 t=((F0)K("GetTickCount"))(),i,j,k,id,off,best=-1,bw=0; char *nm,*bn=0,f[400],n[20]; if(!dlx_phone)return; if(!last){ last=t; return; }
  if(t-last<15000||dlx_ui_open()||dlx_dlg_open()||*(int4*)(Get_ShlGlobals()+0x550)||*(int4*)A(0x66a094))return; last=t;
  for(i=0;(k=dlx_pet_row(i,&id,&nm,&off));i++){ uint4 q; int4 w,out; if(k<0||off)continue; q=key(nm); out=dlx_pet_sprite(id)!=0; for(j=0;j<HAVE&&had[j].k&&had[j].k!=q;j++); if(j==HAVE)continue;
    if(!had[j].k){ SPR((int4)n,(int4)"%08x.pic",q); place(f,n); had[j].k=q; had[j].at=((F1)K("GetFileAttributesA"))((int4)f)!=-1?t-600000:0; }
    w=!had[j].at?100:out&&t-had[j].at>1500000?1:0; if(w&&!had[j].at&&out)w++; if(w>bw){ bw=w;best=i;bn=nm; } }
  if(best<0)return; for(j=0;had[j].k!=key(bn);j++); had[j].at=t|1; if(picture(best,bn))dlx_widget_write();
}
