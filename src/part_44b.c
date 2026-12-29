#include "petz.h"

/* 44b560 */
#define xRam005a8eec (*(xunknown4 *)A(0x5a8eec))
#define iRam005a8ee8 (*(int4 *)A(0x5a8ee8))
#define xRam00662a44 (*(xunknown4 *)A(0x662a44))
#define iRam00662a40 (*(int4 *)A(0x662a40))
int4 __cdecl sub_44b560(void);
int4 __cdecl sub_44b560(void)

{
  iRam00662a40 = iRam005a8ee8;
  xRam00662a44 = xRam005a8eec;
  return iRam005a8ee8;
}
#undef xRam005a8eec
#undef iRam005a8ee8
#undef xRam00662a44
#undef iRam00662a40

/* 44b580 */
#define xRam005a8ef4 (*(xunknown4 *)A(0x5a8ef4))
#define xRam00662a64 (*(xunknown4 *)A(0x662a64))
#define iRam005a8ef0 (*(int4 *)A(0x5a8ef0))
#define iRam00662a60 (*(int4 *)A(0x662a60))
int4 __cdecl sub_44b580(void);
int4 __cdecl sub_44b580(void)

{
  iRam00662a60 = iRam005a8ef0;
  xRam00662a64 = xRam005a8ef4;
  return iRam005a8ef0;
}
#undef xRam005a8ef4
#undef xRam00662a64
#undef iRam005a8ef0
#undef iRam00662a60

/* 44b5a0 */
#define _iRam005a8ee0 (*(float8 *)A(0x5a8ee0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662a48 (*(float8 *)A(0x662a48))
int4 __cdecl sub_44b5a0(void);
int4 __cdecl sub_44b5a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a48 = fRam005a7668 / _iRam005a8ee0;
  return in_EAX;
}
#undef _iRam005a8ee0
#undef fRam005a7668
#undef fRam00662a48

/* 44b5c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00662a70 (*(float8 *)A(0x662a70))
#define _iRam005a8ee0 (*(float8 *)A(0x5a8ee0))
int4 __cdecl sub_44b5c0(void);
int4 __cdecl sub_44b5c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a70 = _iRam005a8ee0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00662a70
#undef _iRam005a8ee0

/* 44b5e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00662a58 (*(float8 *)A(0x662a58))
#define _iRam005a8ef0 (*(float8 *)A(0x5a8ef0))
int4 __cdecl sub_44b5e0(void);
int4 __cdecl sub_44b5e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a58 = fRam005a7678 / _iRam005a8ef0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00662a58
#undef _iRam005a8ef0

/* 44b600 */
#define fRam00662a68 (*(float8 *)A(0x662a68))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8ef0 (*(float8 *)A(0x5a8ef0))
int4 __cdecl sub_44b600(void);
int4 __cdecl sub_44b600(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a68 = _iRam005a8ef0 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662a68
#undef fRam005a7680
#undef _iRam005a8ef0

/* 44b620 */
extern char fn_44b670[] __asm__("_old_44b670");
extern char fn_44b6c0[] __asm__("_sub_44b6c0");
extern char fn_44b6f0[] __asm__("_sub_44b6f0");
extern char fn_44b730[] __asm__("_sub_44b730");
extern char fn_44b7e0[] __asm__("_sub_44b7e0");
#define sub_44b6f0 ((void*)FN(fn_44b6f0))
#define sub_44b730 ((void*)FN(fn_44b730))
#define sub_44b670 ((void*)FN(fn_44b670))
#define sub_44b7e0 ((void*)FN(fn_44b7e0))
#define sub_44b6c0 ((void*)FN(fn_44b6c0))
int4 __cdecl sub_44b620(int4 a1);
int4 __cdecl sub_44b620(int4 a1)

{
  *(code **)a1 = sub_44b670;
  *(code **)(a1 + 4) = sub_44b6f0;
  *(code **)(a1 + 8) = sub_44b6c0;
  *(code **)(a1 + 0xc) = sub_44b730;
  *(code **)(a1 + 0x10) = sub_44b7e0;
  *(xunknown4 *)(a1 + 0x68) = 0;
  *(xunknown4 *)(a1 + 0x6c) = 0;
  *(xunknown4 *)(a1 + 0x14) = 0;
  *(xunknown4 *)(a1 + 0x70) = A(0x5a8f10);
  *(xunknown4 *)(a1 + 0x74) = 0x7b;
  *(xunknown4 *)(a1 + 0x78) = 0;
  *(xunknown4 *)(a1 + 0x7c) = 0;
  *(xunknown4 *)(a1 + 0x80) = 0;
  return a1;
}
#undef sub_44b6f0
#undef sub_44b730
#undef sub_44b670
#undef sub_44b7e0
#undef sub_44b6c0

/* 44b0e0 */
int4 __cdecl sub_44b0e0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44b0e0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  *(int4 *)a4 = a3;
  return a4;
}

/* 44b0f0 */
int4 __cdecl sub_44b0f0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44b0f0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  *(xunknown4 *)a4 = 0;
  return a4;
}

/* 44b100 */
extern int4 __cdecl sub_4501a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl sub_44b100(int4 a1, int4 a2, int4 a3, int4 a4);
#define pxStack_10 (*(xunknown4 **)(_stk+0))
int4 __cdecl sub_44b100(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[16] __attribute__((aligned(4)));

  uint1 uVar1;
  xunknown1 xVar2;
  xunknown4 *a1_00;
  int4 iVar3;
  xunknown1 *pxVar4;
  uint4 uVar5;
  uint4 uVar6;
  uint4 uVar7;
  xunknown4 *pxVar8;
  xunknown4 *pxVar9;
  xunknown4 *pxVar10;

  
  a1_00 = *(xunknown4 **)a4;
  iVar3 = *(int4 *)(a1 + 0x1a0) + *(int4 *)(a2 + 4);
  uVar1 = *(uint1 *)(iVar3 + 0x8c);
  uVar6 = (uint4)uVar1;
  uVar7 = (uint4)*(uint1 *)(iVar3 + 0x96);
  iVar3 = 0;
  a2 = 0;
  if (0 < *(int4 *)(a1 + 0x114)) {
    a4 = a3;
    pxStack_10 = a1_00;
    do {
      pxVar9 = (xunknown4 *)*pxStack_10;
      pxVar4 = *(xunknown1 **)a4;
      pxVar8 = (xunknown4 *)(*(int4 *)(a1 + 0x5c) + (int4)pxVar9);
      while (pxVar9 < pxVar8) {
        xVar2 = *pxVar4;
        pxVar4 = pxVar4 + 1;
        if (uVar6 != 0) {
          pxVar10 = pxVar9;
          for (uVar5 = (uint4)(uVar1 >> 2); uVar5 != 0; uVar5 = uVar5 - 1) {
            *pxVar10 = CONCAT22(CONCAT11(xVar2,xVar2),CONCAT11(xVar2,xVar2));
            pxVar10 = pxVar10 + 1;
          }
          for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(xunknown1 *)pxVar10 = xVar2;
            pxVar10 = (xunknown4 *)((int4)pxVar10 + 1);
          }
          pxVar9 = (xunknown4 *)((int4)pxVar9 + uVar6);
        }
      }
      if (1 < uVar7) {
        sub_4501a0((int4)a1_00,a2,(int4)a1_00,a2 + 1,uVar7 - 1,*(int4 *)(a1 + 0x5c));
      }
      a4 = a4 + 4;
      iVar3 = a2 + uVar7;
      pxStack_10 = pxStack_10 + uVar7;
      a2 = iVar3;
    } while (iVar3 < *(int4 *)(a1 + 0x114));
  }
  return iVar3;
}
#undef pxStack_10

/* 44b220 */
int4 __cdecl sub_44b220(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44b220(int4 a1, int4 a2, int4 a3, int4 a4)

{
  xunknown1 xVar1;
  xunknown1 *pxVar2;
  int4 iVar3;
  xunknown1 *pxVar4;
  int4 iVar5;
  xunknown1 *pxVar6;
  xunknown4 *pxVar7;
  
  pxVar7 = *(xunknown4 **)a4;
  a4 = 0;
  iVar3 = *(int4 *)(a1 + 0x114);
  if (0 < iVar3) {
    iVar5 = a3 - (int4)pxVar7;
    do {
      pxVar2 = (xunknown1 *)*pxVar7;
      pxVar6 = *(xunknown1 **)((int4)pxVar7 + iVar5);
      pxVar4 = pxVar2 + *(int4 *)(a1 + 0x5c);
      for (; pxVar2 < pxVar4; pxVar2 = pxVar2 + 2) {
        xVar1 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        *pxVar2 = xVar1;
        pxVar2[1] = xVar1;
      }
      iVar3 = a4 + 1;
      pxVar7 = pxVar7 + 1;
      a4 = iVar3;
    } while (iVar3 < *(int4 *)(a1 + 0x114));
  }
  return iVar3;
}

/* 44b280 */
extern int4 __cdecl sub_4501a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl sub_44b280(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44b280(int4 a1, int4 a2, int4 a3, int4 a4)

{
  xunknown1 xVar1;
  int4 a1_00;
  int4 iVar2;
  xunknown1 *pxVar3;
  int4 iVar4;
  xunknown1 *pxVar5;
  int4 a2_00;
  xunknown1 *pxVar6;
  
  iVar2 = a1;
  a1_00 = *(int4 *)a4;
  iVar4 = *(int4 *)(a1 + 0x114);
  a2_00 = 0;
  if (0 < iVar4) {
    a4 = a3;
    a1 = a1_00;
    do {
      pxVar3 = *(xunknown1 **)a1;
      pxVar6 = *(xunknown1 **)a4;
      pxVar5 = pxVar3 + *(int4 *)(iVar2 + 0x5c);
      for (; pxVar3 < pxVar5; pxVar3 = pxVar3 + 2) {
        xVar1 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        *pxVar3 = xVar1;
        pxVar3[1] = xVar1;
      }
      sub_4501a0(a1_00,a2_00,a1_00,a2_00 + 1,1,*(int4 *)(iVar2 + 0x5c));
      iVar4 = *(int4 *)(iVar2 + 0x114);
      a2_00 = a2_00 + 2;
      a4 = a4 + 4;
      a1 = a1 + 8;
    } while (a2_00 < iVar4);
  }
  return iVar4;
}

/* 44b310 */
int4 __cdecl sub_44b310(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44b310(int4 a1, int4 a2, int4 a3, int4 a4)

{
  uint1 uVar1;
  uint1 *puVar2;
  uint1 *puVar3;
  uint1 *puVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  
  iVar5 = a4;
  a4 = 0;
  pxVar7 = *(xunknown4 **)iVar5;
  iVar5 = *(int4 *)(a1 + 0x114);
  if (0 < iVar5) {
    iVar6 = a3 - (int4)pxVar7;
    do {
      puVar3 = *(uint1 **)(iVar6 + (int4)pxVar7);
      puVar2 = (uint1 *)*pxVar7;
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      *puVar2 = uVar1;
      puVar2[1] = (uint1)((int4)((uint4)uVar1 * 3 + 2 + (uint4)*puVar3) >> 2);
      puVar2 = puVar2 + 2;
      iVar5 = *(int4 *)(a2 + 0x28) + -2;
      if (iVar5 != 0) {
        puVar4 = puVar3;
        do {
          uVar1 = *puVar4;
          puVar3 = puVar4 + 1;
          *puVar2 = (uint1)((int4)(puVar4[-1] + 1 + (uint4)uVar1 * 3) >> 2);
          puVar2[1] = (uint1)((int4)(*puVar3 + 2 + (uint4)uVar1 * 3) >> 2);
          puVar2 = puVar2 + 2;
          iVar5 = iVar5 + -1;
          puVar4 = puVar3;
        } while (iVar5 != 0);
      }
      uVar1 = *puVar3;
      pxVar7 = pxVar7 + 1;
      *puVar2 = (uint1)((int4)(puVar3[-1] + 1 + (uint4)uVar1 * 3) >> 2);
      puVar2[1] = uVar1;
      iVar5 = a4 + 1;
      a4 = iVar5;
    } while (iVar5 < *(int4 *)(a1 + 0x114));
  }
  return iVar5;
}

/* 44b3e0 */
int4 __cdecl sub_44b3e0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_14 (*(int4 *)(_stk+0))
#define iStack_10 (*(int4 *)(_stk+4))
#define iStack_c (*(int4 *)(_stk+8))
int4 __cdecl sub_44b3e0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown1 *pxVar5;
  int4 iVar6;
  uint1 *puVar7;
  int4 iVar8;
  uint1 *puVar9;



  
  iVar1 = *(int4 *)a4;
  iVar2 = 0;
  iStack_14 = 0;
  a4 = 0;
  if (0 < *(int4 *)(a1 + 0x114)) {
    do {
      iStack_c = 0;
      piVar3 = (int4 *)(iVar1 + iStack_14 * 4);
      while( true ) {
        puVar7 = *(uint1 **)(a3 + a4 * 4);
        if (iStack_c == 0) {
          puVar9 = *(uint1 **)(a3 + -4 + a4 * 4);
        }
        else {
          puVar9 = *(uint1 **)(a3 + 4 + a4 * 4);
        }
        pxVar5 = (xunknown1 *)*piVar3;
        piVar3 = piVar3 + 1;
        iVar2 = iStack_14 + 1;
        iVar8 = (uint4)*puVar7 * 3 + (uint4)*puVar9;
        iVar4 = (uint4)puVar7[1] * 3 + (uint4)puVar9[1];
        *pxVar5 = (char)(iVar8 * 4 + 8 >> 4);
        puVar9 = puVar9 + 2;
        puVar7 = puVar7 + 2;
        pxVar5[1] = (char)(iVar8 * 3 + 7 + iVar4 >> 4);
        pxVar5 = pxVar5 + 2;
        iStack_10 = *(int4 *)(a2 + 0x28) + -2;
        if (iStack_10 != 0) {
          iVar6 = iVar8;
          do {
            iVar8 = iVar4;
            iVar4 = (uint4)*puVar7 * 3 + (uint4)*puVar9;
            puVar9 = puVar9 + 1;
            puVar7 = puVar7 + 1;
            *pxVar5 = (char)(iVar8 * 3 + 8 + iVar6 >> 4);
            pxVar5[1] = (char)(iVar8 * 3 + 7 + iVar4 >> 4);
            pxVar5 = pxVar5 + 2;
            iStack_10 = iStack_10 + -1;
            iVar6 = iVar8;
          } while (iStack_10 != 0);
        }
        *pxVar5 = (char)(iVar4 * 3 + 8 + iVar8 >> 4);
        pxVar5[1] = (char)(iVar4 * 4 + 7 >> 4);
        iStack_c = iStack_c + 1;
        if (1 < iStack_c) break;
        iStack_14 = iVar2;
      }
      a4 = a4 + 1;
      iStack_14 = iVar2;
    } while (iVar2 < *(int4 *)(a1 + 0x114));
  }
  return iVar2;
}
#undef iStack_14
#undef iStack_10
#undef iStack_c

/* 44b540 */
#define xRam00662a54 (*(xunknown4 *)A(0x662a54))
#define xRam005a8ee4 (*(xunknown4 *)A(0x5a8ee4))
#define iRam00662a50 (*(int4 *)A(0x662a50))
#define iRam005a8ee0 (*(int4 *)A(0x5a8ee0))
int4 __cdecl sub_44b540(void);
int4 __cdecl sub_44b540(void)

{
  iRam00662a50 = iRam005a8ee0;
  xRam00662a54 = xRam005a8ee4;
  return iRam005a8ee0;
}
#undef xRam00662a54
#undef xRam005a8ee4
#undef iRam00662a50
#undef iRam005a8ee0

/* 44b6c0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __cdecl sub_44b6c0(int4 a1);
#define axStack_c8 (*(xunknown1 (*) [200])(_stk+0))
int4 __cdecl sub_44b6c0(int4 a1)

{
  char _stk[200] __attribute__((aligned(4)));

  int4 extraout_EAX=0;
  int4 *this;

  
  ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 0xc))))((int4)(a1),(int4)((int4)axStack_c8));
  AffinityDescriptor__dtor(this);
  return extraout_EAX;
}
#undef axStack_c8

/* 44b6f0 */
int4 __cdecl sub_44b6f0(int4 a1, int4 a2);
int4 __cdecl sub_44b6f0(int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = *(int4 *)a1;
  if (-1 < a2) {
    if (a2 <= *(int4 *)(iVar1 + 0x68)) {
      a2 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(iVar1 + 8))))((int4)(a1));
    }
    return a2;
  }
  if ((*(int4 *)(iVar1 + 0x6c) == 0) || (2 < *(int4 *)(iVar1 + 0x68))) {
    ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(iVar1 + 8))))((int4)(a1));
  }
  iVar2 = *(int4 *)(iVar1 + 0x6c) + 1;
  *(int4 *)(iVar1 + 0x6c) = iVar2;
  return iVar2;
}

/* 44b730 */
int4 __cdecl sub_44b730(int4 a1, int4 a2);
int4 __cdecl sub_44b730(int4 a1, int4 a2)

{
  char cVar1;
  int4 iVar2;
  int4 iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  iVar3 = *(int4 *)a1;
  iVar2 = *(int4 *)(iVar3 + 0x14);
  if ((iVar2 < 1) || (*(int4 *)(iVar3 + 0x74) < iVar2)) {
    if ((*(int4 *)(iVar3 + 0x78) != 0) &&
       ((*(int4 *)(iVar3 + 0x7c) <= iVar2 && (iVar2 <= *(int4 *)(iVar3 + 0x80))))) {
      pcVar4 = *(char **)(*(int4 *)(iVar3 + 0x78) + (iVar2 - *(int4 *)(iVar3 + 0x7c)) * 4);
      goto code_r0x0044b769;
    }
  }
  else {
    pcVar4 = *(char **)(*(int4 *)(iVar3 + 0x70) + iVar2 * 4);
code_r0x0044b769:
    if (pcVar4 != (char *)0x0) goto code_r0x0044b775;
  }
  *(int4 *)(iVar3 + 0x18) = iVar2;
  pcVar4 = (char *)**(xunknown4 **)(iVar3 + 0x70);
code_r0x0044b775:
  cVar1 = *pcVar4;
  pcVar5 = pcVar4;
  do {
    if (cVar1 == '\0') goto code_r0x0044b78a;
    pcVar5 = pcVar5 + 1;
    bVar6 = cVar1 != '%';
    cVar1 = *pcVar5;
  } while (bVar6);
  if (cVar1 == 's') {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(a2),(int4)((int4)pcVar4),(int4)(iVar3 + 0x18));
    return iVar3;
  }
code_r0x0044b78a:
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(a2),(int4)((int4)pcVar4),(int4)(*(int4 *)(iVar3 + 0x18)),(int4)(*(int4 *)(iVar3 + 0x1c)),(int4)(*(int4 *)(iVar3 + 0x20)),(int4)(*(int4 *)(iVar3 + 0x24)),(int4)(*(int4 *)(iVar3 + 0x28)),(int4)(*(int4 *)(iVar3 + 0x2c)),(int4)(*(int4 *)(iVar3 + 0x30)),(int4)(*(int4 *)(iVar3 + 0x34)));
  return iVar3;
}

/* 44b7e0 */
int4 __cdecl sub_44b7e0(int4 a1);
int4 __cdecl sub_44b7e0(int4 a1)

{
  int4 iVar1;
  
  *(xunknown4 *)(*(int4 *)a1 + 0x6c) = 0;
  iVar1 = *(int4 *)a1;
  *(xunknown4 *)(iVar1 + 0x14) = 0;
  return iVar1;
}

/* 44b800 */
#define xRam005a8efc (*(xunknown4 *)A(0x5a8efc))
#define iRam00662a88 (*(int4 *)A(0x662a88))
#define xRam00662a8c (*(xunknown4 *)A(0x662a8c))
#define iRam005a8ef8 (*(int4 *)A(0x5a8ef8))
int4 __cdecl sub_44b800(void);
int4 __cdecl sub_44b800(void)

{
  iRam00662a88 = iRam005a8ef8;
  xRam00662a8c = xRam005a8efc;
  return iRam005a8ef8;
}
#undef xRam005a8efc
#undef iRam00662a88
#undef xRam00662a8c
#undef iRam005a8ef8

/* 44b820 */
#define xRam00662a7c (*(xunknown4 *)A(0x662a7c))
#define iRam005a8f00 (*(int4 *)A(0x5a8f00))
#define xRam005a8f04 (*(xunknown4 *)A(0x5a8f04))
#define iRam00662a78 (*(int4 *)A(0x662a78))
int4 __cdecl sub_44b820(void);
int4 __cdecl sub_44b820(void)

{
  iRam00662a78 = iRam005a8f00;
  xRam00662a7c = xRam005a8f04;
  return iRam005a8f00;
}
#undef xRam00662a7c
#undef iRam005a8f00
#undef xRam005a8f04
#undef iRam00662a78

/* 44b840 */
#define xRam005a8f0c (*(xunknown4 *)A(0x5a8f0c))
#define iRam005a8f08 (*(int4 *)A(0x5a8f08))
#define xRam00662a9c (*(xunknown4 *)A(0x662a9c))
#define iRam00662a98 (*(int4 *)A(0x662a98))
int4 __cdecl sub_44b840(void);
int4 __cdecl sub_44b840(void)

{
  iRam00662a98 = iRam005a8f08;
  xRam00662a9c = xRam005a8f0c;
  return iRam005a8f08;
}
#undef xRam005a8f0c
#undef iRam005a8f08
#undef xRam00662a9c
#undef iRam00662a98

/* 44b860 */
#define _iRam005a8ef8 (*(float8 *)A(0x5a8ef8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662a80 (*(float8 *)A(0x662a80))
int4 __cdecl sub_44b860(void);
int4 __cdecl sub_44b860(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a80 = fRam005a7668 / _iRam005a8ef8;
  return in_EAX;
}
#undef _iRam005a8ef8
#undef fRam005a7668
#undef fRam00662a80

/* 44b880 */
#define _iRam005a8ef8 (*(float8 *)A(0x5a8ef8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00662aa8 (*(float8 *)A(0x662aa8))
int4 __cdecl sub_44b880(void);
int4 __cdecl sub_44b880(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662aa8 = _iRam005a8ef8 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a8ef8
#undef fRam005a7670
#undef fRam00662aa8

/* 44b8a0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00662a90 (*(float8 *)A(0x662a90))
#define _iRam005a8f08 (*(float8 *)A(0x5a8f08))
int4 __cdecl sub_44b8a0(void);
int4 __cdecl sub_44b8a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a90 = fRam005a7678 / _iRam005a8f08;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00662a90
#undef _iRam005a8f08

/* 44b8c0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8f08 (*(float8 *)A(0x5a8f08))
#define fRam00662aa0 (*(float8 *)A(0x662aa0))
int4 __cdecl sub_44b8c0(void);
int4 __cdecl sub_44b8c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662aa0 = _iRam005a8f08 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005a8f08
#undef fRam00662aa0

/* 44b8e0 */
#define fRam005a9120 (*(float4 *)A(0x5a9120))
#define fRam005a9124 (*(float4 *)A(0x5a9124))
#define fRam005a9128 (*(float4 *)A(0x5a9128))
#define fRam005a912c (*(float4 *)A(0x5a912c))
int4 __cdecl sub_44b8e0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iStack_10c (*(int4 *)(_stk+0))
#define afStack_100 (*(float4 (*) [16])(_stk+12))
#define afStack_c0 (*(float4 (*) [8])(_stk+76))
#define afStack_a0 (*(float4 (*) [8])(_stk+108))
#define afStack_80 (*(float4 (*) [8])(_stk+140))
#define afStack_60 (*(float4 (*) [8])(_stk+172))
#define afStack_40 (*(float4 (*) [8])(_stk+204))
#define afStack_20 (*(float4 (*) [8])(_stk+236))
int4 __cdecl sub_44b8e0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[268] __attribute__((aligned(4)));

  float4 fVar1;
  float4 fVar2;
  float4 fVar3;
  float4 fVar4;
  float4 fVar5;
  float4 fVar6;
  float4 fVar7;
  float4 fVar8;
  float4 fVar9;
  float4 fVar10;
  float4 *pfVar11;
  float4 *pfVar12;
  int4 iVar13;
  int4 iVar14;
  xunknown1 *pxVar15;








  
  pfVar12 = *(float4 **)(a2 + 0x50);
  iVar13 = *(int4 *)(a1 + 0x120) + 0x80;
  pfVar11 = afStack_100;
  iVar14 = 8;
  do {
    if ((((*(int2 *)(a3 + 0x10) == 0) && (*(int2 *)(a3 + 0x20) == 0)) && (*(int2 *)(a3 + 0x30) == 0)
        ) && (((*(int2 *)(a3 + 0x40) == 0 && (*(int2 *)(a3 + 0x50) == 0)) &&
              ((*(int2 *)(a3 + 0x60) == 0 && (*(int2 *)(a3 + 0x70) == 0)))))) {
      fVar1 = (float4)(int4)*(int2 *)a3 * *pfVar12;
      *pfVar11 = fVar1;
      pfVar11[8] = fVar1;
      pfVar11[0x10] = fVar1;
      pfVar11[0x18] = fVar1;
      pfVar11[0x20] = fVar1;
      pfVar11[0x28] = fVar1;
      pfVar11[0x30] = fVar1;
      pfVar11[0x38] = fVar1;
    }
    else {
      fVar1 = (float4)(int4)*(int2 *)(a3 + 0x40) * pfVar12[0x20] +
              (float4)(int4)*(int2 *)a3 * *pfVar12;
      fVar2 = (float4)(int4)*(int2 *)a3 * *pfVar12 -
              (float4)(int4)*(int2 *)(a3 + 0x40) * pfVar12[0x20];
      fVar3 = (float4)(int4)*(int2 *)(a3 + 0x60) * pfVar12[0x30] +
              (float4)(int4)*(int2 *)(a3 + 0x20) * pfVar12[0x10];
      fVar4 = ((float4)(int4)*(int2 *)(a3 + 0x20) * pfVar12[0x10] -
              (float4)(int4)*(int2 *)(a3 + 0x60) * pfVar12[0x30]) * fRam005a912c - fVar3;
      fVar7 = fVar3 + fVar1;
      fVar1 = fVar1 - fVar3;
      fVar3 = fVar4 + fVar2;
      fVar2 = fVar2 - fVar4;
      fVar8 = (float4)(int4)*(int2 *)(a3 + 0x10) * pfVar12[8];
      fVar4 = (float4)(int4)*(int2 *)(a3 + 0x50) * pfVar12[0x28] +
              (float4)(int4)*(int2 *)(a3 + 0x30) * pfVar12[0x18];
      fVar5 = (float4)(int4)*(int2 *)(a3 + 0x50) * pfVar12[0x28] -
              (float4)(int4)*(int2 *)(a3 + 0x30) * pfVar12[0x18];
      fVar9 = (float4)(int4)*(int2 *)(a3 + 0x70) * pfVar12[0x38] + fVar8;
      fVar8 = fVar8 - (float4)(int4)*(int2 *)(a3 + 0x70) * pfVar12[0x38];
      fVar6 = fVar9 + fVar4;
      fVar10 = (fVar8 + fVar5) * fRam005a9128;
      fVar5 = (fVar10 - fVar5 * fRam005a9124) - fVar6;
      fVar9 = (fVar9 - fVar4) * fRam005a912c - fVar5;
      fVar4 = (fVar8 * fRam005a9120 - fVar10) + fVar9;
      *pfVar11 = fVar6 + fVar7;
      pfVar11[0x38] = fVar7 - fVar6;
      pfVar11[8] = fVar5 + fVar3;
      pfVar11[0x30] = fVar3 - fVar5;
      pfVar11[0x10] = fVar9 + fVar2;
      pfVar11[0x28] = fVar2 - fVar9;
      pfVar11[0x20] = fVar4 + fVar1;
      pfVar11[0x18] = fVar1 - fVar4;
    }
    a3 = a3 + 2;
    pfVar12 = pfVar12 + 1;
    pfVar11 = pfVar11 + 1;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  pfVar11 = afStack_100 + 2;
  iStack_10c = 8;
  do {
    pxVar15 = (xunknown1 *)(*(int4 *)a4 + a5);
    fVar4 = pfVar11[4] + *pfVar11;
    fVar2 = (*pfVar11 - pfVar11[4]) * fRam005a912c - fVar4;
    fVar3 = fVar4 + pfVar11[2] + pfVar11[-2];
    fVar4 = (pfVar11[2] + pfVar11[-2]) - fVar4;
    fVar1 = fVar2 + (pfVar11[-2] - pfVar11[2]);
    fVar2 = (pfVar11[-2] - pfVar11[2]) - fVar2;
    fVar5 = pfVar11[5] + pfVar11[-1] + pfVar11[3] + pfVar11[1];
    fVar8 = ((pfVar11[-1] - pfVar11[5]) + (pfVar11[3] - pfVar11[1])) * fRam005a9128;
    fVar7 = (fVar8 - (pfVar11[3] - pfVar11[1]) * fRam005a9124) - fVar5;
    fVar6 = ((pfVar11[5] + pfVar11[-1]) - (pfVar11[3] + pfVar11[1])) * fRam005a912c - fVar7;
    fVar8 = ((pfVar11[-1] - pfVar11[5]) * fRam005a9120 - fVar8) + fVar6;
    *pxVar15 = *(xunknown1 *)(((int4)(fVar5 + fVar3) + 4 >> 3 & 0x3ffU) + iVar13);
    pxVar15[7] = *(xunknown1 *)(((int4)(fVar3 - fVar5) + 4 >> 3 & 0x3ffU) + iVar13);
    pxVar15[1] = *(xunknown1 *)(((int4)(fVar7 + fVar1) + 4 >> 3 & 0x3ffU) + iVar13);
    pxVar15[6] = *(xunknown1 *)(((int4)(fVar1 - fVar7) + 4 >> 3 & 0x3ffU) + iVar13);
    pxVar15[2] = *(xunknown1 *)(((int4)(fVar6 + fVar2) + 4 >> 3 & 0x3ffU) + iVar13);
    pxVar15[5] = *(xunknown1 *)(((int4)(fVar2 - fVar6) + 4 >> 3 & 0x3ffU) + iVar13);
    pxVar15[4] = *(xunknown1 *)(((int4)(fVar8 + fVar4) + 4 >> 3 & 0x3ffU) + iVar13);
    pfVar11 = pfVar11 + 8;
    a4 = a4 + 4;
    iStack_10c = iStack_10c + -1;
    pxVar15[3] = *(xunknown1 *)(((int4)(fVar4 - fVar8) + 4 >> 3 & 0x3ffU) + iVar13);
  } while (iStack_10c != 0);
  return 0;
}
#undef fRam005a9120
#undef fRam005a9124
#undef fRam005a9128
#undef fRam005a912c
#undef iStack_10c
#undef afStack_100
#undef afStack_c0
#undef afStack_a0
#undef afStack_80
#undef afStack_60
#undef afStack_40
#undef afStack_20

/* 44bd20 */
#define iRam00662ac0 (*(int4 *)A(0x662ac0))
#define xRam00662ac4 (*(xunknown4 *)A(0x662ac4))
#define iRam005a9108 (*(int4 *)A(0x5a9108))
#define xRam005a910c (*(xunknown4 *)A(0x5a910c))
int4 __cdecl sub_44bd20(void);
int4 __cdecl sub_44bd20(void)

{
  iRam00662ac0 = iRam005a9108;
  xRam00662ac4 = xRam005a910c;
  return iRam005a9108;
}
#undef iRam00662ac0
#undef xRam00662ac4
#undef iRam005a9108
#undef xRam005a910c

/* 44bd40 */
#define xRam00662ab4 (*(xunknown4 *)A(0x662ab4))
#define iRam00662ab0 (*(int4 *)A(0x662ab0))
#define xRam005a9114 (*(xunknown4 *)A(0x5a9114))
#define iRam005a9110 (*(int4 *)A(0x5a9110))
int4 __cdecl sub_44bd40(void);
int4 __cdecl sub_44bd40(void)

{
  iRam00662ab0 = iRam005a9110;
  xRam00662ab4 = xRam005a9114;
  return iRam005a9110;
}
#undef xRam00662ab4
#undef iRam00662ab0
#undef xRam005a9114
#undef iRam005a9110

/* 44bd60 */
#define xRam00662ad4 (*(xunknown4 *)A(0x662ad4))
#define xRam005a911c (*(xunknown4 *)A(0x5a911c))
#define iRam00662ad0 (*(int4 *)A(0x662ad0))
#define iRam005a9118 (*(int4 *)A(0x5a9118))
int4 __cdecl sub_44bd60(void);
int4 __cdecl sub_44bd60(void)

{
  iRam00662ad0 = iRam005a9118;
  xRam00662ad4 = xRam005a911c;
  return iRam005a9118;
}
#undef xRam00662ad4
#undef xRam005a911c
#undef iRam00662ad0
#undef iRam005a9118

/* 44bd80 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a9108 (*(float8 *)A(0x5a9108))
#define fRam00662ab8 (*(float8 *)A(0x662ab8))
int4 __cdecl sub_44bd80(void);
int4 __cdecl sub_44bd80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662ab8 = fRam005a7668 / _iRam005a9108;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a9108
#undef fRam00662ab8

/* 44bda0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00662ae0 (*(float8 *)A(0x662ae0))
#define _iRam005a9108 (*(float8 *)A(0x5a9108))
int4 __cdecl sub_44bda0(void);
int4 __cdecl sub_44bda0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662ae0 = _iRam005a9108 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00662ae0
#undef _iRam005a9108

/* 44bdc0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a9118 (*(float8 *)A(0x5a9118))
#define fRam00662ac8 (*(float8 *)A(0x662ac8))
int4 __cdecl sub_44bdc0(void);
int4 __cdecl sub_44bdc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662ac8 = fRam005a7678 / _iRam005a9118;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a9118
#undef fRam00662ac8

/* 44bde0 */
#define fRam00662ad8 (*(float8 *)A(0x662ad8))
#define _iRam005a9118 (*(float8 *)A(0x5a9118))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_44bde0(void);
int4 __cdecl sub_44bde0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662ad8 = _iRam005a9118 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662ad8
#undef _iRam005a9118
#undef fRam005a7680

/* 44be00 */
int4 __cdecl sub_44be00(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iStack_114 (*(int4 *)(_stk+0))
#define piStack_110 (*(int4 **)(_stk+4))
#define aiStack_100 (*(int4 (*) [16])(_stk+20))
#define aiStack_c0 (*(int4 (*) [8])(_stk+84))
#define aiStack_a0 (*(int4 (*) [8])(_stk+116))
#define aiStack_80 (*(int4 (*) [8])(_stk+148))
#define aiStack_60 (*(int4 (*) [8])(_stk+180))
#define aiStack_40 (*(int4 (*) [8])(_stk+212))
#define aiStack_20 (*(int4 (*) [8])(_stk+244))
int4 __cdecl sub_44be00(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[276] __attribute__((aligned(4)));

  xunknown1 xVar1;
  int4 *piVar2;
  xunknown1 *pxVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int4 iVar15;
  int4 iVar16;









  
  piVar4 = *(int4 **)(a2 + 0x50);
  piVar2 = aiStack_100;
  iVar16 = *(int4 *)(a1 + 0x120) + 0x80;
  piStack_110 = (int4 *)0x8;
  do {
    if ((((*(int2 *)(a3 + 0x10) == 0) && (*(int2 *)(a3 + 0x20) == 0)) && (*(int2 *)(a3 + 0x30) == 0)
        ) && (((*(int2 *)(a3 + 0x40) == 0 && (*(int2 *)(a3 + 0x50) == 0)) &&
              ((*(int2 *)(a3 + 0x60) == 0 && (*(int2 *)(a3 + 0x70) == 0)))))) {
      iVar12 = (int4)*(int2 *)a3 * *piVar4;
      *piVar2 = iVar12;
      piVar2[8] = iVar12;
      piVar2[0x10] = iVar12;
      piVar2[0x18] = iVar12;
      piVar2[0x20] = iVar12;
      piVar2[0x28] = iVar12;
      piVar2[0x30] = iVar12;
      piVar2[0x38] = iVar12;
    }
    else {
      iVar6 = (int4)*(int2 *)(a3 + 0x40) * piVar4[0x20] + (int4)*(int2 *)a3 * *piVar4;
      iVar9 = (int4)*(int2 *)a3 * *piVar4 - (int4)*(int2 *)(a3 + 0x40) * piVar4[0x20];
      iVar12 = (int4)*(int2 *)(a3 + 0x60) * piVar4[0x30] + (int4)*(int2 *)(a3 + 0x20) * piVar4[0x10]
      ;
      iVar15 = (((int4)*(int2 *)(a3 + 0x20) * piVar4[0x10] -
                (int4)*(int2 *)(a3 + 0x60) * piVar4[0x30]) * 0x16a >> 8) - iVar12;
      iVar5 = iVar12 + iVar6;
      iVar6 = iVar6 - iVar12;
      iVar12 = iVar15 + iVar9;
      iVar9 = iVar9 - iVar15;
      iVar10 = (int4)*(int2 *)(a3 + 0x30) * piVar4[0x18] + (int4)*(int2 *)(a3 + 0x50) * piVar4[0x28]
      ;
      iVar15 = (int4)*(int2 *)(a3 + 0x50) * piVar4[0x28] - (int4)*(int2 *)(a3 + 0x30) * piVar4[0x18]
      ;
      iVar7 = (int4)*(int2 *)(a3 + 0x70) * piVar4[0x38] + piVar4[8] * (int4)*(int2 *)(a3 + 0x10);
      iVar11 = piVar4[8] * (int4)*(int2 *)(a3 + 0x10) - (int4)*(int2 *)(a3 + 0x70) * piVar4[0x38];
      iVar13 = iVar7 + iVar10;
      iVar8 = (iVar11 + iVar15) * 0x1d9 >> 8;
      iVar14 = ((iVar15 * -0x29d >> 8) - iVar13) + iVar8;
      iVar15 = ((iVar7 - iVar10) * 0x16a >> 8) - iVar14;
      iVar10 = ((iVar11 * 0x115 >> 8) - iVar8) + iVar15;
      *piVar2 = iVar13 + iVar5;
      piVar2[0x38] = iVar5 - iVar13;
      piVar2[0x30] = iVar12 - iVar14;
      piVar2[8] = iVar14 + iVar12;
      piVar2[0x28] = iVar9 - iVar15;
      piVar2[0x10] = iVar15 + iVar9;
      piVar2[0x20] = iVar10 + iVar6;
      piVar2[0x18] = iVar6 - iVar10;
    }
    a3 = a3 + 2;
    piVar4 = piVar4 + 1;
    piVar2 = piVar2 + 1;
    piStack_110 = (int4 *)((int4)piStack_110 + -1);
  } while (piStack_110 != (int4 *)0x0);
  piVar2 = aiStack_100;
  piStack_110 = (int4 *)a4;
  iStack_114 = 8;
  do {
    iVar12 = piVar2[1];
    pxVar3 = (xunknown1 *)(*piStack_110 + a5);
    if ((((iVar12 == 0) && (piVar2[2] == 0)) &&
        ((piVar2[3] == 0 && (((piVar2[4] == 0 && (piVar2[5] == 0)) && (piVar2[6] == 0)))))) &&
       (piVar2[7] == 0)) {
      xVar1 = *(xunknown1 *)((*piVar2 >> 5 & 0x3ffU) + iVar16);
      *pxVar3 = xVar1;
      pxVar3[1] = xVar1;
      pxVar3[2] = xVar1;
      pxVar3[3] = xVar1;
      pxVar3[4] = xVar1;
      pxVar3[5] = xVar1;
      pxVar3[6] = xVar1;
      pxVar3[7] = xVar1;
    }
    else {
      iVar15 = *piVar2 + piVar2[4];
      iVar5 = *piVar2 - piVar2[4];
      iVar10 = piVar2[6] + piVar2[2];
      iVar6 = ((piVar2[2] - piVar2[6]) * 0x16a >> 8) - iVar10;
      iVar11 = iVar10 + iVar15;
      iVar15 = iVar15 - iVar10;
      iVar10 = iVar6 + iVar5;
      iVar5 = iVar5 - iVar6;
      iVar6 = piVar2[5] + piVar2[3];
      iVar7 = piVar2[5] - piVar2[3];
      iVar8 = piVar2[7] + iVar12 + iVar6;
      iVar9 = ((iVar12 - piVar2[7]) + iVar7) * 0x1d9 >> 8;
      iVar7 = ((iVar7 * -0x29d >> 8) - iVar8) + iVar9;
      iVar6 = (((piVar2[7] + iVar12) - iVar6) * 0x16a >> 8) - iVar7;
      iVar12 = (((iVar12 - piVar2[7]) * 0x115 >> 8) - iVar9) + iVar6;
      *pxVar3 = *(xunknown1 *)((iVar8 + iVar11 >> 5 & 0x3ffU) + iVar16);
      pxVar3[7] = *(xunknown1 *)(iVar16 + (iVar11 - iVar8 >> 5 & 0x3ffU));
      pxVar3[1] = *(xunknown1 *)((iVar7 + iVar10 >> 5 & 0x3ffU) + iVar16);
      pxVar3[6] = *(xunknown1 *)(iVar16 + (iVar10 - iVar7 >> 5 & 0x3ffU));
      pxVar3[2] = *(xunknown1 *)((iVar6 + iVar5 >> 5 & 0x3ffU) + iVar16);
      pxVar3[5] = *(xunknown1 *)((iVar5 - iVar6 >> 5 & 0x3ffU) + iVar16);
      pxVar3[4] = *(xunknown1 *)((iVar12 + iVar15 >> 5 & 0x3ffU) + iVar16);
      pxVar3[3] = *(xunknown1 *)((iVar15 - iVar12 >> 5 & 0x3ffU) + iVar16);
    }
    piVar2 = piVar2 + 8;
    piStack_110 = piStack_110 + 1;
    iStack_114 = iStack_114 + -1;
  } while (iStack_114 != 0);
  return 0;
}
#undef iStack_114
#undef piStack_110
#undef aiStack_100
#undef aiStack_c0
#undef aiStack_a0
#undef aiStack_80
#undef aiStack_60
#undef aiStack_40
#undef aiStack_20
