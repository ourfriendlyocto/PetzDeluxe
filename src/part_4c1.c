#include "petz.h"

/* 4c1bc0 */
extern void __thiscall ToyzMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4c1bc0(int4 *this, int4 a1);
int4 __thiscall sub_4c1bc0(int4 *this, int4 a1)

{
  ToyzMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
