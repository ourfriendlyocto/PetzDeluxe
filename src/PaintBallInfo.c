#include "petz.h"

/* 42df20 */
int4 __thiscall PaintBallInfo__op(int4 *this, int4 *a1);
int4 __thiscall PaintBallInfo__op(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  piVar2 = a1;
  piVar3 = this;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  this[6] = a1[6];
  this[7] = a1[7];
  this[8] = a1[8];
  this[9] = a1[9];
  this[10] = a1[10];
  this[0xb] = a1[0xb];
  this[0xc] = a1[0xc];
  this[0xd] = a1[0xd];
  this[0xe] = a1[0xe];
  this[0xf] = a1[0xf];
  this[0x10] = a1[0x10];
  *(char *)(this + 0x11) = (char)a1[0x11];
  this[0x12] = a1[0x12];
  piVar2 = a1 + 0x13;
  piVar3 = this + 0x13;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  this[0x1a] = a1[0x1a];
  this[0x1b] = a1[0x1b];
  this[0x1d] = a1[0x1d];
  this[0x1c] = a1[0x1c];
  this[0x1e] = a1[0x1e];
  this[0x1f] = a1[0x1f];
  this[0x20] = a1[0x20];
  this[0x21] = a1[0x21];
  this[0x22] = a1[0x22];
  return (int4)this;
}

/* 474230 */
extern int4 __thiscall RenderBlock__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_42aea0(int4 a1);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define pcRam005a7270 (*(code **)A(0x5a7270))
#define pcRam005a7298 (*(code **)A(0x5a7298))
#define pcRam005a728c (*(code **)A(0x5a728c))
int4 __thiscall PaintBallInfo__Parse(int4 *this, int4 *a1);
#define iStack_44 (*(int4 *)(_stk+0))
#define aiStack_40 (*(int4 (*) [7])(_stk+4))
#define xStack_24 (*(xunknown4 *)(_stk+32))
#define xStack_20 (*(xunknown4 *)(_stk+36))
#define xStack_1c (*(xunknown4 *)(_stk+40))
#define xStack_18 (*(xunknown4 *)(_stk+44))
#define xStack_14 (*(xunknown4 *)(_stk+48))
#define iStack_10 (*(int4 *)(_stk+52))
#define iStack_c (*(int4 *)(_stk+56))
#define iStack_8 (*(int4 *)(_stk+60))
#define iStack_4 (*(int4 *)(_stk+64))
int4 __thiscall PaintBallInfo__Parse(int4 *this, int4 *a1)

{
  char _stk[68] __attribute__((aligned(4)));

  float8 fVar1;
  code *pcVar2;
  code *pcVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;











  
  this[0xf] = 0;
  this[0x10] = 0;
  this[7] = -1;
  this[9] = -1;
  *(xunknown1 *)(this + 0x11) = 1;
  this[0x12] = -1;
  RenderBlock__ctor(aiStack_40,0);
  xStack_24 = 0xffffffff;
  xStack_20 = 0;
  xStack_1c = 0;
  xStack_18 = 0;
  xStack_14 = 0;
  iStack_10 = 0;
  iStack_c = 0;
  iStack_8 = 0;
  iStack_4 = 0;
  piVar5 = aiStack_40;
  piVar4 = this + 0x13;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar4 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar4 = piVar4 + 1;
  }
  this[0x1a] = -1;
  sub_4063a0(this + 0x1b,(int4)&xStack_20);
  piVar5 = a1;
  pcVar3 = pcRam005a728c;
  this[0x1f] = iStack_10;
  this[0x20] = iStack_c;
  this[0x21] = iStack_8;
  this[0x22] = iStack_4;
  this[0xc] = 0;
  this[0xb] = 0;
  this[10] = 0;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(a1),(int4)((int4)(this + 6)));
  sub_42aea0((int4)piVar4);
  pcVar2 = pcRam005a7270;
  a1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7270)))((int4)(piVar4),(int4)((int4)this));
  sub_42aea0((int4)a1);
  a1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7270)))((int4)(a1),(int4)((int4)(this + 2)));
  sub_42aea0((int4)a1);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7270)))((int4)(a1),(int4)((int4)(this + 4)));
  sub_42aea0((int4)piVar4);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(this + 0xe)));
  sub_42aea0((int4)piVar4);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(this + 0x15)));
  sub_42aea0((int4)piVar4);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(this + 0x16)));
  sub_42aea0((int4)piVar4);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(this + 0x1a)));
  sub_42aea0((int4)piVar4);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(this + 0x12)));
  sub_42aea0((int4)piVar4);
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar4),(int4)((int4)(this + 0xd)));
  sub_42aea0(iVar6);
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)piVar5));
  if ((*(uint1 *)(*(int4 *)(*piVar5 + 4) + 8 + (int4)piVar5) & 1) == 0) {
    a1 = (int4 *)(uint4)*(uint1 *)(this + 0x11);
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar5),(int4)((int4)&a1));
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar5),(int4)((int4)pcRam005a7298));
    if ((*(uint1 *)(*(int4 *)(*piVar4 + 4) + 8 + (int4)piVar4) & 1) == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar5),(int4)((int4)&iStack_44));
      if ((char)iStack_44 != ',') {
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar5),(int4)(iStack_44));
      }
    }
    *(bool *)(this + 0x11) = a1 != (int4 *)0x0;
  }
  if (this[0xe] == 0) {
    this[0xe] = 0xf4;
  }
  if (this[0xe] == 0xff) {
    this[0xe] = 0xf5;
  }
  if (this[0xe] == 8) {
    this[0xe] = 0xf8;
  }
  if (this[0xe] == 9) {
    this[0xe] = 7;
  }
  if (this[0x15] == 0) {
    this[0x15] = 0xf4;
  }
  if (this[0x15] == 0xff) {
    this[0x15] = 0xf5;
  }
  if (this[0x15] == 8) {
    this[0x15] = 0xf8;
  }
  if (this[0x15] == 9) {
    this[0x15] = 7;
  }
  iVar6 = this[0x1a];
  this[0x14] = this[0xe];
  if (((iVar6 == -1) || (iVar6 == -4)) || (iVar6 == -3)) {
    this[0x15] = -1;
  }
  fVar1 = fRam005a9540 /
          SQRT(*(float8 *)this * *(float8 *)this + *(float8 *)(this + 2) * *(float8 *)(this + 2) + *(float8 *)(this + 4) * *(float8 *)(this + 4));
  *(float8 *)this = fVar1 * *(float8 *)this;
  *(float8 *)(this + 2) = fVar1 * *(float8 *)(this + 2);
  *(float8 *)(this + 4) = fVar1 * *(float8 *)(this + 4);
  return (int4)this;
}
#undef fRam005a9540
#undef pcRam005a7270
#undef pcRam005a7298
#undef pcRam005a728c
#undef iStack_44
#undef aiStack_40
#undef xStack_24
#undef xStack_20
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 474530 */
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
void __thiscall PaintBallInfo__Average(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define fStack_20 (*(float8 *)(_stk+0))
#define fStack_18 (*(float8 *)(_stk+8))
#define fStack_10 (*(float8 *)(_stk+16))
void __thiscall PaintBallInfo__Average(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  char _stk[32] __attribute__((aligned(4)));

  float8 fVar1;
  int4 iVar2;
  float8 *pfVar3;
  int4 *piVar4;



  
  fVar1 = (float8)a3;
  this[6] = ((a2[6] - a1[6]) * a3) / 100 + a1[6];
  this[0x16] = ((a2[0x16] - a1[0x16]) * a3) / 100 + a1[0x16];
  fStack_20 = (*(float8 *)a2 - *(float8 *)a1) * fVar1 * fRam005a89e8 + *(float8 *)a1;
  fStack_18 = (*(float8 *)(a2 + 2) - *(float8 *)(a1 + 2)) * fVar1 * fRam005a89e8 +
              *(float8 *)(a1 + 2);
  fStack_10 = (*(float8 *)(a2 + 4) - *(float8 *)(a1 + 4)) * fVar1 * fRam005a89e8 +
              *(float8 *)(a1 + 4);
  pfVar3 = &fStack_20;
  piVar4 = this;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *(int4 *)pfVar3;
    pfVar3 = (float8 *)((int4)pfVar3 + 4);
    piVar4 = piVar4 + 1;
  }
  this[7] = -1;
  fVar1 = fRam005a9540 /
          SQRT(*(float8 *)this * *(float8 *)this + *(float8 *)(this + 2) * *(float8 *)(this + 2) + *(float8 *)(this + 4) * *(float8 *)(this + 4));
  *(float8 *)this = fVar1 * *(float8 *)this;
  *(float8 *)(this + 2) = fVar1 * *(float8 *)(this + 2);
  *(float8 *)(this + 4) = fVar1 * *(float8 *)(this + 4);
  return;
}
#undef fRam005a9540
#undef fRam005a89e8
#undef fStack_20
#undef fStack_18
#undef fStack_10

/* 474640 */
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall PaintBallInfo__Update(int4 *this, int4 a1, int4 *a2);
#define fStack_18 (*(float8 *)(_stk+0))
#define fStack_10 (*(float8 *)(_stk+8))
#define fStack_8 (*(float8 *)(_stk+16))
int4 __thiscall PaintBallInfo__Update(int4 *this, int4 a1, int4 *a2)

{
  char _stk[24] __attribute__((aligned(4)));

  float8 fVar1;
  float8 fVar2;
  float8 fVar3;
  int4 iVar4;
  int4 *piVar5;
  float8 *pfVar6;
  float10 fVar7;
  float10 fVar8;



  
  if (a1 != this[7]) {
    iVar4 = (this[6] * a1) / 100;
    this[9] = iVar4;
    this[0x1b] = 0;
    { extern int4 dlx_rec; iVar4 = iVar4 + (dlx_rec?dlx_rec:1); }
    this[0x1c] = 0;
    this[0x1d] = iVar4;
    this[0x1e] = iVar4;
    this[7] = a1;
    piVar5 = this;
    pfVar6 = &fStack_18;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(int4 *)pfVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      pfVar6 = (float8 *)((int4)pfVar6 + 4);
    }
    this[8] = a1 / 2;
    fVar1 = (float8)(a1 / 2) /
            SQRT(fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_8 * fStack_8);
    fVar3 = fVar1 * fStack_18;
    fVar2 = fStack_10 * fVar1;
    fStack_10 = fVar2;
    fVar1 = fStack_8 * fVar1;
    fStack_8 = fVar1;
    if (fVar3 <= fRam005a9578) {
      if (fRam005a9578 <= fVar3) {
        a1 = 0;
      }
      else {
        a1 = (int4)fVar3;
        if (fRam005a9570 <= (float8)a1 - fVar3) {
          a1 = a1 + -1;
        }
      }
    }
    else {
      a1 = (int4)fVar3;
      if (fRam005a9570 <= fVar3 - (float8)a1) {
        a1 = a1 + 1;
      }
    }
    fVar7 = (float10)a1;
    if (fVar2 <= fRam005a9578) {
      if (fRam005a9578 <= fVar2) {
        a1 = 0;
      }
      else {
        a1 = (int4)fVar2;
        if (fRam005a9570 <= (float8)a1 - fVar2) {
          a1 = a1 + -1;
        }
      }
    }
    else {
      a1 = (int4)fVar2;
      if (fRam005a9570 <= fVar2 - (float8)a1) {
        a1 = a1 + 1;
      }
    }
    fVar8 = (float10)a1;
    if (fVar1 <= fRam005a9578) {
      if (fRam005a9578 <= fVar1) {
        a1 = 0;
      }
      else {
        a1 = (int4)fVar1;
        if (fRam005a9570 <= (float8)a1 - fVar1) {
          a1 = a1 + -1;
        }
      }
    }
    else {
      a1 = (int4)fVar1;
      if (fRam005a9570 <= fVar1 - (float8)a1) {
        a1 = a1 + 1;
      }
    }
    this[10] = (int4)fVar7;
    this[0xb] = (int4)fVar8;
    this[0xc] = (int4)(float10)a1;
  }
  this[0x1f] = (int4)(this + 0xf);
  this[0x17] = 0;
  *a2 = this[10];
  a2[1] = this[0xb];
  a2[2] = this[0xc];
  this[0x14] = this[0xe];
  return (int4)(this + 0x13);
}
#undef fRam005a9578
#undef fRam005a9570
#undef fStack_18
#undef fStack_10
#undef fStack_8

/* 4748d0 */
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
bool __thiscall PaintBallInfo__CalcBounds(int4 *this, int4 *a1, int4 *a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+16))
bool __thiscall PaintBallInfo__CalcBounds(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  float8 fVar3;
  float8 fVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 **ppiVar8;
  int4 *piVar9;
  int4 iVar10;





  
  piVar7 = a1;
  if ((char)this[0x11] != '\0') {
    if (-1 < a1[2]) {
      return false;
    }
    iVar6 = this[8];
    piVar5 = (int4 *)-a1[2];
    a1 = piVar5;
    ppiVar8 = (int4 **)(this + 8);
    if ((int4)piVar5 <= iVar6) {
      ppiVar8 = &a1;
    }
    iVar6 = (this[9] * (int4)*ppiVar8) / (int4)this[8];
    if (iVar6 < 2) {
      return false;
    }
    iVar6 = iVar6 + 1;
    this[0x1b] = 0;
    this[0x1c] = 0;
    this[0x1d] = iVar6;
    this[0x1e] = iVar6;
  }
  piVar5 = this + 0x1b;
  iVar6 = this[0x1c];
  iVar1 = this[0x1e];
  iStack_18 = (this[0x1d] + this[0x1b]) / 2;
  iStack_14 = (iVar1 + iVar6) / 2;
  iVar6 = *a2;
  iVar1 = a2[2];
  iStack_c = (a2[3] + a2[1]) / 2;
  iStack_10 = (iVar1 + iVar6) / 2;
  iVar6 = sub_42ae80(&iStack_10,(int4)axStack_8,(int4)&iStack_18);
  sub_42c510(piVar5,iVar6);
  iVar6 = piVar7[2];
  if (iVar6 < 1) {
    iVar6 = piVar7[1];
    iVar1 = *piVar7;
    this[0x1c] = this[0x1c] + iVar6;
    *piVar5 = *piVar5 + iVar1;
    this[0x1d] = this[0x1d] + iVar1;
    this[0x1e] = this[0x1e] + iVar6;
    return true;
  }
  iVar1 = *piVar7;
  if ((iVar1 == 0) && (piVar7[1] == 0)) {
    return false;
  }
  iVar2 = piVar7[1];
  piVar9 = (int4 *)(iVar1 * iVar1 + iVar2 * iVar2);
  iVar10 = this[8];
  a1 = piVar9;
  iVar10 = iVar10 + iVar6;
  piVar7 = (int4 *)(iVar2 * iVar10);
  fVar4 = SQRT((float8)(int4)piVar9);
  a1 = piVar7;
  fVar3 = (float8)(int4)piVar7 / fVar4;
  if (fVar3 <= fRam005a9578) {
    if (fRam005a9578 <= fVar3) {
      piVar7 = (int4 *)0x0;
    }
    else {
      piVar7 = (int4 *)(int4)fVar3;
      a1 = piVar7;
      if (fRam005a9570 <= (float8)(int4)piVar7 - fVar3) {
        piVar7 = (int4 *)((int4)piVar7 + -1);
      }
    }
  }
  else {
    piVar7 = (int4 *)(int4)fVar3;
    a1 = piVar7;
    if (fRam005a9570 <= fVar3 - (float8)(int4)piVar7) {
      piVar7 = (int4 *)((int4)piVar7 + 1);
    }
  }
  piVar9 = (int4 *)(iVar1 * iVar10);
  a1 = piVar9;
  fVar4 = (float8)(int4)piVar9 / fVar4;
  if (fVar4 <= fRam005a9578) {
    if (fRam005a9578 <= fVar4) {
      piVar9 = (int4 *)0x0;
    }
    else {
      piVar9 = (int4 *)(int4)fVar4;
      a1 = piVar9;
      if (fRam005a9570 <= (float8)(int4)piVar9 - fVar4) {
        piVar9 = (int4 *)((int4)piVar9 + -1);
      }
    }
  }
  else {
    piVar9 = (int4 *)(int4)fVar4;
    a1 = piVar9;
    if (fRam005a9570 <= fVar4 - (float8)(int4)piVar9) {
      piVar9 = (int4 *)((int4)piVar9 + 1);
    }
  }
  *piVar5 = *piVar5 + (int4)piVar9;
  this[0x1c] = this[0x1c] + (int4)piVar7;
  this[0x1d] = this[0x1d] + (int4)piVar9;
  this[0x1e] = this[0x1e] + (int4)piVar7;
  return true;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef axStack_8

/* 474b30 */
extern bool __thiscall PaintBallInfo__CalcBounds(int4 *this, int4 *a1, int4 *a2);
extern bool __thiscall XDrawPort__XFillCircleEx(int4 *this, int4 *a1);
void __thiscall PaintBallInfo__DrawIt(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall PaintBallInfo__DrawIt(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  bool bVar1;
  
  bVar1 = PaintBallInfo__CalcBounds(this,a2,a3 + 8);
  if (bVar1) {
    this[0x22] = (int4)a3;
    XDrawPort__XFillCircleEx(a1,this + 0x13);
    this[0x22] = 0;
  }
  return;
}

/* 474dd0 */
int4 __thiscall PaintBallInfo__ctor(int4 *this);
int4 __thiscall PaintBallInfo__ctor(int4 *this)

{
  this[0x13] = 0;
  this[0x14] = 0xf4;
  this[0x15] = 0xf4;
  this[0x16] = 0;
  this[0x17] = 0;
  this[0x18] = 0;
  *(xunknown1 *)(this + 0x19) = 0;
  this[0x1a] = -1;
  this[0x1b] = 0;
  this[0x1c] = 0;
  this[0x1d] = 0;
  this[0x1e] = 0;
  this[0x1f] = 0;
  this[0x20] = 0;
  this[0x21] = 0;
  this[0x22] = 0;
  return (int4)this;
}
