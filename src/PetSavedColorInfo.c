#include "petz.h"

/* 457ab0 */
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall PetSavedColorInfo__StreamIn(int4 *this, int4 *a1);
#define piStack_8 (*(int4 **)(_stk+0))
void __thiscall PetSavedColorInfo__StreamIn(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;

  
  piVar2 = a1;
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)this + 1),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)(this + 1)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
  iVar3 = 0;
  if (0 < (int4)a1) {
    piStack_8 = this + 2;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)piStack_8),(int4)(1));
      iVar3 = iVar3 + 1;
      piStack_8 = (int4 *)((int4)piStack_8 + 1);
    } while (iVar3 < (int4)a1);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
  iVar3 = 0;
  if (0 < (int4)a1) {
    piVar4 = this + 0x82;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)piVar4),(int4)(4));
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < (int4)a1);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
  iVar3 = 0;
  if (0 < (int4)a1) {
    this = this + 0x91;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)this),(int4)(4));
      iVar3 = iVar3 + 1;
      this = this + 1;
    } while (iVar3 < (int4)a1);
  }
  return;
}
#undef pcRam005a72dc
#undef piStack_8

/* 457b90 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall PetSavedColorInfo__StreamOut(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall PetSavedColorInfo__StreamOut(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;

  
  piVar2 = a1;
  pcVar1 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)this + 1),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)(this + 1)),(int4)(4));
  a1 = (int4 *)0x200;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
  iVar3 = 0;
  if (0 < (int4)a1) {
    piStack_4 = this + 2;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)piStack_4),(int4)(1));
      iVar3 = iVar3 + 1;
      piStack_4 = (int4 *)((int4)piStack_4 + 1);
    } while (iVar3 < (int4)a1);
  }
  a1 = (int4 *)0xf;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
  iVar3 = 0;
  if (0 < (int4)a1) {
    piStack_4 = this + 0x82;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)piStack_4),(int4)(4));
      iVar3 = iVar3 + 1;
      piStack_4 = piStack_4 + 1;
    } while (iVar3 < (int4)a1);
  }
  a1 = (int4 *)0x200;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
  iVar3 = 0;
  if (0 < (int4)a1) {
    this = this + 0x91;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)this),(int4)(4));
      iVar3 = iVar3 + 1;
      this = this + 1;
    } while (iVar3 < (int4)a1);
  }
  return;
}
#undef pcRam005a72e0
#undef piStack_4

/* 457c90 */
void __thiscall PetSavedColorInfo__ImportPetzIColor(int4 *this, int4 a1, int4 *a2);
void __thiscall PetSavedColorInfo__ImportPetzIColor(int4 *this, int4 a1, int4 *a2)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = this + 0x82;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = -1;
    piVar2 = piVar2 + 1;
  }
  piVar2 = this + 2;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  iVar1 = a2[1] + -1;
  if (-1 < iVar1) {
    piVar2 = this + a2[1] + 0x90;
    do {
      if (-1 < *(int4 *)(*a2 + iVar1 * 4)) {
        *(xunknown1 *)((int4)(this + 2) + iVar1) = 1;
        *piVar2 = *(int4 *)(*a2 + iVar1 * 4);
      }
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar1);
  }
  *(xunknown1 *)this = 1;
  this[1] = a1;
  *(xunknown1 *)((int4)this + 1) = 1;
  return;
}
