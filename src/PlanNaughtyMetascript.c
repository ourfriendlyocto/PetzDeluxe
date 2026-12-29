#include "petz.h"

/* 515b00 */
void __thiscall PlanNaughtyMetascript__dtor(int4 *this);
void __thiscall PlanNaughtyMetascript__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bede8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515b10 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanNaughtyMetascript__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNaughtyMetascript__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanNaughtyMetascript__Clone(int4 *this)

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
  iVar1 = PlanNaughtyMetascript__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5711f0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006516c4 (*(char **)A(0x6516c4))
int4 __thiscall PlanNaughtyMetascript__ctor_5711f0(int4 *this);
int4 __thiscall PlanNaughtyMetascript__ctor_5711f0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006516c4,0x39);
  *this = A(0x5bede8);
  return (int4)this;
}
#undef pcRam006516c4

/* 571210 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNaughtyMetascript__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNaughtyMetascript__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bede8);
  return (int4)this;
}

/* 571230 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanNaughtyMetascript__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanNaughtyMetascript__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 iVar8;
  bool bVar9;
  bool bVar10;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    iVar7 = a2[10];
    a2[0xd] = 1;
    if (iVar7 == 0x23f) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
    if (iVar7 == 0x240) {
code_r0x00571294:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
    if (iVar7 == 0x241) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    }
    else {
      if (iVar7 != 0x242) goto code_r0x005713da;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    }
    iVar7 = -0x20;
    iVar8 = 0x20;
    if (a2[10] == 0x241) {
      iVar7 = 0x1e;
      iVar8 = 0x32;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    a2[0x14] = iVar3;
    if (iVar3 < iVar7) {
      a2[0x14] = iVar7;
    }
    else {
      if (iVar3 <= iVar8) goto code_r0x00571294;
      a2[0x14] = iVar8;
    }
  }
  iVar7 = a2[0xe];
  if (iVar7 == 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3b0))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x65c))))((int4)(piVar2),(int4)(a2[0x14]));
  }
  else if (iVar7 == 4) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(a2[10]),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
  }
  else if (iVar7 == 8) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar1 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar2;
    bVar10 = false;
    bVar9 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar2),(int4)(piVar1),(int4)(piVar5),(int4)(((int4)(bVar9)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar4 != a2[1]) {
    return;
  }
  uVar6 = a2[0xe] & 0x80000003;
  if ((int4)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
  }
  if (uVar6 == 2) {
    a2[0xd] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
    return;
  }
  if (uVar6 != 3) {
    return;
  }
code_r0x005713da:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
  return;
}
