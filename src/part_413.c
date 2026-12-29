#include "petz.h"

/* 413000 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
#define iRam005a7750 (*(int4 *)A(0x5a7750))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
int4 __cdecl sub_413000(int4 a1, int4 a2, int4 a3);
#define iStack_178 (*(int4 *)(_stk+0))
#define iStack_174 (*(int4 *)(_stk+4))
#define aiStack_170 (*(int4 (*) [4])(_stk+8))
#define iStack_160 (*(int4 *)(_stk+24))
#define xStack_15c (*(xunknown4 *)(_stk+28))
#define xStack_158 (*(xunknown4 *)(_stk+32))
#define xStack_154 (*(xunknown4 *)(_stk+36))
#define xStack_150 (*(xunknown4 *)(_stk+40))
#define pcStack_14c (*(char **)(_stk+44))
#define iStack_148 (*(int4 *)(_stk+48))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+52))
#define xStack_140 (*(xunknown4 *)(_stk+56))
#define xStack_13c (*(xunknown4 *)(_stk+60))
#define acStack_134 (*(char (*) [52])(_stk+68))
#define acStack_100 (*(char (*) [256])(_stk+120))
int4 __cdecl sub_413000(int4 a1, int4 a2, int4 a3)

{
  char _stk[376] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  int4 iVar6;
  char *pcVar7;















  
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x75c) != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(*(int4 *)(iVar2 + 0x75c)));
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a74a4)))();
  *(int4 *)(iVar2 + 0x75c) = iVar3;
  piVar4 = aiStack_170;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  iStack_174 = iVar3;
  GetPetzString(0x1b5c,acStack_100,0x100);
  GetPetzString(0x1b5d,acStack_134,0x32);
  iVar2 = *(int4 *)(*(int4 *)(*(int4 *)(a3 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb4) + 0x2c);
  iStack_178 = iVar2;
  piVar4 = &iRam005a7750;
  if (iVar2 <= iRam005a7750) {
    piVar4 = &iStack_178;
  }
  iVar2 = *piVar4;
  iVar6 = 0;
  iStack_178 = iVar2;
  if (0 < iVar2) {
    do {
      iStack_160 = iVar6 + 28000;
      aiStack_170[3] = (-(uint4)(iVar6 != 0) & 0xfffffffd) + 3;
      uVar5 = 0xffffffff;
      pcStack_14c = acStack_100;
      pcVar7 = acStack_100;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      iStack_148 = ~uVar5 - 1;
      aiStack_170[0] = 0x2c;
      aiStack_170[1] = 0x3b;
      aiStack_170[2] = 0;
      xStack_15c = 0;
      xStack_158 = 0;
      xStack_154 = 0;
      xStack_150 = 0;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a749c)))((int4)(iStack_174),(int4)(iVar6),(int4)(1),(int4)((int4)aiStack_170));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)((int4)acStack_134),(int4)(iVar6 + 2));
      iVar6 = iVar6 + 1;
    } while (iVar6 < iStack_178);
    iVar3 = iStack_174;
  }
  if (1 < iStack_178) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a74a8)))((int4)(iVar3),(int4)(0),(int4)(0x400));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a2),(int4)((int4)axStack_144));
  iVar2 = Get_ShlGlobals();
  *(xunknown4 *)(iVar2 + 0x504) = xStack_13c;
  *(xunknown4 *)(iVar2 + 0x508) = xStack_140;
  return iVar2;
}
#undef iRam005a7750
#undef iRam0066aa10
#undef iStack_178
#undef iStack_174
#undef aiStack_170
#undef iStack_160
#undef xStack_15c
#undef xStack_158
#undef xStack_154
#undef xStack_150
#undef pcStack_14c
#undef iStack_148
#undef axStack_144
#undef xStack_140
#undef xStack_13c
#undef acStack_134
#undef acStack_100

/* 4131a0 */
extern int4 __cdecl sub_412e50(int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall WinMenu__PFTrackPopupMenu(int4 *this, int4 *a1, uint4 a2, int4 a3, int4 a4, int4 a5, int4 *a6, int4 *a7);
#define piRam00658868 (*(int4 **)A(0x658868))
#define xRam00658fb0 (*(int4 *)A(0x658fb0))
int4 __stdcall sub_4131a0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __stdcall sub_4131a0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 *a1_00;
  int4 *this;
  int4 *a6;
  int4 iVar1;
  int4 iVar2;
  int4 a4_00;
  int4 a5;
  int4 *a7;
  
  if (a2 == 0x201) {
    a6 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74ac)))((int4)(a1));
    sub_412e50((int4)a6,a1);
    iVar1 = Get_ShlGlobals();
    this = piRam00658868;
    a1_00 = *(int4 **)(iVar1 + 0x75c);
    a7 = (int4 *)0x0;
    a5 = 0;
    iVar1 = Get_ShlGlobals();
    iVar2 = Get_ShlGlobals();
    a4_00 = *(int4 *)(iVar1 + 0x508) + *(int4 *)(iVar2 + 0x2c0);
    iVar1 = Get_ShlGlobals();
    iVar2 = Get_ShlGlobals();
    WinMenu__PFTrackPopupMenu
              (this,a1_00,0,*(int4 *)(iVar1 + 0x504) + *(int4 *)(iVar2 + 700),a4_00,a5,a6,a7);
  }
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7498)))((int4)(xRam00658fb0),(int4)(a1),(int4)(a2),(int4)(a3),(int4)(a4));
  return iVar1;
}
#undef piRam00658868
#undef xRam00658fb0

/* 413240 */
#define iRam0063b470 (*(int4 *)A(0x63b470))
#define iRam00658adc (*(int4 *)A(0x658adc))
int4 __cdecl sub_413240(void);
int4 __cdecl sub_413240(void)

{
  int4 iVar1;
  
  iVar1 = (iRam0063b470 + 0x5a) / 2;
  iRam00658adc = iVar1;
  return iVar1;
}
#undef iRam0063b470
#undef iRam00658adc

/* 413260 */
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __thiscall WinMenu__BitmapBlt(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, uint4 a5, int4 a6, bool a7);
#define piRam00658868 (*(int4 **)A(0x658868))
#define pcRam005a70a0 (*(code **)A(0x5a70a0))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define iRam00658adc (*(int4 *)A(0x658adc))
int4 __cdecl sub_413260(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define iStack_40 (*(int4 *)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define iStack_38 (*(int4 *)(_stk+8))
#define iStack_34 (*(int4 *)(_stk+12))
#define iStack_2c (*(int4 *)(_stk+20))
#define iStack_28 (*(int4 *)(_stk+24))
#define iStack_24 (*(int4 *)(_stk+28))
#define iStack_20 (*(int4 *)(_stk+32))
#define iStack_1c (*(int4 *)(_stk+36))
#define axStack_18 (*(xunknown1 (*) [24])(_stk+40))
int4 __cdecl sub_413260(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  char _stk[64] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 *this;
  code *pcVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  char *pcVar8;










  
  iVar4 = *(int4 *)a2;
  iStack_2c = *(int4 *)(a2 + 0x14);
  iVar6 = *(int4 *)(a2 + 8);
  iVar2 = *(int4 *)(a2 + 0x10);
  iVar7 = *(int4 *)(a2 + 0xc);
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a707c)))((int4)(iVar4),(int4)((int4)&iStack_40));
  iStack_38 = iVar6 + iStack_40;
  iStack_34 = iVar7 + iStack_3c;
  iStack_2c = iStack_2c + iStack_3c;
  iVar7 = a3 + -0x3b;
  iVar6 = a4 + -0x2d;
  iVar4 = a3 + 0x3b;
  if (iVar2 + iStack_40 <= iVar7) {
    return iVar4;
  }
  if (iStack_2c <= iVar6) {
    return iVar4;
  }
  if (iVar4 <= iStack_38) {
    return iVar4;
  }
  if (iVar6 + iRam00658adc * 2 <= iStack_34) {
    return iVar4;
  }
  if (-1 < a1) {
    this = *(int4 **)(*(int4 *)(a1 * 0x10 + 0xc + iRam0066aa10) + 0x1404);
    if (this == (int4 *)0x0) goto code_r0x00413357;
    a7 = XDib__GetBitmap(this);
  }
  if ((int4 *)a7 != (int4 *)0x0) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)(a7),(int4)(0x18),(int4)((int4)axStack_18));
    WinMenu__BitmapBlt(piRam00658868,*(int4 **)a2,a3 + -0x36,a4 + -0x28,(int4 *)a7,0xcc0020,0,
                       false);
  }
code_r0x00413357:
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(2),(int4)((-(uint4)((char)a6 != '\0') & 0xffb7d46e) + 0x2ffca82));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)a2),(int4)(iVar4));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a709c)))((int4)(*(int4 *)a2),(int4)(iVar7),(int4)(iVar6),(int4)(0));
  pcVar3 = pcRam005a70a0;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)a2),(int4)(a3 + 0x3b),(int4)(iVar6));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)a2),(int4)(a3 + 0x3b),(int4)(a4 + 0x2d));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)a2),(int4)(iVar7),(int4)(a4 + 0x2d));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)a2),(int4)(iVar7),(int4)(iVar6));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)a2),(int4)(iVar4));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar4));
  iStack_28 = a3 + -500;
  iStack_20 = a3 + 500;
  iStack_24 = a4 + 0x32;
  uVar5 = 0xffffffff;
  iStack_1c = a4 + 0xfa;
  pcVar8 = (char *)a5;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  iVar4 = *(int4 *)a2;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar4),(int4)(a5),(int4)(~uVar5 - 1),(int4)((int4)&iStack_28),(int4)(1));
  return iVar4;
}
#undef piRam00658868
#undef pcRam005a70a0
#undef iRam0066aa10
#undef iRam00658adc
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef axStack_18

/* 413430 */
#define pcRam005a70a0 (*(code **)A(0x5a70a0))
#define iRam00658adc (*(int4 *)A(0x658adc))
int4 __cdecl sub_413430(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
int4 __cdecl sub_413430(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[24] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;






  
  iStack_8 = *(int4 *)(a1 + 0x10);
  iStack_c = *(int4 *)(a1 + 0xc);
  iVar3 = *(int4 *)a1;
  iVar2 = *(int4 *)(a1 + 8);
  iVar4 = 1 << ((char)a4 - 1U & 0x1f);
  iStack_4 = *(int4 *)(a1 + 0x14);
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a707c)))((int4)(iVar3),(int4)((int4)&iStack_18));
  iStack_10 = iVar2 + iStack_18;
  iStack_8 = iStack_8 + iStack_18;
  iStack_c = iStack_c + iStack_14;
  iStack_4 = iStack_4 + iStack_14;
  iVar3 = a2 + 0x95;
  iVar2 = iRam00658adc * iVar4 + a3;
  if ((((a2 + 0x3b < iStack_8) && (a3 - iRam00658adc * iVar4 < iStack_4)) &&
      (iStack_10 < iVar3)) && (iStack_c < iVar2)) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(3),(int4)(0));
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)a1),(int4)(iVar2));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a709c)))((int4)(*(int4 *)a1),(int4)(a2 + 0x3b),(int4)(a3),(int4)(0));
    iVar5 = a2 + 0x68;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)a1),(int4)(iVar5),(int4)(a3));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)a1),(int4)(iVar5),(int4)(a3 - iRam00658adc * iVar4));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)a1),(int4)(iVar3),(int4)(a3 - iRam00658adc * iVar4));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a709c)))((int4)(*(int4 *)a1),(int4)(iVar5),(int4)(a3),(int4)(0));
    pcVar1 = pcRam005a70a0;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)a1),(int4)(iVar5),(int4)(iRam00658adc * iVar4 + a3));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)a1),(int4)(iVar3),(int4)(iRam00658adc * iVar4 + a3));
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)a1),(int4)(iVar2));
    iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar3));
  }
  return iVar2;
}
#undef pcRam005a70a0
#undef iRam00658adc
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4135b0 */
extern int4 __cdecl PetzInfo__GetBreedText(int4 a1);
extern int4 __cdecl sub_413260(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall TextInfo__GetText(int4 *this);
extern int4 __cdecl sub_413430(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_4bb9b0(int4 a1, int4 a2);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define iRam00658adc (*(int4 *)A(0x658adc))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
int4 __cdecl sub_4135b0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define iStack_240 (*(int4 *)(_stk+0))
#define aiStack_23c (*(int4 (*) [2])(_stk+4))
#define axStack_234 (*(xunknown1 (*) [52])(_stk+12))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+64))
int4 __cdecl sub_4135b0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  char _stk[576] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;




  
  iVar3 = 0;
  if (0 < iRam0066aa04) {
    iVar2 = 0;
    do {
      iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)(iVar2 + 800 + iRam0066aa00),(int4)(a1 + 0x1c),(int4)((int4)aiStack_23c));
      if (iVar1 != 0) break;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x430;
    } while (iVar3 < iRam0066aa04);
  }
  iStack_240 = *(int4 *)(a1 + 0x14);
  if (iStack_240 == 0) {
    iStack_240 = *(int4 *)(a1 + 0x18);
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73a4)))((int4)((int4)&iStack_240));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73a0)))((int4)((int4)axStack_234),(int4)(0x32),(int4)(A(0x63b898)),(int4)(iVar2));
  if (iVar3 == iRam0066aa04) {
    iVar3 = *(int4 *)(a1 + 8);
    iVar2 = sub_4bb9b0(*(int4 *)(a1 + 0xc),-1);
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)axStack_200,a6,iVar3,iVar2,(int4)axStack_234,*(int4 *)(a1 + 0x10));
    iVar3 = -1;
  }
  else {
    iVar1 = iVar3 * 0x430 + iRam0066aa00;
    int4 owner = (int4)TextInfo__GetText(*(int4 **)(*(int4 *)(iVar3 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb8));
    iVar2 = PetzInfo__GetBreedText(iVar3);
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)axStack_200,a6,iVar1 + 2,iVar2,(int4)axStack_234,owner);
  }
  sub_413260(iVar3,a2,a3,a4,(int4)axStack_200,
             CONCAT31((unkint3)((uint4)iVar2 >> 8),*(xunknown1 *)(a1 + 0x31)),a7);
  iVar3 = *(int4 *)a1;
  if (((iVar3 != 0) || (iVar3 = *(int4 *)(a1 + 4), iVar3 != 0)) && (0 < a5)) {
    sub_413430(a2,a3,a4,a5);
    aiStack_23c[0] = a3 + 0xd1;
    iVar3 = a5 + -1;
    iVar2 = 1 << ((uint1)iVar3 & 0x1f);
    sub_4135b0(*(int4 *)a1,a2,aiStack_23c[0],a4 - iVar2 * iRam00658adc,iVar3,a6,a7);
    iVar3 = sub_4135b0(*(int4 *)(a1 + 4),a2,aiStack_23c[0],iVar2 * iRam00658adc + a4,iVar3,a6,
                       a7);
  }
  return iVar3;
}
#undef iRam0066aa00
#undef iRam0066aa10
#undef iRam00658adc
#undef iRam0066aa04
#undef iStack_240
#undef aiStack_23c
#undef axStack_234
#undef axStack_200

/* 413dc0 */
extern char fn_4137b0[] __asm__("_sub_4137b0@16");
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
#define xRam00659544 (*(int4 *)A(0x659544))
int4 __cdecl sub_413dc0(int4 a1, int4 a2, int4 a3);
#define axStack_70 (*(xunknown1 (*) [28])(_stk+0))
#define xStack_54 (*(xunknown4 *)(_stk+28))
#define iStack_50 (*(int4 *)(_stk+32))
#define xStack_4c (*(xunknown4 *)(_stk+36))
#define xStack_48 (*(xunknown4 *)(_stk+40))
#define xStack_44 (*(xunknown4 *)(_stk+44))
#define xStack_40 (*(xunknown4 *)(_stk+48))
#define iStack_3c (*(int4 *)(_stk+52))
#define iStack_38 (*(int4 *)(_stk+56))
#define xStack_34 (*(xunknown4 *)(_stk+60))
#define pxStack_30 (*(xunknown4 **)(_stk+64))
#define axStack_2c (*(xunknown4 (*) [11])(_stk+68))
int4 __cdecl sub_413dc0(int4 a1, int4 a2, int4 a3)

{
  char _stk[112] __attribute__((aligned(4)));

  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *pxVar9;
  xunknown4 *pxVar10;
  int4 iVar11;
  int4 iVar12;
  uint4 a3_00;
  int4 *piVar13;
  uint4 a4;












  
  pxVar9 = (xunknown4 *)A(0x63b8e0);
  pxVar10 = axStack_2c;
  for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar10 = *pxVar9;
    pxVar9 = pxVar9 + 1;
    pxVar10 = pxVar10 + 1;
  }
  a3 = a3 * 0x10000 + a1;
  *(xunknown2 *)pxVar10 = *(xunknown2 *)pxVar9;
  iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7500)))((int4)(0),(int4)(0x7f00));
  xStack_54 = 0xb;
  iStack_50 = FN(fn_4137b0);
  xStack_4c = 0;
  xStack_48 = 0;
  iVar5 = Get_ShlGlobals();
  xStack_44 = *(xunknown4 *)(iVar5 + 0x518);
  iVar5 = Get_ShlGlobals();
  xStack_40 = *(xunknown4 *)(iVar5 + 0x534);
  pxStack_30 = axStack_2c;
  iStack_3c = iVar4;
  iStack_38 = iVar6;
  xStack_34 = 0;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7504)))((int4)((int4)&xStack_54));
  iVar6 = Get_ShlGlobals();
  iVar6 = *(int4 *)(iVar6 + 0x518);
  iVar12 = 0;
  iVar11 = 0;
  iVar4 = Get_DlgGlobals();
  iVar5 = Get_DlgGlobals();
  iVar7 = *(int4 *)(iVar4 + 0x20) - *(int4 *)(iVar5 + 0x18);
  iVar4 = Get_DlgGlobals();
  iVar5 = Get_DlgGlobals();
  iVar8 = *(int4 *)(iVar4 + 0x1c) - *(int4 *)(iVar5 + 0x14);
  iVar4 = Get_DlgGlobals();
  iVar4 = *(int4 *)(iVar4 + 0x18);
  iVar5 = Get_DlgGlobals();
  xRam00659544 =
       ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7508)))((int4)(0),(int4)((int4)axStack_2c),(int4)(A(0x63b8d4)),(int4)(0xff0000),(int4)(*(int4 *)(iVar5 + 0x14)),(int4)(iVar4),(int4)(iVar8),(int4)(iVar7),(int4)(iVar11),(int4)(iVar12),(int4)(iVar6),(int4)((int4)&a3));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(xRam00659544),(int4)(1));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(xRam00659544));
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a75a4)))((int4)((int4)axStack_70),(int4)(0),(int4)(0),(int4)(0));
  while (iVar6 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75b0)))((int4)((int4)axStack_70));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7618)))((int4)((int4)axStack_70));
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a75a4)))((int4)((int4)axStack_70),(int4)(0),(int4)(0),(int4)(0));
  }
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7580)))((int4)((int4)axStack_2c),(int4)(*(int4 *)(iVar6 + 0x518)));
  a4 = 3;
  a3_00 = 0x10;
  xRam00659544 = 0;
  iVar6 = Get_DlgGlobals();
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63b8bc),(void *)(iVar6 + 0x14),a3_00,a4);
  return 0;
}
#undef xRam00659544
#undef axStack_70
#undef xStack_54
#undef iStack_50
#undef xStack_4c
#undef xStack_48
#undef xStack_44
#undef xStack_40
#undef iStack_3c
#undef iStack_38
#undef xStack_34
#undef pxStack_30
#undef axStack_2c

/* 413f70 */
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __cdecl sub_413f70(int4 a1, int4 a2);
#define aiStack_38 (*(int4 (*) [4])(_stk+0))
#define aiStack_28 (*(int4 (*) [6])(_stk+16))
#define iStack_10 (*(int4 *)(_stk+40))
#define iStack_8 (*(int4 *)(_stk+48))
int4 __cdecl sub_413f70(int4 a1, int4 a2)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  code *pcVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 iVar8;
  uint4 uVar9;
  bool bVar10;




  
  pcVar3 = pcRam005a73a8;
  iVar8 = 10;
  piVar5 = (int4 *)(aiStack_28 + 10);
  do {
    piVar5 = piVar5 + -1;
    *piVar5 = a1 % 10;
    a1 = a1 / 10;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar8 = 4;
  piVar5 = aiStack_38;
  do {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar8 = iVar8 + -1;
    *piVar5 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 0x21);
    piVar5 = piVar5 + 1;
  } while (iVar8 != 0);
  if (0 < aiStack_28[1]) {
    aiStack_28[3] = aiStack_28[3] + 2;
  }
  if (0 < aiStack_28[0]) {
    aiStack_28[2] = aiStack_28[2] + 2;
  }
  aiStack_28[2] = (aiStack_38[3] + aiStack_38[0] + aiStack_28[2]) % 0x21;
  aiStack_28[3] = (aiStack_38[2] + aiStack_38[1] + aiStack_28[3]) % 0x21;
  iStack_10 = (iStack_10 + aiStack_38[2] + aiStack_38[0]) % 0x21;
  uVar6 = aiStack_38[3] & 0x80000007;
  iStack_8 = (iStack_8 + aiStack_38[1] + aiStack_38[3]) % 0x21;
  if ((int4)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
  }
  iVar4 = uVar6 + 2;
  iVar8 = 0;
  uVar6 = 0;
  piVar5 = aiStack_38;
  do {
    piVar1 = aiStack_28 + iVar4;
    iVar4 = iVar4 + 1;
    iVar7 = iVar8 + 1;
    *(xunknown1 *)(iVar8 + a2) = *(xunknown1 *)(*piVar1 + A(0x5a7848));
    if (9 < iVar4) {
      iVar4 = 2;
    }
    if (uVar6 == 2) {
      *(xunknown1 *)(iVar7 + a2) = 0x2d;
      iVar7 = iVar8 + 2;
    }
    uVar9 = uVar6 & 0x80000001;
    bVar10 = uVar9 == 0;
    if ((int4)uVar9 < 0) {
      bVar10 = (uVar9 - 1 | 0xfffffffe) == 0xffffffff;
    }
    iVar8 = iVar7;
    if (bVar10) {
      iVar2 = *piVar5;
      piVar5 = piVar5 + 1;
      iVar8 = iVar7 + 1;
      *(xunknown1 *)(iVar7 + a2) = *(xunknown1 *)(iVar2 + A(0x5a7848));
    }
    if (uVar6 == 4) {
      *(xunknown1 *)(iVar8 + a2) = 0x2d;
      iVar8 = iVar8 + 1;
    }
    uVar6 = uVar6 + 1;
  } while ((int4)uVar6 < 8);
  *(xunknown1 *)(iVar8 + a2) = 0;
  return a2;
}
#undef pcRam005a73a8
#undef aiStack_38
#undef aiStack_28
#undef iStack_10
#undef iStack_8
