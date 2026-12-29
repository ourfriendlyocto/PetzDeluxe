#include "petz.h"

/* 515f80 */
void __thiscall PlanPlayWithCapturedSprite__dtor(int4 *this);
void __thiscall PlanPlayWithCapturedSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bee68);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515f90 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanPlayWithCapturedSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPlayWithCapturedSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanPlayWithCapturedSprite__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = PlanPlayWithCapturedSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 564790 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPlayWithCapturedSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPlayWithCapturedSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bee68);
  return (int4)this;
}

/* 5647b0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanPlayWithCapturedSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanPlayWithCapturedSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  uint4 uVar8;
  bool bVar9;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    iVar7 = piVar3[0xcc4];
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(0x14));
    if (iVar7 == iVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
  }
  iVar7 = a2[0xe];
  if (iVar7 == 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x748))))((int4)(piVar3));
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(0x14));
    piVar3[0xf30] = iVar7;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6d0))))((int4)(piVar3),(int4)((int4 *)a2[5]),(int4)(0x5c),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
  }
  else if (iVar7 == 4) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(a2[10]),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
  }
  else if (iVar7 == 8) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar1 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar3;
    bVar9 = false;
    bVar2 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar6),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (iVar5 != a2[1]) {
    return;
  }
  uVar8 = a2[0xe] & 0x80000003;
  if ((int4)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar8 != 1) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x36c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), bVar2)) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
      return;
    }
    if (uVar8 != 3) {
      return;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  return;
}

/* 564770 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651194 (*(char **)A(0x651194))
int4 __thiscall PlanPlayWithCapturedSprite__ctor_564770(int4 *this);
int4 __thiscall PlanPlayWithCapturedSprite__ctor_564770(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651194,0x44454620);
  *this = A(0x5bee68);
  return (int4)this;
}
#undef pcRam00651194
