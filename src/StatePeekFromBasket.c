#include "petz.h"

/* 4f8740 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StatePeekFromBasket__ctor_4f8740(int4 *this);
int4 __thiscall StatePeekFromBasket__ctor_4f8740(int4 *this)

{
  State__ctor_524a40(this,0x28,0x44454620);
  *this = A(0x5bddfc);
  return (int4)this;
}

/* 4f8760 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePeekFromBasket__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StatePeekFromBasket__Clone(int4 *this)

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
    *this_00 = A(0x5bddfc);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f87c0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePeekFromBasket__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePeekFromBasket__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bddfc);
  return (int4)this;
}

/* 4f87e0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StatePeekFromBasket__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define aiStack_30 (*(int4 (*) [2])(_stk+0))
#define aiStack_28 (*(int4 (*) [2])(_stk+8))
#define aiStack_20 (*(int4 (*) [2])(_stk+16))
#define aiStack_18 (*(int4 (*) [2])(_stk+24))
#define aiStack_10 (*(int4 (*) [2])(_stk+32))
#define aiStack_8 (*(int4 (*) [2])(_stk+40))
void __thiscall StatePeekFromBasket__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[48] __attribute__((aligned(4)));

  bool bVar1;
  code *pcVar2;
  bool bVar3;
  int4 *this_00;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  unkbyte3 in_stack_00000009=0;






  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  bVar1 = false;
  if (a2 == false) goto code_r0x004f89d3;
  this_00[0x12da] = 0;
  if (this_00[0xfa1] != 1) {
    this_00[0xfa1] = 2;
  }
  iVar4 = *this_00;
  iVar7 = this_00[0xc0b];
  a2 = false;
  a2 = false;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x8b4))))((int4)(this_00),(int4)(0x18));
  if ((iVar7 == iVar4) || (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0x19)), iVar7 == iVar4)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
    iVar4 = this_00[0xfa1];
    a2 = true;
    a2 = true;
    in_stack_00000009 = in_stack_00000009;
    iVar7 = this_00[0xfa2];
    if (iVar4 == 3) {
      if (iVar7 == 1) {
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_10));
        iVar6 = piVar5[1] + -10;
        piVar5[1] = iVar6;
        iVar4 = *piVar5;
        iVar7 = *this_00;
        piVar5 = aiStack_8;
      }
      else if (iVar7 == 2) {
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_20));
        iVar6 = piVar5[1] + -10;
        *piVar5 = *piVar5 + -0x14;
        piVar5[1] = iVar6;
        iVar4 = *piVar5;
        iVar7 = *this_00;
        piVar5 = aiStack_18;
      }
      else {
        if (iVar7 != 3) goto code_r0x004f89c4;
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_30));
        iVar6 = piVar5[1] + -10;
        *piVar5 = *piVar5 + 0x14;
        piVar5[1] = iVar6;
        iVar4 = *piVar5;
        iVar7 = *this_00;
        piVar5 = aiStack_28;
      }
    }
    else if (iVar7 == 1) {
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_28));
      iVar6 = piVar5[1] + -0x14;
      piVar5[1] = iVar6;
      iVar4 = *piVar5;
      iVar7 = *this_00;
      piVar5 = aiStack_30;
    }
    else if (iVar7 == 2) {
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_18));
      iVar6 = piVar5[1] + -0x14;
      *piVar5 = *piVar5 + -0x14;
      piVar5[1] = iVar6;
      iVar4 = *piVar5;
      iVar7 = *this_00;
      piVar5 = aiStack_20;
    }
    else {
      if (iVar7 != 3) goto code_r0x004f89c4;
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x248))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_8));
      iVar6 = piVar5[1] + -0x14;
      *piVar5 = *piVar5 + 0x14;
      piVar5[1] = iVar6;
      iVar4 = *piVar5;
      iVar7 = *this_00;
      piVar5 = aiStack_10;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x38))))((int4)(this_00),(int4)(piVar5),(int4)(iVar4),(int4)(iVar6));
  }
code_r0x004f89c4:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4b8))))((int4)(this_00),(int4)(((int4)(a2)&0xff)!=0));
code_r0x004f89d3:
  if (a3 != false) {
    *(xunknown1 *)(this_00 + 0x129f) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar3) {
    return;
  }
  if ((this_00[0xfa2] == 1) &&
     (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4b0))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7])), iVar4 != 0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(0),(int4)(5));
    bVar1 = true;
  }
  if ((char)this_00[0x129f] != '\0') {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b8))))((int4)(this_00));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
  }
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  iVar4 = this_00[0x12da];
  this_00[0x12da] = iVar4 + 1;
  pcVar2 = pcRam005a73a8;
  if (((int2)this_00[0x1240] != -1) ||
     ((((2 < iVar4 + 1 &&
        (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x19))
       && (this_00[0xfa1] != 3)) &&
      ((iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x274) != 0 ||
       (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x550) == 0)))))) {
    PetSprite__NewState(this_00,0x2a);
    return;
  }
  if (((bVar1) || (this_00[0xfa1] == 3)) ||
     ((this_00[0xfa1] != 1 &&
      (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 5)))) {
    PetSprite__NewState(this_00,0x29);
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4b8))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  return;
}
#undef pcRam005a73a8
#undef aiStack_30
#undef aiStack_28
#undef aiStack_20
#undef aiStack_18
#undef aiStack_10
#undef aiStack_8
