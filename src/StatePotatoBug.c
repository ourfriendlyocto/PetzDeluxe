#include "petz.h"

/* 575fd0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StatePotatoBug__ctor_575fd0(int4 *this);
int4 __thiscall StatePotatoBug__ctor_575fd0(int4 *this)

{
  State__ctor_524a40(this,0x41,0x44454620);
  *this = A(0x5bf624);
  return (int4)this;
}

/* 575ff0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePotatoBug__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StatePotatoBug__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5bf624);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 576050 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePotatoBug__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePotatoBug__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf624);
  return (int4)this;
}

/* 576070 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern int4 __cdecl CharacterSprite__Map0To100ToRange(int4 a1, int4 a2, int4 a3);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam0066b5c0 (*(float8 *)A(0x66b5c0))
#define fRam005ab4f0 (*(float8 *)A(0x5ab4f0))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define fRam0066b5b0 (*(float8 *)A(0x66b5b0))
#define a2 (*(bool*)&a2_w)
#define _a2 a2_w
#define auStack_58 (*(uint1 (*) [4])(_stk+0))
#define iStack_54 (*(int4 *)(_stk+4))
#define iStack_50 (*(int4 *)(_stk+8))
#define xStack_4c (*(xunknown4 *)(_stk+12))
#define iStack_48 (*(int4 *)(_stk+16))
#define iStack_44 (*(int4 *)(_stk+20))
#define iStack_40 (*(int4 *)(_stk+24))
#define xStack_3c (*(xunknown8 *)(_stk+28))
#define xStack_2c (*(xunknown8 *)(_stk+44))
#define iStack_24 (*(int4 *)(_stk+52))
#define iStack_20 (*(int4 *)(_stk+56))
#define xStack_1c (*(xunknown8 *)(_stk+60))
#define pxStack_14 (*(xunknown8 **)(_stk+68))
#define piStack_10 (*(int4 **)(_stk+72))
#define xStack_c (*(xunknown4 *)(_stk+76))
#define xStack_8 (*(xunknown4 *)(_stk+80))
#define xStack_4 (*(xunknown4 *)(_stk+84))
void __thiscall StatePotatoBug__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[88] __attribute__((aligned(4)));

  int4 a2_00;
  xunknown4 xVar1;
  xunknown4 xVar2;
  float8 fVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  int4 *piVar11;
  xunknown4 *pxVar12;
  int4 *piVar13;
  float8 *pfVar14;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float10 fVar15;
  float10 fVar16;
  unkbyte3 in_stack_00000009=0;
  int4 iVar17;
  int4 iVar18;

















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar7 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  bVar6 = false;
  if (a2) {
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x374))))((int4)(piVar7),(int4)(piVar7));
    piVar7[0x12e4] = iVar8;
    *(xunknown1 *)(piVar7 + 0x12e2) = 0;
    *(xunknown1 *)((int4)piVar7 + 0x4b89) = 0;
    *(xunknown1 *)((int4)piVar7 + 0x4b8a) = 0;
    *(xunknown1 *)(piVar7 + 0x85) = 0;
    *(xunknown1 *)(piVar7 + 0xe1) = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x3bc))))((int4)(piVar7));
    iVar8 = *piVar7;
    iVar18 = 0;
    iVar17 = 1;
    iVar9 = PickFrom2(0x5b1,0x412);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x8cc))))((int4)(piVar7),(int4)(iVar9),(int4)(iVar17),(int4)(iVar18));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x8b8))))((int4)(piVar7),(int4)(piVar7[0x12cc]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x41c))))((int4)(piVar7),(int4)((int4)piVar7),(int4)(3),(int4)(0x3c));
  }
  if (a3) {
    *(xunknown1 *)(piVar7 + 0x85) = 1;
    Fudger__SetDriftTarget(piVar7 + 0x78,0);
    Fudger__SetDriftTarget(piVar7 + 0xd4,0);
    Fudger__SetAimTarget(piVar7 + 0xd4,0);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x220))))((int4)(piVar7),(int4)((int4 *)0x0),(int4)((int4 *)0x0));
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x4a0))))((int4)(piVar7),(int4)((int4)auStack_58));
  if ((char)iVar8 != '\0') goto code_r0x00576b15;
  if ((char)piVar7[0x12e2] == '\0') {
    pfVar14 = (float8 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x28))))((int4)(piVar7));
    xVar1 = *(xunknown4 *)pfVar14;
    (*(int4 *)&xStack_2c) = xVar1;
    xVar2 = *(xunknown4 *)((int4)pfVar14 + 4);
    fVar3 = *pfVar14;
    (*(int4 *)((char *)&xStack_2c + 4)) = xVar2;
    iStack_24 = *(int4 *)(pfVar14 + 1);
    iStack_20 = *(int4 *)((int4)pfVar14 + 0xc);
    iVar8 = Get_ShlGlobals();
    if ((*(int4 *)&xStack_2c) < *(int4 *)(iVar8 + 0x2ac)) {
      iVar8 = Get_ShlGlobals();
      iVar8 = *(int4 *)(iVar8 + 0x2ac);
      iVar8 = iVar8 - (*(int4 *)&xStack_2c);
      piVar7[0x12e3] = 0;
      iVar9 = (*(int4 *)&xStack_2c) + iVar8;
      (*(int4 *)&xStack_2c) = iVar9;
      iStack_24 = iStack_24 + iVar8;
    }
    iVar8 = Get_ShlGlobals();
    if (*(int4 *)(iVar8 + 0x2b4) < iStack_24) {
      iVar8 = Get_ShlGlobals();
      iVar8 = *(int4 *)(iVar8 + 0x2b4);
      iVar8 = iVar8 - iStack_24;
      iVar9 = (*(int4 *)&xStack_2c) + iVar8;
      iStack_24 = iStack_24 + iVar8;
      (*(int4 *)&xStack_2c) = iVar9;
      piVar7[0x12e3] = 0;
    }
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&xStack_4c));
    if ((*(int4 *)((char *)&xStack_2c + 4)) < iVar8) {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&xStack_4c));
      piVar7[0x12e3] = 0;
      iVar8 = iVar8 - (*(int4 *)((char *)&xStack_2c + 4));
      iVar9 = (*(int4 *)((char *)&xStack_2c + 4)) + iVar8;
      (*(int4 *)((char *)&xStack_2c + 4)) = iVar9;
      iStack_20 = iStack_20 + iVar8;
    }
    iVar8 = Get_ShlGlobals();
    if (*(int4 *)(iVar8 + 0x2b8) < iStack_20) {
      iVar8 = Get_ShlGlobals();
      iVar8 = *(int4 *)(iVar8 + 0x2b8);
      iVar8 = iVar8 - iStack_20;
      iVar9 = (*(int4 *)((char *)&xStack_2c + 4)) + iVar8;
      iStack_20 = iStack_20 + iVar8;
      (*(int4 *)((char *)&xStack_2c + 4)) = iVar9;
      piVar7[0x12e3] = 0;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x2c))))((int4)(piVar7),(int4)((int4)&xStack_2c));
  }
  else {
    iVar8 = Get_ShlGlobals();
    if (*(char *)(iVar8 + 0x2da) == '\0') {
code_r0x005761c5:
      iVar8 = Get_ShlGlobals();
      if (*(char *)(iVar8 + 0x2d0) != '\0') {
        iVar8 = Get_ShlGlobals();
        if (*(char *)(iVar8 + 0x2d1) == '\0') goto code_r0x005761eb;
      }
    }
    else {
      iVar8 = Get_ShlGlobals();
      if (*(char *)(iVar8 + 0x2db) != '\0') goto code_r0x005761c5;
code_r0x005761eb:
      iVar8 = *piVar7;
      piVar10 = (int4 *)Get_g_CursorSprite();
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0x340))))((int4)(piVar7),(int4)(piVar10));
      if (iVar8 == 0) {
        iVar8 = *piVar7;
        iVar9 = Get_g_CursorSprite();
        piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0x318))))((int4)(piVar7),(int4)((int4)&xStack_1c),(int4)(iVar9));
        piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x28))))((int4)(piVar7));
        if ((((*piVar11 <= *piVar10) && (*piVar10 < piVar11[2])) && (piVar11[1] <= piVar10[1])) &&
           (piVar10[1] < piVar11[3])) {
          iVar8 = *piVar7;
          piVar11 = (int4 *)0x0;
          piVar10 = (int4 *)Get_g_CursorSprite();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0x220))))((int4)(piVar7),(int4)(piVar10),(int4)(piVar11));
          piVar7[0x12e3] = 0;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x84))))((int4)(piVar7),(int4)(2),(int4)(5));
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0xbc))))((int4)(piVar7));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x8b8))))((int4)(piVar7),(int4)(0x1e4));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x8cc))))((int4)(piVar7),(int4)(0x583),(int4)(1),(int4)(2));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x8cc))))((int4)(piVar7),(int4)(0x414),(int4)(1),(int4)(0));
        }
      }
    }
    pxVar12 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x28))))((int4)(piVar7));
    xStack_4c = *pxVar12;
    iStack_48 = pxVar12[1];
    (*(int4 *)((char *)&xStack_3c + 4)) = iStack_48;
    iVar8 = (*(int4 *)&xStack_3c);
    iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x21c))))((int4)(piVar7));
    iVar9 = Get_g_CursorSprite();
    if (iVar8 == iVar9) {
      iVar8 = Get_ShlGlobals();
      if (*(char *)(iVar8 + 0x2da) == '\0') {
        iVar8 = Get_ShlGlobals();
        if (*(char *)(iVar8 + 0x2d0) == '\0') {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x220))))((int4)(piVar7),(int4)((int4 *)0x0),(int4)((int4 *)0x0));
          iVar8 = Get_ShlGlobals();
          iVar9 = Get_ShlGlobals();
          iVar17 = Get_ShlGlobals();
          iVar18 = Get_ShlGlobals();
          iVar8 = *(int4 *)(iVar18 + 0x2fc) - *(int4 *)(iVar8 + 0x304);
          iVar9 = *(int4 *)(iVar9 + 0x2f8) - *(int4 *)(iVar17 + 0x300);
          _a2 = iVar9 * iVar9 + iVar8 * iVar8;
          fVar3 = SQRT((float8)(int4)_a2);
          if (fVar3 <= fRam005a9578) {
            if (fVar3 < fRam005a9578) {
              if ((float8)(int4)fVar3 - fVar3 < fRam005a9570) goto code_r0x005763c8;
              iVar8 = (int4)fVar3 + -1;
              goto code_r0x005763ca;
            }
            iVar8 = 0;
          }
          else {
            if (fVar3 - (float8)(int4)fVar3 < fRam005a9570) {
code_r0x005763c8:
              iVar8 = (int4)fVar3;
            }
            else {
              iVar8 = (int4)fVar3 + 1;
            }
code_r0x005763ca:
            _a2 = (int4)fVar3;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
          }
          piVar7[0x12e3] = iVar8 / 2;
          iVar9 = Get_ShlGlobals();
          iVar8 = *piVar7;
          iVar17 = Get_ShlGlobals();
          iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0x37c))))((int4)(piVar7),(int4)((int4 *)(iVar9 + 0x300)),(int4)((int4 *)(iVar17 + 0x2f8)));
          piVar7[0x12e4] = iVar8;
          if (iVar8 == 0x7fff) {
            piVar7[0x12e4] = 0;
          }
          iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&xStack_4c));
          if ((*(int4 *)((char *)&xStack_3c + 4)) < iVar8) {
            iVar8 = piVar7[0x12e3];
            *(xunknown1 *)((int4)piVar7 + 0x4b8a) = 1;
            if (iVar8 < 0x32) {
              iVar8 = 0x32;
            }
            piVar7[0x12e3] = iVar8;
            iVar8 = piVar7[0x12e4];
            iVar9 = iVar8 % 100;
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            iVar9 = CharacterSprite__Map0To100ToRange(iVar9,0,0x1e);
            piVar7[0x12e4] = iVar9 * (((iVar8 < 0) - 1 & 2) - 1);
          }
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x84))))((int4)(piVar7),(int4)(2),(int4)(5));
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0xbc))))((int4)(piVar7));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x8cc))))((int4)(piVar7),(int4)(0x414),(int4)(1),(int4)(0));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x8cc))))((int4)(piVar7),(int4)(0x583),(int4)(1),(int4)(2));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x8b8))))((int4)(piVar7),(int4)(0x1e4));
        }
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x318))))((int4)(piVar7),(int4)((int4)&iStack_44),(int4)((int4)piVar7));
    iStack_54 = iStack_44;
    iVar8 = *piVar7;
    iStack_50 = iStack_40;
    piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x28))))((int4)(piVar7));
    (*(int4 *)((char *)&xStack_3c + 4)) = piVar10[1];
    iVar8 = *piVar10;
    iVar9 = piVar10[2];
    iVar17 = piVar10[3];
    iVar18 = piVar7[0x12e3];
    a2_00 = piVar7[0x12e4];
    ProjectPoint(&iStack_54,a2_00,iVar18);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x38))))((int4)(piVar7),(int4)((int4)&xStack_1c),(int4)(iStack_54),(int4)(iStack_50));
    in_stack_00000009 = (unkint3)((uint4)_a2 >> 8);
    bVar5 = false;
    bVar4 = false;
    iVar18 = Get_ShlGlobals();
    if (iVar8 < *(int4 *)(iVar18 + 0x2ac)) {
      iVar9 = Get_ShlGlobals();
      iStack_54 = iStack_54 + (*(int4 *)(iVar9 + 0x2ac) - iVar8) * 2;
      piVar7[0x12e4] = (((piVar7[0x12e4] < 1) - 1 & 0xfffffffe) + 1) * piVar7[0x12e4];
code_r0x0057657c:
      bVar6 = piVar7[0x12e3] < 1;
      bVar4 = true;
    }
    else {
      iVar8 = Get_ShlGlobals();
      if (*(int4 *)(iVar8 + 0x2b4) < iVar9) {
        iVar8 = Get_ShlGlobals();
        iStack_54 = iStack_54 + (*(int4 *)(iVar8 + 0x2b4) - iVar9) * 2;
        iVar8 = piVar7[0x12e4];
        piVar7[0x12e4] = (((-1 < iVar8) - 1 & 0xfffffffe) + 1) * iVar8;
        goto code_r0x0057657c;
      }
      iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&xStack_4c));
      iVar8 = (*(int4 *)((char *)&xStack_3c + 4));
      (*(int4 *)((char *)&xStack_3c + 4)) = iVar8;
      if ((iVar8 < iVar9) && (*(char *)((int4)piVar7 + 0x4b8a) == '\0')) {
        iVar9 = (*(int4 *)&xStack_3c);
        iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x21c))))((int4)(piVar7));
        if (iVar9 != 0) goto code_r0x00576661;
        iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&xStack_4c));
        iStack_50 = iStack_50 + (iVar9 - iVar8) * 2;
        iVar8 = piVar7[0x12e4];
        if ((0x40 < iVar8) || (iVar8 < -0x40)) {
          iVar8 = NormalizeAngleFunc(0x80 - iVar8);
          piVar7[0x12e4] = iVar8;
          bVar5 = true;
        }
        iVar8 = piVar7[0x12e3];
        bVar4 = bVar5;
joined_r0x005766a1:
        if (iVar8 < 1) {
          bVar6 = true;
        }
      }
      else {
code_r0x00576661:
        iVar8 = Get_ShlGlobals();
        if (*(int4 *)(iVar8 + 0x2b8) < iVar17) {
          iVar8 = piVar7[0x12e4];
          if ((iVar8 < 0x40) && (-0x40 < iVar8)) {
            iVar8 = NormalizeAngleFunc(0x80 - iVar8);
            piVar7[0x12e4] = iVar8;
            bVar5 = true;
          }
          iVar8 = piVar7[0x12e3];
          bVar4 = bVar5;
          goto joined_r0x005766a1;
        }
      }
    }
    if (*(char *)((int4)piVar7 + 0x4b8a) != '\0') {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&xStack_4c));
      if (iVar8 < (*(int4 *)((char *)&xStack_3c + 4))) {
        *(xunknown1 *)((int4)piVar7 + 0x4b8a) = 0;
      }
    }
    if (bVar4) {
      iVar8 = piVar7[0x12e3];
      if (0 < iVar8) {
        iVar9 = (0x32 - iVar8) / 3;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        piVar7[0x12e3] = iVar8 - iVar9;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x8cc))))((int4)(piVar7),(int4)(0x5b9),(int4)(1),(int4)(2));
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x94))))((int4)(piVar7),(int4)(0));
      if (iVar8 == 0) {
        iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) < 0x28) {
          iVar8 = *piVar7;
          iVar18 = 0;
          iVar17 = 1;
          iVar9 = PickFrom2(0x5b0,0x412);
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x8cc))))((int4)(piVar7),(int4)(iVar9),(int4)(iVar17),(int4)(iVar18));
        }
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x38))))((int4)(piVar7),(int4)((int4)&xStack_1c),(int4)(iStack_54),(int4)(iStack_50));
    iVar8 = piVar7[0x12e3];
    if (0 < iVar8) {
      if (iVar8 < 0x23) {
        piVar7[0x12e3] = iVar8 + -3;
      }
      piVar7[0x12e3] = piVar7[0x12e3] + -1;
      if (bVar6) {
        piVar7[0x12e3] = 1;
      }
    }
    if (piVar7[0xf87] % 3 == 0) {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x21c))))((int4)(piVar7));
      iVar9 = Get_g_CursorSprite();
      if ((iVar8 != iVar9) && (0 < piVar7[0x12e3])) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x54c))))((int4)(piVar7));
        pxStack_14 = &xStack_1c;
        (*(uint4*)((char*)&xStack_1c+4)) = &xStack_1c;
        piStack_10 = (int4 *)0x0;
        (*(uint4*)((char*)&xStack_1c+0)) = A(0x5b63b4);
        xStack_4 = 0;
        bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x424))))((int4)(piVar7),(int4)((int4 *)&xStack_1c),(int4)(-1))&0xff)!=0);
        piVar10 = piStack_10;
        if (bVar6) {
          iVar8 = *piVar7;
          iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0xe8))))((int4)(piVar7),(int4)(0xf));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0xf8))))((int4)(piVar7),(int4)((int4)&xStack_3c),(int4)(iVar9));
          piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar10 + 0x28))))((int4)(piVar10));
          iVar8 = *piVar11;
          (*(int4 *)((char *)&xStack_2c + 4)) = piVar11[1];
          iVar9 = piVar11[2];
          iStack_20 = piVar11[3];
          iVar17 = *piVar7;
          bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar17 + 0x924))))((int4)(piVar7),(int4)(piVar10))&0xff)!=0);
          if (((!bVar6) && (iVar8 <= (*(int4 *)&xStack_3c))) && ((*(int4 *)&xStack_3c) < iVar9)) {
            if (((*(int4 *)((char *)&xStack_2c + 4)) <= (*(int4 *)((char *)&xStack_3c + 4))) && ((*(int4 *)((char *)&xStack_3c + 4)) < iStack_20)) {
              iVar8 = *piVar10;
              piVar11 = piVar7;
              piVar13 = (int4 *)Get_EmptySprite();
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x790))))((int4)(piVar10),(int4)(0x26),(int4)(piVar13),(int4)(piVar11));
            }
          }
        }
        xStack_4 = 0xffffffff;
        if ((*(uint4*)((char*)&xStack_1c+4)) != &xStack_1c) {
          *(xunknown8 **)((*(uint4*)((char*)&xStack_1c+4)) + 1) = pxStack_14;
          *(xunknown8 **)((int4)pxStack_14 + 4) = (*(uint4*)((char*)&xStack_1c+4));
        }
      }
    }
    _a2 = piVar7[0x12e3];
    fVar15 = (float10)fRam0066b5c0 * (float10)fRam005ab4f0 * (float10)piVar7[0x12e4] +
             (float10)fRam0066b5b0;
    fVar16 = F8(fcos(fVar15));
    xStack_2c = B8((float8)-fVar16);
    fVar15 = F8(fsin(fVar15));
    xStack_1c = B8((float8)fVar15);
    if (((int4)_a2 < 0x4b) && (0x14 < (int4)_a2)) {
      _a2 = 0x4b;
    }
    xStack_3c = B8((float8)(int4)_a2);
    Fudger__SetDriftTarget(piVar7 + 0x78,(int4)((float8)(int4)_a2 * f8_(xStack_2c) * fRam005a9570));
    Fudger__SetDriftTarget(piVar7 + 0xd4,(int4)(f8_(xStack_3c) * f8_(xStack_1c) * fRam005a9570));
  }
  if ((auStack_58[0] & 1) != 0) {
    iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) < 3) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar7[0xf54] + 0x5c))))((int4)((int4 *)piVar7[0xf54]),(int4)(3));
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
    *(xunknown1 *)(piVar7 + 0x12e2) = 1;
    if (piVar7[0x12e3] < 1) {
      iVar8 = *piVar7;
      piVar7[0x12e3] = 0;
      iVar9 = 0x1e3;
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x8cc))))((int4)(piVar7),(int4)(0x583),(int4)(1),(int4)(2));
      iVar8 = *piVar7;
      iVar9 = 0x1e4;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0x8b8))))((int4)(piVar7),(int4)(iVar9));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x4a0))))((int4)(piVar7),(int4)((int4)auStack_58));
  }
code_r0x00576b15:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef fRam0066b5c0
#undef fRam005ab4f0
#undef piRam0066a820
#undef fRam0066b5b0
#undef a2
#undef _a2
#undef auStack_58
#undef iStack_54
#undef iStack_50
#undef xStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef xStack_3c
#undef xStack_2c
#undef iStack_24
#undef iStack_20
#undef xStack_1c
#undef pxStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
