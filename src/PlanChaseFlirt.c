#include "petz.h"

/* 5141b0 */
void __thiscall PlanChaseFlirt__dtor(int4 *this);
void __thiscall PlanChaseFlirt__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beb48);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5141c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanChaseFlirt__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanChaseFlirt__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanChaseFlirt__Clone(int4 *this)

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
  iVar1 = PlanChaseFlirt__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 556190 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510c4 (*(char **)A(0x6510c4))
int4 __thiscall PlanChaseFlirt__ctor_556190(int4 *this);
int4 __thiscall PlanChaseFlirt__ctor_556190(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510c4,0x44454620);
  *this = A(0x5beb48);
  return (int4)this;
}
#undef pcRam006510c4

/* 5561b0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanChaseFlirt__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanChaseFlirt__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beb48);
  return (int4)this;
}

/* 5561d0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_EmptySprite(void);
void __thiscall PlanChaseFlirt__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanChaseFlirt__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  bool bVar7;
  int4 *piVar8;
  bool bVar9;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x690))))((int4)(piVar1));
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c0))))((int4)(piVar1),(int4)((int4 *)a2[9]));
    piVar8 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar4 = *piVar1;
    iVar6 = 0x1d6;
    goto code_r0x0055624d;
  case 8:
    piVar8 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar4 = *piVar1;
    iVar6 = 0x1d7;
code_r0x0055624d:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x6e0))))((int4)(piVar1),(int4)(iVar6),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar5),(int4)(piVar8),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 9:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((*(int4 *)(iVar4 + 4) == 0x50) && (0xf < *(int4 *)(iVar4 + 0x78))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x84))))((int4)(piVar1),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)((int4)a2),(int4)(0xc));
      return;
    }
    break;
  case 10:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(8));
    return;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
    iVar4 = a2[9];
    piVar8 = piVar1 + 0xf76;
    if (iVar4 != piVar1[0xf79]) {
      if ((int4 *)piVar1[0xf77] != piVar8) {
        XDLink__Detach(piVar8);
      }
      piVar1[0xf79] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
    }
    piVar1[0xf5a] = 0x20;
    *(xunknown1 *)(piVar1 + 0xf5d) = 1;
    iVar4 = PickFrom3(0x1b,8,0x1f);
    piVar1[0xf60] = iVar4;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6b8))))((int4)(piVar1),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x8b8))))((int4)(piVar1),(int4)(0x5e));
    break;
  case 0x10:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c0))))((int4)(piVar1),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6e0))))((int4)(piVar1),(int4)(0x1fa),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    if (iVar3 != a2[1]) {
      return;
    }
    break;
  case 0x11:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((*(int4 *)(iVar4 + 4) == 0x50) && (0x1f < *(int4 *)(iVar4 + 0x78))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x84))))((int4)(piVar1),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)((int4)a2),(int4)(0xc));
      return;
    }
    break;
  case 0x12:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    piVar1 = (int4 *)piVar1[0xf54];
    if (*(int4 *)(iVar3 + 4) == 0x50) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)((int4)a2),(int4)(0x10));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)(a2),(int4)(0x14));
    return;
  case 0x14:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar8 = *(int4 **)(iVar3 + 0x14);
    iVar3 = *piVar1;
    bVar9 = false;
    bVar7 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar1),(int4)(piVar8),(int4)(piVar5),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  }
  if (iVar3 == a2[1]) {
    uVar2 = a2[0xe] & 0x80000003;
    if ((int4)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar2 != 1) ||
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50))),
       *(int4 *)(iVar3 + 0x44) == 0x4b)) {
      uVar2 = a2[0xe] & 0x80000003;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      if (uVar2 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
        return;
      }
      if (uVar2 != 3) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
  }
  return;
}
