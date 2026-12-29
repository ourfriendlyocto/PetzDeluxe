#include "petz.h"

/* 57b660 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateTugger__ctor_57b660(int4 *this);
int4 __thiscall StateTugger__ctor_57b660(int4 *this)

{
  State__ctor_524a40(this,0x3a,0x44454620);
  *this = A(0x5bf774);
  return (int4)this;
}

/* 57b680 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTugger__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateTugger__Clone(int4 *this)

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
    *this_00 = A(0x5bf774);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 57b6e0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTugger__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTugger__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf774);
  return (int4)this;
}

/* 57b700 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateTugger__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateTugger__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  int4 *piVar1;
  code *pcVar2;
  bool bVar3;
  int4 *this_00;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x2c))))((int4)((int4 *)this_00[0xf54]),(int4)(((int4)(false)&0xff)!=0));
    *(xunknown1 *)(this_00 + 0xfa8) = 0;
    *(xunknown1 *)(this_00 + 0x125b) = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x68c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (0x40 < iVar4) {
      iVar4 = this_00[0x12c7];
      if (*(int4 *)(iVar4 + 0x3b88) != 0) {
        if (*(int4 **)(iVar4 + 0x3b80) != (int4 *)(iVar4 + 0x3b7c)) {
          XDLink__Detach((int4 *)(iVar4 + 0x3b7c));
        }
        *(xunknown4 *)(iVar4 + 0x3b88) = 0;
      }
      *(xunknown4 *)(iVar4 + 0x3b8c) = 0xffffffff;
      iVar4 = this_00[0x12c7];
      piVar1 = this_00 + 0xedf;
      if (iVar4 == this_00[0xee2]) {
code_r0x0057b7f1:
        iVar5 = 2;
        if (iVar4 == 0) goto code_r0x0057b7fa;
      }
      else {
        if ((int4 *)this_00[0xee0] != piVar1) {
          XDLink__Detach(piVar1);
        }
        this_00[0xee2] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
          goto code_r0x0057b7f1;
        }
code_r0x0057b7fa:
        iVar5 = -1;
      }
      this_00[0xee3] = iVar5;
      *(xunknown1 *)(this_00 + 0xede) = 1;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x61));
    this_00[0x12cc] = 0xcd;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0xcd));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(0x26));
  }
  pcVar2 = pcRam005a73a8;
  if (a3 != false) {
    if (this_00[0xee2] != 0) {
      if ((int4 *)this_00[0xee0] != this_00 + 0xedf) {
        XDLink__Detach(this_00 + 0xedf);
      }
      this_00[0xee2] = 0;
    }
    this_00[0xee3] = -1;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_00[0xf40] + 0xc))))((int4)(this_00 + 0xf40));
    if (iVar4 == 0x3b) {
      return;
    }
    if (iVar4 == 0x3c) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x620))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x19) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(0x26));
  }
  piVar1 = (int4 *)this_00[0xcc3];
  if ((piVar1 != (int4 *)0x0) && (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(5)), iVar4 == 100)) {
    iVar4 = *piVar1;
    iVar7 = 1;
    iVar6 = 0x29a;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    iVar5 = NormalizeAngleFunc(iVar5 + this_00[0xf2e] + this_00[0xc83]);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x110))))((int4)(piVar1),(int4)(0x29a),(int4)(iVar5),(int4)(iVar6),(int4)(iVar7));
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar3) {
    return;
  }
  if (a2 == false) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_00[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_00[0x12c7] + 0x3d00)));
    if (iVar4 == 0x3a) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
      this_00[0x12cc] = 0xcf;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0xcf));
      PetSprite__NewState(this_00,0x3b);
      return;
    }
    if (iVar4 != 0x3b) {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      this_00[0x12cc] = ((0x31 < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) - 1 & 0xd4) + 1;
      PetSprite__NewState(this_00,0x3c);
      return;
    }
  }
  iVar4 = *(int4 *)(this_00[0x12c7] + 0x4b30);
  if (iVar4 == 0xdb) {
    if (this_00[0x12cc] == 0xd9) goto code_r0x0057ba1e;
  }
  else if ((iVar4 != 0xdc) || (this_00[0x12cc] == 0xda)) goto code_r0x0057ba1e;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
code_r0x0057ba1e:
  if (((uint4)a1 & 1) != 0) {
    if (iVar4 == 0xdb) {
      this_00[0x12cc] = 0xd9;
    }
    else if (iVar4 == 0xdc) {
      this_00[0x12cc] = 0xda;
    }
    else {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32) {
        this_00[0x12cc] = 0xce;
      }
      else {
        this_00[0x12cc] = 0xcd;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  }
  return;
}
#undef pcRam005a73a8
