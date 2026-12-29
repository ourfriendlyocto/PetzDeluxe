#include "petz.h"

/* 4caa90 */
void __thiscall GlobalMouseStateMachine__InitMouseGlobalState(int4 *this, int4 *a1);
void __thiscall GlobalMouseStateMachine__InitMouseGlobalState(int4 *this, int4 *a1)

{
  this[0x11] = (int4)a1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x18))))((int4)(this),(int4)(4000),(int4)(4));
  return;
}

/* 4caab0 */
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
void __thiscall GlobalMouseStateMachine__Dispatch(int4 *this, uint4 a1_w, uint4 a2_w)

{
  int4 iVar1;
  unkbyte3 in_stack_00000005=0;
  unkbyte3 in_stack_00000009=0;
  
  iVar1 = this[1];
  if (iVar1 == 1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x11] + 0x448))))((int4)((int4 *)this[0x11]),(int4)(_a1),(int4)(_a2));
  }
  else {
    if (iVar1 == 2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x11] + 0x44c))))((int4)((int4 *)this[0x11]),(int4)(_a1),(int4)(_a2));
      return;
    }
    if (iVar1 == 3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x11] + 0x450))))((int4)((int4 *)this[0x11]),(int4)(_a1),(int4)(_a2));
      return;
    }
  }
  return;
}
#undef a1
#undef _a1
#undef a2
#undef _a2

/* 4cb600 */
void __thiscall GlobalMouseStateMachine__dtor(int4 *this);
void __thiscall GlobalMouseStateMachine__dtor(int4 *this)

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

/* 4cf740 */
void __thiscall GlobalMouseStateMachine__NewState(int4 *this, int4 a1);
void __thiscall GlobalMouseStateMachine__NewState(int4 *this, int4 a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x14))))((int4)(this),(int4)(a1));
  return;
}
