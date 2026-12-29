#include "petz.h"

/* 4cfc90 */
extern int4 __thiscall SocialAwareness__Init(int4 *this);
int4 __thiscall SocialAwareness__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall SocialAwareness__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 0x25e;
  this[0x260] = (int4)piVar1;
  this[0x25f] = (int4)piVar1;
  this[0x261] = 0;
  *piVar1 = A(0x5b57ec);
  piVar1 = this + 0x262;
  xStack_4 = 0;
  this[0x264] = (int4)piVar1;
  this[0x263] = (int4)piVar1;
  this[0x265] = 0;
  *piVar1 = A(0x5b57ec);
  piVar1 = this + 0x266;
  this[0x268] = (int4)piVar1;
  this[0x267] = (int4)piVar1;
  this[0x269] = 0;
  *piVar1 = A(0x5b57ec);
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = 2;
  SocialAwareness__Init(this);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4cfd10 */
void __thiscall SocialAwareness__dtor(int4 *this);
void __thiscall SocialAwareness__dtor(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 0x266;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x267] != piVar1) {
    ((int4 *)this[0x267])[2] = this[0x268];
    *(int4 *)(this[0x268] + 4) = this[0x267];
    this[0x268] = (int4)piVar1;
    this[0x267] = (int4)piVar1;
  }
  piVar1 = this + 0x262;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x263] != piVar1) {
    ((int4 *)this[0x263])[2] = this[0x264];
    *(int4 *)(this[0x264] + 4) = this[0x263];
    this[0x264] = (int4)piVar1;
    this[0x263] = (int4)piVar1;
  }
  piVar1 = this + 0x25e;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x25f] != piVar1) {
    ((int4 *)this[0x25f])[2] = this[0x260];
    *(int4 *)(this[0x260] + 4) = this[0x25f];
    this[0x260] = (int4)piVar1;
    this[0x25f] = (int4)piVar1;
  }
  return;
}

/* 576c10 */
int4 __thiscall SocialAwareness__Init(int4 *this);
int4 __thiscall SocialAwareness__Init(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  this[2] = 100;
  this[3] = 100;
  *this = 300;
  this[1] = 0x96;
  this[4] = 0;
  piVar2 = this + 5;
  for (iVar1 = 600; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  piVar2 = this + 0x25e;
  this[0x25d] = 0;
  if (this[0x261] != 0) {
    if ((int4 *)this[0x25f] != piVar2) {
      ((int4 *)this[0x25f])[2] = this[0x260];
      *(int4 *)(this[0x260] + 4) = this[0x25f];
      this[0x260] = (int4)piVar2;
      this[0x25f] = (int4)piVar2;
    }
    this[0x261] = 0;
  }
  piVar2 = this + 0x262;
  if (this[0x265] != 0) {
    if ((int4 *)this[0x263] != piVar2) {
      ((int4 *)this[0x263])[2] = this[0x264];
      *(int4 *)(this[0x264] + 4) = this[0x263];
      this[0x264] = (int4)piVar2;
      this[0x263] = (int4)piVar2;
    }
    this[0x265] = 0;
  }
  piVar2 = this + 0x266;
  if (this[0x269] != 0) {
    if ((int4 *)this[0x267] != piVar2) {
      ((int4 *)this[0x267])[2] = this[0x268];
      *(int4 *)(this[0x268] + 4) = this[0x267];
      this[0x268] = (int4)piVar2;
      this[0x267] = (int4)piVar2;
    }
    this[0x269] = 0;
  }
  return (int4)this;
}
