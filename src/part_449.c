#include "petz.h"

/* 449110 */
int4 __cdecl sub_449110(int4 a1);
int4 __cdecl sub_449110(int4 a1)

{
  char cVar1;
  int4 iVar2;
  int4 iVar3;
  unkbyte3 Var4;
  
  iVar2 = *(int4 *)(a1 + 0x180);
  if (*(char *)(iVar2 + 8) == '\0') {
    if ((*(char *)(a1 + 0x4a) != '\0') && (*(int4 *)(a1 + 0x74) == 0)) {
      if ((*(char *)(a1 + 0x50) == '\0') || (*(char *)(a1 + 0x5a) == '\0')) {
        if (*(char *)(a1 + 0x58) == '\0') {
          *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x2e;
          ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
        }
        else {
          *(xunknown4 *)(a1 + 0x1a8) = *(xunknown4 *)(iVar2 + 0x14);
        }
      }
      else {
        *(xunknown4 *)(a1 + 0x1a8) = *(xunknown4 *)(iVar2 + 0x18);
        *(xunknown1 *)(iVar2 + 8) = 1;
      }
    }
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 0x19c))))((int4)(a1));
    ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x188) + 8))))((int4)(a1));
    if (*(char *)(a1 + 0x41) == '\0') {
      if (*(char *)(iVar2 + 0x10) == '\0') {
        ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 0x1a4))))((int4)(a1));
      }
      iVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 0x1a0))))((int4)(a1));
      if (*(char *)(a1 + 0x4a) != '\0') {
        ((int4(__attribute__((cdecl))*)(int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 0x1a8))))((int4)(a1),(int4)(CONCAT31((unkint3)((uint4)iVar3 >> 8),*(xunknown1 *)(iVar2 + 8))));
      }
      ((int4(__attribute__((cdecl))*)(int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 0x18c))))((int4)(a1),(int4)(-(uint4)(*(char *)(iVar2 + 8) != '\0') & 3));
      ((int4(__attribute__((cdecl))*)(int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 0x184))))((int4)(a1),(int4)(0));
    }
  }
  else {
    *(xunknown1 *)(iVar2 + 8) = 0;
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 0x1a8))))((int4)(a1),(int4)(0));
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 0x18c))))((int4)(a1),(int4)(2));
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 0x184))))((int4)(a1),(int4)(2));
  }
  iVar3 = 0;
  if (*(int4 *)(a1 + 8) != 0) {
    *(xunknown4 *)(*(int4 *)(a1 + 8) + 0xc) = *(xunknown4 *)(iVar2 + 0xc);
    iVar3 = *(int4 *)(a1 + 8);
    *(uint4 *)(iVar3 + 0x10) = (*(char *)(iVar2 + 8) != '\0') + 1 + *(int4 *)(iVar2 + 0xc);
    Var4 = (unkbyte3)((uint4)iVar3 >> 8);
    iVar3 = CONCAT31(Var4,*(char *)(a1 + 0x40));
    if ((*(char *)(a1 + 0x40) != '\0') &&
       (cVar1 = *(char *)(*(int4 *)(a1 + 400) + 0x11), iVar3 = CONCAT31(Var4,cVar1), cVar1 == '\0'))
    {
      iVar3 = *(int4 *)(a1 + 8);
      *(uint4 *)(iVar3 + 0x10) = *(int4 *)(iVar3 + 0x10) + (*(char *)(a1 + 0x5a) != '\0') + 1;
    }
  }
  return iVar3;
}

/* 449270 */
int4 __cdecl sub_449270(int4 a1);
int4 __cdecl sub_449270(int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = *(int4 *)(a1 + 0x180);
  if (*(char *)(a1 + 0x4a) != '\0') {
    ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x1a8) + 8))))((int4)(a1));
  }
  iVar2 = *(int4 *)(iVar1 + 0xc) + 1;
  *(int4 *)(iVar1 + 0xc) = iVar2;
  return iVar2;
}

/* 4492a0 */
#define xRam005a8e04 (*(xunknown4 *)A(0x5a8e04))
#define iRam00662970 (*(int4 *)A(0x662970))
#define iRam005a8e00 (*(int4 *)A(0x5a8e00))
#define xRam00662974 (*(xunknown4 *)A(0x662974))
int4 __cdecl sub_4492a0(void);
int4 __cdecl sub_4492a0(void)

{
  iRam00662970 = iRam005a8e00;
  xRam00662974 = xRam005a8e04;
  return iRam005a8e00;
}
#undef xRam005a8e04
#undef iRam00662970
#undef iRam005a8e00
#undef xRam00662974

/* 4492c0 */
#define iRam00662960 (*(int4 *)A(0x662960))
#define iRam005a8e08 (*(int4 *)A(0x5a8e08))
#define xRam005a8e0c (*(xunknown4 *)A(0x5a8e0c))
#define xRam00662964 (*(xunknown4 *)A(0x662964))
int4 __cdecl sub_4492c0(void);
int4 __cdecl sub_4492c0(void)

{
  iRam00662960 = iRam005a8e08;
  xRam00662964 = xRam005a8e0c;
  return iRam005a8e08;
}
#undef iRam00662960
#undef iRam005a8e08
#undef xRam005a8e0c
#undef xRam00662964

/* 4492e0 */
#define iRam005a8e10 (*(int4 *)A(0x5a8e10))
#define xRam005a8e14 (*(xunknown4 *)A(0x5a8e14))
#define xRam00662984 (*(xunknown4 *)A(0x662984))
#define iRam00662980 (*(int4 *)A(0x662980))
int4 __cdecl sub_4492e0(void);
int4 __cdecl sub_4492e0(void)

{
  iRam00662980 = iRam005a8e10;
  xRam00662984 = xRam005a8e14;
  return iRam005a8e10;
}
#undef iRam005a8e10
#undef xRam005a8e14
#undef xRam00662984
#undef iRam00662980

/* 449300 */
#define fRam005a8e00 (*(float8 *)A(0x5a8e00))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662968 (*(float8 *)A(0x662968))
int4 __cdecl sub_449300(void);
int4 __cdecl sub_449300(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662968 = fRam005a7668 / fRam005a8e00;
  return in_EAX;
}
#undef fRam005a8e00
#undef fRam005a7668
#undef fRam00662968

/* 449320 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005a8e00 (*(float8 *)A(0x5a8e00))
#define fRam00662990 (*(float8 *)A(0x662990))
int4 __cdecl sub_449320(void);
int4 __cdecl sub_449320(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662990 = fRam005a8e00 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005a8e00
#undef fRam00662990

/* 449340 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8e10 (*(float8 *)A(0x5a8e10))
#define fRam00662978 (*(float8 *)A(0x662978))
int4 __cdecl sub_449340(void);
int4 __cdecl sub_449340(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662978 = fRam005a7678 / _iRam005a8e10;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8e10
#undef fRam00662978

/* 449360 */
#define _iRam005a8e10 (*(float8 *)A(0x5a8e10))
#define fRam00662988 (*(float8 *)A(0x662988))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_449360(void);
int4 __cdecl sub_449360(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662988 = _iRam005a8e10 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8e10
#undef fRam00662988
#undef fRam005a7680

/* 449380 */
extern char fn_4494b0[] __asm__("_sub_4494b0");
extern char fn_4494d0[] __asm__("_sub_4494d0");
extern char fn_4495a0[] __asm__("_sub_4495a0");
extern char fn_4495e0[] __asm__("_sub_4495e0");
extern char fn_449740[] __asm__("_sub_449740");
#define sub_4495a0 ((void*)FN(fn_4495a0))
#define sub_4494d0 ((void*)FN(fn_4494d0))
#define sub_449740 ((void*)FN(fn_449740))
#define sub_4494b0 ((void*)FN(fn_4494b0))
#define sub_4495e0 ((void*)FN(fn_4495e0))
int4 __cdecl sub_449380(int4 a1);
int4 __cdecl sub_449380(int4 a1)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  
  pxVar1 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x30));
  *(xunknown4 **)(a1 + 0x1a0) = pxVar1;
  *pxVar1 = sub_4494b0;
  *(xunknown1 *)(pxVar1 + 2) = 0;
  iVar3 = *(int4 *)(a1 + 100) * *(int4 *)(a1 + 0x5c);
  pxVar1[10] = iVar3;
  if (*(int4 *)(a1 + 0x114) == 2) {
    pxVar1[1] = sub_4494d0;
    pxVar1[3] = sub_449740;
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 4))))((int4)(a1),(int4)(1),(int4)(iVar3));
    pxVar1[8] = iVar3;
  }
  else {
    pxVar1[1] = sub_4495a0;
    pxVar1[3] = sub_4495e0;
    pxVar1[8] = 0;
  }
  iVar3 = *(int4 *)(a1 + 0x1a0);
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x400));
  *(int4 *)(iVar3 + 0x10) = iVar2;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x400));
  *(int4 *)(iVar3 + 0x14) = iVar2;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x400));
  *(int4 *)(iVar3 + 0x18) = iVar2;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x400));
  *(int4 *)(iVar3 + 0x1c) = iVar2;
  iVar2 = 0;
  a1 = 0x5b6900;
  iVar6 = -0xe25100;
  iVar5 = -0xb2f480;
  iVar4 = 0x2c8d00;
  do {
    *(int4 *)(iVar2 + *(int4 *)(iVar3 + 0x10)) = iVar5 >> 0x10;
    iVar5 = iVar5 + 0x166e9;
    *(int4 *)(iVar2 + *(int4 *)(iVar3 + 0x14)) = iVar6 >> 0x10;
    iVar6 = iVar6 + 0x1c5a2;
    *(int4 *)(iVar2 + *(int4 *)(iVar3 + 0x18)) = a1;
    a1 = a1 + -0xb6d2;
    *(int4 *)(iVar2 + *(int4 *)(iVar3 + 0x1c)) = iVar4;
    iVar4 = iVar4 + -0x581a;
    iVar2 = iVar2 + 4;
  } while (-0x2b34e7 < iVar4);
  return iVar2;
}
#undef sub_4495a0
#undef sub_4494d0
#undef sub_449740
#undef sub_4494b0
#undef sub_4495e0

/* 4494b0 */
int4 __cdecl sub_4494b0(int4 a1);
int4 __cdecl sub_4494b0(int4 a1)

{
  int4 iVar1;
  
  iVar1 = *(int4 *)(a1 + 0x1a0);
  *(xunknown1 *)(iVar1 + 0x24) = 0;
  *(xunknown4 *)(iVar1 + 0x2c) = *(xunknown4 *)(a1 + 0x60);
  return iVar1;
}

/* 4494d0 */
extern int4 __cdecl sub_4501a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl sub_4494d0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define xStack_8 (*(xunknown4 *)(_stk+0))
#define xStack_4 (*(xunknown4 *)(_stk+4))
int4 __cdecl sub_4494d0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  char _stk[8] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;


  
  iVar2 = *(int4 *)(a1 + 0x1a0);
  if (*(char *)(iVar2 + 0x24) == '\0') {
    uVar4 = 2;
    if (*(uint4 *)(iVar2 + 0x2c) < 2) {
      uVar4 = *(uint4 *)(iVar2 + 0x2c);
    }
    iVar3 = *(int4 *)a6;
    if ((uint4)(a7 - iVar3) < uVar4) {
      uVar4 = a7 - iVar3;
    }
    xStack_8 = *(xunknown4 *)(a5 + iVar3 * 4);
    if (uVar4 < 2) {
      xStack_4 = *(xunknown4 *)(iVar2 + 0x20);
      *(xunknown1 *)(iVar2 + 0x24) = 1;
    }
    else {
      xStack_4 = *(xunknown4 *)(a5 + 4 + iVar3 * 4);
    }
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0xc))))((int4)(a1),(int4)(a2),(int4)(*(int4 *)a3),(int4)((int4)&xStack_8));
  }
  else {
    iVar3 = sub_4501a0(iVar2 + 0x20,0,a5 + *(int4 *)a6 * 4,0,1,*(int4 *)(iVar2 + 0x28));
    uVar4 = 1;
    *(xunknown1 *)(iVar2 + 0x24) = 0;
  }
  *(uint4 *)a6 = *(int4 *)a6 + uVar4;
  cVar1 = *(char *)(iVar2 + 0x24);
  *(uint4 *)(iVar2 + 0x2c) = *(int4 *)(iVar2 + 0x2c) - uVar4;
  if (cVar1 == '\0') {
    *(int4 *)a3 = *(int4 *)a3 + 1;
  }
  return CONCAT31((unkint3)((uint4)iVar3 >> 8),cVar1);
}
#undef xStack_8
#undef xStack_4

/* 4495a0 */
int4 __cdecl sub_4495a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl sub_4495a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  int4 iVar1;
  
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x1a0) + 0xc))))((int4)(a1),(int4)(a2),(int4)(*(int4 *)a3),(int4)(a5 + *(int4 *)a6 * 4));
  *(int4 *)a6 = *(int4 *)a6 + 1;
  iVar1 = *(int4 *)a3;
  *(int4 *)a3 = iVar1 + 1;
  return iVar1 + 1;
}

/* 4495e0 */
int4 __cdecl sub_4495e0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_4495e0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  uint1 uVar1;
  uint1 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  xunknown1 *pxVar10;
  xunknown1 *pxVar11;
  uint1 *puVar12;
  uint4 uVar13;
  uint1 *puVar14;
  int4 iVar15;
  uint1 *puVar16;
  
  iVar3 = *(int4 *)(a1 + 0x1a0);
  iVar4 = *(int4 *)(a1 + 0x120);
  iVar5 = *(int4 *)(iVar3 + 0x10);
  iVar6 = *(int4 *)(iVar3 + 0x14);
  iVar7 = *(int4 *)(iVar3 + 0x18);
  iVar3 = *(int4 *)(iVar3 + 0x1c);
  puVar16 = *(uint1 **)(*(int4 *)a2 + a3 * 4);
  puVar14 = *(uint1 **)(*(int4 *)(a2 + 4) + a3 * 4);
  puVar12 = *(uint1 **)(*(int4 *)(a2 + 8) + a3 * 4);
  pxVar11 = *(xunknown1 **)a4;
  a2 = *(uint4 *)(a1 + 0x5c) >> 1;
  if (a2 != 0) {
    pxVar10 = pxVar11;
    do {
      uVar1 = *puVar14;
      puVar14 = puVar14 + 1;
      uVar2 = *puVar12;
      puVar12 = puVar12 + 1;
      iVar8 = *(int4 *)(iVar5 + (uint4)uVar2 * 4);
      pxVar11 = pxVar10 + 6;
      uVar13 = (uint4)*puVar16;
      iVar9 = *(int4 *)(iVar6 + (uint4)uVar1 * 4);
      iVar15 = *(int4 *)(iVar3 + (uint4)uVar1 * 4) + *(int4 *)(iVar7 + (uint4)uVar2 * 4) >> 0x10;
      *pxVar10 = *(xunknown1 *)(iVar8 + uVar13 + iVar4);
      pxVar10[1] = *(xunknown1 *)(iVar15 + uVar13 + iVar4);
      pxVar10[2] = *(xunknown1 *)(iVar4 + uVar13 + iVar9);
      uVar13 = (uint4)puVar16[1];
      puVar16 = puVar16 + 2;
      pxVar10[3] = *(xunknown1 *)(iVar8 + uVar13 + iVar4);
      pxVar10[4] = *(xunknown1 *)(iVar15 + uVar13 + iVar4);
      pxVar10[5] = *(xunknown1 *)(iVar4 + uVar13 + iVar9);
      a2 = a2 + -1;
      pxVar10 = pxVar11;
    } while (a2 != 0);
  }
  if ((*(uint1 *)(a1 + 0x5c) & 1) != 0) {
    iVar3 = *(int4 *)(iVar3 + (uint4)*puVar14 * 4);
    iVar7 = *(int4 *)(iVar7 + (uint4)*puVar12 * 4);
    iVar6 = *(int4 *)(iVar6 + (uint4)*puVar14 * 4);
    uVar13 = (uint4)*puVar16;
    *pxVar11 = *(xunknown1 *)(*(int4 *)(iVar5 + (uint4)*puVar12 * 4) + uVar13 + iVar4);
    pxVar11[1] = *(xunknown1 *)(uVar13 + (iVar3 + iVar7 >> 0x10) + iVar4);
    pxVar11[2] = *(xunknown1 *)(uVar13 + iVar6 + iVar4);
  }
  return (int4)pxVar11;
}

/* 449740 */
int4 __cdecl sub_449740(int4 a1, int4 a2, int4 a3, int4 a4);
#define uStack_1c (*(uint4 *)(_stk+0))
int4 __cdecl sub_449740(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[28] __attribute__((aligned(4)));

  uint1 uVar1;
  uint1 uVar2;
  xunknown1 xVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  xunknown1 *pxVar10;
  xunknown1 *pxVar11;
  uint4 uVar12;
  uint1 *puVar13;
  xunknown1 *pxVar14;
  uint1 *puVar15;
  int4 iVar16;
  int4 iVar17;

  
  iVar17 = *(int4 *)(a1 + 0x1a0);
  iVar9 = *(int4 *)(a1 + 0x120);
  iVar4 = *(int4 *)(iVar17 + 0x10);
  iVar5 = *(int4 *)(iVar17 + 0x14);
  iVar6 = *(int4 *)(iVar17 + 0x18);
  iVar17 = *(int4 *)(iVar17 + 0x1c);
  iVar7 = *(int4 *)(*(int4 *)a2 + a3 * 8);
  iVar8 = *(int4 *)(*(int4 *)a2 + a3 * 8 + 4);
  puVar15 = *(uint1 **)(*(int4 *)(a2 + 4) + a3 * 4);
  puVar13 = *(uint1 **)(*(int4 *)(a2 + 8) + a3 * 4);
  pxVar11 = *(xunknown1 **)a4;
  pxVar14 = *(xunknown1 **)(a4 + 4);
  uStack_1c = *(uint4 *)(a1 + 0x5c) >> 1;
  a2 = iVar7;
  a3 = iVar8;
  if (uStack_1c != 0) {
    pxVar10 = pxVar11;
    while( true ) {
      uVar1 = *puVar15;
      uVar2 = *puVar13;
      puVar15 = puVar15 + 1;
      puVar13 = puVar13 + 1;
      iVar7 = *(int4 *)(iVar4 + (uint4)uVar2 * 4);
      pxVar11 = pxVar10 + 6;
      iVar16 = *(int4 *)(iVar17 + (uint4)uVar1 * 4) + *(int4 *)(iVar6 + (uint4)uVar2 * 4) >> 0x10;
      iVar8 = *(int4 *)(iVar5 + (uint4)uVar1 * 4);
      uVar12 = (uint4)*(uint1 *)a2;
      *pxVar10 = *(xunknown1 *)(uVar12 + iVar7 + iVar9);
      pxVar10[1] = *(xunknown1 *)(uVar12 + iVar16 + iVar9);
      pxVar10[2] = *(xunknown1 *)(uVar12 + iVar8 + iVar9);
      uVar12 = (uint4)*(uint1 *)(a2 + 1);
      a2 = a2 + 2;
      pxVar10[3] = *(xunknown1 *)(uVar12 + iVar7 + iVar9);
      pxVar10[4] = *(xunknown1 *)(uVar12 + iVar16 + iVar9);
      pxVar10[5] = *(xunknown1 *)(uVar12 + iVar8 + iVar9);
      uVar12 = (uint4)*(uint1 *)a3;
      *pxVar14 = *(xunknown1 *)(uVar12 + iVar7 + iVar9);
      pxVar14[1] = *(xunknown1 *)(uVar12 + iVar16 + iVar9);
      pxVar14[2] = *(xunknown1 *)(uVar12 + iVar8 + iVar9);
      uVar12 = (uint4)*(uint1 *)(a3 + 1);
      a3 = a3 + 2;
      pxVar14[3] = *(xunknown1 *)(uVar12 + iVar7 + iVar9);
      pxVar14[4] = *(xunknown1 *)(iVar16 + uVar12 + iVar9);
      pxVar14[5] = *(xunknown1 *)(uVar12 + iVar8 + iVar9);
      pxVar14 = pxVar14 + 6;
      uStack_1c = uStack_1c - 1;
      if (uStack_1c == 0) break;
      pxVar10 = pxVar11;
    }
  }
  if ((*(uint1 *)(a1 + 0x5c) & 1) != 0) {
    iVar4 = *(int4 *)(iVar4 + (uint4)*puVar13 * 4);
    iVar5 = *(int4 *)(iVar5 + (uint4)*puVar15 * 4);
    uVar12 = (uint4)*(uint1 *)a2;
    iVar17 = *(int4 *)(iVar17 + (uint4)*puVar15 * 4) + *(int4 *)(iVar6 + (uint4)*puVar13 * 4) >>
             0x10;
    *pxVar11 = *(xunknown1 *)(iVar4 + uVar12 + iVar9);
    pxVar11[1] = *(xunknown1 *)(iVar17 + uVar12 + iVar9);
    pxVar11[2] = *(xunknown1 *)(iVar9 + uVar12 + iVar5);
    uVar12 = (uint4)*(uint1 *)a3;
    *pxVar14 = *(xunknown1 *)(iVar4 + uVar12 + iVar9);
    pxVar14[1] = *(xunknown1 *)(iVar17 + uVar12 + iVar9);
    xVar3 = *(xunknown1 *)(uVar12 + iVar5 + iVar9);
    iVar9 = CONCAT31((unkint3)((uint4)iVar9 >> 8),xVar3);
    pxVar14[2] = xVar3;
  }
  return iVar9;
}
#undef uStack_1c

/* 449950 */
#define xRam006629ac (*(xunknown4 *)A(0x6629ac))
#define xRam005a8e1c (*(xunknown4 *)A(0x5a8e1c))
#define iRam005a8e18 (*(int4 *)A(0x5a8e18))
#define iRam006629a8 (*(int4 *)A(0x6629a8))
int4 __cdecl sub_449950(void);
int4 __cdecl sub_449950(void)

{
  iRam006629a8 = iRam005a8e18;
  xRam006629ac = xRam005a8e1c;
  return iRam005a8e18;
}
#undef xRam006629ac
#undef xRam005a8e1c
#undef iRam005a8e18
#undef iRam006629a8

/* 449970 */
#define iRam005a8e20 (*(int4 *)A(0x5a8e20))
#define xRam005a8e24 (*(xunknown4 *)A(0x5a8e24))
#define xRam0066299c (*(xunknown4 *)A(0x66299c))
#define iRam00662998 (*(int4 *)A(0x662998))
int4 __cdecl sub_449970(void);
int4 __cdecl sub_449970(void)

{
  iRam00662998 = iRam005a8e20;
  xRam0066299c = xRam005a8e24;
  return iRam005a8e20;
}
#undef iRam005a8e20
#undef xRam005a8e24
#undef xRam0066299c
#undef iRam00662998

/* 449990 */
#define xRam005a8e2c (*(xunknown4 *)A(0x5a8e2c))
#define iRam005a8e28 (*(int4 *)A(0x5a8e28))
#define iRam006629b8 (*(int4 *)A(0x6629b8))
#define xRam006629bc (*(xunknown4 *)A(0x6629bc))
int4 __cdecl sub_449990(void);
int4 __cdecl sub_449990(void)

{
  iRam006629b8 = iRam005a8e28;
  xRam006629bc = xRam005a8e2c;
  return iRam005a8e28;
}
#undef xRam005a8e2c
#undef iRam005a8e28
#undef iRam006629b8
#undef xRam006629bc

/* 4499b0 */
#define fRam006629a0 (*(float8 *)A(0x6629a0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8e18 (*(float8 *)A(0x5a8e18))
int4 __cdecl sub_4499b0(void);
int4 __cdecl sub_4499b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006629a0 = fRam005a7668 / _iRam005a8e18;
  return in_EAX;
}
#undef fRam006629a0
#undef fRam005a7668
#undef _iRam005a8e18

/* 4499d0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8e18 (*(float8 *)A(0x5a8e18))
#define fRam006629c8 (*(float8 *)A(0x6629c8))
int4 __cdecl sub_4499d0(void);
int4 __cdecl sub_4499d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006629c8 = _iRam005a8e18 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8e18
#undef fRam006629c8

/* 4499f0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8e28 (*(float8 *)A(0x5a8e28))
#define fRam006629b0 (*(float8 *)A(0x6629b0))
int4 __cdecl sub_4499f0(void);
int4 __cdecl sub_4499f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006629b0 = fRam005a7678 / _iRam005a8e28;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8e28
#undef fRam006629b0

/* 449a10 */
#define fRam006629c0 (*(float8 *)A(0x6629c0))
#define _iRam005a8e28 (*(float8 *)A(0x5a8e28))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_449a10(void);
int4 __cdecl sub_449a10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006629c0 = _iRam005a8e28 * fRam005a7680;
  return in_EAX;
}
#undef fRam006629c0
#undef _iRam005a8e28
#undef fRam005a7680

/* 449a30 */
extern char fn_449aa0[] __asm__("_sub_449aa0");
#define sub_449aa0 ((void*)FN(fn_449aa0))
int4 __cdecl sub_449a30(int4 a1);
int4 __cdecl sub_449a30(int4 a1)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  
  pxVar1 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x40));
  *(xunknown4 **)(a1 + 0x198) = pxVar1;
  *pxVar1 = sub_449aa0;
  pxVar1[0xb] = 0;
  pxVar1[0xc] = 0;
  pxVar1[0xd] = 0;
  pxVar1[0xe] = 0;
  pxVar1 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(*(int4 *)(a1 + 0x24) << 8));
  *(xunknown4 **)(a1 + 0x8c) = pxVar1;
  iVar2 = *(int4 *)(a1 + 0x24);
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      pxVar4 = pxVar1;
      for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar4 = 0xffffffff;
        pxVar4 = pxVar4 + 1;
      }
      iVar2 = *(int4 *)(a1 + 0x24);
      iVar3 = iVar3 + 1;
      pxVar1 = pxVar1 + 0x40;
    } while (iVar3 < iVar2);
  }
  return iVar2;
}
#undef sub_449aa0

/* 449aa0 */
extern char fn_449d20[] __asm__("_sub_449d20");
extern char fn_449fc0[] __asm__("_sub_449fc0");
extern char fn_44a290[] __asm__("_sub_44a290");
extern char fn_44a3e0[] __asm__("_sub_44a3e0");
#define sub_44a3e0 ((void*)FN(fn_44a3e0))
#define sub_44a290 ((void*)FN(fn_44a290))
#define sub_449d20 ((void*)FN(fn_449d20))
#define sub_449fc0 ((void*)FN(fn_449fc0))
extern int4 __cdecl sub_4453a0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_449aa0(int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
int4 __cdecl sub_449aa0(int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *a4;
  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  uint4 *puVar6;
  int4 iVar7;
  bool bVar8;


  
  iVar1 = *(int4 *)(a1 + 0x198);
  bVar8 = *(int4 *)(a1 + 0x16c) != 0;
  bVar2 = false;
  if (bVar8) {
    if ((*(int4 *)(a1 + 0x170) < *(int4 *)(a1 + 0x16c)) || (0x3f < *(int4 *)(a1 + 0x170))) {
      bVar2 = true;
    }
    if (*(int4 *)(a1 + 0x124) == 1) goto code_r0x00449af2;
  }
  else if (*(int4 *)(a1 + 0x170) == 0) goto code_r0x00449af2;
  bVar2 = true;
code_r0x00449af2:
  if ((*(int4 *)(a1 + 0x174) != 0) && (*(int4 *)(a1 + 0x178) != *(int4 *)(a1 + 0x174) + -1)) {
    bVar2 = true;
  }
  if ((0xd < *(int4 *)(a1 + 0x178)) || (bVar2)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x10;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x16c);
    *(xunknown4 *)(*(int4 *)a1 + 0x1c) = *(xunknown4 *)(a1 + 0x170);
    *(xunknown4 *)(*(int4 *)a1 + 0x20) = *(xunknown4 *)(a1 + 0x174);
    *(xunknown4 *)(*(int4 *)a1 + 0x24) = *(xunknown4 *)(a1 + 0x178);
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  iStack_c = 0;
  if (0 < *(int4 *)(a1 + 0x124)) {
    piStack_8 = (int4 *)(a1 + 0x128);
    do {
      iVar3 = *(int4 *)(*piStack_8 + 4);
      piVar5 = (int4 *)(iVar3 * 0x100 + *(int4 *)(a1 + 0x8c));
      if ((bVar8) && (*piVar5 < 0)) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x73;
        *(int4 *)(*(int4 *)a1 + 0x18) = iVar3;
        *(xunknown4 *)(*(int4 *)a1 + 0x1c) = 0;
        ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(-1));
      }
      iVar7 = *(int4 *)(a1 + 0x16c);
      if (iVar7 <= *(int4 *)(a1 + 0x170)) {
        puVar6 = (uint4 *)(piVar5 + iVar7);
        do {
          if (*(uint4 *)(a1 + 0x174) != (*puVar6 & ((int4)*puVar6 < 0) - 1)) {
            *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x73;
            *(int4 *)(*(int4 *)a1 + 0x18) = iVar3;
            *(int4 *)(*(int4 *)a1 + 0x1c) = iVar7;
            ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(-1));
          }
          iVar7 = iVar7 + 1;
          *puVar6 = *(uint4 *)(a1 + 0x178);
          puVar6 = puVar6 + 1;
        } while (iVar7 <= *(int4 *)(a1 + 0x170));
      }
      iStack_c = iStack_c + 1;
      piStack_8 = piStack_8 + 1;
    } while (iStack_c < *(int4 *)(a1 + 0x124));
  }
  if (*(int4 *)(a1 + 0x174) == 0) {
    if (bVar8) {
      *(code **)(iVar1 + 4) = sub_449fc0;
    }
    else {
      *(code **)(iVar1 + 4) = sub_449d20;
    }
  }
  else if (bVar8) {
    *(code **)(iVar1 + 4) = sub_44a3e0;
  }
  else {
    *(code **)(iVar1 + 4) = sub_44a290;
  }
  iVar3 = *(int4 *)(a1 + 0x124);
  iStack_c = 0;
  if (0 < iVar3) {
    pxVar4 = (xunknown4 *)(iVar1 + 0x18);
    piVar5 = (int4 *)(a1 + 0x128);
    do {
      if (bVar8) {
        iVar3 = *(int4 *)(*piVar5 + 0x18);
        a4 = (xunknown4 *)(iVar1 + 0x2c + iVar3 * 4);
        sub_4453a0(a1,0,iVar3,(int4)a4);
        *(xunknown4 *)(iVar1 + 0x3c) = *a4;
      }
      else if (*(int4 *)(a1 + 0x174) == 0) {
        iVar3 = *(int4 *)(*piVar5 + 0x14);
        sub_4453a0(a1,1,iVar3,iVar1 + 0x2c + iVar3 * 4);
      }
      *pxVar4 = 0;
      iVar3 = iStack_c + 1;
      piVar5 = piVar5 + 1;
      pxVar4 = pxVar4 + 1;
      iStack_c = iVar3;
    } while (iVar3 < *(int4 *)(a1 + 0x124));
  }
  *(xunknown4 *)(iVar1 + 0x10) = 0;
  *(xunknown4 *)(iVar1 + 0xc) = 0;
  *(xunknown1 *)(iVar1 + 8) = 0;
  *(xunknown4 *)(iVar1 + 0x14) = 0;
  *(xunknown4 *)(iVar1 + 0x28) = *(xunknown4 *)(a1 + 0xfc);
  return iVar3;
}
#undef sub_44a3e0
#undef sub_44a290
#undef sub_449d20
#undef sub_449fc0
#undef iStack_c
#undef piStack_8

/* 449d20 */
extern int4 __cdecl sub_445680(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_4457a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_449d20(int4 a1, int4 a2);
#define piStack_3c (*(int4 **)(_stk+0))
#define iStack_38 (*(int4 *)(_stk+4))
#define xStack_28 (*(xunknown4 *)(_stk+20))
#define xStack_24 (*(xunknown4 *)(_stk+24))
#define iStack_20 (*(int4 *)(_stk+28))
#define iStack_1c (*(int4 *)(_stk+32))
#define iStack_18 (*(int4 *)(_stk+36))
#define aiStack_14 (*(int4 (*) [5])(_stk+40))
int4 __cdecl sub_449d20(int4 a1, int4 a2)

{
  char _stk[60] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 iVar2;
  xunknown2 *pxVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 a3;
  xunknown4 *pxVar7;
  int4 iVar8;
  int4 iVar9;
  uint4 a4;
  int4 *piVar10;
  int4 *piVar11;








  
  xVar1 = *(xunknown4 *)(a1 + 0x178);
  iVar2 = *(int4 *)(a1 + 0x198);
  if ((*(int4 *)(a1 + 0xfc) != 0) && (*(int4 *)(iVar2 + 0x28) == 0)) {
    *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) =
         *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) +
         ((int4)(*(int4 *)(iVar2 + 0x10) + (*(int4 *)(iVar2 + 0x10) >> 0x1f & 7U)) >> 3);
    *(xunknown4 *)(iVar2 + 0x10) = 0;
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x194) + 8))))((int4)(a1));
    if ((char)uVar5 == '\0') {
code_r0x00449fa8:
      return uVar5 & 0xffffff00;
    }
    iVar6 = 0;
    if (0 < *(int4 *)(a1 + 0x124)) {
      pxVar7 = (xunknown4 *)(iVar2 + 0x18);
      do {
        *pxVar7 = 0;
        iVar6 = iVar6 + 1;
        pxVar7 = pxVar7 + 1;
      } while (iVar6 < *(int4 *)(a1 + 0x124));
    }
    *(xunknown4 *)(iVar2 + 0x14) = 0;
    *(xunknown4 *)(iVar2 + 0x28) = *(xunknown4 *)(a1 + 0xfc);
    if (*(int4 *)(a1 + 0x17c) == 0) {
      *(xunknown1 *)(iVar2 + 8) = 0;
    }
  }
  if (*(char *)(iVar2 + 8) == '\0') {
    pxVar7 = *(xunknown4 **)(a1 + 0x18);
    iStack_18 = a1;
    xStack_28 = *pxVar7;
    iStack_38 = 0;
    xStack_24 = pxVar7[1];
    iVar6 = *(int4 *)(iVar2 + 0xc);
    a3 = *(int4 *)(iVar2 + 0x10);
    piVar10 = (int4 *)(iVar2 + 0x14);
    piVar11 = aiStack_14;
    for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar11 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar11 = piVar11 + 1;
    }
    if (0 < *(int4 *)(a1 + 0x140)) {
      piStack_3c = (int4 *)(a1 + 0x144);
      do {
        pxVar3 = *(xunknown2 **)a2;
        iVar8 = *piStack_3c;
        iVar4 = *(int4 *)(iVar2 + 0x2c + *(int4 *)(*(int4 *)(a1 + 0x128 + iVar8 * 4) + 0x14) * 4);
        if (a3 < 8) {
          uVar5 = sub_445680((int4)&xStack_28,iVar6,a3,0);
          if ((char)uVar5 == '\0') goto code_r0x00449fa8;
          a3 = iStack_1c;
          iVar6 = iStack_20;
          if (7 < iStack_1c) goto code_r0x00449e7c;
          iVar9 = 1;
code_r0x00449ea8:
          uVar5 = sub_4457a0((int4)&xStack_28,iVar6,a3,iVar4,iVar9);
          if ((int4)uVar5 < 0) goto code_r0x00449fa8;
          a3 = iStack_1c;
          iVar6 = iStack_20;
          a4 = uVar5;
        }
        else {
code_r0x00449e7c:
          uVar5 = iVar6 >> ((char)a3 - 8U & 0x1f) & 0xff;
          iVar9 = *(int4 *)(iVar4 + 0x90 + uVar5 * 4);
          if (iVar9 == 0) {
            iVar9 = 9;
            goto code_r0x00449ea8;
          }
          a3 = a3 - iVar9;
          a4 = (uint4)*(uint1 *)(uVar5 + 0x490 + iVar4);
        }
        uVar5 = 0;
        if (a4 != 0) {
          if (a3 < (int4)a4) {
            uVar5 = sub_445680((int4)&xStack_28,iVar6,a3,a4);
            if ((char)uVar5 == '\0') goto code_r0x00449fa8;
            a3 = iStack_1c;
            iVar6 = iStack_20;
          }
          a3 = a3 - a4;
          uVar5 = (1 << ((uint1)a4 & 0x1f)) - 1U & iVar6 >> ((uint1)a3 & 0x1f);
          if ((int4)uVar5 < *(int4 *)(a4 * 4 + A(0x5a8e48))) {
            uVar5 = *(int4 *)(a4 * 4 + A(0x5a8e88)) + uVar5;
          }
        }
        iVar4 = aiStack_14[iVar8 + 1];
        aiStack_14[iVar8 + 1] = uVar5 + iVar4;
        iStack_38 = iStack_38 + 1;
        *pxVar3 = (int2)(uVar5 + iVar4 << ((uint1)xVar1 & 0x1f));
        a2 = a2 + 4;
        piStack_3c = piStack_3c + 1;
      } while (iStack_38 < *(int4 *)(a1 + 0x140));
    }
    **(xunknown4 **)(a1 + 0x18) = xStack_28;
    *(xunknown4 *)(*(int4 *)(a1 + 0x18) + 4) = xStack_24;
    *(int4 *)(iVar2 + 0xc) = iVar6;
    *(int4 *)(iVar2 + 0x10) = a3;
    piVar10 = aiStack_14;
    piVar11 = (int4 *)(iVar2 + 0x14);
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar11 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar11 = piVar11 + 1;
    }
  }
  iVar6 = *(int4 *)(iVar2 + 0x28) + -1;
  *(int4 *)(iVar2 + 0x28) = iVar6;
  return CONCAT31((unkint3)((uint4)iVar6 >> 8),1);
}
#undef piStack_3c
#undef iStack_38
#undef xStack_28
#undef xStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef aiStack_14

/* 449fc0 */
extern int4 __cdecl sub_445680(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_4457a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_449fc0(int4 a1, int4 a2);
#define iStack_28 (*(int4 *)(_stk+0))
#define xStack_14 (*(xunknown4 *)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define iStack_c (*(int4 *)(_stk+28))
#define iStack_8 (*(int4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __cdecl sub_449fc0(int4 a1, int4 a2)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 xVar2;
  int4 a4;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 iVar6;
  int4 a3;
  xunknown4 *pxVar7;
  int4 iVar8;
  uint4 a4_00;
  int4 a2_00;






  
  iVar3 = a1;
  iVar6 = *(int4 *)(a1 + 0x170);
  iVar1 = *(int4 *)(a1 + 0x198);
  xVar2 = *(xunknown4 *)(a1 + 0x178);
  if ((*(int4 *)(a1 + 0xfc) != 0) && (*(int4 *)(iVar1 + 0x28) == 0)) {
    *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) =
         *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) +
         ((int4)(*(int4 *)(iVar1 + 0x10) + (*(int4 *)(iVar1 + 0x10) >> 0x1f & 7U)) >> 3);
    *(xunknown4 *)(iVar1 + 0x10) = 0;
    uVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x194) + 8))))((int4)(a1));
    if ((char)uVar4 == '\0') {
code_r0x0044a226:
      return uVar4 & 0xffffff00;
    }
    iVar5 = 0;
    if (0 < *(int4 *)(a1 + 0x124)) {
      pxVar7 = (xunknown4 *)(iVar1 + 0x18);
      do {
        *pxVar7 = 0;
        iVar5 = iVar5 + 1;
        pxVar7 = pxVar7 + 1;
      } while (iVar5 < *(int4 *)(a1 + 0x124));
    }
    *(xunknown4 *)(iVar1 + 0x14) = 0;
    *(xunknown4 *)(iVar1 + 0x28) = *(xunknown4 *)(a1 + 0xfc);
    if (*(int4 *)(a1 + 0x17c) == 0) {
      *(xunknown1 *)(iVar1 + 8) = 0;
    }
  }
  if (*(char *)(iVar1 + 8) == '\0') {
    if (*(int4 *)(iVar1 + 0x14) != 0) {
      iVar6 = *(int4 *)(iVar1 + 0x28) + -1;
      *(int4 *)(iVar1 + 0x14) = *(int4 *)(iVar1 + 0x14) + -1;
      *(int4 *)(iVar1 + 0x28) = iVar6;
      return CONCAT31((unkint3)((uint4)iVar6 >> 8),1);
    }
    pxVar7 = *(xunknown4 **)(a1 + 0x18);
    iStack_4 = a1;
    xStack_14 = *pxVar7;
    xStack_10 = pxVar7[1];
    iVar5 = *(int4 *)a2;
    a4 = *(int4 *)(iVar1 + 0x3c);
    a2_00 = *(int4 *)(iVar1 + 0xc);
    a3 = *(int4 *)(iVar1 + 0x10);
    a1 = *(int4 *)(a1 + 0x16c);
    iStack_28 = 0;
    if (a1 <= iVar6) {
      do {
        if (a3 < 8) {
          uVar4 = sub_445680((int4)&xStack_14,a2_00,a3,0);
          if ((char)uVar4 == '\0') goto code_r0x0044a226;
          a3 = iStack_8;
          a2_00 = iStack_c;
          if (7 < iStack_8) goto code_r0x0044a10b;
          iVar8 = 1;
code_r0x0044a13b:
          uVar4 = sub_4457a0((int4)&xStack_14,a2_00,a3,a4,iVar8);
          if ((int4)uVar4 < 0) goto code_r0x0044a226;
          a3 = iStack_8;
          a2_00 = iStack_c;
        }
        else {
code_r0x0044a10b:
          uVar4 = a2_00 >> ((char)a3 - 8U & 0x1f) & 0xff;
          iVar8 = *(int4 *)(a4 + 0x90 + uVar4 * 4);
          if (iVar8 == 0) {
            iVar8 = 9;
            goto code_r0x0044a13b;
          }
          a3 = a3 - iVar8;
          uVar4 = (uint4)*(uint1 *)(uVar4 + 0x490 + a4);
        }
        iVar8 = (int4)uVar4 >> 4;
        a4_00 = uVar4 & 0xf;
        if (a4_00 == 0) {
          if (iVar8 != 0xf) {
            iStack_28 = 1 << ((uint1)iVar8 & 0x1f);
            if (iVar8 != 0) {
              if (a3 < iVar8) {
                uVar4 = sub_445680((int4)&xStack_14,a2_00,a3,iVar8);
                if ((char)uVar4 == '\0') goto code_r0x0044a226;
                a3 = iStack_8;
                a2_00 = iStack_c;
              }
              a3 = a3 - iVar8;
              iStack_28 = iStack_28 + (a2_00 >> ((uint1)a3 & 0x1f) & iStack_28 - 1U);
            }
            iStack_28 = iStack_28 + -1;
            break;
          }
          a1 = a1 + 0xf;
        }
        else {
          a1 = a1 + iVar8;
          if (a3 < (int4)a4_00) {
            uVar4 = sub_445680((int4)&xStack_14,a2_00,a3,a4_00);
            if ((char)uVar4 == '\0') goto code_r0x0044a226;
            a3 = iStack_8;
            a2_00 = iStack_c;
          }
          a3 = a3 - a4_00;
          uVar4 = (1 << (int1)a4_00) - 1U & a2_00 >> ((uint1)a3 & 0x1f);
          if ((int4)uVar4 < *(int4 *)(a4_00 * 4 + A(0x5a8e48))) {
            uVar4 = *(int4 *)(a4_00 * 4 + A(0x5a8e88)) + uVar4;
          }
          *(int2 *)(iVar5 + *(int4 *)(a1 * 4 + A(0x5a9310)) * 2) =
               (int2)(uVar4 << ((uint1)xVar2 & 0x1f));
        }
        a1 = a1 + 1;
      } while (a1 <= iVar6);
    }
    **(xunknown4 **)(iVar3 + 0x18) = xStack_14;
    *(xunknown4 *)(*(int4 *)(iVar3 + 0x18) + 4) = xStack_10;
    *(int4 *)(iVar1 + 0xc) = a2_00;
    *(int4 *)(iVar1 + 0x10) = a3;
    *(int4 *)(iVar1 + 0x14) = iStack_28;
  }
  iVar6 = *(int4 *)(iVar1 + 0x28) + -1;
  *(int4 *)(iVar1 + 0x28) = iVar6;
  return CONCAT31((unkint3)((uint4)iVar6 >> 8),1);
}
#undef iStack_28
#undef xStack_14
#undef xStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
