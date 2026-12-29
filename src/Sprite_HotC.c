#include "petz.h"

/* 49c6a0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_HotC__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_HotC__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1e;
    this[0x4c] = A(0x5b0a3c);
    this[0xd0d] = A(0x5b0a34);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  this[0xf1a] = A(0x5b0a2c);
  *this = A(0x5b073c);
  this[0xd0c] = A(0x5b0708);
  this[0xd93] = A(0x5b06f8);
  this[0xf1a] = A(0x5b06ec);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b06dc);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9b] = 5;
  this[0xf1b] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49c7d0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_HotC__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_HotC__dtor(int4 *this)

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

/* 49c860 */
extern void __thiscall ToySprite__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_HotC__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_HotC__RunClicksGrabbed(int4 *this, char *a1)

{
  ToySprite__RunClicksGrabbed(this,*(char **)(this[0xf1b] * 4 + A(0x646250)));
  return;
}

/* 49c880 */
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_HotC__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_HotC__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  ToySprite__RunClicksDropped
            (this,*(char **)(this[0xf1b] * 4 + A(0x646258)),*(char **)(this[0xf1b] * 4 + A(0x646260)));
  return;
}

/* 49c8a0 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_HotC__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_HotC__SetUsed(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = ((int4 *)this[0xf09])[0x45];
  if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(this[0xf1b] * 4 + A(0x646270)));
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(this[0xf1b] * 4 + A(0x646260)));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(1),(int4)(-1));
  return;
}

/* 49c900 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_HotC__DoDrink(int4 *this, int4 *a1);
void __thiscall Sprite_HotC__DoDrink(int4 *this, int4 *a1)

{
  if (this[1] == 0) {
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[-0x11],(char *)A(0x646298));
    this[1] = 1;
  }
  return;
}

/* 49c930 */
bool __thiscall Sprite_HotC__IsMoreToDrink(int4 *this);
bool __thiscall Sprite_HotC__IsMoreToDrink(int4 *this)

{
  return this[1] == 0;
}

/* 49c940 */
int4 __thiscall Sprite_HotC__GetEatOffset(int4 *this, int4 *ret, int4 a1);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __thiscall Sprite_HotC__GetEatOffset(int4 *this, int4 *ret, int4 a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 **ppiVar2;

  
  piStack_4 = this;
  piStack_4 = (int4 *)0x14;
  ppiVar2 = (int4 **)&a1;
  if (0x13 < a1) {
    ppiVar2 = &piStack_4;
  }
  iVar1 = (int4)*ppiVar2;
  piStack_4 = (int4 *)0xffffffec;
  a1 = iVar1;
  ppiVar2 = (int4 **)&a1;
  if (iVar1 < -0x13) {
    ppiVar2 = &piStack_4;
  }
  *ret = -((int4)((int4)*ppiVar2 + ((int4)*ppiVar2 >> 0x1f & 3U)) >> 2);
  ret[1] = -5;
  return (int4)ret;
}
#undef piStack_4

/* 49c9a0 */
extern void __thiscall ToySprite__AddInHostExtraCode(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall Sprite_HotC__AddInHostExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_HotC__AddInHostExtraCode(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x63bf30),A(0x63bfb0),0);
  if (piVar1 != (int4 *)0x0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(0));
    if (iVar2 != 4) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(0));
      if (iVar2 != 5) goto code_r0x0049c9f2;
    }
    this[0xf1b] = 0;
  }
code_r0x0049c9f2:
  ToySprite__AddInHostExtraCode(this,a1);
  return;
}

/* 49ca00 */
extern void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_HotC__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_HotC__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  ToySprite__RemInHostExtraCode
            (this,a1,*(char **)(this[0xf1b] * 4 + A(0x646250)),*(char **)(this[0xf1b] * 4 + A(0x646260)));
  return;
}

/* 58bd00 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
void __thiscall Sprite_HotC__RunUpdate(int4 *this);
void __thiscall Sprite_HotC__RunUpdate(int4 *this)

{
  AlpoSprite__RunUpdate(this);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}
