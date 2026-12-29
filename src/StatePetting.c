#include "petz.h"

/* 4d4240 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StatePetting__ctor_4d4240(int4 *this);
int4 __thiscall StatePetting__ctor_4d4240(int4 *this)

{
  State__ctor_524a40(this,0x34,0x44454620);
  *this = A(0x5b9cb0);
  return (int4)this;
}

/* 4d4260 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePetting__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StatePetting__Clone(int4 *this)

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
    *this_00 = A(0x5b9cb0);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d4300 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePetting__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePetting__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5b9cb0);
  return (int4)this;
}

/* 4d4320 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __thiscall sub_52e620(int4 *this, int4 a1);
extern int4 __cdecl PickFrom4(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall sub_52e6c0(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl PickFrom6(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PickFrom5(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall ScriptSprite__GetStackRemaining(int4 *this);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
#define fRam005b9ca8 (*(float4 *)A(0x5b9ca8))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a2 (*(bool*)&a2_w)
#define _a2 a2_w
#define aiStack_24 (*(int4 (*) [2])(_stk+0))
#define iStack_1c (*(int4 *)(_stk+8))
#define piStack_18 (*(int4 **)(_stk+12))
#define piStack_14 (*(int4 **)(_stk+16))
#define piStack_10 (*(int4 **)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
void __thiscall StatePetting__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[36] __attribute__((aligned(4)));

  code *pcVar1;
  uint4 uVar2;
  bool bVar3;
  bool bVar4;
  int4 *this_00;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *piVar8;
  int4 iVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  unkbyte3 in_stack_00000009=0;
  float4 *a1_00;
  bool *a1_01;
  int4 *piVar10;








  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pcVar1 = pcRam005a73a8;
  if (a2 != false) {
    iVar5 = Get_ShlGlobals();
    *(int4 **)(iVar5 + 0x2c8) = this_00;
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    this_00[0x1299] = -1;
    this_00[0x129a] = -1;
    this_00[0x12e4] = 0;
    this_00[0x12da] = 0;
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32) {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
      if (bVar3) {
        iVar5 = *this_00;
        iVar6 = PickFrom2(0xd,0xe);
      }
      else {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
        iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
        iVar5 = *this_00;
        a2 = iVar9 == 1;
        _a2 = CONCAT31(in_stack_00000009,iVar9 == 1);
        iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x18c))))((int4)(this_00),(int4)(1));
        iVar5 = *this_00;
        iVar6 = PickFrom5((-(uint4)(iVar9 == 1) & 0x10) + 0x1f,(-(uint4)(a2 != false) & 0x10) + 0x1f
                          ,(-(uint4)(iVar6 == 1) & 0x10) + 0x1f,0x1e,0x1e);
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x820))))((int4)(this_00),(int4)(iVar6));
    }
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
    if (bVar3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3bc))))((int4)(this_00));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b8))))((int4)(this_00));
    }
  }
  if (a3 != false) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_00[0xf40] + 0xc))))((int4)(this_00 + 0xf40));
    if (iVar5 != 0x34) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x828))))((int4)(this_00),(int4)(0));
    }
    goto code_r0x004d4f4d;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar3) goto code_r0x004d4f4d;
  this_00[0x12e4] = this_00[0x12e4] + 1;
  iVar5 = Get_ShlGlobals();
  if (*(char *)(iVar5 + 0x2da) == '\0') {
    iVar5 = Get_ShlGlobals();
    if (*(float4 *)(*(int4 *)(iVar5 + 0x2cc) + 0x1c) == fRam005b9ca8) {
      a1_01 = &a2;
      _a2 = 0x3f800000;
      iVar5 = Get_ShlGlobals();
      sub_52e620(*(int4 **)(iVar5 + 0x2cc),(int4)a1_01);
      iVar5 = Get_ShlGlobals();
      sub_52e6c0(*(int4 **)(iVar5 + 0x2cc));
    }
  }
  else {
    iVar5 = Get_ShlGlobals();
    if (*(float4 *)(*(int4 *)(iVar5 + 0x2cc) + 0x1c) != fRam005b9ca8) {
      a1_00 = &fRam005b9ca8;
      iVar5 = Get_ShlGlobals();
      sub_52e620(*(int4 **)(iVar5 + 0x2cc),(int4)a1_00);
    }
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
    if (((!bVar3) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar5 == 0)) &&
       (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 1)) {
      if (this_00[0xfa7] == 0) {
        iVar5 = *this_00;
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(1));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x828))))((int4)(this_00),(int4)((0x31 < iVar6) + 1));
      }
      else {
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
        if ((!bVar3) &&
           (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x19)) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x828))))((int4)(this_00),(int4)(0));
        }
      }
    }
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
    if (bVar3) {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x14) {
        iVar5 = *this_00;
        iVar6 = PickFrom2(0xd,0xe);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x820))))((int4)(this_00),(int4)(iVar6));
      }
    }
    else {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5d0))))((int4)(this_00),(int4)(0));
      switch((int4)(iVar5)) {
      case 2:
        iVar5 = this_00[0xc0b];
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0x17));
        if ((((iVar5 == iVar6) ||
             (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0x16)), iVar5 == iVar6)) ||
            (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(2)), iVar5 == iVar6)) ||
           (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(4)), iVar5 == iVar6)) {
code_r0x004d4641:
          a2 = true;
          _a2 = CONCAT31(in_stack_00000009,1);
        }
        else {
          iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0xc));
          uVar2 = _a2;
          a2 = false;
          _a2 = uVar2 & 0xffffff00;
          if (iVar5 == iVar6) goto code_r0x004d4641;
        }
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
        iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if (((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) <
             (int4)((-(uint4)(iVar5 == 0) & 0xfffffff8) + 10)) && (this_00[0xfa7] == 0)) {
          if ((a2 == false) && (2 < this_00[0x12da])) {
            iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
            iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
            iVar5 = *this_00;
            iVar6 = PickFrom4((-(uint4)(iVar9 == 1) & 0xc) + 0x1b,
                              (-(uint4)(iVar6 == 1) & 0x18) + 0x1c,0x1a,0xf);
          }
          else {
            iVar5 = *this_00;
            iVar6 = PickFrom2(0x1a,0xf);
          }
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x820))))((int4)(this_00),(int4)(iVar6));
        }
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 5) {
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          _a2 = iVar5 >> 2 & 0x80000001;
          if ((int4)_a2 < 0) {
            _a2 = (_a2 - 1 | 0xfffffffe) + 1;
          }
          if (_a2 == 0) {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
          }
          else {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
          }
        }
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 5) {
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          _a2 = iVar5 >> 2 & 0x80000001;
          if ((int4)_a2 < 0) {
            _a2 = (_a2 - 1 | 0xfffffffe) + 1;
          }
          if (_a2 == 0) {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b8))))((int4)(this_00));
          }
          else {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3cc))))((int4)(this_00));
          }
        }
        break;
      case 3:
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
        iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) <
            (int4)((-(uint4)(iVar5 == 0) & 0xfffffff1) + 0x14)) {
          iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
          iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
          iVar5 = *this_00;
          iVar6 = PickFrom4((-(uint4)(iVar9 == 1) & 0xe) + 0x1f,(-(uint4)(iVar6 == 1) & 0x15) + 0x1f
                            ,0x1d,0xf);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x820))))((int4)(this_00),(int4)(iVar6));
        }
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 5) {
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar5 = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 3);
          if (iVar5 == 0) {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
          }
          else if (iVar5 == 1) {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3a8))))((int4)(this_00));
            goto code_r0x004d482c;
          }
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
        }
code_r0x004d482c:
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 5) {
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar5 = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 3);
          if (iVar5 == 0) {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b8))))((int4)(this_00));
          }
          else if (iVar5 == 1) {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3bc))))((int4)(this_00));
          }
          else {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3cc))))((int4)(this_00));
          }
        }
        break;
      case 4:
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x1e) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
          if (iVar5 == 1) {
            iVar5 = *this_00;
            iVar6 = PickFrom5(0x34,0x1d,0x2d,0x34,0xf);
code_r0x004d48f8:
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x820))))((int4)(this_00),(int4)(iVar6));
          }
          else {
            iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x14) {
              iVar5 = *this_00;
              iVar6 = PickFrom2(0x1f,0xf);
              goto code_r0x004d48f8;
            }
          }
          if (400 < this_00[0x12e4]) {
            iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iVar5 = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100);
            bVar3 = SBORROW4(iVar5,3);
            iVar5 = iVar5 + -3;
code_r0x004d4921:
            if ((bVar3 != iVar5 < 0) && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x5f4))))((int4)(this_00))&0xff)!=0), bVar3))
            goto code_r0x004d4f4d;
          }
        }
        break;
      case 5:
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x1e) {
          iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
          iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
          iVar5 = *this_00;
          a2 = iVar9 == 1;
          _a2 = CONCAT31(in_stack_00000009,iVar9 == 1);
          iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x18c))))((int4)(this_00),(int4)(1));
          iVar5 = *this_00;
          iVar6 = PickFrom5(9,(-(uint4)(iVar9 == 1) & 0x15) + 0x1f,
                            (-(uint4)(a2 != false) & 0x15) + 0x1f,
                            (-(uint4)(iVar6 == 1) & 0xe) + 0x1f,0xf);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x820))))((int4)(this_00),(int4)(iVar6));
          if (900 < this_00[0x12e4]) {
            iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iVar5 = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100);
            bVar3 = SBORROW4(iVar5,10);
            iVar5 = iVar5 + -10;
            goto code_r0x004d4921;
          }
        }
      }
    }
  }
  iVar5 = ScriptSprite__GetStackRemaining(this_00);
  if ((iVar5 < 5) && ((char)this_00[0x12db] == ((char)0x01))) {
    iVar5 = *this_00;
    piVar7 = (int4 *)Get_g_CursorSprite();
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x318))))((int4)(this_00),(int4)(aiStack_24),(int4)(piVar7));
    this_00[0x1299] = *piVar7;
    iVar5 = piVar7[1];
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    this_00[0x129a] = iVar5;
  }
  if (this_00[0x12e4] == 1) {
code_r0x004d4a92:
    piStack_18 = &iStack_1c;
    piStack_14 = &iStack_1c;
    piStack_10 = (int4 *)0x0;
    iStack_1c = A(0x5b63b4);
    iVar5 = *this_00;
    xStack_4 = 0;
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x424))))((int4)(this_00),(int4)(&iStack_1c),(int4)(-1))&0xff)!=0);
    piVar7 = piStack_10;
    if (bVar3) {
      iVar5 = *piStack_10;
      piVar10 = this_00;
      piVar8 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x790))))((int4)(piVar7),(int4)(0x2b),(int4)(piVar8),(int4)(piVar10));
    }
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
      piStack_18 = &iStack_1c;
      piStack_14 = &iStack_1c;
    }
  }
  else {
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 1) goto code_r0x004d4a92;
  }
  if (((uint4)a1 & 1) == 0) goto code_r0x004d4f4d;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x418))))((int4)(this_00),(int4)((int4)this_00),(int4)(3),(int4)(1));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x5dc))))((int4)(this_00));
  iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x5d8))))((int4)(this_00));
  iVar5 = *this_00;
  _a2 = iVar9;
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x47c))))((int4)(this_00))&0xff)!=0);
  if ((((!bVar3) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5d0))))((int4)(this_00),(int4)(0)), iVar5 == 2)) &&
      (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x1e))
     && ((2 < iVar9 && (iVar9 < 6)))) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5c8))))((int4)(this_00),(int4)(iVar9));
    goto code_r0x004d4f4d;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x5e0))))((int4)(this_00))&0xff)!=0);
  if ((bVar3) &&
     (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x14)) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
    if (bVar3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x5e4))))((int4)(this_00));
    }
    else {
      PetSprite__NewState(this_00,0x35);
    }
    goto code_r0x004d4f4d;
  }
  *(xunknown1 *)(this_00 + 0x12db) = 1;
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
  if (bVar4) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x1ac));
  }
  else {
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x5d4))))((int4)(this_00))&0xff)!=0);
    if ((!bVar4) || (bVar3)) {
      iVar5 = *this_00;
      iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x5d0))))((int4)(this_00),(int4)(0));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x5cc))))((int4)(this_00),(int4)(iVar9));
    }
    else {
      iVar5 = *this_00;
      iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x5d0))))((int4)(this_00),(int4)(0));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x5cc))))((int4)(this_00),(int4)(iVar9 + 1));
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5d0))))((int4)(this_00),(int4)(0));
      if (((iVar5 == 3) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar5 == 1)) &&
         (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32)
         ) {
        iVar5 = *this_00;
        iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x5d0))))((int4)(this_00),(int4)(0));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x5cc))))((int4)(this_00),(int4)(iVar9 + 1));
      }
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    }
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x404))))((int4)(this_00))&0xff)!=0);
    if ((bVar4) || (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) == 0)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5cc))))((int4)(this_00),(int4)(2));
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5d0))))((int4)(this_00),(int4)(0));
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
    if ((iVar9 == 0) && (iVar5 == 4)) {
      iVar5 = 5;
    }
    switch((int4)(iVar5)) {
    case 2:
      if (_a2 == 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(1));
      }
      else {
        iVar5 = this_00[0xc0b];
        iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0x17));
        if (((iVar5 == iVar9) && (this_00[0x12da] < 5)) &&
           (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)((9 < iVar6) + 0xa7));
        }
        else {
          iVar5 = this_00[0xc0b];
          iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0x16));
          if (((iVar5 == iVar9) && (this_00[0x12da] < 5)) &&
             (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)((9 < iVar6) + 0xa9));
          }
          else {
            iVar5 = this_00[0xc0b];
            iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(2));
            if (((iVar5 == iVar9) ||
                (iVar5 = this_00[0xc0b], iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(3)),
                iVar5 == iVar9)) && (this_00[0x12da] < 5)) {
              iVar5 = Get_ShlGlobals();
              if (*(int4 *)(iVar5 + 0x30) == 0) {
                iVar5 = *this_00;
                iVar6 = 0x1b;
                goto code_r0x004d4f1a;
              }
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)((9 < iVar6) + 0xab));
            }
            else {
              iVar5 = this_00[0xc0b];
              iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0xc));
              if (((iVar5 == iVar9) && (this_00[0x12da] < 5)) &&
                 (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0xad));
              }
              else {
                iVar5 = this_00[0xc0b];
                iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(4));
                if (((iVar5 == iVar9) && (this_00[0x12da] < 5)) &&
                   (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0xae));
                }
                else {
                  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x410))))((int4)(this_00),(int4)(0),(int4)(3),(int4)(8));
                  pcVar1 = pcRam005a73a8;
                  iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                  if (iVar5 <= (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100)) {
                    if (_a2 == 1) {
                      if (9 < iVar6) {
                        iVar5 = Get_ShlGlobals();
                        iVar6 = 0xb0;
                        if (*(int4 *)(iVar5 + 0x30) != 0) goto code_r0x004d4f17;
                      }
                      iVar6 = 0xaf;
                    }
                    else {
                      if (_a2 != 2) {
                        if (_a2 == 7) {
                          iVar5 = Get_ShlGlobals();
                          if ((*(int4 *)(iVar5 + 0x30) != 0) ||
                             (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar5 != 0)) {
                            if (iVar6 < 10) {
                              iVar6 = PickFrom2(0xb3,0xc2);
                            }
                            else {
                              iVar6 = PickFrom3(0xb4,0xc3,0xc4);
                            }
                            goto code_r0x004d4f17;
                          }
                          iVar5 = *this_00;
                          iVar6 = 0xb4;
                        }
                        else {
                          if ((0x1e < iVar6) &&
                             (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) {
                            iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                            if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x4b) {
                              iVar5 = *this_00;
                              iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8b8))))((int4)(this_00),(int4)((0x31 < (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) %
                                                               100)) + 0xb6));
                            }
                            else {
                              iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x5e8))))((int4)(this_00));
                              if (1 < iVar5) {
                                if (iVar5 < 4) {
                                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x61));
                                  iVar5 = *this_00;
                                  bVar3 = false;
                                  iVar9 = 0x9c4;
                                  iVar6 = 0;
                                  piVar7 = (int4 *)Get_g_CursorSprite();
                                  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)(piVar7),(int4)(iVar6),(int4)(iVar9),(int4)(((int4)(bVar3)&0xff)!=0))
                                  ;
                                  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
                                  if (iVar5 == 0) {
                                    iVar5 = *this_00;
                                    iVar6 = PickFrom2(0x6c,599);
                                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8c0))))((int4)(this_00),(int4)(iVar6));
                                  }
                                  else {
                                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(0xdb));
                                  }
                                }
                                else if (iVar5 == 4) {
                                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0xb5));
                                }
                              }
                            }
                            break;
                          }
                          iVar5 = Get_ShlGlobals();
                          if (*(int4 *)(iVar5 + 0x30) == 0) {
                            iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
                            iVar5 = *this_00;
                            iVar6 = (iVar6 == 0) + 0xb3;
                          }
                          else {
                            iVar5 = *this_00;
                            iVar6 = (iVar6 < 10) + 0xb8;
                          }
                        }
                        goto code_r0x004d4f1a;
                      }
                      if (9 < iVar6) {
                        iVar5 = Get_ShlGlobals();
                        iVar6 = 0xb2;
                        if (*(int4 *)(iVar5 + 0x30) != 0) goto code_r0x004d4f17;
                      }
                      iVar6 = 0xb1;
                    }
code_r0x004d4f17:
                    iVar5 = *this_00;
                    goto code_r0x004d4f1a;
                  }
                  iVar5 = *this_00;
                  iVar6 = Get_ShlGlobals();
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8b8))))((int4)(this_00),(int4)((-(uint4)(*(int4 *)(iVar6 + 0x30) != 0) & 0xfffffe61) + 0x25b));
                }
              }
            }
          }
        }
      }
      break;
    case 3:
      iVar5 = *this_00;
      if (!bVar3) {
        iVar6 = (9 < iVar6) + 0xa9;
        goto code_r0x004d4f1a;
      }
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x3b0))))((int4)(this_00));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0xa4));
      break;
    case 4:
      if (bVar3) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
        iVar5 = *this_00;
        iVar6 = PickFrom2(0xa5,200);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8b8))))((int4)(this_00),(int4)(iVar6));
      }
      else {
        iVar5 = *this_00;
        iVar6 = PickFrom6(0xbb,0xbb,0xbb,0xbb,0xc5,0xc6);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8b8))))((int4)(this_00),(int4)(iVar6));
      }
      break;
    case 5:
      if (bVar3) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
        iVar5 = *this_00;
        iVar6 = 0xa5;
      }
      else {
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32) {
          iVar5 = *this_00;
          iVar6 = 0xbb;
        }
        else {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5d0))))((int4)(this_00),(int4)(0));
          if (iVar5 != 5) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0xba));
            break;
          }
          iVar5 = *this_00;
          iVar6 = 0xa6;
        }
      }
code_r0x004d4f1a:
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8b8))))((int4)(this_00),(int4)(iVar6));
      break;
    case 6:
      PetSprite__NewState(this_00,0x36);
      goto code_r0x004d4f4d;
    }
  }
  this_00[0x12da] = this_00[0x12da] + 1;
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (!bVar3) {
    iVar5 = Get_ShlGlobals();
    *(int4 **)(iVar5 + 0x2c8) = this_00;
  }
code_r0x004d4f4d:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005b9ca8
#undef pcRam005a73a8
#undef a2
#undef _a2
#undef aiStack_24
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
