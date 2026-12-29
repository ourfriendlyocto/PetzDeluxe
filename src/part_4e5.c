#include "petz.h"
extern void __cdecl dlx_names_again(void);

/* 4e5110 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4e5110(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define pxStack_4 (*(xunknown4 **)(_stk+8))
int4 __thiscall sub_4e5110(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  uint4 uVar4;
  int4 iVar5;
  xunknown4 *a1_00;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;



  
  iVar5 = a1;
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    iStack_c = iVar1;
    iStack_8 = a1;
    a1 = 1;
    piVar2 = &a1;
    if (0 < iVar1) {
      piVar2 = &iStack_c;
    }
    if (*piVar2 < iVar5) {
      piVar2 = &iStack_8;
    }
    iVar5 = *piVar2;
    a1_00 = (xunknown4 *)*this;
    pxStack_4 = a1_00;
    this[2] = iVar5;
    pxVar3 = (xunknown4 *)sub_463ff0(iVar5 * 0x104);
    *this = (int4)pxVar3;
    for (uVar4 = (uint4)(this[1] * 0x104) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(xunknown1 *)pxVar3 = 0;
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    }
    iVar5 = this[1];
    if (0 < iVar5) {
      pxVar3 = (xunknown4 *)*this;
      do {
        iVar5 = iVar5 + -1;
        pxVar6 = a1_00;
        pxVar7 = pxVar3;
        for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
          *pxVar7 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar7 = pxVar7 + 1;
        }
        pxVar3 = pxVar3 + 0x41;
        a1_00 = a1_00 + 0x41;
      } while (iVar5 != 0);
      a1_00 = pxStack_4;
    }
    if (a1_00 != (xunknown4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef iStack_c
#undef iStack_8
#undef pxStack_4

/* 4e51e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4e51e0(int4 *this);
#define aiStack_10 (*(int4 (*) [3])(_stk+0))
#define pxStack_4 (*(xunknown4 **)(_stk+12))
int4 __thiscall sub_4e51e0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;
  xunknown4 *pxVar9;


  
  iVar1 = this[1] + 1;
  if (this[2] < iVar1) {
    iVar4 = this[2] * 2;
    aiStack_10[1] = iVar4;
    aiStack_10[2] = iVar1;
    aiStack_10[0] = 1;
    piVar5 = aiStack_10;
    if (0 < iVar4) {
      piVar5 = aiStack_10 + 1;
    }
    piVar2 = aiStack_10 + 2;
    if (iVar1 <= *piVar5) {
      piVar2 = piVar5;
    }
    iVar1 = *piVar2;
    pxVar7 = (xunknown4 *)*this;
    pxStack_4 = pxVar7;
    this[2] = iVar1;
    pxVar3 = (xunknown4 *)sub_463ff0(iVar1 * 0x104);
    *this = (int4)pxVar3;
    for (uVar6 = (uint4)(this[1] * 0x104) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(xunknown1 *)pxVar3 = 0;
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    }
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      do {
        iVar1 = iVar1 + -1;
        pxVar8 = pxVar7;
        pxVar9 = pxVar3;
        for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pxVar9 = *pxVar8;
          pxVar8 = pxVar8 + 1;
          pxVar9 = pxVar9 + 1;
        }
        pxVar3 = pxVar3 + 0x41;
        pxVar7 = pxVar7 + 0x41;
      } while (iVar1 != 0);
      pxVar7 = pxStack_4;
    }
    if (pxVar7 != (xunknown4 *)0x0) {
      PetzDelete(pxVar7);
    }
  }
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  pxVar7 = (xunknown4 *)(*this + -0x104 + (iVar1 + 1) * 0x104);
  pxVar3 = pxVar7;
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  return (int4)pxVar7;
}
#undef aiStack_10
#undef pxStack_4

/* 4e52d0 */
int4 __stdcall sub_4e52d0(int4 a1, int4 a2);
int4 __stdcall sub_4e52d0(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x104) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  return 0;
}

/* 4e5300 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4e5300(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_4e5300(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown2 xVar1;
  xunknown2 *a1_00;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  xunknown2 *pxVar8;
  xunknown2 *pxVar9;


  
  iVar5 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    iStack_8 = iVar2;
    iStack_4 = a1;
    a1 = 1;
    piVar3 = &a1;
    if (0 < iVar2) {
      piVar3 = &iStack_8;
    }
    if (*piVar3 < iVar5) {
      piVar3 = &iStack_4;
    }
    iVar5 = *piVar3;
    a1_00 = (xunknown2 *)*this;
    this[2] = iVar5;
    pxVar4 = (xunknown4 *)sub_463ff0(iVar5 * 2);
    uVar7 = this[1];
    *this = (int4)pxVar4;
    for (uVar6 = (uVar7 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pxVar4 = 0;
      pxVar4 = pxVar4 + 1;
    }
    for (uVar7 = uVar7 * 2 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown1 *)pxVar4 = 0;
      pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
    }
    iVar5 = this[1];
    pxVar8 = (xunknown2 *)*this;
    if (0 < iVar5) {
      pxVar9 = a1_00;
      do {
        xVar1 = *pxVar9;
        pxVar9 = pxVar9 + 1;
        *pxVar8 = xVar1;
        pxVar8 = pxVar8 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (a1_00 != (xunknown2 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 4e53a0 */
extern void __thiscall Sprite_Case__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e53a0(int4 *this, int4 a1);
int4 __thiscall sub_4e53a0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Case__dtor(this_00);
  XSmartObject__dtor(this + 0x359);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e53b0 */
extern void __thiscall Sprite_Case__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e53b0(int4 *this, int4 a1);
int4 __thiscall sub_4e53b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x10ec;
  Sprite_Case__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e53c0 */
#define iRam005ba8e0 (*(int4 *)A(0x5ba8e0))
#define xRam0066ab74 (*(xunknown4 *)A(0x66ab74))
#define xRam005ba8e4 (*(xunknown4 *)A(0x5ba8e4))
#define iRam0066ab70 (*(int4 *)A(0x66ab70))
int4 __cdecl sub_4e53c0(void);
int4 __cdecl sub_4e53c0(void)

{
  iRam0066ab70 = iRam005ba8e0;
  xRam0066ab74 = xRam005ba8e4;
  return iRam005ba8e0;
}
#undef iRam005ba8e0
#undef xRam0066ab74
#undef xRam005ba8e4
#undef iRam0066ab70

/* 4e53e0 */
#define iRam005ba8e8 (*(int4 *)A(0x5ba8e8))
#define xRam0066ab64 (*(xunknown4 *)A(0x66ab64))
#define iRam0066ab60 (*(int4 *)A(0x66ab60))
#define xRam005ba8ec (*(xunknown4 *)A(0x5ba8ec))
int4 __cdecl sub_4e53e0(void);
int4 __cdecl sub_4e53e0(void)

{
  iRam0066ab60 = iRam005ba8e8;
  xRam0066ab64 = xRam005ba8ec;
  return iRam005ba8e8;
}
#undef iRam005ba8e8
#undef xRam0066ab64
#undef iRam0066ab60
#undef xRam005ba8ec

/* 4e5050 */
#define piRam0066aa00 (*(int4 *)A(0x66aa00))
int4 __thiscall sub_4e5050(int4 *this);
int4 __thiscall sub_4e5050(int4 *this)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  char *pcVar4;
  char *pcVar5;
  
  dlx_names_again();   /* DELUXE: all petz that are out */
  return 0;
  if (this[0xf69] != 0) {
    uVar2 = 0xffffffff;
    pcVar4 = (char *)(this[0xf6e] * 0x430 + 2 + piRam0066aa00);
    do {
      pcVar5 = pcVar4;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar4 = pcVar5 + -uVar2;
    pcVar5 = (char *)(this[0xf69] + 0x3696);
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(xunknown4 *)pcVar5 = *(xunknown4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
  }
  uVar2 = 0;
  if (this[0xf6d] != 0) {
    uVar2 = 0xffffffff;
    pcVar4 = (char *)(this[0xf6f] * 0x430 + 2 + piRam0066aa00);
    do {
      pcVar5 = pcVar4;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar4 = pcVar5 + -uVar2;
    pcVar5 = (char *)(this[0xf6d] + 0x3696);
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(xunknown4 *)pcVar5 = *(xunknown4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
  }
  return uVar2;
}
#undef piRam0066aa00

/* 4e50f0 */
int4 __thiscall sub_4e50f0(int4 *this);
int4 __thiscall sub_4e50f0(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5b1524);
  return (int4)this;
}

/* 4e5400 */
#define xRam005ba8f4 (*(xunknown4 *)A(0x5ba8f4))
#define xRam0066ab84 (*(xunknown4 *)A(0x66ab84))
#define iRam0066ab80 (*(int4 *)A(0x66ab80))
#define iRam005ba8f0 (*(int4 *)A(0x5ba8f0))
int4 __cdecl sub_4e5400(void);
int4 __cdecl sub_4e5400(void)

{
  iRam0066ab80 = iRam005ba8f0;
  xRam0066ab84 = xRam005ba8f4;
  return iRam005ba8f0;
}
#undef xRam005ba8f4
#undef xRam0066ab84
#undef iRam0066ab80
#undef iRam005ba8f0

/* 4e5420 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066ab68 (*(float8 *)A(0x66ab68))
#define _iRam005ba8e0 (*(float8 *)A(0x5ba8e0))
int4 __cdecl sub_4e5420(void);
int4 __cdecl sub_4e5420(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ab68 = fRam005a7668 / _iRam005ba8e0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066ab68
#undef _iRam005ba8e0

/* 4e5440 */
#define fRam0066ab90 (*(float8 *)A(0x66ab90))
#define _iRam005ba8e0 (*(float8 *)A(0x5ba8e0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_4e5440(void);
int4 __cdecl sub_4e5440(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ab90 = _iRam005ba8e0 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066ab90
#undef _iRam005ba8e0
#undef fRam005a7670

/* 4e5460 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ab78 (*(float8 *)A(0x66ab78))
#define _iRam005ba8f0 (*(float8 *)A(0x5ba8f0))
int4 __cdecl sub_4e5460(void);
int4 __cdecl sub_4e5460(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ab78 = fRam005a7678 / _iRam005ba8f0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066ab78
#undef _iRam005ba8f0

/* 4e5480 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066ab88 (*(float8 *)A(0x66ab88))
#define _iRam005ba8f0 (*(float8 *)A(0x5ba8f0))
int4 __cdecl sub_4e5480(void);
int4 __cdecl sub_4e5480(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ab88 = _iRam005ba8f0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066ab88
#undef _iRam005ba8f0

/* 4e5770 */
extern void __thiscall Sprite_CClo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e5770(int4 *this, int4 a1);
int4 __thiscall sub_4e5770(int4 *this, int4 a1)

{
  Sprite_CClo__dtor(this);
  XSmartObject__dtor(this + 0xf4a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
