#include "petz.h"

/* 4b8490 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall BaskMatch__Clone(int4 *this);
int4 __thiscall BaskMatch__Clone(int4 *this)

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
  *pxVar1 = A(0x5b63e4);
  return (int4)pxVar1;
}

/* 4b84e0 */
void __thiscall BaskMatch__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall BaskMatch__dtor(int4 *this)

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

/* 4b8550 */
bool __thiscall BaskMatch__Test(int4 *this, int4 *a1, int4 a2);
bool __thiscall BaskMatch__Test(int4 *this, int4 *a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x240))))((int4)(a1));
  return SUB41(iVar1,0);
}
