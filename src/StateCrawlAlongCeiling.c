#include "petz.h"

/* 522020 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateCrawlAlongCeiling__ctor_522020(int4 *this);
int4 __thiscall StateCrawlAlongCeiling__ctor_522020(int4 *this)

{
  State__ctor_524a40(this,0x2e,0x44454620);
  *this = A(0x5bf2f4);
  return (int4)this;
}

/* 522040 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCrawlAlongCeiling__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateCrawlAlongCeiling__Clone(int4 *this)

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
    *this_00 = A(0x5bf2f4);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5220a0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCrawlAlongCeiling__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCrawlAlongCeiling__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf2f4);
  return (int4)this;
}

/* 5220c0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005ae378 (*(float8 *)A(0x5ae378))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
void __thiscall StateCrawlAlongCeiling__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[8] __attribute__((aligned(4)));

  float8 fVar1;
  code *pcVar2;
  bool bVar3;
  int4 *this_00;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  unkbyte3 in_stack_00000009=0;
  int4 iVar9;

  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    this_00[0x12da] = 0;
    *(xunknown1 *)(this_00 + 0xfa8) = 1;
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    iVar4 = Get_ShlGlobals();
    iVar7 = *(int4 *)(iVar4 + 0x2b4);
    iVar4 = *(int4 *)(iVar4 + 0x2ac);
    iVar5 = Get_ShlGlobals();
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_8),(int4)(this_00));
    if ((iVar7 - iVar4) / 2 + *(int4 *)(iVar5 + 0x2ac) < *piVar6) {
      iVar7 = Get_ShlGlobals();
      fVar1 = (float8)*(int4 *)(iVar7 + 0x2b4) - (float8)this_00[0xf81] * fRam005ae378;
    }
    else {
      iVar7 = Get_ShlGlobals();
      fVar1 = (float8)this_00[0xf81] * fRam005ae378 + (float8)*(int4 *)(iVar7 + 0x2ac);
    }
    if (fVar1 <= fRam005a9578) {
      if (fRam005a9578 <= fVar1) {
        iVar7 = 0;
      }
      else {
        _a2 = (int4)fVar1;
        iVar7 = _a2;
        if (fRam005a9570 <= (float8)(int4)_a2 - fVar1) {
          iVar7 = _a2 + -1;
        }
      }
    }
    else {
      _a2 = (int4)fVar1;
      iVar7 = _a2;
      if (fRam005a9570 <= fVar1 - (float8)(int4)_a2) {
        iVar7 = _a2 + 1;
      }
    }
    iVar4 = Get_ShlGlobals();
    iVar4 = *(int4 *)(iVar4 + 0x2b0);
    iVar5 = *this_00;
    iVar9 = 0x40000063;
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(6));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x90))))((int4)((int4)this_00),(int4)(0x40000004),(int4)(iVar8),(int4)(iVar7),(int4)(iVar4),(int4)(iVar9));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8dc))))((int4)(this_00),(int4)(2),(int4)(1));
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x600))))((int4)(this_00));
    return;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  pcVar2 = pcRam005a73a8;
  if (bVar3) {
    return;
  }
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  if ((char)this_00[0x12db] != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
    return;
  }
  iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x19) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x18a));
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
  }
  iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if (((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x50) || (this_00[0x12da] == 0)) {
    iVar7 = Get_ShlGlobals();
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_8),(int4)(this_00));
    if (*piVar6 <= *(int4 *)(iVar7 + 0x2ac)) goto code_r0x0052239d;
    iVar7 = Get_ShlGlobals();
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_8),(int4)(this_00));
    if (*(int4 *)(iVar7 + 0x2b4) <= *piVar6) goto code_r0x0052239d;
    iVar7 = this_00[0x12da];
    this_00[0x12da] = iVar7 + 1;
    if (iVar7 < 4) {
code_r0x00522368:
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((0x13 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100)) || (this_00[0x1256] != 1)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x1d3));
        goto code_r0x005223d9;
      }
      iVar7 = *this_00;
      iVar4 = 0x28d;
    }
    else {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(this_00[0x12d9] + 0x9b0) + 0xc))))((int4)(*(int4 **)(this_00[0x12d9] + 0x9b0)));
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (iVar7 <= (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) goto code_r0x00522368;
      iVar7 = *this_00;
      iVar4 = 0x1bd;
    }
  }
  else {
code_r0x0052239d:
    *(xunknown1 *)(this_00 + 0x12db) = 1;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(1));
    ScriptSprite__PushTransitionToNeutralPos(this_00,iVar7);
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (0x31 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100)) goto code_r0x005223d9;
    iVar7 = *this_00;
    iVar4 = 0xd2;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x8c0))))((int4)(this_00),(int4)(iVar4));
code_r0x005223d9:
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  return;
}
#undef fRam005a9578
#undef fRam005ae378
#undef fRam005a9570
#undef pcRam005a73a8
#undef a2
#undef _a2
#undef aiStack_8
