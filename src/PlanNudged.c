#include "petz.h"

/* 515cb0 */
void __thiscall PlanNudged__dtor(int4 *this);
void __thiscall PlanNudged__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bee18);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515cc0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanNudged__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNudged__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanNudged__Clone(int4 *this)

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
  iVar1 = PlanNudged__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 561b80 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651180 (*(char **)A(0x651180))
int4 __thiscall PlanNudged__ctor_561b80(int4 *this);
int4 __thiscall PlanNudged__ctor_561b80(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651180,0x44454620);
  *this = A(0x5bee18);
  return (int4)this;
}
#undef pcRam00651180

/* 561ba0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNudged__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNudged__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bee18);
  return (int4)this;
}

/* 561bc0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanNudged__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanNudged__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  bool bVar8;
  bool bVar9;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    iVar5 = piVar2[0xcc4];
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(3));
    if (iVar5 != iVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xbc))))((int4)(piVar2));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    iVar5 = iVar5 - iVar3;
    if ((iVar5 < -0x1f) || (0x1f < iVar5)) {
      if ((iVar5 < -0x5f) || (-0x21 < iVar5)) {
        if ((iVar5 < 0x21) || (iVar3 = 0x1ef, 0x5f < iVar5)) {
          iVar3 = 0x1ed;
        }
      }
      else {
        iVar3 = 0x1ee;
      }
    }
    else {
      iVar3 = 0x1ec;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(iVar3),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[9]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(1));
    if (iVar5 == 0) {
      if (iVar6 != a2[1]) {
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c0))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    }
    break;
  case 2:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(1));
    if (iVar5 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c0))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1f0),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[9]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 8:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar1 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar2;
    bVar9 = false;
    bVar8 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar2),(int4)(piVar1),(int4)(piVar7),(int4)(((int4)(bVar8)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar6 == a2[1]) {
    uVar4 = a2[0xe] & 0x80000003;
    if ((int4)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if (uVar4 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      return;
    }
    if (uVar4 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return;
}
