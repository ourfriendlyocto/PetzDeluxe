#include "petz.h"

/* 4b84c0 */
extern void __thiscall BaskMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4b84c0(int4 *this, int4 a1);
int4 __thiscall sub_4b84c0(int4 *this, int4 a1)

{
  BaskMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
