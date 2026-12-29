#include "petz.h"

/* 50f880 */
void __thiscall GoalIdle__dtor(int4 *this);
void __thiscall GoalIdle__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be538);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50f890 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalIdle__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalIdle__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalIdle__Clone(int4 *this)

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
  iVar1 = GoalIdle__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5409f0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b60 (*(char **)A(0x650b60))
int4 __thiscall GoalIdle__ctor_5409f0(int4 *this);
int4 __thiscall GoalIdle__ctor_5409f0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e4d,pcRam00650b60,true,0x44454620);
  *this = A(0x5be538);
  *(xunknown1 *)((int4)this + 0x16) = 0;
  *(xunknown1 *)((int4)this + 0x19) = 1;
  *(xunknown1 *)((int4)this + 0x1b) = 1;
  return (int4)this;
}
#undef pcRam00650b60

/* 540a20 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalIdle__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalIdle__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be538);
  return (int4)this;
}

/* 540a40 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
int4 __thiscall GoalIdle__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define iStack_20 (*(int4 *)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define piStack_14 (*(int4 **)(_stk+24))
#define iStack_10 (*(int4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall GoalIdle__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[44] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if (((int2)piVar3[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x47c))))((int4)(piVar3));
    if (((char)iVar4 == '\0') || (cVar2 != '\0')) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x480))))((int4)(piVar3));
      if (((char)iVar4 == '\0') || (cVar1 != '\0')) {
        if (a2 != 3) {
          *unaff_FS_OFFSET = xStack_c;
          return 0;
        }
        if (a5[3] != 0) {
          iVar4 = Get_EmptySprite();
          if (a5[3] != iVar4) {
            *unaff_FS_OFFSET = xStack_c;
            return 0;
          }
        }
        iVar4 = Get_EmptySprite();
        piStack_14 = &iStack_1c;
        piStack_18 = &iStack_1c;
        xStack_4 = 0;
        iStack_10 = 0;
        iStack_1c = A(0x5b57ec);
        sub_481e80(&iStack_1c,iVar4);
        xStack_4 = 1;
        sub_481e80(a5,iStack_10);
        xStack_4 = 0xffffffff;
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          XDLink__Detach(&iStack_1c);
        }
        if (a6[3] != 0) {
          iVar4 = Get_EmptySprite();
          if (a6[3] != iVar4) {
            *unaff_FS_OFFSET = xStack_c;
            return 0;
          }
        }
        iVar4 = Get_EmptySprite();
        piStack_24 = &iStack_2c;
        piStack_28 = &iStack_2c;
        xStack_4 = 2;
        iStack_20 = 0;
        iStack_2c = A(0x5b57ec);
        if (iVar4 != 0) {
          iStack_20 = iVar4;
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_2c),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
        iVar4 = a6[3];
        xStack_4 = 3;
        if (iStack_20 != iVar4) {
          if ((int4 *)a6[1] != a6) {
            ((int4 *)a6[1])[2] = a6[2];
            *(int4 *)(a6[2] + 4) = a6[1];
            a6[2] = (int4)a6;
            a6[1] = (int4)a6;
          }
          a6[3] = iStack_20;
          if (iStack_20 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_20 + 0x130) + 4) + 0x130 + iStack_20));
          }
        }
        if (piStack_28 != &iStack_2c) {
          piStack_28[2] = (int4)piStack_24;
          piStack_24[1] = (int4)piStack_28;
        }
        *a4 = 0x4b;
        *unaff_FS_OFFSET = xStack_c;
        return 0x32;
      }
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 540ca0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalIdle__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalIdle__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar2 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x11] = -1;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(1));
    if (iVar2 == 0) {
      iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x32) {
        a2[0x11] = 0xc;
      }
    }
    if (a2[0x11] == -1) {
      a2[0x11] = 0x35;
      iVar2 = Get_ShlGlobals();
      if (*(int4 *)(iVar2 + 0x30) == 0) {
        a2[0x1a] = 0x259;
      }
      else if (a2[10] == 0) {
        a2[0x1a] = 0x185;
      }
      else {
        a2[0x1a] = 0x186;
      }
      a2[0x1b] = (uint4)(a2[10] == 0);
      a2[0x1c] = 0;
    }
    return;
  }
  if (iVar2 == 3) {
    if ((a2[10] != 0) && (a2[0x4d] < a2[10])) {
      a2[0xd] = 0;
      a2[0x4d] = a2[0x4d] + 1;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x14))))((int4)((int4 *)piVar1[0xf54]));
      a2[0xd] = 5;
      return;
    }
    a2[0xd] = 5;
  }
  else if (iVar2 != 4) {
    return;
  }
  a2[0xd] = 5;
  return;
}
