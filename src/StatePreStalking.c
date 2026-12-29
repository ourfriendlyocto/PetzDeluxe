#include "petz.h"

/* 4f65b0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StatePreStalking__ctor_4f65b0(int4 *this);
int4 __thiscall StatePreStalking__ctor_4f65b0(int4 *this)

{
  State__ctor_524a40(this,0x1e,0x44454620);
  *this = A(0x5bdd50);
  return (int4)this;
}

/* 4f65d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePreStalking__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StatePreStalking__Clone(int4 *this)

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
    *this_00 = A(0x5bdd50);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f6630 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePreStalking__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePreStalking__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdd50);
  return (int4)this;
}

/* 4f6650 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall StatePreStalking__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[16] __attribute__((aligned(4)));

  float8 fVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  unkbyte3 in_stack_00000009=0;




  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0xdc))))((int4)(piVar3),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)piVar3[0x12c7]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(0x61));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8c0))))((int4)(piVar3),(int4)(0x13a));
  }
  if (a3 == false) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4a0))))((int4)(piVar3),(int4)((int4 *)&a1))&0xff)!=0);
    if (!bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)(&iStack_10),(int4)(piVar3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)(&iStack_8),(int4)((int4 *)piVar3[0x12c7]));
      _a2 = (iStack_c - iStack_4) * (iStack_c - iStack_4) +
            (iStack_10 - iStack_8) * (iStack_10 - iStack_8);
      fVar1 = SQRT((float8)(int4)_a2);
      if (fVar1 <= fRam005a9578) {
        if (fRam005a9578 <= fVar1) {
          iVar4 = 0;
        }
        else {
          _a2 = (int4)fVar1;
          if (fRam005a9570 <= (float8)(int4)_a2 - fVar1) {
            iVar4 = _a2 + -1;
          }
          else {
            iVar4 = _a2;
          }
        }
      }
      else {
        _a2 = (int4)fVar1;
        if (fRam005a9570 <= fVar1 - (float8)(int4)_a2) {
          iVar4 = _a2 + 1;
        }
        else {
          iVar4 = _a2;
        }
      }
      if (iVar4 < piVar3[0xf81] * 3) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(1),(int4)(5));
      }
      if (((uint4)a1 & 1) != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x5c))))((int4)((int4 *)piVar3[0xf54]),(int4)(3));
      }
    }
  }
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef a2
#undef _a2
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
