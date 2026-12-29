#include "petz.h"

/* 494530 */
extern int4 __thiscall ToySprite3D__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Bone__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Bone__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5ac724);
    this[0xd0d] = A(0x5ac71c);
    this[0xf2c] = (int4)piVar1;
    this[0xf2b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite3D__ctor(this,0);
  *this = A(0x5ac3e8);
  this[0xd0c] = A(0x5ac3b4);
  this[0xd93] = A(0x5ac3a4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ac394);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xf1a] = 2;
  this[0xf1b] = 4;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 494620 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall Sprite_Bone__GetRestingX(int4 *this, bool a1);
int4 __thiscall Sprite_Bone__GetRestingX(int4 *this, bool a1)

{
  code *pcVar1;
  int4 iVar2;
  uint4 uVar3;
  bool bVar4;
  
  pcVar1 = pcRam005a73a8;
  if (a1) {
    return 0;
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  uVar3 = iVar2 >> 2 & 0x80000001;
  bVar4 = uVar3 == 0;
  if ((int4)uVar3 < 0) {
    bVar4 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (bVar4) {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar2 = NormalizeAngleFunc((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0x11) + 0x78);
    return iVar2;
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  return (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0x11) + -8;
}
#undef pcRam005a73a8

/* 494680 */
int4 __thiscall Sprite_Bone__GetRestingZ(int4 *this, bool a1);
int4 __thiscall Sprite_Bone__GetRestingZ(int4 *this, bool a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  return (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 0x11) + -8;
}

/* 4946a0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Bone__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Bone__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5bc1c8);
  this[0xd0c] = A(0x5bc194);
  this[0xd93] = A(0x5bc184);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bc174);
  piVar1 = (int4 *)this[0xf27];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf27] = 0;
  }
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 1;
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

/* 4946b0 */
void __thiscall Sprite_Bone__GetFreeBallToAttachTo(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4);
void __thiscall Sprite_Bone__GetFreeBallToAttachTo(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4)

{
  if (a1 != 1) {
    *a3 = 3;
    *a4 = 0;
    return;
  }
  if (a2 == 4) {
    *a3 = 2;
    *a4 = 0x40;
    return;
  }
  *a3 = 4;
  *a4 = -0x40;
  return;
}
