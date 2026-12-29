#include "petz.h"

/* 52e8a0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateNipper__ctor_52e8a0(int4 *this);
int4 __thiscall StateNipper__ctor_52e8a0(int4 *this)

{
  State__ctor_524a40(this,0x4c,0x44454620);
  *this = A(0x5bf3ec);
  return (int4)this;
}

/* 52e8c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNipper__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateNipper__Clone(int4 *this)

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
    *this_00 = A(0x5bf3ec);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 52e920 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNipper__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNipper__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf3ec);
  return (int4)this;
}

/* 52e940 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__Detach(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateNipper__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define aiStack_10 (*(int4 (*) [2])(_stk+0))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall StateNipper__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *this_00;
  bool bVar1;
  int4 *this_01;
  int4 iVar2;
  int4 iVar3;
  code *pcVar4;


  
  this_01 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  bVar1 = a2;
  if (a2 == false) {
    pcVar4 = pcRam005a73a8;
  }
  else {
    *(xunknown1 *)(this_01 + 0xfa8) = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_01 + 0x3ac))))((int4)(this_01));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x68c))))((int4)(this_01),(int4)((int4 *)this_01[0x12c7]));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x374))))((int4)(this_01),(int4)(this_01));
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (0x40 < iVar2) {
      iVar2 = this_01[0x12c7];
      sub_481e80((int4 *)(iVar2 + 0x3b7c),0);
      this_00 = this_01 + 0xedf;
      *(xunknown4 *)(iVar2 + 0x3b8c) = 0xffffffff;
      iVar2 = this_01[0x12c7];
      if (iVar2 == this_01[0xee2]) {
code_r0x0052ea02:
        if (iVar2 == 0) goto code_r0x0052ea0d;
        iVar2 = 2;
      }
      else {
        if ((int4 *)this_01[0xee0] != this_00) {
          XDLink__Detach(this_00);
        }
        this_01[0xee2] = iVar2;
        if (iVar2 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 4))))((int4)(this_00),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
          goto code_r0x0052ea02;
        }
code_r0x0052ea0d:
        iVar2 = -1;
      }
      this_01[0xee3] = iVar2;
      *(xunknown1 *)(this_01 + 0xede) = 1;
    }
    *(xunknown1 *)(this_01 + 0x12db) = 1;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_01 + 0x5b0))))((int4)(this_01));
    this_01[0x12cc] = iVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_01 + 0x760))))((int4)(this_01),(int4)((int4 *)this_01[0x12c7]),(int4)(aiStack_10),(int4)(((int4)(false)&0xff)!=0));
    pcVar4 = pcRam005a73a8;
    if ((iStack_8 == 0) ||
       (iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x32))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x8b8))))((int4)(this_01),(int4)(0x61));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x8b8))))((int4)(this_01),(int4)(0x5d));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x8b8))))((int4)(this_01),(int4)(this_01[0x12cc]));
    *(xunknown1 *)((int4)this_01 + 0x4b8a) = 0;
    this_01[0x12e3] = 0;
    this_01[0x12da] = 0;
  }
  if (a3 != false) {
    if (this_01[0xee2] != 0) {
      if ((int4 *)this_01[0xee0] != this_01 + 0xedf) {
        XDLink__Detach(this_01 + 0xedf);
      }
      this_01[0xee2] = 0;
    }
    this_01[0xee3] = -1;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_01[0xf40] + 0xc))))((int4)(this_01 + 0xf40));
    if (iVar2 == 0x4d) {
      return;
    }
    if (iVar2 == 0x4e) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x5b4))))((int4)(this_01),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_01[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_01[0x12c7] + 0x3d00)))
  ;
  if (bVar1 == false) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_01[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_01[0x12c7] + 0x3d00)));
    if (iVar3 == 0x4c) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_01 + 0x84))))((int4)(this_01),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_01 + 0xbc))))((int4)(this_01));
      PetSprite__NewState(this_01,0x4d);
      return;
    }
    if (iVar3 != 0x4d) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x5b4))))((int4)(this_01),(int4)(((int4)(true)&0xff)!=0));
      return;
    }
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x4a0))))((int4)(this_01),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar1) {
    return;
  }
  iVar3 = this_01[0x12e3] + 1;
  this_01[0x12e3] = iVar3;
  if (iVar3 == 2) {
    if ((this_01[0x12cc] != 0xfe) && (this_01[0x12cc] != 0x100)) goto code_r0x0052ec02;
  }
  else if ((iVar3 != 3) ||
          ((((iVar3 = this_01[0x12cc], iVar3 != 0x102 && (iVar3 != 0x104)) && (iVar3 != 0x106)) &&
           (iVar3 != 0x47)))) goto code_r0x0052ec02;
  *(xunknown1 *)((int4)this_01 + 0x4b8a) = 1;
code_r0x0052ec02:
  if (((uint4)a1 & 1) != 0) {
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 5) && (1 < this_01[0x12da])) &&
        (this_01[0x12da] < 5)) ||
       ((iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 10 &&
        (4 < this_01[0x12da])))) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x5b4))))((int4)(this_01),(int4)(((int4)(true)&0xff)!=0));
      return;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_01 + 0x5b0))))((int4)(this_01));
    this_01[0x12cc] = iVar3;
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x19) &&
         (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x920))))((int4)(this_01),(int4)(this_01[0x12c7])), (char)iVar3 == '\0')) &&
        (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x924))))((int4)(this_01),(int4)((int4 *)this_01[0x12c7]))&0xff)!=0), !bVar1)) &&
       ((1 < this_01[0x12da] && (iVar2 != 0x4e)))) {
      *(xunknown1 *)((int4)this_01 + 0x4b89) = 1;
      PetSprite__NewState(this_01,0x4e);
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x8b8))))((int4)(this_01),(int4)(this_01[0x12cc]));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_01 + 0x4a0))))((int4)(this_01),(int4)((int4 *)&a1))&0xff)!=0);
    if (!bVar1) {
      this_01[0x12e3] = 0;
      this_01[0x12da] = this_01[0x12da] + 1;
    }
  }
  return;
}
#undef pcRam005a73a8
#undef aiStack_10
#undef iStack_8
