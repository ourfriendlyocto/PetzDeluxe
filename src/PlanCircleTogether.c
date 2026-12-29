#include "petz.h"

/* 514360 */
void __thiscall PlanCircleTogether__dtor(int4 *this);
void __thiscall PlanCircleTogether__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beb18);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514370 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanCircleTogether__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCircleTogether__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanCircleTogether__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = PlanCircleTogether__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 556ec0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510d0 (*(char **)A(0x6510d0))
int4 __thiscall PlanCircleTogether__ctor_556ec0(int4 *this);
int4 __thiscall PlanCircleTogether__ctor_556ec0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510d0,0x44454620);
  *this = A(0x5beb18);
  return (int4)this;
}
#undef pcRam006510d0

/* 556ee0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCircleTogether__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCircleTogether__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beb18);
  return (int4)this;
}
