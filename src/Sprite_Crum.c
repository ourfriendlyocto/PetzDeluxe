#include "petz.h"

/* 49afd0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Crum__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Crum__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5af8ec);
    this[0xd0d] = A(0x5af8e4);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5af5f8);
  this[0xd0c] = A(0x5af5c4);
  this[0xd93] = A(0x5af5b4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5af5a4);
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)((int4)this + 0x3661) = 1;
  *(xunknown1 *)((int4)this + 0x3662) = 1;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49b0d0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Crum__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Crum__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49b160 */
extern void __thiscall ToySprite__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Crum__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Crum__RunClicksGrabbed(int4 *this, char *a1)

{
  ToySprite__RunClicksGrabbed(this,*(char **)(this[0xf1a] * 4 + A(0x645f0c)));
  return;
}

/* 49b180 */
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Crum__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Crum__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  ToySprite__RunClicksDropped
            (this,*(char **)(this[0xf1a] * 4 + A(0x645f24)),*(char **)(this[0xf1a] * 4 + A(0x645f3c)));
  return;
}
