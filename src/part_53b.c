#include "petz.h"

/* 53b7c0 */
extern void __thiscall GoalDefendMe__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_53b7c0(int4 *this, int4 a1);
int4 __thiscall sub_53b7c0(int4 *this, int4 a1)

{
  GoalDefendMe__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
