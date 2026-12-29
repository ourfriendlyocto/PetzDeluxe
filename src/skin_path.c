#include "petz.h"
/* The case's skin is remembered with its full address (C:\...\Skinz\Travel.bmp), shared by every copy of the game on the
   computer.  The 2002 game stops with "Asset not found" when that file was moved or deleted.  Here: a skin of that name in
   this copy's own Skinz folder is used first, then the remembered place, else the default case. */
extern int4 __cdecl Get_ShlGlobals(void);
static int4 there(char *f)
{ int4 d[88],h=((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b8)))((int4)f,(int4)d);   /* FindFirstFile */
  if(h==-1)return 0; ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71bc)))(h); return 1; }
static void put(char *to,char *a,char *b)
{ int4 n=0; while(*a&&n<500)to[n++]=*a++; while(*b&&n<510)to[n++]=*b++; to[n]=0; }
void __cdecl petz_skin_path(char *name)          /* name: 0x104 letters, changed in place */
{
  char full[512],own[512]; char *b=name,*p; int4 i;
  name[0x103]=0; for(p=name;*p;p++)if(*p=='\\'||*p=='/')b=p+1;
  if(*b){
    put(own,"\\Skinz\\",b); put(full,(char*)(Get_ShlGlobals()+0x38),own);
    if(there(full)){ for(i=0;i<0x103&&own[i];i++)name[i]=own[i]; name[i]=0; return; }
    if(name[0]&&name[1]==':'&&there(name))return;
  }
  put(own,"\\Skinz\\default.bmp",""); for(i=0;own[i];i++)name[i]=own[i]; name[i]=0;
}
