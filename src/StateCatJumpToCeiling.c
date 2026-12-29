#include "petz.h"

/* 5757d0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateCatJumpToCeiling__ctor_5757d0(int4 *this);
int4 __thiscall StateCatJumpToCeiling__ctor_5757d0(int4 *this)

{
  State__ctor_524a40(this,0x32,0x44454620);
  *this = A(0x5bf5ec);
  return (int4)this;
}

/* 5757f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatJumpToCeiling__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateCatJumpToCeiling__Clone(int4 *this)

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
    *this_00 = A(0x5bf5ec);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 575870 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatJumpToCeiling__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatJumpToCeiling__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf5ec);
  return (int4)this;
}

/* 575890 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define aiStack_8 (*(int4 (*) [2])(_stk+16))
void __thiscall StateCatJumpToCeiling__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[24] __attribute__((aligned(4)));

  float8 fVar1;
  code *pcVar2;
  bool bVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  unkbyte3 in_stack_00000009=0;
  int4 iVar10;





  
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    *(xunknown1 *)(piVar4 + 0x12db) = 0;
    piVar4[0x12da] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x84))))((int4)(piVar4),(int4)(1),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0xdc))))((int4)(piVar4),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)piVar4[0x12c7]),(int4)(0),(int4)(2000),(int4)(((int4)(false)&0xff)!=0));
    *(xunknown1 *)(piVar4 + 0xc12) = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x3c4))))((int4)(piVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x84))))((int4)(piVar4),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0xbc))))((int4)(piVar4));
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x318))))((int4)(piVar4),(int4)(&iStack_10),(int4)(piVar4));
    iVar9 = *piVar5;
    iVar6 = Get_ShlGlobals();
    iVar6 = *(int4 *)(iVar6 + 0x2b0);
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x374))))((int4)(piVar4),(int4)(piVar4));
    iVar7 = ((iVar7 < 1) - 1 & 0x80) - 0x40;
    piVar4[0xf33] = iVar7;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x90))))((int4)((int4)piVar4),(int4)(0x40000007),(int4)(0),(int4)(iVar7),(int4)(0x40000063));
    iVar7 = *piVar4;
    iVar10 = 0x40000063;
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0xe8))))((int4)(piVar4),(int4)(6));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x90))))((int4)((int4)piVar4),(int4)(0x40000004),(int4)(iVar8),(int4)(iVar9),(int4)(iVar6),(int4)(iVar10));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(0x96));
  }
  if (a3 != false) {
    *(xunknown1 *)(piVar4 + 0xc12) = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x3ac))))((int4)(piVar4));
    return;
  }
  if (((char)piVar4[0x12db] != '\0') && (piVar4[0x12c7] != 0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x318))))((int4)(piVar4),(int4)(&iStack_18),(int4)(piVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x318))))((int4)(piVar4),(int4)(&iStack_10),(int4)((int4 *)piVar4[0x12c7]));
    _a2 = (iStack_14 - iStack_c) * (iStack_14 - iStack_c) +
          (iStack_18 - iStack_10) * (iStack_18 - iStack_10);
    fVar1 = SQRT((float8)(int4)_a2);
    if (fVar1 <= fRam005a9578) {
      if (fRam005a9578 <= fVar1) {
        iVar9 = 0;
      }
      else {
        _a2 = (int4)fVar1;
        if (fRam005a9570 <= (float8)(int4)_a2 - fVar1) {
          iVar9 = _a2 + -1;
        }
        else {
          iVar9 = _a2;
        }
      }
    }
    else {
      _a2 = (int4)fVar1;
      if (fRam005a9570 <= fVar1 - (float8)(int4)_a2) {
        iVar9 = _a2 + 1;
      }
      else {
        iVar9 = _a2;
      }
    }
    if (iVar9 < piVar4[0xf81]) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x5c))))((int4)((int4 *)piVar4[0xf54]),(int4)(4));
      return;
    }
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4a0))))((int4)(piVar4),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar3) {
    return;
  }
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  if ((char)piVar4[0x12db] == '\0') {
    iVar9 = *piVar4;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar9 + 0xe8))))((int4)(piVar4),(int4)(6));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar9 + 0xf8))))((int4)(piVar4),(int4)(&iStack_10),(int4)(iVar6));
    iVar9 = Get_ShlGlobals();
    iVar9 = iStack_c - *(int4 *)(iVar9 + 0x2b0);
    if (0 < iVar9) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x34))))((int4)(piVar4),(int4)((int4)&iStack_18));
      iVar6 = *piVar4;
      iStack_14 = iStack_14 - iVar9;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x38))))((int4)(piVar4),(int4)(aiStack_8),(int4)(iStack_18),(int4)(iStack_14));
    }
  }
  pcVar2 = pcRam005a73a8;
  iVar9 = piVar4[0x12da];
  *(xunknown1 *)(piVar4 + 0x12db) = 1;
  piVar4[0x12da] = iVar9 + 1;
  if ((3 < iVar9 + 1) &&
     (iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < 0x14)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x5c))))((int4)((int4 *)piVar4[0xf54]),(int4)(3));
    return;
  }
  iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < 0x1e) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x820))))((int4)(piVar4),(int4)(0x16));
  }
  iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x374))))((int4)(piVar4),(int4)(piVar4));
  if ((iVar9 == 0x40) &&
     (iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < 0x14)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(0x97));
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(0x98));
  }
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4a0))))((int4)(piVar4),(int4)((int4 *)&a1))&0xff)!=0);
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef pcRam005a73a8
#undef a2
#undef _a2
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef aiStack_8
