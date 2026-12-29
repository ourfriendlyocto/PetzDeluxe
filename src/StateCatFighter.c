#include "petz.h"

/* 4f9720 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateCatFighter__ctor_4f9720(int4 *this);
int4 __thiscall StateCatFighter__ctor_4f9720(int4 *this)

{
  State__ctor_524a40(this,0x52,0x44454620);
  *this = A(0x5bde4c);
  return (int4)this;
}

/* 4f9740 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatFighter__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateCatFighter__Clone(int4 *this)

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
    *this_00 = A(0x5bde4c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f97a0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatFighter__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatFighter__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bde4c);
  return (int4)this;
}

/* 4f97c0 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define iStack_30 (*(int4 *)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+4))
#define iStack_28 (*(int4 *)(_stk+8))
#define iStack_24 (*(int4 *)(_stk+12))
#define iStack_20 (*(int4 *)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+20))
#define iStack_18 (*(int4 *)(_stk+24))
#define iStack_14 (*(int4 *)(_stk+28))
#define aiStack_10 (*(int4 (*) [4])(_stk+32))
void __thiscall StateCatFighter__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  bool bVar3;
  int4 *this_00;
  int4 iVar4;
  int4 iVar5;
  unkbyte3 in_stack_00000009=0;
  int4 iVar6;
  int4 *piVar7;
  xunknown1 xVar8;
  int4 iVar9;









  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  bVar3 = a2;
  if (a2 != false) {
    *(xunknown1 *)(this_00 + 0xfa8) = 0;
    *(xunknown1 *)(this_00 + 0x12e2) = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    if ((char)this_00[0x12db] == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
      piVar1 = (int4 *)this_00[0x12c7];
      _a2 = *this_00;
      iVar9 = 0;
      xVar8 = 1;
      iVar4 = *piVar1;
      piVar7 = (int4 *)0x0;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(piVar1),(int4)(0x10));
      iVar6 = 0;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x14));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(_a2 + 0x394))))((int4)(this_00),(int4)(piVar1),(int4)(iVar5),(int4)(iVar6),(int4)(iVar4),(int4)(piVar7),(int4)(((int4)((bool)xVar8)&0xff)!=0),(int4)(iVar9));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xb4))))((int4)(this_00),(int4)(0));
      iVar4 = *this_00;
      iVar5 = PickFrom2(0x20,0x18);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x820))))((int4)(this_00),(int4)(iVar5));
    }
    *(xunknown1 *)(this_00 + 0x12db) = 1;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x4c8))))((int4)(this_00));
    this_00[0x12cc] = iVar4;
    this_00[0x12e4] = 0;
    this_00[0x12da] = 0;
    this_00[0x1267] = 0;
    iVar4 = rand2(-1,1);
    this_00[0x12e3] = iVar4;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x61));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
  }
  if (a3 != false) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_00[0xf40] + 0xc))))((int4)(this_00 + 0xf40));
    if (iVar4 == 0x53) {
      return;
    }
    if (iVar4 == 0x54) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4c0))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  if (bVar3 == false) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_00[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_00[0x12c7] + 0x3d00)));
    if (iVar4 == 0x52) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
      PetSprite__NewState(this_00,0x53);
      return;
    }
    if (iVar4 != 0x53) {
      PetSprite__NewState(this_00,0x54);
      return;
    }
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  pcVar2 = pcRam005a73a8;
  if (bVar3) {
    return;
  }
  this_00[0x1267] = 5;
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 10) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xb4))))((int4)(this_00),(int4)(0));
    iVar4 = *this_00;
    iVar5 = PickFrom3(0x37,0x38,0x18);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x820))))((int4)(this_00),(int4)(iVar5));
  }
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(&iStack_20),(int4)(this_00));
  iVar4 = Get_ShlGlobals();
  if ((((iStack_20 < *(int4 *)(iVar4 + 0x2ac)) ||
       (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x2b4) < iStack_18)) ||
      (iVar4 = Get_ShlGlobals(), iStack_1c < *(int4 *)(iVar4 + 0x2b0))) ||
     (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x2b8) < iStack_14)) {
    this_00[0x12e4] = this_00[0x12e4] + 1;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32) || (2 < this_00[0x12e4])) &&
     (3 < this_00[0x12da])) {
    PetSprite__NewState(this_00,0x54);
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_30),(int4)(this_00));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(aiStack_10),(int4)(this_00));
  iStack_2c = *(int4 *)(iVar4 + 0xc);
  piVar1 = (int4 *)this_00[0x12c7];
  iVar4 = *this_00;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x318))))((int4)(this_00),(int4)(&iStack_28),(int4)(piVar1));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(aiStack_10),(int4)((int4 *)this_00[0x12c7]));
  iStack_24 = *(int4 *)(iVar4 + 0xc);
  iVar4 = *this_00;
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x368))))((int4)(this_00),(int4)(iStack_30),(int4)(iStack_2c))&0xff)!=0);
  if ((bVar3) && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x368))))((int4)(this_00),(int4)(iStack_28),(int4)(iStack_24))&0xff)!=0), bVar3)) {
    PetSprite__NewState(this_00,0x54);
    return;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x4c8))))((int4)(this_00));
  this_00[0x12cc] = iVar4;
  if (this_00[0x12e3] != 0) {
    iVar4 = PickFrom2(-1,1);
    this_00[0x12e3] = iVar4;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (!bVar3) {
    this_00[0x12da] = this_00[0x12da] + 1;
  }
  return;
}
#undef pcRam005a73a8
#undef a2
#undef _a2
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef aiStack_10
