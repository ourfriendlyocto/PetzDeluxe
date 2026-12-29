#include "petz.h"

/* 439350 */
void __thiscall XAbstractDraw__dtor(int4 *this);
void __thiscall XAbstractDraw__dtor(int4 *this)

{
  *this = A(0x5a8a84);
  return;
}

/* 439360 */
int4 __thiscall XAbstractDraw__GetOrigin(int4 *this, int4 *ret);
int4 __thiscall XAbstractDraw__GetOrigin(int4 *this, int4 *ret)

{
  *ret = 0;
  ret[1] = 0;
  return (int4)ret;
}

/* 450320 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__rewind(int4 *this);
extern int4 __thiscall XMemory__fgets(int4 *this, char *a1, uint4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006630a6 (*(xunknown1 *)A(0x6630a6))
#define xRam00663076 (*(xunknown1 *)A(0x663076))
#define xRam006630d4 (*(xunknown1 *)A(0x6630d4))
#define xRam00663074 (*(xunknown1 *)A(0x663074))
#define xRam006630d6 (*(xunknown1 *)A(0x6630d6))
#define xRam006630d5 (*(xunknown1 *)A(0x6630d5))
#define pcRam005a74a0 (*(code **)A(0x5a74a0))
#define xRam00663075 (*(xunknown1 *)A(0x663075))
#define xRam00662cda (*(xunknown1 *)A(0x662cda))
#define xRam00662cd8 (*(xunknown1 *)A(0x662cd8))
#define xRam006630a5 (*(xunknown1 *)A(0x6630a5))
#define pcRam005a739c (*(code **)A(0x5a739c))
#define xRam006630a4 (*(xunknown1 *)A(0x6630a4))
#define xRam00662cd9 (*(xunknown1 *)A(0x662cd9))
int4 __cdecl XAbstractDraw__CreatePetzPalette(void);
#define xStack_970 (*(xunknown4 *)(_stk+0))
#define iStack_96c (*(int4 *)(_stk+4))
#define axStack_968 (*(xunknown1 (*) [4])(_stk+8))
#define axStack_964 (*(xunknown1 (*) [4])(_stk+12))
#define aiStack_960 (*(int4 (*) [20])(_stk+16))
#define xStack_910 (*(xunknown2 *)(_stk+96))
#define xStack_90e (*(xunknown2 *)(_stk+98))
#define xStack_90c (*(xunknown4 *)(_stk+100))
#define xStack_510 (*(xunknown1 *)(_stk+1120))
#define xStack_50f (*(xunknown1 *)(_stk+1121))
#define xStack_50e (*(xunknown1 *)(_stk+1122))
#define xStack_50d (*(xunknown1 *)(_stk+1123))
#define acStack_50c (*(char (*) [3])(_stk+1124))
#define axStack_509 (*(xunknown1 (*) [253])(_stk+1127))
#define axStack_40c (*(xunknown1 (*) [32])(_stk+1380))
#define axStack_3ec (*(xunknown1 (*) [952])(_stk+1412))
#define axStack_34 (*(xunknown1 (*) [40])(_stk+2364))
#define xStack_c (*(xunknown4 *)(_stk+2404))
#define xStack_8 (*(xunknown4 *)(_stk+2408))
#define xStack_4 (*(xunknown4 *)(_stk+2412))
int4 __cdecl XAbstractDraw__CreatePetzPalette(void)

{
  char _stk[2416] __attribute__((aligned(4)));

  xunknown1 xVar1;
  xunknown1 xVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *piVar8;
  int4 *this;
  xunknown1 *pxVar9;
  xunknown4 *pxVar10;
  int4 iVar11;
  xunknown4 *pxVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7024)))((int4)(A(0x63fa74)),(int4)(0),(int4)(0),(int4)(0));
  iStack_96c = iVar4;
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7044)))((int4)(iVar4),(int4)(0xc));
  iVar6 = Get_ShlGlobals();
  *(int4 *)(iVar6 + 0x298) = iVar5;
  xStack_970 = (int4 *)sub_463ff0(0x20);
  xStack_4 = 0;
  if (xStack_970 == (int4 *)0x0) {
    piVar7 = (int4 *)0x0;
  }
  else {
    piVar7 = (int4 *)XMemory__ctor(xStack_970,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  iVar5 = XMemory__XLoadFromFile(piVar7,(char *)A(0x63fa60),(char *)A(0x63b79c),0,false);
  if (iVar5 == 0) {
    XMemory__XLock(piVar7,false,false);
    pxVar10 = (xunknown4 *)(piVar7[1] + 0x36);
    pxVar12 = (xunknown4 *)&xRam00662cd8;
    for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar12 = *pxVar10;
      pxVar10 = pxVar10 + 1;
      pxVar12 = pxVar12 + 1;
    }
  }
  else {
    XMemory__XLoadFromFile(piVar7,(char *)A(0x63fa50),(char *)A(0x63b9d0),0,true);
    XMemory__XLock(piVar7,false,false);
    XMemory__rewind(piVar7);
    XMemory__fgets(piVar7,acStack_50c,0x100);
    XMemory__fgets(piVar7,acStack_50c,0x100);
    XMemory__fgets(piVar7,acStack_50c,0x100);
    pcVar3 = pcRam005a739c;
    pxVar9 = &xRam00662cd9;
    do {
      XMemory__fgets(piVar7,acStack_50c,0x100);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)pcVar3))((int4)((int4)axStack_509),(int4)(A(0x63fa48)),(int4)((int4)axStack_964),(int4)((int4)axStack_968),(int4)((int4)&xStack_970));
      pxVar9[1] = axStack_964[0];
      *pxVar9 = axStack_968[0];
      pxVar9[-1] = (xunknown1)xStack_970;
      pxVar9 = pxVar9 + 4;
    } while ((int4)pxVar9 < A(0x6630d9));
  }
  XMemory__XUnlock(piVar7);
  if (piVar7 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(1));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7048)))((int4)(iVar4),(int4)(0),(int4)(0x100),(int4)((int4)axStack_40c));
  iVar4 = 0;
  do {
    xVar1 = axStack_3ec[iVar4 + 2];
    *(xunknown1 *)(iVar4 + A(0x662cfa)) = axStack_3ec[iVar4];
    xVar2 = axStack_3ec[iVar4 + 1];
    *(xunknown1 *)(iVar4 + A(0x662cf8)) = xVar1;
    *(xunknown1 *)(iVar4 + A(0x662cf9)) = xVar2;
    iVar4 = iVar4 + 4;
  } while (iVar4 < 5);
  iVar4 = 0;
  do {
    xVar1 = axStack_34[iVar4 + 2];
    *(xunknown1 *)(iVar4 + A(0x6630b2)) = axStack_34[iVar4];
    xVar2 = axStack_34[iVar4 + 1];
    *(xunknown1 *)(iVar4 + A(0x6630b0)) = xVar1;
    *(xunknown1 *)(iVar4 + A(0x6630b1)) = xVar2;
    iVar4 = iVar4 + 4;
  } while (iVar4 < 5);
  xRam00662cda = 0;
  xRam00662cd9 = 0;
  xRam00662cd8 = 0;
  xRam006630d6 = 0xff;
  xRam006630d5 = 0xff;
  xRam006630d4 = 0xff;
  iVar4 = Get_ShlGlobals();
  pcVar3 = pcRam005a74a0;
  if (8 < *(int4 *)(iVar4 + 0x298)) {
    aiStack_960[0] = 8;
    aiStack_960[1] = 9;
    aiStack_960[2] = 0xe5;
    aiStack_960[3] = 0xe6;
    aiStack_960[4] = 0xe7;
    aiStack_960[5] = 0xe8;
    aiStack_960[6] = 0xe9;
    aiStack_960[7] = 0xea;
    aiStack_960[8] = 0xeb;
    aiStack_960[9] = 0xec;
    aiStack_960[10] = 0xed;
    aiStack_960[0xb] = 0xee;
    aiStack_960[0xc] = 0xef;
    aiStack_960[0xd] = 0xf0;
    aiStack_960[0xe] = 0xf1;
    aiStack_960[0xf] = 0xf2;
    aiStack_960[0x10] = 0xf3;
    aiStack_960[0x11] = 0xf6;
    aiStack_960[0x12] = 0xf7;
    aiStack_960[0x13] = 0xff;
    iVar4 = 0;
    piVar7 = aiStack_960;
    do {
      piVar8 = (int4 *)((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(iVar4));
      iVar5 = *piVar7;
      xStack_970 = piVar8;
      (&xRam00662cda)[iVar5 * 4] = (char)piVar8;
      (*(uint1*)((char*)&xStack_970+2)) = (xunknown1)((uint4)piVar8 >> 0x10);
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
      (&xRam00662cd9)[iVar5 * 4] = (char)((uint4)piVar8 >> 8);
      (&xRam00662cd8)[iVar5 * 4] = (*(uint1*)((char*)&xStack_970+2));
    } while (iVar4 < 0x14);
  }
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(0xd));
  xRam006630a6 = (xunknown1)iVar4;
  xRam006630a5 = (xunknown1)((uint4)iVar4 >> 8);
  xRam006630a4 = (xunknown1)((uint4)iVar4 >> 0x10);
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(4));
  xRam00663076 = (xunknown1)iVar4;
  xRam00663075 = (xunknown1)((uint4)iVar4 >> 8);
  xRam00663074 = (xunknown1)((uint4)iVar4 >> 0x10);
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iStack_96c));
  xStack_910 = 0x300;
  xStack_90e = 0x100;
  pxVar10 = &xStack_90c;
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar10 = 0;
    pxVar10 = pxVar10 + 1;
  }
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
  iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7028)))((int4)(iVar4));
  if (iVar5 == 0) {
    ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
    AffinityDescriptor__dtor(this);
code_r0x004507f6:
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar4));
    iVar4 = 0;
  }
  else {
    if (iVar5 == 1) {
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7044)))((int4)(iVar4),(int4)(0x18));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7048)))((int4)(iVar4),(int4)(0),(int4)(0x100),(int4)((int4)&xStack_90c));
      iVar6 = iVar6 / 2;
      iVar5 = 0;
      if (0 < iVar6) {
        pxVar9 = (xunknown1 *)((int4)&xStack_90c + 3);
        iVar11 = iVar6;
        do {
          *pxVar9 = 0;
          pxVar9 = pxVar9 + 4;
          iVar11 = iVar11 + -1;
          iVar5 = iVar6;
        } while (iVar11 != 0);
      }
      iVar6 = 0x100 - iVar6;
      if (iVar5 < iVar6) {
        do {
          *(xunknown1 *)(aiStack_960 + iVar5 + 0x15) = (&xRam00662cda)[iVar5 * 4];
          *(xunknown1 *)((int4)aiStack_960 + iVar5 * 4 + 0x55) = (&xRam00662cd9)[iVar5 * 4];
          *(xunknown1 *)((int4)aiStack_960 + iVar5 * 4 + 0x56) = (&xRam00662cd8)[iVar5 * 4];
          *(xunknown1 *)((int4)aiStack_960 + iVar5 * 4 + 0x57) = 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
        if (iVar5 < iVar6) {
          pxVar9 = (xunknown1 *)((int4)aiStack_960 + iVar5 * 4 + 0x57);
          iVar5 = iVar6 - iVar5;
          do {
            *pxVar9 = 1;
            pxVar9 = pxVar9 + 4;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      if (iVar6 < 0x100) {
        pxVar9 = (xunknown1 *)((int4)aiStack_960 + iVar6 * 4 + 0x57);
        iVar6 = 0x100 - iVar6;
        do {
          *pxVar9 = 0;
          pxVar9 = pxVar9 + 4;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    else {
      if (iVar5 != 2) goto code_r0x004507f6;
      iVar5 = 0;
      do {
        iVar6 = iVar5 * 4;
        xVar1 = (&xRam00662cd9)[iVar6];
        *(xunknown1 *)(aiStack_960 + iVar5 + 0x15) = (&xRam00662cda)[iVar6];
        xVar2 = (&xRam00662cd8)[iVar6];
        *(xunknown1 *)((int4)aiStack_960 + iVar6 + 0x55) = xVar1;
        *(xunknown1 *)((int4)aiStack_960 + iVar6 + 0x56) = xVar2;
        *(xunknown1 *)((int4)aiStack_960 + iVar6 + 0x57) = 1;
        iVar5 = iVar5 + 1;
      } while (iVar5 * 4 < 0x400);
      xStack_510 = 0xff;
      xStack_50f = 0xff;
      xStack_50e = 0xff;
      xStack_50d = 0;
      (*(uint1*)((char*)&xStack_90c+0)) = 0;
      (*(uint1*)((char*)&xStack_90c+1)) = 0;
      (*(uint1*)((char*)&xStack_90c+2)) = 0;
      (*(uint1*)((char*)&xStack_90c+3)) = 0;
    }
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar4));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7020)))((int4)((int4)&xStack_910));
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef xRam006630a6
#undef xRam00663076
#undef xRam006630d4
#undef xRam00663074
#undef xRam006630d6
#undef xRam006630d5
#undef pcRam005a74a0
#undef xRam00663075
#undef xRam00662cda
#undef xRam00662cd8
#undef xRam006630a5
#undef pcRam005a739c
#undef xRam006630a4
#undef xRam00662cd9
#undef xStack_970
#undef iStack_96c
#undef axStack_968
#undef axStack_964
#undef aiStack_960
#undef xStack_910
#undef xStack_90e
#undef xStack_90c
#undef xStack_510
#undef xStack_50f
#undef xStack_50e
#undef xStack_50d
#undef acStack_50c
#undef axStack_509
#undef axStack_40c
#undef axStack_3ec
#undef axStack_34
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 450820 */
extern int4 __thiscall sub_439310(int4 *this);
#define xRam00662cd8 (*(xunknown1 *)A(0x662cd8))
#define xRam00662cda (*(xunknown1 *)A(0x662cda))
#define xRam00662cd9 (*(xunknown1 *)A(0x662cd9))
void __thiscall XAbstractDraw__XFillRect(int4 *this, int4 *a1, int4 a2);
#define aiStack_30 (*(int4 (*) [2])(_stk+0))
#define aiStack_28 (*(int4 (*) [2])(_stk+8))
#define iStack_20 (*(int4 *)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+20))
#define iStack_18 (*(int4 *)(_stk+24))
#define iStack_14 (*(int4 *)(_stk+28))
#define iStack_10 (*(int4 *)(_stk+32))
#define iStack_c (*(int4 *)(_stk+36))
#define iStack_8 (*(int4 *)(_stk+40))
#define iStack_4 (*(int4 *)(_stk+44))
void __thiscall XAbstractDraw__XFillRect(int4 *this, int4 *a1, int4 a2)

{
  char _stk[48] __attribute__((aligned(4)));

  uint1 uVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  uint1 *puVar5;
  uint1 *puVar6;
  uint4 uVar7;
  int4 iVar8;
  uint4 uVar9;










  
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)((int4)&iStack_10));
  iStack_20 = *a1;
  iStack_1c = a1[1];
  iStack_18 = a1[2];
  iStack_14 = a1[3];
  if ((((iStack_20 < iStack_8) && (iStack_1c < iStack_4)) && (iStack_10 < iStack_18)) &&
     (iStack_c < iStack_14)) {
    if (iStack_20 < iStack_10) {
      iStack_20 = iStack_10;
    }
    if (iStack_1c < iStack_c) {
      iStack_1c = iStack_c;
    }
    if (iStack_8 < iStack_18) {
      iStack_18 = iStack_8;
    }
    iVar2 = iStack_4;
    if (iStack_14 <= iStack_4) {
      iVar2 = iStack_14;
    }
    iStack_14 = iVar2;
  }
  else {
    sub_439310(&iStack_20);
  }
  if ((iStack_20 < iStack_18) && (iStack_1c < iStack_14)) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x14))))((int4)(this),(int4)(aiStack_30));
    iVar3 = ((iStack_4 - *(int4 *)(iVar3 + 4)) - iStack_c) - iStack_14;
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x14))))((int4)(this),(int4)(aiStack_28));
    iVar8 = iVar3 * iVar2 + *piVar4 + iStack_20;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
    puVar6 = (uint1 *)(iVar3 + iVar8);
    uVar9 = iStack_18 - iStack_20;
    if (a2 == 0xff) {
      a2 = 0xf4;
    }
    else if (a2 == 0) {
      a2 = 0xf5;
    }
    else if (a2 == 8) {
      a2 = 7;
    }
    else if (a2 == 9) {
      a2 = 0xf8;
    }
    uVar1 = *(uint1 *)(a2 + A(0x663388));
    if (iVar2 / (int4)uVar9 == 8) {
      a1 = (int4 *)(iStack_14 - iStack_1c);
      if (0 < (int4)a1) {
        do {
          puVar5 = puVar6;
          for (uVar7 = uVar9 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(uint4 *)puVar5 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
            puVar5 = puVar5 + 4;
          }
          for (uVar7 = uVar9 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar5 = uVar1;
            puVar5 = puVar5 + 1;
          }
          puVar6 = puVar6 + iVar2;
          a1 = (int4 *)((int4)a1 + -1);
        } while (a1 != (int4 *)0x0);
      }
    }
    else if ((iVar2 / (int4)uVar9 == 0x18) && (a1 = (int4 *)(iStack_14 - iStack_1c), 0 < (int4)a1))
    {
      puVar6 = puVar6 + 2;
      do {
        if (0 < (int4)uVar9) {
          iVar3 = (uint4)uVar1 * 4;
          puVar5 = puVar6;
          uVar7 = uVar9;
          do {
            puVar5[-2] = (&xRam00662cd8)[iVar3];
            puVar5[-1] = (&xRam00662cd9)[iVar3];
            *puVar5 = (&xRam00662cda)[iVar3];
            puVar5 = puVar5 + 3;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        puVar6 = puVar6 + iVar2;
        a1 = (int4 *)((int4)a1 + -1);
      } while (a1 != (int4 *)0x0);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
  }
  return;
}
#undef xRam00662cd8
#undef xRam00662cda
#undef xRam00662cd9
#undef aiStack_30
#undef aiStack_28
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
