#include "petz.h"

/* 51b130 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_51b130(int4 *this, int4 a1);
int4 __thiscall sub_51b130(int4 *this, int4 a1)

{
  *this = A(0x5bf1e4);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 51b3b0 */
extern void __thiscall GoalManager__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_51b3b0(int4 *this, int4 a1);
int4 __thiscall sub_51b3b0(int4 *this, int4 a1)

{
  GoalManager__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
