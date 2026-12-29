#include "petz.h"

/* 439370 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_439370(int4 *this, int4 a1);
int4 __thiscall sub_439370(int4 *this, int4 a1)

{
  *this = A(0x5a8a84);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4396c0 */
extern void __thiscall Petz5Filmstrip__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4396c0(int4 *this, int4 a1);
int4 __thiscall sub_4396c0(int4 *this, int4 a1)

{
  this = this + -2;
  Petz5Filmstrip__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 439310 */
int4 __thiscall sub_439310(int4 *this);
int4 __thiscall sub_439310(int4 *this)

{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  return (int4)this;
}

/* 439320 */
int4 __thiscall sub_439320(int4 *this, int4 a1);
int4 __thiscall sub_439320(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = this[1];
  iVar2 = this[3];
  *(int4 *)a1 = (this[2] + *this) / 2;
  *(int4 *)(a1 + 4) = (iVar2 + iVar1) / 2;
  return a1;
}

/* 4396d0 */
int4 __thiscall sub_4396d0(int4 *this);
int4 __thiscall sub_4396d0(int4 *this)

{
  this[9] = 0;
  this[5] = 0;
  this[4] = 0;
  this[7] = 0;
  this[6] = 0;
  *(xunknown1 *)(this + 8) = 0;
  *(xunknown1 *)((int4)this + 0x21) = 0;
  this[3] = 0;
  return (int4)this;
}

/* 4396f0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4396f0(int4 *this);
int4 __thiscall sub_4396f0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  
  this[9] = 0;
  this[5] = 0;
  this[4] = 0;
  this[7] = 0;
  this[6] = 0;
  *(xunknown1 *)(this + 8) = 0;
  *(xunknown1 *)((int4)this + 0x21) = 0;
  iVar1 = 0;
  if ((void *)this[3] != (void *)0x0) {
    PetzDelete((void *)this[3]);
    iVar1 = extraout_EAX;
  }
  this[3] = 0;
  return iVar1;
}

/* 439730 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_439730(int4 *this, int4 a1);
#define puStack_1c (*(uint1 **)(_stk+0))
#define puStack_18 (*(uint1 **)(_stk+4))
#define uStack_14 (*(uint4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+16))
int4 __thiscall sub_439730(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[28] __attribute__((aligned(4)));

  uint1 uVar1;
  uint1 uVar2;
  uint1 uVar3;
  xunknown2 xVar4;
  xunknown4 in_EAX=_rEAX;
  uint1 *puVar5;
  uint1 *puVar6;
  xunknown4 extraout_EAX=0;
  int4 iVar7;
  uint4 uVar8;
  uint4 uVar9;
  int4 iVar10;
  uint4 uVar11;
  uint4 uVar12;
  uint1 *puVar13;




  
  if (this[3] != 0) {
    this[9] = this[2];
    if (this[2] == 0x20) {
      *(xunknown1 *)((int4)this + 0x21) = 1;
      return 1;
    }
    puVar5 = (uint1 *)sub_463ff0((*this * this[1] & 0x7ffffffU) << 2);
    uVar8 = this[1];
    iVar7 = this[2];
    puStack_18 = (uint1 *)this[3];
    uVar9 = uVar8 * iVar7 >> 3;
    iVar10 = (uVar8 & 0x7ffffff) * 4;
    switch((int4)(iVar7)) {
    case 8:
      if (a1 == 0) {
        return iVar7 - 8U & 0xffffff00;
      }
      uVar11 = 0;
      puStack_1c = puVar5;
      if (*this != 0) {
        do {
          uVar12 = 0;
          puVar6 = puStack_1c;
          puVar13 = puStack_18;
          if (uVar8 != 0) {
            do {
              *puVar6 = *(uint1 *)(a1 + (uint4)*puVar13 * 4);
              puVar6[1] = *(uint1 *)(a1 + 1 + (uint4)*puVar13 * 4);
              puVar6[2] = *(uint1 *)(a1 + 2 + (uint4)*puVar13 * 4);
              puVar6[3] = -(*puVar13 != 0xfd);
              uVar8 = this[1];
              puVar6 = puVar6 + 4;
              puVar13 = puVar13 + 1;
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar8);
          }
          puStack_18 = puStack_18 + uVar9;
          puStack_1c = puStack_1c + iVar10;
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint4)*this);
      }
      break;
    case 0x10:
      uStack_14 = 0;
      puStack_1c = puVar5;
      if (*this != 0) {
        do {
          uVar11 = 0;
          puVar6 = puStack_1c;
          puVar13 = puStack_18;
          if (uVar8 != 0) {
            do {
              xVar4 = *(xunknown2 *)puVar13;
              iVar7 = CONCAT22((int2)(uVar8 >> 0x10),xVar4);
              puVar13 = puVar13 + 2;
              *puVar6 = (char)xVar4 << 3;
              puVar6[1] = (uint1)(iVar7 >> 2) & 0xf8;
              puVar6[2] = (uint1)(iVar7 >> 7) & 0xf8;
              puVar6[3] = 0xff;
              uVar8 = this[1];
              puVar6 = puVar6 + 4;
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar8);
          }
          puStack_18 = puStack_18 + uVar9;
          puStack_1c = puStack_1c + iVar10;
          uStack_14 = uStack_14 + 1;
        } while (uStack_14 < (uint4)*this);
      }
      break;
    case 0x18:
      if (a1 != 0) {
        xStack_c = *(xunknown4 *)(a1 + 0x3f4);
      }
      uStack_14 = 0;
      puStack_1c = puVar5;
      if (*this != 0) {
        do {
          uVar11 = 0;
          puVar6 = puStack_1c;
          puVar13 = puStack_18;
          if (uVar8 != 0) {
            do {
              uVar1 = *puVar13;
              *puVar6 = uVar1;
              uVar2 = puVar13[1];
              puVar6[1] = uVar2;
              uVar3 = puVar13[2];
              puVar6[2] = uVar3;
              puVar13 = puVar13 + 3;
              if (((((a1 == 0) || ((uint1)xStack_c != uVar1)) || ((*(uint1*)((char*)&xStack_c+2)) != uVar3)) ||
                  ((*(uint1*)((char*)&xStack_c+1)) != uVar2)) && (((uVar1 != 0 || (uVar2 != 0)) || (uVar3 != 0)))) {
                puVar6[3] = 0xff;
              }
              else {
                puVar6[3] = 0;
              }
              uVar8 = this[1];
              puVar6 = puVar6 + 4;
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar8);
          }
          puStack_18 = puStack_18 + uVar9;
          puStack_1c = puStack_1c + iVar10;
          uStack_14 = uStack_14 + 1;
        } while (uStack_14 < (uint4)*this);
      }
    }
    PetzDelete((void *)this[3]);
    this[3] = (int4)puVar5;
    this[2] = 0x20;
    in_EAX = extraout_EAX;
  }
  return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
}
#undef puStack_1c
#undef puStack_18
#undef uStack_14
#undef xStack_c

/* 439a00 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_439a00(int4 *this, int4 a1);
#define puStack_10 (*(uint1 **)(_stk+0))
int4 __thiscall sub_439a00(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[16] __attribute__((aligned(4)));

  uint1 *puVar1;
  uint1 uVar2;
  xunknown2 xVar3;
  uint1 *in_EAX=(void*)_rEAX;
  uint4 uVar4;
  int4 iVar5;
  uint1 *puVar6;
  uint4 uVar7;
  uint1 *puVar8;
  uint1 *puVar9;
  uint4 uVar10;
  uint4 uVar11;
  uint4 uVar12;

  
  iVar5 = a1;
  uVar12 = 0;
  if (this[3] != 0) {
    this[9] = this[2];
    in_EAX = (uint1 *)sub_463ff0((uint4)(this[1] * *this * 0x18) >> 3);
    uVar4 = this[1];
    puVar9 = (uint1 *)this[3];
    uVar10 = uVar4 * 0x18 >> 3;
    uVar7 = uVar4 * this[2] >> 3;
    switch(this[2]) {
    case 8:
      if (a1 == 0) {
        return uVar4 & 0xffffff00;
      }
      a1 = 0;
      puStack_10 = in_EAX;
      if (*this != 0) {
        do {
          uVar12 = 0;
          puVar6 = puStack_10;
          puVar8 = puVar9;
          if (uVar4 != 0) {
            do {
              *puVar6 = *(uint1 *)(iVar5 + (uint4)*puVar8 * 4);
              puVar6[1] = *(uint1 *)(iVar5 + 1 + (uint4)*puVar8 * 4);
              uVar2 = *puVar8;
              puVar8 = puVar8 + 1;
              uVar12 = uVar12 + 1;
              puVar6[2] = *(uint1 *)(iVar5 + 2 + (uint4)uVar2 * 4);
              uVar4 = this[1];
              puVar6 = puVar6 + 3;
            } while (uVar12 < uVar4);
          }
          puStack_10 = puStack_10 + uVar10;
          puVar9 = puVar9 + uVar7;
          a1 = a1 + 1;
        } while ((uint4)a1 < (uint4)*this);
      }
      break;
    case 0x10:
      a1 = 0;
      puStack_10 = in_EAX;
      if (*this != 0) {
        do {
          uVar12 = 0;
          puVar6 = puStack_10;
          puVar8 = puVar9;
          if (uVar4 != 0) {
            do {
              xVar3 = *(xunknown2 *)puVar8;
              iVar5 = CONCAT22((int2)(uVar4 >> 0x10),xVar3);
              puVar8 = puVar8 + 2;
              *puVar6 = (char)xVar3 << 3;
              puVar6[1] = (uint1)(iVar5 >> 2) & 0xf8;
              puVar6[2] = (uint1)(iVar5 >> 7) & 0xf8;
              uVar4 = this[1];
              puVar6 = puVar6 + 3;
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar4);
          }
          puStack_10 = puStack_10 + uVar10;
          puVar9 = puVar9 + uVar7;
          a1 = a1 + 1;
        } while ((uint4)a1 < (uint4)*this);
      }
      break;
    case 0x18:
      iVar5 = *this;
      puVar6 = in_EAX;
      for (uVar12 = iVar5 * uVar7 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(xunknown4 *)puVar6 = *(xunknown4 *)puVar9;
        puVar9 = puVar9 + 4;
        puVar6 = puVar6 + 4;
      }
      for (uVar12 = iVar5 * uVar7 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *puVar6 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar6 = puVar6 + 1;
      }
      break;
    case 0x20:
      puStack_10 = in_EAX;
      if (*this != 0) {
        do {
          uVar11 = 0;
          puVar6 = puStack_10;
          puVar8 = puVar9;
          if (uVar4 != 0) {
            do {
              *puVar6 = *puVar8;
              puVar6[1] = puVar8[1];
              puVar1 = puVar8 + 2;
              puVar8 = puVar8 + 4;
              puVar6[2] = *puVar1;
              uVar4 = this[1];
              puVar6 = puVar6 + 3;
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar4);
          }
          puVar9 = puVar9 + uVar7;
          puStack_10 = puStack_10 + uVar10;
          uVar12 = uVar12 + 1;
        } while (uVar12 < (uint4)*this);
      }
    }
    PetzDelete((void *)this[3]);
    this[3] = (int4)in_EAX;
    this[2] = 0x18;
  }
  return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
}
#undef puStack_10

/* 439c30 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_439a00(int4 *this, int4 a1);
extern int4 __thiscall sub_439de0(int4 *this);
extern int4 __thiscall sub_439730(int4 *this, int4 a1);
extern uint2 __cdecl PaletteSize(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_439c30(int4 *this, int4 a1, int4 a2, int4 a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define uStack_8 (*(uint4 *)(_stk+8))
#define pxStack_4 (*(xunknown4 **)(_stk+12))
int4 __thiscall sub_439c30(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  uint2 uVar3;
  uint4 extraout_EAX=0;
  int4 iVar4;
  unkbyte3 Var5;
  uint4 uVar6;
  uint4 uVar7;
  uint4 uVar8;
  xunknown4 *pxVar9;
  xunknown4 *pxVar10;




  
  this[9] = 0;
  this[5] = 0;
  this[4] = 0;
  this[7] = 0;
  this[6] = 0;
  *(xunknown1 *)(this + 8) = 0;
  *(xunknown1 *)((int4)this + 0x21) = 0;
  uVar7 = 0;
  if ((void *)this[3] != (void *)0x0) {
    PetzDelete((void *)this[3]);
    uVar7 = extraout_EAX;
  }
  this[3] = 0;
  if (a1 == 0) {
    return uVar7 & 0xffffff00;
  }
  this[1] = *(int4 *)(a1 + 0x12);
  uVar7 = (int4)*(uint4 *)(a1 + 0x16) >> 0x1f;
  *this = (*(uint4 *)(a1 + 0x16) ^ uVar7) - uVar7;
  bVar2 = 0 < *(int4 *)(a1 + 0x16);
  uVar3 = *(uint2 *)(a1 + 0x1c);
  this[2] = (uint4)uVar3;
  uVar7 = (uint4)uVar3 * this[1];
  uVar8 = uVar7 >> 3;
  if ((uVar8 & 3) != 0) {
    uVar8 = uVar8 + (4 - (uVar8 & 3));
  }
  iVar4 = sub_463ff0(uVar7 * *this >> 3);
  this[3] = iVar4;
  switch(this[2]) {
  case 8:
    uVar3 = PaletteSize((void *)(a1 + 0xe));
    pxStack_4 = (xunknown4 *)(uVar3 + 0x36 + a1);
    iStack_c = a1 + 0x36;
    break;
  default:
    pxStack_4 = (xunknown4 *)a3;
    break;
  case 0x10:
  case 0x18:
  case 0x20:
    pxStack_4 = (xunknown4 *)(a1 + 0x36);
    iStack_c = A(0x662cd8);
  }
  iVar4 = this[2];
  iVar1 = this[1];
  uVar7 = (uint4)(iVar4 * iVar1) >> 3;
  uStack_8 = 0;
  if (*this != 0) {
    iStack_10 = 0;
    do {
      pxVar9 = pxStack_4;
      pxVar10 = (xunknown4 *)(this[3] + iStack_10);
      for (uVar6 = (uint4)(iVar4 * iVar1) >> 5; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pxVar10 = *pxVar9;
        pxVar9 = pxVar9 + 1;
        pxVar10 = pxVar10 + 1;
      }
      for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(xunknown1 *)pxVar10 = *(xunknown1 *)pxVar9;
        pxVar9 = (xunknown4 *)((int4)pxVar9 + 1);
        pxVar10 = (xunknown4 *)((int4)pxVar10 + 1);
      }
      uStack_8 = uStack_8 + 1;
      pxStack_4 = (xunknown4 *)((int4)pxStack_4 + uVar8);
      iStack_10 = iStack_10 + uVar7;
    } while (uStack_8 < (uint4)*this);
  }
  if ((char)a3 == '\0') {
    iVar4 = sub_439730(this,iStack_c);
  }
  else {
    iVar4 = sub_439a00(this,iStack_c);
  }
  Var5 = (unkbyte3)((uint4)iVar4 >> 8);
  iVar4 = CONCAT31(Var5,bVar2);
  if (bVar2) {
    iVar4 = CONCAT31(Var5,(char)a2);
    if ((char)a2 == '\0') {
      iVar4 = sub_439de0(this);
    }
  }
  *(xunknown1 *)(this + 8) = 1;
  return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
}
#undef iStack_10
#undef iStack_c
#undef uStack_8
#undef pxStack_4

/* 439de0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_439de0(int4 *this);
#define uStack_8 (*(uint4 *)(_stk+0))
int4 __thiscall sub_439de0(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 *a1;
  xunknown4 *pxVar1;
  int4 extraout_EAX=0;
  uint4 uVar2;
  xunknown4 *pxVar3;
  uint4 uVar4;
  uint4 a1_00;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;

  
  uVar4 = this[2] * this[1];
  a1_00 = uVar4 >> 3;
  a1 = (xunknown4 *)sub_463ff0(a1_00);
  pxVar1 = (xunknown4 *)this[3];
  uStack_8 = 0;
  pxVar3 = (xunknown4 *)((*this - 1U) * a1_00 + (int4)pxVar1);
  if ((*this & 0xfffffffeU) != 0) {
    do {
      pxVar5 = pxVar1;
      pxVar6 = a1;
      for (uVar2 = uVar4 >> 5; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      for (uVar2 = a1_00 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(xunknown1 *)pxVar6 = *(xunknown1 *)pxVar5;
        pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
        pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
      }
      pxVar5 = pxVar3;
      pxVar6 = pxVar1;
      for (uVar2 = uVar4 >> 5; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      for (uVar2 = a1_00 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(xunknown1 *)pxVar6 = *(xunknown1 *)pxVar5;
        pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
        pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
      }
      pxVar5 = a1;
      pxVar6 = pxVar3;
      for (uVar2 = uVar4 >> 5; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      for (uVar2 = a1_00 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(xunknown1 *)pxVar6 = *(xunknown1 *)pxVar5;
        pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
        pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
      }
      uStack_8 = uStack_8 + 1;
      pxVar1 = (xunknown4 *)((int4)pxVar1 + a1_00);
      pxVar3 = (xunknown4 *)((int4)pxVar3 - a1_00);
    } while (uStack_8 < (uint4)*this >> 1);
  }
  PetzDelete(a1);
  return extraout_EAX;
}
#undef uStack_8

/* 439e90 */
int4 __thiscall sub_439e90(int4 *this, int4 a1, int4 a2, int4 a3);
#define uStack_34 (*(uint4 *)(_stk+0))
#define aiStack_24 (*(int4 (*) [2])(_stk+16))
#define xStack_1c (*(xunknown4 *)(_stk+24))
#define axStack_18 (*(xunknown1 (*) [8])(_stk+28))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+36))
int4 __thiscall sub_439e90(int4 *this, int4 a1, int4 a2, int4 a3)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[52] __attribute__((aligned(4)));

  uint1 uVar1;
  xunknown4 xVar2;
  xunknown4 in_EAX=_rEAX;
  uint1 *puVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  int4 iVar9;
  uint1 *puVar10;
  uint1 *puVar11;
  uint1 *puVar12;
  uint4 uVar13;
  uint1 *puVar14;
  bool bVar15;





  
  uVar8 = CONCAT31((unkint3)((uint4)in_EAX >> 8),(char)this[8]);
  if ((char)this[8] != '\0') {
    puVar11 = (uint1 *)this[3];
    uVar13 = 0;
    xStack_1c = (uint4)(this[1] * this[2]) >> 3;
    uStack_34 = 0;
    puVar3 = (uint1 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)((int4 *)a1));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1 + 0x10))))((int4)((int4 *)a1));
    iVar7 = this[1];
    bVar15 = a2 == 0;
    if (!bVar15) {
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 0x14))))((int4)((int4 *)a1),(int4)((int4)aiStack_24));
      uStack_34 = *piVar5 + *(int4 *)a2;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 0xc))))((int4)((int4 *)a1),(int4)((int4)axStack_10));
      iVar7 = *(int4 *)a1;
      aiStack_24[0] = iVar6;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x14))))((int4)((int4 *)a1),(int4)((int4)axStack_18));
      uVar13 = (((*(int4 *)(iVar6 + 0xc) - *(int4 *)(aiStack_24[0] + 4)) - *(int4 *)(a2 + 4)) -
               *(int4 *)(iVar7 + 4)) - 1;
      iVar7 = *(int4 *)(a2 + 8) - *(int4 *)a2;
    }
    if (a3 != 0) {
      uStack_34 = uStack_34 - *(int4 *)a3;
      uVar13 = uVar13 + *(int4 *)(a3 + 4);
    }
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 0xc))))((int4)((int4 *)a1),(int4)((int4)axStack_10));
    uVar8 = uStack_34;
    if ((uStack_34 < (uint4)(piVar5[2] - *piVar5)) &&
       (uVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 0xc))))((int4)((int4 *)a1),(int4)((int4)axStack_10)),
       uVar13 < (uint4)(*(int4 *)(uVar8 + 0xc) - *(int4 *)(uVar8 + 4)))) {
      iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1 + 0x1c))))((int4)((int4 *)a1));
      iVar6 = this[2];
      puVar10 = puVar3 + iVar4 * uVar13 + (iVar9 * uStack_34 >> 3);
      if (iVar6 == 8) {
        a2 = 0;
        if (*this != 0) {
          do {
            if (iVar7 != 0) {
              iVar6 = iVar7;
              do {
                uVar1 = *puVar11;
                puVar11 = puVar11 + 1;
                if (uVar1 != 0xfa) {
                  xVar2 = *(xunknown4 *)((uint4)uVar1 * 4 + A(0x662cd8));
                  *puVar10 = (uint1)xVar2;
                  puVar10[1] = (uint1)((uint4)xVar2 >> 8);
                  xStack_1c = xVar2;
                  (*(uint1*)((char*)&xStack_1c+2)) = (uint1)((uint4)xVar2 >> 0x10);
                  puVar10[2] = (*(uint1*)((char*)&xStack_1c+2));
                }
                puVar10 = puVar10 + 3;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            if (bVar15) {
              iVar6 = iVar4 + iVar7 * -3;
            }
            else {
              iVar6 = iVar7 * 3 - iVar4;
            }
            puVar10 = puVar10 + iVar6;
          } while ((puVar3 <= puVar10) && (a2 = a2 + 1, (uint4)a2 < (uint4)*this));
        }
      }
      else if (iVar6 == 0x18) {
        a2 = 0;
        if (*this != 0) {
          while( true ) {
            iVar6 = this[2];
            puVar12 = puVar11;
            puVar14 = puVar10;
            for (uVar8 = (uint4)(iVar7 * iVar6) >> 5; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(xunknown4 *)puVar14 = *(xunknown4 *)puVar12;
              puVar12 = puVar12 + 4;
              puVar14 = puVar14 + 4;
            }
            for (uVar8 = (uint4)(iVar7 * iVar6) >> 3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar14 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar14 = puVar14 + 1;
            }
            iVar6 = iVar4;
            if (!bVar15) {
              iVar6 = -iVar4;
            }
            puVar10 = puVar10 + iVar6;
            puVar11 = puVar11 + xStack_1c;
            if (puVar10 < puVar3) break;
            a2 = a2 + 1;
            if ((uint4)*this <= (uint4)a2) {
              return CONCAT31((unkint3)((uint4)puVar10 >> 8),1);
            }
          }
        }
      }
      else if (iVar6 == 0x20) {
        a2 = 0;
        iVar6 = 0x20;
        if (*this != 0) {
          while( true ) {
            uVar8 = 0;
            if ((iVar6 * iVar7 & 0xfffffff8U) != 0) {
              do {
                *puVar10 = *puVar11;
                puVar10[1] = puVar11[1];
                puVar12 = puVar11 + 2;
                puVar11 = puVar11 + 4;
                puVar10[2] = *puVar12;
                iVar6 = this[2];
                puVar10 = puVar10 + 3;
                uVar8 = uVar8 + 1;
              } while (uVar8 < (uint4)(iVar6 * iVar7) >> 3);
            }
            if (bVar15) {
              iVar9 = iVar4 + iVar7 * -3;
            }
            else {
              iVar9 = iVar7 * 3 - iVar4;
            }
            puVar10 = puVar10 + iVar9;
            if (puVar10 < puVar3) break;
            a2 = a2 + 1;
            if ((uint4)*this <= (uint4)a2) {
              return CONCAT31((unkint3)((uint4)puVar10 >> 8),1);
            }
          }
        }
      }
      return CONCAT31((unkint3)((uint4)puVar10 >> 8),1);
    }
  }
  return uVar8 & 0xffffff00;
}
#undef uStack_34
#undef aiStack_24
#undef xStack_1c
#undef axStack_18
#undef axStack_10
