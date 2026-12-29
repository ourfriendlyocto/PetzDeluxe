#include "petz.h"

/* 5172a0 */
void __thiscall PlanWatchClouds__dtor(int4 *this);
void __thiscall PlanWatchClouds__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf090);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5172b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanWatchClouds__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanWatchClouds__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanWatchClouds__Clone(int4 *this)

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
  iVar1 = PlanWatchClouds__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56d7a0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam0065123c (*(char **)A(0x65123c))
int4 __thiscall PlanWatchClouds__ctor_56d7a0(int4 *this);
int4 __thiscall PlanWatchClouds__ctor_56d7a0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam0065123c,0x44454620);
  *this = A(0x5bf090);
  return (int4)this;
}
#undef pcRam0065123c

/* 56d7c0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanWatchClouds__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanWatchClouds__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf090);
  return (int4)this;
}

/* 56d7e0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl rand2(int4 a1, int4 a2);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanWatchClouds__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanWatchClouds__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  bool bVar9;
  bool bVar10;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  iVar5 = a2[0xe];
  if (iVar5 == 0) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xb0))))((int4)(piRam0066a820),(int4)(6));
    piVar1 = *(int4 **)(iVar5 + 0x2c);
    if (piVar1 == (int4 *)0x0) {
      iVar5 = *(int4 *)(iVar5 + 4);
    }
    else {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(*(int4 *)(iVar5 + 0x30)));
    }
    if (iVar5 < 1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf58] = 100;
    piVar2[0xf59] = -100;
    iVar5 = Get_ShlGlobals();
    iVar6 = Get_ShlGlobals();
    iVar7 = rand2(-200,200);
    piVar1 = a2 + 0x1c;
    *piVar1 = iVar7 + (*(int4 *)(iVar5 + 0x2b4) - *(int4 *)(iVar5 + 0x2ac)) / 2 +
              *(int4 *)(iVar6 + 0x2ac);
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)piVar1));
    a2[0x1d] = iVar5 + 0x1e;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(*piVar1),(int4)(iVar5 + 0x1e));
  }
  else if (iVar5 == 4) {
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1a9),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
  }
  else if (iVar5 == 8) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar1 = *(int4 **)(iVar3 + 0x14);
    iVar3 = *piVar2;
    bVar10 = false;
    bVar9 = true;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar2),(int4)(piVar1),(int4)(piVar4),(int4)(((int4)(bVar9)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar3 == a2[1]) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      return;
    }
    if (uVar8 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return;
}
#undef piRam0066a820
