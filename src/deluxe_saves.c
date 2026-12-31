#include "petz.h"
/* PETZ DELUXE - looking after the saved petz.
   1. A pet is written to a file of its own first and only then takes the place of the old one: never half a pet.
   2. The game of 2002 saved the petz only when it closed.  Now those that are out are saved every five minutes too.
   3. Every start copies the petz and what the game remembers (Resource\Keys and its part of the registry) to
      Backups\<date time>; the newest KEEP stay.
   4. Settings > General: go back to one of them.  "Backups\restore.txt" holds the name; the next start copies it back before
      anything of the game runs.  Petz that are not in that backup stay where they are. */
#define IAT(a) (*(int4*)A(a))
#define KEEP 20
#define EVERY 300000
typedef int4 (__stdcall *F0)(void); typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4);
typedef int4 (__stdcall *F4)(int4,int4,int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4);
typedef int4 (__stdcall *F8_)(int4,int4,int4,int4,int4,int4,int4,int4); typedef int4 (__stdcall *F9)(int4,int4,int4,int4,int4,int4,int4,int4,int4);
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2); extern bool __cdecl PetzInfo__SaveAPet(char *a1, int4 *a2, int4 *a3);
extern bool __cdecl PetzInfo__SaveAnAdoptedPet(int4 *a1, int4 *a2, bool a3); extern int4 __cdecl sub_463ff0(int4); extern void __cdecl PetzDelete(void*); extern void __cdecl dlx_note(const char*,int4);
static char root[300]; static int4 rootn; static const char REG[]="Software\\StudioMythos\\Petz 5";
static int4 K(const char *f){ return ((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)f); }
static int4 R(const char *f){ return ((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"advapi32.dll"),(int4)f); }
static char *add(char *t,const char *s){ while(*s)*t++=*s++; *t=0; return t; }
static char *full(char *t,const char *a,const char *b){ t=add(t,root); t=add(t,a); return add(t,b); }
static int4 exists(char *p){ return ((F1)K("GetFileAttributesA"))((int4)p)!=-1; }
static void folder(char *p){ ((F2)K("CreateDirectoryA"))((int4)p,0); }
static int4 put(char *name,void *b,int4 n){ int4 w=0,f=((F7)K("CreateFileA"))((int4)name,0x40000000,0,0,2,0x80,0); if(f==-1)return 0; ((F5)K("WriteFile"))(f,(int4)b,n,(int4)&w,0); ((F1)K("FlushFileBuffers"))(f); ((F1)K("CloseHandle"))(f); return w==n; }
static uint1 *get(char *name,int4 *n){ int4 r=0,f=((F7)K("CreateFileA"))((int4)name,0x80000000,1,0,3,0,0); uint1 *b=0; *n=0; if(f==-1)return 0; *n=((F2)K("GetFileSize"))(f,0); if(*n>0&&*n<20000000&&(b=(uint1*)sub_463ff0(*n+4)))((F5)K("ReadFile"))(f,(int4)b,*n,(int4)&r,0); ((F1)K("CloseHandle"))(f); if(b&&r!=*n){PetzDelete(b);b=0;} return b; }

/* files of the item layouts: whole or not at all, like the petz */
uint1 *__cdecl dlx_file_get(char *name,int4 *n){ char p[600]; full(p,name,""); return get(p,n); }
int4 __cdecl dlx_file_put(char *name,void *b,int4 n){ char p[600],q[600]; full(p,"\\Item Layouts",""); folder(p); full(p,name,""); full(q,name,".new"); return put(q,b,n)&&((F3)K("MoveFileExA"))((int4)q,(int4)p,1|8); }

/* ---- 1. a whole pet or none ---- */
bool __cdecl dlx_save_pet(char *path,int4 *a,int4 *b)
{
  static char tmp[]="\\Backups\\saving.tmp"; char from[600],to[600]; int4 at[9];
  full(from,"\\Backups",""); folder(from); full(from,tmp,"");
  add(to,(char*)CShlGlobals__MakeFullPath(path,(char*)0)); ((F1)K("DeleteFileA"))((int4)from);
  if(PetzInfo__SaveAPet(tmp,a,b)&&((F3)K("GetFileAttributesExA"))((int4)from,0,(int4)at)&&at[8]>4000&&((F3)K("MoveFileExA"))((int4)from,(int4)to,1|2|8))return true;
  dlx_note("pet saved the old way",0); ((F1)K("DeleteFileA"))((int4)from); return PetzInfo__SaveAPet(path,a,b);
}

/* ---- 2. now and then ---- */
int4 dlx_autosaves;
/* 2002: a room gives out its toyz only once and remembers them when it is left. If the game was ended the hard way before that, they were gone for good */
static void keep(int4 *h,int4 deep)
{ int4 i,n; if(!h||!(char)h[2]||deep>3)return; ((void(__attribute__((thiscall))*)(int4*,int4))(*(int4*)(*h+0x10)))(h,1);      /* SaveToyz */
  n=h[0x45]; if(h[0x44]&&n>0&&n<600)for(i=0;i<n;i++){ int4 *c=((int4**)h[0x44])[i]; if(c)keep((int4*)((char*)c+0x3430),deep+1); } }
void __cdecl dlx_save_items(void){ keep(*(int4**)A(0x66a820),0); }
void __cdecl dlx_autosave(void)
{ { extern void __cdecl dlx_award_flush(void); dlx_award_flush(); } dlx_save_items();
  int4 i,j,L=*(int4*)A(0x66a85c),n=*(int4*)A(0x66a860),m=*(int4*)A(0x66aa04),*info=*(int4**)A(0x66aa10),*load=*(int4**)A(0x66aa00); if(!L||!info||!load)return;
  for(i=0;i<n;i++){ int4 *p=((int4**)L)[i],id=p?*(int2*)((char*)p+0x3694):0,*me; if(id<3000||id>=3900)continue; me=(int4*)p[0x12d9]; if(!me)continue;
    for(j=0;j<m;j++)if((int4*)info[j*4+3]==me&&!*((char*)me+0x5bbb2)){ dlx_note("autosave",id); ((int4(__attribute__((thiscall))*)(int4*,int4))(*(int4*)(*p+0x910)))(p,0); if(PetzInfo__SaveAnAdoptedPet(load+j*0x10c,me,false))dlx_autosaves++; break; } }
  { extern void __cdecl dlx_widget_write(void); dlx_widget_write(); }
}
void __cdecl dlx_saves_tick(void)
{ static int4 last,room,since; int4 now=((F0)K("GetTickCount"))(),g=Get_ShlGlobals(); { extern void __cdecl dlx_widget_tick(void); if(g&&*(int4*)A(0x66a820)){ extern void __cdecl dlx_face_tick(void); dlx_widget_tick(); dlx_face_tick(); } } if(!last){last=now|1;return;}
  if(g&&!*(int4*)(g+0x550)){ if(room!=*(int4*)A(0x66a820)){ room=*(int4*)A(0x66a820); since=now|1; } else if(since&&now-since>3000){ since=0; dlx_save_items(); } }
  if(now-last<EVERY||!g||*(int4*)(g+0x550)||!*(int4*)A(0x66a820))return; last=now|1; dlx_autosave(); }

/* ---- 3. the copies ---- */
typedef void (*Each)(char *name,const char *a,const char *b);
static int4 files(const char *dir,const char *mask,Each f,const char *a,const char *b)   /* f for every file of the folder */
{ static int4 depth; char p[600],fd[330]; int4 h,n=0; full(add(p,"")-0,dir,mask); h=((F2)K("FindFirstFileA"))((int4)p,(int4)fd); if(h==-1)return 0; do if(!(*(int4*)fd&16)){n++;if(f)f(fd+44,a,b);} while(((F2)K("FindNextFileA"))(h,(int4)fd)); ((F1)K("FindClose"))(h); (void)depth; return n; }
static void copy1(char *name,const char *a,const char *b){ char x[700],y[700]; add(full(x,a,"\\"),name); add(full(y,b,"\\"),name); ((F3)K("CopyFileA"))((int4)x,(int4)y,0); }
static void del1(char *name,const char *a,const char *b){ char x[700]; add(full(x,a,"\\"),name); ((F1)K("DeleteFileA"))((int4)x); }
static uint1 *rb; static int4 rn,rmax;
static void w4(int4 v){ if(rn+4<=rmax)*(int4*)(rb+rn)=v; rn+=4; }
static void wb(void *p,int4 n){ int4 i; w4(n); for(i=0;i<n;i++)if(rn+i<rmax)rb[rn+i]=((uint1*)p)[i]; rn+=(n+3)&~3; }
static int4 len(const char *s){int4 n=0;while(s[n])n++;return n;}
static void dump(char *key)                                          /* key, name, kind, data of everything below */
{
  int4 h=0,i,k; static uint1 v[70000]; char name[300]; if(((F5)R("RegOpenKeyExA"))(0x80000002,(int4)key,0,0x20019,(int4)&h))return;
  for(i=0;i<20000;i++){ int4 n=299,t=0,z=70000; k=((F8_)R("RegEnumValueA"))(h,i,(int4)name,(int4)&n,0,(int4)&t,(int4)v,(int4)&z); if(k==234)continue; if(k)break; wb(key,len(key)+1);wb(name,n+1);w4(t);wb(v,z); }
  for(i=0;i<500;i++){ int4 n=200; char sub[600],*e=add(add(sub,key),"\\"); if(((F8_)R("RegEnumKeyExA"))(h,i,(int4)e,(int4)&n,0,0,0,0))break; dump(sub); }
  ((F1)R("RegCloseKey"))(h);
}
static char *two(char *t,int4 v){ *t++='0'+v/10%10;*t++='0'+v%10;*t=0;return t; }
/* the names of the copies, the newest first */
#define MAXB 64
static char names[MAXB][40]; static int4 nb;
static void list(void)
{ char p[600],fd[330]; int4 h,i,j; nb=0; full(p,"\\Backups\\","20??-*"); h=((F2)K("FindFirstFileA"))((int4)p,(int4)fd); if(h==-1)return;
  do if((*(int4*)fd&16)&&len(fd+44)<39){ if(nb==MAXB){ nb--; } for(i=0;i<nb;i++){ for(j=0;fd[44+j]&&fd[44+j]==names[i][j];j++); if(fd[44+j]>names[i][j])break; } for(j=nb;j>i;j--)add(names[j],names[j-1]); add(names[i],fd+44); nb++; } while(((F2)K("FindNextFileA"))(h,(int4)fd)); ((F1)K("FindClose"))(h); }
static void removeone(char *n)
{ char a[100],b[100],p[600]; add(add(add(a,"\\Backups\\"),n),"\\Adopted Petz"); files(a,"\\*.*",del1,a,0); full(p,a,""); ((F1)K("RemoveDirectoryA"))((int4)p);
  add(add(add(b,"\\Backups\\"),n),"\\Keys"); files(b,"\\*.*",del1,b,0); full(p,b,""); ((F1)K("RemoveDirectoryA"))((int4)p);
  add(add(add(b,"\\Backups\\"),n),"\\Item Layouts"); files(b,"\\*.*",del1,b,0); full(p,b,""); ((F1)K("RemoveDirectoryA"))((int4)p);
  add(add(add(b,"\\Backups\\"),n),""); files(b,"\\*.*",del1,b,0); full(p,b,""); ((F1)K("RemoveDirectoryA"))((int4)p); }
static int4 backup(const char *more)
{
  int2 t[8]; char n[60],a[120],b[120],p[600],*e; if(!files("\\Adopted Petz","\\*.pet",0,0,0))return 0; ((F1)K("GetLocalTime"))((int4)t);
  e=two(two(n,t[0]/100),t[0]%100);*e++='-';e=two(e,t[1]);*e++='-';e=two(e,t[3]);*e++=' ';e=two(e,t[4]);*e++='.';e=two(e,t[5]);*e++='.';e=two(e,t[6]);add(e,more);
  full(p,"\\Backups",""); folder(p); add(add(a,"\\Backups\\"),n); full(p,a,""); if(exists(p))return 0; folder(p);
  add(add(b,a),"\\Adopted Petz"); full(p,b,""); folder(p); files("\\Adopted Petz","\\*.pet",copy1,"\\Adopted Petz",b);
  add(add(b,a),"\\Keys"); full(p,b,""); folder(p); files("\\Resource\\Keys","\\*.*",copy1,"\\Resource\\Keys",b);
  if(files("\\Item Layouts","\\*.dat",0,0,0)){ add(add(b,a),"\\Item Layouts"); full(p,b,""); folder(p); files("\\Item Layouts","\\*.dat",copy1,"\\Item Layouts",b); }
  rmax=4000000; if((rb=(uint1*)sub_463ff0(rmax))){ rn=0; dump((char*)REG); full(p,a,"\\Game.dat"); if(rn<=rmax)put(p,rb,rn); PetzDelete(rb); rb=0; }
  list(); while(nb>KEEP){ nb--; removeone(names[nb]); } return 1;
}

/* ---- 4. going back ---- */
static void putback(char *n)
{
  char a[120],p[600]; uint1 *b; int4 z,i=0; add(add(add(a,"\\Backups\\"),n),"\\Adopted Petz"); full(p,a,""); if(!exists(p))return; files(a,"\\*.pet",copy1,a,"\\Adopted Petz");
  add(add(add(a,"\\Backups\\"),n),"\\Keys"); files("\\Resource\\Keys","\\*.lkv",del1,"\\Resource\\Keys",0); files(a,"\\*.*",copy1,a,"\\Resource\\Keys");
  add(add(add(a,"\\Backups\\"),n),"\\Item Layouts"); full(p,"\\Item Layouts",""); folder(p); files(a,"\\*.dat",copy1,a,"\\Item Layouts");
  add(add(add(a,"\\Backups\\"),n),"\\Game.dat"); full(p,a,""); if(!(b=get(p,&z)))return;
  while(i+16<=z){ int4 q[3],s[3],k,t=0,h=0; for(k=0;k<3;k++){ if(k==2){t=*(int4*)(b+i);i+=4;} s[k]=*(int4*)(b+i);i+=4; if(s[k]<0||i+s[k]>z)goto end; q[k]=(int4)b+i; i+=(s[k]+3)&~3; if(i>z&&k<2)goto end; }
    if(!((F9)R("RegCreateKeyExA"))(0x80000002,q[0],0,0,0,0x20006,0,(int4)&h,0)){ ((int4(__stdcall*)(int4,int4,int4,int4,int4,int4))R("RegSetValueExA"))(h,q[1],0,t,q[2],s[2]); ((F1)R("RegCloseKey"))(h); } }
end: PetzDelete(b);
}
void __cdecl dlx_saves_init(void)                                    /* before anything of the game runs */
{
  char p[600],n[60]; uint1 *b; int4 z,i; rootn=((F3)K("GetModuleFileNameA"))(0,(int4)root,280); while(rootn>0&&root[rootn-1]!='\\')rootn--; if(rootn)rootn--; root[rootn]=0;
  full(p,"\\Backups\\restore.txt",""); b=get(p,&z);
  if(b){ for(i=0;i<z&&i<50&&b[i]>=32;i++)n[i]=b[i]; n[i]=0; PetzDelete(b); ((F1)K("DeleteFileA"))((int4)p); if(i>9){ backup(" before going back"); putback(n); return; } }
  backup("");
}
int4 __cdecl dlx_saves_count(void){ list(); return nb; }
/* "2026-12-28 15.40.12" -> "December 28, 3:40 PM" */
void __cdecl dlx_saves_label(int4 i,char *t)
{ static const char *M[]={"January","February","March","April","May","June","July","August","September","October","November","December"}; char *n=names[i]; int4 m=(n[5]-'0')*10+n[6]-'0',d=(n[8]-'0')*10+n[9]-'0',h=(n[11]-'0')*10+n[12]-'0',k=h%12?h%12:12;
  if(m<1||m>12){add(t,n);return;} t=add(add(t,M[m-1])," "); if(d>9)*t++='0'+d/10; *t++='0'+d%10; t=add(t,", "); if(k>9)*t++='1'; *t++='0'+k%10; *t++=':';*t++=n[14];*t++=n[15]; t=add(t,h<12?" AM":" PM"); if(n[19])add(t," *"); }
int4 __cdecl dlx_saves_goback(int4 i){ char p[600]; if(i<0||i>=nb)return 0; full(p,"\\Backups\\restore.txt",""); return put(p,names[i],len(names[i])); }

/* the breeds' pictures for the adoption window are kept in a file: painting them takes a moment, on a phone a long one */
static void thumbs(char *o){ int4 n=0; char *r=(char*)"Resource\\Keys\\Breed Pictures.dat"; n=((int4(__stdcall*)(int4,int4,int4))K("GetModuleFileNameA"))(0,(int4)o,400); while(n>0&&o[n-1]!='\\')n--; while(*r)o[n++]=*r++; o[n]=0; }
uint4 __cdecl dlx_file_id(char *f){ uint4 a[9]={0}; ((int4(__stdcall*)(int4,int4,int4))K("GetFileAttributesExA"))((int4)f,0,(int4)a); return (a[5]*2654435761u)^a[8]; }      /* time and size */
uint1 *__cdecl dlx_thumbs_read(int4 *n){ char p[500]; thumbs(p); return get(p,n); }
void __cdecl dlx_thumbs_add(void *rec,int4 n){ char p[500]; int4 w,f; thumbs(p); f=((F7)K("CreateFileA"))((int4)p,0x40000000,0,0,4,0x80,0); if(f==-1)return; if(((F2)K("GetFileSize"))(f,0)<9000000){ ((int4(__stdcall*)(int4,int4,int4,int4))K("SetFilePointer"))(f,0,0,2); ((F5)K("WriteFile"))(f,(int4)rec,n,(int4)&w,0); } ((F1)K("CloseHandle"))(f); }
/* is this file of the game there? ("Resource\\...") */
int4 __cdecl dlx_have(const char *f){ char o[600]; int4 n=((int4(__stdcall*)(int4,int4,int4))K("GetModuleFileNameA"))(0,(int4)o,400); while(n>0&&o[n-1]!='\\')n--; while(*f&&n<590)o[n++]=*f++; o[n]=0; return !(((F1)K("GetFileAttributesA"))((int4)o)&16); }
