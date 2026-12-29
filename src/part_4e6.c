#include "petz.h"

/* 4e6d60 */
extern void __thiscall ClotMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4e6d60(int4 *this, int4 a1);
int4 __thiscall sub_4e6d60(int4 *this, int4 a1)

{
  ClotMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
