#include "petz.h"

/* 51aa40 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
int4 __thiscall GoalRequestToken__ctor_51aa40(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalRequestToken__ctor_51aa40(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *this_01;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = this + 2;
  this[4] = (int4)this_00;
  this[3] = (int4)this_00;
  this[5] = 0;
  *this_00 = A(0x5b57ec);
  this_01 = this + 6;
  xStack_4 = 0;
  this[8] = (int4)this_01;
  this[7] = (int4)this_01;
  this[9] = 0;
  *this_01 = A(0x5b57ec);
  *this = A(0x5b87c8);
  this[1] = -1;
  iVar1 = this[5];
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = 1;
  if (iVar1 != 0) {
    if ((int4 *)this[3] != this_00) {
      XDLink__Detach(this_00);
    }
    this[5] = 0;
  }
  sub_481e80(this_01,0);
  this[10] = -1;
  this[0xb] = -1;
  this[0xc] = -1;
  this[0xd] = -1;
  *this = A(0x5bf1b4);
  this[0xe] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51ac20 */
int4 __thiscall GoalRequestToken__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalRequestToken__ctor(int4 *this, int4 *a1)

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
  this[0xd] = a1[0xd];
  this[0xe] = a1[0xe];
  *this = A(0x5bf1b4);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51ad20 */
void __thiscall GoalRequestToken__Initialize(int4 *this);
void __thiscall GoalRequestToken__Initialize(int4 *this)

{
  this[0xe] = 0;
  this[0xd] = -1;
  return;
}

/* 51ad30 */
int4 __thiscall GoalRequestToken__op(int4 *this, int4 *a1);
int4 __thiscall GoalRequestToken__op(int4 *this, int4 *a1)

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
  this[0xe] = a1[0xe];
  this[0xd] = a1[0xd];
  return (int4)this;
}
