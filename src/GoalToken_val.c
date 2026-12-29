#include "petz.h"

/* 51a460 */
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern int4 __thiscall BehaviorToken__ctor_519710(int4 *this, int4 a1, int4 a2_0, int4 a2_1, int4 a2_2, int4 a2_3, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4, int4 a5, int4 a6);
extern int4 __thiscall sub_4d3ff0(int4 *this);
extern int4 __thiscall InteractionToken__ctor_519270(int4 *this);
extern int4 __thiscall sub_4acbd0(int4 *this);
extern void __thiscall PlanToken__InternalInitialize(int4 *this);
int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
#define xStack_c (*(xunknown4 *)(_stk+60))
#define xStack_8 (*(xunknown4 *)(_stk+64))
#define xStack_4 (*(xunknown4 *)(_stk+68))
#define in_stack_ffffffb8 (*(int4 *)(_stk+0))
#define in_stack_ffffffbc (*(int4 *)(_stk+4))
#define in_stack_ffffffc8 (*(int4 *)(_stk+16))
#define in_stack_ffffffcc (*(int4 *)(_stk+20))
#define in_stack_ffffffd0 (*(int4 *)(_stk+24))
#define in_stack_ffffffd4 (*(int4 *)(_stk+28))
int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, volatile int4 a3_0, volatile int4 a3_1, volatile int4 a3_2, volatile int4 a3_3, volatile int4 a4_0, volatile int4 a4_1, volatile int4 a4_2, volatile int4 a4_3, int4 a5, int4 a6, int4 a7)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[72] __attribute__((aligned(4)));

  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_24c [128];


  int4 a2_2;
  int4 *piVar1;




  int4 a4;
  int4 a5_00;
  int4 iVar2;



  
  iVar2 = a7;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = &a4_0;
  PUSHA(_A,48);
  a7 = (int4)(((int4*)_A+5));
  xStack_4 = 1;
  a2_2 = 0x51a4aa;
  a7 = (int4)(((int4*)_A+5));
  a4 = a5;
  a5_00 = a6;
  sub_4ff830(((int4*)_A+5),(int4)piVar1);
  a6 = (int4)(((int4*)_A+1));
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  a6 = (int4)(((int4*)_A+1));
  sub_4ff830(((int4*)_A+1),(int4)&a3_0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  {((int4*)_A)[0]=(int4)(a1);((int4*)_A)[9]=(int4)(a4);((int4*)_A)[10]=(int4)(a5_00);((int4*)_A)[11]=(int4)(iVar2);}
  ((int4)CALLA((void*)BehaviorToken__ctor_519710,(int4)(this),_A,48));
  piVar1 = this + 0x10;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  a7 = (int4)piVar1;
  InteractionToken__ctor_519270(piVar1);
  *piVar1 = A(0x5b883c);
  this[0x1a] = -1;
  this[0x1b] = -1;
  this[0x1c] = -1;
  a6 = (int4)(this + 0x24);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_4d3ff0(this + 0x40);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_4d3ff0(this + 0x44);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  sub_4acbd0(this + 0x49);
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  *piVar1 = A(0x5b8824);
  PlanToken__InternalInitialize(piVar1);
  iVar2 = *piVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
  *this = A(0x5b8830);
  this[0xe] = 0;
  this[0xd] = 0;
  this[0xf] = 0;
  this[0x4d] = 0;
  *(xunknown1 *)(this + 0x4e) = 0;
  this[0x4f] = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 4))))((int4)(piVar1));
  this[0xe] = a2;
  if ((int4 *)a3_1 != &a3_0) {
    *(int4 *)(a3_1 + 8) = a3_2;
    *(int4 *)(a3_2 + 4) = a3_1;
  }
  if ((int4 *)a4_1 != &a4_0) {
    *(int4 *)(a4_1 + 8) = a4_2;
    *(int4 *)(a4_2 + 4) = a4_1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffffb8
#undef in_stack_ffffffbc
#undef in_stack_ffffffc8
#undef in_stack_ffffffcc
#undef in_stack_ffffffd0
#undef in_stack_ffffffd4
