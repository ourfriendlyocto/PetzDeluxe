#include "petz.h"

/* 533090 */
int4 __thiscall SpriteIdentifier__ctor_533090(int4 *this, int4 *a1, int2 a2);
int4 __thiscall SpriteIdentifier__ctor_533090(int4 *this, int4 *a1, int2 a2)

{
  *this = *a1;
  this[1] = a1[1];
  this[2] = a1[2];
  this[3] = a1[3];
  *(int2 *)(this + 4) = a2;
  return (int4)this;
}

/* 5330c0 */
int4 __thiscall SpriteIdentifier__ctor_5330c0(int4 *this, int4 *a1);
int4 __thiscall SpriteIdentifier__ctor_5330c0(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = a1[3];
  *this = *(int4 *)(iVar1 + 0x39b4);
  this[1] = *(int4 *)(iVar1 + 0x39b8);
  this[2] = *(int4 *)(iVar1 + 0x39bc);
  this[3] = *(int4 *)(iVar1 + 0x39c0);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[3] + 0x188))))((int4)((int4 *)a1[3]));
  *(int2 *)(this + 4) = (int2)iVar1;
  return (int4)this;
}

/* 533100 */
int4 __thiscall SpriteIdentifier__ctor(int4 *this, int4 *a1);
int4 __thiscall SpriteIdentifier__ctor(int4 *this, int4 *a1)

{
  *this = *a1;
  this[1] = a1[1];
  this[2] = a1[2];
  this[3] = a1[3];
  *(int2 *)(this + 4) = (int2)a1[4];
  return (int4)this;
}

/* 533130 */
bool __thiscall SpriteIdentifier__op(int4 *this, int4 *a1);
bool __thiscall SpriteIdentifier__op(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = a1;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)a1),(int4)((int4)this),(int4)((int4)&a1));
  if ((iVar2 == 0) || ((int2)this[4] != (int2)piVar1[4])) {
    return false;
  }
  return true;
}

/* 533070 */
int4 __thiscall SpriteIdentifier__ctor_533070(int4 *this);
int4 __thiscall SpriteIdentifier__ctor_533070(int4 *this)

{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  *(xunknown2 *)(this + 4) = 0xffff;
  return (int4)this;
}

/* 533d70 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall SpriteIdentifier__StreamOut(int4 *this, int4 *a1);
void __thiscall SpriteIdentifier__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this),(int4)(0x10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(2));
  return;
}
#undef pcRam005a72e0

/* 533da0 */
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall SpriteIdentifier__StreamIn(int4 *this, int4 *a1);
void __thiscall SpriteIdentifier__StreamIn(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this),(int4)(0x10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(2));
  return;
}
#undef pcRam005a72dc
