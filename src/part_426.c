#include "petz.h"

/* 4265c0 */
extern void __thiscall ClothingInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4265c0(int4 *this, int4 a1);
int4 __thiscall sub_4265c0(int4 *this, int4 a1)

{
  ClothingInfo__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4265f0 */
extern void __thiscall FlatClothingInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4265f0(int4 *this, int4 a1);
int4 __thiscall sub_4265f0(int4 *this, int4 a1)

{
  FlatClothingInfo__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4267a0 */
extern void __thiscall AddClothingInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4267a0(int4 *this, int4 a1);
int4 __thiscall sub_4267a0(int4 *this, int4 a1)

{
  AddClothingInfo__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
