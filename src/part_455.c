#include "petz.h"

/* 455100 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_455100(int4 *this);
int4 __thiscall sub_455100(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  iVar2 = sub_463ff0(0);
  *this = iVar2;
  piVar1 = this + 3;
  this[5] = (int4)piVar1;
  this[4] = (int4)piVar1;
  this[6] = 0;
  *piVar1 = A(0x5a94a0);
  return (int4)this;
}
