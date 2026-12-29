#include "petz.h"

/* 457690 */
extern void __thiscall Clothing__PutOnAll(int4 *this, int4 *a1, bool a2);
void __thiscall StTakeOffClothes__dtor(int4 *this);
void __thiscall StTakeOffClothes__dtor(int4 *this)

{
  if ((int4 *)this[1] != (int4 *)0x0) {
    Clothing__PutOnAll(*(int4 **)(*this + 0x3218),(int4 *)this[1],false);
  }
  return;
}
