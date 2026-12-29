#include "petz.h"

/* 493d90 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Balloon__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Balloon__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5ac364);
    this[0xd0d] = A(0x5ac35c);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  this[0xf1a] = A(0x5ac350);
  *this = A(0x5ac060);
  this[0xd0c] = A(0x5ac02c);
  this[0xd93] = A(0x5ac01c);
  this[0xf1a] = A(0x5ac00c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5abffc);
  *(xunknown1 *)((int4)this + 0x365d) = 0;
  *(xunknown1 *)(this + 0xd97) = 0;
  *(xunknown1 *)((int4)this + 0x365e) = 0;
  *(xunknown1 *)(this + 0xd98) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  this[0xd9b] = 5;
  this[0xf1b] = 1;
  this[0xf1c] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 493ec0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Balloon__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Balloon__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ac060);
  this[0xd0c] = A(0x5ac02c);
  this[0xd93] = A(0x5ac01c);
  this[0xf1a] = A(0x5ac00c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5abffc);
  piVar1 = (int4 *)this[0xf1c];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xf1a)),(int4)(4));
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

/* 493fb0 */
int4 __thiscall Sprite_Balloon__GetHoldMagic(int4 *this, int4 *ret);
int4 __thiscall Sprite_Balloon__GetHoldMagic(int4 *this, int4 *ret)

{
  *ret = 0x80;
  ret[1] = 0xac;
  return (int4)ret;
}

/* 493fd0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __thiscall Sprite_Balloon__InitToyResources(int4 *this);
#define axStack_20c (*(xunknown1 (*) [256])(_stk+0))
#define acStack_10c (*(char (*) [256])(_stk+256))
#define xStack_c (*(xunknown4 *)(_stk+512))
#define xStack_8 (*(xunknown4 *)(_stk+516))
#define xStack_4 (*(xunknown4 *)(_stk+520))
void __thiscall Sprite_Balloon__InitToyResources(int4 *this)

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

/* 494130 */
extern void __thiscall Sprite_HotC__RunUpdate(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall Sprite_Balloon__RunUpdate(int4 *this);
void __thiscall Sprite_Balloon__RunUpdate(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  Sprite_HotC__RunUpdate(this);
  if (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
      *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) {
    iVar1 = this[0x20f];
    if (iVar1 == 2) {
      this[0x20f] = 3;
      *(xunknown1 *)((int4)this + 0x237) = 1;
    }
    else {
      if (iVar1 == 4) {
        piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x28))))((int4)(this + -0xd0c));
        iVar1 = piVar2[3];
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xc0))))((int4)(piRam0066a820),(int4)(*piVar2),(int4)(piVar2[2]));
        if (iVar1 < iVar3) {
          Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x6453ec));
          return;
        }
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x645400));
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x6453f4));
        this[0x20f] = 6;
        return;
      }
      if (iVar1 == 5) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x6c))))((int4)(this + -0xd0c),(int4)(1));
        return;
      }
    }
  }
  return;
}
#undef piRam0066a820

/* 494220 */
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall Sprite_Balloon__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Balloon__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar1 = piVar2[3];
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xc0))))((int4)(piRam0066a820),(int4)(*piVar2),(int4)(piVar2[2]));
  if (iVar1 < iVar3) {
    Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x6453ec));
    this[0xf1b] = 4;
    return;
  }
  ToySprite__RunClicksDropped(this,a1,a2);
  return;
}
#undef piRam0066a820

/* 4942a0 */
extern void __thiscall AlpoSprite__PlayFoleySound(int4 *this, int4 a1, int4 a2);
void __thiscall Sprite_Balloon__PlayFoleySound(int4 *this, int4 a1, int4 a2);
void __thiscall Sprite_Balloon__PlayFoleySound(int4 *this, int4 a1, int4 a2)

{
  if (a1 != 4) {
    AlpoSprite__PlayFoleySound(this,a1,a2);
  }
  return;
}

/* 4942c0 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __cdecl Get_EmptySprite(void);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __thiscall Sprite_Balloon__DoInflate(int4 *this);
void __thiscall Sprite_Balloon__DoInflate(int4 *this)

{
  int4 iVar1;
  int4 *a3;
  int4 *a4;
  
  iVar1 = this[1];
  if (iVar1 != 2) {
    if (iVar1 == 1) {
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[-0x11],(char *)A(0x645414));
      this[1] = 2;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xf1a] + 0x2a8))))((int4)(this + -0xf1a),(int4)(0x16),(int4)(-1));
      return;
    }
    if (iVar1 == 3) {
      this[1] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)this[2])))((int4)((int4 *)this[2]),(int4)(-(uint4)(this != (int4 *)0x3c68) & (uint4)this),(int4)(2));
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[-0x11],(char *)A(0x64540c));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xf1a] + 0x2a8))))((int4)(this + -0xf1a),(int4)(0x17),(int4)(-1));
      a4 = (int4 *)0x0;
      a3 = (int4 *)Get_EmptySprite();
      PushEventToAllPetz(9,this + -0xf1a,a3,a4);
    }
  }
  return;
}

/* 494360 */
extern void __thiscall ToySprite__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Balloon__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Balloon__RunClicksGrabbed(int4 *this, char *a1)

{
  int4 *piVar1;
  int4 *piVar2;
  
  if ((this[0xf1b] != 3) || (piVar1 = (int4 *)this[0xf1c], piVar1 == (int4 *)0x0)) {
    ToySprite__RunClicksGrabbed(this,a1);
    return;
  }
  *(xunknown1 *)((int4)this + 0x3669) = 1;
  if (this == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = this + 0xf1a;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)((int4)piVar2),(int4)(3));
  this[0xf1c] = 0;
  ToySprite__RunClicksGrabbed(this,(char *)A(0x645420));
  return;
}

/* 4943c0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Balloon__AttachToMachineAt(int4 *this, int4 *a1, int4 *a2);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
void __thiscall Sprite_Balloon__AttachToMachineAt(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));


  
  this[2] = (int4)a2;
  this[1] = 1;
  *(xunknown1 *)((int4)this + -0x5ff) = 0;
  Petz5Filmstrip__Reset((int4 *)this[-0x11],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[-0x11],(char *)A(0x64542c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(this[-0xf1a] + 0x40))))((int4)(this + -0xf1a),(int4)((int4)axStack_8),(int4)(*a1),(int4)(a1[1]));
  return;
}
#undef axStack_8

/* 494420 */
void __thiscall Sprite_Balloon__MachineDetached(int4 *this);
void __thiscall Sprite_Balloon__MachineDetached(int4 *this)

{
  this[2] = 0;
  *(xunknown1 *)((int4)this + -0x5ff) = 1;
  return;
}
