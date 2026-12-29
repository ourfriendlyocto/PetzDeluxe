#include "petz.h"

/* 51ab50 */
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern int4 __thiscall BehaviorToken__ctor_519710(int4 *this, int4 a1, int4 a2_0, int4 a2_1, int4 a2_2, int4 a2_3, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4, int4 a5, int4 a6);
int4 __thiscall GoalRequestToken__ctor_51ab50(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5_0, int4 a5_1, int4 a5_2, int4 a5_3, int4 a6, int4 a7, int4 a8);
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define xStack_4 (*(xunknown4 *)(_stk+56))
#define in_stack_ffffffc4 (*(int4 *)(_stk+0))
#define in_stack_ffffffc8 (*(int4 *)(_stk+4))
#define in_stack_ffffffd4 (*(int4 *)(_stk+16))
#define in_stack_ffffffd8 (*(int4 *)(_stk+20))
#define in_stack_ffffffdc (*(int4 *)(_stk+24))
#define in_stack_ffffffe0 (*(int4 *)(_stk+28))
int4 __thiscall GoalRequestToken__ctor_51ab50(int4 *this, int4 a1, int4 a2, int4 a3, volatile int4 a4_0, volatile int4 a4_1, volatile int4 a4_2, volatile int4 a4_3, volatile int4 a5_0, volatile int4 a5_1, volatile int4 a5_2, volatile int4 a5_3, int4 a6, int4 a7, int4 a8)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[60] __attribute__((aligned(4)));

  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_240 [128];


  int4 a2_2;
  int4 *a1_00;




  int4 a4;
  int4 a5;
  int4 a6_00;



  
  a6_00 = a8;
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  a1_00 = &a5_0;
  PUSHA(_A,48);
  a8 = (int4)(((int4*)_A+5));
  xStack_4 = 1;
  a2_2 = 0x51ab92;
  a8 = (int4)(((int4*)_A+5));
  a4 = a6;
  a5 = a7;
  sub_4ff830(((int4*)_A+5),(int4)a1_00);
  a7 = (int4)(((int4*)_A+1));
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  a7 = (int4)(((int4*)_A+1));
  sub_4ff830(((int4*)_A+1),(int4)&a4_0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  {((int4*)_A)[0]=(int4)(a2);((int4*)_A)[9]=(int4)(a4);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6_00);}
  ((int4)CALLA((void*)BehaviorToken__ctor_519710,(int4)(this),_A,48));
  this[0xe] = a3;
  *this = A(0x5bf1b4);
  this[0xd] = a1;
  if ((int4 *)a4_1 != &a4_0) {
    *(int4 *)(a4_1 + 8) = a4_2;
    *(int4 *)(a4_2 + 4) = a4_1;
  }
  if ((int4 *)a5_1 != &a5_0) {
    *(int4 *)(a5_1 + 8) = a5_2;
    *(int4 *)(a5_2 + 4) = a5_1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffffc4
#undef in_stack_ffffffc8
#undef in_stack_ffffffd4
#undef in_stack_ffffffd8
#undef in_stack_ffffffdc
#undef in_stack_ffffffe0
