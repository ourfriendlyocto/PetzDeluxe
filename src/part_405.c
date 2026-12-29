#include "petz.h"

/* 405630 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a71d8 (*(code **)A(0x5a71d8))
#define xRam00658820 (*(int4 *)A(0x658820))
#define pcRam005a71d4 (*(code **)A(0x5a71d4))
int4 __cdecl sub_405630(void);
int4 __cdecl sub_405630(void)

{
  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  int4 extraout_EAX=0;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this;
  int4 *this_00;
  int4 iVar4;
  
  pcVar2 = pcRam005a71d8;
  pcVar1 = pcRam005a71d4;
  iVar4 = 0;
  do {
    xRam00658820 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a71d8)))((int4)(0),(int4)(1),(int4)(0x7fff),(int4)(A(0x63afb8)));
    iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
    if (iVar3 == 0) {
      return 0;
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(xRam00658820));
    xRam00658820 = 0;
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7518)))((int4)(A(0x63accc)),(int4)(0));
    this = extraout_ECX;
    if (iVar3 != 0) break;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71e0)))((int4)(100));
    iVar4 = iVar4 + 1;
    this = extraout_ECX_00;
  } while (iVar4 < 0x32);
  AffinityDescriptor__dtor(this);
  AffinityDescriptor__dtor(this_00);
  iVar4 = extraout_EAX;
  if (iVar3 != 0) {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(iVar3),(int4)(0x860),(int4)(-0x7b5b0000),(int4)(0));
  }
  return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
}
#undef pcRam005a71d8
#undef xRam00658820
#undef pcRam005a71d4

/* 405810 */
extern void __thiscall PetzMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_405810(int4 *this, int4 a1);
int4 __thiscall sub_405810(int4 *this, int4 a1)

{
  PetzMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 405240 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
#define piRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_405240(int4 *this, int4 a1);
#define acStack_200 (*(char (*) [512])(_stk+0))
int4 __thiscall sub_405240(int4 *this, int4 a1)

{
  char _stk[512] __attribute__((aligned(4)));

  int4 iVar1;
  char *pcVar2;
  int4 iVar3;
  int4 iVar4;

  
  iVar1 = Get_ShlGlobals();
  *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + 1;
  *(xunknown1 *)(this + 0xb) = 0;
  *(xunknown1 *)((int4)this + 0x2d) = 0;
  GetPetzString(0x20b7,acStack_200,0x200);
  pcVar2 = acStack_200;
  iVar4 = 0x24;
  iVar3 = A(0x658824);
  iVar1 = Get_ShlGlobals();
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)(*(int4 *)(iVar1 + 0x544)),(int4)((int4)pcVar2),(int4)(iVar3),(int4)(iVar4));
  if (iVar1 == 6) {
    iVar1 = Get_ShlGlobals();
    *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + -1;
    if ((*(uint4 *)(piRam0066a820 + 0x53c) >> 5 & 1) != 0) {
      return CONCAT31((unkint3)((uint4)piRam0066a820 >> 8),1);
    }
    iVar1 = Get_ShlGlobals();
    if (a1 == *(int4 *)(iVar1 + 0x544)) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(a1),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(a1));
      *(xunknown1 *)((int4)this + 0x11) = 1;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a761c)))((int4)(0));
      iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(a1));
      return CONCAT31((unkint3)((uint4)iVar1 >> 8),1);
    }
  }
  iVar1 = Get_ShlGlobals();
  *(int4 *)(iVar1 + 0x550U) = *(int4 *)(iVar1 + 0x550) + -1;
  return iVar1 + 0x550U & 0xffffff00;
}
#undef piRam0066a820
#undef acStack_200

/* 4058b0 */
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4058b0(int4 *this, int4 a1);
int4 __thiscall sub_4058b0(int4 *this, int4 a1)

{
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
