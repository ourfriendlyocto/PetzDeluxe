#include "petz.h"

/* 51b100 */
#define pcRam005a740c (*(code **)A(0x5a740c))
int4 __thiscall GoalHistoryToken__ctor_51b100(int4 *this);
int4 __thiscall GoalHistoryToken__ctor_51b100(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  
  pcVar1 = pcRam005a740c;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  this[2] = iVar2;
  *this = A(0x5bf1e4);
  this[1] = -1;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  this[2] = iVar2;
  return (int4)this;
}
#undef pcRam005a740c

/* 51b150 */
int4 __thiscall GoalHistoryToken__ctor(int4 *this, int4 a1, int4 a2_0);
int4 __thiscall GoalHistoryToken__ctor(int4 *this, int4 a1, volatile int4 a2_0)

{
  this[1] = a1;
  this[2] = a2_0;
  *this = A(0x5bf1e4);
  return (int4)this;
}

/* 51c1e0 */
void __thiscall GoalHistoryToken__dtor(int4 *this);
void __thiscall GoalHistoryToken__dtor(int4 *this)

{
  *this = A(0x5bf1e4);
  return;
}
