#include "petz.h"

/* 4ee140 */
int4 __thiscall BiorhythmInfo__ctor_4ee140(int4 *this);
int4 __thiscall BiorhythmInfo__ctor_4ee140(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *this = iVar1;
  piVar2 = this;
  for (iVar1 = 9; piVar2 = piVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
  }
  return (int4)this;
}

/* 4ee170 */
int4 __thiscall BiorhythmInfo__ctor_4ee170(int4 *this, int4 *a1);
int4 __thiscall BiorhythmInfo__ctor_4ee170(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *this = iVar1;
  iVar1 = 0;
  piVar3 = this;
  do {
    piVar3 = piVar3 + 1;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(a1[0x26c] + iVar1) + 0xc))))((int4)((int4 *)(a1[0x26c] + iVar1)));
    *piVar3 = iVar2;
    iVar1 = iVar1 + 0x2c;
  } while (iVar1 < 0x18c);
  return (int4)this;
}

/* 4ee1c0 */
int4 __thiscall BiorhythmInfo__ctor(int4 *this, int4 *a1);
int4 __thiscall BiorhythmInfo__ctor(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  piVar1 = this;
  iVar3 = (int4)a1 - (int4)this;
  *this = *a1;
  iVar2 = 9;
  do {
    this = this + 1;
    *this = *(int4 *)(iVar3 + (int4)this);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int4)piVar1;
}

/* 4ee1f0 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall BiorhythmInfo__StreamOut(int4 *this, int4 *a1);
void __thiscall BiorhythmInfo__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(0x24));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this),(int4)(4));
  return;
}
#undef pcRam005a72e0

/* 4ee220 */
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall BiorhythmInfo__StreamIn(int4 *this, int4 *a1);
void __thiscall BiorhythmInfo__StreamIn(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(0x24));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this),(int4)(4));
  return;
}
#undef pcRam005a72dc
