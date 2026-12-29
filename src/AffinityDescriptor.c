#include "petz.h"

/* 533170 */
int4 __thiscall AffinityDescriptor__ctor_533170(int4 *this);
int4 __thiscall AffinityDescriptor__ctor_533170(int4 *this)

{
  *this = 1;
  this[1] = 0;
  return (int4)this;
}

/* 533180 */
int4 __thiscall AffinityDescriptor__ctor_533180(int4 *this, int4 a1, int4 a2);
int4 __thiscall AffinityDescriptor__ctor_533180(int4 *this, int4 a1, int4 a2)

{
  *this = a1;
  this[1] = a2;
  return (int4)this;
}

/* 5331a0 */
int4 __thiscall AffinityDescriptor__ctor(int4 *this, int4 *a1);
int4 __thiscall AffinityDescriptor__ctor(int4 *this, int4 *a1)

{
  *this = *a1;
  this[1] = a1[1];
  return (int4)this;
}

/* 5342c0 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall AffinityDescriptor__StreamOut(int4 *this, int4 *a1);
void __thiscall AffinityDescriptor__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(4));
  return;
}
#undef pcRam005a72e0

/* 5342f0 */
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall AffinityDescriptor__StreamIn(int4 *this, int4 *a1);
void __thiscall AffinityDescriptor__StreamIn(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(4));
  return;
}
#undef pcRam005a72dc
