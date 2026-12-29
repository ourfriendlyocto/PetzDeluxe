#include "petz.h"

/* 4744e0 */
int4 __thiscall CircleRenderBlock__op(int4 *this, int4 *a1);
int4 __thiscall CircleRenderBlock__op(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  piVar2 = a1;
  piVar3 = this;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  this[7] = a1[7];
  this[8] = a1[8];
  this[10] = a1[10];
  this[9] = a1[9];
  this[0xb] = a1[0xb];
  this[0xc] = a1[0xc];
  this[0xd] = a1[0xd];
  this[0xe] = a1[0xe];
  this[0xf] = a1[0xf];
  return (int4)this;
}
