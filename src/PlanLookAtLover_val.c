#include "petz.h"

/* 55ec20 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall PlanLookAtLover__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_14c (*(int4 (*) [16])(_stk+68))
#define aiStack_10c (*(int4 (*) [20])(_stk+132))
#define aiStack_bc (*(int4 (*) [44])(_stk+212))
#define xStack_c (*(xunknown4 *)(_stk+388))
#define xStack_8 (*(xunknown4 *)(_stk+392))
#define xStack_4 (*(xunknown4 *)(_stk+396))
#define in_stack_fffffe70 (*(int4 *)(_stk+0))
#define in_stack_fffffe74 (*(int4 *)(_stk+4))
#define in_stack_fffffe80 (*(int4 *)(_stk+16))
void __thiscall PlanLookAtLover__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[400] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *a1_00;
  int4 iVar2;
  uint4 uVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_398 [128];


  int4 a3_2;

  int4 iVar5;
  int4 iVar6;
  int4 a5;
  bool bVar7;
  int4 a6;
  bool bVar8;
  int4 a7;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = 0;
  iVar5 = 0x55ec5e;
  a1_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[1];
  if ((a2[0xd] == 0) && (a2[0xd] = 1, a2[10] == 1)) {
    piVar1 = *(int4 **)(a2[9] + 0x3d50);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
    a7 = 0;
    a6 = 0;
    a5 = 0;
    a3_2 = 0x55ecb5;
    piVar4 = a1_00;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),(int4)a1_00);
    xStack_4 = 0;
    sub_4d3f80(((int4*)_A+2),(int4)a1_00);
    iVar2 = *(int4 *)(iVar2 + 0x38);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x34);((int4*)_A)[1]=(int4)(iVar2);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
    iVar5 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    iVar2 = *piVar1;
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x10))))((int4)(piVar1),(int4)(iVar5));
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b8830);
    aiStack_10c[0] = A(0x5b8824);
    sub_500900(aiStack_bc);
    aiStack_10c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_10c);
    aiStack_14c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_14c);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(8));
    goto code_r0x0055eebe;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x6c0))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x6e0))))((int4)(a1_00),(int4)(0x1d6),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[9]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 4:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
    piVar1 = *(int4 **)(iVar2 + 0x14);
    iVar2 = *a1_00;
    bVar8 = false;
    bVar7 = true;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8a8))))((int4)(a1_00),(int4)(piVar1),(int4)(piVar4),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x54))))((int4)((int4 *)a1_00[0xf54]));
    goto code_r0x0055eebe;
  case 8:
    a2[0x13] = 0;
    iVar5 = *a1_00;
    piVar1 = (int4 *)a2[9];
    bVar7 = true;
    iVar6 = PickFrom2(0x1b,1);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x720))))((int4)(a1_00),(int4)(piVar1),(int4)(iVar6),(int4)(((int4)(bVar7)&0xff)!=0));
    break;
  case 9:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if (*(int4 *)(iVar5 + 0x44) == a2[1]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)((int4)a2),(int4)(0));
      goto code_r0x0055eebe;
    }
    if (4 < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0xc));
      goto code_r0x0055eebe;
    }
    break;
  case 0xc:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
    piVar1 = *(int4 **)(iVar2 + 0x14);
    iVar2 = *a1_00;
    bVar8 = false;
    bVar7 = true;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8a8))))((int4)(a1_00),(int4)(piVar1),(int4)(piVar4),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x54))))((int4)((int4 *)a1_00[0xf54]));
    goto code_r0x0055eebe;
  }
  if (iVar2 == a2[1]) {
    uVar3 = a2[0xe] & 0x80000003;
    if ((int4)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    if (uVar3 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x50))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2));
    }
    else if (uVar3 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x58))))((int4)((int4 *)a1_00[0xf54]));
    }
  }
code_r0x0055eebe:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe70
#undef in_stack_fffffe74
#undef in_stack_fffffe80
