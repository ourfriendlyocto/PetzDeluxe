#include "petz.h"

/* 511530 */
void __thiscall GoalSSBringProp__dtor(int4 *this);
void __thiscall GoalSSBringProp__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be934);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 511540 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalSSBringProp__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSSBringProp__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalSSBringProp__Clone(int4 *this)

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
  iVar1 = GoalSSBringProp__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54d300 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c2c (*(char **)A(0x650c2c))
int4 __thiscall GoalSSBringProp__ctor_54d300(int4 *this);
int4 __thiscall GoalSSBringProp__ctor_54d300(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e80,pcRam00650c2c,true,0x44454620);
  *this = A(0x5be934);
  *(xunknown1 *)((int4)this + 0x16) = 0;
  *(xunknown1 *)((int4)this + 0x19) = 1;
  return (int4)this;
}
#undef pcRam00650c2c

/* 54d330 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSSBringProp__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSSBringProp__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be934);
  return (int4)this;
}

/* 54d350 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalSSBringProp__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalSSBringProp__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar3 != 0) {
    if (iVar3 == 3) {
      if (a2[0xf] == 0) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
        *(xunknown4 *)(iVar3 + 0x34) = 0;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
        return;
      }
    }
    else if (iVar3 != 4) {
      return;
    }
    a2[0xd] = 5;
    return;
  }
  if (a2[10] == 0) {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x380))))((int4)((int4)piVar2),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(6),(int4)(-1));
    piVar1 = a2 + 0x12;
    if (iVar3 != a2[0x15]) {
      if ((int4 *)a2[0x13] != piVar1) {
        ((int4 *)a2[0x13])[2] = a2[0x14];
        *(int4 *)(a2[0x14] + 4) = a2[0x13];
        a2[0x14] = (int4)piVar1;
        a2[0x13] = (int4)piVar1;
      }
      a2[0x15] = iVar3;
      if (iVar3 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
      }
    }
    piVar1 = a2 + 2;
    if (iVar3 != a2[5]) {
      if ((int4 *)a2[3] != piVar1) {
        ((int4 *)a2[3])[2] = a2[4];
        *(int4 *)(a2[4] + 4) = a2[3];
        a2[4] = (int4)piVar1;
        a2[3] = (int4)piVar1;
      }
      a2[5] = iVar3;
      if (iVar3 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
      }
    }
    if (a2[5] == 0) {
      a2[0xd] = 5;
      return;
    }
    if (piVar2[0xcc3] != a2[5]) {
      a2[0xf] = 0;
      goto code_r0x0054d48d;
    }
  }
  a2[0xf] = 1;
code_r0x0054d48d:
  if (a2[0xf] == 0) {
    a2[0x11] = 0x40;
    a2[0x1a] = 0;
    a2[0x1b] = 0;
  }
  else if (a2[0xf] == 1) {
    a2[0x11] = 0x5a;
    a2[0x1a] = a2[10];
    return;
  }
  return;
}
