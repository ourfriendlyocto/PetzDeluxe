#include "petz.h"

/* 516d90 */
void __thiscall PlanSSIdle__dtor(int4 *this);
void __thiscall PlanSSIdle__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beff8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516da0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSSIdle__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSSIdle__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSSIdle__Clone(int4 *this)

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
  iVar1 = PlanSSIdle__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56a9a0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511f8 (*(char **)A(0x6511f8))
int4 __thiscall PlanSSIdle__ctor_56a9a0(int4 *this);
int4 __thiscall PlanSSIdle__ctor_56a9a0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511f8,0x44454620);
  *this = A(0x5beff8);
  return (int4)this;
}
#undef pcRam006511f8

/* 56a9c0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSSIdle__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSSIdle__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beff8);
  return (int4)this;
}

/* 56a9e0 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PlanSSIdle__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanSSIdle__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  int4 iVar9;
  int4 iVar10;
  int4 *piVar11;
  bool bVar12;
  int4 *piVar13;
  bool bVar14;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar10 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    *(xunknown1 *)((int4)piVar3 + 0x3d72) = 1;
    iVar4 = Get_ShlGlobals();
    iVar5 = Get_ShlGlobals();
    iVar9 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar9 + 0x2b4);
    iVar9 = *(int4 *)(iVar9 + 0x2ac);
    iVar6 = Get_ShlGlobals();
    iVar1 = *piVar3;
    iVar7 = rand2(-100,100);
    iVar5 = iVar7 + (*(int4 *)(iVar4 + 0x2b8) - *(int4 *)(iVar4 + 0x2b0)) / 2 +
            *(int4 *)(iVar5 + 0x2b0);
    iVar4 = rand2(-200,200);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x6b4))))((int4)(piVar3),(int4)(iVar4 + (iVar2 - iVar9) / 2 + *(int4 *)(iVar6 + 0x2ac)),(int4)(iVar5));
    break;
  case 1:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3b0))))((int4)(piVar3));
    break;
  case 4:
    piVar13 = (int4 *)a2[9];
    piVar11 = (int4 *)a2[5];
    iVar2 = *piVar3;
    bVar14 = true;
    bVar12 = false;
    iVar9 = PickFrom2(0x1f9,0x1df);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x6e0))))((int4)(piVar3),(int4)(iVar9),(int4)(((int4)(bVar12)&0xff)!=0),(int4)(piVar11),(int4)(piVar13),(int4)(((int4)(bVar14)&0xff)!=0));
    break;
  case 8:
    iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar13 = *(int4 **)(iVar10 + 0x14);
    iVar10 = *piVar3;
    bVar14 = false;
    bVar12 = true;
    piVar11 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar10 + 0x8a8))))((int4)(piVar3),(int4)(piVar13),(int4)(piVar11),(int4)(((int4)(bVar12)&0xff)!=0),(int4)(((int4)(bVar14)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (iVar10 == a2[1]) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2));
      return;
    }
    if (uVar8 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
    }
  }
  return;
}
