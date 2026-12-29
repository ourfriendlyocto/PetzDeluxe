#include "petz.h"

/* 46f300 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_46f300(int4 *this, int4 a1);
int4 __thiscall sub_46f300(int4 *this, int4 a1)

{
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7250)))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(this));
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -2);
  }
  return (int4)(this + -2);
}
