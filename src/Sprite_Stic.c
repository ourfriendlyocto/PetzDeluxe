#include "petz.h"

/* 4a3c90 */
extern int4 __thiscall ToySprite3D__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Stic__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Stic__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5b3f58);
    this[0xd0d] = A(0x5b3f50);
    this[0xf2c] = (int4)piVar1;
    this[0xf2b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite3D__ctor(this,0);
  *this = A(0x5b3c18);
  this[0xd0c] = A(0x5b3be4);
  this[0xd93] = A(0x5b3bd4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b3bc4);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xf1a] = 0;
  this[0xf1b] = 6;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a3d70 */
int4 __thiscall Sprite_Stic__GetGrabbedZ(int4 *this);
int4 __thiscall Sprite_Stic__GetGrabbedZ(int4 *this)

{
  return -0x60;
}

/* 4a3d80 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall Sprite_Stic__GetRestingX(int4 *this, bool a1);
int4 __thiscall Sprite_Stic__GetRestingX(int4 *this, bool a1)

{
  code *pcVar1;
  int4 iVar2;
  uint4 uVar3;
  bool bVar4;
  
  pcVar1 = pcRam005a73a8;
  if (a1) {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    return (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0x11) + -8;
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

/* 4a3df0 */
extern int4 __thiscall AlpoSprite__GetHoldPoint(int4 *this, int4 *ret);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall Sprite_Stic__GetHoldPoint(int4 *this, int4 *ret);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall Sprite_Stic__GetHoldPoint(int4 *this, int4 *ret)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *a3;
  int4 a4;


  
  iStack_8 = 0;
  iStack_4 = 0;
  if (this[0xcc4] < 0) {
    this_00 = (int4 *)this[0xc20];
    a4 = 3;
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

/* 4a3e60 */
void __thiscall Sprite_Stic__GetFreeBallToAttachTo(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4);
void __thiscall Sprite_Stic__GetFreeBallToAttachTo(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4)

{
  if (a1 != 1) {
    *a3 = 3;
    *a4 = 0;
    return;
  }
  if (a2 == 6) {
    *a3 = 0;
    *a4 = 0x40;
    return;
  }
  *a3 = 6;
  *a4 = -0x40;
  return;
}
