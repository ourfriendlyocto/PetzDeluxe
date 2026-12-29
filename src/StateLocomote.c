#include "petz.h"

/* 518ee0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall StateLocomote__ctor(int4 *this, int4 *a1);
int4 __thiscall StateLocomote__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateLocomote__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = StateLocomote__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 524b00 */
int4 __thiscall StateLocomote__ctor_524b00(int4 *this);
int4 __thiscall StateLocomote__ctor_524b00(int4 *this)

{
  this[1] = 0;
  this[2] = -1;
  this[3] = 0x44454620;
  *(xunknown2 *)(this + 4) = 0x61ab;
  *this = A(0x5bf180);
  return (int4)this;
}

/* 524b30 */
int4 __thiscall StateLocomote__ctor(int4 *this, int4 *a1);
int4 __thiscall StateLocomote__ctor(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)a1[1];
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
  }
  this[1] = iVar2;
  *this = A(0x5b9cc0);
  this[2] = a1[2];
  this[3] = a1[3];
  *(int2 *)(this + 4) = (int2)a1[4];
  *this = A(0x5bf180);
  return (int4)this;
}

/* 524b80 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall StateLocomote__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define auStack_c (*(uint1 (*) [4])(_stk+0))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+4))
void __thiscall StateLocomote__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  xunknown1 xVar5;
  int4 *this_00;
  int4 iVar6;
  int4 iVar7;


  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (!a2) goto code_r0x00524eb2;
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x310))))((int4)(this_00))&0xff)!=0);
  if (((!bVar4) && (this_00[0xc8b] == 100)) && (this_00[0xc8a] == 100)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b4))))((int4)(this_00));
  }
  iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x100))))((int4)(this_00));
  if (iVar6 != 0) {
    iVar6 = this_00[0xcc4];
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(3));
    if (iVar6 != iVar7) {
      iVar6 = this_00[0xcc4];
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(2));
      if (iVar6 != iVar7) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
      }
    }
  }
  if ((*(char *)((int4)this_00 + 0x3d71) == '\0') || (this_00[0xfbd] != 0)) {
    xVar5 = 0;
  }
  else {
    xVar5 = 1;
  }
  *(xunknown1 *)(this_00 + 0xfa8) = xVar5;
  if (this_00[0xf75] == 0) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
    iVar6 = *(int4 *)(iVar6 + 0x44);
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
    iVar7 = *(int4 *)(iVar7 + 0x78);
    if ((iVar6 == 0x61) && ((iVar7 == 0x24 || (iVar7 == 0x25)))) {
      bVar4 = true;
code_r0x00524c95:
      if ((((iVar7 != 0x2c) && (iVar7 != 0x30)) && (iVar7 != 0x2d)) && (iVar7 != 0x31))
      goto code_r0x00524cad;
      bVar2 = true;
code_r0x00524cb4:
      if ((iVar7 != 0x34) && (iVar7 != 0x35)) goto code_r0x00524cc5;
      bVar3 = true;
    }
    else {
      bVar4 = false;
      if (iVar6 == 0x61) goto code_r0x00524c95;
code_r0x00524cad:
      bVar2 = false;
      if (iVar6 == 0x61) goto code_r0x00524cb4;
code_r0x00524cc5:
      bVar3 = false;
    }
    iVar6 = Get_ShlGlobals();
    if (iVar6 == 0) {
code_r0x00524ce3:
      if (((!bVar2) && (!bVar4)) && (!bVar3)) {
        iVar6 = Get_ShlGlobals();
        if (this_00[0xf31] < *(int4 *)(iVar6 + 0x2ac)) {
          iVar6 = Get_ShlGlobals();
          this_00[0xf31] = *(int4 *)(iVar6 + 0x2ac);
        }
        iVar6 = Get_ShlGlobals();
        if (this_00[0xf32] < *(int4 *)(iVar6 + 0x2b0)) {
          iVar6 = Get_ShlGlobals();
          this_00[0xf32] = *(int4 *)(iVar6 + 0x2b0);
        }
        iVar6 = Get_ShlGlobals();
        if (*(int4 *)(iVar6 + 0x2b4) < this_00[0xf31]) {
          iVar6 = Get_ShlGlobals();
          this_00[0xf31] = *(int4 *)(iVar6 + 0x2b4);
        }
        iVar6 = Get_ShlGlobals();
        if (*(int4 *)(iVar6 + 0x2b8) < this_00[0xf32]) {
          iVar6 = Get_ShlGlobals();
          this_00[0xf32] = *(int4 *)(iVar6 + 0x2b8);
        }
      }
    }
    else {
      iVar6 = Get_ShlGlobals();
      if (*(char *)(iVar6 + 0x2b) == '\0') goto code_r0x00524ce3;
    }
    iVar6 = this_00[0x12b7];
    piVar1 = this_00 + 0xf72;
    if (iVar6 != this_00[0xf75]) {
      if ((int4 *)this_00[0xf73] != piVar1) {
        ((int4 *)this_00[0xf73])[2] = this_00[0xf74];
        *(int4 *)(this_00[0xf74] + 4) = this_00[0xf73];
        this_00[0xf74] = (int4)piVar1;
        this_00[0xf73] = (int4)piVar1;
      }
      this_00[0xf75] = iVar6;
      if (iVar6 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf75] + 0x38))))((int4)((int4 *)this_00[0xf75]),(int4)((int4)axStack_8),(int4)(this_00[0xf31]),(int4)(this_00[0xf32]));
  }
  *(xunknown1 *)(this_00 + 0x12e2) = 1;
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x2e8))))((int4)(this_00),(int4)(6));
  if (0x32 < iVar6) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3c4))))((int4)(this_00));
  }
  if (this_00[0xfbd] == 0) {
    if (this_00[0xf61] != 4) {
      iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x4b) {
        bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x348))))((int4)(this_00),(int4)((int4 *)this_00[0xf75]))&0xff)!=0);
        iVar6 = 1;
        if (!bVar4) {
          iVar6 = this_00[0xf69];
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this_00[0xf75]),(int4)(iVar6),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
      }
    }
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x68c))))((int4)(this_00),(int4)((int4 *)this_00[0xf75]));
  }
  *(xunknown1 *)(this_00 + 0xf5c) = 0;
code_r0x00524eb2:
  if (!a3) {
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)auStack_c))&0xff)!=0);
    if ((!bVar4) && ((auStack_c[0] & 1) != 0)) {
      PetSprite__NewState(this_00,4);
    }
  }
  return;
}
#undef auStack_c
#undef axStack_8
