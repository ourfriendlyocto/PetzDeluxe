#include "petz.h"

/* 5331c0 */
int4 __thiscall One2OneDescriptor__ctor_5331c0(int4 *this);
int4 __thiscall One2OneDescriptor__ctor_5331c0(int4 *this)

{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 1;
  this[5] = 0;
  this[6] = 1;
  this[7] = 0;
  *(xunknown1 *)(this + 8) = 0;
  return (int4)this;
}

/* 5331f0 */
int4 __thiscall One2OneDescriptor__ctor_5331f0(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall One2OneDescriptor__ctor_5331f0(int4 *this, int4 *a1, int4 *a2)

{
  *this = *a2;
  this[1] = a2[1];
  this[2] = a2[2];
  this[3] = a2[3];
  this[4] = *a1;
  this[5] = a1[1];
  this[6] = 1;
  this[7] = 0;
  *(xunknown1 *)(this + 8) = 0;
  return (int4)this;
}

/* 533240 */
int4 __thiscall One2OneDescriptor__ctor(int4 *this, int4 *a1);
int4 __thiscall One2OneDescriptor__ctor(int4 *this, int4 *a1)

{
  *this = *a1;
  this[1] = a1[1];
  this[2] = a1[2];
  this[3] = a1[3];
  this[4] = a1[4];
  this[5] = a1[5];
  this[6] = a1[6];
  this[7] = a1[7];
  *(char *)(this + 8) = (char)a1[8];
  return (int4)this;
}

/* 533290 */
void __thiscall One2OneDescriptor__GetRelations(int4 *this, int4 *a1);
void __thiscall One2OneDescriptor__GetRelations(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 6;
  if ((char)this[8] == '\0') {
    piVar1 = this + 4;
  }
  *a1 = *piVar1;
  a1[1] = piVar1[1];
  return;
}

/* 5332b0 */
void __thiscall One2OneDescriptor__SetRelations(int4 *this, int4 *a1);
void __thiscall One2OneDescriptor__SetRelations(int4 *this, int4 *a1)

{
  if ((char)this[8] == '\0') {
    this[4] = *a1;
    this[5] = a1[1];
    return;
  }
  this[6] = *a1;
  this[7] = a1[1];
  return;
}

/* 5332e0 */
void __thiscall One2OneDescriptor__SetTemporaryRelations(int4 *this, int4 *a1);
void __thiscall One2OneDescriptor__SetTemporaryRelations(int4 *this, int4 *a1)

{
  *(xunknown1 *)(this + 8) = 1;
  this[6] = *a1;
  this[7] = a1[1];
  return;
}

/* 533300 */
void __thiscall One2OneDescriptor__ResetRelations(int4 *this, int4 *a1);
void __thiscall One2OneDescriptor__ResetRelations(int4 *this, int4 *a1)

{
  *(xunknown1 *)(this + 8) = 0;
  return;
}

/* 534320 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall One2OneDescriptor__StreamOut(int4 *this, int4 *a1);
void __thiscall One2OneDescriptor__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this),(int4)(0x10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 5)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 6)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 7)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 8)),(int4)(1));
  return;
}
#undef pcRam005a72e0

/* 534370 */
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall One2OneDescriptor__StreamIn(int4 *this, int4 *a1);
void __thiscall One2OneDescriptor__StreamIn(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this),(int4)(0x10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 5)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 6)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 7)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 8)),(int4)(1));
  return;
}
#undef pcRam005a72dc
