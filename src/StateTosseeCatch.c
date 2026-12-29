#include "petz.h"

/* 4fb530 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateTosseeCatch__ctor_4fb530(int4 *this);
int4 __thiscall StateTosseeCatch__ctor_4fb530(int4 *this)

{
  State__ctor_524a40(this,0x51,0x44454620);
  *this = A(0x5bdf0c);
  return (int4)this;
}

/* 4fb550 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTosseeCatch__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateTosseeCatch__Clone(int4 *this)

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
    *this_00 = A(0x5bdf0c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fb5b0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTosseeCatch__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTosseeCatch__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdf0c);
  return (int4)this;
}

/* 4fb5d0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateTosseeCatch__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateTosseeCatch__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  int4 *piVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    this_00[0x12da] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x207));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x205));
  }
  if (a3 == false) {
    iVar4 = this_00[0x12da];
    this_00[0x12da] = iVar4 + 1;
    if (iVar4 + 1 == 2) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x3a0))))((int4)((int4 *)this_00[0x12cb]),(int4)(-1),(int4)(0x29a));
      iVar4 = *this_00;
      piVar1 = (int4 *)this_00[0x12c7];
      iVar8 = 0;
      bVar2 = true;
      piVar7 = (int4 *)0x0;
      iVar6 = -1;
      iVar5 = 0;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this_00),(int4)(0x14));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x394))))((int4)(this_00),(int4)(piVar1),(int4)(iVar3),(int4)(iVar5),(int4)(iVar6),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(iVar8));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if ((!bVar2) && (((uint4)a1 & 1) != 0)) {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0xf) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
        return;
      }
      PetSprite__NewState(this_00,0x4f);
    }
  }
  return;
}
