#include "petz.h"

/* 46b890 */
extern int4 __thiscall sub_46c880(int4 *this, int4 a1);
void __thiscall XFurInfo__SetFurPatternAddball(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
void __thiscall XFurInfo__SetFurPatternAddball(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  int4 iVar5;
  xunknown4 *pxVar6;



  
  piStack_4 = this;
  iVar5 = a1 - *(int4 *)(*this + 8);
  if (iVar5 < this[0x1e]) {
    *(xunknown1 *)(this[0x1d] + iVar5) = 1;
    return;
  }
  iVar1 = iVar5 + 1;
  if (this[0x1f] < iVar1) {
    iVar2 = this[0x1f] * 2;
    iStack_8 = iVar1;
    iStack_c = iVar2;
    a1 = 1;
    piVar3 = &a1;
    if (0 < iVar2) {
      piVar3 = &iStack_c;
    }
    if (*piVar3 < iVar1) {
      piVar3 = &iStack_8;
    }
    sub_46c880(this + 0x1d,*piVar3);
  }
  iVar2 = this[0x1e];
  piVar3 = this;
  if (iVar2 < iVar1) {
    pxVar6 = (xunknown4 *)(this[0x1d] + iVar2);
    for (uVar4 = (uint4)(iVar1 - iVar2) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pxVar6 = 0;
      pxVar6 = pxVar6 + 1;
    }
    for (uVar4 = iVar1 - iVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown1 *)pxVar6 = 0;
      pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
    }
    piVar3 = piStack_4;
  }
  this[0x1e] = iVar1;
  *(xunknown1 *)(piVar3[0x1d] + iVar5) = 1;
  return;
}
#undef iStack_c
#undef iStack_8
#undef piStack_4

/* 46b940 */
void __thiscall XFurInfo__SetFurColor(int4 *this, int4 a1, int4 a2);
void __thiscall XFurInfo__SetFurColor(int4 *this, int4 a1, int4 a2)

{
  this[a1 * 2 + 1] = a2;
  this[a1 + 0xb] = a1;
  return;
}

/* 46b960 */
void __thiscall XFurInfo__SetRampBaseIndex(int4 *this, int4 a1, int4 a2);
void __thiscall XFurInfo__SetRampBaseIndex(int4 *this, int4 a1, int4 a2)

{
  this[a1 * 2 + 2] = a2;
  return;
}

/* 46b970 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_46c830(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
void __thiscall XFurInfo__ChangeFurColorArea(int4 *this, int4 a1, int4 a2);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
void __thiscall XFurInfo__ChangeFurColorArea(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *a1_00;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  int4 iVar8;

  
  iVar8 = *(int4 *)(this[0x25] + a1 * 4) + -0xe;
  if (-1 < iVar8) {
    iVar2 = 0;
    if (0 < this[0x1b]) {
      iVar7 = this[0x1a];
      do {
        if (*(int4 *)(iVar7 + 4) == a1) {
          if (iVar7 != 0) {
            return;
          }
          break;
        }
        iVar2 = iVar2 + 1;
        iVar7 = iVar7 + 8;
      } while (iVar2 < this[0x1b]);
    }
    piVar1 = this + 0x1a;
    iVar2 = this[0x1b] + 1;
    if (this[0x1c] < iVar2) {
      iVar7 = this[0x1c] * 2;
      aiStack_c[1] = iVar7;
      aiStack_c[2] = iVar2;
      aiStack_c[0] = 1;
      piVar5 = aiStack_c;
      if (0 < iVar7) {
        piVar5 = aiStack_c + 1;
      }
      piVar3 = aiStack_c + 2;
      if (iVar2 <= *piVar5) {
        piVar3 = piVar5;
      }
      iVar2 = *piVar3;
      a1_00 = (xunknown4 *)*piVar1;
      this[0x1c] = iVar2;
      iVar2 = sub_463ff0(iVar2 * 8);
      *piVar1 = iVar2;
      sub_46c830(iVar2,this[0x1b]);
      iVar2 = this[0x1b];
      pxVar4 = (xunknown4 *)*piVar1;
      if (0 < iVar2) {
        pxVar6 = a1_00;
        do {
          *pxVar4 = *pxVar6;
          pxVar4[1] = pxVar6[1];
          pxVar4 = pxVar4 + 2;
          iVar2 = iVar2 + -1;
          pxVar6 = pxVar6 + 2;
        } while (iVar2 != 0);
      }
      if (a1_00 != (xunknown4 *)0x0) {
        PetzDelete(a1_00);
      }
    }
    iVar2 = this[0x1b];
    this[0x1b] = iVar2 + 1;
    piVar1 = (int4 *)(*piVar1 + -8 + (iVar2 + 1) * 8);
    sub_46c830((int4)piVar1,1);
    *piVar1 = iVar8;
    piVar1[1] = a1;
  }
  return;
}
#undef aiStack_c

/* 46ba80 */
int4 __thiscall XFurInfo__GetBallFurInfo(int4 *this, int4 a1);
int4 __thiscall XFurInfo__GetBallFurInfo(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = 0;
  if (0 < this[0x1b]) {
    iVar1 = this[0x1a];
    do {
      if (*(int4 *)(iVar1 + 4) == a1) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 8;
    } while (iVar2 < this[0x1b]);
  }
  return 0;
}

/* 46bab0 */
extern int4 __thiscall XFurInfo__GetBallFurInfo(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_46c670(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern void __thiscall XFurInfo__FixupBalls(int4 *this, int4 a1);
extern void __thiscall XFurInfo__FixupPaintBalls(int4 *this, int4 a1);
void __thiscall XFurInfo__Init(int4 *this);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall XFurInfo__Init(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;

  
  piStack_4 = this;
  piVar4 = (int4 *)(*(int4 *)(*this + 0xc) + *(int4 *)(*this + 8));
  this_00 = this + 0x25;
  sub_434070(this_00,(int4)piVar4);
  iVar6 = this[0x26];
  if (iVar6 < (int4)piVar4) {
    sub_481f90(*this_00 + iVar6 * 4,(int4)piVar4 - iVar6);
  }
  this[0x26] = (int4)piVar4;
  CharacterSprite__DispatchGoals(this_00,*this_00,piVar4);
  sub_481f90(*this_00,this[0x26]);
  iVar6 = *this;
  piStack_4 = (int4 *)0xffffffff;
  piVar4 = this + 0x28;
  iVar5 = *(int4 *)(iVar6 + 0xc) + *(int4 *)(iVar6 + 8);
  sub_434070(piVar4,iVar5);
  iVar6 = this[0x29];
  if (iVar6 < iVar5) {
    sub_481f90(*piVar4 + iVar6 * 4,iVar5 - iVar6);
  }
  else if (iVar5 < iVar6) {
    CharacterSprite__DispatchGoals(piVar4,*piVar4 + iVar5 * 4,(int4 *)(iVar6 - iVar5));
  }
  this[0x29] = iVar5;
  sub_46c670(*piVar4,(int4)&piStack_4,iVar5);
  iVar6 = 0;
  if (0 < this[0x26]) {
    do {
      piStack_4 = *(int4 **)(*this + 0xf7d4 + iVar6 * 4);
      piVar2 = (int4 *)XFurInfo__GetBallFurInfo(this,iVar6);
      if (piVar2 == (int4 *)0x0) {
        iVar5 = -1;
      }
      else {
        iVar5 = *piVar2;
      }
      if (-1 < (int4)piStack_4) {
        if (this[(int4)piStack_4 + 0xb] < 0) {
          if (iVar5 < 0) {
            iVar5 = 0;
          }
        }
        else {
          iVar5 = this[(int4)piStack_4 + 0xb];
        }
      }
      *(int4 *)(*this_00 + iVar6 * 4) = iVar5 + 0xe;
      iVar6 = iVar6 + 1;
    } while (iVar6 < this[0x26]);
  }
  iVar6 = 0;
  if (0 < this[0x21]) {
    piStack_4 = (int4 *)0x0;
    do {
      iVar5 = this[0x20];
      iVar3 = 0;
      if (0 < *(int4 *)((int4)piStack_4 + iVar5 + 8)) {
        do {
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          *(int4 *)(*piVar4 + *(int4 *)(*(int4 *)((int4)piStack_4 + iVar5 + 4) + iVar1) * 4) = iVar6
          ;
        } while (iVar3 < *(int4 *)((int4)piStack_4 + iVar5 + 8));
      }
      iVar5 = this[0x21];
      iVar6 = iVar6 + 1;
      piStack_4 = piStack_4 + 0xe;
    } while (iVar6 < iVar5);
  }
  *(xunknown1 *)(this + 0x2b) = 1;
  iVar6 = 0;
  if (0 < this[0x21]) {
    do {
      XFurInfo__FixupBalls(this,iVar6);
      XFurInfo__FixupPaintBalls(this,iVar6);
      iVar6 = iVar6 + 1;
    } while (iVar6 < this[0x21]);
  }
  return;
}
#undef piStack_4

/* 46bc50 */
extern int4 __cdecl sub_45adc0(int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
void __thiscall XFurInfo__FixupBalls(int4 *this, int4 a1);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall XFurInfo__FixupBalls(int4 *this, int4 a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *a1_00;
  int4 iVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  xunknown4 *pxVar8;

  
  iVar7 = this[0x20] + a1 * 0x38;
  iStack_4 = 0;
  a1 = iVar7;
  this_00 = (int4 *)(iVar7 + 0x10);
  *(xunknown4 *)(iVar7 + 0x34) = 0xffffffff;
  *(xunknown4 *)(iVar7 + 0x14) = 0;
  iVar5 = iVar7;
  if (0 < *(int4 *)(iVar7 + 8)) {
    do {
      iVar1 = *(int4 *)(*(int4 *)(iVar5 + 4) + iStack_4 * 4);
      iVar3 = *(int4 *)(*this + 0xdfd4 + this[*(int4 *)(this[0x25] + iVar1 * 4) * 2 + -0x1b] * 4);
      if ((9 < iVar3) && (iVar3 < 0x96)) {
        iVar3 = sub_45adc0(iVar3);
        iVar3 = (iVar3 + 1) * 10;
      }
      iVar4 = *(int4 *)(*this + 0xdfd4 + iVar1 * 4);
      if ((iVar3 == iVar4) ||
         ((((9 < iVar3 && (iVar3 < 0x96)) && (9 < iVar4)) &&
          ((iVar4 < 0x96 && (iVar4 = sub_45adc0(iVar4), iVar5 = a1, (iVar3 + -10) / 10 == iVar4)))))
         ) {
        *(xunknown4 *)(this[0x28] + iVar1 * 4) = 0xffffffff;
      }
      else {
        iVar3 = *(int4 *)(*this + 0xdfd4 + iVar1 * 4);
        if ((9 < iVar3) && (iVar3 < 0x96)) {
          iVar3 = (((iVar3 + -10) / 10) * 5 + 5) * 2;
        }
        *(int4 *)(iVar5 + 0x34) = iVar3;
        iVar5 = *(int4 *)(iVar7 + 0x14) + 1;
        if (*(int4 *)(iVar7 + 0x18) < iVar5) {
          iVar5 = sub_42e0b0(this_00,iVar5);
          sub_4efa00(this_00,iVar5);
        }
        iVar5 = *(int4 *)(iVar7 + 0x14) + 1;
        *(int4 *)(iVar7 + 0x14) = iVar5;
        a1_00 = (int4 *)(*this_00 + -4 + iVar5 * 4);
        sub_481f90((int4)a1_00,1);
        *a1_00 = iVar1;
        iVar5 = a1;
      }
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < *(int4 *)(iVar5 + 8));
  }
  iVar5 = *(int4 *)(iVar7 + 0x14);
  if (iVar5 < *(int4 *)(iVar7 + 0x18)) {
    a1 = *this_00;
    *(int4 *)(iVar7 + 0x18) = iVar5;
    pxVar6 = (xunknown4 *)sub_463ff0(iVar5 * 4);
    iVar5 = *(int4 *)(iVar7 + 0x14);
    *this_00 = (int4)pxVar6;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar6 = 0;
      pxVar6 = pxVar6 + 1;
    }
    iVar7 = *(int4 *)(iVar7 + 0x14);
    pxVar6 = (xunknown4 *)*this_00;
    if (0 < iVar7) {
      pxVar8 = (xunknown4 *)a1;
      do {
        xVar2 = *pxVar8;
        pxVar8 = pxVar8 + 1;
        *pxVar6 = xVar2;
        pxVar6 = pxVar6 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    sub_406510((int4)&a1);
  }
  return;
}
#undef iStack_4

/* 46be10 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_46cbb0(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_46cc70(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall XFurInfo__FixupPaintBalls(int4 *this, int4 a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall XFurInfo__FixupPaintBalls(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  xunknown4 *pxVar9;
  int4 *piVar10;
  int4 iVar11;


  
  piVar1 = (int4 *)(this[0x20] + a1 * 0x38);
  iStack_10 = 0;
  this_00 = piVar1 + 10;
  piVar1[0xb] = 0;
  if (0 < piVar1[8]) {
    a1 = 0;
    do {
      piVar10 = (int4 *)(piVar1[7] + a1);
      iVar6 = *this;
      iVar2 = *piVar10;
      iVar3 = piVar10[1];
      iStack_4 = piVar10[2];
      if (iVar3 < *(int4 *)(iVar6 + (iVar2 * 5 + 0x23a) * 4)) {
        iVar7 = *(int4 *)(iVar6 + 0x8e4 + iVar2 * 0x14) + iVar3 * 0x90;
        iVar11 = *(int4 *)(iVar7 + 0x38);
        if ((9 < iVar11) && (iVar11 < 0x96)) {
          iVar11 = (((iVar11 + -10) / 10) * 5 + 5) * 2;
        }
        iVar5 = -1;
        if (((-1 < *(int4 *)(iVar7 + 0x48)) &&
            (iVar5 = *(int4 *)(iVar6 + 0xdfd4 +
                              this[*(int4 *)(this[0x25] + iVar2 * 4) * 2 + -0x1b] * 4), 9 < iVar5))
           && (iVar5 < 0x96)) {
          iVar5 = (((iVar5 + -10) / 10) * 5 + 5) * 2;
        }
        if ((piVar1[0xd] < 0) && (iVar11 != iVar5)) {
          piVar1[0xd] = iVar11;
        }
        if (iVar11 != piVar1[0xd]) {
          uVar4 = (uint4)iStack_4 >> 8;
          iStack_4 = CONCAT31((unkint3)uVar4,1);
        }
        sub_46cbb0(this_00,piVar1[0xb] + 1);
        iVar6 = piVar1[0xb];
        piVar1[0xb] = iVar6 + 1;
        piVar10 = (int4 *)(*this_00 + -0xc + (iVar6 + 1) * 0xc);
        sub_46cc70((int4)piVar10,1);
        *piVar10 = iVar2;
        piVar10[1] = iVar3;
        piVar10[2] = iStack_4;
      }
      iVar6 = piVar1[8];
      iStack_10 = iStack_10 + 1;
      a1 = a1 + 0xc;
    } while (iStack_10 < iVar6);
  }
  if ((*piVar1 == 1) && (piVar1[5] < 1)) {
    piVar1[0xb] = 0;
  }
  iVar6 = piVar1[0xb];
  if (iVar6 < piVar1[0xc]) {
    a1 = *this_00;
    piVar1[0xc] = iVar6;
    iVar6 = sub_463ff0(iVar6 * 0xc);
    *this_00 = iVar6;
    sub_46cc70(iVar6,piVar1[0xb]);
    iVar6 = piVar1[0xb];
    if (0 < iVar6) {
      pxVar8 = (xunknown4 *)*this_00;
      pxVar9 = (xunknown4 *)a1;
      do {
        iVar6 = iVar6 + -1;
        *pxVar8 = *pxVar9;
        pxVar8[1] = pxVar9[1];
        pxVar8[2] = pxVar9[2];
        pxVar8 = pxVar8 + 3;
        pxVar9 = pxVar9 + 3;
      } while (iVar6 != 0);
    }
    CharacterSprite__DispatchGoals(this_00,a1,(int4 *)piVar1[0xb]);
    sub_406510((int4)&a1);
  }
  return;
}
#undef iStack_10
#undef iStack_4

/* 46a7d0 */
extern char fn_46ab70[] __asm__("_sub_46ab70");
extern int4 __stdcall sub_402080(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_46c160(int4 *this, int4 a1);
extern int4 __thiscall sub_46c280(int4 *this, int4 a1);
extern int4 __thiscall sub_46c480(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_46c670(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42b9d0(int4 *this, int4 a1);
extern int4 __stdcall sub_46cb70(int4 a1, int4 a2);
extern bool __thiscall XFurInfo__Parse(int4 *this, int4 *a1);
extern int4 __thiscall sub_46c0f0(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
void __cdecl XFurInfo__DoParse(int4 *a1, int4 *a2, int4 *a3);
#define xStack_c0 (*(xunknown4 *)(_stk+0))
#define piStack_bc (*(int4 **)(_stk+4))
#define axStack_b8 (*(xunknown4 (*) [10])(_stk+8))
#define axStack_90 (*(xunknown4 (*) [15])(_stk+48))
#define iStack_54 (*(int4 *)(_stk+108))
#define piStack_50 (*(int4 **)(_stk+112))
#define xStack_4c (*(xunknown4 *)(_stk+116))
#define iStack_48 (*(int4 *)(_stk+120))
#define iStack_44 (*(int4 *)(_stk+124))
#define xStack_40 (*(xunknown4 *)(_stk+128))
#define iStack_3c (*(int4 *)(_stk+132))
#define iStack_38 (*(int4 *)(_stk+136))
#define xStack_30 (*(xunknown4 *)(_stk+144))
#define xStack_2c (*(xunknown4 *)(_stk+148))
#define iStack_28 (*(int4 *)(_stk+152))
#define iStack_24 (*(int4 *)(_stk+156))
#define iStack_1c (*(int4 *)(_stk+164))
#define iStack_18 (*(int4 *)(_stk+168))
#define xStack_10 (*(xunknown1 *)(_stk+176))
#define xStack_c (*(xunknown4 *)(_stk+180))
#define xStack_8 (*(xunknown4 *)(_stk+184))
#define xStack_4 (*(xunknown4 *)(_stk+188))
void __cdecl XFurInfo__DoParse(int4 *a1, int4 *a2, int4 *a3)

{
  char _stk[192] __attribute__((aligned(4)));

  void *a1_00;
  bool bVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_bc = a2;
  sub_402080((int4)axStack_b8,8,5,FN(fn_46ab70));
  iStack_54 = 0;
  piStack_50 = (int4 *)0x0;
  xStack_4c = 0;
  iStack_54 = sub_463ff0(0);
  xStack_4 = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  xStack_40 = 0;
  iStack_48 = sub_463ff0(0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_42b9d0(&iStack_3c,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_30 = 100;
  xStack_2c = 100;
  sub_4cf360(&iStack_28,0);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  sub_4cf360(&iStack_1c,0);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  xStack_10 = 0;
  xStack_c0 = 0xffffffff;
  sub_46c670((int4)axStack_90,(int4)&xStack_c0,0xf);
  xStack_4 = 5;
  a1_00 = (void *)*a1;
  if (a1_00 != (void *)0x0) {
    iVar3 = *(int4 *)((int4)a1_00 + 0xa4);
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    xStack_4 = 9;
    sub_48ad00((int4)a1_00 + 0xa0,iVar3);
    iVar3 = *(int4 *)((int4)a1_00 + 0x98);
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    sub_48ad00((int4)a1_00 + 0x94,iVar3);
    iVar3 = *(int4 *)((int4)a1_00 + 0x84);
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    sub_46cb70((int4)a1_00 + 0x80,iVar3);
    iVar3 = *(int4 *)((int4)a1_00 + 0x78);
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    sub_48ad00((int4)a1_00 + 0x74,iVar3);
    iVar3 = *(int4 *)((int4)a1_00 + 0x6c);
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
    sub_48ad00((int4)a1_00 + 0x68,iVar3);
    PetzDelete(a1_00);
    *a1 = 0;
  }
  bVar1 = XFurInfo__Parse((int4 *)&piStack_bc,a3);
  if (bVar1) {
    pxVar2 = (xunknown4 *)sub_463ff0(0xb0);
    iVar3 = 10;
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    pxVar4 = (xunknown4 *)0x0;
    if (pxVar2 != (xunknown4 *)0x0) {
      *pxVar2 = a2;
      pxVar5 = axStack_b8;
      pxVar4 = pxVar2;
      for (; pxVar4 = pxVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar4 = *pxVar5;
        pxVar5 = pxVar5 + 1;
      }
      pxVar4 = axStack_90;
      pxVar5 = pxVar2 + 0xb;
      for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar5 = *pxVar4;
        pxVar4 = pxVar4 + 1;
        pxVar5 = pxVar5 + 1;
      }
      sub_46c0f0(pxVar2 + 0x1a,(int4)&iStack_54);
      (*(uint1*)((char*)&xStack_4+0)) = 0xb;
      (*(uint1*)((char*)&xStack_4+0)) = 0xb;
      sub_46c160(pxVar2 + 0x1d,(int4)&iStack_48);
      (*(uint1*)((char*)&xStack_4+0)) = 0xc;
      (*(uint1*)((char*)&xStack_4+0)) = 0xc;
      sub_46c280(pxVar2 + 0x20,(int4)&iStack_3c);
      pxVar2[0x23] = xStack_30;
      (*(uint1*)((char*)&xStack_4+0)) = 0xd;
      (*(uint1*)((char*)&xStack_4+0)) = 0xd;
      pxVar2[0x24] = xStack_30;
      sub_46c480(pxVar2 + 0x25,(int4)&iStack_28);
      (*(uint1*)((char*)&xStack_4+0)) = 0xe;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xe);
      sub_46c480(pxVar2 + 0x28,(int4)&iStack_1c);
      *(xunknown1 *)(pxVar2 + 0x2b) = xStack_10;
      pxVar4 = pxVar2;
    }
    *a1 = (int4)pxVar4;
  }
  xStack_4 = 0x12;
  sub_48ad00((int4)&iStack_1c,iStack_18);
  (*(uint1*)((char*)&xStack_4+0)) = 0x11;
  (*(uint1*)((char*)&xStack_4+0)) = 0x11;
  sub_48ad00((int4)&iStack_28,iStack_24);
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  sub_46cb70((int4)&iStack_3c,iStack_38);
  (*(uint1*)((char*)&xStack_4+0)) = 0xf;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xf);
  sub_48ad00((int4)&iStack_48,iStack_44);
  xStack_4 = 0xffffffff;
  CharacterSprite__DispatchGoals(&iStack_54,iStack_54,piStack_50);
  sub_406510((int4)&iStack_54);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c0
#undef piStack_bc
#undef axStack_b8
#undef axStack_90
#undef iStack_54
#undef piStack_50
#undef xStack_4c
#undef iStack_48
#undef iStack_44
#undef xStack_40
#undef iStack_3c
#undef iStack_38
#undef xStack_30
#undef xStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_1c
#undef iStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 46ab80 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_46b5e0(int4 *this);
void __thiscall XFurInfo__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall XFurInfo__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[0x28];
  uStack_4 = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x28] = 0;
  }
  pvVar1 = (void *)this[0x25];
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x25] = 0;
  }
  iVar3 = this[0x21];
  this_00 = (int4 *)this[0x20];
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  if (iVar3 != 0) {
    do {
      sub_46b5e0(this_00);
      this_00 = this_00 + 0xe;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((void *)this[0x20] != (void *)0x0) {
    PetzDelete((void *)this[0x20]);
    this[0x20] = 0;
  }
  uVar2 = uStack_4;
  pvVar1 = (void *)this[0x1d];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x1d] = 0;
  }
  pvVar1 = (void *)this[0x1a];
  uStack_4 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x1a] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 46ac70 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_46c780(int4 *this);
extern int4 __thiscall sub_46c880(int4 *this, int4 a1);
extern int4 __thiscall sub_46cd00(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern bool __thiscall LinezCache__GetAOneIntLine(int4 *this, int4 *a1);
extern void __cdecl XPhenotype__GetStaticInfo(int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __cdecl sub_406510(int4 a1);
extern bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1);
extern int4 __cdecl sub_42aea0(int4 a1);
extern int4 __thiscall sub_46c6a0(int4 *this);
extern int4 __stdcall sub_46c830(int4 a1, int4 a2);
extern int4 __stdcall sub_46cb40(int4 a1, int4 a2);
extern int4 __thiscall sub_46c1c0(int4 *this, int4 a1);
extern int4 __thiscall sub_48aac0(int4 *this, int4 a1);
extern int4 __thiscall LinezDict__GetNextLine(int4 *this);
extern int4 __stdcall sub_46ca50(int4 a1, int4 a2);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_46c4e0(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall sub_46c8e0(int4 *this, int4 a1);
extern int4 __stdcall sub_46c670(int4 a1, int4 a2, int4 a3);
#define cRam005aa424 (*(char *)A(0x5aa424))
#define pcRam005a728c (*(code **)A(0x5a728c))
bool __thiscall XFurInfo__Parse(int4 *this, int4 *a1);
#define bStack_1f1 (*(bool *)(_stk+3))
#define uStack_1f0 (*(uint4 *)(_stk+4))
#define iStack_1ec (*(int4 *)(_stk+8))
#define uStack_1e8 (*(uint4 *)(_stk+12))
#define uStack_1e4 (*(uint4 *)(_stk+16))
#define uStack_1e0 (*(uint4 *)(_stk+20))
#define uStack_1dc (*(uint4 *)(_stk+24))
#define iStack_1d8 (*(int4 *)(_stk+28))
#define uStack_1d4 (*(uint4 *)(_stk+32))
#define uStack_1d0 (*(uint4 *)(_stk+36))
#define aiStack_1cc (*(int4 (*) [2])(_stk+40))
#define piStack_1c4 (*(int4 **)(_stk+48))
#define iStack_1c0 (*(int4 *)(_stk+52))
#define iStack_1bc (*(int4 *)(_stk+56))
#define iStack_1b8 (*(int4 *)(_stk+60))
#define iStack_1b0 (*(int4 *)(_stk+68))
#define iStack_1ac (*(int4 *)(_stk+72))
#define iStack_1a4 (*(int4 *)(_stk+80))
#define iStack_1a0 (*(int4 *)(_stk+84))
#define xStack_198 (*(xunknown4 *)(_stk+92))
#define iStack_170 (*(int4 *)(_stk+132))
#define aiStack_16c (*(int4 (*) [2])(_stk+136))
#define auStack_164 (*(uint1 (*) [4])(_stk+144))
#define aiStack_160 (*(int4 (*) [20])(_stk+148))
#define iStack_110 (*(int4 *)(_stk+228))
#define auStack_10c (*(uint1 (*) [256])(_stk+232))
#define xStack_c (*(xunknown4 *)(_stk+488))
#define xStack_8 (*(xunknown4 *)(_stk+492))
#define xStack_4 (*(xunknown4 *)(_stk+496))
bool __thiscall XFurInfo__Parse(int4 *this, int4 *a1)

{
  char _stk[500] __attribute__((aligned(4)));

  int4 *piVar1;
  uint1 uVar2;
  uint4 uVar3;
  bool bVar4;
  uint4 uVar5;
  int4 *piVar6;
  int4 iVar7;
  uint1 *puVar8;
  uint4 *puVar9;
  uint1 *puVar10;
  code *pcVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 1;
  uStack_1e8 = 0;
  bStack_1f1 = false;
  CharacterSprite__DispatchGoals(piVar1,(int4)piVar1,(int4 *)0x5);
  sub_46c830((int4)piVar1,5);
  iStack_1ec = -1;
  sub_46c670((int4)(this + 0xb),(int4)&iStack_1ec,0xf);
  CharacterSprite__DispatchGoals(this + 0x1a,this[0x1a],(int4 *)this[0x1b]);
  this[0x1b] = 0;
  CharacterSprite__DispatchGoals(this + 0x1d,this[0x1d],(int4 *)this[0x1e]);
  this[0x1e] = 0;
  piVar1 = this + 0x20;
  sub_46cb40(this[0x20],this[0x21]);
  this[0x21] = 0;
  CharacterSprite__DispatchGoals(this + 0x25,this[0x25],(int4 *)this[0x26]);
  this[0x26] = 0;
  CharacterSprite__DispatchGoals(this + 0x28,this[0x28],(int4 *)this[0x29]);
  this[0x29] = 0;
  XPhenotype__GetStaticInfo(0x13,(int4 *)&uStack_1e0,(int4 *)&uStack_1f0,&iStack_1ec);
  this[0x23] = iStack_1ec;
  XPhenotype__GetStaticInfo(0x14,(int4 *)&uStack_1e0,(int4 *)&uStack_1f0,&iStack_1ec);
  this[0x24] = iStack_1ec;
  *(xunknown1 *)(this + 0x2b) = 0;
  bVar4 = LinezDict__SetFilePosition(a1 + 0x5f,"[Fur Color Areas]");
  if ((bVar4) && (uVar5 = LinezDict__GetNextLine(a1 + 0x5f), uVar5 != 0)) {
    while( true ) {
      aiStack_1cc[0] = A(0x5a8980);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(&iStack_1c0));
      uStack_1e8 = uStack_1e8 | 1;
      xStack_4 = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_1cc),(int4)(uVar5),(int4)(0));
      pcVar11 = pcRam005a728c;
      *(xunknown4 *)((int4)aiStack_1cc + *(int4 *)(aiStack_1cc[0] + 4)) = A(0x5a897c);
      puVar9 = &uStack_1e0;
      xStack_4 = 1;
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_1cc),(int4)((int4)&iStack_1ec));
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar6),(int4)((int4)puVar9));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)(iVar7));
      iStack_1ec = iStack_1ec + -1;
      this[iStack_1ec * 2 + 1] = uStack_1e0;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72f4)))((int4)(aiStack_1cc));
      if (iVar7 == cRam005aa424) {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a729c)))((int4)(aiStack_1cc),(int4)((int4)auStack_10c));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)(iVar7));
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_1cc),(int4)((int4)(this + iStack_1ec * 2 + 2)));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)(iVar7));
        this[iStack_1ec * 2 + 2] = this[iStack_1ec * 2 + 2] + -1;
      }
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_1cc));
      uVar2 = *(uint1 *)((int4)aiStack_1cc + *(int4 *)(aiStack_1cc[0] + 4) + 8);
      while ((uVar2 & 1) == 0) {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72f4)))((int4)(aiStack_1cc));
        if (iVar7 == 0x2d) {
          iStack_1d8 = iStack_1ec;
          uStack_1d4 = 0xffffffff;
          iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_1cc),(int4)((int4)&uStack_1d4));
          sub_42aea0(iVar7);
          uStack_1d4 = -uStack_1d4;
          piVar6 = (int4 *)sub_46c780(this + 0x1a);
          *piVar6 = iStack_1d8;
          piVar6[1] = uStack_1d4;
        }
        else {
          iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_1cc),(int4)((int4)&uStack_1e4));
          sub_42aea0(iVar7);
          this[uStack_1e4 + 0xb] = iStack_1ec;
        }
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_1cc));
        uVar2 = *(uint1 *)((int4)aiStack_1cc + *(int4 *)(aiStack_1cc[0] + 4) + 8);
      }
      bStack_1f1 = true;
      xStack_4 = 0xffffffff;
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(&iStack_1c0));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(&iStack_1c0));
      uVar5 = LinezDict__GetNextLine(a1 + 0x5f);
      uStack_1f0 = uVar5;
      if (uVar5 == 0) break;
    }
    uStack_1f0 = 0;
  }
  else {
    pcVar11 = pcRam005a728c;
  }
  bVar4 = LinezDict__SetFilePosition(a1 + 0x5f,"[Fur Pattern Balls]");
  if (bVar4) {
    iVar7 = LinezDict__GetNextLine(a1 + 0x5f);
    while (iVar7 != 0) {
      aiStack_16c[0] = A(0x5a8980);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_160));
      uStack_1e8 = uStack_1e8 | 2;
      xStack_4 = 2;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_16c),(int4)(iVar7),(int4)(0));
      *(xunknown4 *)((int4)aiStack_16c + *(int4 *)(aiStack_16c[0] + 4)) = A(0x5a897c);
      xStack_4 = 3;
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_16c));
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a729c)))((int4)(aiStack_16c),(int4)((int4)auStack_10c));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)(iVar7));
      puVar8 = (uint1 *)A(0x5aa430);
      puVar10 = auStack_10c;
      do {
        uVar2 = *puVar10;
        bVar4 = uVar2 < *puVar8;
        if (uVar2 != *puVar8) {
code_r0x0046b097:
          iVar7 = (1 - (uint4)bVar4) - (uint4)(bVar4 != 0);
          goto code_r0x0046b09c;
        }
        if (uVar2 == 0) break;
        uVar2 = puVar10[1];
        bVar4 = uVar2 < puVar8[1];
        if (uVar2 != puVar8[1]) goto code_r0x0046b097;
        puVar10 = puVar10 + 2;
        puVar8 = puVar8 + 2;
      } while (uVar2 != 0);
      iVar7 = 0;
code_r0x0046b09c:
      if (iVar7 == 0) {
        uVar2 = auStack_164[*(int4 *)(aiStack_16c[0] + 4)];
        while ((uVar2 & 1) == 0) {
          iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_16c),(int4)((int4)&uStack_1f0));
          sub_42aea0(iVar7);
          iVar7 = uStack_1f0 - *(int4 *)(*this + 8);
          if (this[0x1e] <= iVar7) {
            sub_46c1c0(this + 0x1d,iVar7 + 1);
          }
          *(xunknown1 *)(iVar7 + this[0x1d]) = 1;
          pcVar11 = pcRam005a728c;
          uVar2 = auStack_164[*(int4 *)(aiStack_16c[0] + 4)];
        }
      }
      bStack_1f1 = true;
      xStack_4 = 0xffffffff;
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_160));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_160));
      iVar7 = LinezDict__GetNextLine(a1 + 0x5f);
    }
    if (this[0x1e] < this[0x1f]) {
      sub_46c880(this + 0x1d,this[0x1e]);
    }
  }
  bVar4 = LinezDict__SetFilePosition(a1 + 0x5f,"[Fur Markings]");
  if (bVar4) {
    while( true ) {
      aiStack_1cc[0] = 0;
      sub_4cf360(aiStack_1cc + 1,0);
      xStack_4 = 4;
      sub_4cf360(&iStack_1bc,0);
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      sub_48aac0(&iStack_1b0,0);
      (*(uint1*)((char*)&xStack_4+0)) = 6;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
      sub_48aac0(&iStack_1a4,0);
      xStack_198 = 0xffffffff;
      xStack_4 = 7;
      iVar7 = LinezDict__GetNextLine(a1 + 0x5f);
      if (iVar7 == 0) break;
      aiStack_16c[0] = A(0x5a8980);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_160));
      uStack_1e8 = uStack_1e8 | 4;
      (*(uint1*)((char*)&xStack_4+0)) = 0xb;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xb);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_16c),(int4)(iVar7),(int4)(0));
      *(xunknown4 *)((int4)aiStack_16c + *(int4 *)(aiStack_16c[0] + 4)) = A(0x5a897c);
      xStack_4 = 0xc;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_16c),(int4)((int4)aiStack_1cc));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)(iVar7));
      uVar2 = auStack_164[*(int4 *)(aiStack_16c[0] + 4)];
      while ((uVar2 & 1) == 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_16c),(int4)((int4)&uStack_1e4));
        iVar7 = ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72f4)))((int4)(aiStack_16c));
        if (iVar7 == 0x3a) {
          ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a725c)))((int4)(aiStack_16c));
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_16c),(int4)((int4)&uStack_1f0));
          uVar3 = uStack_1d0;
          uVar5 = uStack_1e4;
          uStack_1d4 = uStack_1f0;
          (*(uint1*)((char*)&uStack_1d0+0)) = 0;
          uStack_1d0 = uVar3 & 0xffffff00;
          puVar9 = (uint4 *)sub_46c6a0(&iStack_1b0);
          *puVar9 = uVar5;
          puVar9[1] = uStack_1d4;
          puVar9[2] = uStack_1d0;
        }
        else {
          puVar9 = (uint4 *)sub_48fae0(aiStack_1cc + 1);
          *puVar9 = uStack_1e4;
        }
        sub_42aea0((int4)aiStack_16c);
        uVar2 = auStack_164[*(int4 *)(aiStack_16c[0] + 4)];
      }
      sub_46cd00(piVar1,this[0x21] + 1);
      iVar7 = this[0x21];
      this[0x21] = iVar7 + 1;
      piVar6 = (int4 *)(*piVar1 + -0x38 + (iVar7 + 1) * 0x38);
      sub_46ca50((int4)piVar6,1);
      sub_46c4e0(piVar6,(int4)aiStack_1cc);
      (*(uint1*)((char*)&xStack_4+0)) = 7;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),7);
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_160));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_160));
      xStack_4 = 0xf;
      sub_48ad00((int4)&iStack_1a4,iStack_1a0);
      (*(uint1*)((char*)&xStack_4+0)) = 0xe;
      (*(uint1*)((char*)&xStack_4+0)) = 0xe;
      sub_48ad00((int4)&iStack_1b0,iStack_1ac);
      (*(uint1*)((char*)&xStack_4+0)) = 0xd;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xd);
      sub_48ad00((int4)&iStack_1bc,iStack_1b8);
      xStack_4 = 0xffffffff;
      CharacterSprite__DispatchGoals(aiStack_1cc + 1,aiStack_1cc[1],piStack_1c4);
      sub_406510((int4)(aiStack_1cc + 1));
    }
    xStack_4 = 10;
    sub_48ad00((int4)&iStack_1a4,iStack_1a0);
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    sub_48ad00((int4)&iStack_1b0,iStack_1ac);
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
    sub_48ad00((int4)&iStack_1bc,iStack_1b8);
    xStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals(aiStack_1cc + 1,aiStack_1cc[1],piStack_1c4);
    sub_406510((int4)(aiStack_1cc + 1));
    if (this[0x21] < this[0x22]) {
      sub_46c8e0(piVar1,this[0x21]);
    }
  }
  bVar4 = LinezDict__SetFilePosition(a1 + 0x5f,"[Marking Factor]");
  if (bVar4) {
    uStack_1e8 = this[0x23];
    LinezCache__GetAOneIntLine(a1,(int4 *)&uStack_1e8);
    XPhenotype__GetStaticInfo(0x13,&iStack_1ec,(int4 *)&uStack_1f0,(int4 *)&uStack_1e0);
    uVar5 = uStack_1f0;
    uStack_1e0 = uStack_1f0;
    XPhenotype__GetStaticInfo(0x13,(int4 *)&uStack_1f0,&iStack_170,&iStack_1ec);
    if ((int4)uStack_1e8 < (int4)uStack_1f0) {
      puVar9 = &uStack_1f0;
    }
    else {
      puVar9 = &uStack_1e0;
      if ((int4)uStack_1e8 <= (int4)uVar5) {
        puVar9 = &uStack_1e8;
      }
    }
    this[0x23] = *puVar9;
  }
  bVar4 = LinezDict__SetFilePosition(a1 + 0x5f,"[Spot Factor]");
  if (bVar4) {
    uStack_1e4 = this[0x24];
    LinezCache__GetAOneIntLine(a1,(int4 *)&uStack_1e4);
    XPhenotype__GetStaticInfo(0x14,(int4 *)&uStack_1e0,(int4 *)&uStack_1f0,&iStack_170);
    uVar5 = uStack_1f0;
    uStack_1f0 = uVar5;
    XPhenotype__GetStaticInfo(0x14,(int4 *)&uStack_1dc,&iStack_1d8,&iStack_110);
    if ((int4)uStack_1e4 < (int4)uStack_1dc) {
      puVar9 = &uStack_1dc;
    }
    else {
      puVar9 = &uStack_1f0;
      if ((int4)uStack_1e4 <= (int4)uVar5) {
        puVar9 = &uStack_1e4;
      }
    }
    this[0x24] = *puVar9;
  }
  *unaff_FS_OFFSET = xStack_c;
  return bStack_1f1;
}
#undef cRam005aa424
#undef pcRam005a728c
#undef bStack_1f1
#undef uStack_1f0
#undef iStack_1ec
#undef uStack_1e8
#undef uStack_1e4
#undef uStack_1e0
#undef uStack_1dc
#undef iStack_1d8
#undef uStack_1d4
#undef uStack_1d0
#undef aiStack_1cc
#undef piStack_1c4
#undef iStack_1c0
#undef iStack_1bc
#undef iStack_1b8
#undef iStack_1b0
#undef iStack_1ac
#undef iStack_1a4
#undef iStack_1a0
#undef xStack_198
#undef iStack_170
#undef aiStack_16c
#undef auStack_164
#undef aiStack_160
#undef iStack_110
#undef auStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 46b680 */
#define pcRam005a7268 (*(code **)A(0x5a7268))
#define pcRam005a7274 (*(code **)A(0x5a7274))
void __thiscall XFurInfo__StreamOut(int4 *this, int4 *a1);
#define piStack_8 (*(int4 **)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
void __thiscall XFurInfo__StreamOut(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  char *pcVar6;
  int4 iVar7;


  
  piVar3 = a1;
  pcVar2 = pcRam005a7274;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x5aa3c8)));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
  pcVar1 = pcRam005a7268;
  a1 = (int4 *)0x0;
  piVar5 = this;
  do {
    piStack_8 = piVar5 + 2;
    iVar4 = piVar5[1];
    if (-1 < iVar4) {
      iVar7 = A(0x63b064);
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar3),(int4)((int4)a1 + 1));
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar5),(int4)(iVar7));
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar5),(int4)(iVar4));
      if (-1 < *piStack_8) {
        iVar4 = *piStack_8 + 1;
        iVar7 = A(0x63b064);
        pcVar6 = "rampbase:";
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar3),(int4)(A(0x63b064)));
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar5),(int4)((int4)pcVar6));
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar5),(int4)(iVar7));
        ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar5),(int4)(iVar4));
      }
      iVar4 = 0;
      piStack_4 = this + 0xb;
      do {
        if ((int4 *)*piStack_4 == a1) {
          iVar7 = iVar4;
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar3),(int4)(A(0x63b064)));
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar5),(int4)(iVar7));
        }
        iVar4 = iVar4 + 1;
        piStack_4 = piStack_4 + 1;
      } while (iVar4 < 0xf);
      iVar4 = 0;
      if (0 < this[0x1b]) {
        do {
          if (*(int4 **)(this[0x1a] + iVar4 * 8) == a1) {
            iVar7 = *(int4 *)(this[0x1a] + iVar4 * 8 + 4);
            piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar3),(int4)(A(0x640ba8)));
            ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar5),(int4)(iVar7));
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < this[0x1b]);
      }
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)((int4)piVar3));
    }
    a1 = (int4 *)((int4)a1 + 1);
    piVar5 = piStack_8;
  } while ((int4)a1 < 5);
  if (0 < this[0x1e]) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar3),(int4)(A(0x5aa3dc)));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar3),(int4)(A(0x5aa430)));
    a1 = (int4 *)0x0;
    if (0 < this[0x1e]) {
      do {
        if (*(char *)(this[0x1d] + (int4)a1) != '\0') {
          iVar4 = *(int4 *)(*this + 8) + (int4)a1;
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar3),(int4)(A(0x63b064)));
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar5),(int4)(iVar4));
        }
        a1 = (int4 *)((int4)a1 + 1);
      } while ((int4)a1 < this[0x1e]);
    }
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)((int4)piVar3));
  }
  return;
}
#undef pcRam005a7268
#undef pcRam005a7274
#undef piStack_8
#undef piStack_4

/* 46b820 */
bool __thiscall XFurInfo__IsMarkingPaintBall(int4 *this, int4 *a1);
bool __thiscall XFurInfo__IsMarkingPaintBall(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar4 = 0;
  if (0 < this[0x21]) {
    iVar2 = this[0x20];
    do {
      iVar3 = 0;
      if (0 < *(int4 *)(iVar2 + 0x20)) {
        piVar1 = *(int4 **)(iVar2 + 0x1c);
        do {
          if ((*piVar1 == *a1) && (piVar1[1] == a1[1])) {
            return true;
          }
          iVar3 = iVar3 + 1;
          piVar1 = piVar1 + 3;
        } while (iVar3 < *(int4 *)(iVar2 + 0x20));
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x38;
    } while (iVar4 < this[0x21]);
  }
  return false;
}

/* 489800 */
int4 __thiscall XFurInfo__GetMarkingGroupBodyArea(int4 *this, int4 *a1);
int4 __thiscall XFurInfo__GetMarkingGroupBodyArea(int4 *this, int4 *a1)

{
  if ((*a1 == 1) && (0 < a1[0xb] + a1[5])) {
    return *(int4 *)(*this + 0x74 + *(int4 *)a1[4] * 4);
  }
  return 0;
}
