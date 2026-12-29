#include "petz.h"

/* 4764e0 */
int4 __thiscall FurColor__ctor(int4 *this);
#define aiStack_3c (*(int4 (*) [15])(_stk+0))
int4 __thiscall FurColor__ctor(int4 *this)

{
  char _stk[60] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;

  
  aiStack_3c[6] = 1;
  aiStack_3c[7] = 2;
  aiStack_3c[2] = 2;
  aiStack_3c[4] = 1;
  uVar1 = 0;
  piVar3 = this + 10;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  aiStack_3c[5] = 0;
  aiStack_3c[8] = 3;
  aiStack_3c[9] = 4;
  aiStack_3c[10] = 5;
  aiStack_3c[0xb] = 8;
  aiStack_3c[0xc] = 9;
  aiStack_3c[0xd] = 10;
  aiStack_3c[0xe] = 0xb;
  aiStack_3c[0] = 0;
  aiStack_3c[1] = 5;
  aiStack_3c[3] = 7;
  piVar3 = this;
  do {
    iVar2 = *(int4 *)((int4)aiStack_3c + (0x14 - (int4)this) + (int4)piVar3);
    *piVar3 = iVar2;
    piVar3 = piVar3 + 1;
    this[iVar2 + 10] = uVar1;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  piVar3 = aiStack_3c;
  piVar4 = this + 0x18;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  return (int4)this;
}
#undef aiStack_3c
