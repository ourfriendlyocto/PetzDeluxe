#include "petz.h"

/* 4bdf90 */
extern void __thiscall DataValue__Update(int4 *this);
int4 __thiscall DataValue__Center(int4 *this);
int4 __thiscall DataValue__Center(int4 *this)

{
  DataValue__Update(this);
  return this[5] + this[1];
}

/* 4be090 */
int4 __thiscall DataValue__ctor_4be090(int4 *this);
int4 __thiscall DataValue__ctor_4be090(int4 *this)

{
  this[3] = 100;
  *(xunknown1 *)(this + 4) = 1;
  *(xunknown1 *)((int4)this + 0x11) = 0;
  *(xunknown1 *)((int4)this + 0x12) = 0;
  this[1] = -1;
  this[2] = 0;
  this[5] = 0;
  this[6] = 0x3c;
  this[7] = 0;
  *this = A(0x5b68a0);
  return (int4)this;
}

/* 4be0f0 */
int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2)

{
  this[1] = a1;
  this[3] = 100;
  *(xunknown1 *)(this + 4) = 1;
  *(xunknown1 *)((int4)this + 0x11) = 0;
  *(xunknown1 *)((int4)this + 0x12) = 0;
  this[2] = a2;
  this[5] = 0;
  this[6] = 0x3c;
  this[7] = 0;
  *this = A(0x5b68a0);
  return (int4)this;
}

/* 4be130 */
int4 __thiscall DataValue__ctor_4be130(int4 *this, bool a1);
int4 __thiscall DataValue__ctor_4be130(int4 *this, bool a1)

{
  this[3] = 100;
  *(xunknown1 *)(this + 4) = 1;
  *(xunknown1 *)((int4)this + 0x11) = 0;
  *(bool *)((int4)this + 0x12) = a1;
  *this = A(0x5b6888);
  this[1] = -1;
  this[2] = 0;
  if (a1) {
    this[1] = -1;
  }
  this[5] = 0;
  this[6] = 0x3c;
  this[7] = 0;
  *this = A(0x5b68a0);
  return (int4)this;
}

/* 4be180 */
int4 __thiscall DataValue__ctor(int4 *this, int4 *a1);
int4 __thiscall DataValue__ctor(int4 *this, int4 *a1)

{
  char cVar1;
  int4 iVar2;
  
  this[3] = a1[3];
  *(char *)(this + 4) = (char)a1[4];
  *(xunknown1 *)((int4)this + 0x11) = *(xunknown1 *)((int4)a1 + 0x11);
  cVar1 = *(char *)((int4)a1 + 0x12);
  *(char *)((int4)this + 0x12) = cVar1;
  *this = A(0x5b6888);
  this[1] = a1[1];
  if (cVar1 == '\0') {
    this[2] = a1[2];
  }
  this[5] = 0;
  this[6] = 0x3c;
  iVar2 = a1[7];
  *this = A(0x5b68a0);
  this[7] = iVar2;
  return (int4)this;
}

/* 4be1f0 */
void __thiscall DataValue__Update(int4 *this);
void __thiscall DataValue__Update(int4 *this)

{
  int4 iVar1;
  uint4 uVar2;
  uint4 uVar3;
  uint4 uVar4;
  
  if ((*(char *)((int4)this + 0x12) == '\0') && (this[5] != 0)) {
    uVar2 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
    uVar2 = uVar2 / 0x11;
    if ((uint4)this[7] < uVar2) {
      uVar4 = this[6] * 0x3c;
      iVar1 = this[5];
      uVar3 = (uVar2 - this[7]) / uVar4;
      if (0 < iVar1) {
        if (iVar1 < (int4)uVar3) {
          this[5] = 0;
          this[7] = uVar4 + uVar2;
          return;
        }
        this[7] = uVar4 + uVar2;
        this[5] = iVar1 - uVar3;
        return;
      }
      if (iVar1 < 0) {
        if (-iVar1 < (int4)uVar3) {
          this[5] = 0;
          this[7] = uVar4 + uVar2;
          return;
        }
        this[5] = iVar1 + uVar3;
      }
      this[7] = uVar4 + uVar2;
    }
  }
  return;
}

/* 4be290 */
extern void __thiscall DataValue__Update(int4 *this);
int4 __thiscall DataValue__Overlap(int4 *this, int4 *a1);
int4 __thiscall DataValue__Overlap(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  
  DataValue__Update(this);
  if ((this[1] == 0xffffffff) || (a1[1] == 0xffffffff)) {
    return 0x32;
  }
  if (*(char *)((int4)this + 0x12) != '\0') {
    return -(uint4)((a1[1] & this[1]) != 0) & 100;
  }
  iVar4 = this[2];
  iVar1 = a1[2];
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1));
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  uVar5 = iVar3 - iVar2 >> 0x1f;
  iVar4 = 100 - (int4)(((iVar3 - iVar2 ^ uVar5) - uVar5) * 100) / (iVar1 + 1 + iVar4);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  return iVar4;
}

/* 4be340 */
extern void __thiscall DataValue__Update(int4 *this);
int4 __thiscall DataValue__op(int4 *this, int4 *a1);
int4 __thiscall DataValue__op(int4 *this, int4 *a1)

{
  char cVar1;
  
  DataValue__Update(a1);
  cVar1 = *(char *)((int4)a1 + 0x12);
  *(char *)((int4)this + 0x12) = cVar1;
  if (cVar1 == '\0') {
    this[1] = a1[1];
    this[2] = a1[2];
  }
  else {
    this[1] = a1[1];
  }
  this[3] = a1[3];
  *(char *)(this + 4) = (char)a1[4];
  *(xunknown1 *)((int4)this + 0x11) = *(xunknown1 *)((int4)a1 + 0x11);
  this[5] = a1[5];
  this[6] = a1[6];
  return (int4)this;
}

/* 4be3a0 */
extern void __thiscall DataValue__Update(int4 *this);
bool __thiscall DataValue__op_4be3a0(int4 *this, int4 *a1);
bool __thiscall DataValue__op_4be3a0(int4 *this, int4 *a1)

{
  DataValue__Update(this);
  DataValue__Update(a1);
  if (((this[3] == a1[3]) && ((char)this[4] == (char)a1[4])) &&
     (*(char *)((int4)this + 0x11) == *(char *)((int4)a1 + 0x11))) {
    if (*(char *)((int4)this + 0x12) == *(char *)((int4)a1 + 0x12)) {
      if (this[1] != a1[1]) {
        return false;
      }
    }
    else {
      if (this[1] != a1[1]) {
        return false;
      }
      if (this[2] != a1[2]) {
        return false;
      }
    }
    if (*(char *)((int4)this + 0x12) == '\0') {
      if ((this[5] == a1[5]) && (this[6] == a1[6])) {
        return true;
      }
      return false;
    }
  }
  return false;
}

/* 4be430 */
extern void __thiscall DataValue__Update(int4 *this);
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall DataValue__StreamOut(int4 *this, int4 *a1);
void __thiscall DataValue__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  DataValue__Update(this);
  pcVar1 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(8));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this + 0x12),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 3)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this + 0x11),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 5)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 6)),(int4)(4));
  return;
}
#undef pcRam005a72e0

/* 4be490 */
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall DataValue__StreamIn(int4 *this, int4 *a1);
void __thiscall DataValue__StreamIn(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(8));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this + 0x12),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 3)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this + 0x11),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 5)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 6)),(int4)(4));
  return;
}
#undef pcRam005a72dc
