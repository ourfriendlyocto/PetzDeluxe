#include "petz.h"

/* 40f060 */
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define pcRam005a75e4 (*(code **)A(0x5a75e4))
int4 __cdecl sub_40f060(int4 a1, int4 a2, int4 a3);
#define iStack_54 (*(int4 *)(_stk+0))
#define iStack_50 (*(int4 *)(_stk+4))
#define iStack_4c (*(int4 *)(_stk+8))
#define iStack_48 (*(int4 *)(_stk+12))
#define iStack_44 (*(int4 *)(_stk+16))
#define iStack_40 (*(int4 *)(_stk+20))
#define axStack_34 (*(xunknown1 (*) [16])(_stk+32))
#define aiStack_24 (*(int4 (*) [9])(_stk+48))
int4 __cdecl sub_40f060(int4 a1, int4 a2, int4 a3)

{
  char _stk[84] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 *piVar12;
  int4 iVar13;








  
  iVar3 = a1;
  aiStack_24[0] = 0x48b;
  aiStack_24[1] = 1;
  aiStack_24[2] = 2;
  aiStack_24[3] = 0x48e;
  aiStack_24[4] = 0x48f;
  aiStack_24[5] = 0x489;
  aiStack_24[6] = 0x48a;
  aiStack_24[7] = 0x48c;
  aiStack_24[8] = 0x48d;
  iStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0x43;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7604)))((int4)(a1),(int4)((int4)&iStack_54));
  iVar4 = (a3 - a2) * 0x55555556;
  iVar6 = ((a3 - a2) / 3) * iStack_48;
  if (iVar6 != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)axStack_34));
    pcVar1 = pcRam005a75e0;
    piVar8 = aiStack_24;
    a1 = 9;
    do {
      iVar4 = *piVar8;
      piVar12 = &iStack_44;
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(iVar3),(int4)(iVar4));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar5),(int4)((int4)piVar12));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c0)))((int4)(iVar3),(int4)((int4)&iStack_44));
      iVar13 = 0x15;
      iVar11 = 0;
      iVar7 = iStack_40 - iVar6;
      iVar10 = 0;
      iVar9 = 0;
      iVar5 = iStack_44;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(iVar3),(int4)(iVar4));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a75dc)))((int4)(iVar4),(int4)(iVar9),(int4)(iVar5),(int4)(iVar7),(int4)(iVar10),(int4)(iVar11),(int4)(iVar13));
      pcVar2 = pcRam005a75e4;
      piVar8 = piVar8 + 1;
      a1 = a1 + -1;
    } while (a1 != 0);
    if (a2 < a3) {
      iVar4 = a2 + 0x47e;
      do {
        iVar7 = 0;
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(iVar3),(int4)(iVar4 + -10));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar5),(int4)(iVar7));
        iVar7 = 0;
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(iVar3),(int4)(iVar4));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar5),(int4)(iVar7));
        iVar5 = iVar4 + -0x47d;
        iVar4 = iVar4 + 1;
      } while (iVar5 < a3);
    }
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar3),(int4)((int4)&iStack_54));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a75dc)))((int4)(iVar3),(int4)(0),(int4)(0),(int4)(0),(int4)(iStack_4c - iStack_54),(int4)((iStack_48 - iVar6) - iStack_50),(int4)(0x16));
  }
  return iVar4;
}
#undef pcRam005a75e0
#undef pcRam005a75e4
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef axStack_34
#undef aiStack_24

/* 40f1f0 */
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl sub_40ee80(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_40f060(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
#define iRam00658f8c (*(int4 *)A(0x658f8c))
#define iRam00659534 (*(int4 *)A(0x659534))
#define iRam00658f3c (*(int4 *)A(0x658f3c))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define iRam00658cec (*(int4 *)A(0x658cec))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define pcRam005a75e4 (*(code **)A(0x5a75e4))
int4 __stdcall sub_40f1f0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_244 (*(int4 *)(_stk+0))
#define aiStack_240 (*(int4 (*) [16])(_stk+4))
#define acStack_200 (*(char (*) [256])(_stk+68))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+324))
int4 __stdcall sub_40f1f0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[580] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;




  
  if ((uint4)a2 < 0x31) {
    if (a2 == 0x30) {
      iRam00658f3c = a3;
      return 0;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_240));
      iVar6 = 0;
      if (0 < iRam00658cec) {
        iVar5 = 0;
        do {
          piVar4 = *(int4 **)(*(int4 *)(iVar5 + 0xc + iRam0066aa10) + 0x1404);
          if (piVar4 != (int4 *)0x0) {
            if (piVar4 == (int4 *)0x0) {
              iVar3 = 0;
            }
            else {
              iVar3 = XDib__GetBitmap(piVar4);
            }
            sub_41a0a0(iVar3,a1,aiStack_240[0],iVar6 + 0x474,0,0);
          }
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar6 < iRam00658cec);
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_240));
      return 1;
    }
    if (a2 == 0x10) {
      iVar6 = 0;
code_r0x0040f21a:
      CleanEndDialog((int4 *)a1,iVar6);
      return 1;
    }
  }
  else {
    if (a2 == 0x110) {
      piVar4 = (int4 *)Get_g_CursorSprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x2a8))))((int4)(piVar4),(int4)(0x13),(int4)(-1));
      iVar5 = 9;
      iRam00658f8c = iRam0066aa04;
      iStack_244 = 9;
      iVar6 = Get_ShlGlobals();
      if (*(int4 *)(iVar6 + 0x2a8) - *(int4 *)(iVar6 + 0x2a0) < 0x2ee) {
        if (*(char *)(iRam00659534 + 9) != '\0') {
          iVar5 = 6;
          iStack_244 = 6;
        }
        iVar6 = Get_ShlGlobals();
        if (*(int4 *)(iVar6 + 0x2a8) - *(int4 *)(iVar6 + 0x2a0) < 0x244) {
          iVar5 = iVar5 + -3;
          iStack_244 = iVar5;
        }
      }
      piVar4 = &iRam00658f8c;
      if (iVar5 <= iRam00658f8c) {
        piVar4 = &iStack_244;
      }
      iRam00658cec = *piVar4;
      sub_40ee80(a1,iRam00658f3c,iRam00658cec);
      sub_40f060(a1,iRam00658cec,9);
      pcVar2 = pcRam005a75e4;
      pcVar1 = pcRam005a75e0;
      if (iVar5 < iRam00658f8c) {
        GetPetzString(0x1bcd,acStack_200,0x100);
        iVar5 = 0x489;
        iStack_244 = 0x48e;
      }
      else {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x488),(int4)((int4)acStack_200),(int4)(0x100));
        iVar3 = 0;
        iVar5 = 0x48a;
        iStack_244 = 0x48f;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x48b));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar6),(int4)(iVar3));
      }
      iVar3 = 0;
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(iVar5));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar6),(int4)(iVar3));
      iVar5 = 0;
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(iStack_244));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar6),(int4)(iVar5));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)acStack_200),(int4)(iRam00658f8c));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x488),(int4)((int4)axStack_100));
      return 1;
    }
    if (a2 == 0x111) {
      if ((a3 & 0xffffU) == 1) {
        iVar6 = 1;
        goto code_r0x0040f21a;
      }
      if ((a3 & 0xffffU) == 2) {
        CleanEndDialog((int4 *)a1,0);
        return 1;
      }
    }
  }
  return 0;
}
#undef iRam00658f8c
#undef iRam00659534
#undef iRam00658f3c
#undef iRam0066aa04
#undef iRam00658cec
#undef pcRam005a75e0
#undef iRam0066aa10
#undef pcRam005a75e4
#undef iStack_244
#undef aiStack_240
#undef acStack_200
#undef axStack_100

/* 40f4c0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __thiscall sub_47b0a0(int4 *this, int4 a1);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_419f30(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl LoadBitmapWithPalette(int4 *a1, char *a2, int4 *a3);
#define pcRam005a7490 (*(code **)A(0x5a7490))
#define iRam006590f4 (*(int4 *)A(0x6590f4))
#define iRam00659534 (*(int4 *)A(0x659534))
#define iRam006626a8 (*(int4 **)A(0x6626a8))
#define iRam00659538 (*(int4 *)A(0x659538))
#define pcRam005a7468 (*(code **)A(0x5a7468))
#define iRam00658f94 (*(int4 *)A(0x658f94))
int4 __stdcall sub_40f4c0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_5f4 (*(int4 *)(_stk+0))
#define aiStack_5f0 (*(int4 (*) [2])(_stk+4))
#define iStack_5e8 (*(int4 *)(_stk+12))
#define iStack_5e4 (*(int4 *)(_stk+16))
#define aiStack_5e0 (*(int4 (*) [2])(_stk+20))
#define iStack_5d8 (*(int4 *)(_stk+28))
#define uStack_5d0 (*(uint2 *)(_stk+36))
#define uStack_5ce (*(uint2 *)(_stk+38))
#define uStack_5ca (*(uint4 *)(_stk+42))
#define aiStack_5c0 (*(int4 (*) [16])(_stk+52))
#define acStack_580 (*(char (*) [64])(_stk+116))
#define acStack_540 (*(char (*) [64])(_stk+180))
#define axStack_500 (*(xunknown1 (*) [512])(_stk+244))
#define acStack_300 (*(char (*) [512])(_stk+756))
#define axStack_100 (*(xunknown4 (*) [64])(_stk+1268))
int4 __stdcall sub_40f4c0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1524] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  int4 *piVar8;
  int4 *piVar9;
  xunknown4 *pxVar10;
  char *pcVar11;
  int4 iVar12;
  char *pcVar13;
  int4 iVar14;
  int4 iVar15;















  
  iStack_5f4 = 0;
  if ((uint4)a2 < 0x31) {
    if (a2 == 0x30) {
      iRam00658f94 = a3;
      return 0;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_5c0));
      if (iRam006590f4 != 0) {
        sub_41a0a0(iRam006590f4,a1,aiStack_5c0[0],0x4b5,0,0);
      }
      if (iRam00659538 != 0) {
        sub_41a0a0(iRam00659538,a1,aiStack_5c0[0],0x465,0,0);
      }
      pcVar2 = pcRam005a7490;
      piVar9 = (int4 *)A(0x5a7754);
      do {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar2))((int4)(a1),(int4)(*piVar9),(int4)((int4)axStack_500),(int4)(0x200));
        sub_419f30(*(int4 *)(iRam00659534 + 4),(int4)axStack_500,a1,aiStack_5c0[0],*piVar9,0,1)
        ;
        piVar9 = piVar9 + 1;
      } while ((int4)piVar9 < A(0x5a7768));
      piVar9 = (int4 *)A(0x5a7768);
      do {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar2))((int4)(a1),(int4)(*piVar9),(int4)((int4)axStack_500),(int4)(0x200));
        sub_419f30(iRam00658f94,(int4)axStack_500,a1,aiStack_5c0[0],*piVar9,1,1);
        piVar9 = piVar9 + 1;
      } while ((int4)piVar9 < A(0x5a7774));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_5c0));
      return 1;
    }
    if (a2 == 0x10) {
      if (iRam006590f4 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam006590f4));
        iRam006590f4 = 0;
      }
      iVar15 = 0;
code_r0x0040f508:
      CleanEndDialog((int4 *)a1,iVar15);
      return 1;
    }
  }
  else {
    if (a2 == 0x110) {
      piVar9 = (int4 *)Get_g_CursorSprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar9 + 0x2a8))))((int4)(piVar9),(int4)(0x15),(int4)(-1));
      iRam00659538 = a4;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)aiStack_5e0));
      pcVar2 = pcRam005a7468;
      if (0x23b < iStack_5d8 - aiStack_5e0[0]) {
        piVar9 = (int4 *)A(0x5a7754);
        piVar8 = (int4 *)A(0x5a7790);
        do {
          iVar15 = piVar8[1];
          iVar4 = *piVar8;
          iVar5 = piVar8[-1];
          iVar14 = 0;
          iVar12 = piVar8[-2];
          iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(*piVar9));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))((int4)pcVar2))((int4)(iVar3),(int4)(iVar12),(int4)(iVar5),(int4)(iVar4),(int4)(iVar15),(int4)(iVar14));
          piVar8 = piVar8 + 4;
          piVar9 = piVar9 + 1;
        } while ((int4)piVar8 < A(0x5a77e0));
        piVar9 = (int4 *)A(0x5a7768);
        piVar8 = (int4 *)A(0x5a77e0);
        do {
          iVar15 = piVar8[1];
          iVar4 = *piVar8;
          iVar5 = piVar8[-1];
          iVar14 = 0;
          iVar12 = piVar8[-2];
          iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(*piVar9));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))((int4)pcVar2))((int4)(iVar3),(int4)(iVar12),(int4)(iVar5),(int4)(iVar4),(int4)(iVar15),(int4)(iVar14));
          piVar8 = piVar8 + 4;
          piVar9 = piVar9 + 1;
        } while ((int4)piVar8 < A(0x5a7810));
        piVar9 = (int4 *)A(0x5a7774);
        piVar8 = (int4 *)A(0x5a7810);
        do {
          iVar15 = piVar8[1];
          iVar4 = *piVar8;
          iVar5 = piVar8[-1];
          iVar14 = 0;
          iVar12 = piVar8[-2];
          iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(*piVar9));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))((int4)pcVar2))((int4)(iVar3),(int4)(iVar12),(int4)(iVar5),(int4)(iVar4),(int4)(iVar15),(int4)(iVar14));
          piVar8 = piVar8 + 4;
          piVar9 = piVar9 + 1;
        } while ((int4)piVar8 < A(0x5a7850));
        iVar15 = Get_ShlGlobals();
        iVar4 = Get_ShlGlobals();
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))((int4)pcVar2))((int4)(a1),(int4)(((*(int4 *)(iVar4 + 0x2a4) - *(int4 *)(iVar4 + 0x29c)) + -0x23b) / 2),(int4)(((*(int4 *)(iVar15 + 0x2a8) - *(int4 *)(iVar15 + 0x2a0)) + -0x1c6) / 2),(int4)(0x23b),(int4)(0x1c6),(int4)(0));
      }
      iVar15 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(a1));
      iStack_5e4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70d0)))((int4)(iVar15),(int4)(1));
      iStack_5e8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar15),(int4)(*(int4 *)(iRam00659534 + 4)));
      iVar4 = 0;
      do {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(*(int4 *)(iVar4 * 4 + A(0x5a7754))),(int4)((int4)axStack_500),(int4)(0x200));
        if (iVar4 == 0) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_300),(int4)((int4)axStack_500),(int4)(A(0x658824)),(int4)(A(0x659424)));
        }
        else {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_300),(int4)((int4)axStack_500),(int4)(A(0x658824)),(int4)(A(0x658e10)),(int4)(A(0x659104)));
        }
        uVar6 = 0xffffffff;
        pcVar13 = acStack_300;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar1 != '\0');
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)(iVar15),(int4)((int4)acStack_300),(int4)(~uVar6 - 1),(int4)((int4)aiStack_5f0));
        piVar9 = &iStack_5f4;
        if (iStack_5f4 <= aiStack_5f0[0]) {
          piVar9 = aiStack_5f0;
        }
        iStack_5f4 = *piVar9;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 5);
      piVar9 = aiStack_5e0;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x45e));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar4),(int4)((int4)piVar9));
      iVar5 = (iStack_5d8 - aiStack_5e0[0]) - iStack_5f4;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)(iVar15),(int4)(A(0x63b830)),(int4)(3),(int4)((int4)aiStack_5f0));
      iVar4 = aiStack_5f0[0];
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)(iVar15),(int4)(A(0x63b828)),(int4)(4),(int4)((int4)aiStack_5f0));
      aiStack_5f0[0] = aiStack_5f0[0] - iVar4;
      uVar6 = (iVar5 / 2 + 1) / aiStack_5f0[0] + 1;
      if ((int4)uVar6 < 0) {
        uVar6 = 0;
      }
      else if (0xff < uVar6) {
        uVar6 = 0xff;
      }
      pxVar10 = axStack_100;
      for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pxVar10 = 0x20202020;
        pxVar10 = pxVar10 + 1;
      }
      *(xunknown1 *)((int4)axStack_100 + uVar6) = 0;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70d0)))((int4)(iVar15),(int4)(iStack_5e4));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar15),(int4)(iStack_5e8));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(a1),(int4)(iVar15));
      iVar15 = 0;
      do {
        pcVar2 = pcRam005a7490;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(*(int4 *)(iVar15 * 4 + A(0x5a7754))),(int4)((int4)axStack_500),(int4)(0x200));
        if (iVar15 == 0) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_300),(int4)((int4)axStack_500),(int4)((int4)axStack_100),(int4)(A(0x659424)));
        }
        else {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_300),(int4)((int4)axStack_500),(int4)((int4)axStack_100),(int4)(A(0x658e10)),(int4)(A(0x659104)));
        }
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(*(int4 *)(iVar15 * 4 + A(0x5a7754))),(int4)((int4)acStack_300));
        iVar15 = iVar15 + 1;
      } while (iVar15 < 5);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x463),(int4)((int4)axStack_500),(int4)(0x200));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_300),(int4)((int4)axStack_500),(int4)(A(0x658e10)),(int4)(A(0x659104)));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x463),(int4)((int4)acStack_300));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)&uStack_5d0));
      switch(uStack_5ca & 0xffff) {
      case 1:
      case 0x15:
      case 0x1f:
        iVar15 = 0;
        break;
      case 2:
      case 0x16:
        iVar15 = 1;
        break;
      case 3:
      case 0x17:
        iVar15 = 2;
        break;
      default:
        iVar15 = 3;
      }
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x464),(int4)((int4)axStack_500),(int4)(0x200));
      uVar6 = 0xffffffff;
      pcVar13 = (char *)((uint4)uStack_5ce * 10 + A(0x63b3e2));
      do {
        pcVar11 = pcVar13;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar13 = pcVar11 + -uVar6;
      pcVar11 = acStack_540;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar13 = (char *)(iVar15 * 3 + A(0x63b464));
      do {
        pcVar11 = pcVar13;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar13 = pcVar11 + -uVar6;
      pcVar11 = acStack_580;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar11 = pcVar11 + 1;
      }
      pcVar13 = acStack_540;
      piVar9 = (int4 *)Get_ShlGlobals();
      sub_47b0a0(piVar9,(int4)pcVar13);
      pcVar13 = acStack_580;
      piVar9 = (int4 *)Get_ShlGlobals();
      sub_47b0a0(piVar9,(int4)pcVar13);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_300),(int4)((int4)axStack_500),(int4)(uStack_5ca & 0xffff),(int4)((int4)acStack_580),(int4)((int4)acStack_540),(int4)((uint4)uStack_5d0));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x464),(int4)((int4)acStack_300));
      pcVar13 = (char *)0x1ff;
      piVar9 = iRam006626a8;
      iVar15 = Get_ShlGlobals();
      iVar15 = LoadBitmapWithPalette(*(int4 **)(iVar15 + 0x518),pcVar13,piVar9);
      iRam006590f4 = iVar15;
      return 1;
    }
    if (a2 == 0x111) {
      if ((a3 & 0xffffU) == 1) {
        if (iRam006590f4 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam006590f4));
          iRam006590f4 = 0;
        }
        iVar15 = 1;
        goto code_r0x0040f508;
      }
      if ((a3 & 0xffffU) == 2) {
        if (iRam006590f4 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam006590f4));
          iRam006590f4 = 0;
        }
        CleanEndDialog((int4 *)a1,0);
        return 1;
      }
    }
  }
  return 0;
}
#undef pcRam005a7490
#undef iRam006590f4
#undef iRam00659534
#undef iRam006626a8
#undef iRam00659538
#undef pcRam005a7468
#undef iRam00658f94
#undef iStack_5f4
#undef aiStack_5f0
#undef iStack_5e8
#undef iStack_5e4
#undef aiStack_5e0
#undef iStack_5d8
#undef uStack_5d0
#undef uStack_5ce
#undef uStack_5ca
#undef aiStack_5c0
#undef acStack_580
#undef acStack_540
#undef axStack_500
#undef acStack_300
#undef axStack_100

/* 40fc30 */
extern char fn_40ea70[] __asm__("_sub_40ea70@16");
#define sub_40ea70 ((void*)FN(fn_40ea70))
extern int4 __cdecl PetzInfo__GetBreedText(int4 a1);
extern void __thiscall TextInfo__AdoptText(int4 *this, char *a1, int4 a2);
extern bool __cdecl PetzInfo__SaveAnAdoptedPet(int4 *a1, int4 *a2, bool a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __thiscall TextInfo__GetText(int4 *this);
extern void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
extern void __thiscall AncestryInfo__SetAdopter(int4 *this, char *a1);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam00658f24 (*(int4 *)A(0x658f24))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
void __cdecl DoRenamePetDialog(int4 a1);
#define axStack_100 (*(xunknown1 (*) [256])(_stk+0))
void __cdecl DoRenamePetDialog(int4 a1)

{
  char _stk[256] __attribute__((aligned(4)));

  char cVar1;
  int4 *piVar2;
  int4 iVar3;
  char *pcVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  int4 iVar8;
  int4 iVar9;
  char *pcVar10;
  int4 iVar11;
  code *pcVar12;

  
  if (a1 < iRam0066aa04) {
    iRam00658f24 = a1;
    iVar3 = Get_ShlGlobals();
    *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar3 = a1 * 0x430;
    uVar6 = 0xffffffff;
    pcVar4 = (char *)(iVar3 + 2 + iRam0066aa00);
    do {
      pcVar10 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar10 + -uVar6;
    pcVar10 = (char *)A(0x658e10);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
    pcVar4 = (char *)PetzInfo__GetBreedText(a1);
    uVar6 = 0xffffffff;
    do {
      pcVar10 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar10 + -uVar6;
    pcVar10 = (char *)A(0x659104);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
    iVar9 = a1 * 0x10;
    pcVar4 = (char *)TextInfo__GetText(*(int4 **)(*(int4 *)(iRam0066aa10 + 0xc + iVar9) +
                                                 0x5bbb8));
    uVar6 = 0xffffffff;
    do {
      pcVar10 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar10 + -uVar6;
    pcVar10 = (char *)A(0x659424);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
    iVar8 = -1;
    pcVar4 = (char *)A(0x659424);
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar8 == -2) {
      iVar8 = Get_ShlGlobals();
      uVar6 = 0xffffffff;
      pcVar4 = (char *)(iVar8 + 0x240);
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar10 + -uVar6;
      pcVar10 = (char *)A(0x659424);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    uVar6 = -(uint4)(*(char *)(*(int4 *)(iRam0066aa10 + 0xc + iVar9) + 0x5bbb0) != '\0') & 2;
    iVar8 = Get_DlgGlobals();
    pcVar12 = sub_40ea70;
    *(int4 *)(iVar8 + 0x34) = *(int4 *)(iVar8 + 0x34) + 1;
    iVar8 = Get_ShlGlobals();
    iVar8 = *(int4 *)(iVar8 + 0x540);
    iVar11 = 0xa0;
    iVar5 = Get_ShlGlobals();
    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar11),(int4)(iVar8),(int4)((int4)pcVar12),(int4)(uVar6));
    if (iVar8 != 0) {
      iVar8 = iVar3 + 2 + iRam0066aa00;
      iVar5 = Get_ShlGlobals();
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)(A(0x63b740)),(int4)(iVar5 + 0x38),(int4)(iVar8));
      uVar6 = 0xffffffff;
      pcVar4 = (char *)A(0x658e10);
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar10 + -uVar6;
      pcVar10 = (char *)(iVar3 + 2 + iRam0066aa00);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
      TextInfo__AdoptText(*(int4 **)(*(int4 *)(iRam0066aa10 + 0xc + iVar9) + 0x5bbb8),
                          (char *)A(0x659424),-1);
      AncestryInfo__SetName
                (*(int4 **)(*(int4 *)(iRam0066aa10 + 0xc + iVar9) + 0x5bbb4),(char *)A(0x658e10));
      AncestryInfo__SetAdopter
                (*(int4 **)(*(int4 *)(iRam0066aa10 + 0xc + iVar9) + 0x5bbb4),(char *)A(0x659424));
      iVar8 = Get_ShlGlobals();
      uVar6 = 0xffffffff;
      pcVar4 = (char *)A(0x659424);
      do {
        pcVar10 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar10 + -uVar6;
      pcVar10 = (char *)(iVar8 + 0x240);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
      if (pxRam006597e4 != (int4 *)0x0) {
        iVar8 = *pxRam006597e4;
        *(xunknown1 *)(pxRam006597e4 + 5) = 1;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar8));
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71c8)))((int4)((int4)axStack_100));
      PetzInfo__SaveAnAdoptedPet
                ((int4 *)(iVar3 + iRam0066aa00),*(int4 **)(iRam0066aa10 + 0xc + iVar9),
                 true);
      piVar2 = pxRam006597e4;
      if (pxRam006597e4 != (int4 *)0x0) {
        iVar3 = *pxRam006597e4;
        *(xunknown1 *)((int4)pxRam006597e4 + 0x15) = 1;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(iVar3));
        *(xunknown1 *)(piVar2 + 5) = 0;
      }
    }
    iVar3 = Get_ShlGlobals();
    *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + -1;
  }
  return;
}
#undef sub_40ea70
#undef iRam0066aa00
#undef iRam00658f24
#undef iRam0066aa04
#undef pxRam006597e4
#undef xRam006587ed
#undef xRam006587ec
#undef iRam0066aa10
#undef axStack_100

/* 40fef0 */
extern char fn_40ea70[] __asm__("_sub_40ea70@16");
extern char fn_40f1f0[] __asm__("_sub_40f1f0@16");
extern char fn_40f4c0[] __asm__("_sub_40f4c0@16");
#define sub_40f1f0 ((void*)FN(fn_40f1f0))
#define sub_40f4c0 ((void*)FN(fn_40f4c0))
#define sub_40ea70 ((void*)FN(fn_40ea70))
extern void __thiscall TextInfo__AdoptText(int4 *this, char *a1, int4 a2);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_41b660(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __thiscall AdoptFonts__Init(int4 *this);
extern int4 __thiscall TextInfo__GetText(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall TextInfo__ctor_4b9e10(int4 *this);
extern void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
extern void __thiscall AncestryInfo__SetAdopter(int4 *this, char *a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam00659534 (*(int4 **)A(0x659534))
#define iRam00658f24 (*(xunknown4 *)A(0x658f24))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
bool __cdecl DoNameAndAdoptPetDialog(int4 *a1, int4 *a2, bool *a3);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define uStack_4 (*(uint4 *)(_stk+36))
bool __cdecl DoNameAndAdoptPetDialog(int4 *a1, int4 *a2, bool *a3)

{
  char _stk[40] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 iVar3;
  char *pcVar4;
  int4 *piVar5;
  uint4 uVar6;
  uint4 uVar7;
  xunknown4 *pxVar8;
  int4 *piVar9;
  xunknown4 *pxVar10;
  char *pcVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar12;
  code *pcVar13;
  int4 iVar14;









  
  xStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((a2 == (int4 *)0x0) || (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x550) != 0))
  goto code_r0x004103e6;
  iVar2 = Get_ShlGlobals();
  *(int4 *)(iVar2 + 0x550) = *(int4 *)(iVar2 + 0x550) + 1;
  xRam006587ec = 0;
  xRam006587ed = 0;
  uStack_4 = 0;
  iRam00659534 = (int4 *)sub_463ff0(0xc);
  if (iRam00659534 == (int4 *)0x0) {
    iRam00659534 = (int4 *)0x0;
  }
  else {
    *iRam00659534 = 0;
    iRam00659534[1] = 0;
    *(xunknown1 *)(iRam00659534 + 2) = 0;
    *(xunknown1 *)((int4)iRam00659534 + 9) = 0;
  }
  AdoptFonts__Init(iRam00659534);
  if (iRam0066aa04 < 3) {
code_r0x00410000:
    uVar6 = 0xffffffff;
    iRam00658f24 = 0xffffffff;
    pcVar4 = (char *)((int4)a1 + 2);
    do {
      pcVar11 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar11 + -uVar6;
    pcVar11 = (char *)A(0x658e10);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar6 = 0xffffffff;
    piVar5 = a1 + 0xcc;
    do {
      piVar9 = piVar5;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      piVar9 = (int4 *)((int4)piVar5 + 1);
      iVar2 = *piVar5;
      piVar5 = piVar9;
    } while ((char)iVar2 != '\0');
    uVar6 = ~uVar6;
    pxVar8 = (xunknown4 *)((int4)piVar9 - uVar6);
    pxVar10 = (xunknown4 *)A(0x659104);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pxVar10 = *pxVar8;
      pxVar8 = pxVar8 + 1;
      pxVar10 = pxVar10 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown1 *)pxVar10 = *(xunknown1 *)pxVar8;
      pxVar8 = (xunknown4 *)((int4)pxVar8 + 1);
      pxVar10 = (xunknown4 *)((int4)pxVar10 + 1);
    }
    if ((int4 *)a2[0x16eee] == (int4 *)0x0) {
      iVar2 = Get_ShlGlobals();
      uVar6 = 0xffffffff;
      pcVar4 = (char *)(iVar2 + 0x240);
      do {
        pcVar11 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar11 + -uVar6;
      pcVar11 = (char *)A(0x659424);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar11 = pcVar11 + 4;
      }
code_r0x004100e7:
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar11 = pcVar11 + 1;
      }
    }
    else {
      pcVar4 = (char *)TextInfo__GetText((int4 *)a2[0x16eee]);
      uVar6 = 0xffffffff;
      do {
        pcVar11 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar11 + -uVar6;
      pcVar11 = (char *)A(0x659424);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar11 = pcVar11 + 1;
      }
      iVar2 = -1;
      pcVar4 = (char *)A(0x659424);
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (iVar2 == -2) {
        iVar2 = Get_ShlGlobals();
        uVar6 = 0xffffffff;
        pcVar4 = (char *)(iVar2 + 0x240);
        do {
          pcVar11 = pcVar4;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar11 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar11;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar4 = pcVar11 + -uVar6;
        pcVar11 = (char *)A(0x659424);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar11 = pcVar11 + 4;
        }
        goto code_r0x004100e7;
      }
    }
    iVar12 = (-(uint4)((char)a2[0x16eec] != '\0') & 2) + 1;
    iVar2 = Get_DlgGlobals();
    pcVar13 = sub_40ea70;
    *(int4 *)(iVar2 + 0x34) = *(int4 *)(iVar2 + 0x34) + 1;
    iVar2 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x540);
    iVar14 = 0xa3;
    iVar3 = Get_ShlGlobals();
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar14),(int4)(iVar2),(int4)((int4)pcVar13),(int4)(iVar12));
    if (iVar2 != 0) {
      uVar6 = 0xffffffff;
      pcVar4 = (char *)A(0x658e10);
      do {
        pcVar11 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar11 + -uVar6;
      pcVar11 = (char *)((int4)a1 + 2);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar11 = pcVar11 + 1;
      }
      if (a2[0x16eee] == 0) {
        piVar5 = (int4 *)sub_463ff0(0xc);
        (*(uint1*)((char*)&uStack_4+0)) = 1;
        (*(uint1*)((char*)&uStack_4+0)) = 1;
        if (piVar5 == (int4 *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = TextInfo__ctor_4b9e10(piVar5);
        }
        (*(uint1*)((char*)&uStack_4+0)) = 0;
        uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
        a2[0x16eee] = iVar2;
      }
      TextInfo__AdoptText((int4 *)a2[0x16eee],(char *)A(0x659424),-1);
      AncestryInfo__SetName((int4 *)a2[0x16eed],(char *)A(0x658e10));
      AncestryInfo__SetAdopter((int4 *)a2[0x16eed],(char *)A(0x659424));
      iVar2 = Get_ShlGlobals();
      uVar6 = 0xffffffff;
      pcVar4 = (char *)A(0x659424);
      do {
        pcVar11 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar11 + -uVar6;
      pcVar11 = (char *)(iVar2 + 0x240);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar11 = pcVar11 + 1;
      }
      piStack_28 = (int4 *)0x0;
      iStack_24 = 0;
      xStack_20 = 0;
      piStack_28 = (int4 *)sub_463ff0(0);
      (*(uint1*)((char*)&uStack_4+0)) = 2;
      (*(uint1*)((char*)&uStack_4+0)) = 2;
      XSmartObject__ctor(&iStack_1c);
      iStack_1c = A(0x5a76e0);
      xStack_10 = 0;
      (*(uint1*)((char*)&uStack_4+0)) = 3;
      (*(uint1*)((char*)&uStack_4+0)) = 3;
      Match__ScreenList_4c9720(&iStack_1c,(int4 *)A(0x66a85c),(int4 *)&piStack_28,false);
      iStack_1c = A(0x5a76d0);
      (*(uint1*)((char*)&uStack_4+0)) = 4;
      (*(uint1*)((char*)&uStack_4+0)) = 4;
      if (piStack_18 != &iStack_1c) {
        do {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
        } while (piStack_18 != &iStack_1c);
      }
      (*(uint1*)((char*)&uStack_4+0)) = 2;
      uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),2);
      XDLink__dtor(&iStack_1c);
      iVar2 = 0;
      if (0 < iStack_24) {
        piVar5 = piStack_28;
        do {
          if (*(int2 *)(*piVar5 + 0x3694) == (int2)*a1) break;
          iVar2 = iVar2 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar2 < iStack_24);
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_28[iVar2] + 0x474))))((int4)((int4 *)piStack_28[iVar2]),(int4)(0xf3));
      if (*a3 == false) {
        *a3 = true;
        piVar5 = (int4 *)Get_g_CursorSprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x2a8))))((int4)(piVar5),(int4)(0x10),(int4)(-1));
      }
      iVar3 = Get_DlgGlobals();
      *(int4 *)(iVar3 + 0x34) = *(int4 *)(iVar3 + 0x34) + 1;
      piVar5 = *(int4 **)(*(int4 *)(piStack_28[iVar2] + 0x4b64) + 0x1404);
      if (piVar5 == (int4 *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = XDib__GetBitmap(piVar5);
      }
      pcVar13 = sub_40f4c0;
      iVar3 = Get_ShlGlobals();
      iVar3 = *(int4 *)(iVar3 + 0x540);
      iVar14 = 0xa4;
      iVar12 = Get_ShlGlobals();
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar12 + 0x518)),(int4)(iVar14),(int4)(iVar3),(int4)((int4)pcVar13),(int4)(iVar2));
      iVar3 = Get_ShlGlobals();
      uVar6 = uStack_4;
      *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + -1;
      (*(uint1*)((char*)&uStack_4+0)) = 0;
      uStack_4 = uVar6 & 0xffffff00;
      if (piStack_28 != (int4 *)0x0) {
        PetzDelete(piStack_28);
        piStack_28 = (int4 *)0x0;
      }
      piVar5 = iRam00659534;
      pcVar13 = pcRam005a70bc;
      uStack_4 = 0xffffffff;
      if (iRam00659534 != (int4 *)0x0) {
        if (*iRam00659534 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*iRam00659534));
          *piVar5 = 0;
        }
        if (piVar5[1] != 0) {
          ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar13))((int4)(piVar5[1]));
          piVar5[1] = 0;
        }
        PetzDelete(piVar5);
        iRam00659534 = (int4 *)0x0;
      }
      *unaff_FS_OFFSET = xStack_c;
      return iVar2 != 0;
    }
    iVar3 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar3 + 0x550);
    uStack_4 = 0xffffffff;
    *(int4 *)(iVar3 + 0x550) = iVar2 + -1;
  }
  else {
    iVar2 = Get_DlgGlobals();
    *(int4 *)(iVar2 + 0x34) = *(int4 *)(iVar2 + 0x34) + 1;
    iVar2 = Get_DlgGlobals();
    iVar14 = 0;
    pcVar13 = sub_40f1f0;
    *(int4 *)(iVar2 + 0x34) = *(int4 *)(iVar2 + 0x34) + 1;
    iVar2 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x540);
    iVar12 = 0xb1;
    iVar3 = Get_ShlGlobals();
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar12),(int4)(iVar2),(int4)((int4)pcVar13),(int4)(iVar14));
    if (iVar2 != 0) goto code_r0x00410000;
    iVar3 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar3 + 0x550);
    uStack_4 = 0xffffffff;
    *(int4 *)(iVar3 + 0x550) = iVar2 + -1;
  }
  if (iRam00659534 != (int4 *)0x0) {
    uStack_4 = 0xffffffff;
    sub_41b660(iRam00659534,1);
    iRam00659534 = (int4 *)0x0;
  }
code_r0x004103e6:
  *unaff_FS_OFFSET = xStack_c;
  return false;
}
#undef sub_40f1f0
#undef sub_40f4c0
#undef sub_40ea70
#undef iRam00659534
#undef iRam00658f24
#undef iRam0066aa04
#undef xRam006587ed
#undef pcRam005a70bc
#undef xRam006587ec
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef uStack_4
