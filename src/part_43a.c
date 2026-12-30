#include "petz.h"

/* 43a180 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_43a180(int4 *this, int4 a1, int4 a2, int4 a3);
int4 __thiscall sub_43a180(int4 *this, int4 a1, int4 a2, int4 a3)

{
  xunknown4 *pxVar1;
  uint4 uVar2;
  uint4 uVar3;
  
  this[9] = 0;
  this[5] = 0;
  this[4] = 0;
  this[7] = 0;
  this[6] = 0;
  *(xunknown1 *)(this + 8) = 0;
  *(xunknown1 *)((int4)this + 0x21) = 0;
  if ((void *)this[3] != (void *)0x0) {
    PetzDelete((void *)this[3]);
  }
  this[1] = a1;
  this[3] = 0;
  *this = a2;
  this[2] = a3;
  pxVar1 = (xunknown4 *)sub_463ff0((uint4)(a1 * a2 * a3) >> 3);
  uVar2 = this[1] * this[2] * *this;
  this[3] = (int4)pxVar1;
  for (uVar3 = uVar2 >> 5; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
  }
  for (uVar2 = uVar2 >> 3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(xunknown1 *)pxVar1 = 0;
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  this[7] = 0;
  this[6] = 0;
  this[5] = 0;
  this[4] = 0;
  *(xunknown1 *)(this + 8) = 1;
  return 0;
}

/* 43a210 */
int4 __thiscall sub_43a210(int4 *this, int4 a1, int4 a2, int4 a3);
#define axStack_20 (*(xunknown1 (*) [8])(_stk+0))
#define axStack_18 (*(xunknown1 (*) [8])(_stk+8))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+16))
int4 __thiscall sub_43a210(int4 *this, int4 a1, int4 a2, int4 a3)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  xunknown4 in_EAX=_rEAX;
  unkuint3 Var8;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar9;
  xunknown4 *pxVar10;
  xunknown4 *pxVar11;
  xunknown4 *pxVar12;
  xunknown4 *pxVar13;



  
  iVar7 = a1;
  Var8 = (unkuint3)((uint4)in_EAX >> 8);
  if ((char)this[8] == '\0') {
    return (uint4)Var8 << 8;
  }
  if (this[2] != 8) {
    return (uint4)Var8 << 8;
  }
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 0x14))))((int4)((int4 *)a1),(int4)((int4)axStack_20));
  iVar6 = *piVar3;
  iVar1 = *(int4 *)a2;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 0xc))))((int4)((int4 *)a1),(int4)((int4)axStack_10));
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 0x14))))((int4)((int4 *)a1),(int4)((int4)axStack_18));
  iVar4 = (((*(int4 *)(iVar4 + 0xc) - *(int4 *)(iVar4 + 4)) - *(int4 *)(iVar5 + 4)) -
          *(int4 *)(a2 + 4)) + -1;
  a1 = iVar6 + iVar1;
  if (a3 != 0) {
    a1 = (iVar6 + iVar1) - *(int4 *)a3;
    iVar4 = iVar4 + *(int4 *)(a3 + 4);
  }
  uVar2 = this[1];
  pxVar11 = (xunknown4 *)this[3];
  iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)iVar7 + 4))))((int4)((int4 *)iVar7));
  iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)iVar7 + 0x10))))((int4)((int4 *)iVar7));
  pxVar10 = (xunknown4 *)(iVar7 * iVar4 + iVar6 + a1);
  uVar9 = *(int4 *)(a2 + 0xc) - *(int4 *)(a2 + 4);
  a2 = *this;
  if (uVar9 < (uint4)*this) {
    a2 = uVar9;
  }
  if (a2 != 0) {
    do {
      pxVar12 = pxVar11;
      pxVar13 = pxVar10;
      for (uVar9 = uVar2 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pxVar13 = *pxVar12;
        pxVar12 = pxVar12 + 1;
        pxVar13 = pxVar13 + 1;
      }
      for (uVar9 = uVar2 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(xunknown1 *)pxVar13 = *(xunknown1 *)pxVar12;
        pxVar12 = (xunknown4 *)((int4)pxVar12 + 1);
        pxVar13 = (xunknown4 *)((int4)pxVar13 + 1);
      }
      pxVar10 = (xunknown4 *)((int4)pxVar10 - iVar7);
      pxVar11 = (xunknown4 *)((int4)pxVar11 + this[1]);
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 1;
}
#undef axStack_20
#undef axStack_18
#undef axStack_10

/* 43a330 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_43a330(int4 *this, int4 a1);
#define uStack_8 (*(uint4 *)(_stk+0))
#define pxStack_4 (*(xunknown4 **)(_stk+4))
int4 __thiscall sub_43a330(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  uint2 uVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  uint4 uVar5;
  uint4 uVar6;
  uint4 uVar7;
  uint4 uVar8;
  uint4 uVar9;
  xunknown4 *pxVar10;
  xunknown4 *pxVar11;


  
  if (a1 == 0) {
    return 0;
  }
  piVar3 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(a1));
  iVar2 = *piVar3;
  this[9] = 0;
  pxStack_4 = (xunknown4 *)(iVar2 + (int4)piVar3);
  this[5] = 0;
  this[4] = 0;
  this[7] = 0;
  this[6] = 0;
  *(xunknown1 *)(this + 8) = 0;
  *(xunknown1 *)((int4)this + 0x21) = 0;
  if ((void *)this[3] != (void *)0x0) {
    PetzDelete((void *)this[3]);
  }
  this[3] = 0;
  this[1] = piVar3[1];
  uVar7 = piVar3[2] >> 0x1f;
  *this = (piVar3[2] ^ uVar7) - uVar7;
  uVar1 = *(uint2 *)((int4)piVar3 + 0xe);
  this[2] = (uint4)uVar1;
  uVar7 = this[1] * (uint4)uVar1;
  uVar9 = (uVar7 >> 3) + 3 & 0xfffffffc;
  pxVar4 = (xunknown4 *)sub_463ff0(uVar7 * *this >> 3);
  uVar7 = this[1] * this[2];
  this[3] = (int4)pxVar4;
  uVar8 = uVar7 >> 3;
  if (uVar9 == uVar8) {
    iVar2 = *this;
    pxVar10 = pxStack_4;
    pxVar11 = pxVar4;
    for (uVar8 = uVar7 * iVar2 >> 5; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pxVar11 = *pxVar10;
      pxVar10 = pxVar10 + 1;
      pxVar11 = pxVar11 + 1;
    }
    for (uVar7 = uVar7 * iVar2 >> 3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown1 *)pxVar11 = *(xunknown1 *)pxVar10;
      pxVar10 = (xunknown4 *)((int4)pxVar10 + 1);
      pxVar11 = (xunknown4 *)((int4)pxVar11 + 1);
    }
    *(xunknown1 *)(this + 8) = 1;
    return CONCAT31((unkint3)((uint4)pxVar4 >> 8),1);
  }
  uVar5 = 0;
  uStack_8 = 0;
  if (*this != 0) {
    a1 = 0;
    do {
      pxVar4 = pxStack_4;
      pxVar10 = (xunknown4 *)(this[3] + a1);
      for (uVar5 = uVar7 >> 5; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pxVar10 = *pxVar4;
        pxVar4 = pxVar4 + 1;
        pxVar10 = pxVar10 + 1;
      }
      uVar5 = uStack_8 + 1;
      for (uVar6 = uVar8 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(xunknown1 *)pxVar10 = *(xunknown1 *)pxVar4;
        pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
        pxVar10 = (xunknown4 *)((int4)pxVar10 + 1);
      }
      pxStack_4 = (xunknown4 *)((int4)pxStack_4 + uVar9);
      a1 = a1 + uVar8;
      uStack_8 = uVar5;
    } while (uVar5 < (uint4)*this);
  }
  *(xunknown1 *)(this + 8) = 1;
  return CONCAT31((unkint3)(uVar5 >> 8),1);
}
#undef uStack_8
#undef pxStack_4

/* 43a460 */
int4 __thiscall sub_43a460(int4 *this);
int4 __thiscall sub_43a460(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  uint4 uVar1;
  uint4 uVar2;
  xunknown4 *pxVar3;
  
  if ((char)this[8] == '\0') {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  }
  uVar1 = this[2] * this[1] * *this;
  pxVar3 = (xunknown4 *)this[3];
  for (uVar2 = uVar1 >> 5; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (uVar1 = uVar1 >> 3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  return 1;
}

/* 43a4a0 */
int4 __thiscall sub_43a4a0(int4 *this, int4 a1, int4 a2, int4 a3);
#define pxStack_8 (*(xunknown4 **)(_stk+0))
int4 __thiscall sub_43a4a0(int4 *this, int4 a1, int4 a2, int4 a3)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 in_EAX=_rEAX;
  unkuint3 Var3;
  uint4 uVar2;
  uint4 uVar4;
  xunknown4 *pxVar5;
  uint4 uVar6;
  uint4 uVar7;
  uint4 uVar8;
  xunknown4 *pxVar9;
  xunknown4 *pxVar10;

  
  Var3 = (unkuint3)((uint4)in_EAX >> 8);
  if (a1 == 0) {
    return (uint4)Var3 << 8;
  }
  if ((char)this[8] == '\0') {
    return (uint4)Var3 << 8;
  }
  if (*(char *)(a1 + 0x20) != ((char)0x01)) {
    return (uint4)Var3 << 8;
  }
  uVar7 = *(uint4 *)(a1 + 8);
  if (uVar7 != this[2]) {
    return uVar7 & 0xffffff00;
  }
  pxStack_8 = *(xunknown4 **)(a1 + 0xc);
  uVar7 = *(int4 *)(a1 + 4) * uVar7;
  iVar1 = this[1];
  uVar8 = uVar7 >> 3;
  uVar6 = (uint4)(iVar1 * this[2]) >> 3;
  Var3 = (unkuint3)((uint4)iVar1 >> 8);
  if (uVar6 < uVar8) {
    return (uint4)Var3 << 8;
  }
  uVar4 = *(uint4 *)a1;
  if ((uint4)*this < uVar4) {
    return (uint4)Var3 << 8;
  }
  uVar2 = 0;
  pxVar5 = (xunknown4 *)
           (((uint4)(((iVar1 - *(int4 *)(a1 + 4)) / 2 + a2) * this[2]) >> 3) +
            ((int4)(*this - uVar4) / 2 + a3) * uVar6 + this[3]);
  if (uVar4 != 0) {
    do {
      pxVar9 = pxStack_8;
      pxVar10 = pxVar5;
      for (uVar4 = uVar7 >> 5; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pxVar10 = *pxVar9;
        pxVar9 = pxVar9 + 1;
        pxVar10 = pxVar10 + 1;
      }
      pxVar5 = (xunknown4 *)((int4)pxVar5 + uVar6);
      for (uVar4 = uVar8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(xunknown1 *)pxVar10 = *(xunknown1 *)pxVar9;
        pxVar9 = (xunknown4 *)((int4)pxVar9 + 1);
        pxVar10 = (xunknown4 *)((int4)pxVar10 + 1);
      }
      pxStack_8 = (xunknown4 *)((int4)pxStack_8 + uVar8);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint4 *)a1);
  }
  return CONCAT31((unkint3)(uVar2 >> 8),1);
}
#undef pxStack_8

/* 43a5c0 */
int4 __thiscall sub_43a5c0(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define uStack_c (*(uint4 *)(_stk+4))
#define pxStack_8 (*(xunknown4 **)(_stk+8))
int4 __thiscall sub_43a5c0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  uint4 uVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  uint4 uVar7;
  xunknown4 *pxVar8;



  
  if ((char)this[8] == '\0') {
    return 0;
  }
  uVar6 = ((uint4)(this[1] * this[2]) >> 3) + 3;
  uVar7 = uVar6 & 0xfffffffc;
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(0x42),(int4)(*this * uVar7 + 0x28));
  pxVar2 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar1));
  pxVar8 = pxVar2;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar8 = 0;
    pxVar8 = pxVar8 + 1;
  }
  *pxVar2 = 0x28;
  pxVar2[1] = this[1];
  pxVar2[2] = *this;
  *(xunknown2 *)(pxVar2 + 3) = 1;
  *(int2 *)((int4)pxVar2 + 0xe) = (int2)this[2];
  pxVar2[4] = 0;
  iVar4 = *this;
  pxVar2[6] = 0;
  pxVar2[5] = iVar4 * uVar7;
  pxVar2[7] = 0;
  pxVar2[8] = 0;
  pxVar2[9] = 0;
  uVar3 = (uint4)(this[1] * this[2]) >> 3;
  if (uVar7 == uVar3) {
    uVar6 = this[1] * this[2] * *this;
    pxVar8 = (xunknown4 *)this[3];
    pxVar2 = pxVar2 + 10;
    for (uVar7 = uVar6 >> 5; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pxVar2 = *pxVar8;
      pxVar8 = pxVar8 + 1;
      pxVar2 = pxVar2 + 1;
    }
    for (uVar6 = uVar6 >> 3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown1 *)pxVar2 = *(xunknown1 *)pxVar8;
      pxVar8 = (xunknown4 *)((int4)pxVar8 + 1);
      pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
    }
  }
  else {
    uStack_c = 0;
    if (*this != 0) {
      iStack_10 = 0;
      pxStack_8 = pxVar2 + 10;
      do {
        pxVar8 = (xunknown4 *)(iStack_10 + this[3]);
        pxVar2 = pxStack_8;
        for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pxVar2 = *pxVar8;
          pxVar8 = pxVar8 + 1;
          pxVar2 = pxVar2 + 1;
        }
        for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(xunknown1 *)pxVar2 = *(xunknown1 *)pxVar8;
          pxVar8 = (xunknown4 *)((int4)pxVar8 + 1);
          pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
        }
        iStack_10 = iStack_10 + uVar3;
        uStack_c = uStack_c + 1;
        pxStack_8 = (xunknown4 *)((int4)pxStack_8 + uVar7);
      } while (uStack_c < (uint4)*this);
    }
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar1));
  return iVar1;
}
#undef iStack_10
#undef uStack_c
#undef pxStack_8

/* 43a6f0 */
#define xRam005a8aac (*(xunknown4 *)A(0x5a8aac))
#define iRam00662158 (*(int4 *)A(0x662158))
#define iRam005a8aa8 (*(int4 *)A(0x5a8aa8))
#define xRam0066215c (*(xunknown4 *)A(0x66215c))
int4 __cdecl sub_43a6f0(void);
int4 __cdecl sub_43a6f0(void)

{
  iRam00662158 = iRam005a8aa8;
  xRam0066215c = xRam005a8aac;
  return iRam005a8aa8;
}
#undef xRam005a8aac
#undef iRam00662158
#undef iRam005a8aa8
#undef xRam0066215c

/* 43a710 */
#define iRam00662148 (*(int4 *)A(0x662148))
#define xRam0066214c (*(xunknown4 *)A(0x66214c))
#define xRam005a8ab4 (*(xunknown4 *)A(0x5a8ab4))
#define iRam005a8ab0 (*(int4 *)A(0x5a8ab0))
int4 __cdecl sub_43a710(void);
int4 __cdecl sub_43a710(void)

{
  iRam00662148 = iRam005a8ab0;
  xRam0066214c = xRam005a8ab4;
  return iRam005a8ab0;
}
#undef iRam00662148
#undef xRam0066214c
#undef xRam005a8ab4
#undef iRam005a8ab0

/* 43a730 */
#define xRam0066216c (*(xunknown4 *)A(0x66216c))
#define xRam005a8abc (*(xunknown4 *)A(0x5a8abc))
#define iRam00662168 (*(int4 *)A(0x662168))
#define iRam005a8ab8 (*(int4 *)A(0x5a8ab8))
int4 __cdecl sub_43a730(void);
int4 __cdecl sub_43a730(void)

{
  iRam00662168 = iRam005a8ab8;
  xRam0066216c = xRam005a8abc;
  return iRam005a8ab8;
}
#undef xRam0066216c
#undef xRam005a8abc
#undef iRam00662168
#undef iRam005a8ab8

/* 43a750 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8aa8 (*(float8 *)A(0x5a8aa8))
#define fRam00662150 (*(float8 *)A(0x662150))
int4 __cdecl sub_43a750(void);
int4 __cdecl sub_43a750(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662150 = fRam005a7668 / _iRam005a8aa8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a8aa8
#undef fRam00662150

/* 43a770 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8aa8 (*(float8 *)A(0x5a8aa8))
#define fRam00662178 (*(float8 *)A(0x662178))
int4 __cdecl sub_43a770(void);
int4 __cdecl sub_43a770(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662178 = _iRam005a8aa8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8aa8
#undef fRam00662178

/* 43a790 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8ab8 (*(float8 *)A(0x5a8ab8))
#define fRam00662160 (*(float8 *)A(0x662160))
int4 __cdecl sub_43a790(void);
int4 __cdecl sub_43a790(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662160 = fRam005a7678 / _iRam005a8ab8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8ab8
#undef fRam00662160

/* 43a7b0 */
#define _iRam005a8ab8 (*(float8 *)A(0x5a8ab8))
#define fRam00662170 (*(float8 *)A(0x662170))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_43a7b0(void);
int4 __cdecl sub_43a7b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662170 = _iRam005a8ab8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8ab8
#undef fRam00662170
#undef fRam005a7680

/* 43a7d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_43a7d0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_43a7d0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  iVar1 = sub_463ff0(0);
  this[6] = iVar1;
  this[4] = 0;
  this[9] = 0;
  *(xunknown1 *)(this + 3) = 0;
  this[2] = 0;
  this[1] = 0;
  this[7] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 43a830 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_43a830(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_43a830(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 extraout_EAX=0;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[4];
  xStack_4 = 0;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
  }
  this[4] = 0;
  if ((void *)this[9] != (void *)0x0) {
    PetzDelete((void *)this[9]);
  }
  this[9] = 0;
  *(xunknown1 *)(this + 3) = 0;
  if ((void *)this[2] != (void *)0x0) {
    PetzDelete((void *)this[2]);
  }
  this[2] = 0;
  this[1] = 0;
  this[7] = 0;
  pvVar1 = (void *)this[6];
  xStack_4 = 0xffffffff;
  iVar2 = 0;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[6] = 0;
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 43a8d0 */
extern int4 __thiscall sub_43a970(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall sub_43a8d0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall sub_43a8d0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 iVar1;
  
  iVar1 = sub_43a970(this,a1,a2,a3,a4);
  return iVar1;
}

/* 43a8f0 */
int4 __thiscall sub_43a8f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_43a8f0(int4 *this, int4 a1, int4 a2)

{
  uint2 uVar1;
  uint2 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar3 = this[6];
  iVar4 = (int4)*(int2 *)(iVar3 + a2 * 0x18);
  iVar5 = (int4)*(int2 *)(iVar3 + 2 + a2 * 0x18);
  uVar1 = *(uint2 *)(iVar3 + 8 + a2 * 0x18);
  uVar2 = *(uint2 *)(iVar3 + a2 * 0x18 + 10);
  *(int4 *)a1 = iVar4;
  *(int4 *)(a1 + 4) = iVar5;
  *(uint4 *)(a1 + 8) = (uint4)uVar2 + iVar4;
  *(uint4 *)(a1 + 0xc) = (uint4)uVar1 + iVar5;
  return a1;
}

/* 43a940 */
int4 __thiscall sub_43a940(int4 *this, int4 a1);
int4 __thiscall sub_43a940(int4 *this, int4 a1)

{
  if ((uint4)a1 < (uint4)this[7]) {
    return *(int4 *)(this[6] + 0xc + a1 * 0x18) + this[2];
  }
  return 0;
}

/* 43a970 */
int4 __thiscall sub_43a970(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define uStack_3c (*(uint4 *)(_stk+0))
#define uStack_38 (*(uint4 *)(_stk+4))
#define axStack_30 (*(xunknown1 (*) [8])(_stk+12))
#define axStack_28 (*(xunknown1 (*) [8])(_stk+20))
#define axStack_20 (*(xunknown1 (*) [16])(_stk+28))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+44))
int4 __thiscall sub_43a970(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 *piVar1;
  uint1 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  uint4 uVar9;
  uint4 uVar10;
  int4 *piVar11;
  uint1 *puVar12;
  uint1 *puVar13;
  uint1 *puVar14;
  uint1 *puVar15;
  int4 iVar16;
  uint1 *puVar17;






  
  piVar5 = (int4 *)a1;
  if ((-1 < a1) && (a1 < this[7])) {
    piVar1 = (int4 *)(this[6] + a1 * 0x18);
    piVar5 = piVar1;
    if (this[2] != 0) {
      piVar11 = (int4 *)(this[2] + piVar1[3]);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 4))))((int4)((int4 *)a2));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 0x10))))((int4)((int4 *)a2));
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2 + 0x14))))((int4)((int4 *)a2),(int4)((int4)axStack_30));
      iVar16 = *piVar5 + *(int4 *)a3;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2 + 0xc))))((int4)((int4 *)a2),(int4)((int4)axStack_20));
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2 + 0x14))))((int4)((int4 *)a2),(int4)((int4)axStack_28));
      iVar6 = (((*(int4 *)(iVar6 + 0xc) - *(int4 *)(iVar6 + 4)) - *(int4 *)(a3 + 4)) -
              *(int4 *)(iVar7 + 4)) + -1;
      if (a4 != 0) {
        iVar16 = iVar16 - *(int4 *)a4;
        iVar6 = iVar6 + *(int4 *)(a4 + 4);
      }
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2 + 0xc))))((int4)((int4 *)a2),(int4)((int4)axStack_10));
      if ((((iVar16 < piVar5[2] - *piVar5) &&
           (piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2 + 0xc))))((int4)((int4 *)a2),(int4)((int4)axStack_10)),
           iVar6 < piVar5[3] - piVar5[1])) && (-1 < iVar16)) &&
         (((-1 < iVar6 &&
           (piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2 + 0xc))))((int4)((int4 *)a2),(int4)((int4)axStack_10)),
           (int4)((uint4)*(uint2 *)((int4)piVar1 + 10) + iVar16) < piVar5[2] - *piVar5)) &&
          (piVar5 = (int4 *)(uint4)*(uint2 *)(piVar1 + 2), -1 < iVar6 - (int4)piVar5)))) {
        iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 0x1c))))((int4)((int4 *)a2));
        iVar7 = *piVar11;
        puVar15 = (uint1 *)(iVar6 * iVar4 +
                           iVar3 + ((int4)(iVar8 * iVar16 + (iVar8 * iVar16 >> 0x1f & 7U)) >> 3));
        puVar13 = (uint1 *)(piVar11 + 1);
          { extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); int4 q[7]={(int4)puVar13,(int4)(this[2] + piVar1[3] + iVar7),(int4)puVar15,(int4)*(uint2 *)((int4)piVar1 + 10),iVar4,(int4)A(0x662cd8),piVar1[5]}; if(piVar1[5]>=1&&piVar1[5]<=3&&dlx_native(3,q,0,0,0)){ iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2)); return CONCAT31((unkint3)((uint4)iVar3 >> 8),1); } }   /* DELUXE: port/ does this one itself */
        switch(piVar1[5]) {
        case 1:
          uStack_3c = 0;
          if (puVar13 < (uint1 *)(this[2] + piVar1[3] + iVar7)) {
            do {
              uVar2 = *puVar13;
              puVar13 = puVar13 + 1;
              a3 = uVar2 & 0xffffff7f;
              if ((uVar2 & 0x7f) == 0) {
                a3 = 0x80;
              }
              if ((uVar2 & 0x80) == 0) {
                if (a3 != 0) {
                  puVar12 = puVar15;
                  iVar3 = a3;
                  do {
                    uVar2 = *puVar13;
                    puVar13 = puVar13 + 1;
                    iVar6 = (uint4)uVar2 * 4;
                    puVar15 = puVar12 + 3;
                    iVar3 = iVar3 + -1;
                    *puVar12 = *(uint1 *)(iVar6 + A(0x662cd8));
                    puVar12[1] = *(uint1 *)(iVar6 + A(0x662cd9));
                    puVar12[2] = *(uint1 *)(iVar6 + A(0x662cda));
                    puVar12 = puVar15;
                  } while (iVar3 != 0);
                }
              }
              else {
                puVar15 = puVar15 + a3 * 3;
              }
              uStack_3c = uStack_3c + a3;
              uVar10 = (uint4)*(uint2 *)((int4)piVar1 + 10);
              if (uVar10 <= uStack_3c) {
                uStack_3c = uStack_3c % uVar10;
                puVar15 = puVar15 + (uVar10 * -3 - iVar4);
              }
            } while (puVar13 < (uint1 *)(this[2] + piVar1[3] + iVar7));
            iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
            return CONCAT31((unkint3)((uint4)iVar3 >> 8),1);
          }
          break;
        case 2:
          uStack_38 = 0;
          if (puVar13 < (uint1 *)(this[2] + piVar1[3] + iVar7)) {
            do {
              uVar2 = *puVar13;
              puVar13 = puVar13 + 1;
              uStack_3c = uVar2 & 0xffffff7f;
              if ((uVar2 & 0x7f) == 0) {
                uStack_3c = 0x80;
              }
              if ((uVar2 & 0x80) == 0) {
                uVar10 = uStack_3c * 3;
                puVar12 = puVar13;
                puVar14 = puVar15;
                for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                  *(xunknown4 *)puVar14 = *(xunknown4 *)puVar12;
                  puVar12 = puVar12 + 4;
                  puVar14 = puVar14 + 4;
                }
                puVar13 = puVar13 + uVar10;
                for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                  *puVar14 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar14 = puVar14 + 1;
                }
              }
              uStack_38 = uStack_38 + uStack_3c;
              puVar15 = puVar15 + uStack_3c * 3;
              uVar10 = (uint4)*(uint2 *)((int4)piVar1 + 10);
              if (uVar10 <= uStack_38) {
                uStack_38 = uStack_38 % uVar10;
                puVar15 = puVar15 + (uVar10 * -3 - iVar4);
              }
            } while (puVar13 < (uint1 *)(this[2] + piVar1[3] + iVar7));
            iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
            return CONCAT31((unkint3)((uint4)iVar3 >> 8),1);
          }
          break;
        case 3:
          uStack_38 = 0;
          if (puVar13 < (uint1 *)(this[2] + piVar1[3] + iVar7)) {
            do {
              uVar2 = *puVar13;
              puVar13 = puVar13 + 1;
              a3 = uVar2 & 0xffffff3f;
              if ((uVar2 & 0x3f) == 0) {
                a3 = 0x40;
              }
              switch(uVar2 & 0xc0) {
              case 0:
                puVar15 = puVar15 + a3 * 3;
                break;
              case 0x40:
                iVar3 = a3 * 3;
                if (iVar3 != 0) {
                  do {
                    *puVar15 = (uint1)(((uint4)*puVar13 + (uint4)*puVar15 * 2) / 3);
                    puVar15 = puVar15 + 1;
                    puVar13 = puVar13 + 1;
                    iVar3 = iVar3 + -1;
                  } while (iVar3 != 0);
                }
                break;
              case 0x80:
                iVar3 = a3 * 3;
                if (iVar3 != 0) {
                  do {
                    *puVar15 = (uint1)(((uint4)*puVar15 + (uint4)*puVar13 * 2) / 3);
                    puVar15 = puVar15 + 1;
                    puVar13 = puVar13 + 1;
                    iVar3 = iVar3 + -1;
                  } while (iVar3 != 0);
                }
                break;
              case 0xc0:
                uVar10 = a3 * 3;
                puVar14 = puVar13 + uVar10;
                puVar12 = puVar15;
                for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                  *(xunknown4 *)puVar12 = *(xunknown4 *)puVar13;
                  puVar13 = puVar13 + 4;
                  puVar12 = puVar12 + 4;
                }
                puVar15 = puVar15 + uVar10;
                puVar17 = puVar13;
                for (uVar10 = uVar10 & 3; puVar13 = puVar14, uVar10 != 0; uVar10 = uVar10 - 1) {
                  *puVar12 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar12 = puVar12 + 1;
                }
              }
              uStack_38 = uStack_38 + a3;
              uVar10 = (uint4)*(uint2 *)((int4)piVar1 + 10);
              if (uVar10 <= uStack_38) {
                uStack_38 = uStack_38 % uVar10;
                puVar15 = puVar15 + (uVar10 * -3 - iVar4);
              }
            } while (puVar13 < (uint1 *)(this[2] + piVar1[3] + iVar7));
          }
          break;
        case 4:
          uStack_3c = 0;
          if (puVar13 < (uint1 *)(this[2] + piVar1[3] + iVar7)) {
            do {
              uVar2 = *puVar13;
              puVar12 = puVar13 + 1;
              a3 = uVar2 & 0xffffff7f;
              if ((uVar2 & 0x7f) == 0) {
                a3 = 0x80;
              }
              if ((uVar2 & 0x80) == 0) {
                if (a3 != 0) {
                  iVar3 = a3;
                  do {
                    uVar2 = *puVar12;
                    puVar12 = puVar12 + 1;
                    if (uVar2 != 0xfd) {
                      iVar6 = (uint4)uVar2 * 4;
                      *puVar15 = *(uint1 *)(iVar6 + A(0x662cd8));
                      puVar15[1] = *(uint1 *)(iVar6 + A(0x662cd9));
                      puVar15[2] = *(uint1 *)(iVar6 + A(0x662cda));
                    }
                    puVar15 = puVar15 + 3;
                    iVar3 = iVar3 + -1;
                  } while (iVar3 != 0);
                }
              }
              else {
                uVar2 = *puVar12;
                puVar12 = puVar13 + 2;
                if (uVar2 == 0xfd) {
                  puVar15 = puVar15 + a3 * 3;
                }
                else {
                  iVar3 = (uint4)uVar2 * 4;
                  if (a3 != 0) {
                    iVar6 = a3;
                    do {
                      *puVar15 = *(uint1 *)(iVar3 + A(0x662cd8));
                      puVar15[1] = *(uint1 *)(iVar3 + A(0x662cd9));
                      puVar15[2] = *(uint1 *)(iVar3 + A(0x662cda));
                      puVar15 = puVar15 + 3;
                      iVar6 = iVar6 + -1;
                    } while (iVar6 != 0);
                  }
                }
              }
              uVar10 = (uint4)*(uint2 *)((int4)piVar1 + 10);
              uStack_3c = uStack_3c + a3;
              if (uVar10 <= uStack_3c) {
                uStack_3c = uStack_3c % uVar10;
                puVar15 = puVar15 + (uVar10 * -3 - iVar4);
              }
              puVar13 = puVar12;
            } while (puVar12 < (uint1 *)(this[2] + piVar1[3] + iVar7));
            iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
            return CONCAT31((unkint3)((uint4)iVar3 >> 8),1);
          }
        }
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
        return CONCAT31((unkint3)((uint4)iVar3 >> 8),1);
      }
    }
  }
  return (uint4)piVar5 & 0xffffff00;
}
#undef uStack_3c
#undef uStack_38
#undef axStack_30
#undef axStack_28
#undef axStack_20
#undef axStack_10
