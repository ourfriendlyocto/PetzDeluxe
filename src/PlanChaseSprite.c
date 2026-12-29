#include "petz.h"

/* 514240 */
void __thiscall PlanChaseSprite__dtor(int4 *this);
void __thiscall PlanChaseSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beb38);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514250 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanChaseSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanChaseSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanChaseSprite__Clone(int4 *this)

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
  iVar1 = PlanChaseSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 556510 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510c8 (*(char **)A(0x6510c8))
int4 __thiscall PlanChaseSprite__ctor_556510(int4 *this);
int4 __thiscall PlanChaseSprite__ctor_556510(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510c8,0x44454620);
  *this = A(0x5beb38);
  return (int4)this;
}
#undef pcRam006510c8

/* 556530 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanChaseSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanChaseSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beb38);
  return (int4)this;
}

/* 556550 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanChaseSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanChaseSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  uint4 uVar8;
  bool bVar9;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((!bVar2) || (a2[10] != 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
code_r0x005565a1:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0));
    return;
  }
  switch(a2[0xe]) {
  case 0:
    piVar1 = (int4 *)a2[5];
    iVar5 = *piVar1;
    piVar7 = piVar3;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x790))))((int4)(piVar1),(int4)(0x22),(int4)(piVar4),(int4)(piVar7));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x1cf),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 1:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[5] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[5] + 0x3d50)));
    if (*(int4 *)(iVar5 + 4) == 0x51) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(4));
      return;
    }
    break;
  case 2:
    if (5 < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
    goto code_r0x005565a1;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf5a] = 0x20;
    *(xunknown1 *)((int4)piVar3 + 0x3d72) = 1;
    *(xunknown1 *)(piVar3 + 0xf5d) = 1;
    piVar3[0xf60] = 0x19;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(0x61));
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x1cf),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    if (iVar6 != a2[1]) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 9:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x314))))((int4)(piVar3),(int4)(a2[5]));
    if (iVar5 < a2[10]) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
    break;
  case 0xc:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar1 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar3;
    bVar9 = false;
    bVar2 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (iVar6 == a2[1]) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar8 != 1) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2)) {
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
  }
  return;
}
