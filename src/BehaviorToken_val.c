#include "petz.h"

/* 519710 */
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern int4 __thiscall InteractionToken__ctor_519320(int4 *this, int4 a1, int4 a2_0, int4 a2_1, int4 a2_2, int4 a2_3, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3);
int4 __thiscall BehaviorToken__ctor_519710(int4 *this, int4 a1, int4 a2_0, int4 a2_1, int4 a2_2, int4 a2_3, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4, int4 a5, int4 a6);
#define iStack_10 (*(int4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define xStack_4 (*(xunknown4 *)(_stk+52))
#define in_stack_ffffffc8 (*(int4 *)(_stk+0))
#define in_stack_ffffffcc (*(int4 *)(_stk+4))
#define in_stack_ffffffd0 (*(int4 *)(_stk+8))
#define in_stack_ffffffd4 (*(int4 *)(_stk+12))
int4 __thiscall BehaviorToken__ctor_519710(int4 *this, int4 a1, volatile int4 a2_0, volatile int4 a2_1, volatile int4 a2_2, volatile int4 a2_3, volatile int4 a3_0, volatile int4 a3_1, volatile int4 a3_2, volatile int4 a3_3, int4 a4, int4 a5, int4 a6)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[56] __attribute__((aligned(4)));

  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_23c [128];




  int4 a3_0_00;
  int4 *piVar1;
  int4 *a3_1_00;
  int4 *piVar2;
  int4 *a3_2_00;
  int4 a3_3_00;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_4 = 0;
  PUSHA(_A,36);
  piVar2 = ((int4*)_A+5);
  piVar1 = ((int4*)_A+5);
  (*(int4 *)((int4*)_A+8)) = 0;
  (*(int4 *)((int4*)_A+5)) = A(0x5b57ec);
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = 2;
  (*(int4 **)((int4*)_A+6)) = ((int4*)_A+5);
  (*(int4 **)((int4*)_A+7)) = ((int4*)_A+5);
  if (a3_3 != 0) {
    in_stack_ffffffd4 = *(int4 *)(*(int4 *)(a3_3 + 0x130) + 4) + 0x130 + a3_3;
    in_stack_ffffffd0 = 0x519774;
    (*(int4 *)((int4*)_A+8)) = a3_3;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(((int4*)_A+5)),(int4)(in_stack_ffffffd4));
  }
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  sub_4ff830(((int4*)_A+1),(int4)&a2_0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  {((int4*)_A)[0]=(int4)(a1);}
  ((int4)CALLA((void*)InteractionToken__ctor_519320,(int4)(this),_A,36));
  this[10] = a4;
  this[0xb] = a5;
  *this = A(0x5b883c);
  this[0xc] = a6;
  if ((int4 *)a2_1 != &a2_0) {
    *(int4 *)(a2_1 + 8) = a2_2;
    *(int4 *)(a2_2 + 4) = a2_1;
  }
  if ((int4 *)a3_1 != &a3_0) {
    *(int4 *)(a3_1 + 8) = a3_2;
    *(int4 *)(a3_2 + 4) = a3_1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffffc8
#undef in_stack_ffffffcc
#undef in_stack_ffffffd0
#undef in_stack_ffffffd4
