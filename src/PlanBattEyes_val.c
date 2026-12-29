#include "petz.h"

/* 553320 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall PlanBattEyes__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_14c (*(int4 (*) [16])(_stk+72))
#define aiStack_10c (*(int4 (*) [20])(_stk+136))
#define aiStack_bc (*(int4 (*) [44])(_stk+216))
#define xStack_c (*(xunknown4 *)(_stk+392))
#define xStack_8 (*(xunknown4 *)(_stk+396))
#define xStack_4 (*(xunknown4 *)(_stk+400))
#define in_stack_fffffe6c (*(int4 *)(_stk+0))
#define in_stack_fffffe70 (*(int4 *)(_stk+4))
#define in_stack_fffffe7c (*(int4 *)(_stk+16))
void __thiscall PlanBattEyes__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[404] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_39c [128];


  int4 a3_2;
  int4 a3_3;

  int4 iVar8;
  int4 iVar9;
  int4 a5;
  bool bVar10;
  int4 a6;
  bool bVar11;
  int4 a7;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar9 = 0;
  iVar8 = 0x55335e;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    if (a2[10] == 1) {
      if (a2[0xb] == 1) {
        piVar1 = *(int4 **)(a2[9] + 0x3d50);
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
        a7 = 0;
        a6 = 0;
        a5 = 1;
        a3_2 = 0x5533be;
  PUSHA(_A,52);
        sub_4d3f80(((int4*)_A+6),(int4)piVar2);
        xStack_4 = 0;
        a3_3 = 0x5533ce;
        iVar4 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar4);
        iVar4 = *(int4 *)(iVar3 + 0x38);
        iVar3 = *(int4 *)(iVar3 + 4);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(iVar3);((int4*)_A)[1]=(int4)(iVar4);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
        iVar9 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
        iVar8 = *piVar1;
        xStack_4 = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0x10))))((int4)(piVar1),(int4)(iVar9));
        aiStack_14c[0] = A(0x5b8830);
        xStack_4 = 2;
        aiStack_10c[0] = A(0x5b8824);
        ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        xStack_4 = 3;
        sub_500900(aiStack_bc);
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
        aiStack_10c[0] = A(0x5b883c);
        BehaviorToken__dtor(aiStack_10c);
        xStack_4 = 0xffffffff;
        aiStack_14c[0] = A(0x5b883c);
        BehaviorToken__dtor(aiStack_14c);
        a2[0xe] = 0;
      }
      else {
        a2[0xe] = 0x18;
      }
    }
    else {
      a2[0xe] = 0;
    }
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    *(xunknown1 *)(piVar2 + 0xf5c) = 0;
    piVar2[0xf57] = piVar2[0xf81] << 1;
    piVar2[0xf60] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x690))))((int4)(piVar2));
    break;
  case 6:
    if ((a2[10] == 1) && (a2[0xb] == 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x00553734;
    }
code_r0x005536c3:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
    goto code_r0x00553734;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c0))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    goto code_r0x00553539;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c0))))((int4)(piVar2),(int4)((int4 *)a2[9]));
code_r0x00553539:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1d7),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x10:
    if ((a2[10] == 1) && (a2[0xb] == 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x84))))((int4)((int4 *)a2[9]),(int4)(0),(int4)(5));
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar1 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar2;
    bVar11 = false;
    bVar10 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar2),(int4)(piVar1),(int4)(piVar6),(int4)(((int4)(bVar10)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x00553734;
  case 0x14:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(0x1b),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x15:
    iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if (*(int4 *)(iVar8 + 0x44) == a2[1]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x00553734;
    }
    if (8 < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x10));
      goto code_r0x00553734;
    }
    break;
  case 0x18:
    a2[0x13] = 0x18;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(0x1b),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x19:
    iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((*(int4 *)(iVar8 + 0x44) == a2[1]) && (7 < *(int4 *)(iVar8 + 0x78))) goto code_r0x005536c3;
    if (10 < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x10));
      goto code_r0x00553734;
    }
    break;
  case 0x1a:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x18));
    goto code_r0x00553734;
  }
  if (iVar5 != a2[1]) goto code_r0x00553734;
  uVar7 = a2[0xe] & 0x80000003;
  if ((int4)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  if (((uVar7 == 1) && (a2[10] == 1)) &&
     (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50))),
     *(int4 *)(iVar5 + 0x44) != a2[1])) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x84))))((int4)((int4 *)a2[9]),(int4)(0),(int4)(5));
    piVar2 = (int4 *)piVar2[0xf54];
    iVar5 = *piVar2;
  }
  else {
    uVar7 = a2[0xe] & 0x80000003;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if (uVar7 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      goto code_r0x00553734;
    }
    if (uVar7 != 3) goto code_r0x00553734;
    piVar2 = (int4 *)piVar2[0xf54];
    iVar5 = *piVar2;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x58))))((int4)(piVar2));
code_r0x00553734:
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
