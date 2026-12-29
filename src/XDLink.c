#include "petz.h"

/* 403300 */
void __thiscall XDLink__AttachTo(int4 *this, int4 *a1);
void __thiscall XDLink__AttachTo(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if ((int4 *)this[1] != this) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*this)))((int4)(this));
  }
  iVar1 = a1[1];
  this[1] = iVar1;
  *(int4 **)(iVar1 + 8) = this;
  this[2] = (int4)a1;
  a1[1] = (int4)this;
  return;
}

/* 4032e0 */
void __thiscall XDLink__Detach(int4 *this);
void __thiscall XDLink__Detach(int4 *this)

{
  if ((int4 *)this[1] != this) {
    ((int4 *)this[1])[2] = this[2];
    *(int4 *)(this[2] + 4) = this[1];
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  return;
}

/* 4058a0 */
int4 __thiscall XDLink__ctor(int4 *this);
int4 __thiscall XDLink__ctor(int4 *this)

{
  *this = A(0x5a76ac);
  this[2] = (int4)this;
  this[1] = (int4)this;
  return (int4)this;
}

/* 4acbf0 */
void __thiscall XDLink__dtor(int4 *this);
void __thiscall XDLink__dtor(int4 *this)

{
  *this = A(0x5a76ac);
  if ((int4 *)this[1] != this) {
    ((int4 *)this[1])[2] = this[2];
    *(int4 *)(this[2] + 4) = this[1];
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  return;
}
