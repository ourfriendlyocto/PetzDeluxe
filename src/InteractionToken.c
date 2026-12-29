#include "petz.h"

/* 519270 */
int4 __thiscall InteractionToken__ctor_519270(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall InteractionToken__ctor_519270(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  xunknown4 xVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xVar3 = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = xVar3;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 2;
  this[4] = (int4)piVar1;
  this[3] = (int4)piVar1;
  this[5] = 0;
  *piVar1 = A(0x5b57ec);
  piVar2 = this + 6;
  this[8] = (int4)piVar2;
  this[7] = (int4)piVar2;
  this[9] = 0;
  *piVar2 = A(0x5b57ec);
  *this = A(0x5b87c8);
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
  if (this[9] != 0) {
    if ((int4 *)this[7] != piVar2) {
      ((int4 *)this[7])[2] = this[8];
      *(int4 *)(this[8] + 4) = this[7];
      this[8] = (int4)piVar2;
      this[7] = (int4)piVar2;
    }
    this[9] = 0;
  }
  *unaff_FS_OFFSET = xVar3;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 519320 */
int4 __thiscall InteractionToken__ctor_519320(int4 *this, int4 a1, int4 a2_0, int4 a2_1, int4 a2_2, int4 a2_3, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall InteractionToken__ctor_519320(int4 *this, int4 a1, volatile int4 a2_0, volatile int4 a2_1, volatile int4 a2_2, volatile int4 a2_3, volatile int4 a3_0, volatile int4 a3_1, volatile int4 a3_2, volatile int4 a3_3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_4 = 0;
  piVar1 = this + 2;
  this[1] = a1;
  this[4] = (int4)piVar1;
  this[3] = (int4)piVar1;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = 2;
  this[5] = 0;
  *piVar1 = A(0x5b57ec);
  if (a2_3 != 0) {
    this[5] = a2_3;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(a2_3 + 0x130) + 4) + 0x130 + a2_3));
  }
  piVar1 = this + 6;
  this[8] = (int4)piVar1;
  this[7] = (int4)piVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  this[9] = 0;
  *piVar1 = A(0x5b57ec);
  if (a3_3 != 0) {
    this[9] = a3_3;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(a3_3 + 0x130) + 4) + 0x130 + a3_3));
  }
  *this = A(0x5b87c8);
  if ((int4 *)a2_1 != &a2_0) {
    *(int4 *)(a2_1 + 8) = a2_2;
    *(int4 *)(a2_2 + 4) = a2_1;
  }
  if ((int4 *)a3_1 != &a3_0) {
    *(int4 *)(a3_1 + 8) = a3_2;
    *(int4 *)(a3_2 + 4) = a3_1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 519430 */
int4 __thiscall InteractionToken__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall InteractionToken__ctor(int4 *this, int4 *a1)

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
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 519500 */
void __thiscall InteractionToken__Initialize(int4 *this);
void __thiscall InteractionToken__Initialize(int4 *this)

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
  return;
}

/* 519570 */
int4 __thiscall InteractionToken__op(int4 *this, int4 *a1);
int4 __thiscall InteractionToken__op(int4 *this, int4 *a1)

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
  return (int4)this;
}

/* 519620 */
bool __thiscall InteractionToken__op_519620(int4 *this, int4 *a1);
bool __thiscall InteractionToken__op_519620(int4 *this, int4 *a1)

{
  if (((this[1] == a1[1]) && (this[5] == a1[5])) && (this[9] == a1[9])) {
    return true;
  }
  return false;
}
