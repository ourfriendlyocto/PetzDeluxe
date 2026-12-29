#include "petz.h"

/* 447010 */
#define xRam006628f4 (*(xunknown4 *)A(0x6628f4))
#define iRam006628f0 (*(int4 *)A(0x6628f0))
#define iRam005a8dd8 (*(int4 *)A(0x5a8dd8))
#define xRam005a8ddc (*(xunknown4 *)A(0x5a8ddc))
int4 __cdecl sub_447010(void);
int4 __cdecl sub_447010(void)

{
  iRam006628f0 = iRam005a8dd8;
  xRam006628f4 = xRam005a8ddc;
  return iRam005a8dd8;
}
#undef xRam006628f4
#undef iRam006628f0
#undef iRam005a8dd8
#undef xRam005a8ddc

/* 447030 */
#define iRam005a8de0 (*(int4 *)A(0x5a8de0))
#define xRam00662914 (*(xunknown4 *)A(0x662914))
#define iRam00662910 (*(int4 *)A(0x662910))
#define xRam005a8de4 (*(xunknown4 *)A(0x5a8de4))
int4 __cdecl sub_447030(void);
int4 __cdecl sub_447030(void)

{
  iRam00662910 = iRam005a8de0;
  xRam00662914 = xRam005a8de4;
  return iRam005a8de0;
}
#undef iRam005a8de0
#undef xRam00662914
#undef iRam00662910
#undef xRam005a8de4

/* 447050 */
#define _iRam005a8dd0 (*(float8 *)A(0x5a8dd0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006628f8 (*(float8 *)A(0x6628f8))
int4 __cdecl sub_447050(void);
int4 __cdecl sub_447050(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006628f8 = fRam005a7668 / _iRam005a8dd0;
  return in_EAX;
}
#undef _iRam005a8dd0
#undef fRam005a7668
#undef fRam006628f8

/* 447070 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8dd0 (*(float8 *)A(0x5a8dd0))
#define fRam00662920 (*(float8 *)A(0x662920))
int4 __cdecl sub_447070(void);
int4 __cdecl sub_447070(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662920 = _iRam005a8dd0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8dd0
#undef fRam00662920

/* 447090 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8de0 (*(float8 *)A(0x5a8de0))
#define fRam00662908 (*(float8 *)A(0x662908))
int4 __cdecl sub_447090(void);
int4 __cdecl sub_447090(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662908 = fRam005a7678 / _iRam005a8de0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8de0
#undef fRam00662908

/* 4470b0 */
#define _iRam005a8de0 (*(float8 *)A(0x5a8de0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00662918 (*(float8 *)A(0x662918))
int4 __cdecl sub_4470b0(void);
int4 __cdecl sub_4470b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662918 = _iRam005a8de0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8de0
#undef fRam005a7680
#undef fRam00662918

/* 4470d0 */
#define iRam00662938 (*(int4 *)A(0x662938))
#define xRam005a8dec (*(xunknown4 *)A(0x5a8dec))
#define iRam005a8de8 (*(int4 *)A(0x5a8de8))
#define xRam0066293c (*(xunknown4 *)A(0x66293c))
int4 __cdecl sub_4470d0(void);
int4 __cdecl sub_4470d0(void)

{
  iRam00662938 = iRam005a8de8;
  xRam0066293c = xRam005a8dec;
  return iRam005a8de8;
}
#undef iRam00662938
#undef xRam005a8dec
#undef iRam005a8de8
#undef xRam0066293c

/* 4470f0 */
#define iRam00662928 (*(int4 *)A(0x662928))
#define iRam005a8df0 (*(int4 *)A(0x5a8df0))
#define xRam0066292c (*(xunknown4 *)A(0x66292c))
#define xRam005a8df4 (*(xunknown4 *)A(0x5a8df4))
int4 __cdecl sub_4470f0(void);
int4 __cdecl sub_4470f0(void)

{
  iRam00662928 = iRam005a8df0;
  xRam0066292c = xRam005a8df4;
  return iRam005a8df0;
}
#undef iRam00662928
#undef iRam005a8df0
#undef xRam0066292c
#undef xRam005a8df4

/* 447110 */
#define iRam005a8df8 (*(int4 *)A(0x5a8df8))
#define iRam00662948 (*(int4 *)A(0x662948))
#define xRam0066294c (*(xunknown4 *)A(0x66294c))
#define xRam005a8dfc (*(xunknown4 *)A(0x5a8dfc))
int4 __cdecl sub_447110(void);
int4 __cdecl sub_447110(void)

{
  iRam00662948 = iRam005a8df8;
  xRam0066294c = xRam005a8dfc;
  return iRam005a8df8;
}
#undef iRam005a8df8
#undef iRam00662948
#undef xRam0066294c
#undef xRam005a8dfc

/* 447130 */
#define fRam00662930 (*(float8 *)A(0x662930))
#define fRam005a8de8 (*(float8 *)A(0x5a8de8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_447130(void);
int4 __cdecl sub_447130(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662930 = fRam005a7668 / fRam005a8de8;
  return in_EAX;
}
#undef fRam00662930
#undef fRam005a8de8
#undef fRam005a7668

/* 447150 */
extern int4 __cdecl sub_447250(int4 a1);
int4 __cdecl sub_447150(int4 a1, int4 a2);
int4 __cdecl sub_447150(int4 a1, int4 a2)

{
  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar4 = *(int4 *)(a1 + 0x17c);
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x79;
  *(int4 *)(*(int4 *)a1 + 0x18) = iVar4;
  *(int4 *)(*(int4 *)a1 + 0x1c) = a2;
  ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(-1));
  do {
    if (iVar4 < 0xc0) {
code_r0x00447188:
      iVar3 = 2;
    }
    else if ((((iVar4 < 0xd0) || (0xd7 < iVar4)) || (iVar4 == (a2 + 1U & 7) + 0xd0)) ||
            (iVar4 == (a2 + 2U & 7) + 0xd0)) {
      iVar3 = 3;
    }
    else {
      if ((iVar4 == (a2 - 1U & 7) + 0xd0) || (iVar4 == (a2 - 2U & 7) + 0xd0)) goto code_r0x00447188;
      iVar3 = 1;
    }
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x61;
    *(int4 *)(*(int4 *)a1 + 0x18) = iVar4;
    *(int4 *)(*(int4 *)a1 + 0x1c) = iVar3;
    iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(4));
    if (iVar3 == 1) {
      *(xunknown4 *)(a1 + 0x17c) = 0;
      goto code_r0x0044723f;
    }
    if (iVar3 == 2) {
      uVar2 = sub_447250(a1);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
      iVar4 = *(int4 *)(a1 + 0x17c);
    }
    else if (iVar3 == 3) {
code_r0x0044723f:
      return CONCAT31((unkint3)((uint4)iVar1 >> 8),1);
    }
  } while( true );
}

/* 447250 */
int4 __cdecl sub_447250(int4 a1);
int4 __cdecl sub_447250(int4 a1)

{
  uint1 uVar1;
  xunknown4 *pxVar2;
  uint4 uVar3;
  int4 iVar4;
  uint1 *puVar5;
  
  pxVar2 = *(xunknown4 **)(a1 + 0x18);
  puVar5 = (uint1 *)*pxVar2;
  iVar4 = pxVar2[1];
  do {
    if (iVar4 == 0) {
      uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar2[3])))((int4)(a1));
      if ((char)uVar3 == '\0') {
code_r0x004472fa:
        return uVar3 & 0xffffff00;
      }
      puVar5 = (uint1 *)*pxVar2;
      iVar4 = pxVar2[1];
    }
    uVar1 = *puVar5;
    while( true ) {
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
      if (uVar1 == 0xff) break;
      *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) = *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) + 1;
      *pxVar2 = puVar5;
      pxVar2[1] = iVar4;
      if (iVar4 == 0) {
        uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar2[3])))((int4)(a1));
        if ((char)uVar3 == '\0') goto code_r0x004472fa;
        puVar5 = (uint1 *)*pxVar2;
        iVar4 = pxVar2[1];
      }
      uVar1 = *puVar5;
    }
    do {
      if (iVar4 == 0) {
        uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar2[3])))((int4)(a1));
        if ((char)uVar3 == '\0') goto code_r0x004472fa;
        puVar5 = (uint1 *)*pxVar2;
        iVar4 = pxVar2[1];
      }
      iVar4 = iVar4 + -1;
      uVar3 = (uint4)*puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar3 == 0xff);
    if (uVar3 != 0) {
      if (*(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) != 0) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x74;
        *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(*(int4 *)(a1 + 0x194) + 0x14);
        *(uint4 *)(*(int4 *)a1 + 0x1c) = uVar3;
        ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(-1));
        *(xunknown4 *)(*(int4 *)(a1 + 0x194) + 0x14) = 0;
      }
      *(uint4 *)(a1 + 0x17c) = uVar3;
      *pxVar2 = puVar5;
      pxVar2[1] = iVar4;
      return 1;
    }
    *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) = *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) + 2;
    *pxVar2 = puVar5;
    pxVar2[1] = iVar4;
  } while( true );
}

/* 447360 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00662958 (*(float8 *)A(0x662958))
#define fRam005a8de8 (*(float8 *)A(0x5a8de8))
int4 __cdecl sub_447360(void);
int4 __cdecl sub_447360(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662958 = fRam005a8de8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00662958
#undef fRam005a8de8

/* 447380 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00662940 (*(float8 *)A(0x662940))
#define _iRam005a8df8 (*(float8 *)A(0x5a8df8))
int4 __cdecl sub_447380(void);
int4 __cdecl sub_447380(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662940 = fRam005a7678 / _iRam005a8df8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00662940
#undef _iRam005a8df8

/* 4473a0 */
#define fRam00662950 (*(float8 *)A(0x662950))
#define _iRam005a8df8 (*(float8 *)A(0x5a8df8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4473a0(void);
int4 __cdecl sub_4473a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662950 = _iRam005a8df8 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662950
#undef _iRam005a8df8
#undef fRam005a7680

/* 4473c0 */
extern char fn_447450[] __asm__("_sub_447450");
extern char fn_447900[] __asm__("_sub_447900");
extern char fn_4479a0[] __asm__("_sub_4479a0");
extern char fn_448b10[] __asm__("_sub_448b10");
extern char fn_448ba0[] __asm__("_sub_448ba0");
#define sub_447450 ((void*)FN(fn_447450))
#define sub_448ba0 ((void*)FN(fn_448ba0))
#define sub_448b10 ((void*)FN(fn_448b10))
#define sub_447900 ((void*)FN(fn_447900))
#define sub_4479a0 ((void*)FN(fn_4479a0))
int4 __cdecl sub_4473c0(int4 a1);
int4 __cdecl sub_4473c0(int4 a1)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  
  pxVar1 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(0),(int4)(0xa8));
  *(xunknown4 **)(a1 + 0x194) = pxVar1;
  *pxVar1 = sub_448ba0;
  pxVar1[1] = sub_4479a0;
  pxVar1[2] = sub_448b10;
  pxVar1[6] = sub_447900;
  pxVar1[0x17] = 0;
  pxVar2 = pxVar1 + 0x18;
  iVar3 = 0x10;
  do {
    pxVar2[-0x11] = sub_447900;
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pxVar1[7] = sub_447450;
  pxVar1[0x15] = sub_447450;
  iVar3 = *(int4 *)(a1 + 0x194);
  *(xunknown4 *)(a1 + 0xc4) = 0;
  *(xunknown4 *)(a1 + 0x7c) = 0;
  *(xunknown4 *)(a1 + 0x17c) = 0;
  *(xunknown1 *)(iVar3 + 0xc) = 0;
  *(xunknown1 *)(iVar3 + 0xd) = 0;
  *(xunknown4 *)(iVar3 + 0x14) = 0;
  *(xunknown4 *)(iVar3 + 0xa0) = 0;
  return iVar3;
}
#undef sub_447450
#undef sub_448ba0
#undef sub_448b10
#undef sub_447900
#undef sub_4479a0

/* 447450 */
extern int4 __cdecl sub_447820(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_447590(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_447450(int4 a1);
#define uStack_18 (*(uint4 *)(_stk+0))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+8))
int4 __cdecl sub_447450(int4 a1)

{
  char _stk[24] __attribute__((aligned(4)));

  xunknown1 xVar1;
  xunknown4 *pxVar2;
  uint4 uVar3;
  int4 a4;
  uint4 uVar4;
  uint4 uVar5;
  int4 iVar6;
  xunknown1 *pxVar7;
  xunknown1 *pxVar8;


  
  pxVar2 = *(xunknown4 **)(a1 + 0x18);
  iVar6 = pxVar2[1];
  pxVar7 = (xunknown1 *)*pxVar2;
  if (iVar6 == 0) {
    uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar2[3])))((int4)(a1));
    if ((char)uVar3 == '\0') goto code_r0x0044753d;
    pxVar7 = (xunknown1 *)*pxVar2;
    iVar6 = pxVar2[1];
  }
  iVar6 = iVar6 + -1;
  xVar1 = *pxVar7;
  pxVar7 = pxVar7 + 1;
  if (iVar6 == 0) {
    uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar2[3])))((int4)(a1));
    if ((char)uVar3 == '\0') {
code_r0x0044753d:
      return uVar3 & 0xffffff00;
    }
    pxVar7 = (xunknown1 *)*pxVar2;
    iVar6 = pxVar2[1];
  }
  iVar6 = iVar6 + -1;
  pxVar8 = pxVar7 + 1;
  uVar4 = CONCAT11(xVar1,*pxVar7) - 2;
  if ((int4)uVar4 < 0xe) {
    uStack_18 = ((int4)uVar4 < 1) - 1 & uVar4;
  }
  else {
    uStack_18 = 0xe;
  }
  uVar5 = 0;
  if (uStack_18 != 0) {
    do {
      if (iVar6 == 0) {
        uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar2[3])))((int4)(a1));
        if ((char)uVar3 == '\0') goto code_r0x0044753d;
        pxVar8 = (xunknown1 *)*pxVar2;
        iVar6 = pxVar2[1];
      }
      iVar6 = iVar6 + -1;
      axStack_10[uVar5] = *pxVar8;
      pxVar8 = pxVar8 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uStack_18);
  }
  a4 = uVar4 - uStack_18;
  if (*(int4 *)(a1 + 0x17c) == 0xe0) {
    sub_447590(a1,(int4)axStack_10,uStack_18,a4);
  }
  else if (*(int4 *)(a1 + 0x17c) == 0xee) {
    sub_447820(a1,(int4)axStack_10,uStack_18,a4);
  }
  else {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x44;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x17c);
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  *pxVar2 = pxVar8;
  pxVar2[1] = iVar6;
  if (0 < a4) {
    a4 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x18) + 0x10))))((int4)(a1),(int4)(a4));
  }
  return CONCAT31((unkint3)((uint4)a4 >> 8),1);
}
#undef uStack_18
#undef axStack_10

/* 447590 */
int4 __cdecl sub_447590(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_447590(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char cVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = a3 + a4;
  if (((((uint4)a3 < 0xe) || (*(char *)a2 != 'J')) || (*(char *)(a2 + 1) != 'F')) ||
     (((*(char *)(a2 + 2) != 'I' || (*(char *)(a2 + 3) != 'F')) || (*(char *)(a2 + 4) != '\0')))) {
    if (((5 < (uint4)a3) && (*(char *)a2 == 'J')) &&
       ((*(char *)(a2 + 1) == 'F' &&
        (((*(char *)(a2 + 2) == 'X' && (*(char *)(a2 + 3) == 'X')) && (*(char *)(a2 + 4) == '\0'))))
       )) {
      cVar1 = *(char *)(a2 + 5);
      if (cVar1 == ((char)0x10)) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x6c;
        *(int4 *)(*(int4 *)a1 + 0x18) = iVar2;
        iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
        return iVar2;
      }
      if (cVar1 == ((char)0x11)) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x6d;
        *(int4 *)(*(int4 *)a1 + 0x18) = iVar2;
        iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
        return iVar2;
      }
      if (cVar1 == ((char)0x13)) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x6e;
        *(int4 *)(*(int4 *)a1 + 0x18) = iVar2;
        iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
        return iVar2;
      }
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x59;
      *(uint4 *)(*(int4 *)a1 + 0x18) = (uint4)*(uint1 *)(a2 + 5);
      *(int4 *)(*(int4 *)a1 + 0x1c) = iVar2;
      iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
      return iVar2;
    }
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x4d;
    *(int4 *)(*(int4 *)a1 + 0x18) = iVar2;
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
  }
  else {
    *(xunknown1 *)(a1 + 0x100) = 1;
    *(xunknown1 *)(a1 + 0x101) = *(xunknown1 *)(a2 + 5);
    *(xunknown1 *)(a1 + 0x102) = *(xunknown1 *)(a2 + 6);
    *(xunknown1 *)(a1 + 0x103) = *(xunknown1 *)(a2 + 7);
    *(uint2 *)(a1 + 0x104) = CONCAT11(*(xunknown1 *)(a2 + 8),*(xunknown1 *)(a2 + 9));
    *(uint2 *)(a1 + 0x106) = CONCAT11(*(xunknown1 *)(a2 + 10),*(xunknown1 *)(a2 + 0xb));
    if (*(char *)(a1 + 0x101) != ((char)0x01)) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x77;
      *(uint4 *)(*(int4 *)a1 + 0x18) = (uint4)*(uint1 *)(a1 + 0x101);
      *(uint4 *)(*(int4 *)a1 + 0x1c) = (uint4)*(uint1 *)(a1 + 0x102);
      ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(-1));
    }
    iVar3 = *(int4 *)a1;
    *(uint4 *)(iVar3 + 0x18) = (uint4)*(uint1 *)(a1 + 0x101);
    *(uint4 *)(iVar3 + 0x1c) = (uint4)*(uint1 *)(a1 + 0x102);
    *(uint4 *)(iVar3 + 0x20) = (uint4)*(uint2 *)(a1 + 0x104);
    *(uint4 *)(iVar3 + 0x24) = (uint4)*(uint2 *)(a1 + 0x106);
    *(uint4 *)(iVar3 + 0x28) = (uint4)*(uint1 *)(a1 + 0x103);
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x57;
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
    if (*(char *)(a2 + 0xc) != '\0' || *(char *)(a2 + 0xd) != '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x5a;
      *(uint4 *)(*(int4 *)a1 + 0x18) = (uint4)*(uint1 *)(a2 + 0xc);
      *(uint4 *)(*(int4 *)a1 + 0x1c) = (uint4)*(uint1 *)(a2 + 0xd);
      ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
    }
    iVar3 = (uint4)*(uint1 *)(a2 + 0xc) * (uint4)*(uint1 *)(a2 + 0xd) * 3;
    if (iVar2 + -0xe != iVar3) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x58;
      *(int4 *)(*(int4 *)a1 + 0x18) = iVar2 + -0xe;
      iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
      return iVar2;
    }
  }
  return iVar3;
}

/* 447820 */
int4 __cdecl sub_447820(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_447820(int4 a1, int4 a2, int4 a3, int4 a4)

{
  xunknown1 xVar1;
  xunknown1 xVar2;
  uint1 uVar3;
  xunknown1 xVar4;
  xunknown1 xVar5;
  int4 iVar6;
  
  if (((((uint4)a3 < 0xc) || (*(char *)a2 != 'A')) || (*(char *)(a2 + 1) != 'd')) ||
     (((*(char *)(a2 + 2) != 'o' || (*(char *)(a2 + 3) != 'b')) || (*(char *)(a2 + 4) != 'e')))) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x4e;
    *(int4 *)(*(int4 *)a1 + 0x18) = a3 + a4;
    iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
    return iVar6;
  }
  xVar1 = *(xunknown1 *)(a2 + 9);
  xVar2 = *(xunknown1 *)(a2 + 10);
  uVar3 = *(uint1 *)(a2 + 0xb);
  xVar4 = *(xunknown1 *)(a2 + 5);
  xVar5 = *(xunknown1 *)(a2 + 6);
  iVar6 = *(int4 *)a1;
  *(uint4 *)(iVar6 + 0x1c) = (uint4)CONCAT11(*(xunknown1 *)(a2 + 7),*(xunknown1 *)(a2 + 8));
  *(uint4 *)(iVar6 + 0x18) = (uint4)CONCAT11(xVar4,xVar5);
  *(uint4 *)(iVar6 + 0x20) = (uint4)CONCAT11(xVar1,xVar2);
  *(uint4 *)(iVar6 + 0x24) = (uint4)uVar3;
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x4c;
  iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
  *(xunknown1 *)(a1 + 0x108) = 1;
  *(uint1 *)(a1 + 0x109) = uVar3;
  return iVar6;
}

/* 447900 */
int4 __cdecl sub_447900(int4 a1);
int4 __cdecl sub_447900(int4 a1)

{
  uint1 uVar1;
  xunknown4 *pxVar2;
  uint4 uVar3;
  int4 iVar4;
  uint1 *puVar5;
  int4 iVar6;
  
  pxVar2 = *(xunknown4 **)(a1 + 0x18);
  iVar6 = pxVar2[1];
  puVar5 = (uint1 *)*pxVar2;
  if (iVar6 == 0) {
    uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar2[3])))((int4)(a1));
    if ((char)uVar3 == '\0') goto code_r0x00447997;
    puVar5 = (uint1 *)*pxVar2;
    iVar6 = pxVar2[1];
  }
  iVar6 = iVar6 + -1;
  uVar1 = *puVar5;
  puVar5 = puVar5 + 1;
  if (iVar6 == 0) {
    uVar3 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar2[3])))((int4)(a1));
    if ((char)uVar3 == '\0') {
code_r0x00447997:
      return uVar3 & 0xffffff00;
    }
    puVar5 = (uint1 *)*pxVar2;
    iVar6 = pxVar2[1];
  }
  iVar4 = (uint4)uVar1 * 0x100 + -2 + (uint4)*puVar5;
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x5b;
  *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x17c);
  *(int4 *)(*(int4 *)a1 + 0x1c) = iVar4;
  ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
  *pxVar2 = puVar5 + 1;
  pxVar2[1] = iVar6 + -1;
  if (0 < iVar4) {
    iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x18) + 0x10))))((int4)(a1),(int4)(iVar4));
  }
  return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
}

/* 4479a0 */
extern int4 __cdecl sub_447ee0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_447900(int4 a1);
extern int4 __cdecl sub_448880(int4 a1);
extern int4 __cdecl sub_448200(int4 a1);
extern int4 __cdecl sub_447250(int4 a1);
extern int4 __cdecl sub_448510(int4 a1);
int4 __cdecl sub_4479a0(int4 a1);
int4 __cdecl sub_4479a0(int4 a1)

{
  uint1 uVar1;
  xunknown1 xVar2;
  xunknown1 xVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  uint4 uVar6;
  uint1 *puVar7;
  xunknown1 *pxVar8;
  xunknown1 *pxVar9;
  int4 a2;
  
code_r0x004479a8:
  if (*(int4 *)(a1 + 0x17c) == 0) {
    if (*(char *)(*(int4 *)(a1 + 0x194) + 0xc) == '\0') {
      pxVar4 = *(xunknown4 **)(a1 + 0x18);
      iVar5 = pxVar4[1];
      puVar7 = (uint1 *)*pxVar4;
      if (iVar5 == 0) {
        iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
        if ((char)iVar5 == '\0') {
          return 0;
        }
        puVar7 = (uint1 *)*pxVar4;
        iVar5 = pxVar4[1];
      }
      iVar5 = iVar5 + -1;
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
      if (iVar5 == 0) {
        iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
        if ((char)iVar5 == '\0') {
          return 0;
        }
        puVar7 = (uint1 *)*pxVar4;
        iVar5 = pxVar4[1];
      }
      uVar6 = (uint4)*puVar7;
      if ((uVar1 != 0xff) || (uVar6 != 0xd8)) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x35;
        *(uint4 *)(*(int4 *)a1 + 0x18) = (uint4)uVar1;
        *(uint4 *)(*(int4 *)a1 + 0x1c) = uVar6;
        ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      *(uint4 *)(a1 + 0x17c) = uVar6;
      *pxVar4 = puVar7 + 1;
      pxVar4[1] = iVar5 + -1;
    }
    else {
      iVar5 = sub_447250(a1);
      if ((char)iVar5 == '\0') {
        return 0;
      }
    }
  }
  switch(*(int4 *)(a1 + 0x17c)) {
  case 1:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x5c;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x17c);
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
    *(xunknown4 *)(a1 + 0x17c) = 0;
    goto code_r0x004479a8;
  default:
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x44;
    goto code_r0x00447d2b;
  case 0xc0:
  case 0xc1:
    iVar5 = 0;
    a2 = 0;
    break;
  case 0xc2:
    iVar5 = 0;
    goto code_r0x00447b4f;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x3c;
code_r0x00447d2b:
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x17c);
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    *(xunknown4 *)(a1 + 0x17c) = 0;
    goto code_r0x004479a8;
  case 0xc4:
    iVar5 = sub_448510(a1);
    if ((char)iVar5 == '\0') {
      return 0;
    }
    *(xunknown4 *)(a1 + 0x17c) = 0;
    goto code_r0x004479a8;
  case 0xc9:
    iVar5 = 1;
    a2 = 0;
    break;
  case 0xca:
    iVar5 = 1;
code_r0x00447b4f:
    a2 = 1;
    break;
  case 0xcc:
  case 0xdc:
    iVar5 = sub_447900(a1);
    if ((char)iVar5 == '\0') {
      return 0;
    }
    *(xunknown4 *)(a1 + 0x17c) = 0;
    goto code_r0x004479a8;
  case 0xd8:
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x66;
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
    if (*(char *)(*(int4 *)(a1 + 0x194) + 0xc) != '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x3d;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    pxVar8 = (xunknown1 *)(a1 + 0xda);
    do {
      pxVar8[-0x10] = 0;
      *pxVar8 = 1;
      pxVar8[0x10] = 5;
      pxVar8 = pxVar8 + 1;
    } while ((int4)(pxVar8 + (-0xda - a1)) < 0x10);
    *(xunknown4 *)(a1 + 0xfc) = 0;
    *(xunknown4 *)(a1 + 0x28) = 0;
    *(xunknown1 *)(a1 + 0x10a) = 0;
    *(xunknown1 *)(a1 + 0x100) = 0;
    *(xunknown1 *)(a1 + 0x101) = 1;
    *(xunknown1 *)(a1 + 0x102) = 1;
    *(xunknown1 *)(a1 + 0x103) = 0;
    *(xunknown2 *)(a1 + 0x104) = 1;
    *(xunknown2 *)(a1 + 0x106) = 1;
    *(xunknown1 *)(a1 + 0x108) = 0;
    *(xunknown1 *)(a1 + 0x109) = 0;
    *(xunknown1 *)(*(int4 *)(a1 + 0x194) + 0xc) = 1;
    *(xunknown4 *)(a1 + 0x17c) = 0;
    goto code_r0x004479a8;
  case 0xd9:
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x55;
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
    *(xunknown4 *)(a1 + 0x17c) = 0;
    return 2;
  case 0xda:
    iVar5 = sub_448200(a1);
    if ((char)iVar5 == '\0') {
      return 0;
    }
    *(xunknown4 *)(a1 + 0x17c) = 0;
    return 1;
  case 0xdb:
    iVar5 = sub_448880(a1);
    if ((char)iVar5 == '\0') {
      return 0;
    }
    *(xunknown4 *)(a1 + 0x17c) = 0;
    goto code_r0x004479a8;
  case 0xdd:
    pxVar4 = *(xunknown4 **)(a1 + 0x18);
    iVar5 = pxVar4[1];
    pxVar8 = (xunknown1 *)*pxVar4;
    if (iVar5 == 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
      if ((char)iVar5 == '\0') {
        return 0;
      }
      pxVar8 = (xunknown1 *)*pxVar4;
      iVar5 = pxVar4[1];
    }
    iVar5 = iVar5 + -1;
    xVar2 = *pxVar8;
    pxVar8 = pxVar8 + 1;
    if (iVar5 == 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
      if ((char)iVar5 == '\0') {
        return 0;
      }
      pxVar8 = (xunknown1 *)*pxVar4;
      iVar5 = pxVar4[1];
    }
    iVar5 = iVar5 + -1;
    pxVar9 = pxVar8 + 1;
    if (CONCAT11(xVar2,*pxVar8) != 4) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xb;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    if (iVar5 == 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
      if ((char)iVar5 == '\0') {
        return 0;
      }
      pxVar9 = (xunknown1 *)*pxVar4;
      iVar5 = pxVar4[1];
    }
    iVar5 = iVar5 + -1;
    xVar2 = *pxVar9;
    pxVar9 = pxVar9 + 1;
    if (iVar5 == 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
      if ((char)iVar5 == '\0') {
        return 0;
      }
      pxVar9 = (xunknown1 *)*pxVar4;
      iVar5 = pxVar4[1];
    }
    xVar3 = *pxVar9;
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x52;
    *(uint4 *)(*(int4 *)a1 + 0x18) = (uint4)CONCAT11(xVar2,xVar3);
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
    *(uint4 *)(a1 + 0xfc) = (uint4)CONCAT11(xVar2,xVar3);
    *pxVar4 = pxVar9 + 1;
    pxVar4[1] = iVar5 + -1;
    *(xunknown4 *)(a1 + 0x17c) = 0;
    goto code_r0x004479a8;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x194) + -0x364 + *(int4 *)(a1 + 0x17c) * 4))))((int4)(a1));
    if ((char)iVar5 == '\0') {
      return 0;
    }
    *(xunknown4 *)(a1 + 0x17c) = 0;
    goto code_r0x004479a8;
  case 0xfe:
    goto code_r0x00447cc0;
  }
  iVar5 = sub_447ee0(a1,a2,iVar5);
  if ((char)iVar5 == '\0') {
    return 0;
  }
  *(xunknown4 *)(a1 + 0x17c) = 0;
  goto code_r0x004479a8;
code_r0x00447cc0:
  iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x194) + 0x18))))((int4)(a1));
  if ((char)iVar5 == '\0') {
    return 0;
  }
  *(xunknown4 *)(a1 + 0x17c) = 0;
  goto code_r0x004479a8;
}

/* 447ee0 */
int4 __cdecl sub_447ee0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_447ee0(int4 a1, int4 a2, int4 a3)

{
  xunknown1 xVar1;
  xunknown1 xVar2;
  uint1 uVar3;
  xunknown4 *pxVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 *puVar8;
  xunknown1 *pxVar9;
  uint1 *puVar10;
  uint1 *puVar11;
  
  pxVar4 = *(xunknown4 **)(a1 + 0x18);
  iVar7 = pxVar4[1];
  pxVar9 = (xunknown1 *)*pxVar4;
  *(xunknown1 *)(a1 + 200) = (xunknown1)a2;
  *(xunknown1 *)(a1 + 0xc9) = (xunknown1)a3;
  if (iVar7 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x004481f7;
    pxVar9 = (xunknown1 *)*pxVar4;
    iVar7 = pxVar4[1];
  }
  iVar7 = iVar7 + -1;
  xVar1 = *pxVar9;
  pxVar9 = pxVar9 + 1;
  if (iVar7 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x004481f7;
    pxVar9 = (xunknown1 *)*pxVar4;
    iVar7 = pxVar4[1];
  }
  xVar2 = *pxVar9;
  iVar7 = iVar7 + -1;
  puVar10 = pxVar9 + 1;
  if (iVar7 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x004481f7;
    puVar10 = (uint1 *)*pxVar4;
    iVar7 = pxVar4[1];
  }
  iVar7 = iVar7 + -1;
  puVar11 = puVar10 + 1;
  *(uint4 *)(a1 + 0xc0) = (uint4)*puVar10;
  if (iVar7 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x004481f7;
    puVar11 = (uint1 *)*pxVar4;
    iVar7 = pxVar4[1];
  }
  iVar7 = iVar7 + -1;
  puVar10 = puVar11 + 1;
  *(uint4 *)(a1 + 0x20) = (uint4)*puVar11 << 8;
  if (iVar7 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x004481f7;
    puVar10 = (uint1 *)*pxVar4;
    iVar7 = pxVar4[1];
  }
  iVar7 = iVar7 + -1;
  puVar11 = puVar10 + 1;
  *(uint4 *)(a1 + 0x20) = *(int4 *)(a1 + 0x20) + (uint4)*puVar10;
  if (iVar7 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x004481f7;
    puVar11 = (uint1 *)*pxVar4;
    iVar7 = pxVar4[1];
  }
  iVar7 = iVar7 + -1;
  puVar10 = puVar11 + 1;
  *(uint4 *)(a1 + 0x1c) = (uint4)*puVar11 << 8;
  if (iVar7 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x004481f7;
    puVar10 = (uint1 *)*pxVar4;
    iVar7 = pxVar4[1];
  }
  iVar7 = iVar7 + -1;
  puVar11 = puVar10 + 1;
  *(uint4 *)(a1 + 0x1c) = *(int4 *)(a1 + 0x1c) + (uint4)*puVar10;
  if (iVar7 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') {
code_r0x004481f7:
      return uVar5 & 0xffffff00;
    }
    puVar11 = (uint1 *)*pxVar4;
    iVar7 = pxVar4[1];
  }
  *(uint4 *)(a1 + 0x24) = (uint4)*puVar11;
  iVar6 = *(int4 *)a1;
  *(xunknown4 *)(iVar6 + 0x18) = *(xunknown4 *)(a1 + 0x17c);
  *(xunknown4 *)(iVar6 + 0x1c) = *(xunknown4 *)(a1 + 0x1c);
  *(xunknown4 *)(iVar6 + 0x20) = *(xunknown4 *)(a1 + 0x20);
  *(xunknown4 *)(iVar6 + 0x24) = *(xunknown4 *)(a1 + 0x24);
  iVar7 = iVar7 + -1;
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 100;
  puVar11 = puVar11 + 1;
  ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
  if (*(char *)(*(int4 *)(a1 + 0x194) + 0xd) != '\0') {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x3a;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (((*(int4 *)(a1 + 0x20) == 0) || (*(int4 *)(a1 + 0x1c) == 0)) || (*(int4 *)(a1 + 0x24) < 1)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x20;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (CONCAT11(xVar1,xVar2) - 8 != *(int4 *)(a1 + 0x24) * 3) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xb;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (*(int4 *)(a1 + 0xc4) == 0) {
    iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(*(int4 *)(a1 + 0x24) * 0x54));
    *(int4 *)(a1 + 0xc4) = iVar6;
  }
  puVar8 = *(uint4 **)(a1 + 0xc4);
  a2 = 0;
  if (0 < *(int4 *)(a1 + 0x24)) {
    do {
      puVar8[1] = a2;
      if (iVar7 == 0) {
        uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
        if ((char)uVar5 == '\0') goto code_r0x004481f7;
        puVar11 = (uint1 *)*pxVar4;
        iVar7 = pxVar4[1];
      }
      iVar7 = iVar7 + -1;
      puVar10 = puVar11 + 1;
      *puVar8 = (uint4)*puVar11;
      if (iVar7 == 0) {
        uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
        if ((char)uVar5 == '\0') goto code_r0x004481f7;
        puVar10 = (uint1 *)*pxVar4;
        iVar7 = pxVar4[1];
      }
      iVar7 = iVar7 + -1;
      uVar3 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar8[3] = uVar3 & 0xf;
      puVar8[2] = (int4)(uint4)uVar3 >> 4;
      if (iVar7 == 0) {
        uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
        if ((char)uVar5 == '\0') goto code_r0x004481f7;
        puVar10 = (uint1 *)*pxVar4;
        iVar7 = pxVar4[1];
      }
      iVar7 = iVar7 + -1;
      puVar8[4] = (uint4)*puVar10;
      iVar6 = *(int4 *)a1;
      puVar11 = puVar10 + 1;
      *(uint4 *)(iVar6 + 0x18) = *puVar8;
      *(uint4 *)(iVar6 + 0x1c) = puVar8[2];
      *(uint4 *)(iVar6 + 0x20) = puVar8[3];
      *(uint4 *)(iVar6 + 0x24) = puVar8[4];
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x65;
      ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
      a2 = a2 + 1;
      puVar8 = puVar8 + 0x15;
    } while (a2 < *(int4 *)(a1 + 0x24));
  }
  *(xunknown1 *)(*(int4 *)(a1 + 0x194) + 0xd) = 1;
  *pxVar4 = puVar11;
  pxVar4[1] = iVar7;
  return CONCAT31((unkint3)((uint4)pxVar4 >> 8),1);
}
