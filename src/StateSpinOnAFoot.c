#include "petz.h"

/* 519000 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall StateSpinOnAFoot__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSpinOnAFoot__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateSpinOnAFoot__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = StateSpinOnAFoot__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5277a0 */
int4 __thiscall StateSpinOnAFoot__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSpinOnAFoot__ctor(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)a1[1];
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
  }
  this[1] = iVar2;
  *this = A(0x5b9cc0);
  this[2] = a1[2];
  this[3] = a1[3];
  *(int2 *)(this + 4) = (int2)a1[4];
  *this = A(0x5bf150);
  return (int4)this;
}

/* 5277f0 */
extern void __thiscall Fudger__Reset(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall StateSpinOnAFoot__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateSpinOnAFoot__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  bool bVar1;
  int4 *this_00;
  int4 iVar2;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    iVar2 = this_00[0x12e5];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < 0x41) {
      iVar2 = ((this_00[0x12e5] < 1) - 1 & 0xfffffffe) + 0x27;
    }
    else {
      iVar2 = ((this_00[0x12e5] < 1) - 1 & 0xfffffffe) + 0x28;
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000039),(int4)(0),(int4)(1000),(int4)(0x4000003a),(int4)(0),(int4)(this_00[0x12e4]),(int4)(0x40000063));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(iVar2));
  }
  if (a3 != false) {
    Fudger__Reset(this_00 + 0x78);
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if ((!bVar1) && (((uint4)a1 & 1) != 0)) {
    *(xunknown1 *)(this_00 + 0x12e2) = 0;
    PetSprite__NewState(this_00,4);
  }
  return;
}

/* 527770 */
int4 __thiscall StateSpinOnAFoot__ctor_527770(int4 *this);
int4 __thiscall StateSpinOnAFoot__ctor_527770(int4 *this)

{
  this[1] = 0;
  this[2] = -1;
  this[3] = 0x44454620;
  *(xunknown2 *)(this + 4) = 0x61ae;
  *this = A(0x5bf150);
  return (int4)this;
}
