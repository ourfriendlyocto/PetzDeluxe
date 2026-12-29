#include "petz.h"

/* 57c650 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateStealToyAttempt__ctor_57c650(int4 *this);
int4 __thiscall StateStealToyAttempt__ctor_57c650(int4 *this)

{
  State__ctor_524a40(this,0x39,0x44454620);
  *this = A(0x5bf7b4);
  return (int4)this;
}

/* 57c670 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateStealToyAttempt__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateStealToyAttempt__Clone(int4 *this)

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
    *this_00 = A(0x5bf7b4);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 57c6d0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateStealToyAttempt__ctor(int4 *this, int4 *a1);
int4 __thiscall StateStealToyAttempt__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf7b4);
  return (int4)this;
}

/* 57c6f0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall StateStealToyAttempt__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateStealToyAttempt__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  int4 iVar1;
  int4 *piVar2;
  bool bVar3;
  int4 *this_00;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    piVar6 = this_00 + 0x12ac;
    iVar1 = *(int4 *)(this_00[0x12c7] + 0x330c);
    if (iVar1 != this_00[0x12af]) {
      if ((int4 *)this_00[0x12ad] != piVar6) {
        XDLink__Detach(piVar6);
      }
      this_00[0x12af] = iVar1;
      if (iVar1 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar1 + 0x130) + 4) + 0x130 + iVar1));
      }
    }
    if ((int4 *)this_00[0x12af] == (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this_00[0x12af]),(int4)(1),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    this_00[0xc0f] = 4;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0xd6));
  }
  if (a3 == false) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if (!bVar3) {
      piVar6 = (int4 *)this_00[0x12af];
      if (*(int4 **)(this_00[0x12c7] + 0x330c) != piVar6) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
        return;
      }
      if (((uint4)a1 & 1) != 0) {
        iVar1 = *this_00;
        iVar7 = 0x1e;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0xe8))))((int4)(this_00),(int4)(3));
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x390))))((int4)(this_00),(int4)(piVar6),(int4)(iVar4),(int4)(iVar7))&0xff)!=0);
        if (bVar3) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x3a0))))((int4)((int4 *)this_00[0x12c7]),(int4)(-1),(int4)(0x29a));
          piVar6 = (int4 *)this_00[0x12c7];
          iVar1 = *this_00;
          piVar2 = (int4 *)this_00[0x12af];
          iVar8 = 0;
          bVar3 = true;
          iVar5 = -1;
          iVar7 = 1;
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0xe8))))((int4)(this_00),(int4)(3));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x394))))((int4)(this_00),(int4)(piVar2),(int4)(iVar4),(int4)(iVar7),(int4)(iVar5),(int4)(piVar6),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(iVar8));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12af] + 0x274))))((int4)((int4 *)this_00[0x12af]),(int4)(this_00));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x790))))((int4)((int4 *)this_00[0x12c7]),(int4)(0x2a),(int4)((int4 *)this_00[0x12af]),(int4)(this_00));
          PetSprite__NewState(this_00,0x3a);
          return;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
      }
    }
  }
  return;
}
