#include "petz.h"

/* 579960 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateMayEndSwatting__ctor_579960(int4 *this);
int4 __thiscall StateMayEndSwatting__ctor_579960(int4 *this)

{
  State__ctor_524a40(this,0x3f,0x44454620);
  *this = A(0x5bf704);
  return (int4)this;
}

/* 579980 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMayEndSwatting__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateMayEndSwatting__Clone(int4 *this)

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
    *this_00 = A(0x5bf704);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5799e0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMayEndSwatting__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMayEndSwatting__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf704);
  return (int4)this;
}

/* 579a00 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateMayEndSwatting__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateMayEndSwatting__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  code *pcVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    this_00[0x12da] = 0;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x614))))((int4)(this_00));
    *(bool *)(this_00 + 0x12db) = iVar3 < 0x32;
  }
  if ((a3 == false) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0), !bVar2)) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x270))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
    if ((bVar2) &&
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_00[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_00[0x12c7] + 0x3d00))), iVar3 == 1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x614))))((int4)(this_00));
    pcVar1 = pcRam005a73a8;
    if ((iVar3 < 0x32) &&
       ((((char)this_00[0x12db] == '\0' ||
         (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x14)
         ) && (!bVar2)))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this_00[0x12c7]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
      PetSprite__NewState(this_00,0x3e);
      return;
    }
    if (((uint4)a1 & 1) != 0) {
      this_00[0x12da] = this_00[0x12da] + 1;
      iVar3 = this_00[0x12da];
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(this_00[0x12d9] + 0x9b0) + 0xc))))((int4)(*(int4 **)(this_00[0x12d9] + 0x9b0)));
      if (iVar4 / 0x14 < iVar3) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x614))))((int4)(this_00));
        if ((iVar3 < 0x33) && (!bVar2)) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this_00[0x12c7]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
          PetSprite__NewState(this_00,0x3e);
          return;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
        return;
      }
      if ((1 < iVar3) &&
         (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x19)) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3a8))))((int4)(this_00));
      }
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
      iVar3 = this_00[0x1252];
      if (iVar4 == 0) {
        switch((int4)(iVar3)) {
        case 1:
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x16));
          break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
          if (this_00[0x1253] == 1) {
            iVar3 = Get_ShlGlobals();
            iVar3 = (-(uint4)(*(int4 *)(iVar3 + 0x30) != 0) & 0x53) + 0xd2;
          }
          else {
            iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iVar3 = ((0x31 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100)) - 1 & 0x131) + 0x124;
          }
          if (this_00[0x1253] == 1) {
            iVar4 = Get_ShlGlobals();
            iVar4 = (-(uint4)(*(int4 *)(iVar4 + 0x30) != 0) & 0x56) + 0xd2;
          }
          else {
            iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iVar4 = ((0x31 < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) - 1 & 0x12f) + 0x127;
          }
          if (this_00[0x1250] == 0) {
            iVar4 = iVar3;
          }
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(iVar4));
          break;
        case 7:
        case 8:
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x3f));
        }
      }
      else if ((0 < iVar3) && (iVar3 < 9)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)((this_00[0x1250] != 0) + 0x368));
      }
      ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    }
  }
  return;
}
#undef pcRam005a73a8
