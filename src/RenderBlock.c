#include "petz.h"

/* 459820 */
int4 __thiscall RenderBlock__ctor(int4 *this, int4 a1);
int4 __thiscall RenderBlock__ctor(int4 *this, int4 a1)

{
  *this = a1;
  this[1] = 0xf4;
  this[2] = 0xf4;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  *(xunknown1 *)(this + 6) = 0;
  return (int4)this;
}
