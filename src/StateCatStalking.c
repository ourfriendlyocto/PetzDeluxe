#include "petz.h"

/* 4f67d0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateCatStalking__ctor_4f67d0(int4 *this);
int4 __thiscall StateCatStalking__ctor_4f67d0(int4 *this)

{
  State__ctor_524a40(this,0x1f,0x44454620);
  *this = A(0x5bdd60);
  return (int4)this;
}

/* 4f67f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatStalking__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateCatStalking__Clone(int4 *this)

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
    *this_00 = A(0x5bdd60);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f6870 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatStalking__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatStalking__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdd60);
  return (int4)this;
}

/* 4f6890 */
extern void __thiscall Fudger__SetLowerLim(int4 *this, int4 a1);
extern void __thiscall Fudger__Reset(int4 *this);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl sub_45b320(float8 a1);
extern int4 __cdecl PickFrom4(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
#define iRam0066a820 (*(int4 **)A(0x66a820))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define aiStack_8 (*(int4 (*) [2])(_stk+24))
void __thiscall StateCatStalking__Execute(int4 *this, int4 *a1, uint4 a2_w, uint4 a3_w)

{
  char _stk[32] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *this_01;
  code *pcVar6;
  unkbyte3 in_stack_00000009=0;
  unkbyte3 in_stack_0000000d=0;







  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this_00[0x12c7]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0xc));
    ScriptSprite__PushTransitionToNeutralPos(this_00,iVar2);
    this_00[0x1254] = -1;
    Fudger__SetLowerLim(this_00 + 0x130,0);
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xd8))))((int4)(this_00),(int4)((int4 *)0x0));
    Fudger__Reset(this_00 + 0x78);
    Fudger__SetLowerLim(this_00 + 0x130,*(int4 *)(this_00[0x12d9] + 0x49cc));
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar1) {
    return;
  }
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_20),(int4)(this_00));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_18),(int4)((int4 *)this_00[0x12c7]));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x37c))))((int4)(this_00),(int4)(&iStack_20),(int4)(&iStack_18));
  if (iVar2 == 0x7fff) {
    iVar2 = 0;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
  _a3 = iVar2 - iVar3;
  iVar2 = NormalizeAngleFunc(_a3);
  _a2 = (iStack_1c - iStack_14) * (iStack_1c - iStack_14) +
        (iStack_20 - iStack_18) * (iStack_20 - iStack_18);
  iVar3 = sub_45b320(SQRT((float8)(int4)_a2));
  if ((100 < iVar2) || (iVar2 < -100)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x103));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x350));
    goto code_r0x004f6d73;
  }
  bVar1 = false;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x53c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
  if ((((iVar4 == 3) || (iVar2 < -0x27)) || (0x27 < iVar2)) || (this_00[0xf81] * 3 < iVar3)) {
    pcVar6 = pcRam005a73a8;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(3));
    pcVar6 = pcRam005a73a8;
    if ((iVar2 < 0x15) &&
       (iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x32))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x102));
    }
    else {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x364))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
      if (!bVar1) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
        return;
      }
      bVar1 = true;
    }
  }
  iVar2 = Get_ShlGlobals();
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
  if (((*(int4 *)(iVar2 + 0x2b4) <= *piVar5) || (*(int4 *)(iVar2 + 0x2b8) <= piVar5[1])) ||
     ((piVar5[2] <= *(int4 *)(iVar2 + 0x2ac) || (piVar5[3] <= *(int4 *)(iVar2 + 0x2b0))))) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_10),(int4)((int4 *)this_00[0x12c7]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_8),(int4)(this_00));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x37c))))((int4)(this_00),(int4)(aiStack_8),(int4)(&iStack_10));
    if (iVar2 == 0x7fff) {
      iVar2 = 0;
    }
    this_00[0xc7e] = iVar2;
    AffinityDescriptor__dtor(this_01);
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x19) &&
      (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(0xc)),
      iVar2 == 100)) && (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x30) != 0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8c8))))((int4)(this_00),(int4)(0x20b),(int4)(1),(int4)(0));
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x5a) {
    if (!bVar1) {
      this_00[0x12da] = 0;
      iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x50) ||
         (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x30) == 0)) {
        if (this_00[0x1254] == -1) {
          iVar2 = PickFrom4(0x69,0x14b,0x14b,0x14b);
          this_00[0x1254] = iVar2;
        }
        Fudger__SetAimRate(this_00 + 0x78,100);
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x364))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
        if (bVar1) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_10),(int4)((int4 *)this_00[0x12c7]));
          iStack_c = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*iRam0066a820 + 0xbc))))((int4)(iRam0066a820),(int4)((int4)&iStack_10));
          piVar5 = (int4 *)this_00[0x12b7];
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x38))))((int4)(piVar5),(int4)((int4)aiStack_8),(int4)(iStack_10),(int4)(iStack_c));
          iVar2 = *this_00;
          iVar3 = this_00[0x12b7];
        }
        else {
          iVar2 = *this_00;
          iVar3 = this_00[0x12c7];
        }
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x90))))((int4)((int4)this_00),(int4)(0x40000061),(int4)((int4)*(int2 *)(iVar3 + 0x3694)),(int4)(5),(int4)(5),(int4)(3),(int4)(0x40000063));
        iVar3 = this_00[0x1254];
        iVar2 = *this_00;
      }
      else {
        this_00[0x1254] = -1;
        if (-1 < _a3) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0xae));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8dc))))((int4)(this_00),(int4)(1),(int4)(1));
          goto code_r0x004f6d73;
        }
        iVar2 = *this_00;
        iVar3 = 0xaf;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x8c0))))((int4)(this_00),(int4)(iVar3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8dc))))((int4)(this_00),(int4)(1),(int4)(1));
      goto code_r0x004f6d73;
    }
code_r0x004f6d00:
    iVar2 = this_00[0x12da];
    this_00[0x12da] = iVar2 + 1;
    if ((2 < iVar2) &&
       (iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x32)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
      return;
    }
  }
  else if (bVar1) goto code_r0x004f6d00;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x16));
  this_00[0x1254] = -1;
code_r0x004f6d73:
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  return;
}
#undef iRam0066a820
#undef pcRam005a73a8
#undef a2
#undef _a2
#undef a3
#undef _a3
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef aiStack_8
