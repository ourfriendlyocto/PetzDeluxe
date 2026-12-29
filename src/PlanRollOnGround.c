#include "petz.h"

/* 516370 */
void __thiscall PlanRollOnGround__dtor(int4 *this);
void __thiscall PlanRollOnGround__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beed8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516380 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanRollOnGround__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanRollOnGround__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanRollOnGround__Clone(int4 *this)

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
  iVar1 = PlanRollOnGround__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 565a90 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511b0 (*(char **)A(0x6511b0))
int4 __thiscall PlanRollOnGround__ctor_565a90(int4 *this);
int4 __thiscall PlanRollOnGround__ctor_565a90(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511b0,0x44454620);
  *this = A(0x5beed8);
  return (int4)this;
}
#undef pcRam006511b0

/* 565ab0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanRollOnGround__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanRollOnGround__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beed8);
  return (int4)this;
}

/* 565ad0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl rand2(int4 a1, int4 a2);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanRollOnGround__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanRollOnGround__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  bool bVar8;
  bool bVar9;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  iVar4 = a2[0xe];
  if (iVar4 == 0) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xb0))))((int4)(piRam0066a820),(int4)(8));
    piVar6 = (int4 *)piVar3[0xb];
    if (piVar6 == (int4 *)0x0) {
      iVar4 = piVar3[1];
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(piVar3[0xc]));
    }
    if (iVar4 < 1) goto code_r0x00565c96;
    piVar6 = (int4 *)piVar3[0xb];
    if (piVar6 == (int4 *)0x0) {
      iVar4 = piVar3[1];
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(piVar3[0xc]));
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar6 = (int4 *)piVar3[0xb];
    if (piVar6 == (int4 *)0x0) {
      piVar6 = (int4 *)((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)iVar4) * 0x10 + *piVar3);
    }
    else {
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6),(int4)(piVar3[0xc]));
    }
    piVar1[0x12de] = *piVar6;
    piVar1[0x12e0] = piVar6[2];
    piVar1[0x12df] = piVar6[1];
    piVar1[0x12e1] = piVar6[3];
    iVar4 = rand2(piVar1[0x12de],piVar1[0x12e0]);
    a2[0x1c] = iVar4;
    iVar4 = rand2(piVar1[0x12df],piVar1[0x12e1]);
    a2[0x1d] = iVar4;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6b4))))((int4)(piVar1),(int4)(a2[0x1c]),(int4)(a2[0x1d]));
  }
  else if (iVar4 == 4) {
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6e0))))((int4)(piVar1),(int4)(0x1aa),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
  }
  else if (iVar4 == 8) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar6 = *(int4 **)(iVar2 + 0x14);
    iVar2 = *piVar1;
    bVar9 = false;
    bVar8 = true;
    piVar3 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8a8))))((int4)(piVar1),(int4)(piVar6),(int4)(piVar3),(int4)(((int4)(bVar8)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  }
  if (iVar2 != a2[1]) {
    return;
  }
  uVar7 = a2[0xe] & 0x80000003;
  if ((int4)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  if (uVar7 == 2) {
    a2[0xd] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
    return;
  }
  if (uVar7 != 3) {
    return;
  }
code_r0x00565c96:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
  return;
}
#undef piRam0066a820
