#include "petz.h"

/* 4d2760 */
extern void __thiscall PlanToken__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d2760(int4 *this, int4 a1);
int4 __thiscall sub_4d2760(int4 *this, int4 a1)

{
  PlanToken__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4d2840 */
extern void __thiscall GoalToken__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d2840(int4 *this, int4 a1);
int4 __thiscall sub_4d2840(int4 *this, int4 a1)

{
  GoalToken__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
