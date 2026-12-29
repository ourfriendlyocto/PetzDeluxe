#include "petz.h"

/* 4bdb10 */
int4 __thiscall Allele__ctor_4bdb10(int4 *this);
int4 __thiscall Allele__ctor_4bdb10(int4 *this)

{
  this[3] = 100;
  *(xunknown1 *)(this + 4) = 1;
  *(xunknown1 *)((int4)this + 0x11) = 0;
  *(xunknown1 *)((int4)this + 0x12) = 0;
  *this = A(0x5b6888);
  this[1] = -1;
  this[2] = 0;
  return (int4)this;
}

/* 4bdb60 */
int4 __thiscall Allele__ctor_4bdb60(int4 *this, int4 a1, int4 a2, int4 a3, uint1 a4, uint1 a5);
int4 __thiscall Allele__ctor_4bdb60(int4 *this, int4 a1, int4 a2, int4 a3, uint1 a4, uint1 a5)

{
  this[3] = a3;
  *(uint1 *)(this + 4) = a4;
  *(uint1 *)((int4)this + 0x11) = a5;
  *(xunknown1 *)((int4)this + 0x12) = 0;
  *this = A(0x5b6888);
  this[1] = a1;
  this[2] = a2;
  return (int4)this;
}

/* 4bdba0 */
int4 __thiscall Allele__ctor_4bdba0(int4 *this, bool a1, int4 a2, uint1 a3);
int4 __thiscall Allele__ctor_4bdba0(int4 *this, bool a1, int4 a2, uint1 a3)

{
  this[3] = a2;
  *(uint1 *)(this + 4) = a3;
  *(xunknown1 *)((int4)this + 0x11) = 0;
  *(bool *)((int4)this + 0x12) = a1;
  *this = A(0x5b6888);
  this[1] = -1;
  this[2] = 0;
  if (a1) {
    this[1] = -1;
  }
  return (int4)this;
}

/* 4bdbe0 */
int4 __thiscall Allele__ctor(int4 *this, int4 *a1);
int4 __thiscall Allele__ctor(int4 *this, int4 *a1)

{
  char cVar1;
  
  this[3] = a1[3];
  *(char *)(this + 4) = (char)a1[4];
  *(xunknown1 *)((int4)this + 0x11) = *(xunknown1 *)((int4)a1 + 0x11);
  cVar1 = *(char *)((int4)a1 + 0x12);
  *(char *)((int4)this + 0x12) = cVar1;
  *this = A(0x5b6888);
  if (cVar1 == '\0') {
    this[1] = a1[1];
    this[2] = a1[2];
    return (int4)this;
  }
  this[1] = a1[1];
  return (int4)this;
}

/* 4bdc20 */
bool __thiscall Allele__DontCare(int4 *this);
bool __thiscall Allele__DontCare(int4 *this)

{
  if (*(char *)((int4)this + 0x12) == '\0') {
    return this[1] == -1;
  }
  return this[1] == -1;
}

/* 4bdc40 */
void __thiscall Allele__AddState(int4 *this, int4 a1);
void __thiscall Allele__AddState(int4 *this, int4 a1)

{
  if (this[1] == -1) {
    this[1] = 0;
  }
  this[1] = this[1] | 1 << ((uint1)a1 & 0x1f);
  return;
}

/* 4bdc60 */
bool __thiscall Allele__HasState(int4 *this, int4 a1);
bool __thiscall Allele__HasState(int4 *this, int4 a1)

{
  if (this[1] == 0xffffffff) {
    return true;
  }
  return (1 << ((uint1)a1 & 0x1f) & this[1]) != 0;
}

/* 4bdc90 */
int4 __thiscall Allele__PickState(int4 *this);
int4 __thiscall Allele__PickState(int4 *this)

{
  uint4 uVar1;
  uint4 uVar2;
  int4 iVar3;
  uint4 uVar4;
  
  uVar1 = this[1];
  if (uVar1 == 0xffffffff) {
    return -1;
  }
  uVar4 = 1;
  iVar3 = 0;
  uVar2 = uVar1 & 1;
  while (uVar2 == 0) {
    uVar4 = uVar4 << 1;
    iVar3 = iVar3 + 1;
    uVar2 = uVar4 & uVar1;
  }
  return iVar3;
}

/* 4bdcb0 */
int4 __thiscall Allele__op(int4 *this, int4 *a1);
int4 __thiscall Allele__op(int4 *this, int4 *a1)

{
  char cVar1;
  
  cVar1 = *(char *)((int4)a1 + 0x12);
  *(char *)((int4)this + 0x12) = cVar1;
  this[1] = a1[1];
  if (cVar1 == '\0') {
    this[2] = a1[2];
  }
  this[3] = a1[3];
  *(char *)(this + 4) = (char)a1[4];
  *(xunknown1 *)((int4)this + 0x11) = *(xunknown1 *)((int4)a1 + 0x11);
  return (int4)this;
}

/* 4bdcf0 */
bool __thiscall Allele__op_4bdcf0(int4 *this, int4 *a1);
bool __thiscall Allele__op_4bdcf0(int4 *this, int4 *a1)

{
  if (((this[3] != a1[3]) || ((char)this[4] != (char)a1[4])) ||
     (*(char *)((int4)this + 0x11) != *(char *)((int4)a1 + 0x11))) {
    return false;
  }
  if (*(char *)((int4)this + 0x12) == *(char *)((int4)a1 + 0x12)) {
    return this[1] == a1[1];
  }
  if ((this[1] == a1[1]) && (this[2] == a1[2])) {
    return true;
  }
  return false;
}

/* 4bdd60 */
extern int4 __thiscall Allele__ctor_4bdb10(int4 *this);
extern int4 __cdecl rand2(int4 a1, int4 a2);
int4 __cdecl Allele__Combine(int4 *ret, int4 *a1, int4 *a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define uStack_28 (*(uint4 *)(_stk+4))
#define iStack_24 (*(int4 *)(_stk+8))
#define iStack_20 (*(int4 *)(_stk+12))
#define xStack_1b (*(xunknown1 *)(_stk+17))
#define cStack_1a (*(char *)(_stk+18))
#define xStack_18 (*(xunknown4 *)(_stk+20))
#define xStack_14 (*(xunknown4 *)(_stk+24))
#define iStack_10 (*(int4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __cdecl Allele__Combine(int4 *ret, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  uint4 a2_00;
  uint4 a1_00;
  int4 iVar1;
  xunknown1 xVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;












  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Allele__ctor_4bdb10(&iStack_2c);
  xStack_18 = 0;
  xStack_14 = 0x3c;
  iStack_10 = 0;
  iStack_2c = A(0x5b68a0);
  xStack_4 = 0;
  cStack_1a = *(char *)((int4)a1 + 0x12);
  if (cStack_1a == '\0') {
    if (a1[1] == -1) {
      uStack_28 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 4))))((int4)(a2));
      iStack_24 = a2[2];
    }
    else if (a2[1] == -1) {
      uStack_28 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1));
      iStack_24 = a1[2];
    }
    else if (*(char *)((int4)a1 + 0x11) == '\0') {
      a2_00 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1));
      a1_00 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 4))))((int4)(a2));
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100) < 0x32) {
        iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        uStack_28 = a1_00;
        if ((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100) < 0x32) {
          uStack_28 = a2_00;
        }
      }
      else {
        iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100) < 0x19) {
          if ((int4)a1_00 < (int4)a2_00) {
            uStack_28 = rand2(a1_00,a2_00);
          }
          else {
            uStack_28 = rand2(a2_00,a1_00);
          }
        }
        else {
          uStack_28 = (int4)(a1_00 + a2_00) / 2;
        }
      }
      iStack_24 = (a1[2] + a2[2]) / 2;
    }
  }
  else {
    uStack_28 = a1[1];
    if (uStack_28 == 0xffffffff) {
      uStack_28 = a2[1];
    }
    else if (a2[1] == 0xffffffff) {
    }
    else {
      uStack_28 = a2[1] | uStack_28;
    }
  }
  iStack_20 = (a1[3] + a2[3]) / 2;
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100) < 0x32) {
    xVar2 = (xunknown1)a1[4];
  }
  else {
    xVar2 = (xunknown1)a2[4];
  }
  *(xunknown1 *)(ret + 4) = xVar2;
  *(xunknown1 *)((int4)ret + 0x11) = xStack_1b;
  ret[3] = iStack_20;
  *(char *)((int4)ret + 0x12) = cStack_1a;
  *ret = A(0x5b6888);
  if (cStack_1a == '\0') {
    ret[1] = uStack_28;
    ret[2] = iStack_24;
  }
  else {
    ret[1] = uStack_28;
  }
  ret[7] = iStack_10;
  ret[5] = 0;
  ret[6] = 0x3c;
  *ret = A(0x5b68a0);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)ret;
}
#undef iStack_2c
#undef uStack_28
#undef iStack_24
#undef iStack_20
#undef xStack_1b
#undef cStack_1a
#undef xStack_18
#undef xStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bdfb0 */
int4 __thiscall Allele__GetAdjustedWeight(int4 *this, int4 a1);
int4 __thiscall Allele__GetAdjustedWeight(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = this[3];
  if (iVar2 != 0) {
    iVar1 = (iVar2 * a1) / 100;
    if ((char)this[4] != ((char)0x02)) {
      return iVar1;
    }
    iVar2 = iVar2 - iVar1;
  }
  return iVar2;
}

/* 4bdff0 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall Allele__StreamOut(int4 *this, int4 *a1);
void __thiscall Allele__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(8));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this + 0x12),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 3)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this + 0x11),(int4)(1));
  return;
}
#undef pcRam005a72e0

/* 4be040 */
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall Allele__StreamIn(int4 *this, int4 *a1);
void __thiscall Allele__StreamIn(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(8));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this + 0x12),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 3)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this + 0x11),(int4)(1));
  return;
}
#undef pcRam005a72dc

/* 4be1e0 */
void __thiscall Allele__dtor(int4 *this);
void __thiscall Allele__dtor(int4 *this)

{
  *this = A(0x5b6888);
  return;
}
