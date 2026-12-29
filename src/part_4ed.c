#include "petz.h"

/* 4edd80 */
extern void __thiscall ToySprite3D__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4edd80(int4 *this, int4 a1);
int4 __thiscall sub_4edd80(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  ToySprite3D__dtor(this_00);
  XSmartObject__dtor(this + 0x197);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4edd90 */
extern void __thiscall ToySprite3D__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4edd90(int4 *this, int4 a1);
int4 __thiscall sub_4edd90(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf2a;
  ToySprite3D__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}
