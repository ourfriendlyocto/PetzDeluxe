#include "petz.h"

/* 50e050 */
void __thiscall GoalActNeglected__dtor(int4 *this);
void __thiscall GoalActNeglected__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be448);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e060 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalActNeglected__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalActNeglected__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalActNeglected__Clone(int4 *this)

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
  iVar1 = GoalActNeglected__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 536450 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650ab0 (*(char **)A(0x650ab0))
int4 __thiscall GoalActNeglected__ctor_536450(int4 *this);
int4 __thiscall GoalActNeglected__ctor_536450(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e21,pcRam00650ab0,true,0x44454620);
  *this = A(0x5be448);
  return (int4)this;
}
#undef pcRam00650ab0

/* 536480 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalActNeglected__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalActNeglected__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be448);
  return (int4)this;
}

/* 5364a0 */
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall GoalActNeglected__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalActNeglected__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar2 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x11] = 0;
    iVar2 = Get_g_CursorSprite();
    piVar1 = a2 + 0x16;
    if (iVar2 != a2[0x19]) {
      if ((int4 *)a2[0x17] != piVar1) {
        ((int4 *)a2[0x17])[2] = a2[0x18];
        *(int4 *)(a2[0x18] + 4) = a2[0x17];
        a2[0x18] = (int4)piVar1;
        a2[0x17] = (int4)piVar1;
      }
      a2[0x19] = iVar2;
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
      }
    }
    piVar1 = a2 + 0x12;
    if (iVar2 != a2[0x15]) {
      if ((int4 *)a2[0x13] != piVar1) {
        ((int4 *)a2[0x13])[2] = a2[0x14];
        *(int4 *)(a2[0x14] + 4) = a2[0x13];
        a2[0x14] = (int4)piVar1;
        a2[0x13] = (int4)piVar1;
      }
      a2[0x15] = iVar2;
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
      }
    }
  }
  else if ((2 < iVar2) && (iVar2 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
