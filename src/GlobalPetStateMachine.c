#include "petz.h"

/* 4cf6e0 */
void __thiscall GlobalPetStateMachine__InitPetGlobalState(int4 *this, int4 *a1);
void __thiscall GlobalPetStateMachine__InitPetGlobalState(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x11;
  if (a1 != (int4 *)this[0x14]) {
    if ((int4 *)this[0x12] != piVar1) {
      ((int4 *)this[0x12])[2] = this[0x13];
      *(int4 *)(this[0x13] + 4) = this[0x12];
      this[0x13] = (int4)piVar1;
      this[0x12] = (int4)piVar1;
    }
    this[0x14] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x18))))((int4)(this),(int4)(3000),(int4)(2));
  return;
}

/* 4d0d30 */
void __thiscall GlobalPetStateMachine__dtor(int4 *this);
void __thiscall GlobalPetStateMachine__dtor(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 0x11;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x12] != piVar1) {
    ((int4 *)this[0x12])[2] = this[0x13];
    *(int4 *)(this[0x13] + 4) = this[0x12];
    this[0x13] = (int4)piVar1;
    this[0x12] = (int4)piVar1;
  }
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
