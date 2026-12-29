#include "petz.h"

/* 517330 */
void __thiscall PlanWrestlePet__dtor(int4 *this);
void __thiscall PlanWrestlePet__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf0a0);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 517340 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanWrestlePet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanWrestlePet__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanWrestlePet__Clone(int4 *this)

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
  iVar1 = PlanWrestlePet__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56d9b0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651240 (*(char **)A(0x651240))
int4 __thiscall PlanWrestlePet__ctor_56d9b0(int4 *this);
int4 __thiscall PlanWrestlePet__ctor_56d9b0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651240,0x44454620);
  *this = A(0x5bf0a0);
  return (int4)this;
}
#undef pcRam00651240

/* 56d9d0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanWrestlePet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanWrestlePet__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf0a0);
  return (int4)this;
}

/* 56d9f0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanWrestlePet__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanWrestlePet__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 *piVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *piVar8;
  uint4 uVar9;
  bool bVar10;
  
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar7 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    *(xunknown1 *)((int4)piVar4 + 0x4985) = 1;
    if (a2[10] == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)(a2),(int4)(0x28));
      return;
    }
  }
  switch(a2[0xe]) {
  case 0:
    iVar1 = piVar4[0xc0b];
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b4))))((int4)(piVar4),(int4)(0x10));
    if (iVar1 != iVar5) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
      return;
    }
    if (*(char *)((int4)piVar4 + 0x4985) == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
    a2[0x13] = 0;
    piVar2 = (int4 *)a2[9];
    iVar1 = *piVar2;
    piVar8 = piVar4;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x790))))((int4)(piVar2),(int4)(0x28),(int4)(piVar6),(int4)(piVar8));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x724))))((int4)(piVar4),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 4:
  case 0x2c:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
    piVar2 = *(int4 **)(iVar7 + 0x14);
    iVar7 = *piVar4;
    bVar10 = false;
    bVar3 = true;
    piVar8 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8a8))))((int4)(piVar4),(int4)(piVar2),(int4)(piVar8),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x54))))((int4)((int4 *)piVar4[0xf54]));
    return;
  case 0x28:
    if (*(char *)((int4)piVar4 + 0x4985) == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)(a2),(int4)(0x2c));
      return;
    }
    a2[0x13] = 0x28;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x724))))((int4)(piVar4),(int4)((int4 *)a2[9]),(int4)(((int4)(false)&0xff)!=0));
  }
  if (iVar7 == a2[1]) {
    uVar9 = a2[0xe] & 0x80000003;
    if ((int4)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar9 != 1) ||
       (((bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x358))))((int4)(piVar4),(int4)((int4 *)a2[9]))&0xff)!=0), !bVar3 &&
         (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x330))))((int4)(piVar4),(int4)((int4 *)a2[9]))&0xff)!=0), !bVar3)) &&
        (*(char *)(a2[9] + 0x3e0c) == '\0')))) {
      uVar9 = a2[0xe] & 0x80000003;
      if ((int4)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
      }
      if (uVar9 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x50))))((int4)((int4 *)piVar4[0xf54]),(int4)(a2));
        return;
      }
      if (uVar9 != 3) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
  }
  return;
}
