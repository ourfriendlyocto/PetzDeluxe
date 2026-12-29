#include "petz.h"

/* 510840 */
void __thiscall GoalPostMating__dtor(int4 *this);
void __thiscall GoalPostMating__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be768);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510850 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalPostMating__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPostMating__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalPostMating__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = GoalPostMating__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5466a0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bd0 (*(char **)A(0x650bd0))
int4 __thiscall GoalPostMating__ctor_5466a0(int4 *this);
int4 __thiscall GoalPostMating__ctor_5466a0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e69,pcRam00650bd0,true,0x44454620);
  *this = A(0x5be768);
  *(xunknown1 *)(this + 5) = 1;
  *(xunknown1 *)((int4)this + 0x15) = 1;
  *(xunknown1 *)((int4)this + 0x17) = 1;
  return (int4)this;
}
#undef pcRam00650bd0

/* 5466d0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPostMating__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalPostMating__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be768);
  return (int4)this;
}
