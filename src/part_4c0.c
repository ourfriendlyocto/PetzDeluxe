#include "petz.h"

/* 4c0070 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_534eb0(int4 a1, int4 a2);
extern int4 __stdcall sub_4c0190(int4 a1, int4 a2);
extern int4 __thiscall Allele__op(int4 *this, int4 *a1);
int4 __thiscall sub_4c0070(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_4c0070(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *a1_00;

  
  iVar1 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < a1) {
      piVar3 = aiStack_c + 2;
    }
    iVar2 = *piVar3;
    a1 = *this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2 * 0x14);
    *this = iVar2;
    sub_4c0190(iVar2,this[1]);
    iVar2 = this[1];
    piVar3 = (int4 *)*this;
    if (0 < iVar2) {
      aiStack_c[0] = iVar2;
      a1_00 = (int4 *)a1;
      do {
        Allele__op(piVar3,a1_00);
        aiStack_c[0] = aiStack_c[0] + -1;
        piVar3 = piVar3 + 5;
        a1_00 = a1_00 + 5;
      } while (aiStack_c[0] != 0);
    }
    sub_534eb0(a1,this[1]);
    sub_406510((int4)&a1);
  }
  iVar2 = this[1];
  if (iVar2 < iVar1) {
    sub_4c0190(*this + iVar2 * 0x14,iVar1 - iVar2);
    this[1] = iVar1;
    return (int4)this;
  }
  if (iVar1 < iVar2) {
    iVar2 = iVar2 - iVar1;
    piVar3 = (int4 *)(*this + iVar1 * 0x14);
    if (iVar2 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
        piVar3 = piVar3 + 5;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 4c0190 */
int4 __stdcall sub_4c0190(int4 a1, int4 a2);
int4 __stdcall sub_4c0190(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x14) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)(a1 + 0xc) = 100;
        *(xunknown1 *)(a1 + 0x10) = 1;
        *(xunknown1 *)(a1 + 0x11) = 0;
        *(xunknown1 *)(a1 + 0x12) = 0;
        *(xunknown4 *)a1 = A(0x5b6888);
        *(xunknown4 *)(a1 + 4) = 0xffffffff;
        *(xunknown4 *)(a1 + 8) = 0;
      }
      a1 = a1 + 0x14;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 4c0200 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4c0190(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4c0200(int4 *this, int4 a1);
int4 __thiscall sub_4c0200(int4 *this, int4 a1)

{
  char cVar1;
  int4 *a1_00;
  int4 iVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar2 = sub_463ff0(a1 * 0x14);
  *this = iVar2;
  sub_4c0190(iVar2,this[1]);
  a1 = this[1];
  if (0 < a1) {
    iVar2 = *this;
    piVar3 = a1_00;
    do {
      cVar1 = *(char *)((int4)piVar3 + 0x12);
      *(char *)(iVar2 + 0x12) = cVar1;
      *(int4 *)(iVar2 + 4) = piVar3[1];
      if (cVar1 == '\0') {
        *(int4 *)(iVar2 + 8) = piVar3[2];
      }
      *(int4 *)(iVar2 + 0xc) = piVar3[3];
      *(char *)(iVar2 + 0x10) = (char)piVar3[4];
      *(xunknown1 *)(iVar2 + 0x11) = *(xunknown1 *)((int4)piVar3 + 0x11);
      a1 = a1 + -1;
      iVar2 = iVar2 + 0x14;
      piVar3 = piVar3 + 5;
    } while (a1 != 0);
  }
  iVar2 = this[1];
  if (iVar2 != 0) {
    piVar3 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 5;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 4c02b0 */
#define iRam005b68c8 (*(int4 *)A(0x5b68c8))
#define xRam0066a654 (*(xunknown4 *)A(0x66a654))
#define iRam0066a650 (*(int4 *)A(0x66a650))
#define xRam005b68cc (*(xunknown4 *)A(0x5b68cc))
int4 __cdecl sub_4c02b0(void);
int4 __cdecl sub_4c02b0(void)

{
  iRam0066a650 = iRam005b68c8;
  xRam0066a654 = xRam005b68cc;
  return iRam005b68c8;
}
#undef iRam005b68c8
#undef xRam0066a654
#undef iRam0066a650
#undef xRam005b68cc

/* 4c02d0 */
#define xRam005b68d4 (*(xunknown4 *)A(0x5b68d4))
#define xRam0066a644 (*(xunknown4 *)A(0x66a644))
#define iRam0066a640 (*(int4 *)A(0x66a640))
#define iRam005b68d0 (*(int4 *)A(0x5b68d0))
int4 __cdecl sub_4c02d0(void);
int4 __cdecl sub_4c02d0(void)

{
  iRam0066a640 = iRam005b68d0;
  xRam0066a644 = xRam005b68d4;
  return iRam005b68d0;
}
#undef xRam005b68d4
#undef xRam0066a644
#undef iRam0066a640
#undef iRam005b68d0

/* 4c02f0 */
#define iRam0066a660 (*(int4 *)A(0x66a660))
#define xRam0066a664 (*(xunknown4 *)A(0x66a664))
#define iRam005b68d8 (*(int4 *)A(0x5b68d8))
#define xRam005b68dc (*(xunknown4 *)A(0x5b68dc))
int4 __cdecl sub_4c02f0(void);
int4 __cdecl sub_4c02f0(void)

{
  iRam0066a660 = iRam005b68d8;
  xRam0066a664 = xRam005b68dc;
  return iRam005b68d8;
}
#undef iRam0066a660
#undef xRam0066a664
#undef iRam005b68d8
#undef xRam005b68dc

/* 4c0310 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b68c8 (*(float8 *)A(0x5b68c8))
#define fRam0066a648 (*(float8 *)A(0x66a648))
int4 __cdecl sub_4c0310(void);
int4 __cdecl sub_4c0310(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a648 = fRam005a7668 / _iRam005b68c8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005b68c8
#undef fRam0066a648

/* 4c0330 */
#define _iRam005b68c8 (*(float8 *)A(0x5b68c8))
#define fRam0066a670 (*(float8 *)A(0x66a670))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_4c0330(void);
int4 __cdecl sub_4c0330(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a670 = _iRam005b68c8 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005b68c8
#undef fRam0066a670
#undef fRam005a7670

/* 4c0350 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b68d8 (*(float8 *)A(0x5b68d8))
#define fRam0066a658 (*(float8 *)A(0x66a658))
int4 __cdecl sub_4c0350(void);
int4 __cdecl sub_4c0350(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a658 = fRam005a7678 / _iRam005b68d8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b68d8
#undef fRam0066a658

/* 4c0370 */
#define fRam0066a668 (*(float8 *)A(0x66a668))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b68d8 (*(float8 *)A(0x5b68d8))
int4 __cdecl sub_4c0370(void);
int4 __cdecl sub_4c0370(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a668 = _iRam005b68d8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a668
#undef fRam005a7680
#undef _iRam005b68d8

/* 4c05e0 */
extern void __thiscall Host__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4c05e0(int4 *this, int4 a1);
int4 __thiscall sub_4c05e0(int4 *this, int4 a1)

{
  Host__dtor(this);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x87);
  }
  return (int4)(this + -0x87);
}
