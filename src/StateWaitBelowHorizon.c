#include "petz.h"

/* 5190c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall StateWaitBelowHorizon__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWaitBelowHorizon__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateWaitBelowHorizon__Clone(int4 *this)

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
  iVar1 = StateWaitBelowHorizon__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 527a70 */
int4 __thiscall StateWaitBelowHorizon__ctor_527a70(int4 *this);
int4 __thiscall StateWaitBelowHorizon__ctor_527a70(int4 *this)

{
  this[1] = 0;
  this[2] = -1;
  this[3] = 0x44454620;
  *(xunknown2 *)(this + 4) = 0x61b0;
  *this = A(0x5bf130);
  return (int4)this;
}

/* 527aa0 */
int4 __thiscall StateWaitBelowHorizon__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWaitBelowHorizon__ctor(int4 *this, int4 *a1)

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
  *this = A(0x5bf130);
  return (int4)this;
}

/* 527af0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall StateWaitBelowHorizon__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall StateWaitBelowHorizon__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;


  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(1));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x56c))))((int4)(this_00),(int4)(0));
    this_00[0x12e3] = 0;
  }
  if (a3 == false) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_8),(int4)((int4 *)this_00[0xf75]));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_8));
    if (iVar3 < iStack_4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(0),(int4)(5));
      PetSprite__NewState(this_00,4);
      return;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    pcVar1 = pcRam005a73a8;
    if ((!bVar2) && (((uint4)a1 & 1) != 0)) {
      iVar3 = this_00[0x12e3];
      this_00[0x12e3] = iVar3 + 1;
      if (2 < iVar3) {
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x19) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
          return;
        }
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(1));
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x32) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x56c))))((int4)(this_00),(int4)(0));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
      }
      ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    }
  }
  return;
}
#undef pcRam005a73a8
#undef piRam0066a820
#undef iStack_8
#undef iStack_4
