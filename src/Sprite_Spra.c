#include "petz.h"

/* 4a3a80 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
#define fRam005b34e8 (*(float8 *)A(0x5b34e8))
void __thiscall Sprite_Spra__RunClicksDropped(int4 *this, char *a1, char *a2);
#define axStack_18 (*(xunknown1 (*) [8])(_stk+0))
#define aiStack_10 (*(int4 (*) [4])(_stk+8))
void __thiscall Sprite_Spra__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *a1_00;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  float8 fVar6;


  
  ToySprite__RunClicksDropped(this,a1,a2);
  if (this[0xf1a] != 0) {
    fVar6 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x27c))))((int4)(this));
    if (fRam005b34e8 <= fVar6) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(1),(int4)(-1));
    }
    iVar1 = this[0xf12];
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_18));
    iVar2 = *piVar5;
    a1_00 = (int4 *)this[0xf1a];
    iVar3 = piVar5[1];
    Oberon__MoveAlpoToHere((int4 *)A(0x66a810),a1_00,-1);
    Petz5Filmstrip__Reset((int4 *)a1_00[0xf09],false);
    Petz5Filmstrip__PushGroup_4351a0((int4 *)a1_00[0xf09],(char *)A(0x64510c));
    iVar4 = *a1_00;
    piVar5 = (int4 *)Petz5Filmstrip__GetBounds_4391e0
                               ((int4 *)a1_00[0xf09],aiStack_10,(char *)A(0x64510c));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2c))))((int4)(a1_00),(int4)(piVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x38))))((int4)(a1_00),(int4)(aiStack_10),(int4)(iVar2 + a1_00[0xf1c]),(int4)(iVar3 + a1_00[0xf1d]));
    a1_00[0xf1b] = iVar1;
  }
  return;
}
#undef fRam005b34e8
#undef axStack_18
#undef aiStack_10

/* 4a3890 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Spra__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Spra__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5b3b94);
    this[0xd0d] = A(0x5b3b8c);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b389c);
  this[0xd0c] = A(0x5b3868);
  this[0xd93] = A(0x5b3858);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b3848);
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  this[0xd9b] = 5;
  this[0xf1a] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a39a0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Spra__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Spra__dtor(int4 *this)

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

/* 4a3a30 */
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
void __thiscall Sprite_Spra__InitToyHostStuff(int4 *this);
void __thiscall Sprite_Spra__InitToyHostStuff(int4 *this)

{
  int4 *piVar1;
  
  Host__InitHost(this + 0xd0c,0,false,0);
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this));
  this[0xf1a] = (int4)piVar1;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2d8))))((int4)(piVar1),(int4)(1),(int4)(0));
    *(int4 **)(this[0xf1a] + 0x3c68) = this;
  }
  return;
}
