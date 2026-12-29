#include "petz.h"

/* 500900 */
int4 __thiscall sub_500900(int4 *this);
int4 __thiscall sub_500900(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 0x25;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x26] != piVar1) {
    ((int4 *)this[0x26])[2] = this[0x27];
    *(int4 *)(this[0x27] + 4) = this[0x26];
    this[0x27] = (int4)piVar1;
    this[0x26] = (int4)piVar1;
  }
  piVar1 = this + 0x20;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x21] != piVar1) {
    ((int4 *)this[0x21])[2] = this[0x22];
    *(int4 *)(this[0x22] + 4) = this[0x21];
    this[0x22] = (int4)piVar1;
    this[0x21] = (int4)piVar1;
  }
  piVar1 = this + 0x1c;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x1d] != piVar1) {
    ((int4 *)this[0x1d])[2] = this[0x1e];
    *(int4 *)(this[0x1e] + 4) = this[0x1d];
    this[0x1e] = (int4)piVar1;
    this[0x1d] = (int4)piVar1;
  }
  return (int4)piVar1;
}
