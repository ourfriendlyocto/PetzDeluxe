#include "petz.h"

/* 498e90 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_PPom__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_PPom__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5aeaac);
    this[0xd0d] = A(0x5aeaa4);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5ae7b0);
  this[0xd0c] = A(0x5ae77c);
  this[0xd93] = A(0x5ae76c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ae75c);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)(this + 0xf1a) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 498f80 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_PPom__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_PPom__dtor(int4 *this)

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

/* 499010 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_PPom__RunUpdate(int4 *this);
void __thiscall Sprite_PPom__RunUpdate(int4 *this)

{
  int4 iVar1;
  
  AlpoSprite__RunUpdate(this);
  iVar1 = ((int4 *)this[0x1fd])[0x45];
  if ((*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) && ((char)this[0x20e] != '\0')) {
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x64510c));
    iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 5) == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a8))))((int4)(this + -0xd0c),(int4)(1),(int4)(-1));
    }
    *(xunknown1 *)(this + 0x20e) = 0;
  }
  *(xunknown1 *)((int4)this + 0x236) = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}

/* 4990a0 */
void __thiscall Sprite_PPom__RunClicksGrabbed(int4 *this);
void __thiscall Sprite_PPom__RunClicksGrabbed(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(0),(int4)(-1));
  return;
}

/* 4990b0 */
void __thiscall Sprite_PPom__RunClicksDropped(int4 *this);
void __thiscall Sprite_PPom__RunClicksDropped(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(1),(int4)(-1));
  return;
}

/* 4990c0 */
void __thiscall Sprite_PPom__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_PPom__SetUsed(int4 *this, int4 *a1)

{
  *(xunknown1 *)(this + 0xf1a) = 1;
  return;
}
