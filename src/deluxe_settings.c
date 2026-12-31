#include "petz.h"
/* PETZ DELUXE - the parts of the Settings window (dialog 128) that came from the old menu bar, and the window options */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4); typedef int4 (__stdcall *F4)(int4,int4,int4,int4);
extern int4 dlx_maxfull; extern void __cdecl dlx_setmaxfull(int4); extern void __cdecl dlx_fullscreen(void); extern int4 __cdecl dlx_isfull(void); extern int4 __cdecl dlx_on(void);
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl Get_g_Case(int4 *ret);
#define MAXFULL 28700
#define FULLNOW 28701
#define NAMES 28702
extern int4 dlx_names; extern void __cdecl dlx_setnames(int4);
#define COLS 28703   /* -, + and the number */
/* Desktop Mode: 28710-28712 where petz walk, 28713 Edit Layouts, 28714 -, 28715 +, 28716 the size, 28717 door, 28718 on top.  Frame Rate: 28720 -, 28721 +, 28722 the rate, 28723 show it */
extern int4 dlx_lay,dlx_desk_pct,dlx_desk_top,dlx_desk_door,dlx_showfps; extern void __cdecl dlx_desk_load(void); extern void __cdecl dlx_desk_set(int4,int4,int4); extern void __cdecl dlx_desk_showdoor(int4);
extern int4 __cdecl dlx_rate(void); extern int4 __cdecl dlx_ratecount(void); extern const char *__cdecl dlx_ratename(int4); extern void __cdecl dlx_setrate(int4,int4);
int4 dlx_settings_open;
static int4 wpct,wrate;
static void showpct(int4 w){char t[8];int4 i=0;if(wpct>99)t[i++]='0'+wpct/100;t[i++]='0'+wpct/10%10;t[i++]='0'+wpct%10;t[i++]='%';t[i]=0;((F3)IAT(0x5a75d4))(w,28716,(int4)t);}
extern int4 __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4); extern int4 __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
static int4 cols,wcols;                                      /* columns of shelf in the big case: now in use, chosen in the window */
static int4 readcols(void){int4 v=5;CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Columns",&v,4,3,false);return v<3?3:v>10?10:v;}
int4 __cdecl dlx_cols(void){if(!cols)cols=readcols();return cols;}
static void showcols(int4 w){char t[4]={wcols>9?'1':'0'+wcols,wcols>9?'0':0,0,0};((F3)IAT(0x5a75d4))(w,COLS+2,(int4)t);}
static void enable(int4 w,int4 id,int4 on){int4 c=((F2)IAT(0x5a75e0))(w,id);if(c)((F2)IAT(0x5a748c))(c,on);}
int4 __cdecl dlx_settings(int4 w,int4 msg,int4 wp)           /* 1 = done */
{
  int4 id=wp&0xffff,m;
  extern int dlx_settings_tabs(int,int,int);
  if(msg==0x110)dlx_settings_open=w;
  if(dlx_settings_tabs(w,msg,id))return 1;
  if((msg==2||msg==0x82) && w==dlx_settings_open)dlx_settings_open=0;
  if(msg==0x110){                                            /* the window opens */
    int4 *area=*(int4**)A(0x66a820); int4 clean=area?(char)((int4(__thiscall*)(int4*))*(int4*)(*area+0xdc))(area):0;
    ((F3)IAT(0x5a75d0))(w,MAXFULL,dlx_maxfull!=0); ((F3)IAT(0x5a75d0))(w,NAMES,dlx_names!=0);
    { extern void dlx_full_label(char*,int); static char label[60]; dlx_full_label(label,dlx_isfull()); ((F3)IAT(0x5a75d4))(w,FULLNOW,(int4)label); }
    wcols=readcols(); showcols(w);
    enable(w,20014,clean!=0); enable(w,FULLNOW,dlx_on());
    dlx_desk_load(); wpct=dlx_desk_pct; showpct(w); wrate=dlx_rate(); ((F3)IAT(0x5a75d4))(w,28722,(int4)dlx_ratename(wrate));
    for(m=0;m<3;m++)((F3)IAT(0x5a75d0))(w,28710+m,m==dlx_lay); ((F3)IAT(0x5a75d0))(w,28717,dlx_desk_door!=0); ((F3)IAT(0x5a75d0))(w,28718,dlx_desk_top!=0); ((F3)IAT(0x5a75d0))(w,28723,dlx_showfps!=0); { extern int4 __cdecl dlx_areas_on(void); ((F3)IAT(0x5a75d0))(w,28724,dlx_areas_on()!=0); }
    return 0;
  }
  if(msg!=0x111)return 0;
  if(id==28714||id==28715){ wpct+=id==28714?-25:25; if(wpct<50)wpct=50; if(wpct>300)wpct=300; showpct(w); return 1; }
  if(id==28720||id==28721){ wrate+=id==28720?-1:1; if(wrate<0)wrate=0; if(wrate>=dlx_ratecount())wrate=dlx_ratecount()-1; ((F3)IAT(0x5a75d4))(w,28722,(int4)dlx_ratename(wrate)); return 1; }
  if(id==28713){ ((F3)IAT(0x5a75d0))(w,28710,0);((F3)IAT(0x5a75d0))(w,28711,0);((F3)IAT(0x5a75d0))(w,28712,1); m=*(int4*)(Get_ShlGlobals()+0x540); ((F4)IAT(0x5a7568))(w,0x111,1,0); ((F4)IAT(0x5a755c))(m,0xBF11,0,0); return 1; }
  if(id==COLS||id==COLS+1){ wcols+=id==COLS?-1:1; if(wcols<3)wcols=3; if(wcols>10)wcols=10; showcols(w); return 1; }
  if(id==FULLNOW||id==20001||id==20003||id==20012||id==20014||id==20025||(id>=20036&&id<=20039)||id==20114){
    /* keep what was changed, close, then do it - as if chosen in the old menu */
    m=*(int4*)(Get_ShlGlobals()+0x540);
    ((F4)IAT(0x5a7568))(w,0x111,1,0);
    ((F4)IAT(0x5a755c))(m,id==FULLNOW?0xBF12:0x111,id==FULLNOW?0:id,0);
    return 1;
  }
  return 0;
}
void __cdecl dlx_settings_ok(int4 w){ F2 on=(F2)IAT(0x5a75b8); int4 lay=on(w,28711)==1?1:on(w,28712)==1?2:0,top=on(w,28718)==1,door=on(w,28717)==1,fps=on(w,28723)==1;
  { extern int4 __cdecl dlx_areas_on(void); extern void __cdecl dlx_areas_set(int4); int4 v=on(w,28724)==1; if(v!=(dlx_areas_on()!=0))dlx_areas_set(v); }
  if(lay!=dlx_lay||wpct&&wpct!=dlx_desk_pct||top!=(dlx_desk_top!=0))dlx_desk_set(lay,wpct,top); if(door!=(dlx_desk_door!=0))dlx_desk_showdoor(door); if(wrate!=dlx_rate()||fps!=(dlx_showfps!=0))dlx_setrate(wrate,fps); {int4 v=((F2)IAT(0x5a75b8))(w,MAXFULL)==1;if(v!=dlx_maxfull)dlx_setmaxfull(v); v=((F2)IAT(0x5a75b8))(w,NAMES)==1; if(v!=dlx_names)dlx_setnames(v); if(wcols&&wcols!=readcols())CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Columns",&wcols,4,3);}}
/* A profile uses a modal Windows message loop. Run the usual timer
   once for each elapsed tick, leaving shell commands locked. */
extern int4 __cdecl Get_DlgGlobals(void);
void dlx_profile_clock(int4 w,int4 msg,int4 param){
  static int owner,busy;
  if(msg==0x110&&!owner&&dlx_settings_open==-1)owner=w;
  if(owner!=w||!w)return;
  if(msg==2||msg==0x82){owner=0;return;}
  if(msg!=0x113||param!=0x3eb||busy)return;
  int4 *dialogs=(int4*)Get_DlgGlobals();
  int4 *g=(int4*)Get_ShlGlobals();
  if(!dialogs||dialogs[13]!=1||g[0x154]!=1)return;
  busy=1;
  dialogs[13]--;g[0x154]--;
  ((F4)IAT(0x5a7568))(g[0x151],0x113,0x3eb,0);
  g[0x154]++;dialogs[13]++;
  busy=0;
}
/* Deluxe weather preferences. Resolve the location off the game thread.
   Hand the simulation a weather code only, never a response pointer. */
#include "pond.h"
#define IMPORT24(a) (*(int4*)A(a))
typedef int (__stdcall *Fn1)(int);
typedef int (__stdcall *Fn2)(int,int);
typedef int (__stdcall *Fn3)(int,int,int);
typedef int (__stdcall *Fn4)(int,int,int,int);
typedef int (__stdcall *Fn5)(int,int,int,int,int);
typedef int (__stdcall *Fn6)(int,int,int,int,int,int);
typedef int (__stdcall *Fn12)(int,int,int,int,int,int,int,int,int,int,int,int);
extern int4 __thiscall CDataFile__SetInstData(int4*,char*,void*,uint4,uint4);
extern int4 __thiscall CDataFile__GetInstData(int4*,char*,void*,uint4,uint4,bool);
static int proc(char *dll,char *api){
  int m=((Fn1)IMPORT24(0x5a70d8))((int)dll);
  return m?((Fn2)IMPORT24(0x5a7114))(m,(int)api):0;
}
extern int __cdecl dlx_user(const char*);
#define USER24(fn) dlx_user(fn)
/* what a key can do; the two item keys are held down while clicking */
enum {K_INV,K_FISH,K_PHOTO,K_PETZ,K_GOTO,K_CASE,K_CLEAN,K_NAMES,K_DESK,K_SET,K_FULL,K_LEAVE,K_LAYOUT,K_AWARD,KEYS_N};
static struct {char zip[8];int live,key[16],dup,rem;} prefs={{49,52,52,54,56,0},0,{0x77,0x76,0x75,0x71,0x72,0x73,0x74,0x78,0,0x79,0x7a,0x1b,0x7b,0x70,0,2},2,1};
static const char *const KNAMES[]={"Inventory","Fish Catalogue","Take a Photo","Petz List","Go To List","Fold the Case","Clean Up","Name Tags","Go to Desktop","Settings","Full Screen","Leave Full Scr.","Item Layouts","Achievements"};
static const struct{unsigned char vk;char name[12];} VK[]={{0,"None"},{0x70,"F1"},{0x71,"F2"},{0x72,"F3"},{0x73,"F4"},{0x74,"F5"},{0x75,"F6"},{0x76,"F7"},{0x77,"F8"},{0x78,"F9"},{0x79,"F10"},{0x7a,"F11"},{0x7b,"F12"},
  {0x1b,"Esc"},{9,"Tab"},{13,"Enter"},{8,"Backspace"},{0x20,"Space"},{0x2d,"Insert"},{0x2e,"Delete"},{0x24,"Home"},{0x23,"End"},{0x21,"Page Up"},{0x22,"Page Down"},{0x25,"Left"},{0x26,"Up"},{0x27,"Right"},{0x28,"Down"},{0x13,"Pause"},
  {0xc0,"`"},{0xbd,"-"},{0xbb,"="},{0xdb,"["},{0xdd,"]"},{0xdc,"\\"},{0xba,";"},{0xde,"'"},{0xbc,","},{0xbe,"."},{0xbf,"/"},
  {0x60,"Num 0"},{0x61,"Num 1"},{0x62,"Num 2"},{0x63,"Num 3"},{0x64,"Num 4"},{0x65,"Num 5"},{0x66,"Num 6"},{0x67,"Num 7"},{0x68,"Num 8"},{0x69,"Num 9"},{0x6a,"Num *"},{0x6b,"Num +"},{0x6d,"Num -"},{0x6e,"Num ."},{0x6f,"Num /"}};
#define NVK (int)(sizeof(VK)/sizeof(*VK))
#define NKEYS (NVK+36)
static int vkof(int i){return i<NVK?VK[i].vk:i<NVK+26?'A'+i-NVK:'0'+i-NVK-26;}
static int ofvk(int vk){for(int i=0;i<NKEYS;i++)if(vkof(i)==vk)return i;return 0;}
static void keyname(int i,char *t){ if(i<NVK){int k=0;for(;VK[i].name[k];k++)t[k]=VK[i].name[k];t[k]=0;}else{t[0]=vkof(i);t[1]=0;} }
static const char *const MODS[]={"None","Ctrl","Alt","Shift"}; static const unsigned char MODBIT[]={0,2,4,1};      /* 1 shift, 2 ctrl, 4 alt */
static int loaded;
static int parent;
static volatile int working,pendingSky,token;
static int nextUpdate,job;
static char queryZip[8];
static int millis24(void){return ((int(__stdcall*)(void))IMPORT24(0x5a71f4))();}
static void readPrefs(void){
  if(loaded)return;
  if(!CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Keys 2",&prefs,sizeof(prefs),3,false)){
    struct{char zip[8];int live,inv,pond,river;} old={{0}};                 /* from build 26-28 */
    if(CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Keys and Weather",&old,sizeof(old),3,false)&&old.zip[0]){ for(int i=0;i<8;i++)prefs.zip[i]=old.zip[i]; prefs.live=old.live; if(old.inv>=0x70&&old.inv<=0x7b&&old.inv!=prefs.key[K_INV]){for(int i=1;i<KEYS_N;i++)if(prefs.key[i]==old.inv)prefs.key[i]=prefs.key[K_INV];prefs.key[K_INV]=old.inv;} }
  }
  prefs.zip[5]=0;
  if(prefs.key[15]<2){ int i; for(i=0;i<K_AWARD;i++)if(prefs.key[i]==0x70)break; prefs.key[K_AWARD]=i<K_AWARD?0:0x70; if(prefs.key[15])prefs.key[15]=2; }
  if(!prefs.key[15]){ int i; prefs.key[15]=2; for(i=0;i<K_LAYOUT;i++)if(prefs.key[i]==0x7b)break; prefs.key[K_LAYOUT]=i<K_LAYOUT?0:0x7b; }   /* saved before build 39 */
  for(int i=0;i<5;i++)if(prefs.zip[i]<'0'||prefs.zip[i]>'9')prefs.live=0;
  loaded=1;
}
static int getJSON(int lib,char *url,char *out,int cap){
  Fn5 start=(Fn5)((Fn2)IMPORT24(0x5a7114))(lib,(int)"InternetOpenA");
  Fn6 connect=(Fn6)((Fn2)IMPORT24(0x5a7114))(lib,(int)"InternetOpenUrlA");
  Fn4 read=(Fn4)((Fn2)IMPORT24(0x5a7114))(lib,(int)"InternetReadFile");
  Fn1 close=(Fn1)((Fn2)IMPORT24(0x5a7114))(lib,(int)"InternetCloseHandle");
  Fn4 set=(Fn4)((Fn2)IMPORT24(0x5a7114))(lib,(int)"InternetSetOptionA");
  if(!start||!connect||!read||!close)return 0;
  int net=start((int)"PetzDeluxeWeather/1.0",0,0,0,0);
  if(!net)return 0;
  int limit=7000;
  if(set){set(net,2,(int)&limit,4);set(net,6,(int)&limit,4);}
  int h=connect(net,(int)url,0,0,0x84880200,0);
  int pos=0,n;
  if(h){
    while(pos<cap-1&&read(h,(int)(out+pos),cap-1-pos,(int)&n)&&n>0)pos+=n;
    close(h);
  }
  close(net);out[pos]=0;
  return pos>0;
}
static int value24(char *s,char *key,char *out){
  for(;*s;s++){
    int i=0;while(key[i]&&key[i]==s[i])i++;
    if(key[i])continue;
    while(s[i]==' '||s[i]==':'||s[i]==34)i++;
    int n=0;
    while(n<14&&((s[i]>='0'&&s[i]<='9')||s[i]=='.'||s[i]=='-'))out[n++]=s[i++];
    out[n]=0;if(n)return 1;
  }
  return 0;
}
static int __stdcall forecast24(int unused){
  int mod=((Fn1)IMPORT24(0x5a70d8))((int)"wininet.dll");
  int acquired=0;
  if(!mod){
    Fn1 load=(Fn1)proc("kernel32.dll","LoadLibraryA");
    if(load)mod=load((int)"wininet.dll");
    acquired=mod!=0;
  }
  char url[300],body[4096],latitude[16]="43.2832",longitude[16]="-77.8148",code[16];
  int sky=0;
  if(!mod)goto finish;
  if(queryZip[0]!=49||queryZip[1]!=52||queryZip[2]!=52||queryZip[3]!=54||queryZip[4]!=56){
    ((int(__cdecl*)(char*,char*,char*))IMPORT24(0x5a7324))(url,"https://api.zippopotam.us/us/%s",queryZip);
    if(!getJSON(mod,url,body,sizeof(body))||!value24(body,"latitude",latitude)||!value24(body,"longitude",longitude))goto finish;
  }
  ((int(__cdecl*)(char*,char*,char*,char*))IMPORT24(0x5a7324))(url,"https://api.open-meteo.com/v1/forecast?latitude=%s&longitude=%s&current=weather_code",latitude,longitude);
  if(getJSON(mod,url,body,sizeof(body))&&value24(body,"weather_code",code)){
    int c=0;
    for(int i=0;code[i]>='0'&&code[i]<='9';i++)c=c*10+code[i]-'0';
    sky=c>=95?STORM:c>=85?SNOW:c>=80?RAIN:c>=71?SNOW:c>=51?RAIN:c>=2?CLOUD:SUN;
  }
finish:
  if(acquired)((Fn1)IMPORT24(0x5a7118))(mod);
  if(job==token)pendingSky=sky;
  working=0;
  return 0;
}
int4 dlx_weather_live(void){ readPrefs(); return prefs.live; }
void dlx_local_forecast(void){
  readPrefs();
  if(!prefs.live)return;
  if(pendingSky){dlx_pond_sky=pendingSky;pendingSky=0;}
  int now=millis24();
  if(working||(nextUpdate && now-nextUpdate<0))return;
  nextUpdate=now+15*60*1000;
  for(int i=0;i<6;i++)queryZip[i]=prefs.zip[i];
  int handle=0,tid=0;job=token;working=1;
  Fn6 spawn=(Fn6)proc("kernel32.dll","CreateThread");
  if(spawn)handle=spawn(0,131072,(int)forecast24,0,0,(int)&tid);
  if(handle)((Fn1)IMPORT24(0x5a71dc))(handle);else working=0;
}
void dlx_manual_sky(void){
  readPrefs();prefs.live=0;token++;pendingSky=0;
  CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Keys 2",&prefs,sizeof(prefs),3);
}
static int4 *mycase(void){ return *(int4**)A(0x66ab54); }
int dlx_hotkey(int key){
  extern void __cdecl dlx_inv_open(void); extern void __cdecl dlx_inv_fish(void); extern void __cdecl dlx_cog_click(void); extern int4 __cdecl dlx_petmenu(int4,int4); extern int4 dlx_desk;
  extern void __thiscall PetzApp_CommandList__Push(int4*,int4*); extern void __thiscall Oberon__PickArea(int4*,int4,int4); extern void __thiscall Sprite_Case__SetSize(int4*,int4);
  readPrefs(); int a=-1; for(int i=0;i<KEYS_N;i++)if(prefs.key[i]&&prefs.key[i]==key){a=i;break;}
  if(a<0||a==K_LEAVE&&!dlx_isfull())return 0;
  int w=*(int4*)(Get_ShlGlobals()+0x540); int4 *c=mycase(); Fn4 post=(Fn4)IMPORT24(0x5a755c);
  if(dlx_desk&&a!=K_NAMES&&a!=K_SET)return 0;
  switch(a){
  case K_INV: dlx_inv_open(); break;
  case K_FISH: dlx_inv_fish(); break;
  case K_PHOTO: { int4 q[5]={5}; PetzApp_CommandList__Push((int4*)A(0x6587e0),q); } break;
  case K_PETZ: if(c)dlx_petmenu(c[0xd0c+0x213]+4,c[0xd0c+0x212]-8); break;
  case K_GOTO: if(c)Oberon__PickArea((int4*)A(0x66a810),c[0xd0c+0x21f],c[0xd0c+0x21e]); break;
  case K_CASE: if(c)Sprite_Case__SetSize(c,c[0xf18]==2?0:2); break;
  case K_CLEAN: post(w,0x111,20014,0); break;
  case K_NAMES: dlx_setnames(!dlx_names); break;
  case K_DESK: post(w,0x111,0x2b0b,0); break;
  case K_SET: dlx_cog_click(); break;
  case K_FULL: case K_LEAVE: dlx_fullscreen(); break;
  case K_AWARD: { extern void __cdecl dlx_inv_awards(void); dlx_inv_awards(); } break;
  case K_LAYOUT: { extern int4 __cdecl dlx_laymenu(int4,int4); if(c)dlx_laymenu(c[0xd0c+0x213]+4,c[0xd0c+0x212]-8); } break;
  }
  return 1;
}
int dlx_key_for(int what){readPrefs();return prefs.key[what];}
/* which item key is held: 1 = remove, 2 = duplicate; wp of the click brings Shift (4) and Ctrl (8) */
int dlx_click_mods(int wp){
  readPrefs(); int m=(wp&4?1:0)|(wp&8?2:0)|(((Fn1)IMPORT24(0x5a7584))(0x12)&0x8000?4:0); return (prefs.rem&&m==MODBIT[prefs.rem&3]?1:0)|(prefs.dup&&m==MODBIT[prefs.dup&3]?2:0);
}
void dlx_full_label(char *t,int full){ char k[14]; readPrefs(); keyname(ofvk(prefs.key[full&&prefs.key[K_LEAVE]?K_LEAVE:K_FULL]),k); const char *a=full?"Leave &Full Screen (":"&Full Screen ("; while(*a)*t++=*a++; for(int i=0;k[i];i++)*t++=k[i]; *t++=')';*t=0; }
static int child24(int w,int id){return ((Fn2)IMPORT24(0x5a75e0))(w,id);}
static int tab24(int w,char *cls,char *label,int flags,int x,int y,int width,int height,int id){
  Fn12 add=(Fn12)USER24("CreateWindowExA");
  int h=add(0,(int)cls,(int)label,0x50000000|flags,x,y,width,height,w,id,((Fn1)IMPORT24(0x5a70d8))(0),0);
  if(h)((Fn4)IMPORT24(0x5a7568))(h,0x30,((Fn4)IMPORT24(0x5a7568))(w,0x31,0,0),1);
  return h;
}
#include "deluxe_tabs.h"
/* The pages: 28900-28906 are the buttons on the left, TABOF tells what stands on which page (0 General, 1 Display, 2 Scenes,
   3 Guest Petz, 4 Sound & Photos, 5 Desktop Mode, 6 Hotkeys).  28800 + k = a guest: its picture and its switch (deluxe_skin.c). */
#define PAGES 7
#define GUESTS 18
static int page; static unsigned char was[600];
/* what has no meaning without Windows is not shown there (port/): the start with Windows, old games on this PC, the window, the screen saver, the graphics card, live weather, the desktop, keys.
   The two photo choices are in the photo window now. */
extern int4 dlx_port,dlx_phone,dlx_case_pct; extern void __cdecl dlx_dlg_shift(int4,int4,int4,int4);
static int gone(int id){ static const short N[]={1023,29120,20036,20037,20038,20039,29142,28700,28701,29134,20001,20012,29145,1027,28726,28727,28728,28729,28742,28741,28951,28952,28953,0}; int i; if(id==1018||id==1026||id==29119)return 1; if(dlx_port)for(i=0;N[i];i++)if(N[i]==id)return 1; if(id==28744)return dlx_phone; return !dlx_phone&&dlx_port&&(id==28737||id==28738); }
static int pageOf(int id){ if(gone(id))return 99; if(id>=28800&&id<28880)return 3; if(id>=28725&&id<28730||id>=28735&&id<28745)return 1; if(id>=28730&&id<28735)return 0; if(id>=28770&&id<28790)return 4; if(id>=28795&&id<28799)return 2; if(id>=28940&&id<28999&&(id<28951||id>28953))return 6; for(unsigned i=0;i<sizeof(TABOF)/sizeof(TABOF[0]);i++)if(TABOF[i][0]==id)return TABOF[i][1]; return -1; }
static void turn(int w,int p){
  Fn2 show=(Fn2)USER24("ShowWindow"),style=(Fn2)USER24("GetWindowLongA"); int n=0; static int known; page=p; if(known!=w){known=w;n=1;}
  int i=0; for(int c=((Fn2)IMPORT24(0x5a74f0))(w,5);c&&i<600;c=((Fn2)IMPORT24(0x5a74f0))(c,2),i++){
    int id=style(c,-12)&0xffff,q=pageOf(id); if(n)was[i]=(style(c,-16)>>28)&1; if(q<0)continue; show(c,q==p&&was[i]?5:0); }
  if(dlx_port){ show(((Fn2)IMPORT24(0x5a75e0))(w,28905),0); show(((Fn2)IMPORT24(0x5a75e0))(w,28906),0); }
  for(i=0;i<PAGES;i++)((Fn3)IMPORT24(0x5a75d0))(w,28900+i,i==p);
}
static int wvol[3]; extern int4 __cdecl dlx_snd_get(int4); extern void __cdecl dlx_snd_set(int4,int4,int4);
static void showvol(int w,int k){ char t[8]; int i=0,v=wvol[k]*10; if(v>99)t[i++]='1'; if(v>9)t[i++]='0'+v/10%10; t[i++]='0';t[i++]='%';t[i]=0; ((Fn3)IMPORT24(0x5a75d4))(w,28780+k,(int)t); }
int dlx_settings_tabs(int w,int msg,int id){
  if(msg==0x110){
    readPrefs();parent=w; Fn4 send=(Fn4)IMPORT24(0x5a7568); Fn2 units=(Fn2)USER24("MapDialogRect");
    int r[4]={82,6,430,250}; units(w,(int)r); int x=r[0],y=r[1],step=22;
    { extern char *__cdecl dlx_guest_label(int4); extern char *__cdecl dlx_guest_place(int4); extern int4 __cdecl dlx_guest_on(int4);  /* three by three rooms, two guests in each */
      int gw=(r[2]-r[0]-12)/3,top=y+20,gh=(r[3]-top)/3,cw=(gw-8)/2;
      for(int k=0;k<GUESTS;k+=2){ int a=k/2%3,b=k/6,X=x+a*(gw+6),Y=top+b*gh;
        tab24(w,"BUTTON",dlx_guest_place(k),7,X,Y,gw,gh-4,28840+k);
        for(int q=0;q<2;q++){ tab24(w,"BUTTON",dlx_guest_label(k+q),0x10000|3,X+4+q*cw,Y+15,cw,gh-23,28800+k+q); ((Fn3)IMPORT24(0x5a75d0))(w,28800+k+q,dlx_guest_on(k+q)); } } }
    { extern int4 __cdecl dlx_gpu_on(void),dlx_gpu_used(void); extern int4 dlx_gpu_state,dlx_gs_state; extern int4 __cdecl dlx_scene_wanted(void); int hdnote; int g[4]={82,113,254,177}; units(w,(int)g);
      { extern int4 __cdecl dlx_hd_found(void); hdnote=dlx_hd_found()?0:36; } tab24(w,"BUTTON","Graphics",7,g[0],g[1],g[2]-g[0],g[3]-g[1]+22+hdnote,28725); tab24(w,"BUTTON","Use the Graphics Card",0x10000|3,g[0]+11,g[1]+16,200,18,28726); ((Fn3)IMPORT24(0x5a75d0))(w,28726,dlx_gpu_on()!=0);
      tab24(w,"STATIC",dlx_gpu_used()?dlx_gs_state>0&&dlx_scene_wanted()?"The card draws everything itself.":dlx_gs_state<0?"The card only shows the picture.":"The graphics card shows the picture.":dlx_gpu_on()&&dlx_gpu_state<0?"Not possible on this PC.":"The processor shows the picture.",0,g[0]+11,g[1]+103+hdnote,240,16,28727); tab24(w,"BUTTON","Sharp Petz, Drawn by the Card",0x10000|3,g[0]+11,g[1]+37,220,18,28728); ((Fn3)IMPORT24(0x5a75d0))(w,28728,dlx_scene_wanted()!=0);
      { extern int4 __cdecl dlx_toyz_sharp(void); tab24(w,"BUTTON","Sharp Toyz and Furniture",0x10000|3,g[0]+11,g[1]+58,240,18,28729); ((Fn3)IMPORT24(0x5a75d0))(w,28729,dlx_toyz_sharp()!=0); }
      { extern int4 __cdecl dlx_hd_wanted(void),dlx_res_get(void); extern int4 dlx_ui_size; static const char *RN[]={"Same as the Window","75 %","50 %","Original (768 Lines)"}; int q[4]={258,113,428,177},h,k; units(w,(int)q); q[0]+=3; q[2]+=6;
        tab24(w,"BUTTON","HD Backgrounds",0x10000|3,g[0]+11,g[1]+79,150,18,28720+15); if(hdnote)tab24(w,"STATIC","Not installed: add your own room pictures. See Resource\\HD\\README.txt",0,g[0]+11,g[1]+103,g[2]-g[0]-16,34,28744); ((Fn3)IMPORT24(0x5a75d0))(w,28735,dlx_hd_wanted()!=0); { extern int4 __cdecl dlx_light_wanted(void); tab24(w,"BUTTON","Lighting",0x10000|3,g[0]+175,g[1]+79,74,18,28742); ((Fn3)IMPORT24(0x5a75d0))(w,28742,dlx_light_wanted()!=0); }
        tab24(w,"BUTTON",dlx_port?"Size":"Resolution",7,q[0],q[1],q[2]-q[0],q[3]-q[1]+22,28736);
        tab24(w,"STATIC",dlx_phone?"Case Size":"Picture",0,q[0]+11,q[1]+24,70,16,28737); h=tab24(w,"COMBOBOX","",0x10000|3|0x200000,q[0]+84,q[1]+20,150,200,28738); { static const char *CN[]={"Original","Bigger","Large","Extra Large"}; int now=dlx_res_get(); for(k=0;k<4;k++)send(h,0x143,0,(int)(dlx_phone?CN[k]:RN[k])); send(h,0x14e,dlx_phone?(dlx_case_pct-100)/25:now,0); }
        static const char *UN[]={"Small","Normal","Large","Extra Large"}; tab24(w,"STATIC","Menu Size",0,q[0]+11,q[1]+54,70,16,28739); h=tab24(w,"COMBOBOX","",0x10000|3|0x200000,q[0]+84,q[1]+50,150,200,28740); for(k=0;k<4;k++)send(h,0x143,0,(int)UN[k]); send(h,0x14e,(dlx_ui_size-75)/25,0);
        tab24(w,"STATIC","Zoom: hold Ctrl and turn the wheel. Move the mouse to the edge to look around.",0,q[0]+11,q[1]+80,q[2]-q[0]-18,34,28741); } }
    { static const char *VN[]={"Toyz and Items","Petz","Scenes"}; static const int ORDER[]={1,0,2}; int g[4]={258,6,428,70}; units(w,(int)g); tab24(w,"BUTTON","Volume",7,g[0],g[1],g[2]-g[0],g[3]-g[1],28770);
      for(int i=0;i<3;i++){ int k=ORDER[i],Y=g[1]+21+i*28; wvol[k]=dlx_snd_get(k); tab24(w,"STATIC",(char*)VN[k],0,g[0]+12,Y+4,96,16,28771+k); tab24(w,"BUTTON","-",0x10000,g[0]+112,Y,24,22,28775+k); tab24(w,"STATIC","",1,g[0]+138,Y+4,48,16,28780+k); tab24(w,"BUTTON","+",0x10000,g[0]+188,Y,24,22,28785+k); showvol(w,k); } }
    { extern int4 __cdecl dlx_saves_count(void); extern void __cdecl dlx_saves_label(int4,char*); int g[4]={82,170,254,213},n=dlx_saves_count(); units(w,(int)g);
      tab24(w,"BUTTON","Backups",7,g[0],g[1],g[2]-g[0],g[3]-g[1],28730); tab24(w,"STATIC","One is made each time the game starts.",0,g[0]+11,g[1]+19,g[2]-g[0]-16,16,28731);
      int h=tab24(w,"COMBOBOX","",0x10000|3|0x200000,g[0]+11,g[1]+40,160,220,28732); for(int k=0;k<n;k++){ char t[60]; dlx_saves_label(k,t); send(h,0x143,0,(int)t); } send(h,0x14e,0,0);
      tab24(w,"BUTTON","Go Back...",0x10000,g[0]+178,g[1]+39,70,24,28733); }
    { extern int4 __cdecl dlx_world_flashes(void); int g[4]={161,16,252,28}; units(w,(int)g); tab24(w,"BUTTON","Lightning Flashes",0x10000|3,g[0],g[1],g[2]-g[0],20,28797); ((Fn3)IMPORT24(0x5a75d0))(w,28797,dlx_world_flashes()!=0); }
    tab24(w,"BUTTON","Hotkeys",7,x,y,250,24+step*(KEYS_N+2),28940);
    for(int i=0;i<KEYS_N+2;i++){
      tab24(w,"STATIC",i<KEYS_N?(char*)KNAMES[i]:i==KEYS_N?"Duplicate Item":"Remove Item",0,x+12,y+22+i*step,110,18,28960+i);
      int h=tab24(w,"COMBOBOX","",0x10000|3|0x200000,x+128,y+18+i*step,108,220,28980+i);
      if(i<KEYS_N){ for(int k=0;k<NKEYS;k++){char t[14];keyname(k,t);send(h,0x143,0,(int)t);} send(h,0x14e,ofvk(prefs.key[i]),0); }
      else { for(int k=0;k<4;k++){char t[16]="None";if(k){int q=0;const char *a=MODS[k];while(*a)t[q++]=*a++;a=" + Click";while(*a)t[q++]=*a++;t[q]=0;}send(h,0x143,0,(int)t);} send(h,0x14e,(i==KEYS_N?prefs.dup:prefs.rem)&3,0); }
    }
    ((Fn3)IMPORT24(0x5a75d4))(w,28953,(int)prefs.zip); send(child24(w,28953),0xc5,5,0);
    ((Fn3)IMPORT24(0x5a75d0))(w,28951,prefs.live);
    ((Fn4)IMPORT24(0x5a755c))(w,0x111,28999,0);
  }
  if(msg==0x111&&id==28999&&w==parent){ ((Fn3)IMPORT24(0x5a75d4))(w,1319,(int)"Weather"); ((Fn3)IMPORT24(0x5a75d4))(w,1035,(int)"Weather Effects"); ((Fn3)IMPORT24(0x5a75d4))(w,1275,(int)"Always Day"); { extern void __cdecl dlx_skin_again(int4); dlx_skin_again(w); } ((Fn3)IMPORT24(0x5a75d4))(w,28904,(int)"Sound"); if(dlx_port){ static int done; static const short UP[]={29121,1139,29114,29149,20003,28730,28731,28732,28733,0},UQ[]={28720,28721,28722,28723,29172,0}; int k; if(done!=w){ done=w; for(k=0;UP[k];k++)dlx_dlg_shift(w,UP[k],-32,0); for(k=0;UQ[k];k++)dlx_dlg_shift(w,UQ[k],-56,0); dlx_dlg_shift(w,28725,-56,30); dlx_dlg_shift(w,28735,-95,0); for(k=28736;k<=28740;k++)dlx_dlg_shift(w,k,-60,0); dlx_dlg_shift(w,28736,0,52); } if(page>4)page=0; }
    turn(w,page); return 1; }
  if(msg==0x111&&w==parent&&(id>=28775&&id<28778||id>=28785&&id<28788)){ int up=id>=28785,k=id-(up?28785:28775); wvol[k]+=up?1:-1; if(wvol[k]<0)wvol[k]=0; if(wvol[k]>10)wvol[k]=10; showvol(w,k); return 1; }
  if(msg==0x111&&w==parent&&id==28733){                                  /* back to an older copy: at the next start */
    extern int4 __cdecl dlx_saves_goback(int4); int k=((Fn4)IMPORT24(0x5a7568))(child24(w,28732),0x147,0,0); if(k<0)return 1;
    if(((Fn4)IMPORT24(0x5a7520))(w,(int)"Your petz and items will be as they were at that time. Petz you adopted later stay.\n\nWhat you have now is kept as a backup too. The game closes, and it is done when you start it again.\n\nGo back?",(int)"Backups",0x24)!=6)return 1;
    if(dlx_saves_goback(k)){ extern int4 dlx_quitnow; dlx_quitnow=1; int m=*(int4*)(Get_ShlGlobals()+0x540); ((Fn4)IMPORT24(0x5a7568))(w,0x111,2,0); ((Fn4)IMPORT24(0x5a755c))(m,0x111,20003,0); } return 1; }
  if(msg==0x111&&w==parent&&id>=28900&&id<28900+PAGES){ if(id-28900!=page)turn(w,id-28900); return 1; }
  if(msg==0x111&&w==parent&&id>=28980&&id<28980+KEYS_N+2){               /* a key can only do one thing: the older one loses it */
    Fn4 send=(Fn4)IMPORT24(0x5a7568); int me=send(child24(w,id),0x147,0,0),lo=id<28980+KEYS_N?0:KEYS_N,hi=lo?KEYS_N+2:KEYS_N;
    if(me>0)for(int i=lo;i<hi;i++)if(28980+i!=id&&send(child24(w,28980+i),0x147,0,0)==me)send(child24(w,28980+i),0x14e,0,0);
    return 1;
  }
  if(msg==0x111&&id==1&&w==parent){
    Fn4 send=(Fn4)IMPORT24(0x5a7568); char z[8]={0};
    int live=((Fn2)IMPORT24(0x5a75b8))(w,28951)==1;
    int n=((Fn3)USER24("GetWindowTextA"))(child24(w,28953),(int)z,7);
    if(live&&n!=5){ turn(w,2); ((Fn3)IMPORT24(0x5a75d4))(w,28952,(int)"5 digits!"); return 1; }
    { extern void __cdecl dlx_setgpu(int4); dlx_setgpu(((Fn2)IMPORT24(0x5a75b8))(w,28726)==1); extern void __cdecl dlx_setscene(int4); dlx_setscene(((Fn2)IMPORT24(0x5a75b8))(w,28728)==1); extern void __cdecl dlx_sethd(int4),dlx_res_set(int4,int4); dlx_sethd(((Fn2)IMPORT24(0x5a75b8))(w,28735)==1); { extern void __cdecl dlx_setlight(int4); dlx_setlight(((Fn2)IMPORT24(0x5a75b8))(w,28742)==1); } { int a=send(child24(w,28738),0x147,0,0),b=send(child24(w,28740),0x147,0,0); if(a>=0&&b>=0){ if(dlx_phone){ if(dlx_case_pct!=100+25*a){ dlx_case_pct=100+25*a; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Case Size",&dlx_case_pct,4,3); } a=0; } dlx_res_set(a,75+25*b); } } extern void __cdecl dlx_settoyz(int4); dlx_settoyz(((Fn2)IMPORT24(0x5a75b8))(w,28729)==1); }
    dlx_snd_set(wvol[0],wvol[1],wvol[2]); { extern void __cdecl dlx_world_set(int4); dlx_world_set(((Fn2)IMPORT24(0x5a75b8))(w,28797)==1); }
    { extern void __cdecl dlx_guest_sets(int4); int v=0; for(int k=0;k<GUESTS;k++)if(((Fn2)IMPORT24(0x5a75b8))(w,28800+k)!=1)v|=1<<k; dlx_guest_sets(v); }
    for(int i=0;i<KEYS_N;i++){int k=send(child24(w,28980+i),0x147,0,0);prefs.key[i]=k<0?0:vkof(k);}
    prefs.dup=send(child24(w,28980+KEYS_N),0x147,0,0)&3; prefs.rem=send(child24(w,28981+KEYS_N),0x147,0,0)&3;
    prefs.live=live;
    if(n==5)for(int i=0;i<6;i++)prefs.zip[i]=z[i];
    token++;pendingSky=nextUpdate=0;
    CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Keys 2",&prefs,sizeof(prefs),3);
  }
  return 0;
}
