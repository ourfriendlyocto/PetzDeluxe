#include "petz.h"

/* 4b7c00 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall DoorMatch__Clone(int4 *this);
int4 __thiscall DoorMatch__Clone(int4 *this)

{
  xunknown4 *pxVar1;
  
  pxVar1 = (xunknown4 *)sub_463ff0(0x10);
  if (pxVar1 == (xunknown4 *)0x0) {
    return 0;
  }
  pxVar1[2] = pxVar1;
  pxVar1[1] = pxVar1;
  *pxVar1 = A(0x5a76d0);
  pxVar1[3] = this[3];
  *pxVar1 = A(0x5b63c8);
  return (int4)pxVar1;
}

/* 4b7c50 */
void __thiscall DoorMatch__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall DoorMatch__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5a76d0);
  piVar1 = (int4 *)this[1];
  xStack_4 = 0;
  while (piVar1 != this) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar1)))((int4)(piVar1));
    piVar1 = (int4 *)this[1];
  }
  *this = A(0x5a76ac);
  if ((int4 *)this[1] != this) {
    ((int4 *)this[1])[2] = this[2];
    *(int4 *)(this[2] + 4) = this[1];
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b7cc0 */
bool __thiscall DoorMatch__Test(int4 *this, int4 *a1, int4 a2);
bool __thiscall DoorMatch__Test(int4 *this, int4 *a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0));
  return iVar1 == 2;
}

/* 4f3520 */
int4 __thiscall DoorMatch__ctor(int4 *this, int4 a1);
int4 __thiscall DoorMatch__ctor(int4 *this, int4 a1)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  *this = A(0x5b63c8);
  this[3] = a1;
  return (int4)this;
}
