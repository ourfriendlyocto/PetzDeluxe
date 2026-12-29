#include "petz.h"

/* 5166d0 */
void __thiscall PlanSinkDrink__dtor(int4 *this);
void __thiscall PlanSinkDrink__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bef38);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5166e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSinkDrink__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSinkDrink__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSinkDrink__Clone(int4 *this)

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
  iVar1 = PlanSinkDrink__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 567ab0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511c8 (*(char **)A(0x6511c8))
int4 __thiscall PlanSinkDrink__ctor_567ab0(int4 *this);
int4 __thiscall PlanSinkDrink__ctor_567ab0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511c8,0x44454620);
  *this = A(0x5bef38);
  return (int4)this;
}
#undef pcRam006511c8

/* 567ad0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSinkDrink__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSinkDrink__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bef38);
  return (int4)this;
}

/* 567af0 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanSinkDrink__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanSinkDrink__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  bool bVar7;
  bool bVar8;
  int4 *piVar9;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x744))))((int4)(piVar1));
    Fudger__SetFudgerNow(piVar1 + 0x832,100);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xe8))))((int4)(piVar1),(int4)(0x19));
    piVar1[0xf2c] = iVar2;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    piVar1[0xf20] = iVar2;
    *(xunknown1 *)((int4)piVar1 + 0x3d7d) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x654))))((int4)(piVar1),(int4)((int4 *)a2[5]),(int4)(-1));
  default:
    goto code_r0x00567ba8;
  case 4:
    piVar9 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar2 = *piVar1;
    iVar6 = 0x660;
    break;
  case 8:
    piVar9 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar2 = *piVar1;
    iVar6 = 0x149;
    break;
  case 0xc:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar9 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar1;
    bVar8 = false;
    bVar7 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar1),(int4)(piVar9),(int4)(piVar5),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x6d4))))((int4)(piVar1),(int4)(iVar6),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar5),(int4)(piVar9));
code_r0x00567ba8:
  if (iVar4 == a2[1]) {
    uVar3 = a2[0xe] & 0x80000003;
    if ((int4)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    if (uVar3 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
      return;
    }
    if (uVar3 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
    }
  }
  return;
}
