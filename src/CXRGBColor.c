#include "petz.h"

/* 490d80 */
int4 __thiscall CXRGBColor__ctor(int4 *this, uint1 a1, uint1 a2, uint1 a3);
int4 __thiscall CXRGBColor__ctor(int4 *this, uint1 a1, uint1 a2, uint1 a3)

{
  *(uint1 *)this = a1;
  *(uint1 *)((int4)this + 1) = a2;
  *(uint1 *)((int4)this + 2) = a3;
  return (int4)this;
}

/* 490da0 */
int4 __thiscall CXRGBColor__ctor_490da0(int4 *this, int4 a1);
int4 __thiscall CXRGBColor__ctor_490da0(int4 *this, int4 a1)

{
  xunknown1 xVar1;
  xunknown1 xVar2;
  
  if (a1 < 0) {
    *(char *)((int4)this + 2) = (char)a1;
    *(char *)this = (char)((uint4)a1 >> 0x10);
    *(char *)((int4)this + 1) = (char)((uint4)a1 >> 8);
  }
  else if (a1 < 0x100) {
    xVar1 = *(xunknown1 *)(a1 * 4 + A(0x662cda));
    xVar2 = *(xunknown1 *)(a1 * 4 + A(0x662cd8));
    *(xunknown1 *)((int4)this + 1) = *(xunknown1 *)(a1 * 4 + A(0x662cd9));
    *(xunknown1 *)this = xVar1;
    *(xunknown1 *)((int4)this + 2) = xVar2;
    return (int4)this;
  }
  return (int4)this;
}

/* 490df0 */
int4 __thiscall CXRGBColor__op_int(int4 *this);
int4 __thiscall CXRGBColor__op_int(int4 *this)

{
  return (((uint1)*this | 0xffff8000) << 8 | (uint4)*(uint1 *)((int4)this + 1)) << 8 |
         (uint4)*(uint1 *)((int4)this + 2);
}
