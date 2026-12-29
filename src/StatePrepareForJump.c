#include "petz.h"

/* 521540 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StatePrepareForJump__ctor_521540(int4 *this);
int4 __thiscall StatePrepareForJump__ctor_521540(int4 *this)

{
  State__ctor_524a40(this,0x2b,0x44454620);
  *this = A(0x5bf2c4);
  return (int4)this;
}

/* 521560 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePrepareForJump__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StatePrepareForJump__Clone(int4 *this)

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
    *this_00 = A(0x5bf2c4);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5215c0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePrepareForJump__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePrepareForJump__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf2c4);
  return (int4)this;
}

/* 5215e0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StatePrepareForJump__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define auStack_4 (*(uint1 (*) [4])(_stk+8))
void __thiscall StatePrepareForJump__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[12] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;



  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iStack_8 = 0;
  if (a2 == false) goto code_r0x0052170d;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this_00[0x12bb]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
  if ((char)this_00[0x12e2] != '\0') goto code_r0x0052170d;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x528))))((int4)(this_00),(int4)((int4 *)&a1),(int4)(&iStack_c),(int4)(&iStack_8));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
  if (iVar2 < (int4)a1) {
code_r0x0052167a:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
    if (iVar2 == 0) {
      iVar2 = this_00[0x1256];
      if ((iVar2 == 1) || (iVar2 == 7)) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        iVar3 = *this_00;
        bVar1 = iVar2 < 0x40;
      }
      else {
        if ((iVar2 != 2) && (iVar2 != 6)) goto code_r0x005216eb;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        iVar3 = *this_00;
        bVar1 = 0x3f < iVar2;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x8c0))))((int4)(this_00),(int4)(bVar1 + 0x142));
    }
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    if (iStack_c < iVar2) goto code_r0x0052167a;
  }
code_r0x005216eb:
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x32) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(1));
  }
code_r0x0052170d:
  if (a3 == false) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)auStack_4))&0xff)!=0);
    if ((!bVar1) && ((auStack_4[0] & 1) != 0)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x528))))((int4)(this_00),(int4)((int4 *)&a1),(int4)(&iStack_c),(int4)(&iStack_8));
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
      if ((int4)a1 <= iVar2) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        if (iVar2 <= iStack_c) {
          PetSprite__NewState(this_00,iStack_8);
          return;
        }
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
    }
  }
  return;
}
#undef iStack_c
#undef iStack_8
#undef auStack_4
