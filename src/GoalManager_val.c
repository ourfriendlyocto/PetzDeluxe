#include "petz.h"

/* 51c450 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall sub_51ce60(int4 *this, int4 a1);
extern int4 __stdcall sub_51cfc0(int4 a1, int4 a2);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern int4 __thiscall Goal__GetRegistryIndex(int4 *this);
extern int4 __thiscall Personality__GetAttitudeTowardsGoal(int4 *this, int4 *a1);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall GoalRequestToken__ctor_51ab50(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5_0, int4 a5_1, int4 a5_2, int4 a5_3, int4 a6, int4 a7, int4 a8);
extern int4 __thiscall GoalRequestToken__op(int4 *this, int4 *a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam0066b0c4 (*(int4 **)A(0x66b0c4))
#define fRam005a9588 (*(float8 *)A(0x5a9588))
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
void __thiscall GoalManager__SearchGoals(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4);
#define iStack_1c8 (*(int4 *)(_stk+64))
#define piStack_1c4 (*(int4 **)(_stk+68))
#define piStack_1c0 (*(int4 **)(_stk+72))
#define piStack_1bc (*(int4 **)(_stk+76))
#define iStack_1b8 (*(int4 *)(_stk+80))
#define piStack_1b4 (*(int4 **)(_stk+84))
#define piStack_1b0 (*(int4 **)(_stk+88))
#define piStack_1ac (*(int4 **)(_stk+92))
#define pxStack_1a8 (*(xunknown1 **)(_stk+96))
#define iStack_1a4 (*(int4 *)(_stk+100))
#define iStack_1a0 (*(int4 *)(_stk+104))
#define iStack_19c (*(int4 *)(_stk+108))
#define iStack_198 (*(int4 *)(_stk+112))
#define iStack_194 (*(int4 *)(_stk+116))
#define pxStack_190 (*(xunknown1 **)(_stk+120))
#define piStack_18c (*(int4 **)(_stk+124))
#define aiStack_188 (*(int4 (*) [2])(_stk+128))
#define aiStack_180 (*(int4 (*) [4])(_stk+136))
#define aiStack_170 (*(int4 (*) [9])(_stk+152))
#define aiStack_14c (*(int4 (*) [16])(_stk+188))
#define aiStack_10c (*(int4 (*) [20])(_stk+252))
#define aiStack_bc (*(int4 (*) [44])(_stk+332))
#define xStack_c (*(xunknown4 *)(_stk+508))
#define xStack_8 (*(xunknown4 *)(_stk+512))
#define xStack_4 (*(xunknown4 *)(_stk+516))
#define in_stack_fffffdf8 (*(int4 *)(_stk+0))
void __thiscall GoalManager__SearchGoals(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[520] __attribute__((aligned(4)));

  float8 fVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_414 [128];

  int4 a3_1;
  int4 iVar9;
  int4 *a1_00;
  int4 iVar10;
  int4 *a4_1;
  int4 a5_1;
  int4 a5_2;
  int4 a5_3;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;

























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  bVar2 = false;
  if (a3 == (int4 *)this[4]) {
    a3 = (int4 *)Get_EmptySprite();
  }
  if (a4 == (int4 *)this[4]) {
    a4 = (int4 *)Get_EmptySprite();
  }
  piStack_1c0 = &iStack_1c8;
  piStack_1c4 = &iStack_1c8;
  piStack_18c = iRam0066b0c4;
  piStack_1bc = (int4 *)0x0;
  iStack_1c8 = A(0x5b57ec);
  piStack_1b0 = &iStack_1b8;
  xStack_4 = 0;
  piStack_1b4 = &iStack_1b8;
  piStack_1ac = (int4 *)0x0;
  iStack_1b8 = A(0x5b57ec);
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = 1;
  iStack_194 = 0;
  if (0 < (int4)iRam0066b0c4) {
    do {
      if ((iStack_194 < 0) || ((int4)iRam0066b0c4 <= iStack_194)) {
        piVar8 = (int4 *)0x0;
      }
      else {
        piVar8 = *(int4 **)(iRam0066b0c0 + iStack_194 * 4);
      }
      if (a3 != piStack_1bc) {
        if (piStack_1c4 != &iStack_1c8) {
          XDLink__Detach(&iStack_1c8);
        }
        piStack_1bc = a3;
        if (a3 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_1c8 + 4))))((int4)(&iStack_1c8),(int4)(*(int4 *)(a3[0x4c] + 4) + 0x130 + (int4)a3));
        }
      }
      if (a4 != piStack_1ac) {
        if (piStack_1b4 != &iStack_1b8) {
          XDLink__Detach(&iStack_1b8);
        }
        piStack_1ac = a4;
        if (a4 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_1b8 + 4))))((int4)(&iStack_1b8),(int4)(*(int4 *)(a4[0x4c] + 4) + 0x130 + (int4)a4));
        }
      }
      iStack_19c = 0;
      iStack_1a0 = -1;
      iStack_198 = -1;
      iStack_1a4 = -1;
      if ((piVar8 != (int4 *)0x0) && (this[4] != 0)) {
        piVar6 = &iStack_1b8;
        piVar5 = &iStack_1c8;
        a4_1 = &iStack_19c;
        a3_1 = 0x51c603;
        iVar10 = a2;
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar8 + 0xc))))((int4)(piVar8),(int4)(this[4]),(int4)(a1),(int4)(a2),(int4)((int4)a4_1),(int4)((int4)piVar5),(int4)((int4)piVar6),(int4)((int4)&iStack_1a0),(int4)((int4)&iStack_198),(int4)((int4)&iStack_1a4));
        if (iVar3 != 0) {
          a1_00 = &iStack_1b8;
  PUSHA(_A,52);
          pxStack_1a8 = (xunknown1 *)(((int4*)_A+6));
          bVar2 = true;
          iVar9 = 0x51c634;
          iVar11 = iStack_1a0;
          iVar12 = iStack_198;
          iVar13 = iStack_1a4;
          pxStack_1a8 = (xunknown1 *)(((int4*)_A+6));
          sub_4ff830(((int4*)_A+6),(int4)a1_00);
          pxStack_190 = (xunknown1 *)(((int4*)_A+2));
          (*(uint1*)((char*)&xStack_4+0)) = 2;
          (*(uint1*)((char*)&xStack_4+0)) = 2;
          pxStack_190 = (xunknown1 *)(((int4*)_A+2));
          sub_4ff830(((int4*)_A+2),(int4)&iStack_1c8);
          (*(uint1*)((char*)&xStack_4+0)) = 1;
          (*(uint1*)((char*)&xStack_4+0)) = 1;
          iVar7 = iStack_19c;
          iVar4 = Goal__GetRegistryIndex(piVar8);
  {((int4*)_A)[0]=(int4)(iVar4);((int4*)_A)[1]=(int4)(iVar7);((int4*)_A)[10]=(int4)(iVar11);((int4*)_A)[11]=(int4)(iVar12);((int4*)_A)[12]=(int4)(iVar13);}
          piVar5 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
          piVar6 = (int4 *)this[4];
          (*(uint1*)((char*)&xStack_4+0)) = 4;
          (*(uint1*)((char*)&xStack_4+0)) = 4;
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x2ec))))((int4)(piVar6));
          iVar7 = Personality__GetAttitudeTowardsGoal(piVar6,piVar5);
          (*(uint1*)((char*)&xStack_4+0)) = 1;
          (*(uint1*)((char*)&xStack_4+0)) = 1;
          aiStack_14c[0] = A(0x5b8830);
          aiStack_10c[0] = A(0x5b8824);
          sub_500900(aiStack_bc);
          BehaviorToken__dtor(aiStack_10c);
          BehaviorToken__dtor(aiStack_14c);
          pxStack_1a8 = (xunknown1 *)(iVar7 + -0x32);
          fVar1 = (float8)(int4)pxStack_1a8 * fRam005a9588 + fRam005a9540;
          a5_3 = A(0x64f620);
          a5_2 = 0x1000;
          a5_1 = 0x51c708;
          AffinityDescriptor__dtor((int4 *)this[2]);
          piVar6 = &iStack_1b8;
  PUSHA(_A,56);
          pxStack_190 = (xunknown1 *)(((int4*)_A+7));
          iVar9 = 0x51c72d;
          iVar11 = iStack_1a0;
          iVar12 = iStack_198;
          iVar13 = iStack_1a4;
          pxStack_190 = (xunknown1 *)(((int4*)_A+7));
          sub_4ff830(((int4*)_A+7),(int4)piVar6);
          (*(uint1*)((char*)&xStack_4+0)) = 5;
          (*(uint1*)((char*)&xStack_4+0)) = 5;
          pxStack_1a8 = (xunknown1 *)(((int4*)_A+3));
          pxStack_1a8 = (xunknown1 *)(((int4*)_A+3));
          sub_4ff830(((int4*)_A+3),(int4)&iStack_1c8);
          (*(uint1*)((char*)&xStack_4+0)) = 1;
          (*(uint1*)((char*)&xStack_4+0)) = 1;
          iVar7 = iStack_19c;
          iVar4 = Goal__GetRegistryIndex(piVar8);
  {((int4*)_A)[0]=(int4)((int4)fVar1 * iVar3);((int4*)_A)[1]=(int4)(iVar4);((int4*)_A)[2]=(int4)(iVar7);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar12);((int4*)_A)[13]=(int4)(iVar13);}
          piVar6 = (int4 *)((int4)CALLA((void*)GoalRequestToken__ctor_51ab50,(int4)(aiStack_188),_A,56));
          iVar10 = this[2];
          (*(uint1*)((char*)&xStack_4+0)) = 7;
          (*(uint1*)((char*)&xStack_4+0)) = 7;
          sub_51ce60(this + 1,iVar10 + 1);
          iVar10 = this[2];
          this[2] = iVar10 + 1;
          piVar8 = (int4 *)(this[1] + -0x3c + (iVar10 + 1) * 0x3c);
          sub_51cfc0((int4)piVar8,1);
          GoalRequestToken__op(piVar8,piVar6);
          (*(uint1*)((char*)&xStack_4+0)) = 1;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
          aiStack_188[0] = A(0x5b87c8);
          aiStack_170[0] = A(0x5b57ec);
          XDLink__dtor(aiStack_170);
          XDLink__dtor(aiStack_180);
        }
      }
      iStack_194 = iStack_194 + 1;
    } while (iStack_194 < (int4)piStack_18c);
    if (bVar2) goto code_r0x0051c811;
  }
  AffinityDescriptor__dtor(piStack_18c);
code_r0x0051c811:
  iStack_1b8 = A(0x5a76ac);
  if (piStack_1b4 != &iStack_1b8) {
    XDLink__Detach(&iStack_1b8);
  }
  if (piStack_1c4 != &iStack_1c8) {
    piStack_1c4[2] = (int4)piStack_1c0;
    piStack_1c0[1] = (int4)piStack_1c4;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066b0c4
#undef fRam005a9588
#undef fRam005a9540
#undef iRam0066b0c0
#undef iStack_1c8
#undef piStack_1c4
#undef piStack_1c0
#undef piStack_1bc
#undef iStack_1b8
#undef piStack_1b4
#undef piStack_1b0
#undef piStack_1ac
#undef pxStack_1a8
#undef iStack_1a4
#undef iStack_1a0
#undef iStack_19c
#undef iStack_198
#undef iStack_194
#undef pxStack_190
#undef piStack_18c
#undef aiStack_188
#undef aiStack_180
#undef aiStack_170
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffdf8
