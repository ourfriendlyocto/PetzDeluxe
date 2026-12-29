#include "petz.h"

/* 532620 */
extern void __thiscall BehaviorDescriptor__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_532620(int4 *this, int4 a1);
int4 __thiscall sub_532620(int4 *this, int4 a1)

{
  BehaviorDescriptor__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
