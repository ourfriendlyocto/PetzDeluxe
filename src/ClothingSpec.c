#include "petz.h"

/* 42d9a0 */
void __thiscall ClothingSpec__Clear(int4 *this);
void __thiscall ClothingSpec__Clear(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  *this = 0;
  piVar2 = this;
  for (iVar1 = 0x10; piVar2 = piVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
  }
  piVar2 = this + 0x11;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  return;
}

/* 46d910 */
int4 __thiscall ClothingSpec__ctor(int4 *this);
int4 __thiscall ClothingSpec__ctor(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  *this = 0;
  piVar2 = this;
  for (iVar1 = 0x10; piVar2 = piVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
  }
  piVar2 = this + 0x11;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  return (int4)this;
}
