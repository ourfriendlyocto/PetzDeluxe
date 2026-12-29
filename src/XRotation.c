#include "petz.h"

/* 475070 */
extern void __thiscall AxisRotate__AsRotation(int4 *this, int4 *a1);
int4 __thiscall XRotation__ctor(int4 *this, int4 *a1);
int4 __thiscall XRotation__ctor(int4 *this, int4 *a1)

{
  AxisRotate__AsRotation(a1,this);
  return (int4)this;
}

/* 475090 */
int4 __thiscall XRotation__op_475090(int4 *this, float8 a1);
int4 __thiscall XRotation__op_475090(int4 *this, float8 a1)

{
  *(float8 *)this = a1 * *(float8 *)this;
  *(float8 *)(this + 2) = a1 * *(float8 *)(this + 2);
  *(float8 *)(this + 4) = a1 * *(float8 *)(this + 4);
  *(float8 *)(this + 6) = a1 * *(float8 *)(this + 6);
  *(float8 *)(this + 8) = a1 * *(float8 *)(this + 8);
  *(float8 *)(this + 10) = a1 * *(float8 *)(this + 10);
  *(float8 *)(this + 0xc) = a1 * *(float8 *)(this + 0xc);
  *(float8 *)(this + 0xe) = a1 * *(float8 *)(this + 0xe);
  *(float8 *)(this + 0x10) = a1 * *(float8 *)(this + 0x10);
  return (int4)this;
}

/* 4750e0 */
int4 __thiscall XRotation__op_4750e0(int4 *this, int4 *a1);
int4 __thiscall XRotation__op_4750e0(int4 *this, int4 *a1)

{
  *(float8 *)this = *(float8 *)a1 + *(float8 *)this;
  *(float8 *)(this + 2) = *(float8 *)(a1 + 2) + *(float8 *)(this + 2);
  *(float8 *)(this + 4) = *(float8 *)(a1 + 4) + *(float8 *)(this + 4);
  *(float8 *)(this + 6) = *(float8 *)(a1 + 6) + *(float8 *)(this + 6);
  *(float8 *)(this + 8) = *(float8 *)(a1 + 8) + *(float8 *)(this + 8);
  *(float8 *)(this + 10) = *(float8 *)(a1 + 10) + *(float8 *)(this + 10);
  *(float8 *)(this + 0xc) = *(float8 *)(a1 + 0xc) + *(float8 *)(this + 0xc);
  *(float8 *)(this + 0xe) = *(float8 *)(a1 + 0xe) + *(float8 *)(this + 0xe);
  *(float8 *)(this + 0x10) = *(float8 *)(a1 + 0x10) + *(float8 *)(this + 0x10);
  return (int4)this;
}

/* 475140 */
int4 __thiscall XRotation__op_475140(int4 *this, int4 *a1);
int4 __thiscall XRotation__op_475140(int4 *this, int4 *a1)

{
  *(float8 *)this = *(float8 *)this - *(float8 *)a1;
  *(float8 *)(this + 2) = *(float8 *)(this + 2) - *(float8 *)(a1 + 2);
  *(float8 *)(this + 4) = *(float8 *)(this + 4) - *(float8 *)(a1 + 4);
  *(float8 *)(this + 6) = *(float8 *)(this + 6) - *(float8 *)(a1 + 6);
  *(float8 *)(this + 8) = *(float8 *)(this + 8) - *(float8 *)(a1 + 8);
  *(float8 *)(this + 10) = *(float8 *)(this + 10) - *(float8 *)(a1 + 10);
  *(float8 *)(this + 0xc) = *(float8 *)(this + 0xc) - *(float8 *)(a1 + 0xc);
  *(float8 *)(this + 0xe) = *(float8 *)(this + 0xe) - *(float8 *)(a1 + 0xe);
  *(float8 *)(this + 0x10) = *(float8 *)(this + 0x10) - *(float8 *)(a1 + 0x10);
  return (int4)this;
}

/* 4751a0 */
extern int4 __thiscall sub_4760e0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __thiscall XRotation__op_475140(int4 *this, int4 *a1);
extern int4 __thiscall XRotation__TransposeTimes(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall XRotation__op(int4 *this, int4 *ret, int4 *a1);
extern int4 __thiscall XRotation__op_4750e0(int4 *this, int4 *a1);
extern void __thiscall XRotation__SetToIdentity(int4 *this);
extern int4 __thiscall XRotation__op_475090(int4 *this, float8 a1);
int4 __thiscall XRotation__Orthogonalize(int4 *this, int4 a1);
#define iStack_1b0 (*(int4 *)(_stk+0))
#define piStack_1ac (*(int4 **)(_stk+4))
#define xStack_1a8 (*(xunknown4 *)(_stk+8))
#define xStack_1a4 (*(xunknown4 *)(_stk+12))
#define aiStack_1a0 (*(int4 (*) [14])(_stk+16))
#define aiStack_168 (*(int4 (*) [6])(_stk+72))
#define aiStack_150 (*(int4 (*) [6])(_stk+96))
#define aiStack_138 (*(int4 (*) [6])(_stk+120))
#define aiStack_120 (*(int4 (*) [18])(_stk+144))
#define aiStack_d8 (*(int4 (*) [18])(_stk+216))
#define aiStack_90 (*(int4 (*) [18])(_stk+288))
#define aiStack_48 (*(int4 (*) [18])(_stk+360))
int4 __thiscall XRotation__Orthogonalize(int4 *this, int4 a1)

{
  char _stk[432] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 *piVar7;












  
  piStack_1ac = this;
  xStack_1a8 = 0;
  xStack_1a4 = 0x3ff00000;
  aiStack_1a0[0] = 0;
  aiStack_1a0[1] = 0xbfe00000;
  aiStack_1a0[2] = 0;
  aiStack_1a0[3] = 0x3fd80000;
  aiStack_1a0[4] = 0;
  aiStack_1a0[5] = 0xbfd40000;
  aiStack_1a0[6] = 0;
  aiStack_1a0[7] = 0x3fd18000;
  XRotation__SetToIdentity(aiStack_120);
  sub_4760e0(aiStack_1a0 + 8,0,0x3ff00000,0,0,0,0);
  piVar2 = aiStack_1a0 + 8;
  piVar1 = aiStack_168;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar1 = piVar1 + 1;
  }
  sub_4760e0(aiStack_1a0 + 8,0,0,0,0x3ff00000,0,0);
  piVar2 = aiStack_1a0 + 8;
  piVar1 = aiStack_150;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar1 = piVar1 + 1;
  }
  sub_4760e0(aiStack_1a0 + 8,0,0,0,0,0,0x3ff00000);
  piVar2 = aiStack_1a0 + 8;
  piVar1 = aiStack_138;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar1 = piVar1 + 1;
  }
  XRotation__TransposeTimes(this,this,aiStack_d8);
  XRotation__op_475140(aiStack_d8,(int4 *)A(0x6657b0));
  iStack_1b0 = 5;
  piVar2 = &a1;
  if (4 < a1) {
    piVar2 = &iStack_1b0;
  }
  if (1 < *piVar2) {
    iStack_1b0 = *piVar2 + -1;
    piVar2 = aiStack_1a0;
    do {
      piVar1 = (int4 *)XRotation__op(aiStack_120,aiStack_48,aiStack_d8);
      iVar3 = 3;
      piVar5 = aiStack_120;
      do {
        iVar3 = iVar3 + -1;
        piVar6 = piVar1;
        piVar7 = piVar5;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        piVar1 = piVar1 + 6;
        piVar5 = piVar5 + 6;
      } while (iVar3 != 0);
      iVar3 = piVar2[1];
      piVar1 = aiStack_120;
      piVar5 = aiStack_90;
      for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = *piVar1;
        piVar1 = piVar1 + 1;
        piVar5 = piVar5 + 1;
      }
      XRotation__op_475090(aiStack_90,F8(CONCAT44(iVar3,*piVar2)));
      XRotation__op_4750e0(aiStack_168,aiStack_90);
      piVar2 = piVar2 + 2;
      iStack_1b0 = iStack_1b0 + -1;
    } while (iStack_1b0 != 0);
    iStack_1b0 = 0;
    this = piStack_1ac;
  }
  piVar2 = (int4 *)XRotation__op(this,aiStack_48,aiStack_168);
  iVar3 = 3;
  do {
    iVar3 = iVar3 + -1;
    piVar1 = piVar2;
    piVar5 = this;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar5 = piVar5 + 1;
    }
    piVar2 = piVar2 + 6;
    this = this + 6;
  } while (iVar3 != 0);
  return (int4)piStack_1ac;
}
#undef iStack_1b0
#undef piStack_1ac
#undef xStack_1a8
#undef xStack_1a4
#undef aiStack_1a0
#undef aiStack_168
#undef aiStack_150
#undef aiStack_138
#undef aiStack_120
#undef aiStack_d8
#undef aiStack_90
#undef aiStack_48

/* 4753b0 */
#define fRam005a9540 (*(float8 *)A(0x5a9540))
bool __thiscall XRotation__isAlmostIdentity(int4 *this, float8 a1);
bool __thiscall XRotation__isAlmostIdentity(int4 *this, float8 a1)

{
  if ((((((ABS(*(float8 *)this - fRam005a9540) <= a1) &&
         (ABS(*(float8 *)(this + 8) - fRam005a9540) <= a1)) &&
        (ABS(*(float8 *)(this + 0x10) - fRam005a9540) <= a1)) &&
       ((ABS(*(float8 *)(this + 2)) <= a1 && (ABS(*(float8 *)(this + 4)) <= a1)))) &&
      ((ABS(*(float8 *)(this + 6)) <= a1 &&
       ((ABS(*(float8 *)(this + 10)) <= a1 && (ABS(*(float8 *)(this + 0xc)) <= a1)))))) &&
     (ABS(*(float8 *)(this + 0xe)) <= a1)) {
    return true;
  }
  return false;
}
#undef fRam005a9540

/* 475470 */
extern int4 __thiscall XRotation__TransposeTimes(int4 *this, int4 *a1, int4 *a2);
extern bool __thiscall XRotation__isAlmostIdentity(int4 *this, float8 a1);
#define fRam005a9540 (*(float8 *)A(0x5a9540))
bool __thiscall XRotation__isRotationMatrix(int4 *this, float8 a1);
#define aiStack_50 (*(int4 (*) [19])(_stk+0))
bool __thiscall XRotation__isRotationMatrix(int4 *this, float8 a1)

{
  char _stk[80] __attribute__((aligned(4)));

  bool bVar1;

  
  XRotation__TransposeTimes(this,this,aiStack_50);
  bVar1 = XRotation__isAlmostIdentity(aiStack_50,a1);
  if ((bVar1) &&
     (ABS(((*(float8 *)(this + 0xe) * *(float8 *)(this + 6) -
           *(float8 *)(this + 0xc) * *(float8 *)(this + 8)) * *(float8 *)(this + 4) +
          ((*(float8 *)(this + 0x10) * *(float8 *)(this + 8) -
           *(float8 *)(this + 0xe) * *(float8 *)(this + 10)) * *(float8 *)this -
          (*(float8 *)(this + 0x10) * *(float8 *)(this + 6) -
          *(float8 *)(this + 0xc) * *(float8 *)(this + 10)) * *(float8 *)(this + 2))) -
          fRam005a9540) <= a1)) {
    return true;
  }
  return false;
}
#undef fRam005a9540
#undef aiStack_50

/* 475500 */
extern int4 __thiscall Euler__ctor(int4 *this, int4 a1, int4 *a2);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam006657a8 (*(float8 *)A(0x6657a8))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall XRotation__ConvertTo(int4 *this, int4 *a1);
#define aiStack_20 (*(int4 (*) [2])(_stk+0))
#define fStack_18 (*(float8 *)(_stk+8))
#define fStack_10 (*(float8 *)(_stk+16))
#define fStack_8 (*(float8 *)(_stk+24))
void __thiscall XRotation__ConvertTo(int4 *this, int4 *a1)

{
  char _stk[32] __attribute__((aligned(4)));

  float8 fVar1;
  int4 iVar2;




  
  Euler__ctor(aiStack_20,0x14,this);
  fVar1 = fStack_8 * fRam006657a8;
  if (fVar1 <= fRam005a9578) {
    if (fRam005a9578 <= fVar1) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int4)fVar1;
      if (fRam005a9570 <= (float8)iVar2 - fVar1) {
        iVar2 = iVar2 + -1;
      }
    }
  }
  else {
    iVar2 = (int4)fVar1;
    if (fRam005a9570 <= fVar1 - (float8)iVar2) {
      iVar2 = iVar2 + 1;
    }
  }
  if (0x7f < iVar2) {
    iVar2 = -0x80;
  }
  *(char *)((int4)a1 + 6) = (char)iVar2;
  fVar1 = fStack_18 * fRam006657a8;
  if (fVar1 <= fRam005a9578) {
    if (fRam005a9578 <= fVar1) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int4)fVar1;
      if (fRam005a9570 <= (float8)iVar2 - fVar1) {
        iVar2 = iVar2 + -1;
      }
    }
  }
  else {
    iVar2 = (int4)fVar1;
    if (fRam005a9570 <= fVar1 - (float8)iVar2) {
      iVar2 = iVar2 + 1;
    }
  }
  iVar2 = -iVar2;
  if (0x7f < iVar2) {
    iVar2 = -0x80;
  }
  *(char *)((int4)a1 + 7) = (char)iVar2;
  fVar1 = fStack_10 * fRam006657a8;
  if (fVar1 <= fRam005a9578) {
    if (fRam005a9578 <= fVar1) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int4)fVar1;
      if (fRam005a9570 <= (float8)iVar2 - fVar1) {
        iVar2 = iVar2 + -1;
      }
    }
  }
  else {
    iVar2 = (int4)fVar1;
    if (fRam005a9570 <= fVar1 - (float8)iVar2) {
      iVar2 = iVar2 + 1;
    }
  }
  if (0x7f < iVar2) {
    iVar2 = -0x80;
  }
  *(char *)(a1 + 2) = (char)iVar2;
  return;
}
#undef fRam005a9578
#undef fRam006657a8
#undef fRam005a9570
#undef aiStack_20
#undef fStack_18
#undef fStack_10
#undef fStack_8

/* 4757f0 */
extern char fn_4760d0[] __asm__("_old_4760d0");
extern int4 __stdcall sub_402080(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall Euler__AsRotation(int4 *this, int4 *a1);
extern int4 __thiscall XRotation__Orthogonalize(int4 *this, int4 a1);
extern int4 __thiscall XRotation__op(int4 *this, int4 *ret, int4 *a1);
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __thiscall XRotation__ctor_4757f0(int4 *this, int4 *a1, int4 *a2);
#define fStack_90 (*(float8 *)(_stk+0))
#define fStack_88 (*(float8 *)(_stk+8))
#define fStack_80 (*(float8 *)(_stk+16))
#define fStack_78 (*(float8 *)(_stk+24))
#define fStack_70 (*(float8 *)(_stk+32))
#define fStack_68 (*(float8 *)(_stk+40))
#define fStack_60 (*(float8 *)(_stk+48))
#define fStack_58 (*(float8 *)(_stk+56))
#define fStack_50 (*(float8 *)(_stk+64))
#define aiStack_48 (*(int4 (*) [18])(_stk+72))
int4 __thiscall XRotation__ctor_4757f0(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[144] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;










  
  sub_402080((int4)&fStack_90,0x18,3,FN(fn_4760d0));
  fStack_90 = (float8)*a2 * fRam005a7680;
  fStack_88 = (float8)a2[1] * fRam005a7680;
  fStack_80 = (float8)a2[2] * fRam005a7680;
  fStack_78 = (float8)a2[3] * fRam005a7680;
  fStack_70 = (float8)a2[4] * fRam005a7680;
  fStack_68 = (float8)a2[5] * fRam005a7680;
  fStack_60 = (float8)a2[6] * fRam005a7680;
  fStack_58 = (float8)a2[7] * fRam005a7680;
  fStack_50 = (float8)a2[8] * fRam005a7680;
  piVar1 = (int4 *)XRotation__Orthogonalize((int4 *)&fStack_90,4);
  iVar4 = 3;
  piVar3 = this;
  do {
    iVar4 = iVar4 + -1;
    piVar5 = piVar1;
    piVar6 = piVar3;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    piVar1 = piVar1 + 6;
    piVar3 = piVar3 + 6;
  } while (iVar4 != 0);
  Euler__AsRotation(a1,aiStack_48);
  piVar1 = (int4 *)XRotation__op(this,(int4 *)&fStack_90,aiStack_48);
  iVar4 = 3;
  piVar3 = this;
  do {
    iVar4 = iVar4 + -1;
    piVar5 = piVar1;
    piVar6 = piVar3;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    piVar1 = piVar1 + 6;
    piVar3 = piVar3 + 6;
  } while (iVar4 != 0);
  return (int4)this;
}
#undef fRam005a7680
#undef fStack_90
#undef fStack_88
#undef fStack_80
#undef fStack_78
#undef fStack_70
#undef fStack_68
#undef fStack_60
#undef fStack_58
#undef fStack_50
#undef aiStack_48

/* 4761f0 */
void __thiscall XRotation__SetToIdentity(int4 *this);
#define aiStack_20 (*(int4 (*) [7])(_stk+0))
void __thiscall XRotation__SetToIdentity(int4 *this)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;

  
  aiStack_20[0] = 0;
  aiStack_20[1] = 0x3ff00000;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  aiStack_20[4] = 0;
  aiStack_20[5] = 0;
  piVar2 = aiStack_20;
  piVar3 = this;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0x3ff00000;
  aiStack_20[4] = 0;
  aiStack_20[5] = 0;
  piVar2 = aiStack_20;
  piVar3 = this + 6;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  aiStack_20[4] = 0;
  aiStack_20[5] = 0x3ff00000;
  piVar2 = aiStack_20;
  piVar3 = this + 0xc;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  return;
}
#undef aiStack_20

/* 4762c0 */
extern char fn_4760d0[] __asm__("_old_4760d0");
extern int4 __stdcall sub_402080(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall XRotation__op(int4 *this, int4 *ret, int4 *a1);
#define fStack_50 (*(float8 *)(_stk+0))
#define fStack_48 (*(float8 *)(_stk+8))
#define fStack_40 (*(float8 *)(_stk+16))
#define fStack_38 (*(float8 *)(_stk+24))
#define fStack_30 (*(float8 *)(_stk+32))
#define fStack_28 (*(float8 *)(_stk+40))
#define fStack_20 (*(float8 *)(_stk+48))
#define fStack_18 (*(float8 *)(_stk+56))
#define fStack_10 (*(float8 *)(_stk+64))
int4 __thiscall XRotation__op(int4 *this, int4 *ret, int4 *a1)

{
  char _stk[80] __attribute__((aligned(4)));

  int4 iVar1;
  float8 *pfVar2;
  int4 *piVar3;









  
  sub_402080((int4)&fStack_50,0x18,3,FN(fn_4760d0));
  fStack_50 = *(float8 *)(a1 + 6) * *(float8 *)(this + 2) +
              *(float8 *)a1 * *(float8 *)this + *(float8 *)(this + 4) * *(float8 *)(a1 + 0xc);
  fStack_48 = *(float8 *)(this + 2) * *(float8 *)(a1 + 8) +
              *(float8 *)(a1 + 0xe) * *(float8 *)(this + 4) + *(float8 *)(a1 + 2) * *(float8 *)this;
  fStack_40 = *(float8 *)(a1 + 4) * *(float8 *)this +
              *(float8 *)(a1 + 10) * *(float8 *)(this + 2) +
              *(float8 *)(this + 4) * *(float8 *)(a1 + 0x10);
  fStack_38 = *(float8 *)(this + 6) * *(float8 *)a1 +
              *(float8 *)(a1 + 6) * *(float8 *)(this + 8) +
              *(float8 *)(this + 10) * *(float8 *)(a1 + 0xc);
  fStack_30 = *(float8 *)(this + 8) * *(float8 *)(a1 + 8) +
              *(float8 *)(this + 10) * *(float8 *)(a1 + 0xe) +
              *(float8 *)(this + 6) * *(float8 *)(a1 + 2);
  fStack_28 = *(float8 *)(this + 6) * *(float8 *)(a1 + 4) +
              *(float8 *)(a1 + 10) * *(float8 *)(this + 8) +
              *(float8 *)(this + 10) * *(float8 *)(a1 + 0x10);
  fStack_20 = *(float8 *)(this + 0xe) * *(float8 *)(a1 + 6) +
              *(float8 *)(this + 0x10) * *(float8 *)(a1 + 0xc) +
              *(float8 *)(this + 0xc) * *(float8 *)a1;
  fStack_18 = *(float8 *)(a1 + 2) * *(float8 *)(this + 0xc) +
              *(float8 *)(a1 + 0xe) * *(float8 *)(this + 0x10) +
              *(float8 *)(this + 0xe) * *(float8 *)(a1 + 8);
  fStack_10 = *(float8 *)(this + 0xe) * *(float8 *)(a1 + 10) +
              *(float8 *)(a1 + 4) * *(float8 *)(this + 0xc) +
              *(float8 *)(this + 0x10) * *(float8 *)(a1 + 0x10);
  pfVar2 = &fStack_50;
  piVar3 = ret;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *(int4 *)pfVar2;
    pfVar2 = (float8 *)((int4)pfVar2 + 4);
    piVar3 = piVar3 + 1;
  }
  return (int4)ret;
}
#undef fStack_50
#undef fStack_48
#undef fStack_40
#undef fStack_38
#undef fStack_30
#undef fStack_28
#undef fStack_20
#undef fStack_18
#undef fStack_10

/* 4763e0 */
int4 __thiscall XRotation__TransposeTimes(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall XRotation__TransposeTimes(int4 *this, int4 *a1, int4 *a2)

{
  *(float8 *)a2 =
       *(float8 *)(this + 6) * *(float8 *)(a1 + 6) +
       *(float8 *)(this + 0xc) * *(float8 *)(a1 + 0xc) + *(float8 *)a1 * *(float8 *)this;
  *(float8 *)(a2 + 2) =
       *(float8 *)(a1 + 2) * *(float8 *)this +
       *(float8 *)(this + 6) * *(float8 *)(a1 + 8) + *(float8 *)(this + 0xc) * *(float8 *)(a1 + 0xe)
  ;
  *(float8 *)(a2 + 4) =
       *(float8 *)(a1 + 4) * *(float8 *)this +
       *(float8 *)(this + 6) * *(float8 *)(a1 + 10) +
       *(float8 *)(a1 + 0x10) * *(float8 *)(this + 0xc);
  *(float8 *)(a2 + 6) =
       *(float8 *)(this + 2) * *(float8 *)a1 +
       *(float8 *)(this + 8) * *(float8 *)(a1 + 6) + *(float8 *)(this + 0xe) * *(float8 *)(a1 + 0xc)
  ;
  *(float8 *)(a2 + 8) =
       *(float8 *)(this + 8) * *(float8 *)(a1 + 8) +
       *(float8 *)(this + 0xe) * *(float8 *)(a1 + 0xe) + *(float8 *)(a1 + 2) * *(float8 *)(this + 2)
  ;
  *(float8 *)(a2 + 10) =
       *(float8 *)(this + 2) * *(float8 *)(a1 + 4) +
       *(float8 *)(this + 8) * *(float8 *)(a1 + 10) +
       *(float8 *)(a1 + 0x10) * *(float8 *)(this + 0xe);
  *(float8 *)(a2 + 0xc) =
       *(float8 *)(this + 0x10) * *(float8 *)(a1 + 0xc) +
       *(float8 *)a1 * *(float8 *)(this + 4) + *(float8 *)(this + 10) * *(float8 *)(a1 + 6);
  *(float8 *)(a2 + 0xe) =
       *(float8 *)(this + 0x10) * *(float8 *)(a1 + 0xe) +
       *(float8 *)(a1 + 2) * *(float8 *)(this + 4) + *(float8 *)(this + 10) * *(float8 *)(a1 + 8);
  *(float8 *)(a2 + 0x10) =
       *(float8 *)(this + 10) * *(float8 *)(a1 + 10) +
       *(float8 *)(a1 + 4) * *(float8 *)(this + 4) +
       *(float8 *)(a1 + 0x10) * *(float8 *)(this + 0x10);
  return (int4)a2;
}
