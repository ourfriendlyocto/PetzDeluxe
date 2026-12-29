#include "petz.h"

/* 52ed20 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateNippee__ctor_52ed20(int4 *this);
int4 __thiscall StateNippee__ctor_52ed20(int4 *this)

{
  State__ctor_524a40(this,0x4d,0x44454620);
  *this = A(0x5bf3fc);
  return (int4)this;
}

/* 52ed40 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNippee__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateNippee__Clone(int4 *this)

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
    *this_00 = A(0x5bf3fc);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 52eda0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNippee__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNippee__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf3fc);
  return (int4)this;
}

/* 52edc0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateNippee__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define aiStack_10 (*(int4 (*) [2])(_stk+0))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall StateNippee__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[16] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;


  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pcVar1 = pcRam005a73a8;
  if (a2 != false) {
    *(xunknown1 *)(this_00 + 0xfa8) = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x68c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (0x40 < iVar3) {
      iVar3 = this_00[0x12c7];
      sub_481e80((int4 *)(iVar3 + 0x3b7c),0);
      *(xunknown4 *)(iVar3 + 0x3b8c) = 0xffffffff;
      iVar3 = this_00[0x12c7];
      sub_481e80(this_00 + 0xedf,iVar3);
      *(xunknown1 *)(this_00 + 0xede) = 1;
      this_00[0xee3] = (-(uint4)(iVar3 != 0) & 3) - 1;
    }
    *(xunknown1 *)(this_00 + 0x12db) = 1;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5b8))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
    this_00[0x12cc] = iVar3;
    if (iVar3 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(iVar3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x760))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_10),(int4)(((int4)(false)&0xff)!=0));
      if ((iStack_8 == 0) ||
         (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x32)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x61));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x5d));
      }
    }
    this_00[0x12da] = 0;
  }
  if (a3 != false) {
    sub_481e80(this_00 + 0xedf,0);
    this_00[0xee3] = -1;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_00[0xf40] + 0xc))))((int4)(this_00 + 0xf40));
    if (iVar3 == 0x4c) {
      return;
    }
    if (iVar3 == 0x4e) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5b4))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_00[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_00[0x12c7] + 0x3d00)))
  ;
  if ((this_00[0x12cc] == 1) && (*(char *)(this_00[0x12c7] + 0x4b8a) != '\0')) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
    if (iVar3 == 0x4e) {
      *(xunknown1 *)((int4)this_00 + 0x4b89) = 0;
      PetSprite__NewState(this_00,0x4e);
      return;
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5b8))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
    this_00[0x12cc] = iVar4;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(iVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x760))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_10),(int4)(((int4)(false)&0xff)!=0));
    if ((iStack_8 == 0) ||
       (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x61));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x5d));
    }
    *(xunknown1 *)(this_00[0x12c7] + 0x4b8a) = 0;
  }
  if ((iVar3 != 0x4c) && (iVar3 != 0x4e)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5b4))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if ((bVar2) || (((uint4)a1 & 1) == 0)) {
    return;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 5) &&
      ((1 < this_00[0x12da] && (this_00[0x12da] < 5)))) ||
     ((iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 10 &&
      (4 < this_00[0x12da])))) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5b4))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    return;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x5b8))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
  this_00[0x12cc] = iVar4;
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if (((((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x19) &&
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x920))))((int4)(this_00),(int4)(this_00[0x12c7])), (char)iVar4 == '\0')) &&
      (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x924))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0), !bVar2)) &&
     ((this_00[0x12cc] != 0 && (iVar3 != 0x4e)))) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x3a0))))((int4)((int4 *)this_00[0x12c7]),(int4)(-1),(int4)(0x29a));
    PetSprite__NewState(this_00,0x4c);
    return;
  }
  if (this_00[0x12cc] != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if (bVar2) {
      return;
    }
  }
  this_00[0x12da] = this_00[0x12da] + 1;
  return;
}
#undef pcRam005a73a8
#undef aiStack_10
#undef iStack_8
