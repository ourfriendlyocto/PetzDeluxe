#include "petz.h"

/* 5407e0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __stdcall sub_5407e0(int4 a1, int4 a2);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __stdcall sub_5407e0(int4 a1, int4 a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 extraout_EAX=0;
  int4 extraout_EAX_00=0;

  
  piVar2 = (int4 *)RTDynamicCast((int4 *)a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = *(int4 *)(a2 + 0x34);
  *(xunknown1 *)(a2 + 0x139) = 1;
  if (iVar4 == 0) {
    iVar4 = *(int4 *)(a2 + 0x3c);
    switch((int4)(iVar4)) {
    case 0:
      *(xunknown4 *)(a2 + 0x44) = 0x20;
      return iVar4;
    case 1:
      piVar2 = (int4 *)(a2 + 0x48);
      *(xunknown4 *)(a2 + 0x44) = 0x16;
      iVar3 = *(int4 *)(a2 + 0x14);
      if (iVar3 != *(int4 *)(a2 + 0x54)) {
        if (*(int4 **)(a2 + 0x4c) != piVar2) {
          XDLink__Detach(piVar2);
          iVar4 = extraout_EAX;
        }
        *(int4 *)(a2 + 0x54) = iVar3;
        if (iVar3 != 0) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
        }
      }
      *(xunknown4 *)(a2 + 0x68) = 1;
      return iVar4;
    case 2:
      piVar2 = (int4 *)(a2 + 0x48);
      *(xunknown4 *)(a2 + 0x44) = 0x35;
      iVar3 = *(int4 *)(a2 + 0x24);
      if (iVar3 != *(int4 *)(a2 + 0x54)) {
        if (*(int4 **)(a2 + 0x4c) != piVar2) {
          XDLink__Detach(piVar2);
          iVar4 = extraout_EAX_00;
        }
        *(int4 *)(a2 + 0x54) = iVar3;
        if (iVar3 != 0) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
        }
      }
      *(xunknown4 *)(a2 + 0x68) = 0x18e;
      *(xunknown4 *)(a2 + 0x6c) = 1;
      *(xunknown4 *)(a2 + 0x70) = 0;
      return iVar4;
    case 3:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x984))))((int4)(piVar2),(int4)((int4 *)a1),(int4)(piVar2 + 0x12dc));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_8),(int4)(piVar2[0x12dc]),(int4)(piVar2[0x12dd]));
      iVar4 = piVar2[0x12bb];
      piVar1 = (int4 *)(a2 + 0x48);
      if (iVar4 != *(int4 *)(a2 + 0x54)) {
        if (*(int4 **)(a2 + 0x4c) != piVar1) {
          (*(int4 **)(a2 + 0x4c))[2] = *(int4 *)(a2 + 0x50);
          *(xunknown4 *)(*(int4 *)(a2 + 0x50) + 4) = *(xunknown4 *)(a2 + 0x4c);
          *(int4 **)(a2 + 0x50) = piVar1;
          *(int4 **)(a2 + 0x4c) = piVar1;
        }
        *(int4 *)(a2 + 0x54) = iVar4;
        if (iVar4 != 0) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
        }
      }
      *(xunknown1 *)((int4)piVar2 + 0x4b8a) = 1;
      *(xunknown4 *)(a2 + 0x44) = 0x22;
      *(int4 *)(a2 + 0x68) = piVar2[0xf81];
    }
    return iVar4;
  }
  if (iVar4 == 3) {
    iVar3 = *(int4 *)(a2 + 0x3c);
    if (iVar3 < 3) {
      if ((iVar3 == 0) &&
         (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32)
         ) {
        *(xunknown4 *)(a2 + 0x3c) = 3;
      }
      else {
        *(int4 *)(a2 + 0x3c) = *(int4 *)(a2 + 0x3c) + 1;
      }
      *(xunknown4 *)(a2 + 0x34) = 0;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
      return iVar4;
    }
  }
  else {
    iVar3 = 0;
    if (iVar4 + -4 != 0) {
      return iVar4 + -4;
    }
  }
  *(xunknown4 *)(a2 + 0x34) = 5;
  return iVar3;
}
#undef axStack_8

/* 540790 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b5c (*(char **)A(0x650b5c))
int4 __thiscall sub_540790(int4 *this);
int4 __thiscall sub_540790(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e4c,pcRam00650b5c,true,0x44454620);
  *this = A(0x5be524);
  return (int4)this;
}
#undef pcRam00650b5c

/* 5407c0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall sub_5407c0(int4 *this, int4 a1);
int4 __thiscall sub_5407c0(int4 *this, int4 a1)

{
  Goal__ctor(this,(int4 *)a1);
  *this = A(0x5be524);
  return (int4)this;
}
