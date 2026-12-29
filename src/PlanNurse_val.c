#include "petz.h"

/* 561e20 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall BehaviorToken__dtor(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall PlanNurse__Execute(int4 *this, int4 *a1, int4 *a2);
#define axStack_15c (*(xunknown1 (*) [8])(_stk+76))
#define axStack_154 (*(xunknown1 (*) [8])(_stk+84))
#define aiStack_14c (*(int4 (*) [16])(_stk+92))
#define aiStack_10c (*(int4 (*) [20])(_stk+156))
#define aiStack_bc (*(int4 (*) [44])(_stk+236))
#define xStack_c (*(xunknown4 *)(_stk+412))
#define xStack_8 (*(xunknown4 *)(_stk+416))
#define xStack_4 (*(xunknown4 *)(_stk+420))
#define in_stack_fffffe58 (*(int4 *)(_stk+0))
#define in_stack_fffffe5c (*(int4 *)(_stk+4))
#define in_stack_fffffe68 (*(int4 *)(_stk+16))
void __thiscall PlanNurse__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[424] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *a1_00;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3b0 [128];


  int4 a3_2;

  int4 iVar7;
  int4 iVar8;
  int4 a5;
  bool bVar9;
  int4 a6;
  bool bVar10;
  int4 a7;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar8 = 0;
  iVar7 = 0x561e5e;
  a1_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    if (a2[10] != 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x20));
      goto code_r0x0056268b;
    }
    piVar3 = *(int4 **)(a2[9] + 0x3d50);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
    a7 = -1;
    a6 = -1;
    a5 = -1;
    a3_2 = 0x561ebb;
    piVar5 = a1_00;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),(int4)a1_00);
    xStack_4 = 0;
    sub_4d3f80(((int4*)_A+2),(int4)a1_00);
    iVar2 = *(int4 *)(iVar2 + 0x38);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x42);((int4*)_A)[1]=(int4)(iVar2);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
    iVar8 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    iVar7 = *piVar3;
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x10))))((int4)(piVar3),(int4)(iVar8));
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b8830);
    aiStack_10c[0] = A(0x5b8824);
    sub_500900(aiStack_bc);
    BehaviorToken__dtor(aiStack_10c);
    aiStack_14c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_14c);
  }
  pcVar1 = pcRam005a73a8;
  iVar7 = 0;
  switch(a2[0xe]) {
  case 0:
    a2[0x13] = 0x30;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x3a0))))((int4)(a1_00),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x740))))((int4)(a1_00));
    a1_00[0xf5a] = 0x20;
    sub_481e80(a1_00 + 0xf76,a2[9]);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x6b8))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    break;
  case 1:
    if (0xf < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x1b));
      goto code_r0x0056268b;
    }
    break;
  case 4:
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x318))))((int4)(a1_00),(int4)((int4)axStack_15c),(int4)(a2[9]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0x12bb] + 0x38))))((int4)((int4 *)a1_00[0x12bb]),(int4)((int4)axStack_154),(int4)(*piVar3),(int4)(piVar3[1] + -0x37));
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x32) {
      *(xunknown1 *)(a2 + 0x1b) = 1;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0xe8))))((int4)(a1_00),(int4)(0x10));
    }
    else {
      *(xunknown1 *)(a2 + 0x1b) = 0;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0xe8))))((int4)(a1_00),(int4)(10));
    }
    a1_00[0xf2c] = iVar7;
    a1_00[0xf69] = 1;
    a1_00[0xf1c] = 0;
    a1_00[0xf58] = -0x40;
    a1_00[0xf59] = 0x40;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x654))))((int4)(a1_00),(int4)((int4 *)a1_00[0x12bb]),(int4)(-1));
    break;
  case 8:
    a2[0x13] = 0x30;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x68c))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x744))))((int4)(a1_00));
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x374))))((int4)(a1_00),(int4)(a1_00));
    if ((char)a2[0x1b] == '\0') {
      iVar2 = 0x14;
      iVar8 = -0x14;
    }
    else if (iVar7 < 0) {
      iVar2 = -0x32;
      iVar8 = -0x46;
    }
    else {
      iVar2 = 0x46;
      iVar8 = 0x32;
    }
    iVar8 = rand2(iVar8,iVar2);
    iVar7 = iVar8 - iVar7;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar7 < 0x19) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0xc));
      goto code_r0x0056268b;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3ac))))((int4)(a1_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x65c))))((int4)(a1_00),(int4)(iVar8));
    break;
  case 0xc:
    a2[0x13] = 0x30;
    piVar3 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar7 = *a1_00;
    iVar8 = 0x1b2;
    goto code_r0x00562129;
  case 0x10:
    a2[0x13] = 0x30;
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x374))))((int4)(a1_00),(int4)(a1_00));
    if (a2[10] == 1) {
      if ((char)a2[0x1b] == '\0') {
        iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if (0x31 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100)) {
          a1_00[0x12e3] = -5;
          iVar7 = 0x1b6;
          goto code_r0x00562222;
        }
        a1_00[0x12e3] = -6;
        iVar7 = 0x1b5;
        a2[0x2c] = 0x165;
      }
      else if (iVar8 < 1) {
        a1_00[0x12e3] = -6;
        iVar7 = 0x1b7;
        a2[0x2c] = 0x165;
      }
      else {
        a1_00[0x12e3] = -5;
        iVar7 = 0x1b8;
code_r0x00562222:
        a2[0x2c] = 0x166;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x6e0))))((int4)(a1_00),(int4)(iVar7),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x14:
    a2[0x13] = 0x30;
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x19) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x6c0))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    }
    else {
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x19) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3b0))))((int4)(a1_00));
      }
    }
    piVar3 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar7 = *a1_00;
    if (a2[0x2c] == 0x166) {
      iVar8 = 0x1b4;
    }
    else {
      iVar8 = 0x1b3;
    }
    goto code_r0x00562129;
  case 0x15:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((*(int4 *)(iVar7 + 0x44) == a2[1]) && (0x2b < *(int4 *)(iVar7 + 0x78))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x18));
      goto code_r0x0056268b;
    }
    if ((0x14 < a2[0x10]) || (*(int4 *)(iVar7 + 0x44) != a2[1])) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x1b));
      goto code_r0x0056268b;
    }
    break;
  case 0x16:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x14));
    goto code_r0x0056268b;
  case 0x18:
    a2[0x13] = 0x30;
    if (a2[10] == 1) {
      iVar7 = a2[0x2c];
    }
    else {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
      if (*(int4 *)(iVar7 + 0x44) != a2[1]) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x1b));
        goto code_r0x0056268b;
      }
      iVar7 = *(int4 *)(iVar7 + 0xf0);
      iVar8 = a2[5];
      piVar3 = a1_00 + 0xedf;
      if (iVar8 == a1_00[0xee2]) {
code_r0x005623a4:
        if (iVar8 == 0) goto code_r0x005623af;
        iVar8 = 3;
      }
      else {
        if ((int4 *)a1_00[0xee0] != piVar3) {
          XDLink__Detach(piVar3);
        }
        a1_00[0xee2] = iVar8;
        if (iVar8 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8))
          ;
          goto code_r0x005623a4;
        }
code_r0x005623af:
        iVar8 = -1;
      }
      a1_00[0xee3] = iVar8;
      if (iVar7 == 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x1b));
        goto code_r0x0056268b;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x6e4))))((int4)(a1_00),(int4)(iVar7),(int4)(0x167),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[9]));
    break;
  case 0x1b:
  case 0x30:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x84))))((int4)((int4 *)a2[9]),(int4)(0),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x58))))((int4)((int4 *)a1_00[0xf54]));
    goto code_r0x0056268b;
  case 0x1c:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0xc))))((int4)((int4 *)a1_00[0xf54]));
    piVar3 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *a1_00;
    bVar10 = false;
    bVar9 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(a1_00),(int4)(piVar3),(int4)(piVar5),(int4)(((int4)(bVar9)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x54))))((int4)((int4 *)a1_00[0xf54]));
    goto code_r0x0056268b;
  case 0x20:
    a2[0x13] = 0x30;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x6e0))))((int4)(a1_00),(int4)(0x1ae),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x21:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if (*(int4 *)(iVar7 + 0x44) == a2[1]) {
      if (0x13 < *(int4 *)(iVar7 + 0x78)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x24));
        goto code_r0x0056268b;
      }
      if (*(int4 *)(iVar7 + 0x44) == a2[1]) break;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x33));
    goto code_r0x0056268b;
  case 0x22:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x20));
    goto code_r0x0056268b;
  case 0x24:
    a2[0x13] = 0x30;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x84))))((int4)(a1_00),(int4)(0),(int4)(5));
    iVar7 = a2[5];
    if (iVar7 == a1_00[0xee2]) goto code_r0x005625ea;
    piVar3 = (int4 *)a1_00[0xee0];
    if (piVar3 != a1_00 + 0xedf) {
code_r0x005625b8:
      piVar3[2] = a1_00[0xee1];
      *(int4 *)(a1_00[0xee1] + 4) = a1_00[0xee0];
      a1_00[0xee1] = (int4)(a1_00 + 0xedf);
      a1_00[0xee0] = (int4)(a1_00 + 0xedf);
    }
code_r0x005625cd:
    a1_00[0xee2] = iVar7;
    if (iVar7 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(a1_00[0xedf] + 4))))((int4)(a1_00 + 0xedf),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
      goto code_r0x005625ea;
    }
code_r0x005625f5:
    iVar7 = -1;
    goto code_r0x005625f8;
  case 0x28:
    piVar3 = a1_00 + 0xedf;
    a2[0x13] = 0x30;
    iVar7 = a2[5];
    if (iVar7 == a1_00[0xee2]) {
code_r0x00562531:
      if (iVar7 == 0) goto code_r0x0056253c;
      iVar7 = 3;
    }
    else {
      if ((int4 *)a1_00[0xee0] != piVar3) {
        ((int4 *)a1_00[0xee0])[2] = a1_00[0xee1];
        *(int4 *)(a1_00[0xee1] + 4) = a1_00[0xee0];
        a1_00[0xee1] = (int4)piVar3;
        a1_00[0xee0] = (int4)piVar3;
      }
      a1_00[0xee2] = iVar7;
      if (iVar7 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
        goto code_r0x00562531;
      }
code_r0x0056253c:
      iVar7 = -1;
    }
    a1_00[0xee3] = iVar7;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0xe8))))((int4)((int4 *)a2[9]),(int4)(0x10));
    a1_00[0xf6c] = iVar7;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x674))))((int4)(a1_00),(int4)((int4 *)a2[9]));
    break;
  case 0x29:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((0x14 < a2[0x10]) || (*(int4 *)(iVar7 + 0x44) != a2[1])) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x33));
      goto code_r0x0056268b;
    }
    break;
  case 0x2c:
    a2[0x13] = 0x30;
    iVar7 = a2[5];
    if (iVar7 != a1_00[0xee2]) {
      piVar3 = (int4 *)a1_00[0xee0];
      if (piVar3 != a1_00 + 0xedf) goto code_r0x005625b8;
      goto code_r0x005625cd;
    }
code_r0x005625ea:
    if (iVar7 == 0) goto code_r0x005625f5;
    iVar7 = 3;
code_r0x005625f8:
    a1_00[0xee3] = iVar7;
    piVar3 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar7 = *a1_00;
    iVar8 = 0x1ab;
code_r0x00562129:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x6e0))))((int4)(a1_00),(int4)(iVar8),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar5),(int4)(piVar3),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x2d:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((*(int4 *)(iVar7 + 0x44) == a2[1]) && (0x17 < *(int4 *)(iVar7 + 0x78))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x18));
      goto code_r0x0056268b;
    }
    break;
  case 0x2e:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x68))))((int4)((int4 *)a1_00[0xf54]),(int4)(a2),(int4)(0x28));
    goto code_r0x0056268b;
  }
  if (iVar4 == a2[1]) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if (uVar6 == 1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    }
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if (uVar6 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x50))))((int4)((int4 *)a1_00[0xf54]),(int4)((int4)a2));
    }
    else if (uVar6 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x58))))((int4)((int4 *)a1_00[0xf54]));
    }
  }
code_r0x0056268b:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef axStack_15c
#undef axStack_154
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe58
#undef in_stack_fffffe5c
#undef in_stack_fffffe68
