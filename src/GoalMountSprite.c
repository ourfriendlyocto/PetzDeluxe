#include "petz.h"

/* 510210 */
void __thiscall GoalMountSprite__dtor(int4 *this);
void __thiscall GoalMountSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be68c);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510220 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalMountSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalMountSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalMountSprite__Clone(int4 *this)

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
  iVar1 = GoalMountSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5439d0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650ba4 (*(char **)A(0x650ba4))
int4 __thiscall GoalMountSprite__ctor_5439d0(int4 *this);
int4 __thiscall GoalMountSprite__ctor_5439d0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e5e,pcRam00650ba4,true,0x44454620);
  *this = A(0x5be68c);
  *(xunknown1 *)(this + 5) = 1;
  return (int4)this;
}
#undef pcRam00650ba4

/* 543a00 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalMountSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalMountSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be68c);
  return (int4)this;
}

/* 543a20 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalMountSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalMountSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar5 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x11] = 0x37;
    iVar5 = a2[9];
    iVar4 = Get_EmptySprite();
    if (iVar5 != iVar4) {
      piVar1 = a2 + 0x12;
      if (iVar5 != a2[0x15]) {
        if ((int4 *)a2[0x13] != piVar1) {
          ((int4 *)a2[0x13])[2] = a2[0x14];
          *(int4 *)(a2[0x14] + 4) = a2[0x13];
          a2[0x14] = (int4)piVar1;
          a2[0x13] = (int4)piVar1;
        }
        a2[0x15] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5))
          ;
        }
      }
      piVar1 = a2 + 2;
      if (iVar5 != a2[5]) {
        if ((int4 *)a2[3] != piVar1) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar1;
          a2[3] = (int4)piVar1;
        }
        a2[5] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5))
          ;
        }
      }
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)((int4 *)a2[0x15]))&0xff)!=0);
    if (bVar2) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[5] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[5] + 0x3d50)));
      if ((*(int4 *)(iVar5 + 4) == 0x3c) && (*(int4 *)(iVar5 + 0x28) == a2[10])) {
        a2[10] = (uint4)(*(int4 *)(iVar5 + 0x28) == 0);
      }
    }
    a2[0x1a] = a2[10];
  }
  else if ((2 < iVar5) && (iVar5 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
