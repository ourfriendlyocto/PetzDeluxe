#include "petz.h"

/* 557a80 */
extern void __thiscall PlanDefendMe__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_557a80(int4 *this, int4 a1);
int4 __thiscall sub_557a80(int4 *this, int4 a1)

{
  PlanDefendMe__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
