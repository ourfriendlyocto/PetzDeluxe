#include "petz.h"

/* 452bd0 */
extern void __thiscall XBallzData__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_452bd0(int4 *this, int4 a1);
int4 __thiscall sub_452bd0(int4 *this, int4 a1)

{
  XBallzData__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
