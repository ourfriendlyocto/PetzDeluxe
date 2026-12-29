#include "petz.h"

/* 51ae40 */
extern void __thiscall Goal__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_51ae40(int4 *this, int4 a1);
int4 __thiscall sub_51ae40(int4 *this, int4 a1)

{
  Goal__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
