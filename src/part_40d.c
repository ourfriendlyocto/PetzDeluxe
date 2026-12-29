#include "petz.h"

/* 40d210 */
extern void __thiscall Match__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_40d210(int4 *this, int4 a1);
int4 __thiscall sub_40d210(int4 *this, int4 a1)

{
  Match__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 40d2d0 */
extern void __thiscall MiceMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_40d2d0(int4 *this, int4 a1);
int4 __thiscall sub_40d2d0(int4 *this, int4 a1)

{
  MiceMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 40d370 */
extern int4 __cdecl GetFilenameWOExtension(char *a1, char *a2);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl sub_401430(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern int4 __stdcall lib_GetSaveFileNameA(int4 a1);
#define xRam0063b77c (*(xunknown4 *)A(0x63b77c))
#define xRam0063b770 (*(xunknown4 *)A(0x63b770))
#define xRam0063b778 (*(xunknown4 *)A(0x63b778))
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define xRam0063b782 (*(xunknown1 *)A(0x63b782))
#define pcRam005a71d4 (*(code **)A(0x5a71d4))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define xRam0063b780 (*(xunknown2 *)A(0x63b780))
#define xRam0063b76c (*(xunknown4 *)A(0x63b76c))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define cRam00658824 (*(char *)A(0x658824))
#define xRam0063b774 (*(xunknown4 *)A(0x63b774))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
void __cdecl DoCopyPetDialog(int4 a1);
#define xStack_7c4 (*(xunknown4 *)(_stk+0))
#define xStack_7c0 (*(xunknown4 *)(_stk+4))
#define xStack_7bc (*(xunknown2 *)(_stk+8))
#define xStack_7b8 (*(xunknown4 *)(_stk+12))
#define xStack_7b4 (*(xunknown4 *)(_stk+16))
#define xStack_7b0 (*(xunknown4 *)(_stk+20))
#define xStack_7ac (*(xunknown4 *)(_stk+24))
#define xStack_7a8 (*(xunknown2 *)(_stk+28))
#define xStack_7a6 (*(xunknown1 *)(_stk+30))
#define xStack_7a5 (*(xunknown4 *)(_stk+31))
#define apxStack_784 (*(xunknown4 *(*) [7])(_stk+64))
#define pcStack_768 (*(char **)(_stk+92))
#define xStack_764 (*(xunknown4 *)(_stk+96))
#define pcStack_758 (*(char **)(_stk+108))
#define pxStack_754 (*(xunknown4 **)(_stk+112))
#define xStack_750 (*(xunknown4 *)(_stk+116))
#define pxStack_748 (*(xunknown4 **)(_stk+124))
#define axStack_738 (*(xunknown4 (*) [6])(_stk+140))
#define axStack_720 (*(xunknown4 (*) [6])(_stk+164))
#define acStack_705 (*(char (*) [513])(_stk+191))
#define acStack_504 (*(char (*) [260])(_stk+704))
#define cStack_400 (*(char *)(_stk+964))
#define xStack_3ff (*(xunknown4 *)(_stk+965))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+1476))
void __cdecl DoCopyPetDialog(int4 a1)

{
  char _stk[1988] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  code *pcVar3;
  code *pcVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown1 *pxVar7;
  int4 iVar8;
  uint4 uVar9;
  uint4 uVar10;
  int4 iVar11;
  xunknown4 *pxVar12;
  char *pcVar13;
  xunknown4 *pxVar14;
  xunknown4 **ppxVar15;
  char *pcVar16;
























  
  cStack_400 = cRam00658824;
  pxVar12 = &xStack_3ff;
  for (iVar8 = 0x7f; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar12 = 0;
    pxVar12 = pxVar12 + 1;
  }
  *(xunknown2 *)pxVar12 = 0;
  *(xunknown1 *)((int4)pxVar12 + 2) = 0;
  pxVar12 = (xunknown4 *)A(0x63b784);
  pxVar14 = axStack_738;
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar14 = *pxVar12;
    pxVar12 = pxVar12 + 1;
    pxVar14 = pxVar14 + 1;
  }
  pxVar12 = axStack_720;
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar12 = 0;
    pxVar12 = pxVar12 + 1;
  }
  xStack_7b4 = xRam0063b774;
  xStack_7b8 = xRam0063b770;
  xStack_7a8 = xRam0063b780;
  *(xunknown2 *)pxVar12 = 0;
  xStack_7ac = xRam0063b77c;
  xStack_7b0 = xRam0063b778;
  xStack_7a6 = xRam0063b782;
  pxVar12 = &xStack_7a5;
  for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar12 = 0;
    pxVar12 = pxVar12 + 1;
  }
  *(xunknown2 *)pxVar12 = 0;
  *(xunknown1 *)((int4)pxVar12 + 2) = 0;
  xStack_7c0 = 0;
  xStack_7c4 = xRam0063b76c;
  xStack_7bc = 0;
  bVar2 = false;
  if (iRam0066aa04 <= a1) {
    return;
  }
  iVar8 = Get_ShlGlobals();
  *(int4 *)(iVar8 + 0x550) = *(int4 *)(iVar8 + 0x550) + 1;
  xRam006587ec = 0;
  xRam006587ed = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7384)))((int4)((int4)&xStack_7c4),(int4)(A(0x63b765)),(int4)(3));
  pcVar4 = pcRam005a7324;
  iVar11 = a1 * 0x430;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)(acStack_705 + 1)),(int4)(A(0x63b75c)),(int4)(iRam0066aa00 + 2 + iVar11));
  iVar8 = Get_ShlGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_400),(int4)(A(0x63b758)),(int4)(iVar8 + 0x38));
  ppxVar15 = apxStack_784;
  for (iVar8 = 0x13; iVar8 != 0; iVar8 = iVar8 + -1) {
    *ppxVar15 = (xunknown4 *)0x0;
    ppxVar15 = ppxVar15 + 1;
  }
  apxStack_784[0] = (xunknown4 *)0x4c;
  iVar8 = Get_ShlGlobals();
  apxStack_784[1] = *(xunknown4 **)(iVar8 + 0x540);
  apxStack_784[3] = &xStack_7b8;
  pcStack_768 = acStack_705 + 1;
  pxStack_748 = &xStack_7c4;
  pxStack_754 = axStack_738;
  pcStack_758 = &cStack_400;
  xStack_764 = 0x200;
  xStack_750 = 0x80e;
  iVar8 = Get_DlgGlobals();
  *(int4 *)(iVar8 + 0x34) = *(int4 *)(iVar8 + 0x34) + 1;
  iVar8 = lib_GetSaveFileNameA((int4)apxStack_784);
  if (iVar8 != 0) {
    iVar8 = iRam0066aa00 + 2 + iVar11;
    iVar6 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_200),(int4)(A(0x63b740)),(int4)(iVar6 + 0x38),(int4)(iVar8));
    iVar8 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)axStack_200),(int4)((int4)(acStack_705 + 1)));
    if (iVar8 == 0) {
      sub_401380(0xd,iRam0066aa00 + 2 + iVar11,0x15a1,0x15a2,-0x7b5b0000,1);
    }
    else {
      uVar9 = 0xffffffff;
      pcVar13 = acStack_705 + 1;
      do {
        pcVar16 = pcVar13;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar16 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar16;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar13 = pcVar16 + -uVar9;
      pcVar16 = &cStack_400;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(xunknown4 *)pcVar16 = *(xunknown4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      pxVar7 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)&cStack_400),(int4)(0x5c));
      if (pxVar7 != (xunknown1 *)0x0) {
        *pxVar7 = 0;
      }
      iVar8 = Get_ShlGlobals();
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_504),(int4)(A(0x63b730)),(int4)(iVar8 + 0x38));
      iVar8 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)&cStack_400),(int4)((int4)acStack_504));
      if (iVar8 == 0) {
        bVar2 = true;
        GetFilenameWOExtension(acStack_504,acStack_705 + 1);
        pcVar16 = acStack_504;
        pcVar13 = (char *)(iRam0066aa00 + 2 + iVar11);
        iVar6 = 0;
        uVar9 = 0x24;
        iVar8 = Get_DlgGlobals();
        iVar8 = WarnErr__WarningMessageWithShutoff
                          (0x34,0x15a3,0x15a4,(bool *)(iVar8 + 0x170),uVar9,pcVar16,pcVar13,iVar6);
        if (iVar8 == 7) goto code_r0x0040d7b0;
      }
      if (pxRam006597e4 != (int4 *)0x0) {
        iVar8 = *pxRam006597e4;
        *(xunknown1 *)(pxRam006597e4 + 5) = 1;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar8));
      }
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a71a0)))((int4)((int4)axStack_200),(int4)((int4)(acStack_705 + 1)),(int4)(0));
      pcVar3 = pcRam005a71d4;
      if (iVar8 == 0) {
        iVar8 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)(acStack_705 + 1)),(int4)(A(0x63b728)),(int4)(iVar8));
        pcVar13 = acStack_705;
        uVar9 = 0xffffffff;
        do {
          pcVar13 = pcVar13 + 1;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
        } while (*pcVar13 != '\0');
        pcVar13 = acStack_705;
        uVar10 = 0xffffffff;
        do {
          pcVar13 = pcVar13 + 1;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
        } while (*pcVar13 != '\0');
        pcVar13 = acStack_705 + ~uVar10;
        iVar8 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
        if ((pcVar13 != (char *)0x0) && (*pcVar13 = '\0', iVar8 != 0)) {
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71a4)))((int4)(0x1000),(int4)(0),(int4)(iVar8),(int4)(0x400),(int4)((int4)pcVar13),(int4)(0x200 - (~uVar9 - 1)),(int4)(0));
        }
        sub_401430(0x12,(int4)(acStack_705 + 1),iRam0066aa00 + 2 + iVar11,0x15a1,0x15a2,
                   -0x7b5b0000,1);
      }
      else if (!bVar2) {
        iVar8 = A(0x63b720);
        if (*(int4 *)(iRam0066aa00 + 0x310 + iVar11) != 1) {
          iVar8 = A(0x63b718);
        }
        sub_401380(0x37,iVar8,0x15a5,0x15a6,0x40,1);
      }
      piVar5 = pxRam006597e4;
      if (pxRam006597e4 != (int4 *)0x0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(*pxRam006597e4));
        *(xunknown1 *)(piVar5 + 5) = 0;
      }
    }
  }
code_r0x0040d7b0:
  iVar8 = Get_ShlGlobals();
  *(int4 *)(iVar8 + 0x550) = *(int4 *)(iVar8 + 0x550) + -1;
  return;
}
#undef xRam0063b77c
#undef xRam0063b770
#undef xRam0063b778
#undef pcRam005a7324
#undef xRam0063b782
#undef pcRam005a71d4
#undef iRam0066aa00
#undef xRam0063b780
#undef xRam0063b76c
#undef iRam0066aa04
#undef pxRam006597e4
#undef cRam00658824
#undef xRam0063b774
#undef xRam006587ed
#undef xRam006587ec
#undef xStack_7c4
#undef xStack_7c0
#undef xStack_7bc
#undef xStack_7b8
#undef xStack_7b4
#undef xStack_7b0
#undef xStack_7ac
#undef xStack_7a8
#undef xStack_7a6
#undef xStack_7a5
#undef apxStack_784
#undef pcStack_768
#undef xStack_764
#undef pcStack_758
#undef pxStack_754
#undef xStack_750
#undef pxStack_748
#undef axStack_738
#undef axStack_720
#undef acStack_705
#undef acStack_504
#undef cStack_400
#undef xStack_3ff
#undef axStack_200

/* 40d7d0 */
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define pcRam005a7490 (*(code **)A(0x5a7490))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam00658be8 (*(int4 *)A(0x658be8))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
int4 __stdcall sub_40d7d0(int4 a1, int4 a2, int4 a3, int4 a4);
#define acStack_2a8 (*(char (*) [52])(_stk+0))
#define aiStack_274 (*(int4 (*) [16])(_stk+52))
#define acStack_234 (*(char (*) [52])(_stk+116))
#define axStack_200 (*(xunknown1 (*) [256])(_stk+168))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+424))
int4 __stdcall sub_40d7d0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[680] __attribute__((aligned(4)));

  int4 *this;
  code *pcVar1;
  code *pcVar2;
  int4 a1_00;





  
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      iRam00658be8 = a4;
      GetPetzString(0x1bed - (uint4)(*(char *)(*(int4 *)(a4 * 0x10 + 0xc + iRam0066aa10) +
                                              0x5bbb0) != '\0'),acStack_2a8,0x32);
      GetPetzString(0x1beb - (uint4)(*(char *)(*(int4 *)(iRam00658be8 * 0x10 + 0xc +
                                                        iRam0066aa10) + 0x5bbb0) != '\0'),
                    acStack_234,0x32);
      pcVar2 = pcRam005a7490;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4a6),(int4)((int4)axStack_200),(int4)(0x100));
      pcVar1 = pcRam005a7324;
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)((int4)acStack_2a8),(int4)(a4 * 0x430 + 2 + iRam0066aa00),(int4)((int4)acStack_234));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4a6),(int4)((int4)axStack_100));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4a7),(int4)((int4)axStack_200),(int4)(0x100));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)((int4)acStack_2a8),(int4)(a4 * 0x430 + 2 + iRam0066aa00));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4a7),(int4)((int4)axStack_100));
      return 1;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_274));
      this = *(int4 **)(*(int4 *)(iRam00658be8 * 0x10 + 0xc + iRam0066aa10) + 0x1404);
      if (this != (int4 *)0x0) {
        if (this == (int4 *)0x0) {
          a1_00 = 0;
        }
        else {
          a1_00 = XDib__GetBitmap(this);
        }
        sub_41a0a0(a1_00,a1,aiStack_274[0],0x4a5,0,0);
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_274));
      return 1;
    }
    if (a2 == 0x10) {
      CleanEndDialog((int4 *)a1,2);
      return 0;
    }
  }
  else if (a2 == 0x111) {
    if (((a3 & 0xffffU) != 0) && ((a3 & 0xffffU) < 3)) {
      CleanEndDialog((int4 *)a1,a3);
    }
  }
  return 0;
}
#undef pcRam005a7324
#undef pcRam005a7490
#undef iRam0066aa00
#undef iRam00658be8
#undef iRam0066aa10
#undef acStack_2a8
#undef aiStack_274
#undef acStack_234
#undef axStack_200
#undef axStack_100

/* 40da10 */
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
#define pcRam005a75d4 (*(code **)A(0x5a75d4))
#define iRam00658878 (*(int4 *)A(0x658878))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
int4 __stdcall sub_40da10(int4 a1, int4 a2, int4 a3, int4 a4);
#define acStack_274 (*(char (*) [52])(_stk+0))
#define aiStack_240 (*(int4 (*) [16])(_stk+52))
#define axStack_200 (*(xunknown1 (*) [256])(_stk+116))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+372))
int4 __stdcall sub_40da10(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[628] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;




  
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      iRam00658878 = a4;
      GetPetzString(0x1bed - (uint4)(*(char *)(*(int4 *)(a4 * 0x10 + 0xc + iRam0066aa10) +
                                              0x5bbb0) != '\0'),acStack_274,0x32);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4a8),(int4)((int4)axStack_200),(int4)(0x100));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)((int4)acStack_274),(int4)(a4 * 0x430 + 2 + iRam0066aa00));
      pcVar1 = pcRam005a75d4;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4a8),(int4)((int4)axStack_100));
      if (*(char *)(*(int4 *)(iRam00658878 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb0) != '\0'
         ) {
        GetPetzString(0x1bee,acStack_274,0x32);
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar1))((int4)(a1),(int4)(1),(int4)((int4)acStack_274));
        GetPetzString(0x1bef,acStack_274,0x32);
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar1))((int4)(a1),(int4)(2),(int4)((int4)acStack_274));
      }
      return 1;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_240));
      pcVar1 = pcRam005a70c8;
      if (iRam006626a8 != 0) {
        iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_240[0]),(int4)(iRam006626a8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_240[0]));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar1))((int4)(aiStack_240[0]),(int4)(iVar2),(int4)(0));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_240));
      return 0;
    }
    if (a2 != 0x10) {
      return 0;
    }
    a3 = 2;
  }
  else {
    if (a2 != 0x111) {
      return 0;
    }
    if ((a3 & 0xffffU) == 0) {
      return 0;
    }
    if (2 < (a3 & 0xffffU)) {
      return 0;
    }
  }
  CleanEndDialog((int4 *)a1,a3);
  return 0;
}
#undef pcRam005a75d4
#undef iRam00658878
#undef iRam0066aa00
#undef iRam006626a8
#undef iRam0066aa10
#undef pcRam005a70c8
#undef acStack_274
#undef aiStack_240
#undef axStack_200
#undef axStack_100

/* 40dbf0 */
extern char fn_40d7d0[] __asm__("_sub_40d7d0@16");
extern char fn_40da10[] __asm__("_sub_40da10@16");
#define sub_40d7d0 ((void*)FN(fn_40d7d0))
#define sub_40da10 ((void*)FN(fn_40da10))
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_401430(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl Get_DlgGlobals(void);
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define pcRam005a75b4 (*(code **)A(0x5a75b4))
void __cdecl DoSpayPetDialog(int4 a1);
#define acStack_34 (*(char (*) [52])(_stk+0))
void __cdecl DoSpayPetDialog(int4 a1)

{
  char _stk[52] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  code *pcVar7;

  
  if (a1 < iRam0066aa04) {
    iVar2 = a1 * 0x10;
    iVar3 = *(int4 *)(iVar2 + 0xc + iRam0066aa10);
    if (*(int4 *)(iVar3 + 0x5bb90) != 0) {
      sub_401220(0x3b,0x15ab,0x15ac,0x40,1);
      return;
    }
    if (*(char *)(iVar3 + 0x5bbb1) != '\0') {
      GetPetzString(0x1bed - (uint4)(*(char *)(iVar3 + 0x5bbb0) != '\0'),acStack_34,0x32);
      sub_401430(0x3c,(int4)acStack_34,(int4)acStack_34,0x15ab,0x15ac,0x40,1);
      return;
    }
    iVar3 = Get_ShlGlobals();
    *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar3 = Get_DlgGlobals();
    pcVar7 = sub_40d7d0;
    *(int4 *)(iVar3 + 0x34) = *(int4 *)(iVar3 + 0x34) + 1;
    iVar5 = a1;
    iVar3 = Get_ShlGlobals();
    iVar3 = *(int4 *)(iVar3 + 0x540);
    iVar6 = 0xb8;
    iVar4 = Get_ShlGlobals();
    pcVar1 = pcRam005a75b4;
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar4 + 0x518)),(int4)(iVar6),(int4)(iVar3),(int4)((int4)pcVar7),(int4)(iVar5));
    iVar5 = Get_ShlGlobals();
    *(int4 *)(iVar5 + 0x550) = *(int4 *)(iVar5 + 0x550) + -1;
    if (iVar3 != 2) {
      iVar3 = Get_ShlGlobals();
      *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + 1;
      xRam006587ec = 0;
      xRam006587ed = 0;
      iVar3 = Get_DlgGlobals();
      pcVar7 = sub_40da10;
      *(int4 *)(iVar3 + 0x34) = *(int4 *)(iVar3 + 0x34) + 1;
      iVar3 = Get_ShlGlobals();
      iVar3 = *(int4 *)(iVar3 + 0x540);
      iVar4 = 0xb9;
      iVar5 = Get_ShlGlobals();
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar4),(int4)(iVar3),(int4)((int4)pcVar7),(int4)(a1));
      iVar5 = Get_ShlGlobals();
      *(int4 *)(iVar5 + 0x550) = *(int4 *)(iVar5 + 0x550) + -1;
      if (iVar3 != 2) {
        *(xunknown1 *)(*(int4 *)(iVar2 + 0xc + iRam0066aa10) + 0x5bbb1) = 1;
      }
    }
  }
  return;
}
#undef sub_40d7d0
#undef sub_40da10
#undef iRam0066aa04
#undef xRam006587ed
#undef xRam006587ec
#undef iRam0066aa10
#undef pcRam005a75b4
#undef acStack_34

/* 40dda0 */
extern int4 __cdecl PetzInfo__GetBreedText(int4 a1);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
int4 __stdcall sub_40dda0(int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_240 (*(int4 (*) [16])(_stk+0))
#define axStack_200 (*(xunknown1 (*) [256])(_stk+64))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+320))
int4 __stdcall sub_40dda0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[576] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;



  
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x453),(int4)((int4)axStack_200),(int4)(0x100));
      iVar3 = a4 * 0x430 + iRam0066aa00;
      iVar2 = PetzInfo__GetBreedText(a4);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)(iVar3 + 2),(int4)(iVar2));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x453),(int4)((int4)axStack_100));
      return 1;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_240));
      pcVar1 = pcRam005a70c8;
      if (iRam006626a8 != 0) {
        iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_240[0]),(int4)(iRam006626a8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_240[0]));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_240[0]),(int4)(iVar2),(int4)(0));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_240));
      return 0;
    }
    if (a2 != 0x10) {
      return 0;
    }
    a3 = 2;
  }
  else {
    if (a2 != 0x111) {
      return 0;
    }
    if ((a3 & 0xffffU) == 0) {
      return 0;
    }
    if (2 < (a3 & 0xffffU)) {
      return 0;
    }
  }
  CleanEndDialog((int4 *)a1,a3);
  return 0;
}
#undef iRam0066aa00
#undef iRam006626a8
#undef pcRam005a70c8
#undef aiStack_240
#undef axStack_200
#undef axStack_100

/* 40def0 */
extern char fn_40dda0[] __asm__("_sub_40dda0@16");
#define sub_40dda0 ((void*)FN(fn_40dda0))
extern bool __thiscall PetzInfo__GetIsDependent(int4 *this);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __stdcall sub_41b3a0(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __thiscall CSSvGlobals__SetNumAdoptedPetz(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_401430(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define pcRam005a743c (*(code **)A(0x5a743c))
#define iRam0066aa18 (*(int4 *)A(0x66aa18))
#define pcRam005a71d4 (*(code **)A(0x5a71d4))
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(uint4 *)A(0x66aa04))
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam0066aa10 (*(int4 **)A(0x66aa10))
#define pcRam005a7394 (*(code **)A(0x5a7394))
#define pcRam005a75b4 (*(code **)A(0x5a75b4))
int4 __cdecl sub_40def0(int4 a1);
#define piStack_214 (*(int4 **)(_stk+0))
#define iStack_210 (*(int4 *)(_stk+4))
#define xStack_20c (*(xunknown4 *)(_stk+8))
#define acStack_208 (*(char (*) [260])(_stk+12))
#define axStack_104 (*(xunknown1 (*) [260])(_stk+272))
int4 __cdecl sub_40def0(int4 a1)

{
  char _stk[532] __attribute__((aligned(4)));

  int2 *piVar1;
  char cVar2;
  code *pcVar3;
  code *pcVar4;
  bool bVar5;
  unkbyte3 extraout_EAX=0;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  uint4 uVar10;
  uint4 uVar11;
  int4 *piVar12;
  char *pcVar13;
  int4 iVar14;
  code *pcVar15;
  int4 iVar16;





  
  uVar10 = iRam0066aa04;
  if (a1 < (int4)iRam0066aa04) {
    xStack_20c = a1 * 0x10;
    bVar5 = PetzInfo__GetIsDependent((int4 *)iRam0066aa10[a1 * 4 + 3]);
    uVar10 = CONCAT31(extraout_EAX,bVar5);
    if ((!bVar5) && (uVar10 = *(uint4 *)(iRam0066aa10[a1 * 4 + 3] + 0x5bc10), uVar10 == 0)) {
      iVar6 = Get_ShlGlobals();
      *(int4 *)(iVar6 + 0x550) = *(int4 *)(iVar6 + 0x550) + 1;
      xRam006587ec = 0;
      xRam006587ed = 0;
      iVar6 = Get_DlgGlobals();
      pcVar15 = sub_40dda0;
      *(int4 *)(iVar6 + 0x34) = *(int4 *)(iVar6 + 0x34) + 1;
      iVar8 = a1;
      iVar6 = Get_ShlGlobals();
      iVar6 = *(int4 *)(iVar6 + 0x540);
      iVar14 = 0xa1;
      iVar7 = Get_ShlGlobals();
      pcVar3 = pcRam005a75b4;
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar7 + 0x518)),(int4)(iVar14),(int4)(iVar6),(int4)((int4)pcVar15),(int4)(iVar8));
      iVar8 = Get_ShlGlobals();
      *(int4 *)(iVar8 + 0x550) = *(int4 *)(iVar8 + 0x550) + -1;
      uVar10 = 0;
      if (iVar6 != 2) {
        iVar6 = Get_ShlGlobals();
        *(int4 *)(iVar6 + 0x550) = *(int4 *)(iVar6 + 0x550) + 1;
        xRam006587ec = 0;
        xRam006587ed = 0;
        iVar6 = Get_DlgGlobals();
        pcVar15 = sub_40dda0;
        *(int4 *)(iVar6 + 0x34) = *(int4 *)(iVar6 + 0x34) + 1;
        iVar8 = a1;
        iVar6 = Get_ShlGlobals();
        iVar6 = *(int4 *)(iVar6 + 0x540);
        iVar14 = 0xa2;
        iVar7 = Get_ShlGlobals();
        iVar6 = ({int4 _q[]={(int4)(*(int4 *)(iVar7 + 0x518)),(int4)(iVar14),(int4)(iVar6),(int4)((int4)pcVar15),(int4)(iVar8)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 16(%%edi)\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar3):"ecx","edx","cc","memory");_r;});
        iVar8 = Get_ShlGlobals();
        *(int4 *)(iVar8 + 0x550) = *(int4 *)(iVar8 + 0x550) + -1;
        uVar10 = 0;
        if (iVar6 != 2) {
          iVar6 = 0;
          if (0 < iRam0066a860) {
            piVar1 = (int2 *)(a1 * 0x430 + iRam0066aa00);
            piVar9 = piRam0066a85c;
            do {
              if (*(int2 *)(*piVar9 + 0x3694) == *piVar1) {
                if (piRam0066a85c[iVar6] != 0) {
                  uVar10 = sub_401380(0x49,(int4)(piVar1 + 1),0x15b4,0x15b5,0x40,1);
                  goto code_r0x0040e20e;
                }
                break;
              }
              iVar6 = iVar6 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar6 < iRam0066a860);
          }
          iVar6 = Get_ShlGlobals();
          pcVar3 = pcRam005a7324;
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_104),(int4)(A(0x63b7d4)),(int4)(iVar6 + 0x38));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)((int4)axStack_104),(int4)(0));
          iVar7 = a1 * 0x430;
          iVar6 = iVar7 + 2 + iRam0066aa00;
          iVar8 = Get_ShlGlobals();
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)pcVar3))((int4)((int4)axStack_104),(int4)(A(0x63b740)),(int4)(iVar8 + 0x38),(int4)(iVar6));
          iVar6 = iVar7 + 2 + iRam0066aa00;
          iVar8 = Get_ShlGlobals();
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)pcVar3))((int4)((int4)acStack_208),(int4)(A(0x63b7bc)),(int4)(iVar8 + 0x38),(int4)(iVar6));
          piVar9 = pxRam006597e4;
          if (pxRam006597e4 != (int4 *)0x0) {
            *(xunknown1 *)(pxRam006597e4 + 5) = 1;
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(*piVar9));
          }
          iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a719c)))((int4)((int4)axStack_104),(int4)((int4)acStack_208));
          pcVar4 = pcRam005a7394;
          pcVar15 = pcRam005a71d4;
          piVar9 = pxRam006597e4;
          while (iVar6 == 0) {
  ;
            pxRam006597e4 = piVar9;
            iVar6 = ((int4(__attribute__((stdcall))*)(void))((int4)pcVar15))();
            if (iVar6 != 0xb7) {
              iVar6 = ((int4(__attribute__((stdcall))*)(void))((int4)pcVar15))();
              ({int4 _q[]={(int4)((int4)acStack_208),(int4)(A(0x63b728)),(int4)(iVar6)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar3):"ecx","edx","cc","memory");_r;});
              uVar10 = 0xffffffff;
              pcVar13 = acStack_208;
              goto code_r0x0040e236;
            }
            iVar8 = 2;
            iVar16 = 2;
            iVar6 = iVar7 + 2 + iRam0066aa00;
            iVar14 = Get_ShlGlobals();
            ({int4 _q[]={(int4)((int4)acStack_208),(int4)(A(0x63b7a0)),(int4)(iVar14 + 0x38),(int4)(iVar6),(int4)(iVar16)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 16(%%edi)\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar3):"ecx","edx","cc","memory");_r;});
            iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)acStack_208),(int4)(A(0x63b79c)));
            while (iVar6 != 0) {
              ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar6));
              iVar8 = iVar8 + 1;
              iVar6 = iVar7 + 2 + iRam0066aa00;
              iVar14 = iVar8;
              iVar16 = Get_ShlGlobals();
              ({int4 _q[]={(int4)((int4)acStack_208),(int4)(A(0x63b7a0)),(int4)(iVar16 + 0x38),(int4)(iVar6),(int4)(iVar14)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 16(%%edi)\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar3):"ecx","edx","cc","memory");_r;});
              iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)acStack_208),(int4)(A(0x63b79c)));
            }
            iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a719c)))((int4)((int4)axStack_104),(int4)((int4)acStack_208));
            pcVar15 = pcRam005a71d4;
            piVar9 = pxRam006597e4;
          }
  ;
          pxRam006597e4 = piVar9;
          if (piVar9 != (int4 *)0x0) {
            *(xunknown1 *)((int4)piVar9 + 0x15) = 1;
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(*piVar9));
            *(xunknown1 *)(piVar9 + 5) = 0;
          }
          pcVar3 = pcRam005a743c;
          if (*(int4 *)(*(int4 *)(xStack_20c + 0xc + (int4)iRam0066aa10) + 0x5bc10) != 0) {
            iVar6 = 0;
            if (0 < iRam0066aa14) {
              iVar8 = 0;
              do {
                bVar5 = PetzInfo__GetIsDependent((int4 *)iRam0066aa10[iVar8 + 3]);
                if ((bVar5) &&
                   (iVar14 = ({int4 _q[]={(int4)(iVar7 + 800 + iRam0066aa00),(int4)(**(int4 **)(iRam0066aa10[iVar8 + 3] + 0x5bbb4) + 0x1c),(int4)((int4)&iStack_210)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar3):"ecx","edx","cc","memory");_r;}), iVar14 != 0)) break;
                iVar6 = iVar6 + 1;
                iVar8 = iVar8 + 4;
              } while (iVar6 < iRam0066aa14);
            }
            if (iVar6 < iRam0066aa14) {
              iRam0066aa04 = iRam0066aa04 - 1;
              if (iVar6 < (int4)iRam0066aa04) {
                ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(iVar6 * 0x430 + iRam0066aa00),(int4)((iVar6 + 1) * 0x430 + iRam0066aa00),(int4)(iRam0066aa04 * 0x430 + iVar6 * -0x430));
              }
              piVar9 = iRam0066aa10;
              iVar8 = iRam0066aa14 + -1;
              if (iVar6 < iVar8) {
                piStack_214 = iRam0066aa10;
                iRam0066aa10 = (int4 *)sub_463ff0(iRam0066aa18 << 4);
                iRam0066aa14 = iRam0066aa14 + -1;
                sub_41b3a0((int4)iRam0066aa10,iRam0066aa14);
                if (0 < iVar6) {
                  iStack_210 = iVar6;
                  piVar12 = iRam0066aa10;
                  do {
                    sub_41b350(piVar12,piVar9[3]);
                    iStack_210 = iStack_210 + -1;
                    piVar12 = piVar12 + 4;
                    piVar9 = piVar9 + 4;
                  } while (iStack_210 != 0);
                }
                iVar8 = iRam0066aa14 - iVar6;
                if (0 < iVar8) {
                  piVar9 = iRam0066aa10 + iVar6 * 4;
                  piVar12 = piStack_214 + (iVar6 + 1) * 4;
                  do {
                    sub_41b350(piVar9,piVar12[3]);
                    iVar8 = iVar8 + -1;
                    piVar9 = piVar9 + 4;
                    piVar12 = piVar12 + 4;
                  } while (iVar8 != 0);
                }
                iVar6 = iRam0066aa14 + 1;
                if (iVar6 != 0) {
                  piVar9 = piStack_214;
                  do {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 8))))((int4)(piVar9),(int4)(0));
                    piVar9 = piVar9 + 4;
                    iVar6 = iVar6 + -1;
                  } while (iVar6 != 0);
                }
                if (piStack_214 != (int4 *)0x0) {
                  PetzDelete(piStack_214);
                }
              }
              else {
                iRam0066aa14 = iVar8;
                sub_4eaa20((int4)(iRam0066aa10 + iVar8 * 4),1);
              }
            }
          }
          iRam0066aa04 = iRam0066aa04 - 1;
          if (a1 < (int4)iRam0066aa04) {
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(iVar7 + iRam0066aa00),(int4)((a1 + 1) * 0x430 + iRam0066aa00),(int4)(iRam0066aa04 * 0x430 + a1 * -0x430));
          }
          iVar6 = iRam0066aa14 + -1;
          if (iVar6 <= a1) {
            iRam0066aa14 = iVar6;
            sub_4eaa20((int4)(iRam0066aa10 + iVar6 * 4),1);
            piVar9 = (int4 *)Get_SSvGlobals();
            iVar6 = CSSvGlobals__SetNumAdoptedPetz(piVar9);
            return CONCAT31((unkint3)((uint4)iVar6 >> 8),1);
          }
          piStack_214 = iRam0066aa10;
          iRam0066aa10 = (int4 *)sub_463ff0(iRam0066aa18 << 4);
          iRam0066aa14 = iRam0066aa14 + -1;
          sub_41b3a0((int4)iRam0066aa10,iRam0066aa14);
          if (0 < a1) {
            piVar9 = iRam0066aa10;
            iVar6 = a1;
            piVar12 = piStack_214;
            do {
              sub_41b350(piVar9,piVar12[3]);
              iVar6 = iVar6 + -1;
              piVar9 = piVar9 + 4;
              piVar12 = piVar12 + 4;
            } while (iVar6 != 0);
          }
          iVar6 = iRam0066aa14 - a1;
          if (0 < iVar6) {
            piVar9 = piStack_214 + (a1 + 1) * 4;
            piVar12 = (int4 *)(xStack_20c + (int4)iRam0066aa10);
            do {
              sub_41b350(piVar12,piVar9[3]);
              iVar6 = iVar6 + -1;
              piVar9 = piVar9 + 4;
              piVar12 = piVar12 + 4;
            } while (iVar6 != 0);
          }
          iVar6 = iRam0066aa14 + 1;
          if (iVar6 != 0) {
            piVar9 = piStack_214;
            do {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 8))))((int4)(piVar9),(int4)(0));
              piVar9 = piVar9 + 4;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          sub_406510((int4)&piStack_214);
          piVar9 = (int4 *)Get_SSvGlobals();
          iVar6 = CSSvGlobals__SetNumAdoptedPetz(piVar9);
          return CONCAT31((unkint3)((uint4)iVar6 >> 8),1);
        }
      }
    }
  }
code_r0x0040e20e:
  return uVar10 & 0xffffff00;
  while( true ) {
    uVar10 = uVar10 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
    if (cVar2 == '\0') break;
code_r0x0040e236:
    if (uVar10 == 0) break;
  }
  uVar11 = 0xffffffff;
  pcVar13 = acStack_208;
  do {
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  pcVar13 = acStack_208 + (~uVar11 - 1);
  iVar6 = ((int4(__attribute__((stdcall))*)(void))((int4)pcVar15))();
  if ((pcVar13 != (char *)0x0) && (*pcVar13 = '\0', iVar6 != 0)) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71a4)))((int4)(0x1000),(int4)(0),(int4)(iVar6),(int4)(0x400),(int4)((int4)pcVar13),(int4)(0x104 - (~uVar10 - 1)),(int4)(0));
  }
  uVar10 = sub_401430(0x11,(int4)acStack_208,iVar7 + 2 + iRam0066aa00,0x15b4,0x15b5,-0x7b5b0000
                      ,1);
  piVar9 = pxRam006597e4;
  if (pxRam006597e4 != (int4 *)0x0) {
    uVar10 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(*pxRam006597e4));
    *(xunknown1 *)(piVar9 + 5) = 0;
    return uVar10 & 0xffffff00;
  }
  goto code_r0x0040e20e;
}
#undef sub_40dda0
#undef pcRam005a7324
#undef pcRam005a743c
#undef iRam0066aa18
#undef pcRam005a71d4
#undef iRam0066aa14
#undef iRam0066aa00
#undef iRam0066aa04
#undef iRam0066a860
#undef piRam0066a85c
#undef pxRam006597e4
#undef xRam006587ed
#undef xRam006587ec
#undef iRam0066aa10
#undef pcRam005a7394
#undef pcRam005a75b4
#undef piStack_214
#undef iStack_210
#undef xStack_20c
#undef acStack_208
#undef axStack_104
