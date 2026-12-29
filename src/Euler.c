#include "petz.h"

/* 475900 */
#define fRam005aa500 (*(float8 *)A(0x5aa500))
int4 __thiscall Euler__ctor(int4 *this, int4 a1, int4 *a2);
int4 __thiscall Euler__ctor(int4 *this, int4 a1, int4 *a2)

{
  xunknown8 xVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar4 = a1 * 0xc;
  *this = a1;
  iVar2 = *(int4 *)(iVar4 + A(0x641258));
  iVar3 = *(int4 *)(iVar4 + A(0x64125c));
  iVar4 = *(int4 *)(iVar4 + A(0x641260));
  if ((a1 & 8U) == 0) {
    iVar5 = iVar2 * 3;
    fVar8 = (float10)*(float8 *)(a2 + iVar2 * 8);
    fVar8 = SQRT(fVar8 * fVar8 +
                 (float10)*(float8 *)(a2 + (iVar5 + iVar3) * 2) *
                 (float10)*(float8 *)(a2 + (iVar5 + iVar3) * 2));
    if ((float10)fRam005aa500 < fVar8) {
      fVar7 = F8(fpatan((float10)*(float8 *)(a2 + (iVar3 + iVar4 + iVar3 * 2) * 2),
                            (float10)*(float8 *)(a2 + iVar4 * 8)));
      *(float8 *)(this + 2) = (float8)fVar7;
      fVar8 = F8(fpatan(-(float10)*(float8 *)(a2 + (iVar5 + iVar4) * 2),fVar8));
      *(float8 *)(this + 4) = (float8)fVar8;
      fVar8 = F8(fpatan((float10)*(float8 *)(a2 + (iVar5 + iVar3) * 2),
                            (float10)*(float8 *)(a2 + iVar2 * 8)));
      *(float8 *)(this + 6) = (float8)fVar8;
      goto code_r0x00475a67;
    }
    fVar7 = F8(fpatan(-(float10)*(float8 *)(a2 + (iVar4 + iVar3 + iVar4 * 2) * 2),
                          (float10)*(float8 *)(a2 + iVar3 * 8)));
    *(float8 *)(this + 2) = (float8)fVar7;
    fVar7 = -(float10)*(float8 *)(a2 + (iVar5 + iVar4) * 2);
  }
  else {
    iVar5 = iVar4 * 3 + iVar2;
    iVar6 = iVar3 + iVar2 + iVar3 * 2;
    fVar7 = SQRT((float10)*(float8 *)(a2 + iVar5 * 2) * (float10)*(float8 *)(a2 + iVar5 * 2) +
                 (float10)*(float8 *)(a2 + iVar6 * 2) * (float10)*(float8 *)(a2 + iVar6 * 2));
    if ((float10)fRam005aa500 < fVar7) {
      fVar8 = F8(fpatan((float10)*(float8 *)(a2 + iVar6 * 2),
                            (float10)*(float8 *)(a2 + iVar5 * 2)));
      *(float8 *)(this + 2) = (float8)fVar8;
      fVar8 = F8(fpatan(fVar7,(float10)*(float8 *)(a2 + iVar2 * 8)));
      *(float8 *)(this + 4) = (float8)fVar8;
      fVar8 = F8(fpatan((float10)*(float8 *)(a2 + (iVar3 + iVar2 * 3) * 2),
                            -(float10)*(float8 *)(a2 + (iVar2 * 3 + iVar4) * 2)));
      *(float8 *)(this + 6) = (float8)fVar8;
      goto code_r0x00475a67;
    }
    fVar8 = F8(fpatan(-(float10)*(float8 *)(a2 + (iVar4 * 3 + iVar3) * 2),
                          (float10)*(float8 *)(a2 + iVar3 * 8)));
    *(float8 *)(this + 2) = (float8)fVar8;
    fVar8 = (float10)*(float8 *)(a2 + iVar2 * 8);
  }
  fVar8 = F8(fpatan(fVar7,fVar8));
  this[6] = 0;
  this[7] = 0;
  *(float8 *)(this + 4) = (float8)fVar8;
code_r0x00475a67:
  if ((a1 & 4U) != 0) {
    *(float8 *)(this + 2) = -*(float8 *)(this + 2);
    *(float8 *)(this + 4) = -*(float8 *)(this + 4);
    *(float8 *)(this + 6) = -*(float8 *)(this + 6);
  }
  if ((a1 & 0x10U) != 0) {
    xVar1 = B8(*(xunknown8 *)(this + 2));
    *(xunknown8 *)(this + 2) = *(xunknown8 *)(this + 6);
    *(xunknown8 *)(this + 6) = xVar1;
  }
  return (int4)this;
}
#undef fRam005aa500

/* 475ab0 */
void __thiscall Euler__AsRotation(int4 *this, int4 *a1);
#define fStack_40 (*(float8 *)(_stk+0))
#define xStack_38 (*(xunknown8 *)(_stk+8))
void __thiscall Euler__AsRotation(int4 *this, int4 *a1)

{
  char _stk[64] __attribute__((aligned(4)));

  float8 fVar1;
  float8 fVar2;
  float8 fVar3;
  float8 fVar4;
  float8 fVar5;
  float8 fVar6;
  uint4 uVar7;
  float8 fVar8;
  float8 fVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  float10 fVar13;
  float10 fVar14;


  
  uVar7 = *this;
  if ((uVar7 & 0x10) == 0) {
    fStack_40 = *(float8 *)(this + 4);
    fVar1 = *(float8 *)(this + 2);
    iVar10 = this[6];
    iVar12 = this[7];
  }
  else {
    fStack_40 = *(float8 *)(this + 4);
    fVar1 = *(float8 *)(this + 6);
    iVar10 = this[2];
    iVar12 = this[3];
  }
  fVar13 = (float10)fVar1;
  xStack_38 = B8(F8(CONCAT44(iVar12,iVar10)));
  if ((uVar7 & 4) != 0) {
    fVar13 = -fVar13;
    fStack_40 = -fStack_40;
    xStack_38 = B8(-f8_(xStack_38));
  }
  fVar14 = F8(fcos(fVar13));
  iVar11 = uVar7 * 0xc;
  iVar10 = *(int4 *)(iVar11 + A(0x641258));
  iVar12 = *(int4 *)(iVar11 + A(0x64125c));
  iVar11 = *(int4 *)(iVar11 + A(0x641260));
  fVar1 = (float8)fVar14;
  fVar14 = F8(fcos((float10)fStack_40));
  fVar2 = (float8)fVar14;
  fVar14 = F8(fcos((float10)f8_(xStack_38)));
  fVar3 = (float8)fVar14;
  fVar13 = F8(fsin(fVar13));
  fVar4 = (float8)fVar13;
  fVar13 = F8(fsin((float10)fStack_40));
  fVar14 = F8(fsin((float10)f8_(xStack_38)));
  fVar8 = fVar3 * fVar1;
  fVar5 = (float8)(fVar14 * (float10)fVar1);
  fVar9 = fVar4 * fVar3;
  fVar6 = (float8)(fVar14 * (float10)fVar4);
  if ((uVar7 & 8) == 0) {
    *(float8 *)(a1 + iVar10 * 8) = fVar3 * fVar2;
    *(float8 *)(a1 + (iVar12 * 3 + iVar10) * 2) = (float8)((float10)fVar9 * fVar13 - (float10)fVar5)
    ;
    *(float8 *)(a1 + (iVar11 * 3 + iVar10) * 2) = (float8)((float10)fVar8 * fVar13 + (float10)fVar6)
    ;
    *(float8 *)(a1 + (iVar10 * 3 + iVar12) * 2) = (float8)(fVar14 * (float10)fVar2);
    *(float8 *)(a1 + iVar12 * 8) = (float8)((float10)fVar6 * fVar13 + (float10)fVar8);
    *(float8 *)(a1 + (iVar11 * 3 + iVar12) * 2) = (float8)((float10)fVar5 * fVar13 - (float10)fVar9)
    ;
    *(float8 *)(a1 + (iVar10 * 3 + iVar11) * 2) = (float8)-fVar13;
    *(float8 *)(a1 + (iVar12 * 3 + iVar11) * 2) = fVar4 * fVar2;
    *(float8 *)(a1 + iVar11 * 8) = fVar2 * fVar1;
    return;
  }
  *(float8 *)(a1 + iVar10 * 8) = fVar2;
  *(float8 *)(a1 + (iVar12 * 3 + iVar10) * 2) = (float8)(fVar13 * (float10)fVar4);
  *(float8 *)(a1 + (iVar11 * 3 + iVar10) * 2) = (float8)(fVar13 * (float10)fVar1);
  *(float8 *)(a1 + (iVar10 * 3 + iVar12) * 2) = (float8)(fVar14 * fVar13);
  *(float8 *)(a1 + iVar12 * 8) = fVar8 - fVar6 * fVar2;
  *(float8 *)(a1 + (iVar11 * 3 + iVar12) * 2) = -(fVar5 * fVar2) - fVar9;
  *(float8 *)(a1 + (iVar10 * 3 + iVar11) * 2) = (float8)-(fVar13 * (float10)fVar3);
  *(float8 *)(a1 + (iVar12 * 3 + iVar11) * 2) = fVar9 * fVar2 + fVar5;
  *(float8 *)(a1 + iVar11 * 8) = fVar8 * fVar2 - fVar6;
  return;
}
#undef fStack_40
#undef xStack_38
