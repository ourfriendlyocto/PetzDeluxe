#include "petz.h"

/* 556f00 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
void __thiscall PlanCircleTogether__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_14c (*(int4 (*) [16])(_stk+72))
#define aiStack_10c (*(int4 (*) [20])(_stk+136))
#define aiStack_bc (*(int4 (*) [44])(_stk+216))
#define xStack_c (*(xunknown4 *)(_stk+392))
#define xStack_8 (*(xunknown4 *)(_stk+396))
#define xStack_4 (*(xunknown4 *)(_stk+400))
#define in_stack_fffffe6c (*(int4 *)(_stk+0))
#define in_stack_fffffe70 (*(int4 *)(_stk+4))
#define in_stack_fffffe7c (*(int4 *)(_stk+16))
void __thiscall PlanCircleTogether__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[404] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *a1_00;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_39c [128];


  int4 a3_2;

  int4 iVar6;
  int4 iVar7;
  int4 a5;
  bool bVar8;
  int4 a6;
  bool bVar9;
  int4 a7;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar7 = 0;
  iVar6 = 0x556f3e;
  a1_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    piVar1 = *(int4 **)(a2[9] + 0x3d50);
    if (a2[10] == 1) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
      a6 = a2[0xb];
      a7 = 0;
      a5 = 0;
      a3_2 = 0x556f97;
      piVar4 = a1_00;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),(int4)a1_00);
      xStack_4 = 0;
      sub_4d3f80(((int4*)_A+2),(int4)a1_00);
      iVar2 = *(int4 *)(iVar2 + 0x38);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x10);((int4*)_A)[1]=(int4)(iVar2);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      iVar7 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      iVar6 = *piVar1;
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x10))))((int4)(piVar1),(int4)(iVar7));
      xStack_4 = 0xffffffff;
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      sub_500900(aiStack_bc);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_14c);
    }
  }
  switch(a2[0xe]) {
  case 0:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x740))))((int4)(a1_00));
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x28) {
      iVar6 = PickFrom2(0x1b,8);
      a1_00[0xf60] = iVar6;
    }
    piVar1 = a1_00 + 0xf76;
    a1_00[0xf5a] = 0x20;
    iVar6 = a2[9];
    if (iVar6 != a1_00[0xf79]) {
      if ((int4 *)a1_00[0xf77] != piVar1) {
        XDLink__Detach(piVar1);
      }
      a1_00[0xf79] = iVar6;
      if (iVar6 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
      }
    }
    a1_00[0xf5e] = -1;
    a1_00[0xf57] = a1_00[0xf81] / 2;
    a2[0x16] = a2[0x16] + 1;
    a1_00[0xf60] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x6b8))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    break;
  case 1:
    if (a2[0xb] <= a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(4));
      goto code_r0x00557270;
    }
    break;
  case 4:
    a2[0x13] = 4;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x6c0))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x6e0))))((int4)(a1_00),(int4)(0x1d7),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 6:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    iVar3 = a2[0x16];
    if ((iVar3 < 3) &&
       (iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
       (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < (4 - iVar3) * 0x14)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)((int4)a2),(int4)(0));
    }
    else {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
      piVar1 = *(int4 **)(iVar3 + 0x14);
      iVar3 = *a1_00;
      bVar9 = false;
      bVar8 = true;
      piVar4 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(a1_00),(int4)(piVar1),(int4)(piVar4),(int4)(((int4)(bVar8)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x54))))((int4)((int4 *)a1_00[0xf54]));
    }
    goto code_r0x00557270;
  }
  if (iVar3 == a2[1]) {
    uVar5 = a2[0xe] & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar5 == 1) &&
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50))),
       *(int4 *)(iVar3 + 0x44) != a2[1])) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
      piVar1 = *(int4 **)(iVar3 + 0x14);
      iVar3 = *a1_00;
      bVar9 = false;
      bVar8 = true;
      piVar4 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(a1_00),(int4)(piVar1),(int4)(piVar4),(int4)(((int4)(bVar8)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x54))))((int4)((int4 *)a1_00[0xf54]));
    }
    else {
      uVar5 = a2[0xe] & 0x80000003;
      if ((int4)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
      }
      if (uVar5 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x50))))((int4)((int4 *)a1_00[0xf54]),(int4)((int4)a2));
      }
      else if (uVar5 == 3) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x58))))((int4)((int4 *)a1_00[0xf54]));
      }
    }
  }
code_r0x00557270:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe6c
#undef in_stack_fffffe70
#undef in_stack_fffffe7c
