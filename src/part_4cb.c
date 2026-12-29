#include "petz.h"

/* 4cb5e0 */
extern void __thiscall GlobalMouseStateMachine__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4cb5e0(int4 *this, int4 a1);
int4 __thiscall sub_4cb5e0(int4 *this, int4 a1)

{
  GlobalMouseStateMachine__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
