#include "petz.h"

/* 469a40 */
#define iRam005aa394 (*(int4 *)A(0x5aa394))
#define iRam005aa390 (*(int4 *)A(0x5aa390))
int4 __thiscall Fudger__ctor(int4 *this);
int4 __thiscall Fudger__ctor(int4 *this)

{
  int4 iVar1;
  
  *this = 0;
  this[10] = 0;
  this[0xe] = 0;
  this[0x10] = 0;
  this[0x12] = 0;
  this[0x14] = 0;
  this[0x16] = 0;
  this[0x18] = 0;
  this[0x22] = 0;
  this[0x24] = 0;
  this[0x28] = 0;
  *(xunknown1 *)(this + 1) = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = -0x80000000;
  this[6] = 0x7ffffffe;
  this[7] = 0;
  this[8] = 0;
  this[0xb] = 0;
  this[0xc] = 0x7fffffff;
  *(xunknown1 *)(this + 0xd) = 0;
  this[0xf] = 0;
  this[0x11] = 0;
  this[0x13] = 0;
  this[0x15] = 0;
  this[0x17] = 0;
  this[0x19] = 0;
  this[0x1a] = 0;
  this[0x1b] = -1;
  *(xunknown1 *)(this + 0x1c) = 0;
  this[0x1d] = 0;
  this[0x1e] = 0;
  *(xunknown1 *)(this + 0x1f) = 0;
  this[0x20] = 0;
  this[0x21] = 0;
  this[0x23] = 0;
  this[0x25] = 0;
  this[0x26] = 0;
  this[0x27] = 0;
  this[0x29] = 0;
  this[0x2a] = 0x93;
  iVar1 = iRam005aa394;
  this[0x2c] = iRam005aa390;
  this[0x2d] = iVar1;
  return (int4)this;
}
#undef iRam005aa394
#undef iRam005aa390

/* 469b10 */
void __thiscall Fudger__InitFudger(int4 *this, char *a1, int4 a2);
void __thiscall Fudger__InitFudger(int4 *this, char *a1, int4 a2)

{
  *this = a2;
  return;
}

/* 469b20 */
void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1)

{
  this[2] = 0;
  *(xunknown1 *)(this + 1) = 1;
  this[4] = a1;
  this[8] = a1;
  return;
}

/* 469b40 */
void __thiscall Fudger__SetLowerLim(int4 *this, int4 a1);
void __thiscall Fudger__SetLowerLim(int4 *this, int4 a1)

{
  this[5] = a1;
  return;
}

/* 469b50 */
void __thiscall Fudger__Suspend(int4 *this);
void __thiscall Fudger__Suspend(int4 *this)

{
  if (this[2] != 1) {
    this[3] = this[2];
    this[2] = 1;
  }
  return;
}

/* 469b70 */
void __thiscall Fudger__Resume(int4 *this);
void __thiscall Fudger__Resume(int4 *this)

{
  if (this[2] == 1) {
    this[2] = this[3];
  }
  return;
}

/* 469b80 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
void __thiscall Fudger__Reset(int4 *this);
void __thiscall Fudger__Reset(int4 *this)

{
  int4 iVar1;
  
  this[0x12] = this[0x14];
  this[0x13] = this[0x15];
  this[0xe] = this[0x10];
  this[0x16] = this[0x18];
  iVar1 = this[0xc];
  this[0xf] = this[0x11];
  this[0x17] = this[0x19];
  if (iVar1 == 0x7fffffff) {
    this[2] = 0;
    return;
  }
  this[4] = iVar1;
  this[2] = 2;
  if ((*this == 1) || (*this == 2)) {
    iVar1 = NormalizeAngleFunc(iVar1);
    this[4] = iVar1;
  }
  return;
}

/* 469be0 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[4] = a1;
  this[2] = 2;
  if ((*this == 1) || (*this == 2)) {
    iVar1 = NormalizeAngleFunc(a1);
    this[4] = iVar1;
  }
  return;
}

/* 469c10 */
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
void __thiscall Fudger__SetDefaultAimRate(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall Fudger__SetDefaultAimRate(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  float8 fVar1;
  
  *(xunknown1 *)(this + 0x1c) = 1;
  if (-1 < a2) {
    this[0x1a] = a2;
  }
  if (-1 < a3) {
    *(float8 *)(this + 0x16) = (float8)a3 * fRam005a89e8;
  }
  if (-1 < a4) {
    this[0x1b] = a4;
  }
  fVar1 = (float8)a1 * fRam005a89e8;
  *(float8 *)(this + 0x12) = fVar1;
  *(float8 *)(this + 0xe) = fVar1 / (float8)this[0x1a];
  if (!(fVar1 / (float8)this[0x1a] >= fRam005a9540)) {
    this[0xe] = 0;
    this[0xf] = 0x3ff00000;
  }
  *(float8 *)(this + 0x14) = fVar1;
  this[0x10] = this[0xe];
  this[0x11] = this[0xf];
  this[0x18] = this[0x16];
  this[0x19] = this[0x17];
  return;
}
#undef fRam005a9540
#undef fRam005a89e8

/* 469c90 */
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
void __thiscall Fudger__SetAimRate(int4 *this, int4 a1)

{
  float8 fVar1;
  
  fVar1 = (float8)a1 * fRam005a89e8;
  *(float8 *)(this + 0x12) = fVar1;
  fVar1 = fVar1 / (float8)this[0x1a];
  *(float8 *)(this + 0xe) = fVar1;
  if (fVar1 < fRam005a9540) {
    this[0xe] = 0;
    this[0xf] = 0x3ff00000;
  }
  return;
}
#undef fRam005a9540
#undef fRam005a89e8

/* 469cd0 */
void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1)

{
  this[2] = 3;
  this[0x1d] = a1;
  return;
}

/* 469cf0 */
void __thiscall Fudger__SetupAlign(int4 *this, int4 a1);
void __thiscall Fudger__SetupAlign(int4 *this, int4 a1)

{
  *(xunknown1 *)(this + 0x1f) = 1;
  this[0x1e] = a1;
  return;
}

/* 469d00 */
extern int4 __cdecl MinDiffAngle(int4 a1, int4 a2);
void __thiscall Fudger__AlignOverStepsGo(int4 *this, int4 a1);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall Fudger__AlignOverStepsGo(int4 *this, int4 a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;

  
  iStack_4 = 0;
  if ((char)this[0x1f] == '\0') {
    return;
  }
  this[0x22] = 0;
  this[0x20] = a1;
  iVar1 = *this;
  *(xunknown1 *)(this + 0x1f) = 0;
  this[0x21] = 0;
  this[0x23] = 0;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      iStack_4 = MinDiffAngle(this[8],this[0x1e]);
      goto code_r0x00469d42;
    }
    if (iVar1 != 2) goto code_r0x00469d42;
  }
  iStack_4 = this[8] - this[0x1e];
code_r0x00469d42:
  this[2] = 4;
  *(float8 *)(this + 0x24) = (float8)iStack_4 / (float8)a1;
  return;
}
#undef iStack_4

/* 469d80 */
void __thiscall Fudger__DecayToTarget(int4 *this, int4 a1, int4 a2, int4 a3);
void __thiscall Fudger__DecayToTarget(int4 *this, int4 a1, int4 a2, int4 a3)

{
  this[2] = 5;
  this[0x26] = a3;
  *(float8 *)(this + 10) = (float8)a2;
  return;
}

/* 469da0 */
#define iRam005aa398 (*(int4 *)A(0x5aa398))
#define fRam005aa3a0 (*(float8 *)A(0x5aa3a0))
void __thiscall Fudger__SetSwingTarget(int4 *this, int4 a1, bool a2, int4 a3, float8 a4);
void __thiscall Fudger__SetSwingTarget(int4 *this, int4 a1, bool a2, int4 a3, float8 a4)

{
  int4 iVar1;
  int4 *piVar2;
  float8 *pfVar3;
  
  iVar1 = this[2];
  this[0x27] = this[4];
  this[4] = a1;
  this[2] = a2 + 6;
  piVar2 = (int4 *)A(0x5aa398);
  if (iRam005aa398 <= a3) {
    piVar2 = &a3;
  }
  this[0x2a] = *piVar2;
  pfVar3 = (float8 *)A(0x5aa3a0);
  if (fRam005aa3a0 <= a4) {
    pfVar3 = &a4;
  }
  this[0x2c] = *(int4 *)pfVar3;
  this[0x2d] = *(int4 *)((int4)pfVar3 + 4);
  if (iVar1 != a2 + 6) {
    this[0x28] = 0;
    this[0x27] = a1;
    this[0x29] = 0;
  }
  return;
}
#undef iRam005aa398
#undef fRam005aa3a0

/* 469e40 */
extern int4 __cdecl MinDiffAngle(int4 a1, int4 a2);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall Fudger__DoFudgeModeAim(int4 *this, int4 a1);
#define fStack_18 (*(float8 *)(_stk+0))
void __thiscall Fudger__DoFudgeModeAim(int4 *this, int4 a1)

{
  char _stk[24] __attribute__((aligned(4)));

  float8 fVar1;
  float8 fVar2;
  float8 fVar3;
  float8 fVar4;
  int4 iVar5;
  int4 iVar6;

  
  if ((char)this[0xd] != '\0') {
    this[8] = a1;
    return;
  }
  iVar6 = *this;
  if (iVar6 == 0) {
code_r0x00469e89:
    iVar6 = this[4] - a1;
  }
  else if (iVar6 == 1) {
    iVar6 = MinDiffAngle(a1,this[4]);
  }
  else {
    if (iVar6 == 2) goto code_r0x00469e89;
    iVar6 = 0;
  }
  fVar1 = *(float8 *)(this + 10);
  iVar5 = 0;
  fStack_18 = fRam005a9578;
  if (*(float8 *)(this + 10) != fRam005a9578) {
    do {
      fStack_18 = fStack_18 + fVar1;
      fVar2 = *(float8 *)(this + 0xe);
      if (fRam005a9578 < *(float8 *)(this + 10)) {
        fVar2 = -fVar2;
      }
      fVar1 = fVar2 + fVar1;
    } while ((fRam005a9578 < *(float8 *)(this + 10) == fRam005a9578 < fVar1) &&
            (iVar5 = iVar5 + 1, iVar5 < 10000));
  }
  fVar1 = fStack_18 / (float8)(this[0x1b] + 1);
  if ((*(float8 *)(this + 10) <= *(float8 *)(this + 0xe)) &&
     (-*(float8 *)(this + 0xe) <= *(float8 *)(this + 10))) {
    fVar2 = (float8)a1;
    iVar5 = this[4];
    fVar3 = (fVar2 + *(float8 *)(this + 10)) - *(float8 *)(this + 0xe);
    fVar4 = (float8)iVar5;
    if ((fVar3 <= fVar4) && (fVar4 <= fVar2 + *(float8 *)(this + 0xe) + *(float8 *)(this + 10))) {
      this[8] = iVar5;
      this[10] = 0;
      this[0xb] = 0;
      goto code_r0x0046a164;
    }
    if ((fVar4 <= fVar2 + *(float8 *)(this + 0xe) + *(float8 *)(this + 10)) && (fVar3 <= fVar4)) {
      this[8] = iVar5;
      this[10] = 0;
      this[0xb] = 0;
      goto code_r0x0046a164;
    }
  }
  iVar5 = this[4];
  if (iVar5 < a1) {
code_r0x00469ffa:
    if ((float8)a1 + fVar1 <= (float8)iVar5) goto code_r0x0046a014;
code_r0x0046a0aa:
    fVar1 = *(float8 *)(this + 0xe);
    if (iVar6 < 1) {
      fVar1 = -fVar1;
    }
    fVar2 = *(float8 *)(this + 10);
    *(float8 *)(this + 10) = fVar1 + fVar2;
    if (*(float8 *)(this + 0x12) < fVar1 + fVar2) {
      this[10] = this[0x12];
      this[0xb] = this[0x13];
    }
    if (*(float8 *)(this + 10) < -*(float8 *)(this + 0x12)) {
      *(float8 *)(this + 10) = -*(float8 *)(this + 0x12);
    }
    fVar1 = (float8)a1 + *(float8 *)(this + 10);
    if (fVar1 <= fRam005a9578) {
      if (fRam005a9578 <= fVar1) goto code_r0x0046a15b;
      goto code_r0x0046a141;
    }
code_r0x0046a109:
    iVar6 = (int4)fVar1;
    if (fRam005a9570 <= fVar1 - (float8)iVar6) {
      iVar6 = iVar6 + 1;
    }
  }
  else {
    if ((float8)a1 + fVar1 < (float8)iVar5) {
      if (iVar5 <= a1) goto code_r0x00469ffa;
      goto code_r0x0046a0aa;
    }
code_r0x0046a014:
    fVar1 = *(float8 *)(this + 0xe);
    if (*(float8 *)(this + 10) <= fRam005a9578) {
      fVar1 = -fVar1;
    }
    fVar2 = *(float8 *)(this + 10);
    *(float8 *)(this + 10) = fVar2 - fVar1;
    if (*(float8 *)(this + 0x12) < fVar2 - fVar1) {
      this[10] = this[0x12];
      this[0xb] = this[0x13];
    }
    if (*(float8 *)(this + 10) < -*(float8 *)(this + 0x12)) {
      *(float8 *)(this + 10) = -*(float8 *)(this + 0x12);
    }
    fVar1 = (float8)a1 + *(float8 *)(this + 10);
    if (fRam005a9578 < fVar1) goto code_r0x0046a109;
    if (fRam005a9578 <= fVar1) {
code_r0x0046a15b:
      iVar6 = 0;
    }
    else {
code_r0x0046a141:
      iVar6 = (int4)fVar1;
      if (fRam005a9570 <= (float8)iVar6 - fVar1) {
        iVar6 = iVar6 + -1;
      }
    }
  }
  this[8] = iVar6;
code_r0x0046a164:
  *(float8 *)(this + 10) = *(float8 *)(this + 0x16) * *(float8 *)(this + 10);
  if ((*this == 1) || (*this == 2)) {
    iVar6 = NormalizeAngleFunc(this[8]);
    this[8] = iVar6;
  }
  if (this[8] <= this[5]) {
    this[10] = 0;
    this[8] = this[5];
    this[0xb] = 0;
  }
  if (this[6] <= this[8]) {
    this[10] = 0;
    this[8] = this[6];
    this[0xb] = 0;
  }
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef fStack_18

/* 46a1c0 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
void __thiscall Fudger__DoFudgeModeDrift(int4 *this, int4 a1);
void __thiscall Fudger__DoFudgeModeDrift(int4 *this, int4 a1)

{
  int4 a1_00;
  
  a1_00 = a1 + this[0x1d];
  if ((*this == 1) || (*this == 2)) {
    a1_00 = NormalizeAngleFunc(a1_00);
  }
  this[8] = a1_00;
  return;
}

/* 46a1f0 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
void __thiscall Fudger__DoFudgeModeAlign(int4 *this, int4 a1);
void __thiscall Fudger__DoFudgeModeAlign(int4 *this, int4 a1)

{
  float8 fVar1;
  float8 fVar2;
  int4 iVar3;
  int4 a1_00;
  
  fVar1 = *(float8 *)(this + 0x22);
  fVar2 = *(float8 *)(this + 0x22);
  *(float8 *)(this + 0x22) = *(float8 *)(this + 0x24) + fVar2;
  a1_00 = a1 + ((int4)(*(float8 *)(this + 0x24) + fVar2) - (int4)fVar1);
  if ((*this == 1) || (*this == 2)) {
    a1_00 = NormalizeAngleFunc(a1_00);
  }
  iVar3 = this[0x21];
  this[0x21] = iVar3 + 1;
  if (this[0x20] <= iVar3 + 1) {
    this[2] = 0;
  }
  this[8] = a1_00;
  return;
}

/* 46a260 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall Fudger__DoFudgeModeDecay(int4 *this, int4 a1);
void __thiscall Fudger__DoFudgeModeDecay(int4 *this, int4 a1)

{
  float8 fVar1;
  float8 fVar2;
  int4 a1_00;
  
  fVar1 = (float8)a1 + *(float8 *)(this + 10);
  if (fVar1 <= fRam005a9578) {
    if (fRam005a9578 <= fVar1) {
      a1_00 = 0;
    }
    else {
      a1_00 = (int4)fVar1;
      if (fRam005a9570 <= (float8)a1_00 - fVar1) {
        a1_00 = a1_00 + -1;
      }
    }
  }
  else {
    a1_00 = (int4)fVar1;
    if (fRam005a9570 <= fVar1 - (float8)a1_00) {
      a1_00 = a1_00 + 1;
    }
  }
  if ((*this == 1) || (*this == 2)) {
    a1_00 = NormalizeAngleFunc(a1_00);
  }
  fVar1 = *(float8 *)(this + 10);
  if (*(float8 *)(this + 10) <= fRam005a9578) {
    a1 = this[0x26];
  }
  else {
    a1 = -this[0x26];
  }
  fVar2 = *(float8 *)(this + 10);
  *(float8 *)(this + 10) = (float8)a1 + fVar2;
  if (fRam005a9578 < (float8)a1 + fVar2 != fRam005a9578 < fVar1) {
    this[2] = 0;
  }
  this[8] = this[0x1d] + a1_00;
  return;
}
#undef fRam005a9578
#undef fRam005a9570

/* 46a370 */
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005aa3a8 (*(float8 *)A(0x5aa3a8))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam00665650 (*(float8 *)A(0x665650))
#define fRam00665640 (*(float8 *)A(0x665640))
void __thiscall Fudger__DoFudgeModeSwing(int4 *this, int4 a1, bool a2);
void __thiscall Fudger__DoFudgeModeSwing(int4 *this, int4 a1, bool a2)

{
  float8 fVar1;
  int4 iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar2 = this[0x2a];
  fVar3 = (float10)a1 * (float10)fRam00665650;
  if (this[4] - this[0x27] != 0) {
    fVar4 = F8(fsin(fVar3));
    fVar3 = F8(fcos(fVar3));
    fVar3 = F8(fpatan(fVar4 * (float10)iVar2 + (float10)(this[4] - this[0x27]),
                          fVar3 * (float10)iVar2));
  }
  fVar4 = F8(fsin(fVar3));
  fVar5 = -(fVar4 * ((float10)fRam005aa3a8 / (float10)iVar2)) -
          (float10)*(float8 *)(this + 0x2c) * (float10)*(float8 *)(this + 0x28);
  fVar4 = (float10)fRam005a9570;
  fVar1 = *(float8 *)(this + 0x28);
  *(float8 *)(this + 0x28) = (float8)fVar5 + *(float8 *)(this + 0x28);
  fVar3 = (fVar5 * fVar4 + (float10)fVar1 + fVar3) * (float10)fRam00665640;
  if ((float10)fRam005a9578 < fVar3) {
    iVar2 = (int4)fVar3;
    if (fVar3 - (float10)iVar2 < (float10)fRam005a9570) {
      this[8] = iVar2;
      return;
    }
    this[8] = iVar2 + 1;
    return;
  }
  if ((float10)fRam005a9578 <= fVar3) {
    this[8] = 0;
    return;
  }
  iVar2 = (int4)fVar3;
  if ((float10)iVar2 - fVar3 < (float10)fRam005a9570) {
    this[8] = iVar2;
    return;
  }
  this[8] = iVar2 + -1;
  return;
}
#undef fRam005a9570
#undef fRam005aa3a8
#undef fRam005a9578
#undef fRam00665650
#undef fRam00665640

/* 46a4a0 */
extern void __thiscall Fudger__DoFudgeModeAim(int4 *this, int4 a1);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall Fudger__DoFudgeModeSwing(int4 *this, int4 a1, bool a2);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall Fudger__InternalUpdate(int4 *this, int4 a1);
int4 __thiscall Fudger__InternalUpdate(int4 *this, int4 a1)

{
  float8 fVar1;
  float8 fVar2;
  int4 iVar3;
  int4 iVar4;
  bool a2;
  
  this[7] = this[8];
  if ((char)this[1] != '\0') {
    *(xunknown1 *)(this + 1) = 0;
    this[8] = this[4];
    goto code_r0x0046a6a0;
  }
  switch(this[2]) {
  case 0:
  case 1:
    this[8] = a1;
    break;
  case 2:
    Fudger__DoFudgeModeAim(this,a1);
    break;
  case 3:
    iVar4 = this[0x1d] + a1;
    if ((*this == 1) || (*this == 2)) {
      iVar4 = NormalizeAngleFunc(iVar4);
    }
    this[8] = iVar4;
    break;
  case 4:
    fVar1 = *(float8 *)(this + 0x22);
    fVar2 = *(float8 *)(this + 0x22);
    *(float8 *)(this + 0x22) = *(float8 *)(this + 0x24) + fVar2;
    iVar4 = ((int4)(*(float8 *)(this + 0x24) + fVar2) - (int4)fVar1) + a1;
    if ((*this == 1) || (*this == 2)) {
      iVar4 = NormalizeAngleFunc(iVar4);
    }
    iVar3 = this[0x21];
    this[0x21] = iVar3 + 1;
    if (this[0x20] <= iVar3 + 1) {
      this[2] = 0;
    }
    this[8] = iVar4;
    break;
  case 5:
    fVar1 = (float8)a1 + *(float8 *)(this + 10);
    if (fVar1 <= fRam005a9578) {
      if (fRam005a9578 <= fVar1) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int4)fVar1;
        if (fRam005a9570 <= (float8)iVar4 - fVar1) {
          iVar4 = iVar4 + -1;
        }
      }
    }
    else {
      iVar4 = (int4)fVar1;
      if (fRam005a9570 <= fVar1 - (float8)iVar4) {
        iVar4 = iVar4 + 1;
      }
    }
    if ((*this == 1) || (*this == 2)) {
      iVar4 = NormalizeAngleFunc(iVar4);
    }
    fVar1 = *(float8 *)(this + 10);
    if (*(float8 *)(this + 10) <= fRam005a9578) {
      a1 = this[0x26];
    }
    else {
      a1 = -this[0x26];
    }
    fVar2 = *(float8 *)(this + 10);
    *(float8 *)(this + 10) = (float8)a1 + fVar2;
    if (fRam005a9578 < (float8)a1 + fVar2 != fRam005a9578 < fVar1) {
      this[2] = 0;
    }
    this[8] = this[0x1d] + iVar4;
    break;
  case 6:
    a2 = false;
    goto code_r0x0046a699;
  case 7:
    a2 = true;
code_r0x0046a699:
    Fudger__DoFudgeModeSwing(this,a1,a2);
  }
code_r0x0046a6a0:
  if (this[8] < this[5]) {
    this[8] = this[5];
  }
  if (this[6] < this[8]) {
    this[8] = this[6];
  }
  return this[8];
}
#undef fRam005a9578
#undef fRam005a9570
