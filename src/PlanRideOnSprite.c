#include "petz.h"

/* 5162e0 */
void __thiscall PlanRideOnSprite__dtor(int4 *this);
void __thiscall PlanRideOnSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beec8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5162f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanRideOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanRideOnSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanRideOnSprite__Clone(int4 *this)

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
  iVar1 = PlanRideOnSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 565840 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511ac (*(char **)A(0x6511ac))
int4 __thiscall PlanRideOnSprite__ctor_565840(int4 *this);
int4 __thiscall PlanRideOnSprite__ctor_565840(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511ac,0x44454620);
  *this = A(0x5beec8);
  return (int4)this;
}
#undef pcRam006511ac

/* 565860 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanRideOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanRideOnSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beec8);
  return (int4)this;
}

/* 565880 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanRideOnSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanRideOnSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  bool bVar8;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    a2[0x16] = 0;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf61] = 3;
    piVar3[0xf5e] = -1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 1:
    if (piVar3[0xf63] != -1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x324))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    if (iVar5 < 5) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
    break;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6f4))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 7:
    iVar4 = a2[0x16];
    a2[0x16] = iVar4 + 1;
    if ((iVar4 + 1 < 2) ||
       (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x31 < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0));
      return;
    }
  case 2:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
    return;
  case 8:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar1 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar3;
    bVar8 = false;
    bVar2 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar6),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (iVar4 == a2[1]) {
    uVar7 = a2[0xe] & 0x80000003;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar7 != 1) ||
       ((bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2 &&
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x33c))))((int4)(piVar3),(int4)((int4 *)a2[5])), iVar4 == 0)))) {
      uVar7 = a2[0xe] & 0x80000003;
      if ((int4)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
      if (uVar7 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
        return;
      }
      if (uVar7 != 3) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  }
  return;
}
