#include "petz.h"

/* 40e940 */
extern int4 __cdecl StripTrailingBlanks(char *a1);
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
int4 __cdecl sub_40e940(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_40e940(int4 a1, int4 a2, int4 a3)

{
  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  char *pcVar8;
  
  iVar2 = a3;
  StripTrailingBlanks((char *)a3);
  iVar4 = -1;
  pcVar8 = (char *)a3;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  if (iVar4 == -2) {
    iVar2 = 0x1c;
code_r0x0040e9f1:
    uVar3 = sub_401220(iVar2,0x158b,0x1589,0x40,1);
    return uVar3 & 0xffffff00;
  }
  iVar7 = 0;
  a3 = 0;
  iVar4 = iRam0066aa04;
  if (0 < iRam0066aa04) {
    iVar6 = iRam0066aa00;
    do {
      uVar3 = 0xffffffff;
      pcVar8 = (char *)(iVar7 + 2 + iVar6);
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar5 = 0xffffffff;
      pcVar8 = (char *)iVar2;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      if (~uVar5 - 1 == ~uVar3 - 1) {
        uVar3 = 0xffffffff;
        pcVar8 = (char *)iVar2;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7398)))((int4)(iVar2),(int4)(iVar7 + 2 + iVar6),(int4)(~uVar3 - 1));
        if ((iVar4 == 0) && (a3 != a2)) {
          iVar2 = 0x1d;
          goto code_r0x0040e9f1;
        }
        iVar6 = iRam0066aa00;
      }
      iVar4 = a3 + 1;
      iVar7 = iVar7 + 0x430;
      a3 = iVar4;
    } while (iVar4 < iRam0066aa04);
  }
  return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
}
#undef iRam0066aa00
#undef iRam0066aa04

/* 40ea10 */
int4 __stdcall sub_40ea10(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __stdcall sub_40ea10(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 iVar1;
  
  if (a2 == 0x102) {
    iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)(A(0x5a8b98)),(int4)(a3));
    if ((iVar1 != 0) || (a3 == 0x26)) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7478)))((int4)(-1));
      return 1;
    }
  }
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75fc)))((int4)(a1),(int4)(-0x15));
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7498)))((int4)(iVar1),(int4)(a1),(int4)(a2),(int4)(a3),(int4)(a4));
  return iVar1;
}

/* 40ea70 */
extern char fn_40ea10[] __asm__("_sub_40ea10@16");
#define sub_40ea10 ((void*)FN(fn_40ea10))
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl sub_40e940(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl XSystem__StripTrailingBlanksAndNonLegalChars(char *a1);
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
#define pcRam005a7490 (*(code **)A(0x5a7490))
#define pcRam005a75d4 (*(code **)A(0x5a75d4))
#define pcRam005a75fc (*(code **)A(0x5a75fc))
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define iRam00658f24 (*(int4 *)A(0x658f24))
#define pcRam005a7484 (*(code **)A(0x5a7484))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
int4 __stdcall sub_40ea70(int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_274 (*(int4 (*) [16])(_stk+0))
#define acStack_234 (*(char (*) [52])(_stk+64))
#define axStack_200 (*(xunknown1 (*) [256])(_stk+116))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+372))
int4 __stdcall sub_40ea70(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[628] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  code *pcVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *a2_00;
  char *pcVar6;
  int4 iVar7;
  int4 iVar8;
  code *pcVar9;
  int4 *a4_00;
  code *pcVar10;
  int4 iVar11;




  
  pcVar9 = pcRam005a75e0;
  pcVar2 = pcRam005a7490;
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      piVar5 = (int4 *)Get_g_CursorSprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x2a8))))((int4)(piVar5),(int4)(0x14),(int4)(-1));
      pcVar3 = pcRam005a75e0;
      pcVar9 = sub_40ea10;
      iVar8 = -4;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x44e));
      pcVar2 = pcRam005a7484;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar4),(int4)(iVar8),(int4)((int4)pcVar9));
      iVar7 = -0x15;
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x44e));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar2))((int4)(iVar8),(int4)(iVar7),(int4)(iVar4));
      GetPetzString((~a4 & 2U | 0x37c8) >> 1,acStack_234,0x32);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x454),(int4)((int4)axStack_200),(int4)(0x100));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)((int4)acStack_234),(int4)(A(0x659104)));
      pcVar9 = pcRam005a75d4;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x454),(int4)((int4)axStack_100));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar9))((int4)(a1),(int4)(0x44e),(int4)(A(0x658e10)));
      a4_00 = (int4 *)0x0;
      piVar5 = (int4 *)Get_g_CursorSprite();
      a2_00 = (int4 *)Get_EmptySprite();
      PushEventToAllPetz(0x33,a2_00,piVar5,a4_00);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar9))((int4)(a1),(int4)(0x44f),(int4)(A(0x659424)));
      pcVar10 = sub_40ea10;
      iVar8 = -4;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x44f));
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar2))((int4)(iVar4),(int4)(iVar8),(int4)((int4)pcVar10));
      iVar7 = -0x15;
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x44f));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar2))((int4)(iVar8),(int4)(iVar7),(int4)(iVar4));
      if ((a4 & 1U) == 0) {
        return 1;
      }
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x450),(int4)((int4)axStack_200),(int4)(0x100));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)(A(0x659104)));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar9))((int4)(a1),(int4)(0x450),(int4)((int4)axStack_100));
      return 1;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_274));
      pcVar2 = pcRam005a70c8;
      if (iRam006626a8 != 0) {
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_274[0]),(int4)(iRam006626a8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_274[0]));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar2))((int4)(aiStack_274[0]),(int4)(iVar4),(int4)(0));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_274));
      return 0;
    }
    if (a2 != 0x10) {
      return 0;
    }
  }
  else {
    if (a2 != 0x111) {
      return 0;
    }
    if ((a3 & 0xffffU) == 1) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x44e),(int4)(A(0x658e10)),(int4)(0x100));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x44f),(int4)(A(0x659424)),(int4)(0x100));
      iVar4 = sub_40e940(a1,iRam00658f24,A(0x658e10));
      if ((char)iVar4 == '\0') {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x44e),(int4)(A(0x658e10)));
        pcVar2 = pcRam005a75e0;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x44e));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar4));
        iVar11 = -1;
        iVar7 = 0;
        iVar8 = 0xb1;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x44e));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar4),(int4)(iVar8),(int4)(iVar7),(int4)(iVar11));
        return 1;
      }
      XSystem__StripTrailingBlanksAndNonLegalChars((char *)A(0x659424));
      pcVar2 = pcRam005a75e0;
      iVar4 = -1;
      pcVar6 = (char *)A(0x659424);
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if (iVar4 == -2) {
        sub_401220(0x1c,0x158b,0x1589,0x40,1);
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x44f),(int4)(A(0x659424)));
        pcVar2 = pcRam005a75e0;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x44f));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar4));
        iVar11 = -1;
        iVar7 = 0;
        iVar8 = 0xb1;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x44f));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar4),(int4)(iVar8),(int4)(iVar7),(int4)(iVar11));
        return 1;
      }
      iVar8 = -0x15;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x44e));
      pcVar3 = pcRam005a75fc;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75fc)))((int4)(iVar4),(int4)(iVar8));
      iVar7 = -4;
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x44e));
      pcVar9 = pcRam005a7484;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar8),(int4)(iVar7),(int4)(iVar4));
      iVar8 = -0x15;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x44f));
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(iVar4),(int4)(iVar8));
      iVar7 = -4;
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x44f));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar9))((int4)(iVar8),(int4)(iVar7),(int4)(iVar4));
      iVar4 = 1;
      goto code_r0x0040ee5a;
    }
    if ((a3 & 0xffffU) != 2) {
      return 0;
    }
  }
  iVar8 = -0x15;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x44e));
  pcVar3 = pcRam005a75fc;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75fc)))((int4)(iVar4),(int4)(iVar8));
  iVar7 = -4;
  iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar9))((int4)(a1),(int4)(0x44e));
  pcVar2 = pcRam005a7484;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar8),(int4)(iVar7),(int4)(iVar4));
  iVar8 = -0x15;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar9))((int4)(a1),(int4)(0x44f));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(iVar4),(int4)(iVar8));
  iVar7 = -4;
  iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar9))((int4)(a1),(int4)(0x44f));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar2))((int4)(iVar8),(int4)(iVar7),(int4)(iVar4));
  iVar4 = 0;
code_r0x0040ee5a:
  CleanEndDialog((int4 *)a1,iVar4);
  return 1;
}
#undef sub_40ea10
#undef pcRam005a7490
#undef pcRam005a75d4
#undef pcRam005a75fc
#undef iRam006626a8
#undef iRam00658f24
#undef pcRam005a7484
#undef pcRam005a75e0
#undef pcRam005a70c8
#undef aiStack_274
#undef acStack_234
#undef axStack_200
#undef axStack_100

/* 40ee80 */
#define pcRam005a7080 (*(code **)A(0x5a7080))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
int4 __cdecl sub_40ee80(int4 a1, int4 a2, int4 a3);
#define iStack_130 (*(int4 *)(_stk+0))
#define aiStack_12c (*(int4 (*) [2])(_stk+4))
#define iStack_124 (*(int4 *)(_stk+12))
#define iStack_120 (*(int4 *)(_stk+16))
#define iStack_11c (*(int4 *)(_stk+20))
#define iStack_118 (*(int4 *)(_stk+24))
#define iStack_114 (*(int4 *)(_stk+28))
#define aiStack_110 (*(int4 (*) [2])(_stk+32))
#define iStack_108 (*(int4 *)(_stk+40))
#define acStack_100 (*(char (*) [256])(_stk+48))
int4 __cdecl sub_40ee80(int4 a1, int4 a2, int4 a3)

{
  char _stk[304] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  int4 iVar8;
  char *pcVar9;
  char *pcVar10;
  int4 *piVar11;










  
  piVar11 = aiStack_110;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x47e));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar3),(int4)((int4)piVar11));
  iStack_118 = iStack_108 - aiStack_110[0];
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(a1));
  iStack_114 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70d0)))((int4)(iVar4),(int4)(1));
  iStack_120 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(a2));
  pcVar2 = pcRam005a7080;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)(iVar4),(int4)(A(0x63b820)),(int4)(5),(int4)((int4)aiStack_12c));
  iVar3 = aiStack_12c[0];
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)(iVar4),(int4)(A(0x63b81c)),(int4)(2),(int4)((int4)aiStack_12c));
  iStack_11c = iVar3 - aiStack_12c[0];
  iStack_124 = 0;
  if (a3 < 1) {
code_r0x0040f034:
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(iStack_120));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70d0)))((int4)(iVar4),(int4)(iStack_114));
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(a1),(int4)(iVar4));
    return iVar3;
  }
  iStack_130 = 0;
code_r0x0040ef2b:
  uVar5 = 0xffffffff;
  pcVar7 = (char *)(iStack_130 + 2 + iRam0066aa00);
  do {
    pcVar10 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar10 + -uVar5;
  pcVar10 = acStack_100;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar7 = acStack_100;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)(iVar4),(int4)((int4)acStack_100),(int4)(~uVar5 - 1),(int4)((int4)aiStack_12c));
  if (iStack_118 < aiStack_12c[0]) {
    uVar5 = 0xffffffff;
    pcVar7 = acStack_100;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar3 = ~uVar5 - 2;
    if (0 < iVar3) {
      iVar8 = iStack_118 - iStack_11c;
      do {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)(iVar4),(int4)((int4)acStack_100),(int4)(iVar3),(int4)((int4)aiStack_12c));
        if (aiStack_12c[0] <= iVar8) {
          uVar5 = 0xffffffff;
          acStack_100[iVar3] = '\0';
          pcVar7 = (char *)A(0x63b818);
          goto code_r0x0040efc9;
        }
        iVar3 = iVar3 + -1;
      } while (0 < iVar3);
    }
  }
  goto code_r0x0040efed;
  while( true ) {
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
    if (cVar1 == '\0') break;
code_r0x0040efc9:
    pcVar10 = pcVar7;
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5;
  iVar3 = -1;
  pcVar7 = acStack_100;
  do {
    pcVar9 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
code_r0x0040efed:
  iVar3 = iStack_124;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(iStack_124 + 0x47e),(int4)((int4)acStack_100));
  iStack_124 = iVar3 + 1;
  iStack_130 = iStack_130 + 0x430;
  if (a3 <= iStack_124) goto code_r0x0040f034;
  goto code_r0x0040ef2b;
}
#undef pcRam005a7080
#undef iRam0066aa00
#undef iStack_130
#undef aiStack_12c
#undef iStack_124
#undef iStack_120
#undef iStack_11c
#undef iStack_118
#undef iStack_114
#undef aiStack_110
#undef iStack_108
#undef acStack_100
