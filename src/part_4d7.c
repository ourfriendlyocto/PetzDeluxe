#include "petz.h"

/* 4d71d0 */
extern int4 __thiscall sub_4d6b80(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d71d0(int4 *this);
int4 __thiscall sub_4d71d0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *this_00;
  
  iVar1 = this[1];
  this_00 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      sub_4d6b80(this_00);
      this_00 = this_00 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 4d7210 */
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
int4 __thiscall sub_4d7210(int4 *this, int4 a1);
int4 __thiscall sub_4d7210(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 *a1_00;
  int4 *this_00;
  
  *(xunknown2 *)this = *(xunknown2 *)a1;
  this[1] = *(int4 *)(a1 + 4);
  iVar1 = 2;
  a1_00 = (int4 *)(a1 + 8);
  this_00 = this + 2;
  do {
    mystring__op(this_00,a1_00);
    iVar1 = iVar1 + -1;
    a1_00 = a1_00 + 1;
    this_00 = this_00 + 1;
  } while (iVar1 != 0);
  return (int4)this;
}

/* 4d7250 */
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_4d7360(int4 a1, int4 a2);
extern int4 __thiscall sub_4d6b80(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4d7250(int4 *this, int4 a1);
#define piStack_c (*(int4 **)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_4d7250(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 **ppiVar2;
  int4 iVar3;
  int4 *piVar4;



  
  iVar3 = a1;
  if (this[2] < a1) {
    piVar1 = (int4 *)(this[2] * 2);
    piStack_c = piVar1;
    piStack_8 = (int4 *)a1;
    a1 = 1;
    ppiVar2 = (int4 **)&a1;
    if (0 < (int4)piVar1) {
      ppiVar2 = &piStack_c;
    }
    if ((int4)*ppiVar2 < iVar3) {
      ppiVar2 = &piStack_8;
    }
    piVar1 = *ppiVar2;
    piVar4 = (int4 *)*this;
    this[2] = (int4)piVar1;
    piStack_4 = piVar4;
    iVar3 = sub_463ff0((int4)piVar1 << 4);
    *this = iVar3;
    sub_4d7360(iVar3,this[1]);
    iVar3 = this[1];
    piVar1 = (int4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      while( true ) {
        piStack_8 = piVar4 + 4;
        piStack_c = piVar1 + 4;
        *(int2 *)piVar1 = (int2)*piVar4;
        piVar1[1] = piVar4[1];
        iVar3 = 2;
        piVar4 = piVar4 + 2;
        piVar1 = piVar1 + 2;
        do {
          mystring__op(piVar1,piVar4);
          iVar3 = iVar3 + -1;
          piVar4 = piVar4 + 1;
          piVar1 = piVar1 + 1;
        } while (iVar3 != 0);
        a1 = a1 + -1;
        if (a1 == 0) break;
        piVar4 = piStack_8;
        piVar1 = piStack_c;
      }
      a1 = 0;
      piVar4 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = piVar4;
      do {
        sub_4d6b80(piVar1);
        piVar1 = piVar1 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (piVar4 != (int4 *)0x0) {
      PetzDelete(piVar4);
    }
  }
  return (int4)this;
}
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 4d7360 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern char fn_4d6780[] __asm__("_mystring__ctor_4d6780");
extern int4 __stdcall sub_594312(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __stdcall sub_4d7360(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_4d7360(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0xfffffffU) << 2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  if (a2 != 0) {
    iVar1 = a2;
    do {
      xStack_4 = 0;
      if ((xunknown2 *)a1 != (xunknown2 *)0x0) {
        *(xunknown2 *)a1 = 0xffff;
        *(xunknown4 *)(a1 + 4) = 0;
        a2 = sub_594312((int4)(a1 + 8),4,2,FN(fn_4d6780),FN(fn_482160));
      }
      a1 = a1 + 0x10;
      iVar1 = iVar1 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar1 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d7400 */
#define iRam005b9d20 (*(int4 *)A(0x5b9d20))
#define iRam0066a9e0 (*(int4 *)A(0x66a9e0))
#define xRam0066a9e4 (*(xunknown4 *)A(0x66a9e4))
#define xRam005b9d24 (*(xunknown4 *)A(0x5b9d24))
int4 __cdecl sub_4d7400(void);
int4 __cdecl sub_4d7400(void)

{
  iRam0066a9e0 = iRam005b9d20;
  xRam0066a9e4 = xRam005b9d24;
  return iRam005b9d20;
}
#undef iRam005b9d20
#undef iRam0066a9e0
#undef xRam0066a9e4
#undef xRam005b9d24

/* 4d7420 */
#define xRam0066a99c (*(xunknown4 *)A(0x66a99c))
#define iRam005b9d28 (*(int4 *)A(0x5b9d28))
#define iRam0066a998 (*(int4 *)A(0x66a998))
#define xRam005b9d2c (*(xunknown4 *)A(0x5b9d2c))
int4 __cdecl sub_4d7420(void);
int4 __cdecl sub_4d7420(void)

{
  iRam0066a998 = iRam005b9d28;
  xRam0066a99c = xRam005b9d2c;
  return iRam005b9d28;
}
#undef xRam0066a99c
#undef iRam005b9d28
#undef iRam0066a998
#undef xRam005b9d2c

/* 4d7440 */
#define iRam005b9d30 (*(int4 *)A(0x5b9d30))
#define xRam0066a9f4 (*(xunknown4 *)A(0x66a9f4))
#define xRam005b9d34 (*(xunknown4 *)A(0x5b9d34))
#define iRam0066a9f0 (*(int4 *)A(0x66a9f0))
int4 __cdecl sub_4d7440(void);
int4 __cdecl sub_4d7440(void)

{
  iRam0066a9f0 = iRam005b9d30;
  xRam0066a9f4 = xRam005b9d34;
  return iRam005b9d30;
}
#undef iRam005b9d30
#undef xRam0066a9f4
#undef xRam005b9d34
#undef iRam0066a9f0

/* 4d7460 */
#define fRam0066a9a0 (*(float8 *)A(0x66a9a0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b9d20 (*(float8 *)A(0x5b9d20))
int4 __cdecl sub_4d7460(void);
int4 __cdecl sub_4d7460(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a9a0 = fRam005a7668 / _iRam005b9d20;
  return in_EAX;
}
#undef fRam0066a9a0
#undef fRam005a7668
#undef _iRam005b9d20

/* 4d7480 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b9d20 (*(float8 *)A(0x5b9d20))
#define fRam0066aa20 (*(float8 *)A(0x66aa20))
int4 __cdecl sub_4d7480(void);
int4 __cdecl sub_4d7480(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aa20 = _iRam005b9d20 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b9d20
#undef fRam0066aa20

/* 4d74a0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b9d30 (*(float8 *)A(0x5b9d30))
#define fRam0066a9e8 (*(float8 *)A(0x66a9e8))
int4 __cdecl sub_4d74a0(void);
int4 __cdecl sub_4d74a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a9e8 = fRam005a7678 / _iRam005b9d30;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b9d30
#undef fRam0066a9e8

/* 4d74c0 */
#define fRam0066a9f8 (*(float8 *)A(0x66a9f8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b9d30 (*(float8 *)A(0x5b9d30))
int4 __cdecl sub_4d74c0(void);
int4 __cdecl sub_4d74c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a9f8 = _iRam005b9d30 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a9f8
#undef fRam005a7680
#undef _iRam005b9d30

/* 4d74e0 */
extern char fn_4d7500[] __asm__("_sub_4d7500");
extern int4 __thiscall sub_4dc510(int4 *this, int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4d74e0(void);
int4 __cdecl sub_4d74e0(void)

{
  int4 iVar1;
  
  sub_4dc510((int4 *)A(0x66aa00),0);
  iVar1 = sub_59428c(FN(fn_4d7500));
  return iVar1;
}

/* 4d7500 */
extern void __cdecl PetzDelete(void *a1);
#define pvRam0066aa00 (*(void **)A(0x66aa00))
#define uRam0066a991 (*(uint1 *)A(0x66a991))
int4 __cdecl sub_4d7500(void);
int4 __cdecl sub_4d7500(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 extraout_EAX=0;
  int4 iVar1;
  xunknown4 in_EAX=_rEAX;
  
  if ((uRam0066a991 & 1) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  }
  uRam0066a991 = uRam0066a991 | 1;
  iVar1 = 0;
  if (pvRam0066aa00 != (void *)0x0) {
    PetzDelete(pvRam0066aa00);
    pvRam0066aa00 = (void *)0x0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef pvRam0066aa00
#undef uRam0066a991

/* 4d7520 */
extern char fn_4d7540[] __asm__("_sub_4d7540");
extern int4 __thiscall sub_48d270(int4 *this, int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4d7520(void);
int4 __cdecl sub_4d7520(void)

{
  int4 iVar1;
  
  sub_48d270((int4 *)A(0x66aa10),0);
  iVar1 = sub_59428c(FN(fn_4d7540));
  return iVar1;
}

/* 4d7540 */
extern void __cdecl PetzDelete(void *a1);
#define uRam0066a990 (*(uint1 *)A(0x66a990))
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define piRam0066aa10 (*(int4 **)A(0x66aa10))
int4 __cdecl sub_4d7540(void);
int4 __cdecl sub_4d7540(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  if ((uRam0066a990 & 1) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  }
  uRam0066a990 = uRam0066a990 | 1;
  if (iRam0066aa14 != 0) {
    iVar1 = iRam0066aa14;
    piVar2 = piRam0066aa10;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if (piRam0066aa10 != (int4 *)0x0) {
    PetzDelete(piRam0066aa10);
    piRam0066aa10 = (int4 *)0x0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef uRam0066a990
#undef iRam0066aa14
#undef piRam0066aa10

/* 4d7560 */
int4 __thiscall sub_4d7560(int4 *this, int4 a1);
int4 __thiscall sub_4d7560(int4 *this, int4 a1)

{
  uint1 *puVar1;
  uint1 *puVar2;
  int4 iVar3;
  
  iVar3 = 0;
  puVar1 = (uint1 *)this[6];
  for (puVar2 = puVar1; puVar2 < (uint1 *)this[7]; puVar2 = puVar2 + 1) {
    iVar3 = iVar3 + (uint4)*puVar2;
  }
  this[0x93] = this[0x93] + iVar3;
  this[7] = (int4)puVar1;
  if (a1 == -1) {
    return -1;
  }
  if (puVar1 < (uint1 *)this[8]) {
    *puVar1 = (uint1)a1;
    this[7] = this[7] + 1;
    return a1 & 0xff;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1c))))((int4)(this),(int4)(a1));
  return iVar3;
}

/* 4d7790 */
extern void __thiscall PetzInfoPOD__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d7790(int4 *this, int4 a1);
int4 __thiscall sub_4d7790(int4 *this, int4 a1)

{
  PetzInfoPOD__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4d79f0 */
extern void __thiscall PetzInfoPODandThumb__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d79f0(int4 *this, int4 a1);
int4 __thiscall sub_4d79f0(int4 *this, int4 a1)

{
  PetzInfoPODandThumb__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4d7d20 */
extern void __thiscall PetzInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d7d20(int4 *this, int4 a1);
int4 __thiscall sub_4d7d20(int4 *this, int4 a1)

{
  PetzInfo__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
