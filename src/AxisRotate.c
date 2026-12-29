#include "petz.h"

/* 475cc0 */
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005aa500 (*(float8 *)A(0x5aa500))
int4 __thiscall AxisRotate__ctor(int4 *this, int4 *a1, float8 a2);
#define aiStack_20 (*(int4 (*) [7])(_stk+0))
int4 __thiscall AxisRotate__ctor(int4 *this, int4 *a1, float8 a2)

{
  char _stk[32] __attribute__((aligned(4)));

  float8 fVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;

  
  piVar3 = a1;
  piVar4 = this;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  *(float8 *)(this + 6) = a2;
  fVar1 = SQRT(*(float8 *)(this + 4) * *(float8 *)(this + 4) +
               *(float8 *)(this + 2) * *(float8 *)(this + 2) + *(float8 *)this * *(float8 *)this);
  if ((fRam005aa500 <= fVar1) && (fRam005aa500 <= ABS(a2))) {
    fVar1 = fRam005a9540 / fVar1;
    *(float8 *)this = fVar1 * *(float8 *)this;
    *(float8 *)(this + 2) = fVar1 * *(float8 *)(this + 2);
    *(float8 *)(this + 4) = fVar1 * *(float8 *)(this + 4);
    return (int4)this;
  }
  aiStack_20[0] = 0;
  aiStack_20[1] = 0x3ff00000;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  aiStack_20[4] = 0;
  aiStack_20[5] = 0;
  piVar3 = aiStack_20;
  piVar4 = this;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  this[6] = 0;
  this[7] = 0;
  return (int4)this;
}
#undef fRam005a9540
#undef fRam005aa500
#undef aiStack_20

/* 475d90 */
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005aa508 (*(float8 *)A(0x5aa508))
#define fRam005aa500 (*(float8 *)A(0x5aa500))
int4 __thiscall AxisRotate__ctor_475d90(int4 *this, int4 *a1);
#define xStack_38 (*(xunknown8 *)(_stk+0))
#define xStack_30 (*(xunknown8 *)(_stk+8))
#define xStack_28 (*(xunknown8 *)(_stk+16))
#define xStack_20 (*(xunknown8 *)(_stk+24))
#define xStack_18 (*(xunknown8 *)(_stk+32))
#define xStack_10 (*(xunknown8 *)(_stk+40))
int4 __thiscall AxisRotate__ctor_475d90(int4 *this, int4 *a1)

{
  char _stk[56] __attribute__((aligned(4)));

  float8 fVar1;
  float8 fVar2;
  float8 fVar3;
  float8 fVar4;
  float8 fVar5;
  float8 fVar6;
  float8 fVar7;
  float8 fVar8;
  float8 fVar9;
  xunknown4 xVar10;
  xunknown4 xVar11;
  uint8 uVar12;
  uint8 uVar13;
  uint8 uVar14;
  float8 *pfVar15;
  int4 iVar16;
  int4 *piVar17;
  int4 *piVar18;
  float10 fVar19;






  
  uVar14 = B8(B8(xStack_10));
  uVar13 = B8(B8(xStack_18));
  uVar12 = B8(B8(xStack_20));
  fVar1 = f8_(xStack_28);
  fVar3 = f8_(xStack_30);
  (*(uint4*)((char*)&xStack_28+0)) = 0;
  xStack_28 = B8(F8(B8(fVar1) & 0xffffffff00000000));
  fVar1 = *(float8 *)(a1 + 0x10);
  fVar2 = *(float8 *)(a1 + 8);
  (*(uint4*)((char*)&xStack_28+0)) = 0;
  (*(uint4*)((char*)&xStack_28+4)) = 0xbff00000;
  xStack_28 = B8(-1.0);
  (*(uint4*)((char*)&xStack_30+0)) = 0;
  xStack_30 = B8(F8(B8(fVar3) & 0xffffffff00000000));
  (*(uint4*)((char*)&xStack_30+0)) = 0;
  (*(uint4*)((char*)&xStack_30+4)) = 0x3ff00000;
  xStack_30 = B8(1.0);
  pfVar15 = (float8 *)&xStack_38;
  fVar1 = ((fVar1 + fVar2 + *(float8 *)a1) - fRam005a9540) * fRam005a9570;
  xStack_38 = B8(fVar1);
  if (fRam005a9540 <= fVar1) {
    pfVar15 = (float8 *)&xStack_30;
  }
  if (*pfVar15 <= fRam005aa508) {
    pfVar15 = (float8 *)&xStack_28;
  }
  xVar10 = *(xunknown4 *)pfVar15;
  xVar11 = *(xunknown4 *)((int4)pfVar15 + 4);
  fVar2 = *pfVar15;
  (*(uint4*)((char*)&xStack_38+4)) = (xunknown4)(B8(fVar1) >> 0x20);
  (*(uint4*)((char*)&xStack_38+0)) = xVar10;
  xStack_38 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_38+4)),xVar10)));
  (*(uint4*)((char*)&xStack_38+4)) = xVar11;
  xStack_38 = B8(fVar2);
  fVar19 = (float10)fVar2;
  fVar19 = F8(f2xm1(fVar19,fVar19));
  *(float8 *)(this + 6) = (float8)fVar19;
  fVar19 = F8(fsin(fVar19));
  if (fVar19 <= (float10)fRam005aa500) {
    this[6] = 0;
    (*(uint4*)((char*)&xStack_20+0)) = 0;
    xStack_20 = B8(F8(uVar12 & 0xffffffff00000000));
    (*(uint4*)((char*)&xStack_20+0)) = 0;
    (*(uint4*)((char*)&xStack_20+4)) = 0x3ff00000;
    xStack_20 = B8(1.0);
    (*(uint4*)((char*)&xStack_18+0)) = 0;
    xStack_18 = B8(F8(uVar13 & 0xffffffff00000000));
    (*(uint4*)((char*)&xStack_18+0)) = 0;
    (*(uint4*)((char*)&xStack_18+4)) = 0;
    xStack_18 = B8(0.0);
    (*(uint4*)((char*)&xStack_10+0)) = 0;
    xStack_10 = B8(F8(uVar14 & 0xffffffff00000000));
    (*(uint4*)((char*)&xStack_10+0)) = 0;
    (*(uint4*)((char*)&xStack_10+4)) = 0;
    xStack_10 = B8(0.0);
    this[7] = 0;
    piVar17 = (int4 *)&xStack_20;
    piVar18 = this;
    for (iVar16 = 6; iVar16 != 0; iVar16 = iVar16 + -1) {
      *piVar18 = *piVar17;
      piVar17 = piVar17 + 1;
      piVar18 = piVar18 + 1;
    }
  }
  else {
    fVar1 = *(float8 *)(a1 + 10);
    fVar2 = *(float8 *)(a1 + 0xe);
    xStack_20 = B8(fVar1 - fVar2);
    fVar3 = *(float8 *)(a1 + 0xc);
    fVar4 = *(float8 *)(a1 + 4);
    xStack_18 = B8(fVar3 - fVar4);
    fVar5 = *(float8 *)(a1 + 2);
    fVar6 = *(float8 *)(a1 + 6);
    xStack_10 = B8(fVar5 - fVar6);
    piVar17 = (int4 *)&xStack_20;
    piVar18 = this;
    for (iVar16 = 6; iVar16 != 0; iVar16 = iVar16 + -1) {
      *piVar18 = *piVar17;
      piVar17 = piVar17 + 1;
      piVar18 = piVar18 + 1;
    }
    fVar19 = (float10)fRam005a9540 / (fVar19 + fVar19);
    fVar7 = *(float8 *)this;
    fVar8 = (float8)(fVar19 * (float10)fVar7);
    xStack_30 = B8(fVar8);
    *(float8 *)this = (float8)(fVar19 * (float10)fVar7);
    fVar7 = *(float8 *)(this + 2);
    fVar9 = (float8)(fVar19 * (float10)fVar7);
    xStack_28 = B8(fVar9);
    *(float8 *)(this + 2) = (float8)(fVar19 * (float10)fVar7);
    fVar19 = fVar19 * (float10)*(float8 *)(this + 4);
    *(float8 *)(this + 4) = (float8)fVar19;
    if ((float10)fVar8 * (float10)fVar8 + (float10)fVar9 * (float10)fVar9 + fVar19 * fVar19 <
        (float10)fRam005a9540 - ((float10)fRam005aa500 + (float10)fRam005aa500)) {
      this[6] = 0;
      this[7] = 0;
      (*(uint4*)((char*)&xStack_20+0)) = 0;
      xStack_20 = B8(F8(B8(fVar1 - fVar2) & 0xffffffff00000000));
      (*(uint4*)((char*)&xStack_20+0)) = 0;
      (*(uint4*)((char*)&xStack_20+4)) = 0x3ff00000;
      xStack_20 = B8(1.0);
      (*(uint4*)((char*)&xStack_18+0)) = 0;
      xStack_18 = B8(F8(B8(fVar3 - fVar4) & 0xffffffff00000000));
      (*(uint4*)((char*)&xStack_18+0)) = 0;
      (*(uint4*)((char*)&xStack_18+4)) = 0;
      xStack_18 = B8(0.0);
      (*(uint4*)((char*)&xStack_10+0)) = 0;
      xStack_10 = B8(F8(B8(fVar5 - fVar6) & 0xffffffff00000000));
      (*(uint4*)((char*)&xStack_10+0)) = 0;
      (*(uint4*)((char*)&xStack_10+4)) = 0;
      xStack_10 = B8(0.0);
      piVar17 = (int4 *)&xStack_20;
      piVar18 = this;
      for (iVar16 = 6; iVar16 != 0; iVar16 = iVar16 + -1) {
        *piVar18 = *piVar17;
        piVar17 = piVar17 + 1;
        piVar18 = piVar18 + 1;
      }
      return (int4)this;
    }
  }
  return (int4)this;
}
#undef fRam005a9570
#undef fRam005a9540
#undef fRam005aa508
#undef fRam005aa500
#undef xStack_38
#undef xStack_30
#undef xStack_28
#undef xStack_20
#undef xStack_18
#undef xStack_10

/* 475f30 */
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9540 (*(float8 *)A(0x5a9540))
void __thiscall AxisRotate__AsRotation(int4 *this, int4 *a1);
#define aiStack_20 (*(int4 (*) [7])(_stk+0))
void __thiscall AxisRotate__AsRotation(int4 *this, int4 *a1)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;

  
  fVar4 = (float10)*(float8 *)(this + 6);
  if (fVar4 != (float10)fRam005a9578) {
    fVar5 = F8(fsin(fVar4));
    fVar4 = F8(fcos(fVar4));
    fVar6 = (float10)fRam005a9540 - fVar4;
    *(float8 *)a1 = (float8)((float10)*(float8 *)this * (float10)*(float8 *)this * fVar6 + fVar4);
    fVar5 = (float10)(float8)fVar5;
    *(float8 *)(a1 + 2) =
         (float8)(fVar5 * (float10)*(float8 *)(this + 4) +
                 (float10)*(float8 *)(this + 2) * (float10)*(float8 *)this * fVar6);
    *(float8 *)(a1 + 4) =
         (float8)((float10)*(float8 *)(this + 4) * (float10)*(float8 *)this * fVar6 -
                 fVar5 * (float10)*(float8 *)(this + 2));
    *(float8 *)(a1 + 6) =
         (float8)((float10)*(float8 *)(this + 2) * (float10)*(float8 *)this * fVar6 -
                 fVar5 * (float10)*(float8 *)(this + 4));
    *(float8 *)(a1 + 8) =
         (float8)((float10)*(float8 *)(this + 2) * (float10)*(float8 *)(this + 2) * fVar6 + fVar4);
    *(float8 *)(a1 + 10) =
         (float8)(fVar5 * (float10)*(float8 *)this +
                 (float10)*(float8 *)(this + 2) * (float10)*(float8 *)(this + 4) * fVar6);
    *(float8 *)(a1 + 0xc) =
         (float8)(fVar5 * (float10)*(float8 *)(this + 2) +
                 (float10)*(float8 *)(this + 4) * (float10)*(float8 *)this * fVar6);
    *(float8 *)(a1 + 0xe) =
         (float8)((float10)*(float8 *)(this + 2) * (float10)*(float8 *)(this + 4) * fVar6 -
                 fVar5 * (float10)*(float8 *)this);
    *(float8 *)(a1 + 0x10) =
         (float8)((float10)*(float8 *)(this + 4) * (float10)*(float8 *)(this + 4) * fVar6 + fVar4);
    return;
  }
  aiStack_20[0] = 0;
  aiStack_20[1] = 0x3ff00000;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  aiStack_20[4] = 0;
  aiStack_20[5] = 0;
  piVar2 = aiStack_20;
  piVar3 = a1;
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
  piVar3 = a1 + 6;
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
  piVar3 = a1 + 0xc;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  return;
}
#undef fRam005a9578
#undef fRam005a9540
#undef aiStack_20
