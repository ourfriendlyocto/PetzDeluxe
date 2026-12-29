#include "petz.h"

/* 4fa8c0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateMounter__ctor_4fa8c0(int4 *this);
int4 __thiscall StateMounter__ctor_4fa8c0(int4 *this)

{
  State__ctor_524a40(this,0x45,0x44454620);
  *this = A(0x5bdebc);
  return (int4)this;
}

/* 4fa8e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMounter__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateMounter__Clone(int4 *this)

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
    *this_00 = A(0x5bdebc);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fa940 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMounter__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMounter__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdebc);
  return (int4)this;
}

/* 4fa960 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateMounter__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
void __thiscall StateMounter__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;



  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    this_00[0x12da] = 0;
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x174));
  }
  if (a3 != false) {
    *(xunknown1 *)(this_00 + 0x1268) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x600))))((int4)(this_00));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (!bVar2) {
    if (this_00[0x12da] == 1) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(1));
      iVar1 = *this_00;
      piVar5 = (int4 *)this_00[0x12c7];
      iVar8 = 0;
      bVar2 = true;
      iVar3 = (-(uint4)(iVar3 == 0) & 0xffffffd2) + 0x31;
      piVar7 = (int4 *)0x0;
      iVar6 = 0;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0xe8))))((int4)(this_00),(int4)(0x14));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x394))))((int4)(this_00),(int4)(piVar5),(int4)(iVar4),(int4)(iVar6),(int4)(iVar3),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(iVar8));
    }
    if (this_00[0x12da] == 2) {
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_8),(int4)((int4 *)this_00[0x12c7]));
      this_00[0x1269] = *piVar5;
      this_00[0x126a] = piVar5[1];
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_10),(int4)((int4 *)this_00[0x12c7]));
    if (1 < this_00[0x12da]) {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3d8))))((int4)(this_00),(int4)(iStack_10),(int4)(iStack_c),(int4)(this_00[0x1269]),(int4)(this_00[0x126a]),(int4)(0xf))&0xff)!=0);
      if (bVar2) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(1),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
        return;
      }
    }
    this_00[0x12da] = this_00[0x12da] + 1;
    bVar2 = ScriptSprite__IsCued(this_00,0);
    if (bVar2) {
      *(xunknown1 *)(this_00 + 0x12db) = 1;
    }
    if (((uint4)a1 & 1) != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
    }
  }
  return;
}
#undef iStack_10
#undef iStack_c
#undef aiStack_8
