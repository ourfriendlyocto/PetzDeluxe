#include "petz.h"

/* 535050 */
int4 __stdcall sub_535050(int4 a1, int4 a2);
int4 __stdcall sub_535050(int4 a1, int4 a2)

{
  xunknown4 *pxVar1;
  uint4 uVar2;
  int4 iVar3;
  
  pxVar1 = (xunknown4 *)a1;
  for (uVar2 = (uint4)(a2 * 0x24) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar1 = 0;
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  pxVar1 = (xunknown4 *)0x0;
  if (a2 != 0) {
    pxVar1 = (xunknown4 *)(a1 + 0x1c);
    do {
      if (pxVar1 != (xunknown4 *)0x1c) {
        *(xunknown4 *)a1 = 0;
        *(xunknown4 *)(a1 + 4) = 0;
        *(xunknown4 *)(a1 + 8) = 0;
        *(xunknown4 *)(a1 + 0xc) = 0;
        pxVar1[-3] = 1;
        pxVar1[-2] = 0;
        pxVar1[-1] = 1;
        *pxVar1 = 0;
        *(xunknown1 *)(pxVar1 + 1) = 0;
      }
      a1 = a1 + 0x24;
      pxVar1 = pxVar1 + 9;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return (int4)pxVar1;
}

/* 5350c0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __stdcall sub_5350c0(int4 a1, int4 a2);
int4 __stdcall sub_5350c0(int4 a1, int4 a2)

{
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      AffinityDescriptor__dtor((int4 *)a1);
      a1 = a1 + 0x24;
      a2 = a2 + -1;
      iVar1 = extraout_EAX;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 5350f0 */
int4 __stdcall sub_5350f0(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_5350f0(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  
  iVar1 = a3 + -1;
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a2;
    pxVar3 = (xunknown4 *)a1;
    do {
      *pxVar3 = *pxVar2;
      pxVar3[1] = pxVar2[1];
      pxVar3[2] = pxVar2[2];
      pxVar3[3] = pxVar2[3];
      pxVar3[4] = pxVar2[4];
      pxVar3[5] = pxVar2[5];
      pxVar3[6] = pxVar2[6];
      pxVar3[7] = pxVar2[7];
      *(xunknown1 *)(pxVar3 + 8) = *(xunknown1 *)(pxVar2 + 8);
      a3 = a3 + -1;
      pxVar2 = pxVar2 + 9;
      pxVar3 = pxVar3 + 9;
    } while (a3 != 0);
    iVar1 = 0;
  }
  return iVar1;
}

/* 535160 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_535160(int4 *this, int4 a1);
int4 __thiscall sub_535160(int4 *this, int4 a1)

{
  AffinityDescriptor__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 535180 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_5346c0(int4 a1, int4 a2);
int4 __thiscall sub_535180(int4 *this, int4 a1);
int4 __thiscall sub_535180(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *a1_01;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 5);
  *this = iVar1;
  sub_5346c0(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    piVar2 = (int4 *)*this;
    a1_01 = a1_00;
    do {
      DataValue__op(piVar2,a1_01);
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + 8;
      a1_01 = a1_01 + 8;
    } while (iVar1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 535210 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_535050(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall sub_535210(int4 *this, int4 a1);
int4 __thiscall sub_535210(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x24);
  *this = iVar1;
  sub_535050(iVar1,this[1]);
  a1 = this[1];
  if (0 < a1) {
    piVar2 = a1_00;
    piVar3 = (int4 *)*this;
    while( true ) {
      *piVar3 = *piVar2;
      piVar3[1] = piVar2[1];
      piVar3[2] = piVar2[2];
      piVar3[3] = piVar2[3];
      piVar3[4] = piVar2[4];
      piVar3[5] = piVar2[5];
      piVar3[6] = piVar2[6];
      piVar3[7] = piVar2[7];
      *(char *)(piVar3 + 8) = (char)piVar2[8];
      a1 = a1 + -1;
      if (a1 == 0) break;
      piVar2 = piVar2 + 9;
      piVar3 = piVar3 + 9;
    }
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      AffinityDescriptor__dtor(piVar2);
      piVar2 = piVar2 + 9;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 5352f0 */
int4 __cdecl sub_5352f0(int4 a1, int4 a2);
int4 __cdecl sub_5352f0(int4 a1, int4 a2)

{
  if (*(int4 *)a1 <= *(int4 *)a2) {
    a1 = a2;
  }
  return a1;
}

/* 535310 */
#define iRam0066b388 (*(int4 *)A(0x66b388))
#define xRam0066b38c (*(xunknown4 *)A(0x66b38c))
#define iRam005bf488 (*(int4 *)A(0x5bf488))
#define xRam005bf48c (*(xunknown4 *)A(0x5bf48c))
int4 __cdecl sub_535310(void);
int4 __cdecl sub_535310(void)

{
  iRam0066b388 = iRam005bf488;
  xRam0066b38c = xRam005bf48c;
  return iRam005bf488;
}
#undef iRam0066b388
#undef xRam0066b38c
#undef iRam005bf488
#undef xRam005bf48c

/* 535330 */
#define iRam0066b358 (*(int4 *)A(0x66b358))
#define iRam005bf490 (*(int4 *)A(0x5bf490))
#define xRam005bf494 (*(xunknown4 *)A(0x5bf494))
#define xRam0066b35c (*(xunknown4 *)A(0x66b35c))
int4 __cdecl sub_535330(void);
int4 __cdecl sub_535330(void)

{
  iRam0066b358 = iRam005bf490;
  xRam0066b35c = xRam005bf494;
  return iRam005bf490;
}
#undef iRam0066b358
#undef iRam005bf490
#undef xRam005bf494
#undef xRam0066b35c

/* 535350 */
#define xRam005bf49c (*(xunknown4 *)A(0x5bf49c))
#define iRam0066b398 (*(int4 *)A(0x66b398))
#define iRam005bf498 (*(int4 *)A(0x5bf498))
#define xRam0066b39c (*(xunknown4 *)A(0x66b39c))
int4 __cdecl sub_535350(void);
int4 __cdecl sub_535350(void)

{
  iRam0066b398 = iRam005bf498;
  xRam0066b39c = xRam005bf49c;
  return iRam005bf498;
}
#undef xRam005bf49c
#undef iRam0066b398
#undef iRam005bf498
#undef xRam0066b39c

/* 535370 */
#define fRam0066b380 (*(float8 *)A(0x66b380))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf488 (*(float8 *)A(0x5bf488))
int4 __cdecl sub_535370(void);
int4 __cdecl sub_535370(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b380 = fRam005a7668 / _iRam005bf488;
  return in_EAX;
}
#undef fRam0066b380
#undef fRam005a7668
#undef _iRam005bf488

/* 535390 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b3a8 (*(float8 *)A(0x66b3a8))
#define _iRam005bf488 (*(float8 *)A(0x5bf488))
int4 __cdecl sub_535390(void);
int4 __cdecl sub_535390(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b3a8 = _iRam005bf488 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b3a8
#undef _iRam005bf488

/* 5353b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005bf498 (*(float8 *)A(0x5bf498))
#define fRam0066b390 (*(float8 *)A(0x66b390))
int4 __cdecl sub_5353b0(void);
int4 __cdecl sub_5353b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b390 = fRam005a7678 / fRam005bf498;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005bf498
#undef fRam0066b390

/* 5353d0 */
#define fRam0066b3a0 (*(float8 *)A(0x66b3a0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005bf498 (*(float8 *)A(0x5bf498))
int4 __cdecl sub_5353d0(void);
int4 __cdecl sub_5353d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b3a0 = fRam005bf498 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b3a0
#undef fRam005a7680
#undef fRam005bf498
