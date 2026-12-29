#include "petz.h"

/* 495a10 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Chew__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Chew__dtor(int4 *this)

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

/* 495aa0 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Chew__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_Chew__SetUsed(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = ((int4 *)this[0xf09])[0x45];
  if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x64510c));
    {extern void __cdecl dlx_berry_play(int4*);dlx_berry_play(this);} /* DELUXE */
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(5),(int4)(-1));
  }
  return;
}

/* 495910 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Chew__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Chew__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5ad514);
    this[0xd0d] = A(0x5ad50c);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5ad220);
  this[0xd0c] = A(0x5ad1ec);
  this[0xd93] = A(0x5ad1dc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ad1cc);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9b] = 5;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
