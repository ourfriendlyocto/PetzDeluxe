#include "petz.h"

/* 43d000 */
extern int4 __cdecl CreateBIPalette(int4 *a1);
int4 __cdecl CreateDibPalette(void *a1);
int4 __cdecl CreateDibPalette(void *a1)

{
  int4 *a1_00;
  int4 iVar1;
  
  if (a1 == (void *)0x0) {
    return 0;
  }
  a1_00 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4)a1));
  iVar1 = CreateBIPalette(a1_00);
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)((int4)a1));
  return iVar1;
}

/* 43d760 */
#define xRam00662204 (*(xunknown4 *)A(0x662204))
#define iRam00662200 (*(int4 *)A(0x662200))
#define xRam005a8af4 (*(xunknown4 *)A(0x5a8af4))
#define iRam005a8af0 (*(int4 *)A(0x5a8af0))
int4 __cdecl sub_43d760(void);
int4 __cdecl sub_43d760(void)

{
  iRam00662200 = iRam005a8af0;
  xRam00662204 = xRam005a8af4;
  return iRam005a8af0;
}
#undef xRam00662204
#undef iRam00662200
#undef xRam005a8af4
#undef iRam005a8af0

/* 43d780 */
#define xRam006621f4 (*(xunknown4 *)A(0x6621f4))
#define iRam005a8af8 (*(int4 *)A(0x5a8af8))
#define xRam005a8afc (*(xunknown4 *)A(0x5a8afc))
#define iRam006621f0 (*(int4 *)A(0x6621f0))
int4 __cdecl sub_43d780(void);
int4 __cdecl sub_43d780(void)

{
  iRam006621f0 = iRam005a8af8;
  xRam006621f4 = xRam005a8afc;
  return iRam005a8af8;
}
#undef xRam006621f4
#undef iRam005a8af8
#undef xRam005a8afc
#undef iRam006621f0

/* 43d7a0 */
#define iRam00662218 (*(int4 *)A(0x662218))
#define xRam0066221c (*(xunknown4 *)A(0x66221c))
#define xRam005a8b04 (*(xunknown4 *)A(0x5a8b04))
#define iRam005a8b00 (*(int4 *)A(0x5a8b00))
int4 __cdecl sub_43d7a0(void);
int4 __cdecl sub_43d7a0(void)

{
  iRam00662218 = iRam005a8b00;
  xRam0066221c = xRam005a8b04;
  return iRam005a8b00;
}
#undef iRam00662218
#undef xRam0066221c
#undef xRam005a8b04
#undef iRam005a8b00

/* 43d7c0 */
#define fRam006621f8 (*(float8 *)A(0x6621f8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8af0 (*(float8 *)A(0x5a8af0))
int4 __cdecl sub_43d7c0(void);
int4 __cdecl sub_43d7c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006621f8 = fRam005a7668 / _iRam005a8af0;
  return in_EAX;
}
#undef fRam006621f8
#undef fRam005a7668
#undef _iRam005a8af0

/* 43d7e0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00662228 (*(float8 *)A(0x662228))
#define _iRam005a8af0 (*(float8 *)A(0x5a8af0))
int4 __cdecl sub_43d7e0(void);
int4 __cdecl sub_43d7e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662228 = _iRam005a8af0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00662228
#undef _iRam005a8af0

/* 43d800 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8b00 (*(float8 *)A(0x5a8b00))
#define fRam00662208 (*(float8 *)A(0x662208))
int4 __cdecl sub_43d800(void);
int4 __cdecl sub_43d800(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662208 = fRam005a7678 / _iRam005a8b00;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8b00
#undef fRam00662208

/* 43d820 */
#define _iRam005a8b00 (*(float8 *)A(0x5a8b00))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00662220 (*(float8 *)A(0x662220))
int4 __cdecl sub_43d820(void);
int4 __cdecl sub_43d820(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662220 = _iRam005a8b00 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8b00
#undef fRam005a7680
#undef fRam00662220

/* 43d030 */
extern uint2 __cdecl PaletteSize(void *a1);
#define pcRam005a71ac (*(code **)A(0x5a71ac))
int4 __cdecl DibFromBitmap(int4 *a1, uint4 a2, uint2 a3, int4 *a4);
#define axStack_40 (*(xunknown1 (*) [4])(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define uStack_38 (*(uint4 *)(_stk+8))
#define iStack_30 (*(int2 *)(_stk+16))
#define iStack_2e (*(int2 *)(_stk+18))
#define aiStack_28 (*(int4 (*) [3])(_stk+24))
#define xStack_1c (*(xunknown2 *)(_stk+36))
#define uStack_1a (*(uint2 *)(_stk+38))
#define uStack_18 (*(uint4 *)(_stk+40))
#define uStack_14 (*(uint4 *)(_stk+44))
#define xStack_10 (*(xunknown4 *)(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
int4 __cdecl DibFromBitmap(int4 *a1, uint4 a2, uint2 a3, int4 *a4)

{
  char _stk[64] __attribute__((aligned(4)));

  code *pcVar1;
  uint2 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  uint2 *a1_00;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *piVar9;
  uint2 *puVar10;














  
  if (a1 != (int4 *)0x0) {
    if (a4 == (int4 *)0x0) {
      a4 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0xf));
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)((int4)a1),(int4)(0x18),(int4)((int4)axStack_40));
    if (a3 == 0) {
      a3 = iStack_2e * iStack_30;
    }
    aiStack_28[1] = iStack_3c;
    aiStack_28[0] = 0x28;
    aiStack_28[2] = uStack_38;
    xStack_1c = 1;
    uStack_1a = a3;
    uStack_18 = a2;
    uStack_14 = 0;
    xStack_10 = 0;
    xStack_c = 0;
    xStack_8 = 0;
    xStack_4 = 0;
    uVar2 = PaletteSize(aiStack_28);
    iVar7 = (uint4)uVar2 + aiStack_28[0];
    iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar3),(int4)((int4)a4),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(iVar3));
    iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(0x42),(int4)(iVar7));
    if (iVar7 == 0) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar3),(int4)(iVar4),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar3));
      return 0;
    }
    piVar5 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar7));
    piVar8 = aiStack_28;
    piVar9 = piVar5;
    for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7064)))((int4)(iVar3),(int4)((int4)a1),(int4)(0),(int4)(aiStack_28[2] & 0xffff),(int4)(0),(int4)((int4)piVar5),(int4)(0));
    pcVar1 = pcRam005a71ac;
    piVar8 = aiStack_28;
    for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar8 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar8 = piVar8 + 1;
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar7));
    if (uStack_14 == 0) {
      iVar6 = ((uint4)a3 * iStack_3c + 0x1f >> 5) * uStack_38;
      uStack_14 = iVar6 * 4;
      if (a2 != 0) {
        uStack_14 = (uint4)(iVar6 * 0xc) >> 1;
      }
    }
    uVar2 = PaletteSize(aiStack_28);
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7128)))((int4)(iVar7),(int4)(uVar2 + uStack_14 + aiStack_28[0]),(int4)(0));
    if (iVar6 == 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(iVar7));
    }
    else {
      a1_00 = (uint2 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar6));
      iVar7 = 0;
      puVar10 = a1_00;
      uVar2 = PaletteSize(a1_00);
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7064)))((int4)(iVar3),(int4)((int4)a1),(int4)(0),(int4)(aiStack_28[2] & 0xffff),(int4)((int4)a1_00 + (uint4)*a1_00 + (uint4)uVar2),(int4)((int4)puVar10),(int4)(iVar7));
      if (iVar7 != 0) {
        piVar5 = aiStack_28;
        for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar5 = *(int4 *)a1_00;
          a1_00 = a1_00 + 2;
          piVar5 = piVar5 + 1;
        }
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar6));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar3),(int4)(iVar4),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar3));
        return iVar6;
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar6));
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar3),(int4)(iVar4),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar3));
  }
  return 0;
}
#undef pcRam005a71ac
#undef axStack_40
#undef iStack_3c
#undef uStack_38
#undef iStack_30
#undef iStack_2e
#undef aiStack_28
#undef xStack_1c
#undef uStack_1a
#undef uStack_18
#undef uStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 43d290 */
extern uint2 __cdecl PaletteSize(void *a1);
extern int4 __cdecl BitmapFromDib(void *a1, int4 *a2);
#define pcRam005a71ac (*(code **)A(0x5a71ac))
#define pcRam005a71b4 (*(code **)A(0x5a71b4))
int4 __cdecl BitmapFromDibWithRemap(void *a1, int4 *a2, uint1 a3, uint1 a4);
int4 __cdecl BitmapFromDibWithRemap(void *a1, int4 *a2, uint1 a3, uint1 a4)

{
  code *pcVar1;
  uint2 uVar2;
  uint4 uVar3;
  void *a1_00;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  int4 *a1_01;
  uint1 *puVar6;
  uint4 uVar7;
  int4 iVar8;
  
  uVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7184)))((int4)((int4)a1));
  a1_00 = (void *)((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(2),(int4)(uVar3));
  pcVar1 = pcRam005a71b4;
  pxVar4 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4)a1_00));
  pxVar5 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)((int4)a1));
  for (uVar7 = uVar3 >> 2; pcVar1 = pcRam005a71ac, uVar7 != 0; uVar7 = uVar7 - 1) {
    *pxVar4 = *pxVar5;
    pxVar5 = pxVar5 + 1;
    pxVar4 = pxVar4 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown1 *)pxVar4 = *(xunknown1 *)pxVar5;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)((int4)a1));
  ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)((int4)a1_00));
  a1_01 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4)a1_00));
  iVar8 = a1_01[5];
  *(xunknown4 *)(*a1_01 + (uint4)a4 * 4 + (int4)a1_01) = *(xunknown4 *)((uint4)a4 * 4 + A(0x662cd8));
  uVar2 = PaletteSize(a1_01);
  puVar6 = (uint1 *)((uint4)uVar2 + *a1_01 + (int4)a1_01);
  if (0 < iVar8) {
    do {
      if (*puVar6 == a3) {
        *puVar6 = a4;
      }
      puVar6 = puVar6 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)((int4)a1_00));
  iVar8 = BitmapFromDib(a1_00,a2);
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4)a1_00));
  return iVar8;
}
#undef pcRam005a71ac
#undef pcRam005a71b4

/* 43d350 */
extern uint2 __cdecl PaletteSize(void *a1);
#define xRam00662210 (*(int4 *)A(0x662210))
int4 __cdecl LoadBitmapWithPalette(int4 *a1, char *a2, int4 *a3);
int4 __cdecl LoadBitmapWithPalette(int4 *a1, char *a2, int4 *a3)

{
  uint2 uVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *a1_00;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  
  iVar4 = 0;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7180)))((int4)((int4)a1),(int4)((int4)a2),(int4)(2));
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7170)))((int4)((int4)a1),(int4)(iVar2));
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7500)))((int4)(0),(int4)(0x7f02));
  xRam00662210 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74b8)))((int4)(iVar3));
  a1_00 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7178)))((int4)(iVar2));
  if (a1_00 == (int4 *)0x0) {
    return 0;
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
  if (a3 != (int4 *)0x0) {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar3),(int4)((int4)a3),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(iVar3));
  }
  iVar6 = 0;
  piVar5 = a1_00;
  uVar1 = PaletteSize(a1_00);
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7060)))((int4)(iVar3),(int4)((int4)a1_00),(int4)(4),(int4)((uint4)uVar1 + *a1_00 + (int4)a1_00),(int4)((int4)piVar5),(int4)(iVar6));
  if (iVar4 != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar3),(int4)(iVar4),(int4)(0));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar3));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a717c)))((int4)(iVar2));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74b8)))((int4)(xRam00662210));
  return iVar6;
}
#undef xRam00662210

/* 43d430 */
extern uint2 __cdecl PaletteSize(void *a1);
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
#define xRam00662210 (*(int4 *)A(0x662210))
int4 __cdecl BitmapFromDib(void *a1, int4 *a2);
int4 __cdecl BitmapFromDib(void *a1, int4 *a2)

{
  code *pcVar1;
  uint2 uVar2;
  int4 iVar3;
  int4 *a1_00;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  
  iVar4 = 0;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7500)))((int4)(0),(int4)(0x7f02));
  xRam00662210 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74b8)))((int4)(iVar3));
  if (a1 == (void *)0x0) {
    return 0;
  }
  a1_00 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4)a1));
  if (a1_00 == (int4 *)0x0) {
    return 0;
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
  pcVar1 = pcRam005a70c8;
  if (a2 != (int4 *)0x0) {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar3),(int4)((int4)a2),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(iVar3));
  }
  iVar6 = 0;
  piVar5 = a1_00;
  uVar2 = PaletteSize(a1_00);
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7060)))((int4)(iVar3),(int4)((int4)a1_00),(int4)(4),(int4)((uint4)uVar2 + *a1_00 + (int4)a1_00),(int4)((int4)piVar5),(int4)(iVar6));
  if (iVar4 != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar3),(int4)(iVar4),(int4)(0));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar3));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)((int4)a1));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74b8)))((int4)(xRam00662210));
  return iVar6;
}
#undef pcRam005a70c8
#undef xRam00662210

/* 43d4f0 */
#define pcRam005a7068 (*(code **)A(0x5a7068))
int4 __cdecl DrawBitmap(int4 *a1, int4 a2, int4 a3, int4 *a4, uint4 a5);
#define axStack_18 (*(xunknown1 (*) [4])(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
int4 __cdecl DrawBitmap(int4 *a1, int4 a2, int4 a3, int4 *a4, uint4 a5)

{
  char _stk[24] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;



  
  if ((a1 == (int4 *)0x0) || (a4 == (int4 *)0x0)) {
    return 0;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)((int4)a1));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)((int4)a4),(int4)(0x18),(int4)((int4)axStack_18));
  pcVar1 = pcRam005a7068;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar2),(int4)((int4)a4));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70b0)))((int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(iStack_14),(int4)(iStack_10),(int4)(iVar2),(int4)(0),(int4)(0),(int4)(a5));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar2),(int4)(iVar3));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar2));
  return iVar4;
}
#undef pcRam005a7068
#undef axStack_18
#undef iStack_14
#undef iStack_10

/* 43d570 */
#define pcRam005a7068 (*(code **)A(0x5a7068))
int4 __cdecl StretchBitmap(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 *a6, uint4 a7);
#define axStack_18 (*(xunknown1 (*) [4])(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
int4 __cdecl StretchBitmap(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 *a6, uint4 a7)

{
  char _stk[24] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;



  
  if ((a1 == (int4 *)0x0) || (a6 == (int4 *)0x0)) {
    return 0;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)((int4)a1));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)((int4)a6),(int4)(0x18),(int4)((int4)axStack_18));
  pcVar1 = pcRam005a7068;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar2),(int4)((int4)a6));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a705c)))((int4)((int4)a1),(int4)(3));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a705c)))((int4)(iVar2),(int4)(3));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7074)))((int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(a4),(int4)(a5),(int4)(iVar2),(int4)(0),(int4)(0),(int4)(iStack_14),(int4)(iStack_10),(int4)(a7));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar2),(int4)(iVar3));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar2));
  return iVar4;
}
#undef pcRam005a7068
#undef axStack_18
#undef iStack_14
#undef iStack_10

/* 43d610 */
extern uint2 __cdecl PaletteSize(void *a1);
int4 __cdecl DibBlt(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5, void *a6, int4 a7, int4 a8, int4 a9);
int4 __cdecl DibBlt(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5, void *a6, int4 a7, int4 a8, int4 a9)

{
  uint2 uVar1;
  int4 iVar2;
  uint2 *a1_00;
  
  if (a6 == (void *)0x0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7054)))((int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(a4),(int4)(a5),(int4)(a9));
    return iVar2;
  }
  a1_00 = (uint2 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4)a6));
  if (a1_00 == (uint2 *)0x0) {
    return 0;
  }
  uVar1 = PaletteSize(a1_00);
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7058)))((int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(a4),(int4)(a5),(int4)(a7),(int4)(a8),(int4)(a7),(int4)(a5),(int4)((int4)a1_00 + (uint4)*a1_00 + (uint4)uVar1),(int4)((int4)a1_00),(int4)(0));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)((int4)a6));
  return 1;
}

/* 43d6b0 */
extern uint2 __cdecl PaletteSize(void *a1);
int4 __cdecl StretchDibBlt(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5, void *a6, int4 a7, int4 a8, int4 a9, int4 a10, int4 a11);
int4 __cdecl StretchDibBlt(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5, void *a6, int4 a7, int4 a8, int4 a9, int4 a10, int4 a11)

{
  uint2 uVar1;
  int4 iVar2;
  uint2 *a1_00;
  
  if (a6 == (void *)0x0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7054)))((int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(a4),(int4)(a5),(int4)(a11));
    return iVar2;
  }
  a1_00 = (uint2 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4)a6));
  if (a1_00 == (uint2 *)0x0) {
    return 0;
  }
  uVar1 = PaletteSize(a1_00);
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7050)))((int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(a4),(int4)(a5),(int4)(a7),(int4)(a8),(int4)(a9),(int4)(a10),(int4)((int4)a1_00 + (uint4)*a1_00 + (uint4)uVar1),(int4)((int4)a1_00),(int4)(0),(int4)(a11));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)((int4)a6));
  return iVar2;
}

/* 43dbc0 */
#define iRam0066560c (*(int4 *)A(0x66560c))
int4 __cdecl sub_43dbc0(int4 a1);
int4 __cdecl sub_43dbc0(int4 a1)

{
  return (uint4)*(uint1 *)((*(uint1 *)(a1 + 1) & 0xf0 | (uint4)(*(uint1 *)a1 >> 4) |
                           (*(uint1 *)(a1 + 2) & 0xf0) << 4) + iRam0066560c);
}
#undef iRam0066560c
