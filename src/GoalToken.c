#include "petz.h"

/* 4d2690 */
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall GoalToken__dtor(int4 *this);
void __thiscall GoalToken__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5b8830);
  this[0x10] = A(0x5b8824);
  this[0x49] = A(0x5b57ec);
  XDLink__dtor(this + 0x49);
  piVar1 = this + 0x44;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x45] != piVar1) {
    XDLink__Detach(piVar1);
  }
  this[0x40] = A(0x5b5a3c);
  XDLink__dtor(this + 0x40);
  this[0x10] = A(0x5b87c8);
  this[0x16] = A(0x5b57ec);
  XDLink__dtor(this + 0x16);
  this[0x12] = A(0x5b57ec);
  XDLink__dtor(this + 0x12);
  piVar1 = this + 6;
  *this = A(0x5b87c8);
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[7] != piVar1) {
    ((int4 *)this[7])[2] = this[8];
    *(int4 *)(this[8] + 4) = this[7];
    this[8] = (int4)piVar1;
    this[7] = (int4)piVar1;
  }
  piVar1 = this + 2;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[3] != piVar1) {
    ((int4 *)this[3])[2] = this[4];
    *(int4 *)(this[4] + 4) = this[3];
    this[4] = (int4)piVar1;
    this[3] = (int4)piVar1;
  }
  return;
}

/* 51a2f0 */
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_4d3ff0(int4 *this);
extern void __thiscall PlanToken__InternalInitialize(int4 *this);
extern int4 __thiscall sub_4acbd0(int4 *this);
int4 __thiscall GoalToken__ctor_51a2f0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalToken__ctor_51a2f0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *this_00;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 2;
  XDLink__ctor(piVar1);
  *piVar1 = A(0x5b57ec);
  this[5] = 0;
  this_00 = this + 6;
  xStack_4 = 0;
  XDLink__ctor(this_00);
  this[9] = 0;
  *this_00 = A(0x5b57ec);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  *this = A(0x5b87c8);
  this[1] = -1;
  sub_481e80(piVar1,0);
  sub_481e80(this_00,0);
  *this = A(0x5b883c);
  this[10] = -1;
  this[0xb] = -1;
  this[0xc] = -1;
  piVar1 = this + 0x10;
  xStack_4 = 2;
  sub_4acbd0(this + 0x12);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  sub_4acbd0(this + 0x16);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  *piVar1 = A(0x5b87c8);
  this[0x11] = -1;
  sub_481e80(this + 0x12,0);
  sub_481e80(this + 0x16,0);
  *piVar1 = A(0x5b883c);
  this[0x1a] = -1;
  this[0x1b] = -1;
  this[0x1c] = -1;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_4d3ff0(this + 0x40);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  sub_4d3ff0(this + 0x44);
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  sub_4acbd0(this + 0x49);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  *piVar1 = A(0x5b8824);
  PlanToken__InternalInitialize(piVar1);
  iVar2 = *piVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),9);
  *this = A(0x5b8830);
  this[0xe] = 0;
  this[0xd] = 0;
  this[0xf] = 0;
  this[0x4d] = 0;
  *(xunknown1 *)(this + 0x4e) = 0;
  this[0x4f] = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 4))))((int4)(piVar1));
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51a5d0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __thiscall sub_4d3ff0(int4 *this);
extern int4 __thiscall InteractionToken__ctor_519270(int4 *this);
extern int4 __thiscall sub_4acbd0(int4 *this);
extern void __thiscall PlanToken__InternalInitialize(int4 *this);
int4 __thiscall GoalToken__ctor_51a5d0(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalToken__ctor_51a5d0(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 2;
  this[1] = a1[1];
  this[4] = (int4)piVar1;
  this[3] = (int4)piVar1;
  *piVar1 = A(0x5b57ec);
  this[5] = 0;
  iVar2 = a1[5];
  xStack_4 = 0;
  sub_481e80(piVar1,iVar2);
  piVar1 = this + 6;
  xStack_4 = 1;
  XDLink__ctor(piVar1);
  this[9] = 0;
  *piVar1 = A(0x5b57ec);
  iVar2 = a1[9];
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_481e80(piVar1,iVar2);
  *this = A(0x5b87c8);
  this[10] = a1[10];
  this[0xb] = a1[0xb];
  this[0xc] = a1[0xc];
  *this = A(0x5b883c);
  piVar1 = this + 0x10;
  xStack_4 = 3;
  InteractionToken__ctor_519270(piVar1);
  *piVar1 = A(0x5b883c);
  this[0x1a] = -1;
  this[0x1b] = -1;
  this[0x1c] = -1;
  XDLink__ctor(this + 0x40);
  this[0x43] = 0;
  this[0x40] = A(0x5b5a3c);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_4d3ff0(this + 0x44);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  sub_4acbd0(this + 0x49);
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  *piVar1 = A(0x5b8824);
  PlanToken__InternalInitialize(piVar1);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
  *this = A(0x5b8830);
  this[0xe] = 0;
  this[0xd] = 0;
  this[0xf] = 0;
  this[0x4d] = 0;
  *(xunknown1 *)(this + 0x4e) = 0;
  this[0x4f] = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[0x10] + 4))))((int4)(this + 0x10));
  this[0xe] = a1[0xe];
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51a740 */
extern int4 __thiscall PlanToken__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalToken__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalToken__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 2;
  this[1] = a1[1];
  this[4] = (int4)piVar1;
  this[3] = (int4)piVar1;
  this[5] = 0;
  *piVar1 = A(0x5b57ec);
  iVar2 = a1[5];
  xStack_4 = 0;
  if (iVar2 != 0) {
    this[5] = iVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
  }
  piVar1 = this + 6;
  xStack_4 = 1;
  this[8] = (int4)piVar1;
  this[7] = (int4)piVar1;
  this[9] = 0;
  *piVar1 = A(0x5b57ec);
  iVar2 = a1[9];
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = 2;
  if (iVar2 != 0) {
    this[9] = iVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
  }
  *this = A(0x5b87c8);
  this[10] = a1[10];
  this[0xb] = a1[0xb];
  this[0xc] = a1[0xc];
  *this = A(0x5b883c);
  iVar2 = a1[0xd];
  xStack_4 = 3;
  this[0xd] = iVar2;
  this[0xe] = a1[0xe];
  this[0xf] = a1[0xf];
  PlanToken__ctor(this + 0x10,a1 + 0x10);
  this[0x4d] = a1[0x4d];
  *(char *)(this + 0x4e) = (char)a1[0x4e];
  iVar2 = a1[0x4f];
  *this = A(0x5b8830);
  this[0x4f] = iVar2;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51a880 */
void __thiscall GoalToken__Initialize(int4 *this);
void __thiscall GoalToken__Initialize(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 2;
  this[1] = -1;
  if (this[5] != 0) {
    if ((int4 *)this[3] != piVar1) {
      ((int4 *)this[3])[2] = this[4];
      *(int4 *)(this[4] + 4) = this[3];
      this[4] = (int4)piVar1;
      this[3] = (int4)piVar1;
    }
    this[5] = 0;
  }
  piVar1 = this + 6;
  if (this[9] != 0) {
    if ((int4 *)this[7] != piVar1) {
      ((int4 *)this[7])[2] = this[8];
      *(int4 *)(this[8] + 4) = this[7];
      this[8] = (int4)piVar1;
      this[7] = (int4)piVar1;
    }
    this[9] = 0;
  }
  this[10] = -1;
  this[0xb] = -1;
  this[0xc] = -1;
  this[0xe] = 0;
  this[0xd] = 0;
  this[0xf] = 0;
  this[0x4d] = 0;
  *(xunknown1 *)(this + 0x4e) = 0;
  this[0x4f] = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[0x10] + 4))))((int4)(this + 0x10));
  return;
}

/* 51a910 */
void __thiscall GoalToken__InternalInitialize(int4 *this);
void __thiscall GoalToken__InternalInitialize(int4 *this)

{
  this[0xe] = 0;
  this[0xd] = 0;
  this[0xf] = 0;
  this[0x4d] = 0;
  *(xunknown1 *)(this + 0x4e) = 0;
  this[0x4f] = 0;
                    
                    
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[0x10] + 4))))((int4)(this + 0x10));
  return;
}

/* 51a940 */
extern int4 __thiscall PlanToken__op(int4 *this, int4 *a1);
int4 __thiscall GoalToken__op(int4 *this, int4 *a1);
int4 __thiscall GoalToken__op(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = this + 2;
  this[1] = a1[1];
  iVar2 = a1[5];
  if (iVar2 != this[5]) {
    if ((int4 *)this[3] != piVar1) {
      ((int4 *)this[3])[2] = this[4];
      *(int4 *)(this[4] + 4) = this[3];
      this[4] = (int4)piVar1;
      this[3] = (int4)piVar1;
    }
    this[5] = iVar2;
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
    }
  }
  iVar2 = a1[9];
  piVar1 = this + 6;
  if (iVar2 != this[9]) {
    if ((int4 *)this[7] != piVar1) {
      ((int4 *)this[7])[2] = this[8];
      *(int4 *)(this[8] + 4) = this[7];
      this[8] = (int4)piVar1;
      this[7] = (int4)piVar1;
    }
    this[9] = iVar2;
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
    }
  }
  this[10] = a1[10];
  this[0xb] = a1[0xb];
  this[0xc] = a1[0xc];
  this[0xd] = a1[0xd];
  this[0xe] = a1[0xe];
  this[0xf] = a1[0xf];
  PlanToken__op(this + 0x10,a1 + 0x10);
  this[0x4d] = a1[0x4d];
  *(char *)(this + 0x4e) = (char)a1[0x4e];
  this[0x4f] = a1[0x4f];
  return (int4)this;
}
