#include "petz.h"
/* PETZ DELUXE - how loud: petz, toyz and items, scenes.  Every sprite and every scene has a sound box of its own (CDxSound,
   XSound[10]); KIND remembers what it belongs to.  The game's own volumes stay what they are, this comes on top. */
extern int4 __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4); extern int4 __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
#define NK 512
static struct { int4 box; int4 kind; } tab[NK]; static int4 at; static int4 vol[3]={10,10,10},loaded;
static void load(void){ if(loaded)return; loaded=1; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Volume",vol,12,3,false); for(int4 i=0;i<3;i++)if(vol[i]<0||vol[i]>10)vol[i]=10; }
void __cdecl dlx_snd_kind(int4 *xs,int4 kind)                        /* 0 toyz, 1 petz, 2 scenes */
{ int4 b=xs[10],i; if(!b)return; for(i=0;i<NK;i++)if(tab[i].box==b){tab[i].kind=kind;return;} if(!kind)return; tab[at].box=b;tab[at].kind=kind; at=(at+1)%NK; }
int4 __cdecl dlx_snd_vol(int4 v,int4 box)
{ static const int2 DB[11]={-10000,-2000,-1398,-1046,-796,-602,-444,-310,-194,-92,0}; int4 i,k=0; load(); for(i=0;i<NK;i++)if(tab[i].box==box){k=tab[i].kind;break;} v+=DB[vol[k]]; return v<-10000?-10000:v>0?0:v; }
int4 __cdecl dlx_snd_scene(int4 v){ static const int2 DB[11]={-10000,-2000,-1398,-1046,-796,-602,-444,-310,-194,-92,0}; load(); return v+DB[vol[2]]; }
int4 __cdecl dlx_snd_get(int4 k){ load(); return vol[k]; }
void __cdecl dlx_snd_set(int4 a,int4 b,int4 c)
{
  uint4 i,n=*(uint4*)A(0x65b390); if(vol[0]==a&&vol[1]==b&&vol[2]==c)return; vol[0]=a;vol[1]=b;vol[2]=c; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Volume",vol,12,3);
  ((int4(__stdcall*)(int4))(*(int4*)A(0x5a7140)))(A(0x662070));
  for(i=0;i<n&&i<512;i++){ int4 *s=(int4*)(A(0x65b398)+i*0x15c),*b=(int4*)s[0x4a]; if(b&&*(char*)(s+0x52))((int4(__stdcall*)(int4*,int4))(*(int4*)(*b+0x3c)))(b,dlx_snd_vol(s[0x4b],s[0x54])); }
  ((int4(__stdcall*)(int4))(*(int4*)A(0x5a7144)))(A(0x662070));
}
