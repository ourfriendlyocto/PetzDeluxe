#include "petz.h"

/* 4e0830 */
extern void __thiscall Sprite_Cabn__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e0830(int4 *this, int4 a1);
int4 __thiscall sub_4e0830(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf32;
  Sprite_Cabn__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e0840 */
#define iRam005ba520 (*(int4 *)A(0x5ba520))
#define iRam0066ab28 (*(int4 *)A(0x66ab28))
#define xRam005ba524 (*(xunknown4 *)A(0x5ba524))
#define xRam0066ab2c (*(xunknown4 *)A(0x66ab2c))
int4 __cdecl sub_4e0840(void);
int4 __cdecl sub_4e0840(void)

{
  iRam0066ab28 = iRam005ba520;
  xRam0066ab2c = xRam005ba524;
  return iRam005ba520;
}
#undef iRam005ba520
#undef iRam0066ab28
#undef xRam005ba524
#undef xRam0066ab2c

/* 4e0860 */
#define iRam0066ab18 (*(int4 *)A(0x66ab18))
#define xRam005ba52c (*(xunknown4 *)A(0x5ba52c))
#define iRam005ba528 (*(int4 *)A(0x5ba528))
#define xRam0066ab1c (*(xunknown4 *)A(0x66ab1c))
int4 __cdecl sub_4e0860(void);
int4 __cdecl sub_4e0860(void)

{
  iRam0066ab18 = iRam005ba528;
  xRam0066ab1c = xRam005ba52c;
  return iRam005ba528;
}
#undef iRam0066ab18
#undef xRam005ba52c
#undef iRam005ba528
#undef xRam0066ab1c

/* 4e0880 */
#define iRam005ba530 (*(int4 *)A(0x5ba530))
#define iRam0066ab38 (*(int4 *)A(0x66ab38))
#define xRam005ba534 (*(xunknown4 *)A(0x5ba534))
#define xRam0066ab3c (*(xunknown4 *)A(0x66ab3c))
int4 __cdecl sub_4e0880(void);
int4 __cdecl sub_4e0880(void)

{
  iRam0066ab38 = iRam005ba530;
  xRam0066ab3c = xRam005ba534;
  return iRam005ba530;
}
#undef iRam005ba530
#undef iRam0066ab38
#undef xRam005ba534
#undef xRam0066ab3c

/* 4e08a0 */
#define _iRam005ba520 (*(float8 *)A(0x5ba520))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066ab20 (*(float8 *)A(0x66ab20))
int4 __cdecl sub_4e08a0(void);
int4 __cdecl sub_4e08a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ab20 = fRam005a7668 / _iRam005ba520;
  return in_EAX;
}
#undef _iRam005ba520
#undef fRam005a7668
#undef fRam0066ab20

/* 4e08c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005ba520 (*(float8 *)A(0x5ba520))
#define fRam0066ab58 (*(float8 *)A(0x66ab58))
int4 __cdecl sub_4e08c0(void);
int4 __cdecl sub_4e08c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ab58 = _iRam005ba520 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005ba520
#undef fRam0066ab58

/* 4e08e0 */
#define fRam0066ab30 (*(float8 *)A(0x66ab30))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005ba530 (*(float8 *)A(0x5ba530))
int4 __cdecl sub_4e08e0(void);
int4 __cdecl sub_4e08e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ab30 = fRam005a7678 / _iRam005ba530;
  return in_EAX;
}
#undef fRam0066ab30
#undef fRam005a7678
#undef _iRam005ba530

/* 4e0900 */
#define _iRam005ba530 (*(float8 *)A(0x5ba530))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066ab40 (*(float8 *)A(0x66ab40))
int4 __cdecl sub_4e0900(void);
int4 __cdecl sub_4e0900(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ab40 = _iRam005ba530 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005ba530
#undef fRam005a7680
#undef fRam0066ab40

/* 4e06f0 */
int4 __stdcall sub_4e06f0(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_4e06f0(int4 a1, int4 a2, int4 a3)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  
  pxVar1 = (xunknown4 *)(a3 + -1);
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a2;
    do {
      *(xunknown4 *)a1 = *pxVar2;
      *(xunknown4 *)(a1 + 4) = pxVar2[1];
      a1 = a1 + 8;
      a3 = a3 + -1;
      pxVar1 = (xunknown4 *)a1;
      pxVar2 = pxVar2 + 2;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}

/* 4e0720 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_4e07f0(int4 a1, int4 a2);
extern int4 __stdcall sub_4e06f0(int4 a1, int4 a2, int4 a3);
int4 __thiscall sub_4e0720(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_4e0720(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *pxVar5;

  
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
    iVar2 = sub_463ff0(iVar2 * 8);
    *this = iVar2;
    sub_4e07f0(iVar2,this[1]);
    sub_4e06f0(*this,a1,this[1]);
    sub_48ad00((int4)&a1,this[1]);
  }
  iVar2 = this[1];
  if (iVar1 <= iVar2) {
    this[1] = iVar1;
    return (int4)this;
  }
  pxVar5 = (xunknown4 *)(*this + iVar2 * 8);
  for (iVar4 = (iVar1 - iVar2 & 0x1fffffffU) << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 4e07f0 */
int4 __stdcall sub_4e07f0(int4 a1, int4 a2);
int4 __stdcall sub_4e07f0(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0x1fffffffU) << 1; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  return 0;
}

/* 4e0820 */
extern void __thiscall Sprite_Cabn__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e0820(int4 *this, int4 a1);
int4 __thiscall sub_4e0820(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Cabn__dtor(this_00);
  XSmartObject__dtor(this + 0x19f);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e0920 */
extern char fn_4e0940[] __asm__("_sub_4e0940");
extern int4 __thiscall sub_4e50f0(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4e0920(void);
int4 __cdecl sub_4e0920(void)

{
  int4 iVar1;
  
  sub_4e50f0((int4 *)A(0x66ab48));
  iVar1 = sub_59428c(FN(fn_4e0940));
  return iVar1;
}

/* 4e0940 */
#define iRam0066ab50 (*(int4 *)A(0x66ab50))
#define xRam0066ab48 (*(xunknown4 *)A(0x66ab48))
#define iRam0066ab4c (*(int4 *)A(0x66ab4c))
int4 __thiscall sub_4e0940(int4 *this);
int4 __thiscall sub_4e0940(int4 *this)

{
  int4 iVar1;
  
  xRam0066ab48 = A(0x5a76ac);
  iVar1 = iRam0066ab4c;
  if (iRam0066ab4c != A(0x66ab48)) {
    *(int4 *)(iRam0066ab4c + 8) = iRam0066ab50;
    iVar1 = iRam0066ab50;
    *(int4 *)(iRam0066ab50 + 4) = iRam0066ab4c;
    iRam0066ab50 = A(0x66ab48);
    iRam0066ab4c = A(0x66ab48);
  }
  return iVar1;
}
#undef iRam0066ab50
#undef xRam0066ab48
#undef iRam0066ab4c

/* 4e0950 */
#define iRam0066ab54 (*(int4 *)A(0x66ab54))
int4 __cdecl Get_g_Case(int4 *ret);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __cdecl Get_g_Case(int4 *ret)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  ret[2] = (int4)ret;
  ret[1] = (int4)ret;
  ret[3] = 0;
  *ret = A(0x5b1524);
  iVar1 = iRam0066ab54;
  xStack_4 = 0;
  if (iRam0066ab54 != 0) {
    ret[3] = iRam0066ab54;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b1528)))((int4)(ret),(int4)(*(int4 *)(*(int4 *)(iVar1 + 0x130) + 4) + 0x130 + iVar1));
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)ret;
}
#undef iRam0066ab54
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e09c0 */
#define xRam0066ab48 (*(xunknown4 *)A(0x66ab48))
#define iRam0066ab54 (*(int4 *)A(0x66ab54))
#define v1xRam0066ab48 (*(int4 *)A(0x66ab48))
#define iRam0066ab4c (*(xunknown4 **)A(0x66ab4c))
#define iRam0066ab50 (*(xunknown4 **)A(0x66ab50))
int4 __cdecl sub_4e09c0(int4 a1);
int4 __cdecl sub_4e09c0(int4 a1)

{
  if (a1 != iRam0066ab54) {
    if (iRam0066ab4c != &xRam0066ab48) {
      iRam0066ab4c[2] = iRam0066ab50;
      iRam0066ab50[1] = iRam0066ab4c;
      iRam0066ab50 = &xRam0066ab48;
      iRam0066ab4c = &xRam0066ab48;
    }
    iRam0066ab54 = a1;
    if (a1 != 0) {
      a1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(v1xRam0066ab48 + 4))))((int4)(&xRam0066ab48),(int4)(*(int4 *)(*(int4 *)(a1 + 0x130) + 4) + 0x130 + a1));
    }
  }
  return a1;
}
#undef xRam0066ab48
#undef iRam0066ab54
#undef v1xRam0066ab48
#undef iRam0066ab4c
#undef iRam0066ab50

/* 4e0f10 */
extern void __thiscall Sprite_Case__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e0f10(int4 *this, int4 a1);
int4 __thiscall sub_4e0f10(int4 *this, int4 a1)

{
  Sprite_Case__dtor(this);
  XSmartObject__dtor(this + 0x10ec);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4e0f40 */
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e0f40(int4 *this);
int4 __thiscall sub_4e0f40(int4 *this)

{
  int4 extraout_EAX=0;
  
  Host__dtor(this + 0x87);
  XSmartObject__dtor(this + 0x87);
  return extraout_EAX;
}
