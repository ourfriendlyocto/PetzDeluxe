#include "petz.h"

/* 516400 */
void __thiscall PlanRunAround__dtor(int4 *this);
void __thiscall PlanRunAround__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beee8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516410 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanRunAround__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanRunAround__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanRunAround__Clone(int4 *this)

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
  iVar1 = PlanRunAround__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 565cb0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511b4 (*(char **)A(0x6511b4))
int4 __thiscall PlanRunAround__ctor_565cb0(int4 *this);
int4 __thiscall PlanRunAround__ctor_565cb0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511b4,0x44454620);
  *this = A(0x5beee8);
  return (int4)this;
}
#undef pcRam006511b4

/* 565cd0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanRunAround__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanRunAround__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beee8);
  return (int4)this;
}

/* 565cf0 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanRunAround__Execute(int4 *this, int4 *a1, int4 *a2);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
void __thiscall PlanRunAround__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  bool bVar7;
  bool bVar8;

  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    if (a2[10] == 0x24) {
      iVar5 = Get_ShlGlobals();
      piVar1[0x12de] = *(int4 *)(iVar5 + 0x2ac);
      piVar1[0x12e0] = *(int4 *)(iVar5 + 0x2b4);
      piVar1[0x12df] = *(int4 *)(iVar5 + 0x2b0);
      piVar1[0x12e1] = *(int4 *)(iVar5 + 0x2b8);
      iVar5 = Get_ShlGlobals();
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0x12bb] + 0x38))))((int4)((int4 *)piVar1[0x12bb]),(int4)((int4)axStack_8),(int4)((*(int4 *)(iVar5 + 0x2b4) - *(int4 *)(iVar5 + 0x2ac)) / 2 +
                 *(int4 *)(iVar4 + 0x2ac)),(int4)(piVar1[0x12e1] + 1000));
      piVar1[0x12e0] = piVar1[0x12e0] + -0x32;
      piVar1[0x12de] = piVar1[0x12de] + 0x32;
      piVar1[0x12df] = piVar1[0x12e1] + -0x32;
      piVar1[0x12e1] = piVar1[0x12e1] + -0x19;
code_r0x00565e92:
      iVar5 = PickFrom2(piVar1[0x12de],piVar1[0x12e0]);
      a2[0x1c] = iVar5;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xb0))))((int4)(piRam0066a820),(int4)(4));
    piVar2 = (int4 *)piVar6[0xb];
    if (piVar2 == (int4 *)0x0) {
      iVar5 = piVar6[1];
    }
    else {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(piVar6[0xc]));
    }
    if (0 < iVar5) {
      piVar2 = (int4 *)piVar6[0xb];
      if (piVar2 == (int4 *)0x0) {
        iVar5 = piVar6[1];
      }
      else {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(piVar6[0xc]));
      }
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar2 = (int4 *)piVar6[0xb];
      if (piVar2 == (int4 *)0x0) {
        piVar2 = (int4 *)((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % (int8)iVar5) * 0x10 + *piVar6)
        ;
      }
      else {
        piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar6[0xc]));
      }
      piVar1[0x12de] = *piVar2;
      piVar1[0x12e0] = piVar2[2];
      piVar1[0x12df] = piVar2[1];
      piVar1[0x12e1] = piVar2[3];
      goto code_r0x00565e92;
    }
    goto code_r0x005660a6;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
    iVar4 = piVar1[0x12de];
    *(xunknown1 *)((int4)piVar1 + 0x3d72) = 1;
    piVar1[0xf57] = piVar1[0xf81] << 1;
    piVar1[0xf5b] = 2;
    if (a2[0x1c] == iVar4) {
      iVar4 = piVar1[0x12e0];
    }
    a2[0x1c] = iVar4;
    iVar4 = PickFrom2(piVar1[0x12df],piVar1[0x12e1]);
    a2[0x1d] = iVar4;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6b4))))((int4)(piVar1),(int4)(a2[0x1c]),(int4)(iVar4));
    break;
  case 5:
    if (a2[10] == 0x24) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c0))))((int4)(piVar1),(int4)((int4 *)piVar1[0x12bb]));
    }
    break;
  case 6:
    if (a2[10] == 0x24) {
      iVar4 = rand2(4,7);
      if (a2[0xf] < iVar4) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(4));
        return;
      }
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(1));
      if ((iVar4 == 1) &&
         (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32)
         ) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0xc));
        return;
      }
    }
    else if ((a2[0xf] < 0xf) ||
            (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
            (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
    break;
  case 8:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar2 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar1;
    bVar8 = false;
    bVar7 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar1),(int4)(piVar2),(int4)(piVar6),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6d8))))((int4)(piVar1),(int4)(0x7d),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]));
    break;
  case 0xe:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(8));
    return;
  }
  if (iVar5 == a2[1]) {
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
code_r0x005660a6:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
    }
  }
  return;
}
#undef piRam0066a820
#undef axStack_8
