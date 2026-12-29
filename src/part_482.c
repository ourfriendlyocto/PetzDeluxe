#include "petz.h"

/* 482080 */
int4 __stdcall sub_482080(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_482080(int4 a1, int4 a2, int4 a3)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  pxVar1 = (xunknown4 *)(a3 + -1);
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a1;
    pxVar4 = (xunknown4 *)a2;
    do {
      pxVar1 = pxVar2 + 8;
      a3 = a3 + -1;
      pxVar5 = pxVar4;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar2 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar2 = pxVar2 + 1;
      }
      pxVar2 = pxVar1;
      pxVar4 = pxVar4 + 8;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}

/* 4820c0 */
int4 __stdcall sub_4820c0(int4 a1, int4 a2);
int4 __stdcall sub_4820c0(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0x7ffffffU) << 3; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  return 0;
}

/* 4820e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4820e0(int4 *this, int4 a1);
int4 __thiscall sub_4820e0(int4 *this, int4 a1)

{
  xunknown4 *a1_00;
  xunknown4 *pxVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  a1_00 = (xunknown4 *)*this;
  this[2] = a1;
  pxVar1 = (xunknown4 *)sub_463ff0(a1 << 5);
  *this = (int4)pxVar1;
  for (iVar2 = (this[1] & 0x7ffffffU) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar1 = 0;
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  a1 = this[1];
  if (0 < a1) {
    pxVar1 = (xunknown4 *)*this;
    pxVar3 = a1_00;
    do {
      pxVar4 = pxVar3;
      pxVar5 = pxVar1;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar5 = *pxVar4;
        pxVar4 = pxVar4 + 1;
        pxVar5 = pxVar5 + 1;
      }
      pxVar3 = pxVar3 + 8;
      a1 = a1 + -1;
      pxVar1 = pxVar1 + 8;
    } while (a1 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 4821b0 */
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4821b0(int4 *this, int4 a1);
int4 __thiscall sub_4821b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd0c;
  ScriptSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 482410 */
#define xRam00668b14 (*(xunknown4 *)A(0x668b14))
#define xRam005aa934 (*(xunknown4 *)A(0x5aa934))
#define iRam00668b10 (*(int4 *)A(0x668b10))
#define iRam005aa930 (*(int4 *)A(0x5aa930))
int4 __cdecl sub_482410(void);
int4 __cdecl sub_482410(void)

{
  iRam00668b10 = iRam005aa930;
  xRam00668b14 = xRam005aa934;
  return iRam005aa930;
}
#undef xRam00668b14
#undef xRam005aa934
#undef iRam00668b10
#undef iRam005aa930

/* 482430 */
#define xRam00668b04 (*(xunknown4 *)A(0x668b04))
#define iRam005aa938 (*(int4 *)A(0x5aa938))
#define iRam00668b00 (*(int4 *)A(0x668b00))
#define xRam005aa93c (*(xunknown4 *)A(0x5aa93c))
int4 __cdecl sub_482430(void);
int4 __cdecl sub_482430(void)

{
  iRam00668b00 = iRam005aa938;
  xRam00668b04 = xRam005aa93c;
  return iRam005aa938;
}
#undef xRam00668b04
#undef iRam005aa938
#undef iRam00668b00
#undef xRam005aa93c

/* 482450 */
#define xRam00668b24 (*(xunknown4 *)A(0x668b24))
#define xRam005aa944 (*(xunknown4 *)A(0x5aa944))
#define iRam005aa940 (*(int4 *)A(0x5aa940))
#define iRam00668b20 (*(int4 *)A(0x668b20))
int4 __cdecl sub_482450(void);
int4 __cdecl sub_482450(void)

{
  iRam00668b20 = iRam005aa940;
  xRam00668b24 = xRam005aa944;
  return iRam005aa940;
}
#undef xRam00668b24
#undef xRam005aa944
#undef iRam005aa940
#undef iRam00668b20

/* 482470 */
#define _iRam005aa930 (*(float8 *)A(0x5aa930))
#define fRam00668b08 (*(float8 *)A(0x668b08))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_482470(void);
int4 __cdecl sub_482470(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668b08 = fRam005a7668 / _iRam005aa930;
  return in_EAX;
}
#undef _iRam005aa930
#undef fRam00668b08
#undef fRam005a7668

/* 482490 */
#define _iRam005aa930 (*(float8 *)A(0x5aa930))
#define fRam00668b30 (*(float8 *)A(0x668b30))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_482490(void);
int4 __cdecl sub_482490(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668b30 = _iRam005aa930 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005aa930
#undef fRam00668b30
#undef fRam005a7670

/* 4824b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005aa940 (*(float8 *)A(0x5aa940))
#define fRam00668b18 (*(float8 *)A(0x668b18))
int4 __cdecl sub_4824b0(void);
int4 __cdecl sub_4824b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668b18 = fRam005a7678 / _iRam005aa940;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005aa940
#undef fRam00668b18

/* 4824d0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005aa940 (*(float8 *)A(0x5aa940))
#define fRam00668b28 (*(float8 *)A(0x668b28))
int4 __cdecl sub_4824d0(void);
int4 __cdecl sub_4824d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668b28 = _iRam005aa940 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005aa940
#undef fRam00668b28
