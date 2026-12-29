#include "petz.h"

/* 4721f0 */
int4 __thiscall sub_4721f0(int4 *this, int4 a1);
int4 __thiscall sub_4721f0(int4 *this, int4 a1)

{
  *this = *(int4 *)a1;
  this[1] = *(int4 *)(a1 + 4);
  this[2] = *(int4 *)(a1 + 8);
  *(xunknown1 *)(this + 3) = *(xunknown1 *)(a1 + 0xc);
  return (int4)this;
}

/* 472210 */
int4 __thiscall sub_472210(int4 *this, int4 a1);
int4 __thiscall sub_472210(int4 *this, int4 a1)

{
  *this = *(int4 *)a1;
  this[1] = *(int4 *)(a1 + 4);
  this[2] = *(int4 *)(a1 + 8);
  return (int4)this;
}
