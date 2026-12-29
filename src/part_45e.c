#include "petz.h"

/* 45e5e0 */
#define iRam005a9610 (*(int4 *)A(0x5a9610))
#define xRam005a9614 (*(xunknown4 *)A(0x5a9614))
#define xRam00663214 (*(xunknown4 *)A(0x663214))
#define iRam00663210 (*(int4 *)A(0x663210))
int4 __cdecl sub_45e5e0(void);
int4 __cdecl sub_45e5e0(void)

{
  iRam00663210 = iRam005a9610;
  xRam00663214 = xRam005a9614;
  return iRam005a9610;
}
#undef iRam005a9610
#undef xRam005a9614
#undef xRam00663214
#undef iRam00663210

/* 45e600 */
#define iRam00663200 (*(int4 *)A(0x663200))
#define xRam00663204 (*(xunknown4 *)A(0x663204))
#define xRam005a961c (*(xunknown4 *)A(0x5a961c))
#define iRam005a9618 (*(int4 *)A(0x5a9618))
int4 __cdecl sub_45e600(void);
int4 __cdecl sub_45e600(void)

{
  iRam00663200 = iRam005a9618;
  xRam00663204 = xRam005a961c;
  return iRam005a9618;
}
#undef iRam00663200
#undef xRam00663204
#undef xRam005a961c
#undef iRam005a9618

/* 45e620 */
#define xRam005a9624 (*(xunknown4 *)A(0x5a9624))
#define fRam00663220 (*(float8 *)A(0x663220))
#define iRam005a9620 (*(int4 *)A(0x5a9620))
int4 __cdecl sub_45e620(void);
int4 __cdecl sub_45e620(void)

{
  (*(uint4*)((char*)&fRam00663220+0)) = iRam005a9620;
  (*(uint4*)((char*)&fRam00663220+4)) = xRam005a9624;
  return iRam005a9620;
}
#undef xRam005a9624
#undef fRam00663220
#undef iRam005a9620

/* 45e640 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a9610 (*(float8 *)A(0x5a9610))
#define fRam00663208 (*(float8 *)A(0x663208))
int4 __cdecl sub_45e640(void);
int4 __cdecl sub_45e640(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663208 = fRam005a7668 / _iRam005a9610;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a9610
#undef fRam00663208

/* 45e660 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a9610 (*(float8 *)A(0x5a9610))
#define fRam00663230 (*(float8 *)A(0x663230))
int4 __cdecl sub_45e660(void);
int4 __cdecl sub_45e660(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663230 = _iRam005a9610 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a9610
#undef fRam00663230

/* 45e680 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00663218 (*(float8 *)A(0x663218))
#define _iRam005a9620 (*(float8 *)A(0x5a9620))
int4 __cdecl sub_45e680(void);
int4 __cdecl sub_45e680(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663218 = fRam005a7678 / _iRam005a9620;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00663218
#undef _iRam005a9620

/* 45e6a0 */
#define fRam00663228 (*(float8 *)A(0x663228))
#define _iRam005a9620 (*(float8 *)A(0x5a9620))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_45e6a0(void);
int4 __cdecl sub_45e6a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663228 = _iRam005a9620 * fRam005a7680;
  return in_EAX;
}
#undef fRam00663228
#undef _iRam005a9620
#undef fRam005a7680

/* 45e6c0 */
int4 __cdecl sub_45e6c0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_45e6c0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int2 *piVar1;
  int2 *piVar2;
  int4 iVar3;
  
  piVar1 = (int2 *)(a1 + a2 * 10);
  piVar2 = (int2 *)(a1 + a3 * 10);
  *piVar2 = (int2)((((int4)*piVar2 - (int4)*piVar1) * a4) / 100) + *piVar1;
  piVar2[1] = (int2)((((int4)piVar2[1] - (int4)piVar1[1]) * a4) / 100) + piVar1[1];
  iVar3 = ((int4)piVar2[2] - (int4)piVar1[2]) * a4;
  piVar2[2] = (int2)(iVar3 / 100) + (int2)(iVar3 >> 0x1f) + (int2)-(iVar3 >> 0x1f) + piVar1[2];
  return -(iVar3 >> 0x1f);
}

/* 45e760 */
int4 __cdecl sub_45e760(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_45e760(int4 a1, int4 a2, int4 a3)

{
  int2 *piVar1;
  int4 iVar2;
  
  iVar2 = a2 * 10;
  *(int2 *)(*(int4 *)a1 + iVar2) = *(int2 *)(*(int4 *)a1 + iVar2) + *(int2 *)a3;
  piVar1 = (int2 *)(*(int4 *)a1 + 2 + iVar2);
  *piVar1 = *piVar1 + *(int2 *)(a3 + 2);
  piVar1 = (int2 *)(*(int4 *)a1 + 4 + iVar2);
  *piVar1 = *piVar1 + *(int2 *)(a3 + 4);
  return (int4)piVar1;
}

/* 45e7a0 */
int4 __cdecl sub_45e7a0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_45e7a0(int4 a1, int4 a2, int4 a3)

{
  int2 *piVar1;
  
  piVar1 = (int2 *)(a1 + a2 * 10);
  *piVar1 = *piVar1 + *(int2 *)a3;
  piVar1[1] = piVar1[1] + *(int2 *)(a3 + 2);
  piVar1[2] = piVar1[2] + *(int2 *)(a3 + 4);
  return (int4)piVar1;
}

/* 45e7d0 */
int4 __cdecl sub_45e7d0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_45e7d0(int4 a1, int4 a2, int4 a3)

{
  int2 iVar1;
  
  *(int2 *)a1 = *(int2 *)a2 + *(int2 *)a3;
  *(int2 *)(a1 + 2) = *(int2 *)(a2 + 2) + *(int2 *)(a3 + 2);
  iVar1 = *(int2 *)(a2 + 4) + *(int2 *)(a3 + 4);
  *(int2 *)(a1 + 4) = iVar1;
  return CONCAT22((int2)((uint4)a2 >> 0x10),iVar1);
}

/* 45e800 */
int4 __cdecl sub_45e800(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_45e800(int4 a1, int4 a2, int4 a3)

{
  int2 iVar1;
  
  *(int2 *)a1 = *(int2 *)a2 - *(int2 *)a3;
  *(int2 *)(a1 + 2) = *(int2 *)(a2 + 2) - *(int2 *)(a3 + 2);
  iVar1 = *(int2 *)(a2 + 4) - *(int2 *)(a3 + 4);
  *(int2 *)(a1 + 4) = iVar1;
  return CONCAT22((int2)((uint4)a2 >> 0x10),iVar1);
}

/* 45e830 */
int4 __cdecl sub_45e830(int4 a1, int4 a2);
int4 __cdecl sub_45e830(int4 a1, int4 a2)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  if (a2 != 0) {
    *(int2 *)a1 = (int2)((int4)*(int2 *)a1 / a2);
    *(int2 *)(a1 + 2) = (int2)((int4)*(int2 *)(a1 + 2) / a2);
    in_EAX = (int4)*(int2 *)(a1 + 4) / a2;
    *(int2 *)(a1 + 4) = (int2)in_EAX;
  }
  return in_EAX;
}

/* 45e860 */
int4 __cdecl sub_45e860(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_45e860(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  
  *(int2 *)a1 = (int2)(((int4)*(int2 *)a2 + (int4)*(int2 *)a3) / 2);
  *(int2 *)(a1 + 2) = (int2)(((int4)*(int2 *)(a2 + 2) + (int4)*(int2 *)(a3 + 2)) / 2);
  iVar1 = ((int4)*(int2 *)(a2 + 4) + (int4)*(int2 *)(a3 + 4)) / 2;
  *(int2 *)(a1 + 4) = (int2)iVar1;
  return iVar1;
}

/* 45e8b0 */
int4 __cdecl sub_45e8b0(int4 a1);
int4 __cdecl sub_45e8b0(int4 a1)

{
  return (int4)SQRT((float10)(int4)*(int2 *)(a1 + 4) * (float10)(int4)*(int2 *)(a1 + 4) +
                    (float10)(int4)*(int2 *)(a1 + 2) * (float10)(int4)*(int2 *)(a1 + 2) +
                    (float10)(int4)*(int2 *)a1 * (float10)(int4)*(int2 *)a1);
}

/* 45e900 */
int4 __cdecl sub_45e900(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_45e900(int4 a1, int4 a2, int4 a3)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  if (a3 != 0) {
    *(int2 *)a1 = (int2)((*(int2 *)a1 * a2) / a3);
    *(int2 *)(a1 + 2) = (int2)((*(int2 *)(a1 + 2) * a2) / a3);
    in_EAX = (*(int2 *)(a1 + 4) * a2) / a3;
    *(int2 *)(a1 + 4) = (int2)in_EAX;
  }
  return in_EAX;
}

/* 45e9c0 */
extern void __thiscall XCursor__ChangeCursorImage(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_45e9c0(int4 *this, int4 a1);
int4 __thiscall sub_45e9c0(int4 *this, int4 a1)

{
  int4 *piVar1;
  
  *this = A(0x5aa2c4);
  XCursor__ChangeCursorImage(this,-100);
  piVar1 = (int4 *)this[0x49];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
  }
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
