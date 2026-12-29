#include "petz.h"

/* 581f00 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateWrestler__ctor_581f00(int4 *this);
int4 __thiscall StateWrestler__ctor_581f00(int4 *this)

{
  State__ctor_524a40(this,0x49,0x44454620);
  *this = A(0x5bf834);
  return (int4)this;
}

/* 581f20 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWrestler__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateWrestler__Clone(int4 *this)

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
    *this_00 = A(0x5bf834);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 581f80 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWrestler__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWrestler__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf834);
  return (int4)this;
}

/* 581fa0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall StateWrestler__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[16] __attribute__((aligned(4)));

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
    sub_481e80(this_00 + 0xedf,0);
    this_00[0xee3] = -1;
    this_00[0xedb] = 0x32;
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
      this_00[0x12cc] = 0xe4;
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x638))))((int4)(this_00));
      this_00[0x12cc] = iVar4;
    }
    *(xunknown1 *)(this_00 + 0x12db) = 1;
    this_00[0x12e4] = 0;
    this_00[0x12da] = 0;
    this_00[0x1262] = 0;
    iVar4 = rand2(-1,1);
    this_00[0x12e3] = iVar4;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x760))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(&iStack_10),(int4)(((int4)(false)&0xff)!=0));
    if (iStack_8 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x61));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x5d));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
  }
  if (a3 != false) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_00[0xf40] + 0xc))))((int4)(this_00 + 0xf40));
    if (iVar4 == 0x4b) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x62c))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  if (bVar3 == false) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_00[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_00[0x12c7] + 0x3d00)));
    if (iVar4 == 0x4b) {
      PetSprite__NewState(this_00,0x4b);
      return;
    }
    if (iVar4 != 0x4a) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x62c))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
      return;
    }
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  pcVar2 = pcRam005a73a8;
  if (bVar3) {
    return;
  }
  if (((this_00[0x12cc] == 0xe8) && (this_00[0x12e3] != 0)) &&
     (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32)) {
    iVar4 = rand2(1,5);
    this_00[0x1262] = iVar4 * this_00[0x12e3];
    iVar4 = NormalizeAngleFunc(iVar4 * this_00[0x12e3] + this_00[0xc7e]);
    Fudger__SetFudgerNow(this_00 + 0x78,iVar4);
  }
  else {
    this_00[0x1262] = 0;
  }
  iVar4 = this_00[0x12cc];
  iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) <
      (int4)((-(uint4)(iVar4 != 0xe8) & 0xfffffff8) + 10)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(9));
  }
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(&iStack_10),(int4)(this_00));
  iVar4 = Get_ShlGlobals();
  if (((iStack_10 < *(int4 *)(iVar4 + 0x2ac)) ||
      (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x2b4) < iStack_8)) ||
     ((iVar4 = Get_ShlGlobals(), iStack_c < *(int4 *)(iVar4 + 0x2b0) ||
      (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x2b8) < iStack_4)))) {
    this_00[0x12e4] = this_00[0x12e4] + 1;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 5) && (1 < this_00[0x12da])) ||
     (0 < this_00[0x12e4])) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x62c))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    return;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x638))))((int4)(this_00));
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
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
