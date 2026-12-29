#include "petz.h"

/* 4f8dc0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateJumpOutOfBasket__ctor_4f8dc0(int4 *this);
int4 __thiscall StateJumpOutOfBasket__ctor_4f8dc0(int4 *this)

{
  State__ctor_524a40(this,0x2a,0x44454620);
  *this = A(0x5bde1c);
  return (int4)this;
}

/* 4f8de0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpOutOfBasket__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateJumpOutOfBasket__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5bde1c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f8e40 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpOutOfBasket__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpOutOfBasket__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bde1c);
  return (int4)this;
}

/* 4f8e60 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
void __thiscall StateJumpOutOfBasket__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateJumpOutOfBasket__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  int4 *piVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(1),(int4)(5));
    iVar3 = this_00[0xfa1];
    if (iVar3 == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x124));
      return;
    }
    if (iVar3 < 2) {
      return;
    }
    if (iVar3 < 4) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x126));
      return;
    }
    return;
  }
  if (a3 != false) {
    *(xunknown1 *)(this_00 + 0x129f) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    piVar1 = this_00 + 0xedf;
    if (this_00[0xee2] != 0) {
      if ((int4 *)this_00[0xee0] != piVar1) {
        ((int4 *)this_00[0xee0])[2] = this_00[0xee1];
        *(int4 *)(this_00[0xee1] + 4) = this_00[0xee0];
        this_00[0xee1] = (int4)piVar1;
        this_00[0xee0] = (int4)piVar1;
      }
      this_00[0xee2] = 0;
    }
    this_00[0xee3] = -1;
    return;
  }
  if ((char)this_00[0x12db] == '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar2) {
    return;
  }
  bVar2 = ScriptSprite__IsCued(this_00,0);
  if (!bVar2) goto code_r0x004f9006;
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this_00,-1);
  *(xunknown1 *)(this_00 + 0x12db) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
  iVar3 = this_00[0x12c7];
  piVar1 = this_00 + 0xedf;
  if (iVar3 == this_00[0xee2]) {
code_r0x004f8ff1:
    if (iVar3 == 0) goto code_r0x004f8ffc;
    iVar3 = 3;
  }
  else {
    if ((int4 *)this_00[0xee0] != piVar1) {
      ((int4 *)this_00[0xee0])[2] = this_00[0xee1];
      *(int4 *)(this_00[0xee1] + 4) = this_00[0xee0];
      this_00[0xee1] = (int4)piVar1;
      this_00[0xee0] = (int4)piVar1;
    }
    this_00[0xee2] = iVar3;
    if (iVar3 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
      goto code_r0x004f8ff1;
    }
code_r0x004f8ffc:
    iVar3 = -1;
  }
  this_00[0xee3] = iVar3;
code_r0x004f9006:
  if (((uint4)a1 & 1) != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
  }
  return;
}
