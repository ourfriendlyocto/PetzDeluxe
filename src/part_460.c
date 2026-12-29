#include "petz.h"

/* 460070 */
uint2 __cdecl PaletteSize(void *a1);
uint2 __cdecl PaletteSize(void *a1)

{
  uint2 uVar1;
  int2 iVar2;
  
  if (*(int4 *)a1 == 0xc) {
    iVar2 = *(int2 *)((int4)a1 + 10);
  }
  else {
    if (*(int4 *)((int4)a1 + 0x20) != 0) {
      iVar2 = (int2)*(int4 *)((int4)a1 + 0x20);
      goto code_r0x004600b9;
    }
    iVar2 = *(int2 *)((int4)a1 + 0xe);
  }
  if (iVar2 == 1) {
    iVar2 = 2;
  }
  else if (iVar2 == 4) {
    iVar2 = 0x10;
  }
  else if (iVar2 == 8) {
    iVar2 = 0x100;
  }
  else {
    iVar2 = 0;
  }
code_r0x004600b9:
  uVar1 = iVar2 * 3;
  if (*(int4 *)a1 != 0xc) {
    uVar1 = iVar2 * 4;
  }
  return uVar1;
}

/* 4600d0 */
uint2 __cdecl DibNumColors(void *a1);
uint2 __cdecl DibNumColors(void *a1)

{
  int2 iVar1;
  
  if (*(int4 *)a1 == 0xc) {
    iVar1 = *(int2 *)((int4)a1 + 10);
  }
  else {
    if (*(int4 *)((int4)a1 + 0x20) != 0) {
      return (uint2)*(int4 *)((int4)a1 + 0x20);
    }
    iVar1 = *(int2 *)((int4)a1 + 0xe);
  }
  if (iVar1 == 1) {
    return 2;
  }
  if (iVar1 == 4) {
    return 0x10;
  }
  if (iVar1 == 8) {
    return 0x100;
  }
  return 0;
}

/* 460110 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
int4 __cdecl XBitmapFromDib(int4 *a1, int4 *a2);
int4 __cdecl XBitmapFromDib(int4 *a1, int4 *a2)

{
  int2 iVar1;
  code *pcVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 iVar8;
  
  iVar8 = 0;
  piVar3 = (int4 *)XMemory__XLock(a1,false,false);
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
  pcVar2 = pcRam005a70c8;
  if (a2 != (int4 *)0x0) {
    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar4),(int4)((int4)a2),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(iVar4));
  }
  iVar7 = *piVar3;
  if (iVar7 == 0xc) {
    iVar1 = *(int2 *)((int4)piVar3 + 10);
  }
  else {
    iVar5 = piVar3[8];
    if (iVar5 != 0) goto code_r0x0046018a;
    iVar1 = *(int2 *)((int4)piVar3 + 0xe);
  }
  if (iVar1 == 1) {
    iVar5 = 2;
  }
  else if (iVar1 == 4) {
    iVar5 = 0x10;
  }
  else if (iVar1 == 8) {
    iVar5 = 0x100;
  }
  else {
    iVar5 = 0;
  }
code_r0x0046018a:
  if (iVar7 == 0xc) {
    uVar6 = iVar5 * 3;
  }
  else {
    uVar6 = iVar5 << 2;
  }
  iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7060)))((int4)(iVar4),(int4)((int4)piVar3),(int4)(4),(int4)((uVar6 & 0xffff) + iVar7 + (int4)piVar3),(int4)((int4)piVar3),(int4)(0));
  if (iVar8 != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar4),(int4)(iVar8),(int4)(0));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar4));
  XMemory__XUnlock(a1);
  return iVar7;
}
#undef pcRam005a70c8

/* 4601e0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
void __cdecl XRemapDibColor(int4 *a1, uint1 a2, uint1 a3);
void __cdecl XRemapDibColor(int4 *a1, uint1 a2, uint1 a3)

{
  int2 iVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  uint1 *puVar5;
  int4 iVar6;
  
  piVar3 = (int4 *)XMemory__XLock(a1,false,false);
  iVar6 = piVar3[5];
  *(xunknown4 *)(*piVar3 + (uint4)a3 * 4 + (int4)piVar3) = *(xunknown4 *)((uint4)a3 * 4 + A(0x662cd8));
  iVar2 = *piVar3;
  if (iVar2 == 0xc) {
    iVar1 = *(int2 *)((int4)piVar3 + 10);
  }
  else {
    if (piVar3[8] != 0) {
      uVar4 = piVar3[8] & 0xffff;
      goto code_r0x0046025a;
    }
    iVar1 = *(int2 *)((int4)piVar3 + 0xe);
  }
  if (iVar1 == 1) {
    uVar4 = 2;
  }
  else if (iVar1 == 4) {
    uVar4 = 0x10;
  }
  else if (iVar1 == 8) {
    uVar4 = 0x100;
  }
  else {
    uVar4 = 0;
  }
code_r0x0046025a:
  if (iVar2 == 0xc) {
    uVar4 = uVar4 * 3;
  }
  else {
    uVar4 = uVar4 << 2;
  }
  puVar5 = (uint1 *)((uVar4 & 0xffff) + iVar2 + a1[1]);
  if (0 < iVar6) {
    do {
      if (*puVar5 == a2) {
        *puVar5 = a3;
      }
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  XMemory__XUnlock(a1);
  return;
}

/* 460290 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
void __cdecl XResizeDib(int4 *a1, int4 *a2);
#define iStack_5c (*(int4 *)(_stk+0))
#define iStack_4c (*(int4 *)(_stk+16))
#define iStack_48 (*(int4 *)(_stk+20))
#define iStack_44 (*(int4 *)(_stk+24))
#define auStack_28 (*(uint4 (*) [5])(_stk+52))
#define uStack_14 (*(uint4 *)(_stk+72))
void __cdecl XResizeDib(int4 *a1, int4 *a2)

{
  char _stk[92] __attribute__((aligned(4)));

  uint2 uVar1;
  int2 iVar2;
  uint4 *puVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 *a1_00;
  xunknown1 *pxVar6;
  int4 *a1_01;
  int4 iVar7;
  int4 iVar8;
  uint4 uVar9;
  uint4 uVar10;
  uint4 uVar11;
  int4 iVar12;
  uint4 uVar13;
  uint4 *puVar14;
  xunknown4 *pxVar15;
  int4 *piVar16;
  uint4 *puVar17;
  xunknown4 *pxVar18;
  int4 *piVar19;






  
  puVar3 = (uint4 *)XMemory__XLock(a1,false,false);
  uVar9 = puVar3[1];
  iVar12 = a2[2] - *a2;
  uVar10 = puVar3[2];
  iVar7 = a2[3] - a2[1];
  uVar1 = *(uint2 *)((int4)puVar3 + 0xe);
  uVar11 = (uint4)(uVar1 >> 3);
  puVar14 = puVar3;
  puVar17 = auStack_28;
  for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar17 = *puVar14;
    puVar14 = puVar14 + 1;
    puVar17 = puVar17 + 1;
  }
  uVar13 = uVar11 * iVar12 + 3 & 0xfffffffc;
  uStack_14 = uVar13 * iVar7;
  auStack_28[2] = iVar7;
  uVar5 = *puVar3;
  auStack_28[1] = iVar12;
  if (uVar5 == 0xc) {
    uVar1 = *(uint2 *)((int4)puVar3 + 10);
code_r0x00460332:
    if (uVar1 == 1) {
      uVar4 = 2;
    }
    else if (uVar1 == 4) {
      uVar4 = 0x10;
    }
    else if (uVar1 == 8) {
      uVar4 = 0x100;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    if (puVar3[8] == 0) goto code_r0x00460332;
    uVar4 = (uint4)(uint2)puVar3[8];
  }
  if (uVar5 == 0xc) {
    uVar4 = uVar4 * 3;
  }
  else {
    uVar4 = uVar4 << 2;
  }
  uVar5 = (uVar4 & 0xffff) + uVar5;
  iVar8 = a1[1];
  a1_00 = (int4 *)sub_463ff0(uStack_14);
  if (0 < iVar7) {
    iStack_48 = 0;
    a2 = a1_00;
    iStack_44 = iVar7;
    do {
      if (0 < iVar12) {
        iStack_5c = 0;
        iStack_4c = iVar12;
        do {
          pxVar6 = (xunknown1 *)
                   ((iStack_5c / iVar12) * uVar11 +
                   (iStack_48 / iVar7) * (uVar11 * uVar9 + 3 & 0xfffffffc) + iVar8 + uVar5);
          switch(*(xunknown2 *)((int4)puVar3 + 0xe)) {
          case 8:
            break;
          default:
            goto code_r0x0046043f;
          case 0x10:
            *(xunknown1 *)a2 = *pxVar6;
            a2 = (int4 *)((int4)a2 + 1);
            pxVar6 = pxVar6 + 1;
            break;
          case 0x18:
            *(xunknown1 *)a2 = *pxVar6;
            *(xunknown1 *)((int4)a2 + 1) = pxVar6[1];
            a2 = (int4 *)((int4)a2 + 2);
            pxVar6 = pxVar6 + 2;
            break;
          case 0x20:
            *(xunknown1 *)a2 = *pxVar6;
            *(xunknown1 *)((int4)a2 + 1) = pxVar6[1];
            *(xunknown1 *)((int4)a2 + 2) = pxVar6[2];
            a2 = (int4 *)((int4)a2 + 3);
            pxVar6 = pxVar6 + 3;
          }
          *(xunknown1 *)a2 = *pxVar6;
          a2 = (int4 *)((int4)a2 + 1);
code_r0x0046043f:
          iStack_5c = iStack_5c + uVar9;
          iStack_4c = iStack_4c + -1;
        } while (iStack_4c != 0);
      }
      iStack_48 = iStack_48 + uVar10;
      a2 = (int4 *)((int4)a2 + (uVar13 - uVar11 * iVar12));
      iStack_44 = iStack_44 + -1;
    } while (iStack_44 != 0);
  }
  a1_01 = (int4 *)sub_463ff0(uVar5);
  piVar16 = (int4 *)a1[1];
  piVar19 = a1_01;
  for (uVar9 = uVar5 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *piVar19 = *piVar16;
    piVar16 = piVar16 + 1;
    piVar19 = piVar19 + 1;
  }
  for (uVar9 = uVar5 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(char *)piVar19 = (char)*piVar16;
    piVar16 = (int4 *)((int4)piVar16 + 1);
    piVar19 = (int4 *)((int4)piVar19 + 1);
  }
  XMemory__XUnlock(a1);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(uVar5 + uStack_14),(int4)(0));
  XMemory__XLock(a1,false,false);
  puVar14 = auStack_28;
  puVar17 = (uint4 *)a1[1];
  for (uVar9 = auStack_28[0] >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar17 = *puVar14;
    puVar14 = puVar14 + 1;
    puVar17 = puVar17 + 1;
  }
  for (uVar9 = auStack_28[0] & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(char *)puVar17 = (char)*puVar14;
    puVar14 = (uint4 *)((int4)puVar14 + 1);
    puVar17 = (uint4 *)((int4)puVar17 + 1);
  }
  if (*a1_01 == 0xc) {
    iVar2 = *(int2 *)((int4)a1_01 + 10);
  }
  else {
    iVar7 = a1_01[8];
    if (iVar7 != 0) goto code_r0x00460539;
    iVar2 = *(int2 *)((int4)a1_01 + 0xe);
  }
  if (iVar2 == 1) {
    iVar7 = 2;
  }
  else if (iVar2 == 4) {
    iVar7 = 0x10;
  }
  else if (iVar2 == 8) {
    iVar7 = 0x100;
  }
  else {
    iVar7 = 0;
  }
code_r0x00460539:
  uVar9 = iVar7 * 3;
  if (*a1_01 != 0xc) {
    uVar9 = iVar7 * 4;
  }
  pxVar15 = (xunknown4 *)(auStack_28[0] + (int4)a1_01);
  pxVar18 = (xunknown4 *)(a1[1] + auStack_28[0]);
  for (uVar10 = (uVar9 & 0xffff) >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *pxVar18 = *pxVar15;
    pxVar15 = pxVar15 + 1;
    pxVar18 = pxVar18 + 1;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(xunknown1 *)pxVar18 = *(xunknown1 *)pxVar15;
    pxVar15 = (xunknown4 *)((int4)pxVar15 + 1);
    pxVar18 = (xunknown4 *)((int4)pxVar18 + 1);
  }
  piVar16 = a1_00;
  piVar19 = (int4 *)(a1[1] + uVar5);
  for (uVar9 = uStack_14 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *piVar19 = *piVar16;
    piVar16 = piVar16 + 1;
    piVar19 = piVar19 + 1;
  }
  for (uVar9 = uStack_14 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(char *)piVar19 = (char)*piVar16;
    piVar16 = (int4 *)((int4)piVar16 + 1);
    piVar19 = (int4 *)((int4)piVar19 + 1);
  }
  PetzDelete(a1_01);
  PetzDelete(a1_00);
  XMemory__XUnlock(a1);
  return;
}
#undef iStack_5c
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef auStack_28
#undef uStack_14

/* 4605e0 */
#define xRam005aa2cc (*(xunknown4 *)A(0x5aa2cc))
#define iRam005aa2c8 (*(int4 *)A(0x5aa2c8))
#define xRam0066328c (*(xunknown4 *)A(0x66328c))
#define iRam00663288 (*(int4 *)A(0x663288))
int4 __cdecl sub_4605e0(void);
int4 __cdecl sub_4605e0(void)

{
  iRam00663288 = iRam005aa2c8;
  xRam0066328c = xRam005aa2cc;
  return iRam005aa2c8;
}
#undef xRam005aa2cc
#undef iRam005aa2c8
#undef xRam0066328c
#undef iRam00663288

/* 460600 */
#define iRam00663278 (*(int4 *)A(0x663278))
#define iRam005aa2d0 (*(int4 *)A(0x5aa2d0))
#define xRam0066327c (*(xunknown4 *)A(0x66327c))
#define xRam005aa2d4 (*(xunknown4 *)A(0x5aa2d4))
int4 __cdecl sub_460600(void);
int4 __cdecl sub_460600(void)

{
  iRam00663278 = iRam005aa2d0;
  xRam0066327c = xRam005aa2d4;
  return iRam005aa2d0;
}
#undef iRam00663278
#undef iRam005aa2d0
#undef xRam0066327c
#undef xRam005aa2d4

/* 460620 */
#define iRam005aa2d8 (*(int4 *)A(0x5aa2d8))
#define xRam0066329c (*(xunknown4 *)A(0x66329c))
#define iRam00663298 (*(int4 *)A(0x663298))
#define xRam005aa2dc (*(xunknown4 *)A(0x5aa2dc))
int4 __cdecl sub_460620(void);
int4 __cdecl sub_460620(void)

{
  iRam00663298 = iRam005aa2d8;
  xRam0066329c = xRam005aa2dc;
  return iRam005aa2d8;
}
#undef iRam005aa2d8
#undef xRam0066329c
#undef iRam00663298
#undef xRam005aa2dc

/* 460640 */
#define fRam00663280 (*(float8 *)A(0x663280))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005aa2c8 (*(float8 *)A(0x5aa2c8))
int4 __cdecl sub_460640(void);
int4 __cdecl sub_460640(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663280 = fRam005a7668 / _iRam005aa2c8;
  return in_EAX;
}
#undef fRam00663280
#undef fRam005a7668
#undef _iRam005aa2c8

/* 460660 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005aa2c8 (*(float8 *)A(0x5aa2c8))
#define fRam006632a8 (*(float8 *)A(0x6632a8))
int4 __cdecl sub_460660(void);
int4 __cdecl sub_460660(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006632a8 = _iRam005aa2c8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005aa2c8
#undef fRam006632a8

/* 460680 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005aa2d8 (*(float8 *)A(0x5aa2d8))
#define fRam00663290 (*(float8 *)A(0x663290))
int4 __cdecl sub_460680(void);
int4 __cdecl sub_460680(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663290 = fRam005a7678 / fRam005aa2d8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005aa2d8
#undef fRam00663290

/* 4606a0 */
#define fRam006632a0 (*(float8 *)A(0x6632a0))
#define fRam005aa2d8 (*(float8 *)A(0x5aa2d8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4606a0(void);
int4 __cdecl sub_4606a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006632a0 = fRam005aa2d8 * fRam005a7680;
  return in_EAX;
}
#undef fRam006632a0
#undef fRam005aa2d8
#undef fRam005a7680
