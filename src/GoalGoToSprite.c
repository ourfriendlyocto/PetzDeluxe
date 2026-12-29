#include "petz.h"

/* 50f250 */
void __thiscall GoalGoToSprite__dtor(int4 *this);
void __thiscall GoalGoToSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be45c);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50f260 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalGoToSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGoToSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalGoToSprite__Clone(int4 *this)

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
  iVar1 = GoalGoToSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53e6e0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b34 (*(char **)A(0x650b34))
int4 __thiscall GoalGoToSprite__ctor_53e6e0(int4 *this);
int4 __thiscall GoalGoToSprite__ctor_53e6e0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e44,pcRam00650b34,true,0x44454620);
  *this = A(0x5be45c);
  return (int4)this;
}
#undef pcRam00650b34

/* 53e710 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGoToSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGoToSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be45c);
  return (int4)this;
}

/* 53e730 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalGoToSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalGoToSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 == 0) {
    piVar1 = a2 + 0x12;
    a2[0x11] = 0x22;
    iVar3 = a2[5];
    if (iVar3 != a2[0x15]) {
      if ((int4 *)a2[0x13] != piVar1) {
        ((int4 *)a2[0x13])[2] = a2[0x14];
        *(int4 *)(a2[0x14] + 4) = a2[0x13];
        a2[0x14] = (int4)piVar1;
        a2[0x13] = (int4)piVar1;
      }
      a2[0x15] = iVar3;
      if (iVar3 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iVar3 + 0x130 + *(int4 *)(*(int4 *)(iVar3 + 0x130) + 4)));
      }
    }
    iVar3 = a2[9];
    piVar1 = a2 + 0x16;
    if (iVar3 != a2[0x19]) {
      if ((int4 *)a2[0x17] != piVar1) {
        ((int4 *)a2[0x17])[2] = a2[0x18];
        *(int4 *)(a2[0x18] + 4) = a2[0x17];
        a2[0x18] = (int4)piVar1;
        a2[0x17] = (int4)piVar1;
      }
      a2[0x19] = iVar3;
      if (iVar3 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iVar3 + 0x130 + *(int4 *)(*(int4 *)(iVar3 + 0x130) + 4)));
      }
    }
    iVar3 = a2[10];
    a2[0x1a] = 1;
    if ((iVar3 == 0) || (iVar3 == -1)) {
      iVar3 = *(int4 *)(iVar2 + 0x3e04) / 2;
    }
    a2[0x1b] = iVar3;
    a2[0x1c] = 1;
  }
  else if ((2 < iVar3) && (iVar3 < 5)) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar2 + 0x3d50) + 0xc))))((int4)(*(int4 **)(iVar2 + 0x3d50)));
    *(xunknown4 *)(iVar3 + 0x34) = 5;
    return;
  }
  return;
}
