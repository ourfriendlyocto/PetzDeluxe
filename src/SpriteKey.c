#include "petz.h"

/* 5334a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall SpriteKey__ctor_5334a0(int4 *this);
int4 __thiscall SpriteKey__ctor_5334a0(int4 *this)

{
  int4 iVar1;
  
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = sub_463ff0(0);
  this[1] = iVar1;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  *(xunknown2 *)(this + 8) = 0xffff;
  *this = A(0x5bf46c);
  return (int4)this;
}

/* 5334e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall SpriteKey__ctor_5334e0(int4 *this, int4 *a1);
int4 __thiscall SpriteKey__ctor_5334e0(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = sub_463ff0(0);
  this[1] = iVar1;
  *this = A(0x5bf47c);
  this[4] = *a1;
  this[5] = a1[1];
  this[6] = a1[2];
  this[7] = a1[3];
  *(int2 *)(this + 8) = (int2)a1[4];
  *this = A(0x5bf46c);
  return (int4)this;
}

/* 533540 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall SpriteKey__ctor(int4 *this, int4 *a1);
int4 __thiscall SpriteKey__ctor(int4 *this, int4 *a1)

{
  xunknown4 xVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  
  this[1] = 0;
  this[2] = a1[2];
  iVar3 = a1[2];
  this[3] = iVar3;
  pxVar2 = (xunknown4 *)sub_463ff0(iVar3 * 4);
  iVar3 = this[2];
  this[1] = (int4)pxVar2;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  iVar3 = this[2];
  pxVar2 = (xunknown4 *)a1[1];
  pxVar4 = (xunknown4 *)this[1];
  if (0 < iVar3) {
    do {
      xVar1 = *pxVar2;
      pxVar2 = pxVar2 + 1;
      *pxVar4 = xVar1;
      pxVar4 = pxVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *this = A(0x5bf47c);
  this[4] = a1[4];
  this[5] = a1[5];
  this[6] = a1[6];
  this[7] = a1[7];
  *(int2 *)(this + 8) = (int2)a1[8];
  *this = A(0x5bf46c);
  return (int4)this;
}

/* 5335e0 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
int4 __thiscall SpriteKey__op(int4 *this, int4 *a1);
int4 __thiscall SpriteKey__op(int4 *this, int4 *a1)

{
  int4 *this_00;
  xunknown4 xVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 a1_00;
  xunknown4 *pxVar4;
  
  this_00 = this + 1;
  a1_00 = a1[2];
  if (this[3] < a1_00) {
    iVar2 = sub_42e0b0(this_00,a1_00);
    sub_4efa00(this_00,iVar2);
  }
  iVar2 = this[2];
  if (iVar2 < a1_00) {
    sub_481f90(*this_00 + iVar2 * 4,a1_00 - iVar2);
  }
  else if (a1_00 < iVar2) {
    CharacterSprite__DispatchGoals(this_00,*this_00 + a1_00 * 4,(int4 *)(iVar2 - a1_00));
  }
  this[2] = a1_00;
  pxVar3 = (xunknown4 *)a1[1];
  pxVar4 = (xunknown4 *)*this_00;
  if (0 < a1_00) {
    do {
      xVar1 = *pxVar3;
      pxVar3 = pxVar3 + 1;
      *pxVar4 = xVar1;
      pxVar4 = pxVar4 + 1;
      a1_00 = a1_00 + -1;
    } while (a1_00 != 0);
  }
  this[4] = a1[4];
  this[5] = a1[5];
  this[6] = a1[6];
  this[7] = a1[7];
  *(int2 *)(this + 8) = (int2)a1[8];
  return (int4)this;
}

/* 533b30 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall SpriteKey__StreamOut(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall SpriteKey__StreamOut(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;

  
  pcVar1 = pcRam005a72e0;
  piStack_4 = this;
  piStack_4 = (int4 *)this[2];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)&piStack_4),(int4)(4));
  iVar2 = 0;
  if (0 < (int4)piStack_4) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(this[1] + iVar2 * 4),(int4)(4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int4)piStack_4);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(0x10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 8)),(int4)(2));
  return;
}
#undef pcRam005a72e0
#undef piStack_4

/* 533b90 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall SpriteKey__StreamIn(int4 *this, int4 *a1);
#define xStack_8 (*(xunknown4 *)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
void __thiscall SpriteKey__StreamIn(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *this_00;


  
  piVar2 = a1;
  pcVar1 = pcRam005a72dc;
  piStack_4 = this;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&a1),(int4)(4));
  piVar3 = a1;
  this_00 = this + 1;
  if (this[3] < (int4)a1) {
    iVar4 = sub_42e0b0(this_00,(int4)a1);
    sub_4efa00(this_00,iVar4);
  }
  iVar4 = this[2];
  if (iVar4 < (int4)piVar3) {
    sub_481f90(*this_00 + iVar4 * 4,(int4)piVar3 - iVar4);
  }
  this[2] = (int4)piVar3;
  iVar4 = 0;
  if (0 < (int4)a1) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)&xStack_8),(int4)(4));
      *(xunknown4 *)(*this_00 + iVar4 * 4) = xStack_8;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int4)a1);
  }
  piVar3 = piStack_4;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)(piStack_4 + 4)),(int4)(0x10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar2),(int4)((int4)(piVar3 + 8)),(int4)(2));
  return;
}
#undef pcRam005a72dc
#undef xStack_8
#undef piStack_4
