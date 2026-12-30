#include "petz.h"

/* 43e770 */
extern int4 __thiscall XDrawPort__GetSize(int4 *this, int4 *ret);
int4 __thiscall sub_43e770(int4 *this, int4 a1);
#define afStack_8 (*(float4 (*) [2])(_stk+0))
int4 __thiscall sub_43e770(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[8] __attribute__((aligned(4)));

  uint1 uVar1;
  float4 fVar2;
  int4 in_EAX=_rEAX;
  uint1 *puVar3;
  int4 iVar4;
  uint4 uVar5;
  float4 *pfVar6;
  uint4 uVar7;
  int4 iVar8;
  int4 iVar9;

  
  iVar9 = -1;
  afStack_8[0] = 1.0;
  iVar8 = 0;
  pfVar6 = (float4 *)A(0x63e448);
  do {
    fVar2 = ABS(BCF4(a1) - *pfVar6);
    in_EAX = CONCAT22((int2)((uint4)in_EAX >> 0x10),
                      (uint2)(fVar2 < afStack_8[0]) << 8 |
                      (uint2)(NAN(fVar2) || NAN(afStack_8[0])) << 10 |
                      (uint2)(fVar2 == afStack_8[0]) << 0xe);
    if (fVar2 < afStack_8[0]) {
      afStack_8[0] = fVar2;
      iVar9 = iVar8;
    }
    pfVar6 = pfVar6 + 1;
    iVar8 = iVar8 + 1;
  } while (pfVar6 < (float4 *)A(0x63e46c));
  if (iVar9 == -1) {
    return in_EAX;
  }
  puVar3 = (uint1 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  iVar8 = XDrawPort__GetSize(this,(int4 *)afStack_8);
  iVar8 = *(int4 *)(iVar8 + 4);
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  uVar5 = iVar4 * iVar8;
  if(iVar9>0&&iVar9<8){ extern int4 __cdecl dlx_dim(uint1*,uint4,int4); dlx_dim(puVar3,uVar5,iVar9); iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this)); return CONCAT31((unkint3)((uint4)iVar9 >> 8),1); }   /* DELUXE: the same, several dots at once */
  switch((int4)(iVar9)) {
  case 0:
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      puVar3[0] = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3 = puVar3 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
    return CONCAT31((unkint3)((uint4)iVar9 >> 8),1);
  case 1:
    if (uVar5 != 0) {
      do {
        *puVar3 = *puVar3 >> 3;
        puVar3 = puVar3 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return CONCAT31((unkint3)((uint4)iVar9 >> 8),1);
    }
    break;
  case 2:
    if (uVar5 != 0) {
      do {
        *puVar3 = *puVar3 >> 2;
        puVar3 = puVar3 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return CONCAT31((unkint3)((uint4)iVar9 >> 8),1);
    }
    break;
  case 3:
    if (uVar5 != 0) {
      do {
        *puVar3 = (*puVar3 >> 3) + (*puVar3 >> 2);
        puVar3 = puVar3 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return CONCAT31((unkint3)((uint4)iVar9 >> 8),1);
    }
    break;
  case 4:
    if (uVar5 != 0) {
      do {
        *puVar3 = *puVar3 >> 1;
        puVar3 = puVar3 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return CONCAT31((unkint3)((uint4)iVar9 >> 8),1);
    }
    break;
  case 5:
    if (uVar5 != 0) {
      do {
        *puVar3 = (*puVar3 >> 3) + (*puVar3 >> 1);
        puVar3 = puVar3 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return CONCAT31((unkint3)((uint4)iVar9 >> 8),1);
    }
    break;
  case 6:
    if (uVar5 != 0) {
      do {
        *puVar3 = (*puVar3 >> 2) + (*puVar3 >> 1);
        puVar3 = puVar3 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return CONCAT31((unkint3)((uint4)iVar9 >> 8),1);
    }
    break;
  case 7:
    if (uVar5 != 0) {
      do {
        uVar1 = *puVar3;
        *puVar3 = (uVar1 >> 3) + (uVar1 >> 2) + (uVar1 >> 1);
        puVar3 = puVar3 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
  return CONCAT31((unkint3)((uint4)iVar9 >> 8),1);
}
#undef afStack_8
