#include "petz.h"

/* 5217a0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateJumpToEdge__ctor_5217a0(int4 *this);
int4 __thiscall StateJumpToEdge__ctor_5217a0(int4 *this)

{
  State__ctor_524a40(this,0x2c,0x44454620);
  *this = A(0x5bf2d4);
  return (int4)this;
}

/* 5217c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpToEdge__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateJumpToEdge__Clone(int4 *this)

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
    *this_00 = A(0x5bf2d4);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 521820 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpToEdge__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpToEdge__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf2d4);
  return (int4)this;
}

/* 521840 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall StateJumpToEdge__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define aiStack_10 (*(int4 (*) [2])(_stk+8))
#define aiStack_8 (*(int4 (*) [2])(_stk+16))
void __thiscall StateJumpToEdge__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[24] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;




  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(6));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3d4))))((int4)(this_00),(int4)(iVar2),(int4)(aiStack_8),(int4)((int4 *)this_00[0x12bb]),(int4)(&iStack_18),(int4)((int4 *)&a2),(int4)(aiStack_10));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
    if (iVar3 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x12e));
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000007),(int4)(0),(int4)(this_00[0xf33]),(int4)(0x40000063));
    if (this_00[0x1256] != 5) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000004),(int4)(iVar2),(int4)(iStack_18),(int4)(iStack_14),(int4)(0x40000063));
    }
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
    if (iVar2 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x3a8));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(0xc4));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8dc))))((int4)(this_00),(int4)(2),(int4)(1));
    iVar2 = Get_ShlGlobals();
    this_00[0x12de] = *(int4 *)(iVar2 + 0x2ac);
    this_00[0x12e0] = *(int4 *)(iVar2 + 0x2b4);
    this_00[0x12df] = *(int4 *)(iVar2 + 0x2b0);
    this_00[0x12e1] = *(int4 *)(iVar2 + 0x2b8);
  }
  if (a3 == false) {
    if ((char)this_00[0x12db] == '\0') {
      iVar2 = Get_ShlGlobals();
      if (((((this_00[0x12de] != *(int4 *)(iVar2 + 0x2ac)) ||
            (this_00[0x12df] != *(int4 *)(iVar2 + 0x2b0))) ||
           (this_00[0x12e0] != *(int4 *)(iVar2 + 0x2b4))) ||
          (this_00[0x12e1] != *(int4 *)(iVar2 + 0x2b8))) && (this_00[0x1256] != 1)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(0x20));
        *(xunknown1 *)(this_00 + 0x12db) = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(0),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
        return;
      }
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if ((!bVar1) && (((uint4)a1 & 1) != 0)) {
      PetSprite__NewState(this_00,0x2d);
    }
  }
  return;
}
#undef iStack_18
#undef iStack_14
#undef aiStack_10
#undef aiStack_8
