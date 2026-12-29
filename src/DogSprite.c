#include "petz.h"

/* 4d3e30 */
extern int4 __thiscall PetSprite__ctor(int4 *this, int4 x0);
int4 __thiscall DogSprite__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall DogSprite__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0x12f6;
    this[0x4c] = A(0x5b9c6c);
    this[0xd0d] = A(0x5b9c64);
    this[0x12f8] = (int4)piVar1;
    this[0x12f7] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  PetSprite__ctor(this,0);
  *this = A(0x5b92d8);
  this[0xd0c] = A(0x5b92a4);
  this[0xd93] = A(0x5b9294);
  this[0xf40] = A(0x5b9270);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b9260);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
