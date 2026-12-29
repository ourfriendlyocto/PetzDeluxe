#include "petz.h"

/* 451640 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
int4 __thiscall XBallGroupMaster__ctor(int4 *this, uint4 a1);
int4 __thiscall XBallGroupMaster__ctor(int4 *this, uint4 a1)

{
  int4 *piVar1;
  
  XMemory__ctor(this,(int4 *)0x0);
  piVar1 = this + 8;
  *piVar1 = A(0x5a76ac);
  this[10] = (int4)piVar1;
  this[9] = (int4)piVar1;
  *piVar1 = A(0x5a94c4);
  this[0xb] = (int4)this;
  this[0xe] = a1;
  *this = A(0x5a94b4);
  this[0xc] = 0;
  this[0xd] = 0;
  return (int4)this;
}

/* 4516d0 */
extern void __thiscall XMemory__FreeMyMemory(int4 *this);
extern void __thiscall XMemory__dtor(int4 *this);
void __thiscall XBallGroupMaster__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall XBallGroupMaster__dtor(int4 *this)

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
