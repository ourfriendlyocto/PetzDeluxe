#include "petz.h"

/* 4d00c0 */
int4 __thiscall sub_4d00c0(int4 *this);
int4 __thiscall sub_4d00c0(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 9;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[10] != piVar1) {
    ((int4 *)this[10])[2] = this[0xb];
    *(int4 *)(this[0xb] + 4) = this[10];
    this[0xb] = (int4)piVar1;
    this[10] = (int4)piVar1;
  }
  return (int4)piVar1;
}

/* 4d00f0 */
extern void __thiscall XDLink__Detach(int4 *this);
int4 __thiscall sub_4d00f0(int4 *this);
int4 __thiscall sub_4d00f0(int4 *this)

{
  int4 *piVar1;
  int4 *piVar2;
  
  piVar1 = this + 0x60;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x61] != piVar1) {
    ((int4 *)this[0x61])[2] = this[0x62];
    *(int4 *)(this[0x62] + 4) = this[0x61];
    this[0x62] = (int4)piVar1;
    this[0x61] = (int4)piVar1;
  }
  piVar1 = this + 0x5c;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x5d] != piVar1) {
    ((int4 *)this[0x5d])[2] = this[0x5e];
    *(int4 *)(this[0x5e] + 4) = this[0x5d];
    this[0x5e] = (int4)piVar1;
    this[0x5d] = (int4)piVar1;
  }
  piVar1 = this + 0x58;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x59] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0x54;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x55] != piVar1) {
    ((int4 *)this[0x55])[2] = this[0x56];
    *(int4 *)(this[0x56] + 4) = this[0x55];
    this[0x56] = (int4)piVar1;
    this[0x55] = (int4)piVar1;
  }
  piVar1 = this + 0x50;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0x51] != piVar1) {
    ((int4 *)this[0x51])[2] = this[0x52];
    *(int4 *)(this[0x52] + 4) = this[0x51];
    this[0x52] = (int4)piVar1;
    this[0x51] = (int4)piVar1;
  }
  piVar1 = this + 7;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[8] == piVar1) {
    return (int4)(int4 *)this[8];
  }
  piVar2 = (int4 *)this[8];
  XDLink__Detach(piVar1);
  piVar2 = (int4 *)0;
  return (int4)piVar2;
}

/* 4d0d10 */
extern void __thiscall GlobalPetStateMachine__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d0d10(int4 *this, int4 a1);
int4 __thiscall sub_4d0d10(int4 *this, int4 a1)

{
  GlobalPetStateMachine__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
