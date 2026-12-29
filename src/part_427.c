#include "petz.h"

/* 427e60 */
extern int4 __thiscall cxx_427ee0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_427e60(int4 *this, int4 a1);
int4 __thiscall sub_427e60(int4 *this, int4 a1)

{
  cxx_427ee0(this);
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(this));
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -3);
  }
  return (int4)(this + -3);
}

/* 427ec0 */
extern int4 __thiscall cxx_427ee0(int4 *this);
int4 __thiscall sub_427ec0(int4 *this);
int4 __thiscall sub_427ec0(int4 *this)

{
  int4 iVar1;
  
  cxx_427ee0(this + 3);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(this + 3));
  return iVar1;
}

/* 427580 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_427580(int4 *this);
int4 __thiscall sub_427580(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  
  iVar1 = 0;
  if ((void *)this[9] != (void *)0x0) {
    PetzDelete((void *)this[9]);
    this[9] = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
