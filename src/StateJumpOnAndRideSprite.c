#include "petz.h"

/* 4fd530 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateJumpOnAndRideSprite__ctor_4fd530(int4 *this);
int4 __thiscall StateJumpOnAndRideSprite__ctor_4fd530(int4 *this)

{
  State__ctor_524a40(this,0x1c,0x44454620);
  *this = A(0x5bdfdc);
  return (int4)this;
}

/* 4fd550 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpOnAndRideSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateJumpOnAndRideSprite__Clone(int4 *this)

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
    *this_00 = A(0x5bdfdc);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fd5b0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpOnAndRideSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpOnAndRideSprite__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdfdc);
  return (int4)this;
}

/* 4fd5d0 */
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005abc48 (*(float8 *)A(0x5abc48))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define aiStack_8 (*(int4 (*) [2])(_stk+24))
void __thiscall StateJumpOnAndRideSprite__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[32] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  float8 fVar6;
  unkbyte3 in_stack_00000009=0;
  int4 iVar7;
  int4 iVar8;







  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    *(xunknown1 *)(this_00 + 0x12e2) = 0;
    this_00[0x12da] = 0;
    this_00[0x12e3] = 0;
    *(xunknown1 *)(this_00 + 0x85) = 0;
    Fudger__SetDriftTarget(this_00 + 0x78,this_00[0x12e3]);
    iVar4 = this_00[0x12c7];
    sub_481e80(this_00 + 0xedf,iVar4);
    iVar5 = this_00[0xf32];
    iVar7 = this_00[0xf31];
    iVar8 = 0x40000063;
    this_00[0xee3] = (-(uint4)(iVar4 != 0) & 4) - 1;
    iVar4 = *this_00;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this_00),(int4)(0x14));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x90))))((int4)((int4)this_00),(int4)(0x40000004),(int4)(iVar3),(int4)(iVar7),(int4)(iVar5),(int4)(iVar8));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x53));
  }
  pcVar1 = pcRam005a73a8;
  if (a3 != false) {
    sub_481e80(this_00 + 0xedf,0);
    this_00[0xee3] = -1;
    Fudger__SetDriftTarget(this_00 + 0x78,0);
    *(xunknown1 *)(this_00 + 0x85) = 1;
    return;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 10) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x81c))))((int4)(this_00),(int4)((int4 *)0x0));
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar2) {
    return;
  }
  bVar2 = ScriptSprite__IsCued(this_00,0);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_20),(int4)((int4 *)this_00[0x12c7]));
    _a2 = (this_00[0xf32] - iStack_1c) * (this_00[0xf32] - iStack_1c) +
          (this_00[0xf31] - iStack_20) * (this_00[0xf31] - iStack_20);
    fVar6 = SQRT((float8)(int4)_a2);
    if (fVar6 <= fRam005a9578) {
      if (fVar6 < fRam005a9578) {
        iVar4 = (int4)fVar6;
        _a2 = iVar4;
        if (fRam005a9570 <= (float8)iVar4 - fVar6) {
          iVar4 = iVar4 + -1;
        }
        goto code_r0x004fd7bf;
      }
    }
    else {
      iVar4 = (int4)fVar6;
      _a2 = iVar4;
      if (fRam005a9570 <= fVar6 - (float8)iVar4) {
        iVar4 = iVar4 + 1;
      }
code_r0x004fd7bf:
      _a2 = (int4)fVar6;
      if (0x19 < iVar4) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
        return;
      }
    }
    *(xunknown1 *)(this_00 + 0x12db) = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
  }
  bVar2 = ScriptSprite__IsCued(this_00,3);
  if (bVar2) {
    *(xunknown1 *)(this_00 + 0x12db) = 0;
  }
  if ((char)this_00[0x12db] != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x34))))((int4)(this_00),(int4)((int4)&iStack_10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_20),(int4)((int4 *)this_00[0x12c7]));
    iVar4 = *this_00;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this_00),(int4)(0x14));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(this_00),(int4)(&iStack_18),(int4)(iVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x38))))((int4)(this_00),(int4)(aiStack_8),(int4)((iStack_20 - iStack_18) + iStack_10),(int4)((iStack_1c - iStack_14) + iStack_c));
  }
  if (((uint4)a1 & 1) != 0) {
    if ((char)this_00[0x12e2] == '\0') {
      this_00[0x12da] = this_00[0x12da] + 1;
      fVar6 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x27c))))((int4)((int4 *)this_00[0x12c7]));
      if ((fRam005abc48 <= fVar6) &&
         ((this_00[0x12da] < 4 ||
          (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x410))))((int4)(this_00),(int4)(5),(int4)(0x32),(int4)(5)), iVar4 == 0)))) {
code_r0x004fd90e:
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 10) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3a8))))((int4)(this_00));
        }
        else {
          iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 10) {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
          }
        }
        if ((char)this_00[0x12e2] == '\0') {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x54));
        }
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 10) {
          iVar4 = this_00[0x12e3];
          this_00[0x12e3] = iVar4 + 1;
          if (5 < iVar4 + 1) {
            this_00[0x12e3] = 5;
          }
        }
        else {
          iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if (((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 10) &&
             (iVar4 = this_00[0x12e3], this_00[0x12e3] = iVar4 + -1, iVar4 + -1 < -5)) {
            this_00[0x12e3] = -5;
          }
        }
        Fudger__SetDriftTarget(this_00 + 0x78,this_00[0x12e3]);
        ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
        return;
      }
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(5));
      if ((0x32 < iVar4) &&
         (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x4b)) {
        *(xunknown1 *)(this_00 + 0x12e2) = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x55));
        goto code_r0x004fd90e;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
  }
  return;
}
#undef fRam005a9578
#undef fRam005abc48
#undef fRam005a9570
#undef pcRam005a73a8
#undef a2
#undef _a2
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef aiStack_8
