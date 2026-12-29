#include "petz.h"

/* 4be0d0 */
extern void __thiscall Allele__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4be0d0(int4 *this, int4 a1);
int4 __thiscall sub_4be0d0(int4 *this, int4 a1)

{
  Allele__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4bebb0 */
extern void __thiscall BehaviorChromosome__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4bebb0(int4 *this, int4 a1);
int4 __thiscall sub_4bebb0(int4 *this, int4 a1)

{
  BehaviorChromosome__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
