#include "petz.h"

/* 4bdb40 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4bdb40(int4 *this, int4 a1);
int4 __thiscall sub_4bdb40(int4 *this, int4 a1)

{
  *this = A(0x5b6888);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
