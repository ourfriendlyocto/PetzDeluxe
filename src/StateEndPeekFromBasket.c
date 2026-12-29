#include "petz.h"

/* 4f8b40 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateEndPeekFromBasket__ctor_4f8b40(int4 *this);
int4 __thiscall StateEndPeekFromBasket__ctor_4f8b40(int4 *this)

{
  State__ctor_524a40(this,0x29,0x44454620);
  *this = A(0x5bde0c);
  return (int4)this;
}

/* 4f8b60 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEndPeekFromBasket__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateEndPeekFromBasket__Clone(int4 *this)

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
    *this_00 = A(0x5bde0c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f8bc0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEndPeekFromBasket__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEndPeekFromBasket__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bde0c);
  return (int4)this;
}

/* 4f8be0 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall StateEndPeekFromBasket__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateEndPeekFromBasket__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  bool bVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    this_00[0x12da] = 0;
    iVar3 = this_00[0xfa1];
    *(bool *)(this_00 + 0x12db) = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x19;
    if (iVar3 == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x120));
    }
    else {
      if (iVar3 == 2) {
        iVar3 = *this_00;
        iVar2 = 0x120;
      }
      else {
        if (iVar3 != 3) goto code_r0x004f8c75;
        iVar3 = *this_00;
        iVar2 = 0x121;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x8b8))))((int4)(this_00),(int4)(iVar2));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x120));
    }
  }
code_r0x004f8c75:
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4b0))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
  if ((iVar3 != 0) && (*(int4 *)(iVar3 + 0x3e88) == 1)) {
    if (this_00[0xfa2] != 1) {
      *(xunknown1 *)(this_00 + 0x12db) = 1;
      return;
    }
    iVar2 = PickFrom2(2,3);
    this_00[0xfa2] = iVar2;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4bc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if ((!bVar1) && (((uint4)a1 & 1) != 0)) {
    if ((iVar3 != 0) && (this_00[0xfa2] == 1)) {
      iVar3 = *(int4 *)(iVar3 + 0x3e88);
      this_00[0xfa1] = 2;
      this_00[0xfa2] = (iVar3 != 3) + 2;
    }
    if ((char)this_00[0x12db] == '\0') {
      if (this_00[0x12da] == 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
      }
      iVar3 = this_00[0x12da];
      this_00[0x12da] = iVar3 + 1;
      if (9 < iVar3 + 1) {
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x32) {
          *(xunknown1 *)(this_00 + 0x12db) = 1;
        }
        else {
          this_00[0x12da] = 0;
        }
      }
      if ((char)this_00[0x12db] == '\0') {
        return;
      }
    }
    PetSprite__NewState(this_00,0x28);
  }
  return;
}
