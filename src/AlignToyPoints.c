#include "petz.h"

/* 4ebf20 */
int4 __thiscall AlignToyPoints__ctor(int4 *this);
int4 __thiscall AlignToyPoints__ctor(int4 *this)

{
  *(xunknown1 *)this = 0;
  *(xunknown1 *)((int4)this + 1) = 0;
  *(xunknown1 *)((int4)this + 0xd) = 0;
  this[1] = -1;
  this[2] = -1;
  *(xunknown1 *)(this + 3) = 1;
  this[4] = -0x81;
  this[5] = -0x81;
  this[6] = -0x81;
  this[7] = -1;
  return (int4)this;
}
