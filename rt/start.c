/* start.c : the program's beginning (what the 2002 compiler's own start-up code did) and a few helpers */
#include "petz.h"
extern int4 petz_imports[][2];
void*crt_pow,*crt_asin,*crt_acos;
#define SLOT(x) (*(void**)A(x))
extern int4 __stdcall WinMain_petz(int4,int4,int4,int4) __asm__("_sub_4021c0@16");
static void initterm(void(**a)(void),void(**b)(void)){for(;a<b;a++)if(*a)(*a)();}
void __cdecl start(void){
  for(int4 i=0;petz_imports[i][0];i++)*(int4*)petz_imports[i][0]=*(int4*)petz_imports[i][1];   /* the game calls library functions through its own table */
  {extern void __cdecl dlx_init(void);dlx_init();}                  /* DELUXE: src/deluxe_view.c */
  crt_pow=SLOT(0x5a73f8);crt_asin=SLOT(0x5a73f4);crt_acos=SLOT(0x5a7404);
  ((void(__cdecl*)(int4))SLOT(0x5a7340))(2);                       /* __set_app_type: a program with windows */
  *(int4*)A(0x66c164)=*(int4*)A(0x66c168)=-1;
  *((int4*(__cdecl*)(void))SLOT(0x5a7338))()=*(int4*)A(0x66c15c);  /* _fmode */
  *((int4*(__cdecl*)(void))SLOT(0x5a733c))()=*(int4*)A(0x66c158);  /* _commode */
  *(int4*)A(0x66c160)=*(int4*)SLOT(0x5a7378);
  {uint2 cw=0x27f;__asm__ volatile("fldcw %0"::"m"(cw));}           /* decimals with 53 bits, as the game was made for */
  initterm((void*)A(0x63a78c),(void*)A(0x63a790));
  int4 si0=*(int4*)A(0x66c154);
  ((void(__cdecl*)(int4,int4,int4,int4,void*))SLOT(0x5a7310))(A(0x66c144),A(0x66c14c),A(0x66c148),*(int4*)A(0x66c150),&si0);
  initterm((void*)A(0x638000),(void*)A(0x63a788));                  /* every object that exists from the beginning */
  char*c=**(char***)&SLOT(0x5a7304);
  if(*c=='"'){for(c++;*c&&*c!='"';c++);if(*c=='"')c++;}else while((uint1)*c>' ')c++;
  while(*c&&(uint1)*c<=' ')c++;
  int4 si[17]={68};((void(__stdcall*)(void*))SLOT(0x5a70e0))(si);
  int4 show=si[11]&1?(uint2)si[12]:10;
  int4 r=WinMain_petz(((int4(__stdcall*)(int4))SLOT(0x5a70d8))(0),0,(int4)c,show);
  ((void(__cdecl*)(int4))SLOT(0x5a7308))(r);
}
/* "call this at the end" */
int4 __cdecl petz_atexit(int4 f) __asm__("_sub_59428c");
int4 __cdecl petz_atexit(int4 f){return ((int4(__cdecl*)(int4))SLOT(0x5a7328))(f)?0:-1;}
/* lists of objects: make them one after the other, or end them from the last to the first */
void __stdcall vec_ctor(char*p,int4 size,int4 n,void(__thiscall*f)(void*),void*end) __asm__("_sub_594312@20");
void __stdcall vec_ctor(char*p,int4 size,int4 n,void(__thiscall*f)(void*),void*end){for(;n-->0;p+=size)f(p);}
void __stdcall vec_dtor(char*p,int4 size,int4 n,void(__thiscall*f)(void*)) __asm__("_sub_594394@16");
void __stdcall vec_dtor(char*p,int4 size,int4 n,void(__thiscall*f)(void*)){for(p+=size*n;n-->0;){p-=size;f(p);}}
/* the end of a type description */
void*__thiscall type_info_delete(void*t,int4 how) __asm__("_old_59429e");
extern void __cdecl PetzDelete(void*);
void*__thiscall type_info_delete(void*t,int4 how){((void(__thiscall*)(void*))SLOT(0x5a7320))(t);if(how&1)PetzDelete(t);return t;}
/* the JPEG reader found something it cannot go on with */
extern void __cdecl jpeg_destroy(int4*) __asm__("_sub_442ce0");extern void __stdcall throw_(void*,void*) __asm__("_CxxThrowException@8");
void __cdecl jpeg_error_exit(int4*c) __asm__("_old_44b670");
void __cdecl jpeg_error_exit(int4*c){int4 e;((void(__cdecl*)(int4*))((int4*)*c)[2])(c);jpeg_destroy(c);e=*(int4*)A(0x6696c0)=0x41;throw_(&e,(void*)A(0x5d7a48));}
/* CharacterSprite::MapValueTo0To100Range : used by toys. A range given the wrong way round counts backwards */
int4 __cdecl MapValueTo0To100Range(int4 v,int4 from,int4 to) __asm__("_old_4b8c60");
int4 __cdecl MapValueTo0To100Range(int4 v,int4 from,int4 to){
  int4 back=0;if(to<=from){int4 t=to;to=from;from=t;back=1;}
  float10 x=(float10)v/(float10)(to-from);if(back)x=(float10)*(float8*)A(0x5a9540)-x;
  return (int4)(x*(float10)*(float8*)A(0x5a9600));
}
