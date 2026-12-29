#include "petz.h"

/* 45b4e0 */
int4 __thiscall XBrain__ctor(int4 *this);
int4 __thiscall XBrain__ctor(int4 *this)

{
  *this = A(0x5a95bc);
  this[7] = 0;
  this[6] = 0;
  this[4] = 0x32;
  this[2] = 0x32;
  this[1] = 0x32;
  this[9] = 0;
  this[10] = 0;
  return (int4)this;
}

/* 45b550 */
void __thiscall XBrain__dtor(int4 *this);
void __thiscall XBrain__dtor(int4 *this)

{
  *this = A(0x5a95bc);
  return;
}

/* 45b560 */
void __thiscall XBrain__InitBrain(int4 *this, int4 a1, int4 a2);
void __thiscall XBrain__InitBrain(int4 *this, int4 a1, int4 a2)

{
  this[8] = a2;
  this[7] = a1;
  return;
}

/* 45b590 */
#define fRam005a9588 (*(float8 *)A(0x5a9588))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam006631e8 (*(float8 *)A(0x6631e8))
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
void __thiscall XBrain__SetVal(int4 *this, int4 a1);
void __thiscall XBrain__SetVal(int4 *this, int4 a1)

{
  uint4 uVar1;
  int4 iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  if (a1 < 0) {
    a1 = 0;
  }
  else if (100 < a1) {
    a1 = 100;
  }
  if (this[7] == 3) {
    fVar3 = F8(fscale((float10)a1 * (float10)fRam005a89e8,
                          (float10)this[4] * (float10)fRam005a9588));
    fVar3 = F8(f2xm1((fVar3 + fVar3) - (float10)fRam005a9540));
    if (fVar3 < (float10)fRam005a9578) {
      fVar3 = fVar3 + (float10)fRam006631e8;
    }
    fVar3 = ((float10)(uint4)(this[3] * 0x3c) * fVar3) / (float10)fRam006631e8;
    if (fVar3 <= (float10)fRam005a9578) {
      if ((fVar3 < (float10)fRam005a9578) &&
         (iVar2 = (int4)fVar3, (float10)fRam005a9570 <= (float10)iVar2 - fVar3)) {
        iVar2 = iVar2 + -1;
      }
    }
    else {
      iVar2 = (int4)fVar3;
      if ((float10)fRam005a9570 <= fVar3 - (float10)iVar2) {
        iVar2 = iVar2 + 1;
      }
    }
    uVar1 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
    this[10] = iVar2 - uVar1 / 0x11;
  }
  this[1] = a1;
  return;
}
#undef fRam005a9588
#undef fRam005a9578
#undef fRam005a9570
#undef fRam006631e8
#undef fRam005a9540
#undef fRam005a89e8

/* 45b6a0 */
void __thiscall XBrain__Increment(int4 *this, int4 a1);
void __thiscall XBrain__Increment(int4 *this, int4 a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x10))))((int4)(this),(int4)(this[1] + a1));
  return;
}

/* 45b6c0 */
void __thiscall XBrain__Decrement(int4 *this, int4 a1);
void __thiscall XBrain__Decrement(int4 *this, int4 a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x10))))((int4)(this),(int4)(this[1] - a1));
  return;
}

/* 45b6e0 */
void __thiscall XBrain__SetPeriodicity(int4 *this, int4 a1);
void __thiscall XBrain__SetPeriodicity(int4 *this, int4 a1)

{
  this[3] = a1;
  return;
}

/* 45b6f0 */
void __thiscall XBrain__SetPeriodicityWeight(int4 *this, int4 a1);
void __thiscall XBrain__SetPeriodicityWeight(int4 *this, int4 a1)

{
  this[4] = a1;
  return;
}

/* 45b700 */
int4 __thiscall XBrain__GetDerivative(int4 *this);
int4 __thiscall XBrain__GetDerivative(int4 *this)

{
  return this[1] - this[2];
}

/* 45b710 */
void __thiscall XBrain__SetCenterVal(int4 *this, int4 a1);
void __thiscall XBrain__SetCenterVal(int4 *this, int4 a1)

{
  if (a1 < 0) {
    this[5] = 0;
    return;
  }
  if (100 < a1) {
    a1 = 100;
  }
  this[5] = a1;
  return;
}

/* 45b730 */
void __thiscall XBrain__SetCenteringRate(int4 *this, int4 a1);
void __thiscall XBrain__SetCenteringRate(int4 *this, int4 a1)

{
  this[6] = a1;
  return;
}

/* 45b740 */
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9600 (*(float8 *)A(0x5a9600))
#define fRam006631e8 (*(float8 *)A(0x6631e8))
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a9608 (*(float8 *)A(0x5a9608))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
#define pcRam005a7624 (*(code **)A(0x5a7624))
void __thiscall XBrain__Update(int4 *this);
#define uStack_8 (*(uint8 *)(_stk+0))
void __thiscall XBrain__Update(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  code *pcVar2;
  uint4 uVar3;
  int4 iVar4;
  float10 fVar5;

  
  pcVar2 = pcRam005a7624;
  iVar4 = this[7];
  iVar1 = this[1];
  if (iVar4 == 2) {
    uVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
    if ((uint4)this[9] < uVar3 / 0x11) {
      if (this[1] < this[5]) {
        this[1] = this[1] + 1;
      }
      if (this[5] < this[1]) {
        this[1] = this[1] + -1;
      }
      uVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
      this[9] = uVar3 / 0x11 + this[6] * 0x3c;
    }
  }
  else if (iVar4 == 3) {
    uVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
    uStack_8 = B8((uint8)(uVar3 / 0x11 + this[10]));
    fVar5 = (float10)uStack_8;
    uStack_8 = B8((uint8)(uint4)(this[3] * 0x3c));
    fVar5 = F8(fsin(((float10)fRam006631e8 * fVar5) / (float10)uStack_8));
    fVar5 = F8(fscale((fVar5 + (float10)fRam005a9540) * (float10)fRam005a9570,
                          (float10)fRam005a9608 / (float10)this[4]));
    fVar5 = fVar5 * (float10)fRam005a9600;
    if (fVar5 <= (float10)fRam005a9578) {
      if ((float10)fRam005a9578 <= fVar5) {
        this[1] = 0;
      }
      else {
        iVar4 = (int4)fVar5;
        if ((float10)fRam005a9570 <= (float10)iVar4 - fVar5) {
          this[1] = iVar4 + -1;
        }
        else {
          this[1] = iVar4;
        }
      }
    }
    else {
      iVar4 = (int4)fVar5;
      if ((float10)fRam005a9570 <= fVar5 - (float10)iVar4) {
        this[1] = iVar4 + 1;
      }
      else {
        this[1] = iVar4;
      }
    }
  }
  else if (iVar4 == 4) {
    iVar4 = this[3];
    uVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
    this[1] = ((int4)((float8)this[4] * (float8)(iVar4 * 0x3c) * fRam005a89e8) <=
              (int4)((uVar3 / 0x11 + this[10]) % (uint4)(iVar4 * 0x3c))) - 1 & 100;
  }
  if (this[1] != iVar1) {
    this[2] = iVar1;
  }
  return;
}
#undef fRam005a9570
#undef fRam005a9578
#undef fRam005a9600
#undef fRam006631e8
#undef fRam005a9540
#undef fRam005a9608
#undef fRam005a89e8
#undef pcRam005a7624
#undef uStack_8

/* 45b910 */
void __thiscall XBrain__StreamOut(int4 *this, int4 *a1);
void __thiscall XBrain__StreamOut(int4 *this, int4 *a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(4));
  return;
}

/* 45b930 */
void __thiscall XBrain__StreamIn(int4 *this, int4 *a1);
void __thiscall XBrain__StreamIn(int4 *this, int4 *a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 1)),(int4)(4));
  return;
}

/* 4dc550 */
int4 __thiscall XBrain__op(int4 *this, int4 *a1);
int4 __thiscall XBrain__op(int4 *this, int4 *a1)

{
  this[1] = a1[1];
  this[2] = a1[2];
  this[3] = a1[3];
  this[4] = a1[4];
  this[5] = a1[5];
  this[6] = a1[6];
  this[7] = a1[7];
  this[8] = a1[8];
  this[9] = a1[9];
  this[10] = a1[10];
  return (int4)this;
}
