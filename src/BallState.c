#include "petz.h"

/* 451110 */
int4 __thiscall BallState__Clear(int4 *this);
int4 __thiscall BallState__Clear(int4 *this)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  int4 *piVar4;
  
  pxVar2 = (xunknown4 *)this[0x39];
  piVar4 = this;
  for (iVar3 = 0x4d; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  this[0x39] = (int4)pxVar2;
  iVar3 = pxVar2[1];
  piVar4 = (int4 *)*pxVar2;
  if (iVar3 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
      piVar4 = piVar4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  pxVar1 = pxVar2 + 3;
  pxVar2[1] = 0;
  if (pxVar2[6] != 0) {
    if ((xunknown4 *)pxVar2[4] != pxVar1) {
      ((xunknown4 *)pxVar2[4])[2] = pxVar2[5];
      *(xunknown4 *)(pxVar2[5] + 4) = pxVar2[4];
      pxVar2[5] = pxVar1;
      pxVar2[4] = pxVar1;
    }
    pxVar2[6] = 0;
  }
  this[0x28] = -2;
  return (int4)this;
}

/* 451190 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall BallState__ctor_451190(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall BallState__ctor_451190(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[0x39] = 0;
  piVar1 = (int4 *)sub_463ff0(0x1c);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    iVar2 = sub_463ff0(0);
    *piVar1 = iVar2;
    piVar3 = piVar1 + 3;
    piVar1[5] = (int4)piVar3;
    piVar1[4] = (int4)piVar3;
    piVar1[6] = 0;
    *piVar3 = A(0x5a94a0);
  }
  piVar3 = this;
  for (iVar2 = 0x4d; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  this[0x39] = (int4)piVar1;
  iVar2 = piVar1[1];
  piVar3 = (int4 *)*piVar1;
  xStack_4 = 0xffffffff;
  if (iVar2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  piVar3 = piVar1 + 3;
  piVar1[1] = 0;
  if (piVar1[6] != 0) {
    if ((int4 *)piVar1[4] != piVar3) {
      ((int4 *)piVar1[4])[2] = piVar1[5];
      *(int4 *)(piVar1[5] + 4) = piVar1[4];
      piVar1[5] = (int4)piVar3;
      piVar1[4] = (int4)piVar3;
    }
    piVar1[6] = 0;
  }
  this[0x28] = -2;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 451280 */
extern int4 __thiscall sub_45b450(int4 *this);
extern void __cdecl PetzDelete(void *a1);
void __thiscall BallState__dtor(int4 *this);
void __thiscall BallState__dtor(int4 *this)

{
  int4 *this_00;
  
  this_00 = (int4 *)this[0x39];
  if (this_00 != (int4 *)0x0) {
    sub_45b450(this_00);
    PetzDelete(this_00);
    this[0x39] = 0;
  }
  return;
}

/* 4512b0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __thiscall sub_45b240(int4 *this, int4 a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_45b1f0(int4 a1, int4 a2);
int4 __thiscall BallState__op(int4 *this, int4 *a1);
int4 __thiscall BallState__op(int4 *this, int4 *a1)

{
  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  
  this_00 = (int4 *)this[0x39];
  piVar4 = a1;
  piVar3 = this;
  for (iVar2 = 0x4d; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar3 = piVar3 + 1;
  }
  this[0x39] = (int4)this_00;
  piVar4 = (int4 *)a1[0x39];
  iVar2 = piVar4[1];
  if (this_00[2] < iVar2) {
    iVar1 = sub_42e0b0(this_00,iVar2);
    sub_45b240(this_00,iVar1);
  }
  iVar1 = this_00[1];
  if (iVar1 < iVar2) {
    sub_45b1f0(iVar1 * 0x10 + *this_00,iVar2 - iVar1);
  }
  else if (iVar2 < iVar1) {
    sub_4eaa20(iVar2 * 0x10 + *this_00,iVar1 - iVar2);
  }
  this_00[1] = iVar2;
  piVar3 = (int4 *)*this_00;
  iVar1 = *piVar4;
  if (0 < iVar2) {
    do {
      sub_481e80(piVar3,*(int4 *)(iVar1 + 0xc));
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + 4;
      iVar1 = iVar1 + 0x10;
    } while (iVar2 != 0);
  }
  piVar3 = this_00 + 3;
  iVar2 = piVar4[6];
  if (iVar2 != this_00[6]) {
    if ((int4 *)this_00[4] != piVar3) {
      ((int4 *)this_00[4])[2] = this_00[5];
      *(int4 *)(this_00[5] + 4) = this_00[4];
      this_00[5] = (int4)piVar3;
      this_00[4] = (int4)piVar3;
    }
    this_00[6] = iVar2;
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
    }
  }
  return (int4)this;
}

/* 4513b0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __thiscall sub_45b0e0(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_45b1f0(int4 a1, int4 a2);
int4 __thiscall BallState__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall BallState__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[0x39] = 0;
  this_00 = (int4 *)sub_463ff0(0x1c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    this_00 = (int4 *)0x0;
  }
  else {
    *this_00 = 0;
    this_00[1] = 0;
    this_00[2] = 0;
    iVar1 = sub_463ff0(0);
    *this_00 = iVar1;
    piVar3 = this_00 + 3;
    this_00[5] = (int4)piVar3;
    this_00[4] = (int4)piVar3;
    this_00[6] = 0;
    *piVar3 = A(0x5a94a0);
  }
  this[0x39] = (int4)this_00;
  xStack_4 = 0xffffffff;
  piVar3 = a1;
  piVar2 = this;
  for (iVar1 = 0x4d; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  }
  this[0x39] = (int4)this_00;
  piVar3 = (int4 *)a1[0x39];
  iVar1 = piVar3[1];
  sub_45b0e0(this_00,iVar1);
  iVar4 = this_00[1];
  if (iVar4 < iVar1) {
    sub_45b1f0(iVar4 * 0x10 + *this_00,iVar1 - iVar4);
  }
  else if (iVar1 < iVar4) {
    sub_4eaa20(iVar1 * 0x10 + *this_00,iVar4 - iVar1);
  }
  this_00[1] = iVar1;
  piVar2 = (int4 *)*this_00;
  iVar4 = *piVar3;
  if (0 < iVar1) {
    do {
      sub_481e80(piVar2,*(int4 *)(iVar4 + 0xc));
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + 4;
      iVar4 = iVar4 + 0x10;
    } while (iVar1 != 0);
  }
  piVar2 = this_00 + 3;
  iVar1 = piVar3[6];
  if (iVar1 != this_00[6]) {
    if ((int4 *)this_00[4] != piVar2) {
      ((int4 *)this_00[4])[2] = this_00[5];
      *(int4 *)(this_00[5] + 4) = this_00[4];
      this_00[5] = (int4)piVar2;
      this_00[4] = (int4)piVar2;
    }
    this_00[6] = iVar1;
    if (iVar1 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar1 + 0x130) + 4) + 0x130 + iVar1));
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
