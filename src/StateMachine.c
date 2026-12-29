#include "petz.h"

/* 48fb80 */
int4 __thiscall StateMachine__ctor(int4 *this);
int4 __thiscall StateMachine__ctor(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  *this = A(0x5ab4b4);
  this[0xe] = 0;
  this[0xf] = 0;
  *(xunknown1 *)(this + 0x10) = 0;
  *(xunknown1 *)((int4)this + 0x41) = 0;
  this[1] = 0;
  piVar2 = this + 3;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  return (int4)this;
}

/* 48fbf0 */
void __thiscall StateMachine__dtor(int4 *this);
void __thiscall StateMachine__dtor(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)this[0xe];
  *this = A(0x5ab4b4);
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
  }
  piVar1 = (int4 *)this[0xf];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
  }
  return;
}

/* 48fc20 */
extern void __thiscall XMemory__XUnlock(int4 *this);
void __thiscall StateMachine__BaseNewState(int4 *this, int4 a1);
void __thiscall StateMachine__BaseNewState(int4 *this, int4 a1)

{
  int4 *piVar1;
  uint4 uVar2;
  int4 iVar3;
  
  if ((int4 *)this[0xe] != (int4 *)0x0) {
    XMemory__XUnlock((int4 *)this[0xe]);
    XMemory__XUnlock((int4 *)this[0xf]);
  }
  if ((char)this[0x10] == '\0') {
    *(xunknown1 *)((int4)this + 0x41) = 1;
    this[2] = a1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(false),(int4)(true));
    *(xunknown1 *)((int4)this + 0x41) = 0;
    piVar1 = this + 0xc;
    iVar3 = 9;
    do {
      *piVar1 = piVar1[-1];
      piVar1 = piVar1 + -1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    this[3] = a1;
    uVar2 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
    this[0xd] = uVar2 / 0x11;
    this[1] = a1;
    *(xunknown1 *)(this + 0x10) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(true),(int4)(*(bool *)((int4)this + 0x41)));
    *(xunknown1 *)(this + 0x10) = 0;
    return;
  }
  *(xunknown1 *)(this + 0x10) = 0;
  *(xunknown1 *)((int4)this + 0x41) = 1;
  this[2] = a1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(false),(int4)(true));
  *(xunknown1 *)((int4)this + 0x41) = 0;
  *(xunknown1 *)(this + 0x10) = 1;
  piVar1 = this + 0xc;
  iVar3 = 9;
  do {
    *piVar1 = piVar1[-1];
    piVar1 = piVar1 + -1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  this[3] = a1;
  this[1] = a1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(SUB41(this[0x10],0)),(int4)(*(bool *)((int4)this + 0x41)));
  *(xunknown1 *)(this + 0x10) = 0;
  return;
}

/* 48fd00 */
void __thiscall StateMachine__UpdateState(int4 *this);
void __thiscall StateMachine__UpdateState(int4 *this)

{
  int4 _rEDX;__asm__ volatile("":"=d"(_rEDX));
  xunknown4 in_EDX=_rEDX;
  unkbyte3 Var1;
  
  Var1 = (unkbyte3)((uint4)in_EDX >> 8);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(CONCAT31(Var1,(char)this[0x10])),(int4)(CONCAT31(Var1,*(xunknown1 *)((int4)this + 0x41))));
  return;
}

/* 48ff70 */
void __thiscall StateMachine__ClearTransitioningFlags(int4 *this);
void __thiscall StateMachine__ClearTransitioningFlags(int4 *this)

{
  *(xunknown1 *)(this + 0x10) = 0;
  *(xunknown1 *)((int4)this + 0x41) = 0;
  return;
}
