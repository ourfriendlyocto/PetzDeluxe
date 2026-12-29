#include "petz.h"

/* 4f7c30 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateJumpIntoBasket__ctor_4f7c30(int4 *this);
int4 __thiscall StateJumpIntoBasket__ctor_4f7c30(int4 *this)

{
  State__ctor_524a40(this,0x27,0x44454620);
  *this = A(0x5bdddc);
  return (int4)this;
}

/* 4f7c50 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpIntoBasket__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateJumpIntoBasket__Clone(int4 *this)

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
    *this_00 = A(0x5bdddc);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f7cb0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpIntoBasket__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpIntoBasket__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdddc);
  return (int4)this;
}

/* 4f7cd0 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall StateJumpIntoBasket__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define aiStack_20 (*(int4 (*) [2])(_stk+8))
#define aiStack_18 (*(int4 (*) [2])(_stk+16))
#define iStack_10 (*(int4 *)(_stk+24))
#define iStack_c (*(int4 *)(_stk+28))
#define iStack_8 (*(int4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall StateJumpIntoBasket__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;








  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    this_00[0x12da] = 0;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4ac))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
    this_00[0xfa1] = iVar2;
    switch((int4)(iVar2)) {
    case 0:
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
      return;
    case 1:
      this_00[0xfa2] = 1;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x24c))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_20));
      this_00[0xf31] = *piVar4;
      this_00[0xf32] = piVar4[1];
      Fudger__SetFudgerNow(this_00 + 0x832,100);
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x1b));
      iVar5 = 0x124;
code_r0x004f7e12:
      iVar3 = 0;
      break;
    case 2:
    case 3:
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4b0))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = PickFrom2(2,3);
      }
      this_00[0xfa2] = iVar2;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_18));
      this_00[0xf31] = *piVar4;
      this_00[0xf32] = piVar4[1];
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0xf));
      iVar5 = 0x11f;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_28),(int4)(this_00));
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x37c))))((int4)(this_00),(int4)(&iStack_28),(int4)(this_00 + 0xf31));
      if (iVar3 == 0x7fff) goto code_r0x004f7e12;
      break;
    default:
      return;
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(iVar3),(int4)(0x40000004),(int4)(iVar2),(int4)(this_00[0xf31]),(int4)(this_00[0xf32]),(int4)(0x40000063));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(iVar5));
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar1) {
    return;
  }
  bVar1 = ScriptSprite__IsCued(this_00,0);
  if (!bVar1) goto code_r0x004f7f73;
  if (this_00[0xfa1] == 1) {
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x24c))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_18));
    if ((*piVar4 != this_00[0xf31]) || (piVar4[1] != this_00[0xf32])) goto code_r0x004f7f1e;
    if (this_00[0xfa1] != 1) goto code_r0x004f7ef2;
  }
  else {
code_r0x004f7ef2:
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_18));
    if ((*piVar4 != this_00[0xf31]) || (piVar4[1] != this_00[0xf32])) {
code_r0x004f7f1e:
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
      return;
    }
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
  if (iVar2 == 1) {
    this_00[0x12da] = (-(uint4)(this_00[0xfa1] != 1) & 0xfffffffd) + 6;
  }
  else {
    this_00[0x12da] = (-(uint4)(this_00[0xfa1] != 1) & 0xfffffffe) + 3;
  }
code_r0x004f7f73:
  if ((0 < this_00[0x12da]) && (iVar2 = this_00[0x12da] + -1, this_00[0x12da] = iVar2, iVar2 < 1)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(10),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(this_00[0x12c7] + 0x3430) + 0x14))))((int4)((int4 *)(this_00[0x12c7] + 0x3430)),(int4)((int4)this_00),(int4)((int4)this_00));
    *(xunknown1 *)(this_00 + 0x12db) = 1;
  }
  if ((char)this_00[0x12db] != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    iVar2 = this_00[0xfa1];
    if (iVar2 == 1) {
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x24c))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_20));
      iVar2 = *piVar4;
      iVar3 = piVar4[1];
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x1b));
    }
    else {
      if (iVar2 < 2) {
        return;
      }
      if (3 < iVar2) {
        return;
      }
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_18));
      iVar2 = *piVar4;
      iVar3 = piVar4[1];
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0xf));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0xf8))))((int4)(this_00),(int4)(&iStack_28),(int4)(iVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(&iStack_10),(int4)(this_00));
    iStack_c = iStack_c + (iVar3 - iStack_24);
    iStack_4 = iStack_4 + (iVar3 - iStack_24);
    iStack_10 = iStack_10 + (iVar2 - iStack_28);
    iVar3 = *this_00;
    iStack_8 = iStack_8 + (iVar2 - iStack_28);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2c))))((int4)(this_00),(int4)(&iStack_10));
  }
  bVar1 = ScriptSprite__IsCued(this_00,7);
  if (bVar1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x220))))((int4)((int4 *)this_00[0x12c7]),(int4)((int4 *)0x0),(int4)(this_00));
  }
  if (((uint4)a1 & 1) != 0) {
    Fudger__SetFudgerNow(this_00 + 0x78,0);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    PetSprite__NewState(this_00,0x28);
  }
  return;
}
#undef iStack_28
#undef iStack_24
#undef aiStack_20
#undef aiStack_18
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
