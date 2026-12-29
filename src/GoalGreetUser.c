#include "petz.h"

/* 50f490 */
void __thiscall GoalGreetUser__dtor(int4 *this);
void __thiscall GoalGreetUser__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be4ac);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50f4a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalGreetUser__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGreetUser__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalGreetUser__Clone(int4 *this)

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
  iVar1 = GoalGreetUser__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53f3d0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b44 (*(char **)A(0x650b44))
int4 __thiscall GoalGreetUser__ctor_53f3d0(int4 *this);
int4 __thiscall GoalGreetUser__ctor_53f3d0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e46,pcRam00650b44,true,0x44454620);
  *this = A(0x5be4ac);
  *(xunknown1 *)((int4)this + 0x17) = 1;
  return (int4)this;
}
#undef pcRam00650b44

/* 53f400 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGreetUser__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGreetUser__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be4ac);
  return (int4)this;
}

/* 53f420 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall GoalGreetUser__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalGreetUser__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    if (a2[0xf] == 0) {
      a2[0x11] = 0x22;
      iVar3 = Get_g_CursorSprite();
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
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iVar3 + 0x130 + *(int4 *)(*(int4 *)(iVar3 + 0x130) + 4)))
          ;
        }
      }
      a2[0x1a] = 0;
      a2[0x1b] = *(int4 *)(iVar2 + 0x3e04);
      a2[0x1c] = 1;
    }
    else if (a2[0xf] == 1) {
      a2[0x11] = 0x35;
      iVar3 = Get_ShlGlobals();
      iVar3 = *(int4 *)(iVar3 + 0x30);
      a2[0x1b] = 1;
      a2[0x1c] = 1;
      a2[0x1a] = (-(uint4)(iVar3 != 0) & 0xffffff36) + 600;
      return;
    }
  }
  else if ((2 < iVar3) && (iVar3 < 5)) {
    if (a2[0xf] < 1) {
      a2[0xf] = a2[0xf] + 1;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar2 + 0x3d50) + 0xc))))((int4)(*(int4 **)(iVar2 + 0x3d50)));
      *(xunknown4 *)(iVar3 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar2 + 0x3d50) + 0x14))))((int4)(*(int4 **)(iVar2 + 0x3d50)));
      return;
    }
    a2[0xd] = 5;
    return;
  }
  return;
}
