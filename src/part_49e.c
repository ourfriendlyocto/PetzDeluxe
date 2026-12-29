#include "petz.h"

/* 49e3c0 */
extern void __thiscall Sprite_PCan__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49e3c0(int4 *this, int4 a1);
int4 __thiscall sub_49e3c0(int4 *this, int4 a1)

{
  Sprite_PCan__dtor(this);
  XSmartObject__dtor(this + 0xf20);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 49e110 */
extern void __thiscall AdjMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_49e110(int4 *this, int4 a1);
int4 __thiscall sub_49e110(int4 *this, int4 a1)

{
  AdjMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
