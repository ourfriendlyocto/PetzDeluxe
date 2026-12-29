#include "petz.h"

/* 5111d0 */
void __thiscall GoalSleepWalk__dtor(int4 *this);
void __thiscall GoalSleepWalk__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be8bc);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5111e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalSleepWalk__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSleepWalk__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalSleepWalk__Clone(int4 *this)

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
  iVar1 = GoalSleepWalk__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54bb00 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c14 (*(char **)A(0x650c14))
int4 __thiscall GoalSleepWalk__ctor_54bb00(int4 *this);
int4 __thiscall GoalSleepWalk__ctor_54bb00(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e7a,pcRam00650c14,true,0x44454620);
  *this = A(0x5be8bc);
  *(xunknown1 *)((int4)this + 0x17) = 1;
  return (int4)this;
}
#undef pcRam00650c14

/* 54bb30 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSleepWalk__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSleepWalk__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be8bc);
  return (int4)this;
}

/* 54bb50 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl rand2(int4 a1, int4 a2);
void __thiscall GoalSleepWalk__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalSleepWalk__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  
  iVar6 = 0;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar3 == 0) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(1));
    if (iVar3 != 1) {
      a2[0xd] = 5;
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3bc))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x1a] = 0;
    a2[0x1b] = 0;
    a2[0x1c] = 0;
    a2[0x11] = -1;
    switch(a2[0xf]) {
    case 0:
      a2[0x11] = 0x35;
      a2[0x1a] = 0x1c3;
      return;
    case 1:
      do {
        iVar3 = a2[0x4d];
        a2[0x4d] = iVar3 + 1;
        if (9 < iVar3 + 1) {
          if (iVar6 == 0) goto code_r0x0054beee;
          break;
        }
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x958))))((int4)(piVar2),(int4)((int4 *)0x0));
      } while (iVar6 == 0);
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (0x3b < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100)) {
        piVar1 = piVar2 + 0x12e8;
        if (iVar6 != piVar2[0x12eb]) {
          if ((int4 *)piVar2[0x12e9] != piVar1) {
            ((int4 *)piVar2[0x12e9])[2] = piVar2[0x12ea];
            *(int4 *)(piVar2[0x12ea] + 4) = piVar2[0x12e9];
            piVar2[0x12ea] = (int4)piVar1;
            piVar2[0x12e9] = (int4)piVar1;
          }
          piVar2[0x12eb] = iVar6;
          if (iVar6 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
          }
        }
        iVar3 = Get_ShlGlobals();
        iVar4 = Get_ShlGlobals();
        iVar5 = rand2(-0x1e,0x1e);
        piVar2[0x12dc] =
             iVar5 + (*(int4 *)(iVar3 + 0x2b4) - *(int4 *)(iVar3 + 0x2ac)) / 2 +
             *(int4 *)(iVar4 + 0x2ac);
        iVar3 = Get_ShlGlobals();
        iVar4 = Get_ShlGlobals();
        iVar5 = rand2(-0x1e,0x1e);
        piVar2[0x12dd] =
             iVar5 + (*(int4 *)(iVar3 + 0x2b8) - *(int4 *)(iVar3 + 0x2b0)) / 2 +
             *(int4 *)(iVar4 + 0x2b0);
        piVar2 = a2 + 0x12;
        if (iVar6 != a2[0x15]) {
          if ((int4 *)a2[0x13] != piVar2) {
            ((int4 *)a2[0x13])[2] = a2[0x14];
            *(int4 *)(a2[0x14] + 4) = a2[0x13];
            a2[0x14] = (int4)piVar2;
            a2[0x13] = (int4)piVar2;
          }
          a2[0x15] = iVar6;
          if (iVar6 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
          }
        }
        piVar2 = a2 + 2;
        if (iVar6 != a2[5]) {
          if ((int4 *)a2[3] != piVar2) {
            ((int4 *)a2[3])[2] = a2[4];
            *(int4 *)(a2[4] + 4) = a2[3];
            a2[4] = (int4)piVar2;
            a2[3] = (int4)piVar2;
          }
          a2[5] = iVar6;
          if (iVar6 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
          }
        }
        a2[0x11] = 0x40;
        a2[0x1b] = 0;
        return;
      }
    case 3:
code_r0x0054beee:
      a2[0x11] = 0x35;
      a2[0x1a] = 0x1c2;
      a2[10] = 1;
      return;
    case 2:
      iVar3 = piVar2[0x12eb];
      piVar2 = a2 + 0x12;
      if (iVar3 != a2[0x15]) {
        if ((int4 *)a2[0x13] != piVar2) {
          XDLink__Detach(piVar2);
        }
        a2[0x15] = iVar3;
        if (iVar3 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
          ;
        }
      }
      piVar2 = a2 + 2;
      if (iVar3 != a2[5]) {
        if ((int4 *)a2[3] != piVar2) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar2;
          a2[3] = (int4)piVar2;
        }
        a2[5] = iVar3;
        if (iVar3 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
          ;
        }
      }
      a2[0x1a] = 0;
      a2[0x11] = 0x16;
      return;
    case 4:
      a2[0x11] = 0x35;
      a2[0x1a] = 0x1c4;
    }
  }
  else {
    if (iVar3 == 3) {
      if (a2[10] == 1) {
        a2[10] = 0;
        a2[0xf] = 4;
      }
      else {
        iVar3 = a2[0xf];
        if (iVar3 == 4) {
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if (9 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100)) goto code_r0x0054bb98;
          a2[0xf] = 3;
        }
        else {
          if (iVar3 == 2) {
            iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iVar3 = (0x31 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100)) + 3;
          }
          else {
            iVar3 = iVar3 + 1;
          }
          a2[0xf] = iVar3;
        }
      }
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      *(xunknown4 *)(iVar3 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    if (iVar3 == 4) {
code_r0x0054bb98:
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      *(xunknown4 *)(iVar3 + 0x34) = 5;
      return;
    }
  }
  return;
}
