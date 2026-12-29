#include "petz.h"

/* 53b730 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b04 (*(char **)A(0x650b04))
int4 __thiscall GoalDefendMe__ctor_53b730(int4 *this);
int4 __thiscall GoalDefendMe__ctor_53b730(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e36,pcRam00650b04,true,0x44454620);
  *this = A(0x5bf4c4);
  *(xunknown1 *)((int4)this + 0x1a) = 1;
  return (int4)this;
}
#undef pcRam00650b04

/* 53b760 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalDefendMe__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalDefendMe__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    Goal__ctor(this_00,this);
    *this_00 = A(0x5bf4c4);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53b7e0 */
void __thiscall GoalDefendMe__dtor(int4 *this);
void __thiscall GoalDefendMe__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf4c4);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 53b7f0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalDefendMe__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalDefendMe__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5bf4c4);
  return (int4)this;
}

/* 53b810 */
void __thiscall GoalDefendMe__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalDefendMe__Execute(int4 *this, int4 *a1, int4 *a2)

{
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  return;
}
