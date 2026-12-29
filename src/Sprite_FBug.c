#include "petz.h"

/* 49a240 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_FBug__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_FBug__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5af578);
    this[0xd0d] = A(0x5af570);
    this[0xf24] = (int4)piVar1;
    this[0xf23] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  this[0xf1d] = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  this[0xf1e] = 0;
  this[0xf1f] = 0;
  this[0xf20] = 0;
  *(xunknown1 *)(this + 0xf21) = 0;
  *this = A(0x5af280);
  this[0xd0c] = A(0x5af24c);
  this[0xd93] = A(0x5af23c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5af22c);
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x365d) = 0;
  *(xunknown1 *)(this + 0xd97) = 0;
  *(xunknown1 *)((int4)this + 0x365e) = 0;
  *(xunknown1 *)(this + 0xd98) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49a380 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_FBug__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_FBug__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5af280);
  this[0xd0c] = A(0x5af24c);
  this[0xd93] = A(0x5af23c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5af22c);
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

/* 49a440 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __thiscall Sprite_FBug__InitToyResources(int4 *this);
#define axStack_20c (*(xunknown1 (*) [256])(_stk+0))
#define acStack_10c (*(char (*) [256])(_stk+256))
#define xStack_c (*(xunknown4 *)(_stk+512))
#define xStack_8 (*(xunknown4 *)(_stk+516))
#define xStack_4 (*(xunknown4 *)(_stk+520))
void __thiscall Sprite_FBug__InitToyResources(int4 *this)

{
  char _stk[524] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)this[1];
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)A(0x663324);
  }
  else {
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*piVar2),(int4)(0x3ea),(int4)((int4)axStack_20c),(int4)(0x100));
  pcVar1 = pcRam005a7324;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x6453e0)),(int4)(A(0x640b2c)),(int4)((int4)axStack_20c),(int4)((int4)axStack_20c));
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piVar2,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,acStack_10c);
  *(xunknown2 *)(this[0xf09] + 0x112) = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x6453cc)),(int4)(A(0x640b2c)),(int4)((int4)axStack_20c),(int4)((int4)axStack_20c));
  XSound__XSoundInit(this,acStack_10c);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x6453b8)),(int4)(A(0x640b2c)),(int4)((int4)axStack_20c),(int4)((int4)axStack_20c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[0xd93] + 8))))((int4)(this + 0xd93),(int4)((int4)acStack_10c),(int4)((int4)(this + 0xd94)));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7324
#undef axStack_20c
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49ad40 */
extern int4 __thiscall sub_49a5a0(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_49ac10(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall Sprite_FBug__RunUpdate(int4 *this);
void __thiscall Sprite_FBug__RunUpdate(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  bool bVar7;
  code *pcVar8;
  int4 iVar9;
  int4 *piVar10;
  int4 iVar11;
  uint4 uVar12;
  int4 *piVar13;
  char *a1;
  
  AlpoSprite__RunUpdate(this);
  if (this[0x20e] == 0) {
    piVar13 = this + -0xd0c;
    iVar9 = Get_ShlGlobals();
    iVar11 = *(int4 *)(iVar9 + 0x2ac);
    iVar1 = *(int4 *)(iVar9 + 0x2b0);
    iVar2 = *(int4 *)(iVar9 + 0x2b4);
    iVar9 = *(int4 *)(iVar9 + 0x2b8);
    piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar13 + 0x28))))((int4)(piVar13));
    iVar3 = *piVar10;
    iVar4 = piVar10[1];
    iVar5 = piVar10[2];
    iVar6 = piVar10[3];
    if (iVar5 < (iVar11 + iVar2) / 2) {
      this[0x20e] = 2;
      a1 = (char *)A(0x645eac);
    }
    else {
      this[0x20e] = 1;
      a1 = (char *)A(0x645ea4);
    }
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],a1);
    if ((((iVar11 < iVar5) && (iVar1 < iVar6)) && (iVar3 < iVar2)) && (iVar4 < iVar9)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    *(bool *)((int4)this + 0x855) = !bVar7;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar13 + 0x2ec))))((int4)(piVar13),(int4)(0));
    pcVar8 = pcRam005a73a8;
    iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    this[0x20f] = (int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 0x1e) + 5;
    iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar12 = iVar11 >> 2 & 0x80000007;
    if ((int4)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xfffffff8) + 1;
    }
    this[0x211] = uVar12 + 3;
    iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    this[0x210] = 0;
    this[0x212] = (int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 7) + -3;
  }
  else if (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
           *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) {
    sub_49ac10(this + -0xd0c);
  }
  this = this + -0xd0c;
  sub_49a5a0(this);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return;
}
#undef pcRam005a73a8

/* 49aec0 */
void __thiscall Sprite_FBug__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_FBug__SetUsed(int4 *this, int4 *a1)

{
  *(xunknown1 *)(this + 0xf21) = 1;
  return;
}
