#include "petz.h"

/* 5650c0 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall PlanPutToBed__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_14c (*(int4 (*) [16])(_stk+72))
#define aiStack_10c (*(int4 (*) [20])(_stk+136))
#define aiStack_bc (*(int4 (*) [44])(_stk+216))
#define xStack_c (*(xunknown4 *)(_stk+392))
#define xStack_8 (*(xunknown4 *)(_stk+396))
#define xStack_4 (*(xunknown4 *)(_stk+400))
#define in_stack_fffffe6c (*(int4 *)(_stk+0))
#define in_stack_fffffe70 (*(int4 *)(_stk+4))
#define in_stack_fffffe7c (*(int4 *)(_stk+16))
void __thiscall PlanPutToBed__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[404] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 xVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_39c [128];


  int4 a3_2;

  int4 iVar9;
  int4 iVar10;
  int4 a5;
  int4 a6;
  bool bVar11;
  int4 a7;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar10 = 0;
  iVar9 = 0x5650fe;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    if (a2[10] == 1) {
      piVar8 = *(int4 **)(a2[9] + 0x3d50);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      a7 = 0;
      a6 = 0;
      a5 = 0;
      a3_2 = 0x565155;
      piVar6 = piVar2;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),(int4)piVar2);
      xStack_4 = 0;
      sub_4d3f80(((int4*)_A+2),(int4)piVar2);
      iVar3 = *(int4 *)(iVar3 + 0x38);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x4a);((int4*)_A)[1]=(int4)(iVar3);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      iVar10 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      iVar9 = *piVar8;
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar9 + 0x10))))((int4)(piVar8),(int4)(iVar10));
      xStack_4 = 0xffffffff;
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      sub_500900(aiStack_bc);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_14c);
      goto code_r0x005651dd;
    }
code_r0x005654da:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x18));
    goto code_r0x00565594;
  }
code_r0x005651dd:
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    piVar2[0xf57] = piVar2[0xf81] / 2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 1:
    if (0x13 < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x00565594;
    }
    break;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    Fudger__SetFudgerNow(piVar2 + 0x832,100);
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(0x1c));
    piVar2[0xf2c] = iVar9;
    iVar9 = rand2(0x20,0x40);
    piVar2[0xf20] = iVar9;
    piVar2[0xf1c] = 0x14;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(-1));
    break;
  case 5:
    if (0xe < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x00565594;
    }
    break;
  case 7:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
    goto code_r0x00565594;
  case 8:
    iVar9 = a2[9];
    iVar10 = a2[5];
    piVar8 = (int4 *)(iVar9 + 0x3b7c);
    if (iVar10 == *(int4 *)(iVar9 + 0x3b88)) {
code_r0x00565321:
      if (iVar10 == 0) goto code_r0x0056532c;
      xVar4 = 3;
    }
    else {
      if (*(int4 **)(iVar9 + 0x3b80) != piVar8) {
        XDLink__Detach(piVar8);
      }
      *(int4 *)(iVar9 + 0x3b88) = iVar10;
      if (iVar10 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10))
        ;
        goto code_r0x00565321;
      }
code_r0x0056532c:
      xVar4 = 0xffffffff;
    }
    *(xunknown4 *)(iVar9 + 0x3b8c) = xVar4;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x678))))((int4)(piVar2),(int4)(0x4e),(int4)((int4 *)0x0));
    break;
  case 0xc:
    iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((((int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < 1) &&
        (iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x47c))))((int4)((int4 *)a2[9])), (char)iVar9 == '\0')) &&
       (iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x47c))))((int4)(piVar2)), (char)iVar9 == '\0')) {
      piVar8 = (int4 *)a2[9];
      iVar9 = *piVar2;
      iVar3 = 0x162;
      iVar10 = 0x161;
    }
    else {
      piVar8 = (int4 *)a2[9];
      iVar9 = *piVar2;
      iVar3 = 0x164;
      iVar10 = 0x163;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar9 + 0x6e4))))((int4)(piVar2),(int4)(iVar10),(int4)(iVar3),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar8));
    break;
  case 0x10:
    if (a2[10] != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x00565594;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1c7),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x14:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar8 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar2;
    bVar11 = false;
    bVar1 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar2),(int4)(piVar8),(int4)(piVar6),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x00565594;
  case 0x18:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(0x1b),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x19:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if (*(int4 *)(iVar5 + 0x78) < 0xc) {
      piVar2 = (int4 *)piVar2[0xf54];
      if (a2[0x10] < 0xb) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)((int4)a2),(int4)(0x18));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x58))))((int4)(piVar2));
      }
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0xc));
    }
    goto code_r0x00565594;
  case 0x1a:
    goto code_r0x005654da;
  }
  if (iVar5 != a2[1]) goto code_r0x00565594;
  uVar7 = a2[0xe] & 0x80000003;
  if ((int4)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  if (uVar7 == 1) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if (*(int4 *)(iVar5 + 4) != 0x4a) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      goto code_r0x00565594;
    }
    if (a2[10] == 1) {
      if ((a2[0xe] < 8) &&
         (iVar5 = a2[9], iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x73c))))((int4)(piVar2)), iVar9 != iVar5)) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
        goto code_r0x00565594;
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
      if ((bVar1) || (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5])), iVar5 != 0)) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
        goto code_r0x00565594;
      }
    }
  }
  uVar7 = a2[0xe] & 0x80000003;
  if ((int4)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  if (uVar7 == 2) {
    a2[0xd] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
  }
  else if (uVar7 == 3) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x84))))((int4)((int4 *)a2[9]),(int4)(0),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
  }
code_r0x00565594:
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
