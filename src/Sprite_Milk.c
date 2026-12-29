#include "petz.h"

/* 49d0d0 */
extern int4 __thiscall ToySprite3D__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Milk__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Milk__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf2a;
    this[0x4c] = A(0x5b1168);
    this[0xd0d] = A(0x5b1160);
    this[0xf2c] = (int4)piVar1;
    this[0xf2b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite3D__ctor(this,0);
  *this = A(0x5b0e28);
  this[0xd0c] = A(0x5b0df4);
  this[0xd93] = A(0x5b0de4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b0dd4);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9b] = 5;
  this[0xf1a] = 3;
  this[0xf1b] = 1;
  *(xunknown1 *)(this + 0xf1c) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49d1c0 */
int4 __thiscall Sprite_Milk__GetGrabbedZ(int4 *this);
int4 __thiscall Sprite_Milk__GetGrabbedZ(int4 *this)

{
  return 0x40;
}

/* 49d1d0 */
int4 __thiscall Sprite_Milk__GetRestingZ(int4 *this, bool a1);
int4 __thiscall Sprite_Milk__GetRestingZ(int4 *this, bool a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x324))))((int4)(this));
  return iVar1;
}

/* 49d210 */
extern int4 __thiscall AlpoSprite__GetHoldPoint(int4 *this, int4 *ret);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall Sprite_Milk__GetHoldPoint(int4 *this, int4 *ret);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall Sprite_Milk__GetHoldPoint(int4 *this, int4 *ret)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *a3;
  int4 a4;


  
  if (this[0xcc4] < 0) {
    this_00 = (int4 *)this[0xc20];
    a4 = 0;
    a3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    XBallz__GetBallOffset(this_00,&iStack_8,this + 0xc6e,a3,a4);
    *ret = iStack_8;
    ret[1] = iStack_4;
    return (int4)ret;
  }
  AlpoSprite__GetHoldPoint(this,ret);
  return (int4)ret;
}
#undef iStack_8
#undef iStack_4

/* 49d270 */
void __thiscall Sprite_Milk__GetFreeBallToAttachTo(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4);
void __thiscall Sprite_Milk__GetFreeBallToAttachTo(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4)

{
  if (a1 != 1) {
    *a3 = 0;
    *a4 = 0;
    return;
  }
  if (a2 == 2) {
    *a3 = 1;
    *a4 = 0x40;
    return;
  }
  *a3 = 2;
  *a4 = -0x40;
  return;
}

/* 4a5b30 */
extern void __thiscall ToySprite3D__RunUpdate(int4 *this);
void __thiscall Sprite_Milk__RunUpdate(int4 *this);
void __thiscall Sprite_Milk__RunUpdate(int4 *this)

{
  ToySprite3D__RunUpdate(this);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x2ec))))((int4)(this + -0xd0c));
  return;
}
