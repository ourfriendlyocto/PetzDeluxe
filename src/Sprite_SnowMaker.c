#include "petz.h"

/* 4f11b0 */
extern int4 __thiscall sub_4f0960(int4 *this, int4 a1);
int4 __thiscall Sprite_SnowMaker__ctor(int4 *this, bool a1, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_SnowMaker__ctor(int4 *this, bool a1, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf22;
    this[0x4c] = A(0x5bdc84);
    this[0xd0d] = A(0x5bdc7c);
    this[0xf24] = (int4)piVar1;
    this[0xf23] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  sub_4f0960(this,0);
  *this = A(0x5bd990);
  this[0xd0c] = A(0x5bd95c);
  this[0xd93] = A(0x5bd94c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bd93c);
  *(bool *)((int4)this + 0x3c6d) = a1;
  *(xunknown1 *)((int4)this + 0x3c6e) = 0;
  this[0xf21] = 0x40;
  this[0xf1c] = 0;
  this[0xf1d] = 10;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
