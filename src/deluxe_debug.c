#include "petz.h"
/* PETZ DELUXE - a letterbox for testing.  A line written into dlx_say from outside (regame/say.py) is carried out at the next step:
     go <part of the room's name>   item <file> [variant] [x y]   pet <n>   guest <n> [party]   sky <n>   call <x y>   lift <n>
   Nothing in the game itself writes here. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F3)(int4,int4,int4); typedef int4 (__stdcall *F4)(int4,int4,int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4);
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
char dlx_say[256]; static char aim[32]; int4 dlx_aim[4]; int4 dlx_answer; extern int4 __cdecl Get_ShlGlobals(void); extern int4 dlx_guest_now,dlx_pond_sky; extern int4 dlx_debug_take(char*,int4); extern int4 dlx_go_fishing(int4); extern void __cdecl dlx_pet_toggle(int4); extern int4 *dlx_pet_info(int4);
static int is(char *p,const char *w){ int n=0; while(w[n]&&p[n]==w[n])n++; return !w[n]&&(p[n]==' '||!p[n])?n+1:0; }
static int num(char **p){ int v=0,m=0; while(**p==' ')++*p; if(**p=='-'){m=1;++*p;} while(**p>='0'&&**p<='9')v=v*10+*(*p)++-'0'; return m?-v:v; }
static int part(char *t,char *w){ for(;*t;t++){ int i=0; while(w[i]&&(t[i]|32)==(w[i]|32))i++; if(!w[i])return 1; } return 0; }
static int room(char *w){                                             /* its number in the Go To list */
  int4 *wm=*(int4**)A(0x658868); if(!wm||!wm[0x17]||!wm[0x1b])return 0;
  for(int i=0,n=((F1)IAT(0x5a7464))(wm[0x17]);i<n;i++){ int4 m[11]={44,0x3f}; if(!((F4)IAT(0x5a745c))(wm[0x17],i,1,(int4)m)||m[4]<11000||m[4]>13999)continue; if(part(((char**)wm[0x1b])[m[8]],w))return m[4]; } return 0; }
void dlx_debug_tick(void){
  char *p=dlx_say; int k,g=Get_ShlGlobals(); if(!*p)return;
  if((k=is(p,"go"))){ p+=k; if(part("The Pond",p))dlx_go_fishing(-24); else if(part("The River",p))dlx_go_fishing(-25); else { int id=room(p); dlx_answer=id; if(id)((F4)IAT(0x5a755c))(*(int4*)(g+0x540),0x111,id,0); } }
  else if((k=is(p,"item"))){ char f[200]="\\Resource\\Toyz\\"; int n=15,sub=0,x=0,y=0; p+=k; while(*p&&!(p[-1]=='y'&&p[-4]=='.'))f[n++]=*p++; f[n]=0; sub=num(&p);x=num(&p);y=num(&p);
    if(dlx_debug_take(f,sub)&&x){ int4 *t=*(int4**)A(0x66a094),b[4],w=t[0x52]-t[0x50],h=t[0x53]-t[0x51]; b[0]=x-w/2;b[1]=y-h;b[2]=b[0]+w;b[3]=y; ((void(__thiscall*)(int4*,int4*))VT(t,0x2c))(t,b); } }
  else if((k=is(p,"pet"))){ p+=k; k=num(&p); dlx_pet_toggle(*(int2*)dlx_pet_info(k)); }
  else if((k=is(p,"guest"))){ p+=k; k=num(&p); dlx_guest_now=k+1+100*num(&p); }
  else if((k=is(p,"dress"))){ extern int4 dlx_debug_dress(int4); p+=k; dlx_answer=dlx_debug_dress(num(&p)); }
  else if((k=is(p,"adopt"))){ extern int4 dlx_debug_adopt(int4,int4,char*); int4 i; p+=k; i=num(&p); k=num(&p); while(*p==' ')p++; dlx_answer=dlx_debug_adopt(i,k,p); }
  else if((k=is(p,"award"))){ extern void __cdecl dlx_award(int4,int4); int4 i; p+=k; i=num(&p); { extern void __cdecl dlx_award_by(int4); int4 n=num(&p); dlx_award_by(num(&p)); dlx_award(i,n); } }
  else if((k=is(p,"file"))){ static int4 q[22]; static char f[260]; int4 i; for(i=0;i<22;i++)q[i]=0; f[0]=0; q[0]=76;q[1]=*(int4*)(g+0x540);q[3]=(int4)(p[k]=='s'?"Pet\0*.pet\0\0":"Pictures\0*.bmp\0\0");q[7]=(int4)f;q[8]=260; i=p[k]; p[0]=0; ((F1)IAT(i==115?0x5a763c:0x5a7638))((int4)q); }
  else if((k=is(p,"aim"))){ int4 i=0; p+=k; while(*p&&i<30)aim[i++]=*p++; aim[i]=0; }
  else if((k=is(p,"win"))){ extern void __cdecl dlx_award_win(int4); p+=k; dlx_award_win(num(&p)); }
  else if((k=is(p,"mate"))){                                          /* the two petz that are out have babies */
    extern int4 *dlx_out_pet(int4); extern int4 __cdecl PetSprite__Mate(int4*,int4*); int4 *a=0,*b=0,*q,i; for(i=0;i<*(int4*)A(0x66a860);i++)if((q=dlx_out_pet(i))){ if(!a){ if(*(int4*)((char*)q+0x3694+0x310)!=1||num(&(char*){p+k+1})==1)a=q; } else if(!b&&*(int4*)((char*)q+0x3694+0x310)==*(int4*)((char*)a+0x3694+0x310))b=q; }
    dlx_answer=-1; if(a&&b){ int4 *L[2]={a,b}; for(i=0;i<2;i++){ int4 *in=(int4*)L[i][0x12d9],ag=in[0x9b0/4]+0x160; *((char*)in+0x5bbb0)=i; *((char*)in+0x5bbb1)=0; ((int4(__thiscall*)(int4,int4))VT(ag,0x10))(ag,60); } dlx_answer=PetSprite__Mate(a,b)&255; { int4 late=num(&(char*){p+k}); *(int4*)(b[0x12d9]+0x5bb98)=late?((int4(__cdecl*)(int4))IAT(0x5a740c))(0)-late:1000000000; } } }
  else if((k=is(p,"fnote"))){ extern void __cdecl dlx_debug_fnote(int4,int4); int4 i; p+=k; i=num(&p); dlx_debug_fnote(i,num(&p)); }
  else if((k=is(p,"catch"))){ extern int dlx_act[]; p+=k; dlx_act[1]=num(&p)+1; dlx_act[0]=0x93; }
  else if((k=is(p,"desk"))){ extern void __cdecl dlx_desk_set(int4,int4,int4); extern int4 dlx_desk_pct,dlx_desk_top; p+=k; dlx_desk_set(num(&p),dlx_desk_pct,dlx_desk_top); }
  else if((k=is(p,"layout"))){ extern int4 dlx_lay_todo; p+=k; dlx_lay_todo=-num(&p); }
  else if((k=is(p,"cmd"))){ p+=k; ((F4)IAT(0x5a755c))(*(int4*)(g+0x540),0x111,num(&p),0); }
  else if((k=is(p,"picture"))){ extern int4 *dlx_debug_last(void); int4 *t=dlx_debug_last(); if(t)((int4(__thiscall*)(int4*,char*,int4))VT(t,0x2ec))(t,p+k,0); }
  else if((k=is(p,"fish"))){ extern int4 *dlx_debug_last(void); extern void __cdecl dlx_fish_picture(int4,char*); static char path[300]; int4 *t=dlx_debug_last(); p+=k; dlx_fish_picture(num(&p),path); if(t)((int4(__thiscall*)(int4*,char*,int4))VT(t,0x2ec))(t,path,0); }
  else if((k=is(p,"save"))){ extern void __cdecl dlx_autosave(void); extern int4 dlx_autosaves; dlx_autosave(); dlx_answer=dlx_autosaves; }
  else if((k=is(p,"clock"))){ p+=k; extern int4 __thiscall CDataFile__SetInstData(int4*,char*,void*,uint4,uint4); static int4 c; c=num(&p); *(int4*)(Get_ShlGlobals()+0x4fc)=c; CDataFile__SetInstData((int4*)A(0x6658d0),(char*)A(0x63b65c),&c,4,3); }   /* 0 always rain, 1 day, 2 by the clock, 3 night */
  else if((k=is(p,"names"))){ extern void __cdecl dlx_setnames(int4); p+=k; dlx_setnames(num(&p)); }
  else if((k=is(p,"say"))){ extern void __cdecl dlx_notice(char*); dlx_notice(p+k); }
  else if((k=is(p,"face"))){ extern int4 dlx_face_turn; extern const uint4 *__cdecl dlx_face(int4,int4); extern void __cdecl dlx_face_forget(void); int4 n; p+=k; n=num(&p); dlx_face_turn=num(&p); dlx_face_forget(); for(k=0;k<n&&k<*(int4*)A(0x66aa04);k++)dlx_face(*(int2*)dlx_pet_info(k),1); }
  else if((k=is(p,"sky"))){ extern int4 dlx_sky_force; p+=k; dlx_sky_force=num(&p); }
  else if((k=is(p,"redraw"))){ extern void __thiscall XStage__SetDirty(int4*,int4*,bool); extern int4 dlx_w,dlx_h; int4 e=(dlx_w-1024)/2,r[4]={-e,0,dlx_w-e,dlx_h}; XStage__SetDirty(*(int4**)A(0x668e30),r,true); }
  else if((k=is(p,"goals"))){ extern int4 *dlx_out_pet(int4); extern void __cdecl dlx_notice(char*); static char b[90]; int n=0,j; for(k=0;k<*(int4*)A(0x66a860)&&n<66;k++){ int4 *q=dlx_out_pet(k),*m,*t,*c; const char *z; if(!q||!(m=(int4*)q[0xf54])||!(t=(int4*)m[5])||t[1]<0||t[1]>=*(int4*)A(0x66b0c4))continue; c=(*(int4***)A(0x66b0c0))[t[1]]; c=((int4**)*c)[-1]; z=(char*)c[3]+16; for(j=0;j<11&&z[j]!='@';j++)b[n++]=z[j]; b[n++]='0'+t[13]%10; b[n++]=' '; } b[n]=0; dlx_notice(b); }
  else if((k=is(p,"world"))){ extern void __cdecl dlx_world_debug(int4); p+=k; dlx_world_debug(num(&p)); }
  else if((k=is(p,"fall"))){ int4 *a=*(int4**)A(0x66a820),*w=a?(int4*)a[0x26e]:0; p+=k; k=num(&p); dlx_answer=w?1|(w[0]!=0)<<1|(w[1]!=0)<<2:0; if(w&&k&&w[k-1]){ ((void(__thiscall*)(int4*))VT(w[k-1],0x2d8))((int4*)w[k-1]); ((char*)w)[k==1?0xd:0xc]=1; } }
  dlx_say[0]=0;
}
static int whole(char *a,char *b){ while(*a&&(*a|32)==(*b|32)){a++;b++;} return !*a&&!*b; }
/* for tests: where is the thing whose file has this name?  dlx_aim = there, x, y (in the game's picture) */
void dlx_debug_aim(void)
{
  extern int4 __cdecl RTDynamicCast(int4*,int4,int4,int4,int4); int4 i,g=Get_ShlGlobals(),n=*(int4*)A(0x66a860); dlx_aim[0]=0; if(!aim[0])return;
  if(aim[0]=='?'){ extern int4 __cdecl dlx_ask_at(int4,const void*); aim[0]=0; for(i=0;i<n;i++){ int4 *s=(*(int4***)A(0x66a85c))[i]; char q[300]; ((int4(__cdecl*)(int4,...))IAT(0x5a7324))((int4)q,(int4)"C:\\Petz\\%d id %d %.60s (%x on %x) %d %d %d %d",i,s?*(int2*)((char*)s+0x3694):0,s?(int4)s+0x3696:(int4)"",s&&*(int2*)((char*)s+0x3694)>=3000?*(int4*)((char*)s+0x3d04):0,s?s[0xd9f]:0,s?s[0x50]:0,s?s[0x51]:0,s?s[0x52]:0,s?s[0x53]:0); dlx_ask_at(10,q); } return; }
  for(i=0;i<n;i++){ int4 *s=(*(int4***)A(0x66a85c))[i],*t; if(!s||*(uint1*)((char*)s+0x136))continue; t=s;
    if(t&&part((char*)t+0x3696,aim)&&!part((char*)t+0x3696,"Crunch")){ dlx_aim[1]=(s[0x50]+s[0x52])/2+*(int4*)(g+700); dlx_aim[2]=(s[0x51]+s[0x53])/2+*(int4*)(g+0x2c0); dlx_aim[3]++; dlx_aim[0]=1; return; } }
}
