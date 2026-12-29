#include "petz.h"

/* 510690 */
void __thiscall GoalPause__dtor(int4 *this);
void __thiscall GoalPause__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be72c);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5106a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalPause__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPause__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalPause__Clone(int4 *this)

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
  iVar1 = GoalPause__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5450f0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bc4 (*(char **)A(0x650bc4))
int4 __thiscall GoalPause__ctor_5450f0(int4 *this);
int4 __thiscall GoalPause__ctor_5450f0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e66,pcRam00650bc4,true,0x44454620);
  *this = A(0x5be72c);
  *(xunknown1 *)((int4)this + 0x16) = 0;
  return (int4)this;
}
#undef pcRam00650bc4

/* 545120 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPause__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPause__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be72c);
  return (int4)this;
}

/* 545140 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalPause__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalPause__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar2 != 0) {
    if (iVar2 == 3) {
      if ((a2[10] != 0) && (a2[0x4d] < a2[10])) {
        a2[0xd] = 0;
        a2[0x4d] = a2[0x4d] + 1;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x14))))((int4)((int4 *)piVar1[0xf54]));
        return;
      }
    }
    else if (iVar2 != 4) {
      return;
    }
    a2[0xd] = 5;
    return;
  }
  *(xunknown1 *)(a2 + 0x4e) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x84))))((int4)(piVar1),(int4)(1),(int4)(5));
  a2[0x11] = 0x35;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2e8))))((int4)(piVar1),(int4)(6));
  if (((0x32 < iVar2) || (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2e8))))((int4)(piVar1),(int4)(2)), 0x32 < iVar2)) ||
     (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2e8))))((int4)(piVar1),(int4)(10)), 0x32 < iVar2)) {
    a2[0x1a] = 0x1ea;
    a2[0x1b] = 1;
    a2[0x1c] = 0;
    return;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2e8))))((int4)(piVar1),(int4)(4));
  if ((iVar2 < 0x33) && (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2e8))))((int4)(piVar1),(int4)(8)), iVar2 < 0x33)) {
    a2[0x1a] = 0x1e9;
    a2[0x1b] = 1;
    a2[0x1c] = 0;
    return;
  }
  a2[0x1a] = 0x1eb;
  a2[0x1b] = 1;
  a2[0x1c] = 0;
  return;
}
