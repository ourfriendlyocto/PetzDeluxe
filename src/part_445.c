#include "petz.h"

/* 445000 */
extern char fn_445080[] __asm__("_sub_445080");
#define sub_445080 ((void*)FN(fn_445080))
int4 __cdecl sub_445000(int4 a1);
int4 __cdecl sub_445000(int4 a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  
  iVar1 = a1;
  pxVar2 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x54));
  *(xunknown4 **)(a1 + 0x19c) = pxVar2;
  *pxVar2 = sub_445080;
  iVar4 = 0;
  if (0 < *(int4 *)(a1 + 0x24)) {
    a1 = *(int4 *)(a1 + 0xc4) + 0x50;
    pxVar5 = pxVar2 + 0xb;
    do {
      pxVar2 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(iVar1 + 4))))((int4)(iVar1),(int4)(1),(int4)(0x100));
      *(xunknown4 **)a1 = pxVar2;
      for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar2 = 0;
        pxVar2 = pxVar2 + 1;
      }
      *pxVar5 = 0xffffffff;
      pxVar2 = *(xunknown4 **)(iVar1 + 0x24);
      iVar4 = iVar4 + 1;
      pxVar5 = pxVar5 + 1;
      a1 = a1 + 0x54;
    } while (iVar4 < (int4)pxVar2);
  }
  return (int4)pxVar2;
}
#undef sub_445080

/* 445080 */
extern char fn_44b8e0[] __asm__("_sub_44b8e0");
extern char fn_44be00[] __asm__("_sub_44be00");
extern char fn_44c3a0[] __asm__("_sub_44c3a0");
extern char fn_44ca70[] __asm__("_sub_44ca70");
extern char fn_44ce20[] __asm__("_sub_44ce20");
extern char fn_44d050[] __asm__("_sub_44d050");
int4 __cdecl sub_445080(int4 a1);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define piStack_c (*(int4 **)(_stk+12))
#define pxStack_8 (*(xunknown4 **)(_stk+16))
int4 __cdecl sub_445080(int4 a1)

{
  char _stk[24] __attribute__((aligned(4)));

  uint2 uVar1;
  float8 *pfVar2;
  float8 *pfVar3;
  int2 *piVar4;
  uint2 *puVar5;
  int4 iVar6;
  int4 *piVar7;
  uint4 *puVar8;
  float4 *pfVar9;
  int4 iVar10;
  uint2 *puVar11;
  float8 *pfVar12;
  float4 *pfVar13;





  
  iVar10 = 0;
  iVar6 = *(int4 *)(a1 + 0x19c);
  iStack_18 = 0;
  iStack_14 = 0;
  iStack_10 = 0;
  if (0 < *(int4 *)(a1 + 0x24)) {
    pxStack_8 = (xunknown4 *)(*(int4 *)(a1 + 0xc4) + 0x24);
    piStack_c = (int4 *)(iVar6 + 0x2c);
    do {
      switch(*pxStack_8) {
      case 1:
        iVar10 = 0;
        iStack_14 = FN(fn_44d050);
        iStack_18 = 0;
        break;
      case 2:
        iVar10 = 0;
        iStack_14 = FN(fn_44ce20);
        iStack_18 = 0;
        break;
      default:
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 7;
        *(xunknown4 *)(*(int4 *)a1 + 0x18) = *pxStack_8;
        ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
        break;
      case 4:
        iVar10 = 0;
        iStack_14 = FN(fn_44ca70);
        iStack_18 = 0;
        break;
      case 8:
        iVar6 = *(int4 *)(a1 + 0x44);
        if (iVar6 == 0) {
          iVar10 = 0;
          iStack_14 = FN(fn_44c3a0);
          iStack_18 = 0;
        }
        else if (iVar6 == 1) {
          iVar10 = 1;
          iStack_14 = FN(fn_44be00);
          iStack_18 = 1;
        }
        else if (iVar6 == 2) {
          iVar10 = 2;
          iStack_14 = FN(fn_44b8e0);
          iStack_18 = 2;
        }
        else {
          *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x30;
          ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
        }
      }
      piStack_c[-10] = iStack_14;
      if (((*(char *)(pxStack_8 + 3) != '\0') && (*piStack_c != iVar10)) &&
         (puVar5 = (uint2 *)pxStack_8[10], puVar5 != (uint2 *)0x0)) {
        *piStack_c = iVar10;
        if (iVar10 == 0) {
          iVar6 = 0x40;
          puVar8 = (uint4 *)pxStack_8[0xb];
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            *puVar8 = (uint4)uVar1;
            iVar6 = iVar6 + -1;
            puVar8 = puVar8 + 1;
          } while (iVar6 != 0);
        }
        else if (iVar10 == 1) {
          iVar6 = A(0x5a8c60) / 2;
          piVar7 = (int4 *)pxStack_8[0xb];
          do {
            piVar4 = (int2 *)(iVar6 * 2);
            puVar11 = puVar5 + (iVar6 - A(0x5a8c60) / 2);
            iVar6 = iVar6 + 1;
            *piVar7 = (int4)((uint4)*puVar11 * (int4)*piVar4 + 0x800) >> 0xc;
            piVar7 = piVar7 + 1;
          } while (iVar6 * 2 < A(0x5a8ce0));
          iVar10 = iStack_18;
        }
        else if (iVar10 == 2) {
          pfVar12 = (float8 *)A(0x5a8ce0);
          pfVar13 = (float4 *)pxStack_8[0xb];
          do {
            puVar11 = puVar5 + 8;
            pfVar2 = (float8 *)A(0x5a8ce0);
            pfVar9 = pfVar13;
            do {
              pfVar3 = pfVar2 + 1;
              uVar1 = *puVar5;
              puVar5 = puVar5 + 1;
              *pfVar9 = (float4)uVar1 * (float4)*pfVar2 * (float4)*pfVar12;
              pfVar2 = pfVar3;
              pfVar9 = pfVar9 + 1;
            } while ((int4)pfVar3 < A(0x5a8d20));
            pfVar12 = pfVar12 + 1;
            puVar5 = puVar11;
            pfVar13 = pfVar13 + 8;
          } while ((int4)pfVar12 < A(0x5a8d20));
          iVar10 = iStack_18;
        }
        else {
          *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x30;
          ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
        }
      }
      iVar6 = iStack_10 + 1;
      piStack_c = piStack_c + 1;
      pxStack_8 = pxStack_8 + 0x15;
      iStack_10 = iVar6;
    } while (iVar6 < *(int4 *)(a1 + 0x24));
  }
  return iVar6;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef piStack_c
#undef pxStack_8

/* 4452c0 */
#define xRam0066285c (*(xunknown4 *)A(0x66285c))
#define xRam005a8c4c (*(xunknown4 *)A(0x5a8c4c))
#define iRam005a8c48 (*(int4 *)A(0x5a8c48))
#define iRam00662858 (*(int4 *)A(0x662858))
int4 __cdecl sub_4452c0(void);
int4 __cdecl sub_4452c0(void)

{
  iRam00662858 = iRam005a8c48;
  xRam0066285c = xRam005a8c4c;
  return iRam005a8c48;
}
#undef xRam0066285c
#undef xRam005a8c4c
#undef iRam005a8c48
#undef iRam00662858

/* 4452e0 */
#define iRam00662848 (*(int4 *)A(0x662848))
#define xRam0066284c (*(xunknown4 *)A(0x66284c))
#define xRam005a8c54 (*(xunknown4 *)A(0x5a8c54))
#define iRam005a8c50 (*(int4 *)A(0x5a8c50))
int4 __cdecl sub_4452e0(void);
int4 __cdecl sub_4452e0(void)

{
  iRam00662848 = iRam005a8c50;
  xRam0066284c = xRam005a8c54;
  return iRam005a8c50;
}
#undef iRam00662848
#undef xRam0066284c
#undef xRam005a8c54
#undef iRam005a8c50

/* 445300 */
#define xRam0066286c (*(xunknown4 *)A(0x66286c))
#define iRam00662868 (*(int4 *)A(0x662868))
#define iRam005a8c58 (*(int4 *)A(0x5a8c58))
#define xRam005a8c5c (*(xunknown4 *)A(0x5a8c5c))
int4 __cdecl sub_445300(void);
int4 __cdecl sub_445300(void)

{
  iRam00662868 = iRam005a8c58;
  xRam0066286c = xRam005a8c5c;
  return iRam005a8c58;
}
#undef xRam0066286c
#undef iRam00662868
#undef iRam005a8c58
#undef xRam005a8c5c

/* 445320 */
#define fRam00662850 (*(float8 *)A(0x662850))
#define _iRam005a8c48 (*(float8 *)A(0x5a8c48))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_445320(void);
int4 __cdecl sub_445320(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662850 = fRam005a7668 / _iRam005a8c48;
  return in_EAX;
}
#undef fRam00662850
#undef _iRam005a8c48
#undef fRam005a7668

/* 445340 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8c48 (*(float8 *)A(0x5a8c48))
#define fRam00662878 (*(float8 *)A(0x662878))
int4 __cdecl sub_445340(void);
int4 __cdecl sub_445340(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662878 = _iRam005a8c48 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8c48
#undef fRam00662878

/* 445360 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8c58 (*(float8 *)A(0x5a8c58))
#define fRam00662860 (*(float8 *)A(0x662860))
int4 __cdecl sub_445360(void);
int4 __cdecl sub_445360(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662860 = fRam005a7678 / _iRam005a8c58;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8c58
#undef fRam00662860

/* 445380 */
#define _iRam005a8c58 (*(float8 *)A(0x5a8c58))
#define fRam00662870 (*(float8 *)A(0x662870))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_445380(void);
int4 __cdecl sub_445380(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662870 = _iRam005a8c58 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8c58
#undef fRam00662870
#undef fRam005a7680

/* 445f00 */
#define iRam006628a0 (*(int4 *)A(0x6628a0))
#define xRam005a8d34 (*(xunknown4 *)A(0x5a8d34))
#define iRam005a8d30 (*(int4 *)A(0x5a8d30))
#define xRam006628a4 (*(xunknown4 *)A(0x6628a4))
int4 __cdecl sub_445f00(void);
int4 __cdecl sub_445f00(void)

{
  iRam006628a0 = iRam005a8d30;
  xRam006628a4 = xRam005a8d34;
  return iRam005a8d30;
}
#undef iRam006628a0
#undef xRam005a8d34
#undef iRam005a8d30
#undef xRam006628a4

/* 445f20 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8d20 (*(float8 *)A(0x5a8d20))
#define fRam00662888 (*(float8 *)A(0x662888))
int4 __cdecl sub_445f20(void);
int4 __cdecl sub_445f20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662888 = fRam005a7668 / _iRam005a8d20;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a8d20
#undef fRam00662888

/* 445f40 */
#define _iRam005a8d20 (*(float8 *)A(0x5a8d20))
#define fRam006628b0 (*(float8 *)A(0x6628b0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_445f40(void);
int4 __cdecl sub_445f40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006628b0 = _iRam005a8d20 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a8d20
#undef fRam006628b0
#undef fRam005a7670

/* 445f60 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00662898 (*(float8 *)A(0x662898))
#define _iRam005a8d30 (*(float8 *)A(0x5a8d30))
int4 __cdecl sub_445f60(void);
int4 __cdecl sub_445f60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662898 = fRam005a7678 / _iRam005a8d30;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00662898
#undef _iRam005a8d30

/* 445f80 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8d30 (*(float8 *)A(0x5a8d30))
#define fRam006628a8 (*(float8 *)A(0x6628a8))
int4 __cdecl sub_445f80(void);
int4 __cdecl sub_445f80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006628a8 = _iRam005a8d30 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005a8d30
#undef fRam006628a8

/* 445fa0 */
extern char fn_445ff0[] __asm__("_sub_445ff0");
extern char fn_446270[] __asm__("_sub_446270");
extern char fn_446290[] __asm__("_sub_446290");
extern char fn_4467f0[] __asm__("_sub_4467f0");
#define sub_445ff0 ((void*)FN(fn_445ff0))
int4 __cdecl sub_445fa0(int4 a1);
int4 __cdecl sub_445fa0(int4 a1)

{
  xunknown4 *pxVar1;
  
  pxVar1 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(0),(int4)(0x18));
  *(xunknown4 **)(a1 + 400) = pxVar1;
  *pxVar1 = FN(fn_446290);
  pxVar1[1] = FN(fn_4467f0);
  pxVar1[2] = sub_445ff0;
  pxVar1[3] = FN(fn_446270);
  *(xunknown1 *)(pxVar1 + 4) = 0;
  *(xunknown1 *)((int4)pxVar1 + 0x11) = 0;
  *(xunknown1 *)(pxVar1 + 5) = 1;
  return (int4)pxVar1;
}
#undef sub_445ff0

/* 445ff0 */
extern int4 __cdecl sub_450170(int4 a1, int4 a2);
int4 __cdecl sub_445ff0(int4 a1);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __cdecl sub_445ff0(int4 a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  xunknown4 *pxVar9;
  int4 iVar10;
  xunknown4 *pxVar11;

  
  iVar3 = a1;
  iVar4 = *(int4 *)(a1 + 0x124);
  if (iVar4 == 1) {
    iVar4 = *(int4 *)(a1 + 0x128);
    *(xunknown4 *)(a1 + 0x138) = *(xunknown4 *)(iVar4 + 0x1c);
    *(xunknown4 *)(a1 + 0x13c) = *(xunknown4 *)(iVar4 + 0x20);
    *(xunknown4 *)(iVar4 + 0x40) = *(xunknown4 *)(iVar4 + 0x24);
    uVar7 = *(uint4 *)(iVar4 + 0x20) % *(uint4 *)(iVar4 + 0xc);
    *(xunknown4 *)(iVar4 + 0x34) = 1;
    *(xunknown4 *)(iVar4 + 0x38) = 1;
    *(xunknown4 *)(iVar4 + 0x3c) = 1;
    *(xunknown4 *)(iVar4 + 0x44) = 1;
    if (uVar7 == 0) {
      uVar7 = *(uint4 *)(iVar4 + 0xc);
    }
    *(uint4 *)(iVar4 + 0x48) = uVar7;
    *(xunknown4 *)(a1 + 0x140) = 1;
    *(xunknown4 *)(a1 + 0x144) = 0;
  }
  else {
    if ((iVar4 < 1) || (4 < iVar4)) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x1a;
      *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x124);
      *(xunknown4 *)(*(int4 *)a1 + 0x1c) = 4;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    iVar4 = sub_450170(*(int4 *)(a1 + 0x1c),*(int4 *)(a1 + 0x110) << 3);
    *(int4 *)(a1 + 0x138) = iVar4;
    iVar4 = sub_450170(*(int4 *)(a1 + 0x20),*(int4 *)(a1 + 0x114) << 3);
    *(int4 *)(a1 + 0x13c) = iVar4;
    piVar1 = (int4 *)(a1 + 0x124);
    *(xunknown4 *)(a1 + 0x140) = 0;
    a1 = 0;
    if (0 < *piVar1) {
      piStack_4 = (int4 *)(iVar3 + 0x128);
      do {
        iVar4 = *piStack_4;
        uVar7 = *(uint4 *)(iVar4 + 8);
        *(uint4 *)(iVar4 + 0x40) = *(int4 *)(iVar4 + 0x24) * uVar7;
        uVar8 = *(uint4 *)(iVar4 + 0x1c) % uVar7;
        uVar2 = *(uint4 *)(iVar4 + 0xc);
        *(uint4 *)(iVar4 + 0x34) = uVar7;
        *(uint4 *)(iVar4 + 0x38) = uVar2;
        iVar10 = uVar2 * uVar7;
        *(int4 *)(iVar4 + 0x3c) = iVar10;
        if (uVar8 == 0) {
          uVar8 = uVar7;
        }
        *(uint4 *)(iVar4 + 0x44) = uVar8;
        uVar7 = *(uint4 *)(iVar4 + 0x20) % uVar2;
        if (uVar7 == 0) {
          uVar7 = uVar2;
        }
        *(uint4 *)(iVar4 + 0x48) = uVar7;
        if (10 < *(int4 *)(iVar3 + 0x140) + iVar10) {
          *(xunknown4 *)(*(int4 *)iVar3 + 0x14) = 0xd;
          ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)iVar3)))((int4)(iVar3));
        }
        if (0 < iVar10) {
          do {
            *(int4 *)(iVar3 + 0x144 + *(int4 *)(iVar3 + 0x140) * 4) = a1;
            iVar10 = iVar10 + -1;
            *(int4 *)(iVar3 + 0x140) = *(int4 *)(iVar3 + 0x140) + 1;
          } while (iVar10 != 0);
        }
        a1 = a1 + 1;
        piStack_4 = piStack_4 + 1;
      } while (a1 < *(int4 *)(iVar3 + 0x124));
    }
  }
  piStack_4 = (int4 *)0x0;
  if (0 < *(int4 *)(iVar3 + 0x124)) {
    a1 = iVar3 + 0x128;
    do {
      iVar4 = *(int4 *)a1;
      if (*(int4 *)(iVar4 + 0x4c) == 0) {
        iVar10 = *(int4 *)(iVar4 + 0x10);
        if (((iVar10 < 0) || (3 < iVar10)) || (*(int4 *)(iVar3 + 0x90 + iVar10 * 4) == 0)) {
          *(xunknown4 *)(*(int4 *)iVar3 + 0x14) = 0x34;
          *(int4 *)(*(int4 *)iVar3 + 0x18) = iVar10;
          ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)iVar3)))((int4)(iVar3));
        }
        pxVar5 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(iVar3 + 4))))((int4)(iVar3),(int4)(1),(int4)(0x82));
        pxVar9 = *(xunknown4 **)(iVar3 + 0x90 + iVar10 * 4);
        pxVar11 = pxVar5;
        for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pxVar11 = *pxVar9;
          pxVar9 = pxVar9 + 1;
          pxVar11 = pxVar11 + 1;
        }
        *(xunknown2 *)pxVar11 = *(xunknown2 *)pxVar9;
        *(xunknown4 **)(iVar4 + 0x4c) = pxVar5;
      }
      piStack_4 = (int4 *)((int4)piStack_4 + 1);
      a1 = a1 + 4;
    } while ((int4)piStack_4 < *(int4 *)(iVar3 + 0x124));
  }
  ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(iVar3 + 0x198))))((int4)(iVar3));
  ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(iVar3 + 0x188))))((int4)(iVar3));
  iVar4 = *(int4 *)(*(int4 *)(iVar3 + 0x188) + 4);
  **(int4 **)(iVar3 + 400) = iVar4;
  return iVar4;
}
#undef piStack_4

/* 4453a0 */
int4 __cdecl sub_4453a0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_524 (*(int4 *)(_stk+0))
#define iStack_520 (*(int4 *)(_stk+4))
#define iStack_51c (*(int4 *)(_stk+8))
#define piStack_518 (*(int4 **)(_stk+12))
#define iStack_510 (*(int4 *)(_stk+20))
#define acStack_508 (*(char (*) [256])(_stk+28))
#define aiStack_408 (*(int4 (*) [258])(_stk+284))
int4 __cdecl sub_4453a0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1316] __attribute__((aligned(4)));

  uint1 uVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  uint4 uVar6;
  int4 *piVar7;
  xunknown1 *pxVar8;
  char cVar9;
  int4 iVar10;
  int4 iVar11;
  char *pcVar12;
  int4 iVar13;
  xunknown1 *pxVar14;







  
  if ((a3 < 0) || (3 < a3)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x32;
    *(int4 *)(*(int4 *)a1 + 0x18) = a3;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if ((char)a2 == '\0') {
    iStack_520 = *(int4 *)(a1 + 0xb0 + a3 * 4);
  }
  else {
    iStack_520 = *(int4 *)(a1 + 0xa0 + a3 * 4);
  }
  if (iStack_520 == 0) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x32;
    *(int4 *)(*(int4 *)a1 + 0x18) = a3;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (*(int4 *)a4 == 0) {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x590));
    *(int4 *)a4 = iVar3;
  }
  piVar2 = *(int4 **)a4;
  iVar3 = 0;
  piVar2[0x23] = iStack_520;
  iStack_524 = 1;
  do {
    uVar1 = *(uint1 *)(iStack_524 + iStack_520);
    uVar6 = (uint4)uVar1;
    if (0x100 < (int4)(iVar3 + uVar6)) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 8;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    if (uVar6 != 0) {
      cVar9 = (char)iStack_524;
      pcVar12 = acStack_508 + iVar3;
      for (uVar5 = (uint4)(uVar1 >> 2); uVar5 != 0; uVar5 = uVar5 - 1) {
        *(uint4 *)pcVar12 = CONCAT22(CONCAT11(cVar9,cVar9),CONCAT11(cVar9,cVar9));
        pcVar12 = pcVar12 + 4;
      }
      iVar3 = iVar3 + uVar6;
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = cVar9;
        pcVar12 = pcVar12 + 1;
      }
    }
    iStack_524 = iStack_524 + 1;
  } while (iStack_524 < 0x11);
  acStack_508[iVar3] = '\0';
  iVar13 = 0;
  iVar11 = 0;
  iVar10 = (int4)acStack_508[0];
  while (acStack_508[0] != '\0') {
    if (acStack_508[iVar11] == iVar10) {
      piVar4 = aiStack_408 + iVar11 + 1;
      do {
        cVar9 = acStack_508[iVar11 + 1];
        iVar11 = iVar11 + 1;
        *piVar4 = iVar13;
        piVar4 = piVar4 + 1;
        iVar13 = iVar13 + 1;
      } while (cVar9 == iVar10);
    }
    if (1 << ((uint1)iVar10 & 0x1f) <= iVar13) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 8;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    iVar13 = iVar13 << 1;
    iVar10 = iVar10 + 1;
    acStack_508[0] = acStack_508[iVar11];
  }
  iVar11 = 0;
  iVar13 = 1;
  piVar4 = piVar2;
  do {
    piVar7 = piVar4 + 1;
    if (*(char *)(iVar13 + iStack_520) == '\0') {
      *piVar7 = -1;
    }
    else {
      piVar4[0x13] = iVar11 - aiStack_408[iVar11 + 1];
      iVar11 = iVar11 + (uint4)*(uint1 *)(iVar13 + iStack_520);
      *piVar7 = aiStack_408[iVar11];
    }
    iVar13 = iVar13 + 1;
    piVar4 = piVar7;
  } while (iVar13 < 0x11);
  iVar13 = 0;
  piVar2[0x11] = 0xfffff;
  piVar4 = piVar2 + 0x24;
  for (iVar11 = 0x100; iVar11 != 0; iVar11 = iVar11 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  iStack_524 = 0;
  iVar11 = 1;
  iStack_510 = 7;
  do {
    iStack_51c = 1;
    if (*(char *)(iStack_520 + iVar11) != '\0') {
      pxVar14 = (xunknown1 *)(iVar13 + 0x11 + iStack_520);
      piStack_518 = aiStack_408 + iVar13 + 1;
      iVar10 = 1 << ((uint1)iStack_510 & 0x1f);
      do {
        iVar13 = *piStack_518 << ((uint1)iStack_510 & 0x1f);
        if (0 < iVar10) {
          pxVar8 = (xunknown1 *)(iVar13 + 0x490 + (int4)piVar2);
          piVar4 = piVar2 + iVar13 + 0x24;
          iVar13 = iVar10;
          do {
            *piVar4 = iVar11;
            *pxVar8 = *pxVar14;
            piVar4 = piVar4 + 1;
            pxVar8 = pxVar8 + 1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        iStack_51c = iStack_51c + 1;
        iVar13 = iStack_524 + 1;
        piStack_518 = piStack_518 + 1;
        pxVar14 = pxVar14 + 1;
        iStack_524 = iVar13;
      } while (iStack_51c <= (int4)(uint4)*(uint1 *)(iStack_520 + iVar11));
    }
    iVar11 = iVar11 + 1;
    iStack_510 = iStack_510 + -1;
  } while (-1 < iStack_510);
  uVar6 = CONCAT31((unkint3)((uint4)iVar13 >> 8),(char)a2);
  if (((char)a2 != '\0') && (iVar13 = 0, 0 < iVar3)) {
    do {
      uVar1 = *(uint1 *)(iStack_520 + 0x11 + iVar13);
      uVar6 = (uint4)uVar1;
      if (0xf < uVar1) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 8;
        uVar6 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar3);
  }
  return uVar6;
}
#undef iStack_524
#undef iStack_520
#undef iStack_51c
#undef piStack_518
#undef iStack_510
#undef acStack_508
#undef aiStack_408

/* 445680 */
int4 __cdecl sub_445680(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_445680(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 *piVar1;
  int4 iVar2;
  uint4 uVar3;
  uint1 *puVar4;
  int4 iVar5;
  
  piVar1 = *(int4 **)(a1 + 0x10);
  puVar4 = *(uint1 **)a1;
  iVar5 = *(int4 *)(a1 + 4);
  if (piVar1[0x5f] == 0) {
    for (; a3 < 0x19; a3 = a3 + 8) {
      if (iVar5 == 0) {
        uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(piVar1[6] + 0xc))))((int4)((int4)piVar1));
        if ((char)uVar3 == '\0') {
code_r0x00445720:
          return uVar3 & 0xffffff00;
        }
        puVar4 = *(uint1 **)piVar1[6];
        iVar5 = ((xunknown4 *)piVar1[6])[1];
      }
      iVar5 = iVar5 + -1;
      uVar3 = (uint4)*puVar4;
      puVar4 = puVar4 + 1;
      if (uVar3 == 0xff) {
        do {
          if (iVar5 == 0) {
            uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(piVar1[6] + 0xc))))((int4)((int4)piVar1));
            if ((char)uVar3 == '\0') goto code_r0x00445720;
            puVar4 = *(uint1 **)piVar1[6];
            iVar5 = ((xunknown4 *)piVar1[6])[1];
          }
          iVar5 = iVar5 + -1;
          uVar3 = (uint4)*puVar4;
          puVar4 = puVar4 + 1;
        } while (uVar3 == 0xff);
        if (uVar3 != 0) {
          piVar1[0x5f] = uVar3;
          goto code_r0x0044572d;
        }
        uVar3 = 0xff;
      }
      a2 = a2 << 8 | uVar3;
    }
  }
  else {
code_r0x0044572d:
    iVar2 = a3;
    if (a3 < a4) {
      if (*(char *)(piVar1[0x66] + 8) == '\0') {
        *(xunknown4 *)(*piVar1 + 0x14) = 0x75;
        ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)((int4)piVar1),(int4)(-1));
        *(xunknown1 *)(piVar1[0x66] + 8) = 1;
      }
      a3 = 0x19;
      a2 = a2 << (0x19U - (char)iVar2 & 0x1f);
    }
  }
  *(int4 *)(a1 + 4) = iVar5;
  *(uint1 **)a1 = puVar4;
  *(int4 *)(a1 + 8) = a2;
  *(int4 *)(a1 + 0xc) = a3;
  return CONCAT31((unkint3)((uint4)a3 >> 8),1);
}

/* 4457a0 */
extern int4 __cdecl sub_445680(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_4457a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_4457a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  int4 iVar1;
  uint4 uVar2;
  int4 *piVar3;
  
  if (a3 < a5) {
    iVar1 = sub_445680(a1,a2,a3,a5);
    if ((char)iVar1 == '\0') {
      return -1;
    }
    a2 = *(int4 *)(a1 + 8);
    a3 = *(int4 *)(a1 + 0xc);
  }
  iVar1 = a3 - a5;
  piVar3 = (int4 *)(a4 + a5 * 4);
  uVar2 = a2 >> ((uint1)iVar1 & 0x1f) & (1 << ((uint1)a5 & 0x1f)) - 1U;
  if (*piVar3 < (int4)uVar2) {
    do {
      if (iVar1 < 1) {
        iVar1 = sub_445680(a1,a2,iVar1,1);
        if ((char)iVar1 == '\0') {
          return -1;
        }
        a2 = *(int4 *)(a1 + 8);
        iVar1 = *(int4 *)(a1 + 0xc);
      }
      iVar1 = iVar1 + -1;
      piVar3 = piVar3 + 1;
      uVar2 = uVar2 << 1 | a2 >> ((uint1)iVar1 & 0x1f) & 1U;
      a5 = a5 + 1;
    } while (*piVar3 < (int4)uVar2);
  }
  *(int4 *)(a1 + 0xc) = iVar1;
  *(int4 *)(a1 + 8) = a2;
  if (a5 < 0x11) {
    return (uint4)*(uint1 *)(*(int4 *)(a4 + 0x48 + a5 * 4) + *(int4 *)(a4 + 0x8c) + 0x11 + uVar2);
  }
  *(xunknown4 *)(**(int4 **)(a1 + 0x10) + 0x14) = 0x76;
  ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(**(int4 **)(a1 + 0x10) + 4))))((int4)((int4)*(int4 **)(a1 + 0x10)),(int4)(-1));
  return 0;
}

/* 445890 */
extern char fn_4458d0[] __asm__("_sub_4458d0");
extern char fn_445a20[] __asm__("_sub_445a20");
#define sub_4458d0 ((void*)FN(fn_4458d0))
#define sub_445a20 ((void*)FN(fn_445a20))
int4 __cdecl sub_445890(int4 a1);
int4 __cdecl sub_445890(int4 a1)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  
  pxVar1 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0xac));
  *(xunknown4 **)(a1 + 0x198) = pxVar1;
  *pxVar1 = sub_4458d0;
  pxVar1[1] = sub_445a20;
  pxVar1 = pxVar1 + 10;
  iVar2 = 4;
  do {
    pxVar1[4] = 0;
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int4)pxVar1;
}
#undef sub_4458d0
#undef sub_445a20

/* 4458d0 */
extern int4 __cdecl sub_4453a0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_4458d0(int4 a1);
#define pxStack_4 (*(xunknown4 **)(_stk+0))
int4 __cdecl sub_4458d0(int4 a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 a1_00;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;

  
  a1_00 = a1;
  iVar1 = *(int4 *)(a1 + 0x198);
  if ((((*(int4 *)(a1 + 0x16c) != 0) || (*(int4 *)(a1 + 0x170) != 0x3f)) ||
      (*(int4 *)(a1 + 0x174) != 0)) || (*(int4 *)(a1 + 0x178) != 0)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x7a;
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(-1));
  }
  piVar5 = (int4 *)(a1 + 0x124);
  a1 = 0;
  if (0 < *piVar5) {
    pxStack_4 = (xunknown4 *)(iVar1 + 0x14);
    piVar5 = (int4 *)(a1_00 + 0x128);
    do {
      iVar3 = *(int4 *)(*piVar5 + 0x14);
      iVar2 = *(int4 *)(*piVar5 + 0x18);
      sub_4453a0(a1_00,1,iVar3,iVar1 + 0x28 + iVar3 * 4);
      sub_4453a0(a1_00,0,iVar2,iVar1 + 0x38 + iVar2 * 4);
      a1 = a1 + 1;
      *pxStack_4 = 0;
      pxStack_4 = pxStack_4 + 1;
      piVar5 = piVar5 + 1;
    } while (a1 < *(int4 *)(a1_00 + 0x124));
  }
  iVar3 = 0;
  if (0 < *(int4 *)(a1_00 + 0x140)) {
    pxVar4 = (xunknown4 *)(iVar1 + 0x70);
    piVar5 = (int4 *)(a1_00 + 0x144);
    do {
      iVar2 = *(int4 *)(a1_00 + 0x128 + *piVar5 * 4);
      pxVar4[-10] = *(xunknown4 *)(iVar1 + 0x28 + *(int4 *)(iVar2 + 0x14) * 4);
      *pxVar4 = *(xunknown4 *)(iVar1 + 0x38 + *(int4 *)(iVar2 + 0x18) * 4);
      if (*(char *)(iVar2 + 0x30) == '\0') {
        *(xunknown1 *)(iVar3 + 0xa2 + iVar1) = 0;
        *(xunknown1 *)(iVar3 + 0x98 + iVar1) = 0;
      }
      else {
        *(xunknown1 *)(iVar3 + 0x98 + iVar1) = 1;
        *(bool *)(iVar3 + 0xa2 + iVar1) = 1 < *(int4 *)(iVar2 + 0x24);
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
      pxVar4 = pxVar4 + 1;
    } while (iVar3 < *(int4 *)(a1_00 + 0x140));
  }
  *(xunknown4 *)(iVar1 + 0x10) = 0;
  *(xunknown4 *)(iVar1 + 0xc) = 0;
  *(xunknown1 *)(iVar1 + 8) = 0;
  *(xunknown4 *)(iVar1 + 0x24) = *(xunknown4 *)(a1_00 + 0xfc);
  return 0;
}
#undef pxStack_4

/* 445a20 */
extern int4 __cdecl sub_445680(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_4457a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_445a20(int4 a1, int4 a2);
#define iStack_3c (*(int4 *)(_stk+0))
#define piStack_38 (*(int4 **)(_stk+4))
#define piStack_34 (*(int4 **)(_stk+8))
#define piStack_30 (*(int4 **)(_stk+12))
#define aiStack_24 (*(int4 (*) [4])(_stk+24))
#define xStack_14 (*(xunknown4 *)(_stk+40))
#define xStack_10 (*(xunknown4 *)(_stk+44))
#define iStack_c (*(int4 *)(_stk+48))
#define iStack_8 (*(int4 *)(_stk+52))
#define iStack_4 (*(int4 *)(_stk+56))
int4 __cdecl sub_445a20(int4 a1, int4 a2)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 iVar1;
  int4 a4;
  xunknown2 *pxVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 a3;
  xunknown4 *pxVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;










  
  iVar1 = *(int4 *)(a1 + 0x198);
  if ((*(int4 *)(a1 + 0xfc) != 0) && (*(int4 *)(iVar1 + 0x24) == 0)) {
    *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) =
         *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) +
         ((int4)(*(int4 *)(iVar1 + 0x10) + (*(int4 *)(iVar1 + 0x10) >> 0x1f & 7U)) >> 3);
    *(xunknown4 *)(iVar1 + 0x10) = 0;
    uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x194) + 8))))((int4)(a1));
    if ((char)uVar3 == '\0') {
code_r0x00445eab:
      return uVar3 & 0xffffff00;
    }
    iVar4 = 0;
    if (0 < *(int4 *)(a1 + 0x124)) {
      pxVar5 = (xunknown4 *)(iVar1 + 0x14);
      do {
        *pxVar5 = 0;
        iVar4 = iVar4 + 1;
        pxVar5 = pxVar5 + 1;
      } while (iVar4 < *(int4 *)(a1 + 0x124));
    }
    *(xunknown4 *)(iVar1 + 0x24) = *(xunknown4 *)(a1 + 0xfc);
    if (*(int4 *)(a1 + 0x17c) == 0) {
      *(xunknown1 *)(iVar1 + 8) = 0;
    }
  }
  if (*(char *)(iVar1 + 8) == '\0') {
    pxVar5 = *(xunknown4 **)(a1 + 0x18);
    iStack_4 = a1;
    iStack_3c = 0;
    xStack_14 = *pxVar5;
    xStack_10 = pxVar5[1];
    aiStack_24[0] = *(int4 *)(iVar1 + 0x14);
    iVar4 = *(int4 *)(iVar1 + 0xc);
    a3 = *(int4 *)(iVar1 + 0x10);
    aiStack_24[1] = *(xunknown4 *)(iVar1 + 0x18);
    aiStack_24[2] = *(xunknown4 *)(iVar1 + 0x1c);
    aiStack_24[3] = *(xunknown4 *)(iVar1 + 0x20);
    if (0 < *(int4 *)(a1 + 0x140)) {
      piStack_30 = (int4 *)(a1 + 0x144);
      piStack_38 = (int4 *)a2;
      piStack_34 = (int4 *)(iVar1 + 0x70);
      do {
        a4 = *piStack_34;
        iVar7 = piStack_34[-10];
        pxVar2 = (xunknown2 *)*piStack_38;
        if (a3 < 8) {
          uVar3 = sub_445680((int4)&xStack_14,iVar4,a3,0);
          if ((char)uVar3 == '\0') goto code_r0x00445eab;
          a3 = iStack_8;
          iVar4 = iStack_c;
          if (7 < iStack_8) goto code_r0x00445b67;
          iVar6 = 1;
code_r0x00445b93:
          uVar3 = sub_4457a0((int4)&xStack_14,iVar4,a3,iVar7,iVar6);
          if ((int4)uVar3 < 0) goto code_r0x00445eab;
          a3 = iStack_8;
          iVar4 = iStack_c;
          uVar8 = uVar3;
        }
        else {
code_r0x00445b67:
          uVar3 = iVar4 >> ((char)a3 - 8U & 0x1f) & 0xff;
          iVar6 = *(int4 *)(iVar7 + 0x90 + uVar3 * 4);
          if (iVar6 == 0) {
            iVar6 = 9;
            goto code_r0x00445b93;
          }
          a3 = a3 - iVar6;
          uVar8 = (uint4)*(uint1 *)(uVar3 + 0x490 + iVar7);
        }
        uVar3 = 0;
        if (uVar8 != 0) {
          if (a3 < (int4)uVar8) {
            uVar3 = sub_445680((int4)&xStack_14,iVar4,a3,uVar8);
            if ((char)uVar3 == '\0') goto code_r0x00445eab;
            a3 = iStack_8;
            iVar4 = iStack_c;
          }
          a3 = a3 - uVar8;
          uVar3 = (1 << ((uint1)uVar8 & 0x1f)) - 1U & iVar4 >> ((uint1)a3 & 0x1f);
          if ((int4)uVar3 < *(int4 *)(uVar8 * 4 + A(0x5a8d38))) {
            uVar3 = *(int4 *)(uVar8 * 4 + A(0x5a8d78)) + uVar3;
          }
        }
        if (*(char *)(iStack_3c + 0x98 + iVar1) != '\0') {
          iVar7 = aiStack_24[*piStack_30];
          aiStack_24[*piStack_30] = uVar3 + iVar7;
          *pxVar2 = (int2)(uVar3 + iVar7);
        }
        if (*(char *)(iStack_3c + 0xa2 + iVar1) == '\0') {
          iVar7 = 1;
          do {
            if (a3 < 8) {
              uVar3 = sub_445680((int4)&xStack_14,iVar4,a3,0);
              if ((char)uVar3 == '\0') goto code_r0x00445eab;
              a3 = iStack_8;
              iVar4 = iStack_c;
              if (7 < iStack_8) goto code_r0x00445d8f;
              iVar6 = 1;
code_r0x00445dbb:
              uVar3 = sub_4457a0((int4)&xStack_14,iVar4,a3,a4,iVar6);
              if ((int4)uVar3 < 0) goto code_r0x00445eab;
              a3 = iStack_8;
              iVar4 = iStack_c;
            }
            else {
code_r0x00445d8f:
              uVar3 = iVar4 >> ((char)a3 - 8U & 0x1f) & 0xff;
              iVar6 = *(int4 *)(a4 + 0x90 + uVar3 * 4);
              if (iVar6 == 0) {
                iVar6 = 9;
                goto code_r0x00445dbb;
              }
              a3 = a3 - iVar6;
              uVar3 = (uint4)*(uint1 *)(uVar3 + 0x490 + a4);
            }
            iVar6 = (int4)uVar3 >> 4;
            uVar8 = uVar3 & 0xf;
            if (uVar8 == 0) {
              if (iVar6 != 0xf) break;
            }
            else {
              if (a3 < (int4)uVar8) {
                uVar3 = sub_445680((int4)&xStack_14,iVar4,a3,uVar8);
                if ((char)uVar3 == '\0') goto code_r0x00445eab;
                a3 = iStack_8;
                iVar4 = iStack_c;
              }
              a3 = a3 - uVar8;
            }
            iVar7 = iVar7 + iVar6 + 1;
          } while (iVar7 < 0x40);
        }
        else {
          iVar7 = 1;
          do {
            if (a3 < 8) {
              uVar3 = sub_445680((int4)&xStack_14,iVar4,a3,0);
              if ((char)uVar3 == '\0') goto code_r0x00445eab;
              a3 = iStack_8;
              iVar4 = iStack_c;
              if (7 < iStack_8) goto code_r0x00445c7d;
              iVar6 = 1;
code_r0x00445ca9:
              uVar3 = sub_4457a0((int4)&xStack_14,iVar4,a3,a4,iVar6);
              if ((int4)uVar3 < 0) goto code_r0x00445eab;
              a3 = iStack_8;
              iVar4 = iStack_c;
            }
            else {
code_r0x00445c7d:
              uVar3 = iVar4 >> ((char)a3 - 8U & 0x1f) & 0xff;
              iVar6 = *(int4 *)(a4 + 0x90 + uVar3 * 4);
              if (iVar6 == 0) {
                iVar6 = 9;
                goto code_r0x00445ca9;
              }
              a3 = a3 - iVar6;
              uVar3 = (uint4)*(uint1 *)(uVar3 + 0x490 + a4);
            }
            uVar8 = uVar3 & 0xf;
            if (uVar8 == 0) {
              if ((int4)uVar3 >> 4 != 0xf) break;
              iVar7 = iVar7 + 0xf;
            }
            else {
              iVar7 = iVar7 + ((int4)uVar3 >> 4);
              if (a3 < (int4)uVar8) {
                uVar3 = sub_445680((int4)&xStack_14,iVar4,a3,uVar8);
                if ((char)uVar3 == '\0') goto code_r0x00445eab;
                a3 = iStack_8;
                iVar4 = iStack_c;
              }
              a3 = a3 - uVar8;
              uVar3 = (1 << (int1)uVar8) - 1U & iVar4 >> ((uint1)a3 & 0x1f);
              if ((int4)uVar3 < *(int4 *)(uVar8 * 4 + A(0x5a8d38))) {
                uVar3 = *(int4 *)(uVar8 * 4 + A(0x5a8d78)) + uVar3;
              }
              pxVar2[*(int4 *)(iVar7 * 4 + A(0x5a9310))] = (int2)uVar3;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < 0x40);
        }
        iStack_3c = iStack_3c + 1;
        piStack_38 = piStack_38 + 1;
        piStack_34 = piStack_34 + 1;
        piStack_30 = piStack_30 + 1;
      } while (iStack_3c < *(int4 *)(a1 + 0x140));
    }
    **(xunknown4 **)(a1 + 0x18) = xStack_14;
    *(xunknown4 *)(*(int4 *)(a1 + 0x18) + 4) = xStack_10;
    *(int4 *)(iVar1 + 0xc) = iVar4;
    *(int4 *)(iVar1 + 0x10) = a3;
    *(int4 *)(iVar1 + 0x14) = aiStack_24[0];
    *(int4 *)(iVar1 + 0x18) = aiStack_24[1];
    *(int4 *)(iVar1 + 0x1c) = aiStack_24[2];
    *(int4 *)(iVar1 + 0x20) = aiStack_24[3];
  }
  iVar4 = *(int4 *)(iVar1 + 0x24) + -1;
  *(int4 *)(iVar1 + 0x24) = iVar4;
  return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
}
#undef iStack_3c
#undef piStack_38
#undef piStack_34
#undef piStack_30
#undef aiStack_24
#undef xStack_14
#undef xStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 445ec0 */
#define iRam005a8d20 (*(int4 *)A(0x5a8d20))
#define xRam00662894 (*(xunknown4 *)A(0x662894))
#define iRam00662890 (*(int4 *)A(0x662890))
#define xRam005a8d24 (*(xunknown4 *)A(0x5a8d24))
int4 __cdecl sub_445ec0(void);
int4 __cdecl sub_445ec0(void)

{
  iRam00662890 = iRam005a8d20;
  xRam00662894 = xRam005a8d24;
  return iRam005a8d20;
}
#undef iRam005a8d20
#undef xRam00662894
#undef iRam00662890
#undef xRam005a8d24

/* 445ee0 */
#define iRam005a8d28 (*(int4 *)A(0x5a8d28))
#define xRam005a8d2c (*(xunknown4 *)A(0x5a8d2c))
#define iRam00662880 (*(int4 *)A(0x662880))
#define xRam00662884 (*(xunknown4 *)A(0x662884))
int4 __cdecl sub_445ee0(void);
int4 __cdecl sub_445ee0(void)

{
  iRam00662880 = iRam005a8d28;
  xRam00662884 = xRam005a8d2c;
  return iRam005a8d28;
}
#undef iRam005a8d28
#undef xRam005a8d2c
#undef iRam00662880
#undef xRam00662884
