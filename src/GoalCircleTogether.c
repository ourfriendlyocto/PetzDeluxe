#include "petz.h"

/* 50e950 */
void __thiscall GoalCircleTogether__dtor(int4 *this);
void __thiscall GoalCircleTogether__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be308);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e960 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalCircleTogether__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalCircleTogether__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalCircleTogether__Clone(int4 *this)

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
  iVar1 = GoalCircleTogether__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53ad30 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650af0 (*(char **)A(0x650af0))
int4 __thiscall GoalCircleTogether__ctor_53ad30(int4 *this);
int4 __thiscall GoalCircleTogether__ctor_53ad30(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e31,pcRam00650af0,true,0x44454620);
  *this = A(0x5be308);
  *(xunknown1 *)(this + 5) = 1;
  return (int4)this;
}
#undef pcRam00650af0

/* 53ad60 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalCircleTogether__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalCircleTogether__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be308);
  return (int4)this;
}

/* 53ad80 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalCircleTogether__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalCircleTogether__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar2 == 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x3cc))))((int4)(piVar1));
    *(xunknown1 *)(a2 + 0x4e) = 0;
    a2[0x1a] = a2[10];
    iVar2 = a2[0xb];
    a2[0x11] = 0x11;
    if (iVar2 == -1) {
      iVar2 = rand2(8,0xc);
    }
    a2[0x1b] = iVar2;
    a2[0x1c] = a2[0xc];
    a2[0x26] = 0;
  }
  else if ((2 < iVar2) && (iVar2 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
