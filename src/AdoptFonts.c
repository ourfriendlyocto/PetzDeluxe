#include "petz.h"

/* 40e650 */
int4 __thiscall AdoptFonts__ctor(int4 *this);
int4 __thiscall AdoptFonts__ctor(int4 *this)

{
  *this = 0;
  this[1] = 0;
  *(xunknown1 *)(this + 2) = 0;
  *(xunknown1 *)((int4)this + 9) = 0;
  return (int4)this;
}

/* 40e660 */
int4 __stdcall AdoptFonts__CheckIfFontInSystem(int4 *a1, int4 *a2, int4 a3, int4 a4);
int4 __stdcall AdoptFonts__CheckIfFontInSystem(int4 *a1, int4 *a2, int4 a3, int4 a4)

{
  uint1 uVar1;
  uint1 *puVar2;
  bool bVar3;
  
  puVar2 = (uint1 *)(a1 + 7);
  while( true ) {
    uVar1 = *puVar2;
    bVar3 = uVar1 < *(uint1 *)a4;
    if (uVar1 != *(uint1 *)a4) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = puVar2[1];
    bVar3 = uVar1 < *(uint1 *)(a4 + 1);
    if (uVar1 != *(uint1 *)(a4 + 1)) break;
    puVar2 = puVar2 + 2;
    a4 = a4 + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  return (uint4)(1 - bVar3 != (uint4)(bVar3 != 0));
}

/* 40e6c0 */
#define pcRam005a70bc (*(code **)A(0x5a70bc))
void __thiscall AdoptFonts__ClearFonts(int4 *this);
void __thiscall AdoptFonts__ClearFonts(int4 *this)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a70bc;
  if (*this != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
    *this = 0;
  }
  if (this[1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[1]));
    this[1] = 0;
  }
  return;
}
#undef pcRam005a70bc

/* 40e6f0 */
extern char fn_40e660[] __asm__("_AdoptFonts__CheckIfFontInSystem@16");
#define pcRam005a70b8 (*(code **)A(0x5a70b8))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define pcRam005a70c4 (*(code **)A(0x5a70c4))
int4 __thiscall AdoptFonts__Init(int4 *this);
#define acStack_70 (*(char (*) [52])(_stk+0))
#define auStack_3c (*(uint4 (*) [4])(_stk+52))
#define xStack_2c (*(xunknown4 *)(_stk+68))
#define xStack_25 (*(xunknown1 *)(_stk+75))
#define xStack_24 (*(xunknown1 *)(_stk+76))
#define xStack_21 (*(xunknown1 *)(_stk+79))
#define acStack_20 (*(char (*) [32])(_stk+80))
int4 __thiscall AdoptFonts__Init(int4 *this)

{
  char _stk[112] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  int4 iVar5;
  int4 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;







  
  pcVar4 = pcRam005a70c4;
  iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0x11));
  pcVar2 = pcRam005a70b8;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)(iVar5),(int4)(0x3c),(int4)((int4)auStack_3c));
  *(bool *)((int4)this + 9) =
       0xc < (int4)((auStack_3c[0] ^ (int4)auStack_3c[0] >> 0x1f) - ((int4)auStack_3c[0] >> 0x1f));
  pcVar3 = pcRam005a70bc;
  if ((char)this[2] != '\0') {
    if (*this != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
      *this = 0;
    }
    if (this[1] != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[1]));
      this[1] = 0;
    }
  }
  if (*this == 0) {
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0x11));
    *this = iVar5;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)(iVar5),(int4)(0x3c),(int4)((int4)auStack_3c));
    auStack_3c[0] = 0xffffffec;
    xStack_2c = 600;
    xStack_24 = 7;
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7084)))((int4)((int4)auStack_3c));
    *this = iVar5;
  }
  if (this[1] == 0) {
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0x11));
    this[1] = iVar5;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)(iVar5),(int4)(0x3c),(int4)((int4)auStack_3c));
    if (*(char *)((int4)this + 9) != '\0') {
      iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
      uVar7 = 0xffffffff;
      pcVar9 = (char *)A(0x63b810);
      do {
        pcVar10 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar9 = pcVar10 + -uVar7;
      pcVar10 = acStack_70;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      xStack_25 = 1;
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar9 = acStack_70;
      do {
        pcVar10 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      xStack_21 = 0;
      pcVar9 = pcVar10 + -uVar7;
      pcVar10 = acStack_20;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7088)))((int4)(iVar5),(int4)((int4)auStack_3c),(int4)(FN(fn_40e660)),(int4)((int4)acStack_70),(int4)(0));
      if (iVar6 != 0) {
        uVar7 = 0xffffffff;
        pcVar9 = (char *)A(0x63b804);
        do {
          pcVar10 = pcVar9;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar10 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar10;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar9 = pcVar10 + -uVar7;
        pcVar10 = acStack_70;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar10 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uVar7 = 0xffffffff;
        pcVar9 = acStack_70;
        do {
          pcVar10 = pcVar9;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar10 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar10;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar9 = pcVar10 + -uVar7;
        pcVar10 = acStack_20;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar10 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar10 + 1;
        }
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7088)))((int4)(iVar5),(int4)((int4)auStack_3c),(int4)(FN(fn_40e660)),(int4)((int4)acStack_70),(int4)(0));
        if (iVar6 == 0) {
          pcVar9 = acStack_20;
          pcVar10 = (char *)A(0x63b7f8);
        }
        else {
          pcVar9 = acStack_70;
          pcVar10 = (char *)A(0x63b7e8);
        }
        uVar7 = 0xffffffff;
        do {
          pcVar11 = pcVar10;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar10 = pcVar11 + -uVar7;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar5));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)(this[1]),(int4)(0x3c),(int4)((int4)auStack_3c));
      uVar7 = 0xffffffff;
      pcVar9 = acStack_70;
      do {
        pcVar10 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar9 = pcVar10 + -uVar7;
      pcVar10 = acStack_20;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    auStack_3c[0] = 0xfffffff5;
    xStack_2c = 600;
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7084)))((int4)((int4)auStack_3c));
    this[1] = iVar5;
  }
  return (int4)this;
}
#undef pcRam005a70b8
#undef pcRam005a70bc
#undef pcRam005a70c4
#undef acStack_70
#undef auStack_3c
#undef xStack_2c
#undef xStack_25
#undef xStack_24
#undef xStack_21
#undef acStack_20
