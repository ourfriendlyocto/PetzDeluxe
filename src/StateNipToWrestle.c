#include "petz.h"

/* 52f230 */
extern void __thiscall Fudger__Reset(int4 *this);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall StateNipToWrestle__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
void __thiscall StateNipToWrestle__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  xunknown1 xVar9;
  int4 iVar10;



  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = 0;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x26c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
  if (bVar1) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_00[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_00[0x12c7] + 0x3d00)));
  }
  if (a2 != false) {
    *(xunknown1 *)((int4)this_00 + 0x4985) = 1;
    *(xunknown1 *)(this_00 + 0x1263) = 0;
    this_00[0x1262] = 0;
    if (*(char *)((int4)this_00 + 0x4b89) == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x109));
    }
    else {
      *(xunknown1 *)((int4)this_00 + 0x4b8a) = 0;
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_8),(int4)((int4 *)this_00[0x12c7]));
      this_00[0xf26] = *piVar2;
      this_00[0xf27] = piVar2[1];
      piVar2 = (int4 *)this_00[0x12c7];
      iVar5 = *piVar2;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(piVar2),(int4)(0x10));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(piVar2),(int4)((int4)&iStack_10),(int4)(iVar3));
      iVar5 = *this_00;
      iVar10 = 0x40000063;
      iVar3 = iStack_10;
      iVar7 = iStack_c;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(0x14));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x90))))((int4)((int4)this_00),(int4)(0x40000004),(int4)(iVar4),(int4)(iVar3),(int4)(iVar7),(int4)(iVar10));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x108));
    }
  }
  if (a3 == false) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if (!bVar1) {
      if (*(char *)((int4)this_00 + 0x4b89) == '\0') {
        if (iVar6 == 0x49) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
          PetSprite__NewState(this_00,0x4a);
          return;
        }
      }
      else {
        if (*(char *)((int4)this_00 + 0x4b8a) == '\0') {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_10),(int4)((int4 *)this_00[0x12c7]));
          bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3d8))))((int4)(this_00),(int4)(iStack_10),(int4)(iStack_c),(int4)(this_00[0xf26]),(int4)(this_00[0xf27]),(int4)(0x1e))&0xff)!=0);
          if (bVar1) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x62c))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
            return;
          }
        }
        bVar1 = ScriptSprite__IsCued(this_00,2);
        if (bVar1) {
          *(xunknown1 *)((int4)this_00 + 0x4b8a) = 1;
          iVar6 = this_00[0x12c7];
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
          iVar5 = NormalizeAngleFunc(iVar5 + -0x80);
          Fudger__SetFudgerNow((int4 *)(iVar6 + 0x1e0),iVar5);
          piVar2 = (int4 *)this_00[0x12c7];
          iVar6 = *this_00;
          iVar4 = 0;
          xVar9 = 1;
          piVar8 = (int4 *)0x0;
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(0x10));
          iVar7 = 0;
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x14));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x394))))((int4)(this_00),(int4)(piVar2),(int4)(iVar3),(int4)(iVar7),(int4)(iVar5),(int4)(piVar8),(int4)(((int4)((bool)xVar9)&0xff)!=0),(int4)(iVar4));
        }
      }
      if (((uint4)a1 & 1) != 0) {
        *(xunknown1 *)(this_00 + 0x12db) = 1;
        PetSprite__NewState(this_00,0x4a - (uint4)(*(char *)((int4)this_00 + 0x4b89) != '\0'));
      }
    }
  }
  else {
    Fudger__Reset(this_00 + 0x78);
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_00[0xf40] + 0xc))))((int4)(this_00 + 0xf40));
    if ((iVar6 != 0x49) && (iVar6 != 0x4a)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x62c))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
      return;
    }
  }
  return;
}
#undef iStack_10
#undef iStack_c
#undef aiStack_8

/* 52f190 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateNipToWrestle__ctor_52f190(int4 *this);
int4 __thiscall StateNipToWrestle__ctor_52f190(int4 *this)

{
  State__ctor_524a40(this,0x4e,0x44454620);
  *this = A(0x5bf40c);
  return (int4)this;
}

/* 52f1b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNipToWrestle__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateNipToWrestle__Clone(int4 *this)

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
    *this_00 = A(0x5bf40c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 52f210 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNipToWrestle__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNipToWrestle__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf40c);
  return (int4)this;
}
