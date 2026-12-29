#include "petz.h"

/* 4955c0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Bttl__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Bttl__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5ad19c);
    this[0xd0d] = A(0x5ad194);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  this[0xf1a] = -1;
  *this = A(0x5acea8);
  this[0xd0c] = A(0x5ace74);
  this[0xd93] = A(0x5ace64);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ace54);
  *(xunknown1 *)((int4)this + 0x3669) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 0;
  *(xunknown1 *)(this + 0xd98) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 1;
  *(xunknown1 *)((int4)this + 0x3667) = 1;
  this[0xd9b] = 5;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 495770 */
extern void __thiscall ToySprite__InitToyResources(int4 *this);
void __thiscall Sprite_Bttl__InitToyResources(int4 *this);
void __thiscall Sprite_Bttl__InitToyResources(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  ToySprite__InitToyResources(this);
  iVar1 = this[0xd95];
  if (0 < iVar1) {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    this[0xf1a] = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % (int8)iVar1);
  }
  return;
}

/* 4957a0 */
extern void __thiscall AlpoSprite__RunClicksGrabbed(int4 *this, char *a1);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Bttl__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Bttl__RunClicksGrabbed(int4 *this, char *a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  
  AlpoSprite__RunClicksGrabbed(this,a1);
  Petz5Filmstrip__Reset((int4 *)this[0xf09],true);
  if (a1 == (char *)0x0) {
    a1 = (char *)A(0x64524c);
  }
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  if (-1 < this[0xf1a]) {
    pxVar2 = (xunknown4 *)(this[0xd94] + this[0xf1a] * 0x240);
    pxVar3 = (xunknown4 *)A(0x647d28);
    for (iVar1 = 0x90; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pxVar3 = *pxVar2;
      pxVar2 = pxVar2 + 1;
      pxVar3 = pxVar3 + 1;
    }
  }
  return;
}
