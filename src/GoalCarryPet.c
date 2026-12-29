#include "petz.h"

/* 50e5f0 */
void __thiscall GoalCarryPet__dtor(int4 *this);
void __thiscall GoalCarryPet__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be380);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e600 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalCarryPet__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalCarryPet__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalCarryPet__Clone(int4 *this)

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
  iVar1 = GoalCarryPet__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5385d0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650ad8 (*(char **)A(0x650ad8))
int4 __thiscall GoalCarryPet__ctor_5385d0(int4 *this);
int4 __thiscall GoalCarryPet__ctor_5385d0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e2b,pcRam00650ad8,true,0x44454620);
  *this = A(0x5be380);
  *(xunknown1 *)(this + 5) = 1;
  *(xunknown1 *)((int4)this + 0x17) = 1;
  *(xunknown1 *)((int4)this + 0x19) = 1;
  return (int4)this;
}
#undef pcRam00650ad8

/* 538600 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalCarryPet__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalCarryPet__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be380);
  return (int4)this;
}

/* 538620 */
void __thiscall GoalCarryPet__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalCarryPet__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar1 == 0) {
    a2[0x11] = 10;
    a2[0x1a] = a2[10];
    a2[0x1b] = a2[0xb];
    a2[0x1c] = 0;
  }
  else if ((2 < iVar1) && (iVar1 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
