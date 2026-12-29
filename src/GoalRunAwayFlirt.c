#include "petz.h"

/* 510d50 */
void __thiscall GoalRunAwayFlirt__dtor(int4 *this);
void __thiscall GoalRunAwayFlirt__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be81c);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510d60 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalRunAwayFlirt__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRunAwayFlirt__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalRunAwayFlirt__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = GoalRunAwayFlirt__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 548fc0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bf4 (*(char **)A(0x650bf4))
int4 __thiscall GoalRunAwayFlirt__ctor_548fc0(int4 *this);
int4 __thiscall GoalRunAwayFlirt__ctor_548fc0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e72,pcRam00650bf4,true,0x44454620);
  *this = A(0x5be81c);
  *(xunknown1 *)(this + 5) = 1;
  this[2] = 0;
  return (int4)this;
}
#undef pcRam00650bf4

/* 548ff0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRunAwayFlirt__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalRunAwayFlirt__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be81c);
  return (int4)this;
}

/* 549120 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalRunAwayFlirt__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalRunAwayFlirt__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar1 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x11] = 0x4b;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((*(int4 *)(iVar1 + 4) == 0x50) && (*(int4 *)(iVar1 + 0x28) == a2[10])) {
      a2[10] = (uint4)(*(int4 *)(iVar1 + 0x28) == 0);
    }
    a2[0x1a] = a2[10];
  }
  else if ((iVar1 == 3) || (iVar1 == 4)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
