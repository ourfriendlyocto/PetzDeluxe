#include "petz.h"

/* 4ec0b0 */
extern void __thiscall ToySprite3D__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4ec0b0(int4 *this, int4 a1);
int4 __thiscall sub_4ec0b0(int4 *this, int4 a1)

{
  ToySprite3D__dtor(this);
  XSmartObject__dtor(this + 0xf2a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
