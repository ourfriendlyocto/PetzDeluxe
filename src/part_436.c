#include "petz.h"

/* 4364b0 */
int4 __thiscall sub_4364b0(int4 *this, int4 a1, int4 a2);
#define axStack_10 (*(xunknown1 (*) [8])(_stk+0))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
int4 __thiscall sub_4364b0(int4 *this, int4 a1, int4 a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;



  
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[2] + 0xc))))((int4)(this + 2),(int4)((int4)axStack_10));
  iVar1 = piVar5[3];
  iVar2 = piVar5[1];
  iVar3 = piVar5[2];
  iVar4 = *piVar5;
  iVar10 = *(int4 *)a2;
  iVar11 = *(int4 *)(a2 + 4);
  iVar8 = *(int4 *)(a2 + 8);
  iStack_8 = iVar8;
  iVar9 = *(int4 *)(a2 + 0xc);
  iVar6 = (iVar8 - iVar10) * (iVar1 - iVar2);
  iStack_4 = iVar9;
  iVar7 = (iVar9 - iVar11) * (iVar3 - iVar4);
  if (iVar6 < iVar7) {
    iVar6 = iVar6 / (iVar3 - iVar4);
    iVar11 = (iVar9 + iVar11) / 2 - iVar6 / 2;
    iVar9 = iVar6 + iVar11;
  }
  else {
    iVar7 = iVar7 / (iVar1 - iVar2);
    iVar10 = (iVar8 + iVar10) / 2 - iVar7 / 2;
    iVar8 = iVar7 + iVar10;
  }
  *(int4 *)a1 = iVar10;
  *(int4 *)(a1 + 4) = iVar11;
  *(int4 *)(a1 + 8) = iVar8;
  *(int4 *)(a1 + 0xc) = iVar9;
  return a1;
}
#undef axStack_10
#undef iStack_8
#undef iStack_4

/* 436560 */
extern int4 __thiscall sub_43a830(int4 *this);
extern int4 __thiscall sub_43a180(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_4396f0(int4 *this);
int4 __thiscall sub_436560(int4 *this, int4 a1, int4 a2, int4 a3);
int4 __thiscall sub_436560(int4 *this, int4 a1, int4 a2, int4 a3)

{
  int4 *piVar1;
  int4 *this_00;
  int4 iVar2;
  uint4 uVar3;
  
  uVar3 = 0;
  piVar1 = (int4 *)this[0x52];
  if (piVar1 != (int4 *)0x0) {
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      if (piVar1[0x22] != 0) {
        do {
          this_00 = *(int4 **)(piVar1[0x21] + uVar3 * 4);
          if (this_00 != (int4 *)0x0) {
            sub_43a830(this_00);
            PetzDelete(this_00);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint4)piVar1[0x22]);
      }
      piVar1[0x22] = 0;
    }
    this[0x52] = 0;
  }
  sub_4396f0(this + 0x47);
  piVar1 = (int4 *)this[0x45];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0x45] = 0;
  }
  this[0x45] = 0;
  this[3] = 0;
  *(xunknown1 *)(this + 4) = 0;
  *(xunknown1 *)(this + 0x44) = 0;
  *(xunknown2 *)((int4)this + 0x112) = 0;
  *(xunknown1 *)(this + 0x46) = 0;
  iVar2 = sub_43a180(this + 0x47,a1,a2,a3);
  this[3] = 2;
  return iVar2;
}

/* 436ec0 */
extern int4 __thiscall sub_439e90(int4 *this, int4 a1, int4 a2, int4 a3);
int4 __thiscall sub_436ec0(int4 *this, int4 a1);
int4 __thiscall sub_436ec0(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  uint4 in_EAX=_rEAX;
  int4 iVar1;
  
  if (this[3] != 2) {
    return in_EAX & 0xffffff00;
  }
  if (a1 == 0) {
    return 0;
  }
  iVar1 = sub_439e90(this + 0x47,a1,0,0);
  return CONCAT31((unkint3)((uint4)iVar1 >> 8),1);
}
