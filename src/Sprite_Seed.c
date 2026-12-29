#include "petz.h"

/* 4a1cd0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall Sprite_Seed__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Seed__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf24;
    this[0x4c] = A(0x5b2dec);
    this[0xd0d] = A(0x5b2de4);
    this[0xf26] = (int4)piVar1;
    this[0xf25] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  pcVar2 = pcRam005a73a8;
  *this = A(0x5b2ae8);
  this[0xd0c] = A(0x5b2ab4);
  this[0xd93] = A(0x5b2aa4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b2a94);
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)((int4)this + 0x3661) = 1;
  *(xunknown1 *)((int4)this + 0x3662) = 1;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xd9b] = 4;
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  *(xunknown1 *)(this + 0xf1a) = 1;
  *(xunknown1 *)(this + 0xf1c) = 0;
  this[0xf1d] = 5;
  this[0xf1e] = 5;
  this[0xf1f] = 1;
  this[0xf20] = 0;
  this[0xf1b] = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 3);
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  this[0xf22] = 10;
  this[0xf21] = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0x500) + 0xa0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef pcRam005a73a8
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a1e20 */
bool __thiscall Sprite_Seed__GetLive(int4 *this);
bool __thiscall Sprite_Seed__GetLive(int4 *this)

{
  return (bool)(char)this[0xf1c];
}

/* 4a1e30 */
int4 __thiscall Sprite_Seed__GetFullyEatenSize(int4 *this);
int4 __thiscall Sprite_Seed__GetFullyEatenSize(int4 *this)

{
  return this[0xf22];
}

/* 4a1e70 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Seed__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Seed__dtor(int4 *this)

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

/* 4a1f00 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Seed__InitToyExtraCode(int4 *this, bool a1, int4 *a2);
void __thiscall Sprite_Seed__InitToyExtraCode(int4 *this, bool a1, int4 *a2)

{
  int4 iVar1;
  
  if (!a1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f0))))((int4)(this));
    this[0xf1e] = 1;
    this[0xf20] = 0;
    this[0xf1f] = (this[0xf1d] * 100 + -100) / this[0xf1d];
    iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    this[0xf21] = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 0xa0) + 0x500;
    Petz5Filmstrip__PushGroup_4351a0
              ((int4 *)this[0xf09],*(char **)((this[0xf1e] + this[0xf1b] * 6) * 4 + A(0x646a94)));
  }
  return;
}

/* 4a1f90 */
extern void __thiscall AlpoSprite__RunAlways(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_4a2c70(int4 *this, int4 a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall Sprite_Seed__RunAlways(int4 *this);
#define piStack_10 (*(int4 **)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
void __thiscall Sprite_Seed__RunAlways(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 **ppiVar7;



  
  AlpoSprite__RunAlways(this);
  if ((char)this[0x20e] != '\0') {
    piVar1 = this + -0xd0c;
    if ((((int4 *)this[0x1cd] != (int4 *)0x0) &&
        (iVar2 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0), iVar2 != 0)) &&
       (piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x21c))))((int4)(piVar1)), piVar3 == (int4 *)0x0)) {
      iVar2 = this[0x215];
      piStack_10 = piVar3;
      ppiVar7 = &piStack_10;
      piStack_c = (int4 *)(iVar2 + -1);
      if (-1 < iVar2 + -1) {
        ppiVar7 = &piStack_c;
      }
      piVar3 = *ppiVar7;
      this[0x215] = (int4)piVar3;
      piVar5 = piRam0066a820;
      if (piVar3 == (int4 *)0x0) {
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x34))))((int4)(piVar1),(int4)((int4)axStack_8));
        iVar2 = *piVar5;
        piStack_c = piVar4;
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xb0))))((int4)(piVar5),(int4)(2));
        piVar3 = (int4 *)piVar5[0xb];
        if (piVar3 == (int4 *)0x0) {
          if (((piVar5[7] <= *piVar4) && (*piVar4 < piVar5[9])) &&
             ((piVar5[8] <= piVar4[1] &&
              ((piVar4[1] < piVar5[10] && (iVar2 = piVar5[1], piStack_10 = (int4 *)0x0, 0 < iVar2)))
              ))) {
            iVar2 = 0;
            do {
              iVar6 = sub_4a2c70((int4 *)(*piVar5 + iVar2),(int4)piStack_c);
              if ((char)iVar6 != '\0') goto code_r0x004a205f;
              iVar6 = piVar5[1];
              piStack_10 = (int4 *)((int4)piStack_10 + 1);
              iVar2 = iVar2 + 0x10;
            } while ((int4)piStack_10 < iVar6);
          }
        }
        else {
          iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(piVar5[0xc]),(int4)((int4)piVar4));
          if ((char)iVar2 != '\0') {
code_r0x004a205f:
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x2f0))))((int4)(piVar1));
            this[0x212] = this[0x211];
            this[0x213] = ((this[0x211] - this[0x212]) * 100) / this[0x211];
            this[0x214] = 0;
            iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            this[0x215] = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0xa0) + 0x500;
            Petz5Filmstrip__PushGroup_4351a0
                      ((int4 *)this[0x1fd],
                       *(char **)((this[0x212] + this[0x20f] * 6) * 4 + A(0x646a94)));
          }
        }
      }
    }
  }
  if ((char)this[0x210] != '\0') {
    iVar2 = this[0x215];
    piStack_c = (int4 *)0x0;
    piStack_10 = (int4 *)(iVar2 + -1);
    ppiVar7 = &piStack_c;
    if (-1 < iVar2 + -1) {
      ppiVar7 = &piStack_10;
    }
    piVar1 = *ppiVar7;
    this[0x215] = (int4)piVar1;
    if ((this[0x212] != 0) && (piVar1 == (int4 *)0x0)) {
      piVar1 = (int4 *)(this[0x212] + -1);
      piStack_c = (int4 *)0x0;
      piStack_10 = piVar1;
      ppiVar7 = &piStack_c;
      if (-1 < (int4)piVar1) {
        ppiVar7 = &piStack_10;
      }
      piVar1 = *ppiVar7;
      this[0x212] = (int4)piVar1;
      this[0x213] = ((this[0x211] - (int4)piVar1) * 100) / this[0x211];
      if (this[0x214] == 0) {
        iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar2 = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0xa0) + 0x500;
      }
      else {
        iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar2 = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0x50) + 0x140;
      }
      this[0x215] = iVar2;
      iVar2 = this[0x214];
      piStack_c = (int4 *)0x0;
      piStack_10 = (int4 *)(iVar2 + -1);
      ppiVar7 = &piStack_c;
      if (-1 < iVar2 + -1) {
        ppiVar7 = &piStack_10;
      }
      this[0x214] = (int4)*ppiVar7;
      Petz5Filmstrip__PushGroup_4351a0
                ((int4 *)this[0x1fd],*(char **)((this[0x212] + this[0x20f] * 6) * 4 + A(0x646a94)));
    }
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x218))))((int4)(this + -0xd0c),(int4)(((int4)(this[0x212] == 0)&0xff)!=0))&0xff)!=0);
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(this + -0xd0c));
  if (iVar2 == 0) {
    this[0x1cf] = -(uint4)((char)this[0x210] != '\0') & 0xffffd8f0;
  }
  return;
}
#undef piRam0066a820
#undef piStack_10
#undef piStack_c
#undef axStack_8

/* 4a22c0 */
extern void __thiscall ToySprite__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Seed__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall Sprite_Seed__RunClicksGrabbed(int4 *this, char *a1)

{
  if ((char)this[0xf1a] == '\0') {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f4))))((int4)(this));
    ToySprite__RunClicksGrabbed(this,(char *)A(0x645420));
    return;
  }
  ToySprite__RunClicksGrabbed(this,(char *)A(0x64524c));
  return;
}

/* 4a2300 */
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Seed__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Seed__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  int4 iVar1;
  
  if ((char)this[0xf1a] == '\0') {
    ToySprite__RunClicksDropped(this,(char *)A(0x646524),(char *)A(0x64542c));
    return;
  }
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  this[0xf21] = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 0xa0) + 0x500;
  ToySprite__RunClicksDropped(this,(char *)A(0x645400),(char *)A(0x6453f4));
  return;
}

/* 4a2360 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Seed__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_Seed__SetUsed(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if ((char)this[0xf1c] != '\0') {
    iVar1 = ((int4 *)this[0xf09])[0x45];
    if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
      Petz5Filmstrip__PushGroup_4351a0
                ((int4 *)this[0xf09],*(char **)((this[0xf1e] + this[0xf1b] * 6) * 4 + A(0x646a4c)));
      Petz5Filmstrip__PushGroup_4351a0
                ((int4 *)this[0xf09],*(char **)((this[0xf1e] + this[0xf1b] * 6) * 4 + A(0x646adc)));
      return;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(1),(int4)(-1));
  return;
}

/* 4a23f0 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall Sprite_Seed__SetRush(int4 *this, int4 a1);
int4 __thiscall Sprite_Seed__SetRush(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  if ((char)this[0xf1c] != '\0') {
    iVar3 = ((int4 *)this[0xf09])[0x45];
    if (*(int4 *)(iVar3 + 0x90) <= *(int4 *)(iVar3 + 0x98)) {
      Petz5Filmstrip__PushGroup_4351a0
                ((int4 *)this[0xf09],*(char **)((this[0xf1e] + this[0xf1b] * 6) * 4 + A(0x646a4c)));
    }
  }
  piVar2 = this + 0xf1e;
  if (a1 <= this[0xf1e]) {
    piVar2 = &a1;
  }
  iVar3 = *piVar2;
  this[0xf20] = iVar3;
  if (iVar3 == 0) {
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0xa0) + 0x500;
  }
  else {
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0x50) + 0x140;
  }
  iVar1 = this[0xf21];
  a1 = iVar3;
  piVar2 = this + 0xf21;
  if (iVar3 <= iVar1) {
    piVar2 = &a1;
  }
  this[0xf21] = *piVar2;
  return this[0xf20];
}

/* 4a24c0 */
void __thiscall Sprite_Seed__SetLive(int4 *this);
void __thiscall Sprite_Seed__SetLive(int4 *this)

{
  *(xunknown1 *)((int4)this + 0x3661) = 0;
  *(xunknown1 *)((int4)this + 0x3662) = 0;
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  *(xunknown1 *)((int4)this + 0x366a) = 1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  this[0xd9b] = 5;
  *(xunknown1 *)(this + 0xf1a) = 0;
  *(xunknown1 *)(this + 0xf1c) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  return;
}

/* 4a2520 */
void __thiscall Sprite_Seed__SetDead(int4 *this);
void __thiscall Sprite_Seed__SetDead(int4 *this)

{
  *(xunknown1 *)((int4)this + 0x3665) = 1;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *(xunknown1 *)(this + 0xf1c) = 0;
  return;
}

/* 4a2540 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
bool __thiscall Sprite_Seed__Eat(int4 *this);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
bool __thiscall Sprite_Seed__Eat(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  bool bVar5;

  
  iVar4 = this[0xf1d];
  if (iVar4 == 0) {
    bVar5 = false;
  }
  else {
    iVar1 = this[0xf1f];
    iVar2 = this[0xf22];
    aiStack_8[1] = 0;
    aiStack_8[0] = iVar1 - iVar2;
    piVar3 = aiStack_8;
    if (iVar1 - iVar2 < 1) {
      piVar3 = aiStack_8 + 1;
    }
    iVar1 = *piVar3;
    this[0xf1f] = iVar1;
    if (iVar1 != 0) {
      iVar4 = (iVar4 - iVar1 / (int4)(100 / (int8)iVar4)) + -1;
    }
    bVar5 = iVar1 == 0;
    this[0xf1e] = iVar4;
  }
  if (this[0xf20] == 0) {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar4 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 0xa0) + 0x500;
  }
  else {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar4 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 0x50) + 0x140;
  }
  this[0xf21] = iVar4;
  iVar4 = ((int4 *)this[0xf09])[0x45];
  if (*(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98)) {
    Petz5Filmstrip__PushGroup_4351a0
              ((int4 *)this[0xf09],*(char **)((this[0xf1e] + this[0xf1b] * 6) * 4 + A(0x646a4c)));
  }
  return bVar5;
}
#undef aiStack_8

/* 4a2690 */
bool __thiscall Sprite_Seed__GetRooted(int4 *this);
bool __thiscall Sprite_Seed__GetRooted(int4 *this)

{
  return (bool)(char)this[0xf1c];
}

/* 4a26a0 */
extern void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_Seed__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_Seed__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  char *a3_00;
  char *a2_00;
  
  if ((char)this[0xf1a] == '\0') {
    if ((char)this[0xf1c] == '\0') {
      a3_00 = (char *)A(0x64542c);
    }
    else {
      a3_00 = *(char **)((this[0xf1e] + this[0xf1b] * 6) * 4 + A(0x646adc));
    }
  }
  else {
    a3_00 = (char *)A(0x6453f4);
  }
  a2_00 = (char *)A(0x64524c);
  if ((char)this[0xf1a] == '\0') {
    a2_00 = (char *)A(0x645420);
  }
  ToySprite__RemInHostExtraCode(this,a1,a2_00,a3_00);
  return;
}
