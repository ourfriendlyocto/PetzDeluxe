#include "petz.h"

/* 5336b0 */
extern void __thiscall AssociationKey__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_5336b0(int4 *this, int4 a1);
int4 __thiscall sub_5336b0(int4 *this, int4 a1)

{
  AssociationKey__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
