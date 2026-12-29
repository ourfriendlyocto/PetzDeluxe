#include "petz.h"

/* 432df0 */
extern char fn_432b20[] __asm__("_CDxSound_CSoundInfo__ctor");
extern char fn_432ba0[] __asm__("_CDxSound_CSoundInfo__dtor");
extern char fn_432e20[] __asm__("_sub_432e20");
extern int4 __stdcall sub_594312(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_432df0(void);
int4 __cdecl sub_432df0(void)

{
  int4 iVar1;
  
  sub_594312(A(0x65b398),0x15c,0x50,FN(fn_432b20),FN(fn_432ba0));
  iVar1 = sub_59428c(FN(fn_432e20));
  return iVar1;
}

/* 432e20 */
extern char fn_432ba0[] __asm__("_CDxSound_CSoundInfo__dtor");
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
#define uRam006620b4 (*(uint1 *)A(0x6620b4))
int4 __cdecl sub_432e20(void);
int4 __cdecl sub_432e20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  if ((uRam006620b4 & 1) == 0) {
    uRam006620b4 = uRam006620b4 | 1;
    iVar1 = sub_594394(A(0x65b398),0x15c,0x50,FN(fn_432ba0));
  }
  return iVar1;
}
#undef uRam006620b4
