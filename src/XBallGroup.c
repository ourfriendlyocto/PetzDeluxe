#include "petz.h"

/* 451790 */
void __thiscall XBallGroup__Detach(int4 *this);
void __thiscall XBallGroup__Detach(int4 *this)

{
  if ((int4 *)this[1] != this) {
    ((int4 *)this[1])[2] = this[2];
    *(int4 *)(this[2] + 4) = this[1];
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  return;
}

/* 4517b0 */
void __thiscall XBallGroup__AttachTo(int4 *this, int4 *a1);
void __thiscall XBallGroup__AttachTo(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if (((int4 *)this[1] != this) ||
     (*(int4 *)(this[3] + 0x34) = *(int4 *)(this[3] + 0x34) + this[-6], (int4 *)this[1] != this)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*this)))((int4)(this));
  }
  iVar1 = a1[1];
  this[1] = iVar1;
  *(int4 **)(iVar1 + 8) = this;
  this[2] = (int4)a1;
  a1[1] = (int4)this;
  return;
}

/* 4517f0 */
extern void __thiscall XMemory__FreeMyMemory(int4 *this);
extern void __thiscall XMemory__dtor(int4 *this);
void __thiscall XBallGroup__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall XBallGroup__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 8;
  *this = A(0x5a94b4);
  *piVar1 = A(0x5a94c4);
  piVar2 = (int4 *)this[9];
  xStack_4 = 1;
  if (piVar2 != piVar1) {
    *(int4 *)(this[0xb] + 0x34) = *(int4 *)(this[0xb] + 0x34) - this[2];
  }
  XMemory__FreeMyMemory(this);
  if ((int4 *)this[9] != piVar1) {
    ((int4 *)this[9])[2] = this[10];
    *(int4 *)(this[10] + 4) = this[9];
    this[10] = (int4)piVar1;
    this[9] = (int4)piVar1;
  }
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)piVar1);
  *pxVar3 = A(0x5a76ac);
  if ((xunknown4 *)pxVar3[1] != pxVar3) {
    ((xunknown4 *)pxVar3[1])[2] = pxVar3[2];
    *(xunknown4 *)(pxVar3[2] + 4) = pxVar3[1];
    pxVar3[2] = pxVar3;
    pxVar3[1] = pxVar3;
  }
  xStack_4 = 0xffffffff;
  XMemory__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4518b0 */
extern void __thiscall XMemory__XAllocate(int4 *this, int4 a1, uint4 a2);
void __thiscall XBallGroup__XAllocate(int4 *this, int4 a1, uint4 a2);
void __thiscall XBallGroup__XAllocate(int4 *this, int4 a1, uint4 a2)

{
  XMemory__XAllocate(this,a1,a2);
  if ((int4 *)this[9] != this + 8) {
    *(int4 *)(this[0xb] + 0x34) = *(int4 *)(this[0xb] + 0x34) + this[2];
  }
  return;
}

/* 4518e0 */
#define pcRam005a71ac (*(code **)A(0x5a71ac))
void __thiscall XBallGroup__FreeMyMemory(int4 *this);
void __thiscall XBallGroup__FreeMyMemory(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  
  if ((int4 *)this[9] != this + 8) {
    *(int4 *)(this[0xb] + 0x34) = *(int4 *)(this[0xb] + 0x34) - this[2];
  }
  pcVar1 = pcRam005a71ac;
  iVar2 = this[3];
  if (0 < iVar2) {
    if (iVar2 < 1) goto code_r0x00441af7;
    do {
      this[3] = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        this[1] = 0;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[6]));
      }
code_r0x00441af7:
      iVar2 = this[3];
    } while (0 < iVar2);
  }
  if (this[6] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(this[6]));
  }
  this[6] = 0;
  this[2] = 0;
  this[3] = 0;
  return;
}
#undef pcRam005a71ac

/* 451900 */
void __thiscall XBallGroup__Add(int4 *this);
void __thiscall XBallGroup__Add(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  if (this[0xb] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = this[0xb] + 0x20;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[8] + 4))))((int4)(this + 8),(int4)(iVar1));
  piVar2 = (int4 *)this[0xb];
  if ((uint4)piVar2[0xe] < (uint4)piVar2[0xd]) {
    if (piVar2[10] == 0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)(piVar2[10] + -0x20);
    }
    do {
      if (piVar3 == this) {
        return;
      }
      if (piVar3 == piVar2) {
        return;
      }
      if (piVar3[3] < 1) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3));
      }
      if (piVar3[10] == 0) {
        piVar3 = (int4 *)0x0;
      }
      else {
        piVar3 = (int4 *)(piVar3[10] + -0x20);
      }
      piVar2 = (int4 *)this[0xb];
    } while ((uint4)piVar2[0xe] < (uint4)piVar2[0xd]);
  }
  return;
}
