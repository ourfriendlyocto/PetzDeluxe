#include "petz.h"

/* 4e7040 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4e7040(int4 *this);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_4e7040(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown1 *pxVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  uint4 uVar8;
  xunknown1 *pxVar9;
  xunknown1 *pxVar10;

  
  iVar2 = this[1] + 1;
  if (this[2] < iVar2) {
    iVar5 = this[2] * 2;
    aiStack_c[1] = iVar5;
    aiStack_c[2] = iVar2;
    aiStack_c[0] = 1;
    piVar6 = aiStack_c;
    if (0 < iVar5) {
      piVar6 = aiStack_c + 1;
    }
    piVar3 = aiStack_c + 2;
    if (iVar2 <= *piVar6) {
      piVar3 = piVar6;
    }
    iVar2 = *piVar3;
    pxVar1 = (xunknown1 *)*this;
    this[2] = iVar2;
    pxVar4 = (xunknown4 *)sub_463ff0(iVar2);
    uVar8 = this[1];
    *this = (int4)pxVar4;
    for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pxVar4 = 0;
      pxVar4 = pxVar4 + 1;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(xunknown1 *)pxVar4 = 0;
      pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
    }
    iVar2 = this[1];
    pxVar9 = (xunknown1 *)*this;
    if (0 < iVar2) {
      pxVar10 = pxVar1;
      do {
        *pxVar9 = *pxVar10;
        pxVar9 = pxVar9 + 1;
        pxVar10 = pxVar10 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (pxVar1 != (xunknown1 *)0x0) {
      PetzDelete(pxVar1);
    }
  }
  iVar2 = this[1];
  this[1] = iVar2 + 1;
  pxVar1 = (xunknown1 *)(iVar2 + *this);
  *pxVar1 = 0;
  return (int4)pxVar1;
}
#undef aiStack_c

/* 4e70f0 */
extern void __thiscall Sprite_CClo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e70f0(int4 *this, int4 a1);
int4 __thiscall sub_4e70f0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_CClo__dtor(this_00);
  XSmartObject__dtor(this + 0x1b7);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e7100 */
extern void __thiscall Sprite_CClo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e7100(int4 *this, int4 a1);
int4 __thiscall sub_4e7100(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf4a;
  Sprite_CClo__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e7110 */
#define iRam005baca8 (*(int4 *)A(0x5baca8))
#define xRam0066abb4 (*(xunknown4 *)A(0x66abb4))
#define iRam0066abb0 (*(int4 *)A(0x66abb0))
#define xRam005bacac (*(xunknown4 *)A(0x5bacac))
int4 __cdecl sub_4e7110(void);
int4 __cdecl sub_4e7110(void)

{
  iRam0066abb0 = iRam005baca8;
  xRam0066abb4 = xRam005bacac;
  return iRam005baca8;
}
#undef iRam005baca8
#undef xRam0066abb4
#undef iRam0066abb0
#undef xRam005bacac

/* 4e7130 */
#define iRam005bacb0 (*(int4 *)A(0x5bacb0))
#define iRam0066aba0 (*(int4 *)A(0x66aba0))
#define xRam0066aba4 (*(xunknown4 *)A(0x66aba4))
#define xRam005bacb4 (*(xunknown4 *)A(0x5bacb4))
int4 __cdecl sub_4e7130(void);
int4 __cdecl sub_4e7130(void)

{
  iRam0066aba0 = iRam005bacb0;
  xRam0066aba4 = xRam005bacb4;
  return iRam005bacb0;
}
#undef iRam005bacb0
#undef iRam0066aba0
#undef xRam0066aba4
#undef xRam005bacb4

/* 4e7150 */
#define xRam005bacbc (*(xunknown4 *)A(0x5bacbc))
#define iRam005bacb8 (*(int4 *)A(0x5bacb8))
#define iRam0066abc0 (*(int4 *)A(0x66abc0))
#define xRam0066abc4 (*(xunknown4 *)A(0x66abc4))
int4 __cdecl sub_4e7150(void);
int4 __cdecl sub_4e7150(void)

{
  iRam0066abc0 = iRam005bacb8;
  xRam0066abc4 = xRam005bacbc;
  return iRam005bacb8;
}
#undef xRam005bacbc
#undef iRam005bacb8
#undef iRam0066abc0
#undef xRam0066abc4

/* 4e7170 */
#define _iRam005baca8 (*(float8 *)A(0x5baca8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066aba8 (*(float8 *)A(0x66aba8))
int4 __cdecl sub_4e7170(void);
int4 __cdecl sub_4e7170(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aba8 = fRam005a7668 / _iRam005baca8;
  return in_EAX;
}
#undef _iRam005baca8
#undef fRam005a7668
#undef fRam0066aba8

/* 4e7190 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005baca8 (*(float8 *)A(0x5baca8))
#define fRam0066abd0 (*(float8 *)A(0x66abd0))
int4 __cdecl sub_4e7190(void);
int4 __cdecl sub_4e7190(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066abd0 = _iRam005baca8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005baca8
#undef fRam0066abd0

/* 4e7f80 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
int4 __thiscall sub_4e7f80(int4 *this, int4 a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_4e7f80(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *this_00;
  int2 iVar1;
  int4 iVar2;
  int4 iVar3;

  
  if ((char)this[0xf25] != '\0') {
    *(char *)(this + 0xf25) = (char)a1;
    return a1 & 0xff;
  }
  if ((char)a1 != ((char)0x01)) {
    *(char *)(this + 0xf25) = (char)a1;
    return 0;
  }
  this[0xf18] = 0;
  *(xunknown1 *)((int4)this + 0x3c65) = 0;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  this_00 = (int4 *)this[0xf09];
  iVar1 = Petz5Filmstrip__GetCommentIndex(this_00,(char *)A(0x64a6ac));
  if (-1 < iVar1) {
    iVar1 = Petz5Filmstrip__GetCommentIndex(this_00,(char *)A(0x64a6ac));
    Petz5Filmstrip__JumpCut(this_00,iVar1);
  }
  iVar3 = *this;
  iVar2 = Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,(char *)A(0x64a6ac));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2c))))((int4)(this),(int4)(iVar2));
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  *(xunknown1 *)(this + 0xf25) = 1;
  return iVar3;
}
#undef aiStack_10

/* 4e71b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bacb8 (*(float8 *)A(0x5bacb8))
#define fRam0066abb8 (*(float8 *)A(0x66abb8))
int4 __cdecl sub_4e71b0(void);
int4 __cdecl sub_4e71b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066abb8 = fRam005a7678 / _iRam005bacb8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bacb8
#undef fRam0066abb8

/* 4e71d0 */
#define fRam0066abc8 (*(float8 *)A(0x66abc8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bacb8 (*(float8 *)A(0x5bacb8))
int4 __cdecl sub_4e71d0(void);
int4 __cdecl sub_4e71d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066abc8 = _iRam005bacb8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066abc8
#undef fRam005a7680
#undef _iRam005bacb8

/* 4e7330 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e7330(int4 *this, int4 a1);
int4 __thiscall sub_4e7330(int4 *this, int4 a1)

{
  BannerSprite__dtor(this);
  XSmartObject__dtor(this + 0xf26);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
