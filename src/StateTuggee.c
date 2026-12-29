#include "petz.h"

/* 57baa0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateTuggee__ctor_57baa0(int4 *this);
int4 __thiscall StateTuggee__ctor_57baa0(int4 *this)

{
  State__ctor_524a40(this,0x3b,0x44454620);
  *this = A(0x5bf784);
  return (int4)this;
}

/* 57bac0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTuggee__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateTuggee__Clone(int4 *this)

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
    *this_00 = A(0x5bf784);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 57bb20 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTuggee__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTuggee__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf784);
  return (int4)this;
}

/* 57bb40 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall sub_52e620(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_52e6c0(int4 *this);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
void __thiscall StateTuggee__Execute(int4 *this, int4 *a1, uint4 a2_w, uint4 a3_w)

{
  char _stk[8] __attribute__((aligned(4)));

  float8 fVar1;
  uint4 uVar2;
  bool bVar3;
  int4 *this_00;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  bool *pbVar9;
  code *pcVar10;
  unkbyte3 in_stack_00000009=0;
  unkbyte3 in_stack_0000000d=0;
  int4 iVar11;

  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x2c))))((int4)((int4 *)this_00[0xf54]),(int4)(((int4)(false)&0xff)!=0));
    *(xunknown1 *)(this_00 + 0xfa8) = 0;
    *(xunknown1 *)(this_00 + 0x125b) = 1;
    iVar4 = Get_g_CursorSprite();
    if (this_00[0x12c7] == iVar4) {
      iVar4 = this_00[0xcc3];
      piVar5 = this_00 + 0x12a8;
      if (iVar4 != this_00[0x12ab]) {
        if ((int4 *)this_00[0x12a9] != piVar5) {
          XDLink__Detach(piVar5);
        }
        this_00[0x12ab] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
      }
      iVar11 = A(0x5bf768);
      iVar4 = Get_ShlGlobals();
      sub_52e620(*(int4 **)(iVar4 + 0x2cc),iVar11);
      *(xunknown1 *)(this_00 + 0x1261) = 1;
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (0x40 < iVar4) {
        iVar4 = this_00[0x12c7];
        sub_481e80((int4 *)(iVar4 + 0x3b7c),0);
        *(xunknown4 *)(iVar4 + 0x3b8c) = 0xffffffff;
        iVar4 = this_00[0x12c7];
        sub_481e80(this_00 + 0xedf,iVar4);
        *(xunknown1 *)(this_00 + 0xede) = 1;
        this_00[0xee3] = (-(uint4)(iVar4 != 0) & 3) - 1;
      }
      piVar5 = this_00 + 0x12a8;
      iVar4 = *(int4 *)(this_00[0x12c7] + 0x330c);
      if (iVar4 != this_00[0x12ab]) {
        if ((int4 *)this_00[0x12a9] != piVar5) {
          XDLink__Detach(piVar5);
        }
        this_00[0x12ab] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
      }
      *(xunknown1 *)(this_00 + 0x1261) = 0;
    }
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_8),(int4)((int4 *)this_00[0x12ab]));
    this_00[0x125c] = *piVar5;
    this_00[0x125d] = piVar5[1];
    this_00[0x125e] = *piVar5;
    this_00[0x125f] = piVar5[1];
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    this_00[0x1260] = iVar4;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x68c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8d8))))((int4)(this_00),(int4)(this_00[0xc0b]))&0xff)!=0);
    if (bVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0xd8));
    }
    this_00[0x12cc] = 0xcb;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x61));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(0x26));
    *(xunknown1 *)(this_00 + 0x12e2) = 0;
    this_00[0x12da] = 0;
  }
  if (a3 != false) {
    sub_481e80(this_00 + 0xedf,0);
    this_00[0xee3] = -1;
    *(xunknown1 *)(this_00 + 0x85) = 1;
    if ((char)this_00[0x1261] != '\0') {
      pbVar9 = &a2;
      _a2 = 0x3f800000;
      iVar4 = Get_ShlGlobals();
      sub_52e620(*(int4 **)(iVar4 + 0x2cc),(int4)pbVar9);
      iVar4 = Get_ShlGlobals();
      sub_52e6c0(*(int4 **)(iVar4 + 0x2cc));
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_00[0xf40] + 0xc))))((int4)(this_00 + 0xf40));
    if (iVar4 == 0x38) {
      return;
    }
    if (iVar4 == 0x3c) {
      return;
    }
    if (iVar4 == 0x3a) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x620))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x19) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(0x26));
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar3) {
    return;
  }
  piVar5 = this_00 + 0x125c;
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_8),(int4)((int4 *)this_00[0x12ab]));
  *piVar5 = *piVar6;
  this_00[0x125d] = piVar6[1];
  iVar4 = this_00[0x12c7];
  iVar11 = Get_g_CursorSprite();
  if (iVar4 == iVar11) {
    iVar4 = Get_ShlGlobals();
    if ((*(char *)(iVar4 + 0x2da) == '\0') &&
       (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2db) == '\0')) {
      a2 = true;
      _a2 = CONCAT31(in_stack_00000009,1);
    }
    else {
      uVar2 = _a2;
      a2 = false;
      _a2 = uVar2 & 0xffffff00;
    }
  }
  else {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar4 + 0x3d00) + 8))))((int4)((int4 *)(iVar4 + 0x3d00)));
    a2 = iVar4 != 0x3a;
    _a2 = CONCAT31(in_stack_00000009,iVar4 != 0x3a);
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x37c))))((int4)(this_00),(int4)(this_00 + 0x125e),(int4)(piVar5));
  if (iVar4 == 0x7fff) {
    iVar4 = 0;
  }
  iVar11 = this_00[0x125e] - *piVar5;
  _a3 = (this_00[0x125f] - this_00[0x125d]) * (this_00[0x125f] - this_00[0x125d]) + iVar11 * iVar11;
  fVar1 = SQRT((float8)(int4)_a3);
  if (fVar1 <= fRam005a9578) {
    if (fRam005a9578 <= fVar1) {
      iVar11 = 0;
    }
    else {
      _a3 = (int4)fVar1;
      iVar11 = _a3;
      if (fRam005a9570 <= (float8)(int4)_a3 - fVar1) {
        iVar11 = _a3 + -1;
      }
    }
  }
  else {
    _a3 = (int4)fVar1;
    iVar11 = _a3;
    if (fRam005a9570 <= fVar1 - (float8)(int4)_a3) {
      iVar11 = _a3 + 1;
    }
  }
  if (a2 != false) {
    if ((10 < iVar11) && (this_00[0x12cc] != 0xd2)) {
      iVar4 = Get_g_CursorSprite();
      this_00[0x12cc] = (this_00[0x12c7] == iVar4) + 0xd4;
      PetSprite__NewState(this_00,0x3c);
      return;
    }
code_r0x0057c0f6:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x620))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    return;
  }
  iVar7 = NormalizeAngleFunc(this_00[0x1260] - iVar4);
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  if (((iVar7 < 0x5b) ||
      (iVar7 = this_00[0xc0b], iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0xf)), iVar7 != iVar8)
      ) && (iVar11 < 0x1f)) {
    pcVar10 = pcRam005a73a8;
  }
  else {
    pcVar10 = pcRam005a73a8;
    iVar7 = Get_g_CursorSprite();
    if (this_00[0x12c7] == iVar7) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12ab] + 0x224))))((int4)((int4 *)this_00[0x12ab]));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x39c))))((int4)(this_00));
      if ((char)iVar4 != '\0') {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x410))))((int4)(this_00),(int4)(1),(int4)(0x4b),(int4)(0x19));
        if ((iVar4 == 0) ||
           (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12ab] + 0x18c))))((int4)((int4 *)this_00[0x12ab]),(int4)(5)),
           iVar4 == 100)) {
          iVar4 = 0;
        }
        else {
          iVar4 = 1;
        }
        iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100) < iVar4) {
          iVar4 = this_00[0x12ab];
          piVar5 = this_00 + 0x12c4;
          if (iVar4 != this_00[0x12c7]) {
            if ((int4 *)this_00[0x12c5] != piVar5) {
              XDLink__Detach(piVar5);
            }
            this_00[0x12c7] = iVar4;
            if (iVar4 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
            }
          }
          PetSprite__NewState(this_00,0x38);
          return;
        }
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(1),(int4)(5));
      goto code_r0x0057c0f6;
    }
  }
  if ((char)this_00[0x1261] != '\0') {
    if (iVar11 < 0x15) {
      iVar11 = NormalizeAngleFunc(this_00[0x1260] - iVar4);
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      if (0x3c < iVar11) goto code_r0x0057c145;
    }
    else {
code_r0x0057c145:
      iVar4 = iVar4 + 0x80;
      iVar11 = this_00[0x1260] + 0x80;
      this_00[0x1260] = iVar11;
      if (iVar11 < iVar4) {
        _a2 = 2;
        _a3 = iVar4 - iVar11;
        pbVar9 = &a2;
        if (iVar4 - iVar11 < 3) {
          pbVar9 = &a3;
        }
        this_00[0x1260] = *(int4 *)pbVar9 + iVar11;
      }
      else if (iVar4 < iVar11) {
        _a2 = 2;
        _a3 = iVar11 - iVar4;
        pbVar9 = &a2;
        if (iVar11 - iVar4 < 3) {
          pbVar9 = &a3;
        }
        this_00[0x1260] = iVar11 - *(int4 *)pbVar9;
      }
      iVar4 = NormalizeAngleFunc(this_00[0x1260] + -0x80);
      this_00[0x125e] = this_00[0x125c];
      this_00[0x1260] = iVar4;
      this_00[0x125f] = this_00[0x125d];
    }
    *(xunknown1 *)(this_00 + 0x85) = 0;
    Fudger__SetAimRate(this_00 + 0x78,600);
    Fudger__SetAimTarget(this_00 + 0x78,this_00[0x1260]);
  }
  if (((uint4)a1 & 1) == 0) goto code_r0x0057c385;
  iVar4 = Get_g_CursorSprite();
  if (this_00[0x12c7] == iVar4) {
    iVar4 = *this_00;
    if (this_00[0x12da] != 0) goto code_r0x0057c236;
    iVar7 = 0x4b;
    iVar11 = 0x14;
  }
  else {
    iVar4 = *this_00;
code_r0x0057c236:
    iVar7 = 0x1e;
    iVar11 = 5;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x410))))((int4)(this_00),(int4)(1),(int4)(iVar11),(int4)(iVar7));
  iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100) < iVar4) {
    iVar4 = Get_g_CursorSprite();
    if (this_00[0x12c7] == iVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12ab] + 0x224))))((int4)((int4 *)this_00[0x12ab]));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x620))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    return;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x26c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
  if ((bVar3) && (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x19)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x61c))))((int4)(this_00),(int4)((int4 *)this_00[0x12ab]));
    return;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x26c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
  if (((bVar3) && (*(int4 *)(this_00[0x12c7] + 0x4b30) != 0xce)) &&
     (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32)) {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    this_00[0x12cc] = (0x31 < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) + 0xdb;
  }
  else {
    iVar4 = this_00[0x12e2];
    *(xunknown1 *)(this_00 + 0x12e2) = 0;
    this_00[0x12cc] = (-(uint4)((char)iVar4 != '\0') & 8) + 0xcb;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar3) {
    return;
  }
  this_00[0x12da] = this_00[0x12da] + 1;
code_r0x0057c385:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x624))))((int4)(this_00),(int4)((int4 *)this_00[0x12ab]));
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef pcRam005a73a8
#undef a2
#undef _a2
#undef a3
#undef _a3
#undef aiStack_8
