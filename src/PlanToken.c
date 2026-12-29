#include "petz.h"

/* 4d2780 */
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall PlanToken__dtor(int4 *this);
void __thiscall PlanToken__dtor(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 0x39;
  *this = A(0x5b8824);
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x3a] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0x34;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x35] != piVar1) {
    ((int4 *)this[0x35])[2] = this[0x36];
    *(int4 *)(this[0x36] + 4) = this[0x35];
    this[0x36] = (int4)piVar1;
    this[0x35] = (int4)piVar1;
  }
  piVar1 = this + 0x30;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x31] != piVar1) {
    XDLink__Detach(piVar1);
  }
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

/* 519c60 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern int4 __thiscall sub_492870(int4 *this, int4 a1);
extern int4 __thiscall XDLink__ctor(int4 *this);
int4 __thiscall PlanToken__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanToken__ctor(int4 *this, int4 *a1)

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
  this[8] = (int4)piVar1;
  this[7] = (int4)piVar1;
  this[9] = 0;
  *piVar1 = A(0x5b57ec);
  iVar2 = a1[9];
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = 2;
  sub_481e80(piVar1,iVar2);
  *this = A(0x5b87c8);
  this[10] = a1[10];
  this[0xb] = a1[0xb];
  this[0xc] = a1[0xc];
  *this = A(0x5b883c);
  this[0xd] = a1[0xd];
  this[0xe] = a1[0xe];
  this[0xf] = a1[0xf];
  this[0x10] = a1[0x10];
  this[0x11] = a1[0x11];
  this[0x12] = a1[0x12];
  this[0x13] = a1[0x13];
  this[0x14] = a1[0x14];
  this[0x15] = a1[0x15];
  this[0x16] = a1[0x16];
  this[0x17] = a1[0x17];
  this[0x18] = a1[0x18];
  this[0x19] = a1[0x19];
  this[0x1a] = a1[0x1a];
  *(char *)(this + 0x1b) = (char)a1[0x1b];
  *(xunknown1 *)((int4)this + 0x6d) = *(xunknown1 *)((int4)a1 + 0x6d);
  *(xunknown1 *)((int4)this + 0x6e) = *(xunknown1 *)((int4)a1 + 0x6e);
  iVar2 = a1[0x1c];
  xStack_4 = 3;
  this[0x1c] = iVar2;
  this[0x1d] = a1[0x1d];
  this[0x1e] = a1[0x1e];
  this[0x1f] = a1[0x1f];
  this[0x20] = a1[0x20];
  this[0x21] = a1[0x21];
  this[0x22] = a1[0x22];
  this[0x23] = a1[0x23];
  this[0x24] = a1[0x24];
  this[0x25] = a1[0x25];
  this[0x26] = a1[0x26];
  this[0x27] = a1[0x27];
  this[0x28] = a1[0x28];
  this[0x29] = a1[0x29];
  this[0x2a] = a1[0x2a];
  this[0x2b] = a1[0x2b];
  this[0x2c] = a1[0x2c];
  this[0x2d] = a1[0x2d];
  this[0x2e] = a1[0x2e];
  this[0x2f] = a1[0x2f];
  piVar1 = this + 0x30;
  this[0x32] = (int4)piVar1;
  this[0x31] = (int4)piVar1;
  this[0x33] = 0;
  *piVar1 = A(0x5b5a3c);
  iVar2 = a1[0x33];
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = 4;
  sub_492870(piVar1,iVar2);
  piVar1 = this + 0x34;
  XDLink__ctor(piVar1);
  this[0x37] = 0;
  *piVar1 = A(0x5b5a3c);
  iVar2 = a1[0x37];
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  sub_492870(piVar1,iVar2);
  this[0x38] = a1[0x38];
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),7);
  sub_4ff830(this + 0x39,(int4)(a1 + 0x39));
  *this = A(0x5b8824);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 519eb0 */
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall PlanToken__InternalInitialize(int4 *this);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define xStack_10 (*(xunknown4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PlanToken__InternalInitialize(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_18 = &iStack_1c;
  this[0xd] = 0;
  this[0xe] = -1;
  this[0xf] = 0;
  this[0x10] = 0;
  this[0x11] = 0;
  this[0x12] = 0;
  this[0x13] = -1;
  this[0x14] = 0;
  this[0x15] = 0;
  this[0x16] = 0;
  this[0x17] = 0;
  this[0x18] = 0;
  this[0x19] = 0;
  this[0x1a] = 0;
  *(xunknown1 *)(this + 0x1b) = 0;
  *(xunknown1 *)((int4)this + 0x6d) = 0;
  *(xunknown1 *)((int4)this + 0x6e) = 0;
  this[0x1c] = 0;
  this[0x1d] = 0;
  this[0x1e] = 0;
  this[0x1f] = 0;
  this[0x20] = 0;
  this[0x21] = 0;
  this[0x22] = 0;
  this[0x23] = 0;
  this[0x24] = 0;
  this[0x25] = 0;
  this[0x26] = 0;
  this[0x27] = 0;
  piStack_14 = &iStack_1c;
  this[0x28] = 0;
  this[0x29] = 0;
  this[0x2a] = 0;
  this[0x2b] = 0;
  this[0x2c] = 0;
  this[0x2d] = 0;
  this[0x2e] = 0;
  this[0x2f] = 0;
  xStack_10 = 0;
  iStack_1c = A(0x5b5a3c);
  if (this[0x33] != 0) {
    if ((int4 *)this[0x31] != this + 0x30) {
      XDLink__Detach(this + 0x30);
    }
    this[0x33] = 0;
  }
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  piStack_14 = &iStack_1c;
  xStack_10 = 0;
  piStack_18 = &iStack_1c;
  iStack_1c = A(0x5b5a3c);
  if (this[0x37] != 0) {
    if ((int4 *)this[0x35] != this + 0x34) {
      XDLink__Detach(this + 0x34);
    }
    this[0x37] = 0;
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
    }
  }
  this[0x38] = -1;
  if (this[0x3c] != 0) {
    if ((int4 *)this[0x3a] != this + 0x39) {
      XDLink__Detach(this + 0x39);
    }
    this[0x3c] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51a060 */
extern void __thiscall PlanToken__InternalInitialize(int4 *this);
void __thiscall PlanToken__Initialize(int4 *this);
void __thiscall PlanToken__Initialize(int4 *this)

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
  PlanToken__InternalInitialize(this);
  return;
}

/* 51a0e0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
int4 __thiscall PlanToken__op(int4 *this, int4 *a1);
int4 __thiscall PlanToken__op(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  this[1] = a1[1];
  sub_481e80(this + 2,a1[5]);
  iVar2 = a1[9];
  piVar1 = this + 6;
  if (iVar2 != this[9]) {
    if ((int4 *)this[7] != piVar1) {
      XDLink__Detach(piVar1);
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
  this[0x10] = a1[0x10];
  this[0x11] = a1[0x11];
  this[0x12] = a1[0x12];
  this[0x13] = a1[0x13];
  this[0x14] = a1[0x14];
  this[0x15] = a1[0x15];
  this[0x16] = a1[0x16];
  this[0x17] = a1[0x17];
  this[0x18] = a1[0x18];
  this[0x19] = a1[0x19];
  this[0x1a] = a1[0x1a];
  *(char *)(this + 0x1b) = (char)a1[0x1b];
  *(xunknown1 *)((int4)this + 0x6d) = *(xunknown1 *)((int4)a1 + 0x6d);
  *(xunknown1 *)((int4)this + 0x6e) = *(xunknown1 *)((int4)a1 + 0x6e);
  this[0x1c] = a1[0x1c];
  this[0x1d] = a1[0x1d];
  this[0x1e] = a1[0x1e];
  this[0x1f] = a1[0x1f];
  this[0x20] = a1[0x20];
  this[0x21] = a1[0x21];
  this[0x22] = a1[0x22];
  this[0x23] = a1[0x23];
  this[0x24] = a1[0x24];
  this[0x26] = a1[0x26];
  this[0x25] = a1[0x25];
  this[0x27] = a1[0x27];
  this[0x28] = a1[0x28];
  this[0x2a] = a1[0x2a];
  this[0x29] = a1[0x29];
  this[0x2b] = a1[0x2b];
  this[0x2c] = a1[0x2c];
  this[0x2d] = a1[0x2d];
  this[0x2e] = a1[0x2e];
  this[0x2f] = a1[0x2f];
  piVar1 = this + 0x39;
  this[0x38] = a1[0x38];
  iVar2 = a1[0x3c];
  if (iVar2 != this[0x3c]) {
    if ((int4 *)this[0x3a] != piVar1) {
      ((int4 *)this[0x3a])[2] = this[0x3b];
      *(int4 *)(this[0x3b] + 4) = this[0x3a];
      this[0x3b] = (int4)piVar1;
      this[0x3a] = (int4)piVar1;
    }
    this[0x3c] = iVar2;
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
    }
  }
  return (int4)this;
}

/* 519a30 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall PlanToken__InternalInitialize(int4 *this);
int4 __thiscall PlanToken__ctor_519a30(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanToken__ctor_519a30(int4 *this)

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
  this[4] = (int4)piVar1;
  this[3] = (int4)piVar1;
  this[5] = 0;
  *piVar1 = A(0x5b57ec);
  this_00 = this + 6;
  xStack_4 = 0;
  this[8] = (int4)this_00;
  this[7] = (int4)this_00;
  this[9] = 0;
  *this_00 = A(0x5b57ec);
  *this = A(0x5b87c8);
  this[1] = -1;
  iVar2 = this[5];
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = 1;
  if (iVar2 != 0) {
    if ((int4 *)this[3] != piVar1) {
      XDLink__Detach(piVar1);
    }
    this[5] = 0;
  }
  sub_481e80(this_00,0);
  this[10] = -1;
  this[0xb] = -1;
  this[0xc] = -1;
  piVar1 = this + 0x30;
  xStack_4 = 2;
  this[0x32] = (int4)piVar1;
  this[0x31] = (int4)piVar1;
  this[0x33] = 0;
  *piVar1 = A(0x5b5a3c);
  piVar1 = this + 0x34;
  this[0x36] = (int4)piVar1;
  this[0x35] = (int4)piVar1;
  this[0x37] = 0;
  *piVar1 = A(0x5b5a3c);
  piVar1 = this + 0x39;
  this[0x3b] = (int4)piVar1;
  this[0x3a] = (int4)piVar1;
  this[0x3c] = 0;
  *piVar1 = A(0x5b57ec);
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = 3;
  *this = A(0x5b8824);
  PlanToken__InternalInitialize(this);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
