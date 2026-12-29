#include "petz.h"

/* 481dd0 */
int4 __thiscall sub_481dd0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_481dd0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5aa8e4);
  piVar1 = (int4 *)this[3];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    if ((int4 *)this[1] != this) {
      piVar1[0x5d] = piVar1[0x5d] + -1;
      if ((int4 *)this[1] != this) {
        ((int4 *)this[1])[2] = this[2];
        *(int4 *)(this[2] + 4) = this[1];
        this[2] = (int4)this;
        this[1] = (int4)this;
      }
    }
    this[3] = 0;
    if ((piVar1 != (int4 *)0x0) && (piVar1[0x5d] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    }
  }
  piVar1 = (int4 *)this[1];
  *this = A(0x5a76ac);
  if (piVar1 != this) {
    piVar1[2] = this[2];
    piVar1 = (int4 *)this[1];
    *(int4 **)(this[2] + 4) = piVar1;
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 481e80 */
int4 __thiscall sub_481e80(int4 *this, int4 a1);
int4 __thiscall sub_481e80(int4 *this, int4 a1)

{
  if (a1 != this[3]) {
    if ((int4 *)this[1] != this) {
      ((int4 *)this[1])[2] = this[2];
      *(int4 *)(this[2] + 4) = this[1];
      this[2] = (int4)this;
      this[1] = (int4)this;
    }
    this[3] = a1;
    if (a1 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(*(int4 *)(*(int4 *)(a1 + 0x130) + 4) + 0x130 + a1));
    }
  }
  return a1;
}

/* 481ed0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_481ed0(int4 *this, int4 a1);
int4 __thiscall sub_481ed0(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[2] = a1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(a1 << 5);
  *this = iVar1;
  return (int4)this;
}

/* 481f00 */
int4 __thiscall sub_481f00(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_481f00(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = this[9];
  if (iVar1 <= a1) {
    if (iVar1 <= a2) {
      a2 = iVar1 + -20000 + a2;
    }
    return this[6] + ((this[10] + iVar1) * (a1 + -20000) + a2) * 4;
  }
  if (a2 < iVar1) {
    return *this + (iVar1 * a1 + a2) * 4;
  }
  return this[3] + -80000 + (this[10] * a1 + a2) * 4;
}

/* 481f60 */
extern int4 __thiscall sub_481dd0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_481f60(int4 *this, int4 a1);
int4 __thiscall sub_481f60(int4 *this, int4 a1)

{
  sub_481dd0(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 481f80 */
int4 __thiscall sub_481f80(int4 *this);
int4 __thiscall sub_481f80(int4 *this)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)*this;
  for (iVar1 = this[1]; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  return (int4)this;
}

/* 481f90 */
int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __stdcall sub_481f90(int4 a1, int4 a2)

{
  xunknown4 *pxVar1;
  
  pxVar1 = (xunknown4 *)a1;
  for (; a2 != 0; a2 = a2 + -1) {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
  }
  return 0;
}

/* 481fb0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_482080(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_4820c0(int4 a1, int4 a2);
int4 __thiscall sub_481fb0(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_481fb0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *pxVar5;

  
  iVar1 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < a1) {
      piVar3 = aiStack_c + 2;
    }
    iVar2 = *piVar3;
    a1 = *this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2 << 5);
    *this = iVar2;
    sub_4820c0(iVar2,this[1]);
    sub_482080(*this,a1,this[1]);
    sub_48ad00((int4)&a1,this[1]);
  }
  iVar2 = this[1];
  if (iVar1 <= iVar2) {
    this[1] = iVar1;
    return (int4)this;
  }
  pxVar5 = (xunknown4 *)(iVar2 * 0x20 + *this);
  for (iVar4 = (iVar1 - iVar2 & 0x7ffffffU) << 3; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c
