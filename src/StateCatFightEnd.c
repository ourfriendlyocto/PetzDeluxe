#include "petz.h"

/* 4fa2e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatFightEnd__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateCatFightEnd__Clone(int4 *this)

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
    *this_00 = A(0x5bde6c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fa340 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatFightEnd__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatFightEnd__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bde6c);
  return (int4)this;
}

/* 4fa360 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateCatFightEnd__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateCatFightEnd__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0xbc))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(0x111));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xb4))))((int4)(piVar3),(int4)(0));
    iVar1 = *piVar3;
    iVar4 = PickFrom2(0x20,0x18);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x820))))((int4)(piVar3),(int4)(iVar4));
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4c0))))((int4)(piVar3),(int4)(((int4)(true)&0xff)!=0));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4a0))))((int4)(piVar3),(int4)((int4 *)&a1))&0xff)!=0);
  if ((!bVar2) && (((uint4)a1 & 1) != 0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4c0))))((int4)(piVar3),(int4)(((int4)(true)&0xff)!=0));
  }
  return;
}

/* 4fa2c0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateCatFightEnd__ctor_4fa2c0(int4 *this);
int4 __thiscall StateCatFightEnd__ctor_4fa2c0(int4 *this)

{
  State__ctor_524a40(this,0x54,0x44454620);
  *this = A(0x5bde6c);
  return (int4)this;
}
