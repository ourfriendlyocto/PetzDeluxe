#include "petz.h"

/* 4ca630 */
bool __thiscall LiveMatch__Test(int4 *this, int4 *a1, int4 a2);
bool __thiscall LiveMatch__Test(int4 *this, int4 *a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x10))))((int4)(a1));
  if ((char)iVar1 != '\0') {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8fc))))((int4)(a1),(int4)(((int4)(true)&0xff)!=0));
    if (this[4] == iVar1) {
      return true;
    }
  }
  return false;
}

/* 4f3450 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall LiveMatch__Clone(int4 *this);
int4 __thiscall LiveMatch__Clone(int4 *this)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)sub_463ff0(0x14);
  if (pxVar2 == (xunknown4 *)0x0) {
    return 0;
  }
  pxVar2[2] = pxVar2;
  pxVar2[1] = pxVar2;
  *pxVar2 = A(0x5a76d0);
  pxVar2[3] = this[3];
  *pxVar2 = A(0x5a79b8);
  iVar1 = this[4];
  *pxVar2 = A(0x5bdcd8);
  pxVar2[4] = iVar1;
  return (int4)pxVar2;
}

/* 4f34b0 */
void __thiscall LiveMatch__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall LiveMatch__dtor(int4 *this)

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
