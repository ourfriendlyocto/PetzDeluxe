#include "petz.h"

/* 4fba80 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateBounceDock__ctor_4fba80(int4 *this);
int4 __thiscall StateBounceDock__ctor_4fba80(int4 *this)

{
  State__ctor_524a40(this,0x13,0x44454620);
  *this = A(0x5bdf4c);
  return (int4)this;
}

/* 4fbaa0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateBounceDock__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateBounceDock__Clone(int4 *this)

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
    *this_00 = A(0x5bdf4c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fbb00 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateBounceDock__ctor(int4 *this, int4 *a1);
int4 __thiscall StateBounceDock__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdf4c);
  return (int4)this;
}

/* 4fbb20 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall StateBounceDock__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *piVar1;
  float8 fVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  int4 *this_00;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  unkbyte3 in_stack_00000009=0;
  int4 iVar14;
  int4 iVar15;






  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pcVar3 = pcRam005a73a8;
  if (a2 == false) goto code_r0x004fbde9;
  *(xunknown1 *)(this_00 + 0x1248) = 0;
  iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0) {
    iVar6 = this_00[0xc0b];
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(5));
    if (iVar6 != iVar7) goto code_r0x004fbb90;
    this_00[0x12cc] = 0x48;
  }
  else {
code_r0x004fbb90:
    iVar6 = Get_ShlGlobals();
    if (*(int4 *)(iVar6 + 0x30) == 0) {
code_r0x004fbbc8:
      this_00[0x12cc] = 0x46;
    }
    else {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x488))))((int4)(this_00))&0xff)!=0);
      if (!bVar4) {
        iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32) goto code_r0x004fbbc8;
      }
      this_00[0x12cc] = 0x45;
    }
  }
  piVar1 = this_00 + 0xf31;
  piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x4cc))))((int4)(this_00),(int4)(&iStack_10),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf1f]));
  *piVar1 = *piVar8;
  this_00[0xf32] = piVar8[1];
  this_00[0xf32] = this_00[0xf32] + this_00[0xf22];
  *piVar1 = *piVar1 + this_00[0xf21];
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x350))))((int4)(this_00))&0xff)!=0);
  if (bVar4) {
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x354))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
    bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x354))))((int4)(this_00),(int4)(this_00),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
    if (bVar5 == bVar4) goto code_r0x004fbc5a;
    bVar4 = true;
  }
  else {
code_r0x004fbc5a:
    bVar4 = false;
  }
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x368))))((int4)(this_00),(int4)(*piVar1),(int4)(this_00[0xf32]))&0xff)!=0);
  if ((bVar5) || (bVar4)) {
    this_00[0x12cc] = 1;
  }
  else {
    if (this_00[0xf20] == -999) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)piVar1));
      if (this_00[0xf32] - iVar6 < 0x32) {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        if (iVar6 < 0) {
code_r0x004fbd0b:
          if (-0x60 < iVar6) {
            iVar6 = rand2(-0x7f,-0x60);
          }
        }
        else if (iVar6 < 0x60) {
          iVar6 = rand2(0x60,0x7f);
        }
        else if (iVar6 < 1) goto code_r0x004fbd0b;
      }
      else {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x31c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
      }
    }
    else {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x26c))))((int4)(this_00),(int4)((int4 *)this_00[0x12cb]))&0xff)!=0);
      if (bVar4) {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)((int4 *)this_00[0x12cb]));
        iVar6 = NormalizeAngleFunc(iVar6 + this_00[0xf20]);
      }
      else {
        iVar6 = this_00[0xf20];
      }
    }
    iVar9 = NormalizeAngleFunc(iVar6);
    iVar6 = this_00[0xf32];
    iVar7 = *piVar1;
    iVar13 = *this_00;
    iVar12 = this_00[0xf2c];
    iVar14 = -1;
    iVar15 = iVar9;
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar13 + 0x8bc))))((int4)(this_00),(int4)(this_00[0xf1b]));
    iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(6));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar13 + 0x8f8))))((int4)(this_00),(int4)(&iStack_18),(int4)(iVar11),(int4)(iVar10),(int4)(iVar14),(int4)(iVar15),(int4)(iVar7),(int4)(iVar6),(int4)(iVar12))
    ;
    iVar6 = *this_00;
    iVar15 = 0x40000063;
    iVar7 = iStack_18;
    iVar13 = iStack_14;
    iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0xe8))))((int4)(this_00),(int4)(6));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x90))))((int4)((int4)this_00),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(iVar9),(int4)(0x40000004),(int4)(iVar12),(int4)(iVar7),(int4)(iVar13),(int4)(iVar15));
    this_00[0x12dc] = iStack_18;
    this_00[0x12dd] = iStack_14;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
code_r0x004fbde9:
  if (a3 != false) {
    *(xunknown1 *)(this_00 + 0x1248) = 1;
    return;
  }
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (!bVar4) {
    bVar4 = ScriptSprite__IsCued(this_00,0);
    if (bVar4) {
      iVar6 = *this_00;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0xe8))))((int4)(this_00),(int4)(6));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0xf8))))((int4)(this_00),(int4)(&iStack_18),(int4)(iVar7));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(&iStack_10),(int4)(this_00));
      iVar6 = this_00[0x12dc];
      iStack_8 = iStack_8 + (iVar6 - iStack_18);
      iStack_c = iStack_c + (this_00[0x12dd] - iStack_14);
      iStack_4 = iStack_4 + (this_00[0x12dd] - iStack_14);
      iVar7 = *this_00;
      iStack_10 = iStack_10 + (iVar6 - iStack_18);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x2c))))((int4)(this_00),(int4)(&iStack_10));
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(2));
      if (iVar6 == 0x16) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
      }
    }
    if (((uint4)a1 & 1) != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x4cc))))((int4)(this_00),(int4)(&iStack_18),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf1f]));
      iVar6 = this_00[0xf22];
      iStack_18 = iStack_18 + this_00[0xf21];
      iVar7 = this_00[0xf31];
      iVar13 = this_00[0xf32];
      iStack_14 = iStack_14 + iVar6;
      _a2 = (iVar13 - iStack_14) * (iVar13 - iStack_14) + (iVar7 - iStack_18) * (iVar7 - iStack_18);
      fVar2 = SQRT((float8)(int4)_a2);
      if (fVar2 <= fRam005a9578) {
        if (fRam005a9578 <= fVar2) {
          iVar6 = 0;
        }
        else {
          _a2 = (int4)fVar2;
          if (fRam005a9570 <= (float8)(int4)_a2 - fVar2) {
            iVar6 = _a2 + -1;
          }
          else {
            iVar6 = _a2;
          }
        }
      }
      else {
        _a2 = (int4)fVar2;
        if (fRam005a9570 <= fVar2 - (float8)(int4)_a2) {
          iVar6 = _a2 + 1;
        }
        else {
          iVar6 = _a2;
        }
      }
      iVar7 = this_00[0xf1c];
      iVar13 = *this_00;
      iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar13 + 0xe8))))((int4)(this_00),(int4)(6));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar13 + 0xf8))))((int4)(this_00),(int4)(&iStack_10),(int4)(iVar12));
      _a2 = (this_00[0x12dd] - iStack_c) * (this_00[0x12dd] - iStack_c) +
            (this_00[0x12dc] - iStack_10) * (this_00[0x12dc] - iStack_10);
      fVar2 = SQRT((float8)(int4)_a2);
      if (fVar2 <= fRam005a9578) {
        if (fRam005a9578 <= fVar2) {
          iVar13 = 0;
        }
        else {
          _a2 = (int4)fVar2;
          if (fRam005a9570 <= (float8)(int4)_a2 - fVar2) {
            iVar13 = _a2 + -1;
          }
          else {
            iVar13 = _a2;
          }
        }
      }
      else {
        _a2 = (int4)fVar2;
        if (fRam005a9570 <= fVar2 - (float8)(int4)_a2) {
          iVar13 = _a2 + 1;
        }
        else {
          iVar13 = _a2;
        }
      }
      if (((iVar6 <= iVar7) && (iVar13 < 0x10)) && (this_00[0x12cc] != 1)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
    }
  }
  return;
}
#undef fRam005a9578
#undef piRam0066a820
#undef fRam005a9570
#undef pcRam005a73a8
#undef a2
#undef _a2
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
