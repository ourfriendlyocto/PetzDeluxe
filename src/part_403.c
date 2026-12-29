#include "petz.h"

/* 403330 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_403330(int4 *this, int4 a1);
int4 __thiscall sub_403330(int4 *this, int4 a1)

{
  *this = A(0x5a76ac);
  if ((int4 *)this[1] != this) {
    ((int4 *)this[1])[2] = this[2];
    *(int4 *)(this[2] + 4) = this[1];
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
