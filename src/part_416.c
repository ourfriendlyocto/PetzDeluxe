#include "petz.h"

/* 416110 */
extern char fn_416a60[] __asm__("_sub_416a60@16");
#define sub_416a60 ((void*)FN(fn_416a60))
extern void __thiscall CDataFile__SetInstPFInt(int4 *this, char *a1, int4 a2);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl GetFilenameWOExtension(char *a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl LoadBitmapWithPalette(int4 *a1, char *a2, int4 *a3);
extern int4 __thiscall CDataFile__GetInstPFInt(int4 *this, char *a1, int4 a2, bool a3);
extern int4 __cdecl DrawBitmap(int4 *a1, int4 a2, int4 a3, int4 *a4, uint4 a5);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_DlgGlobals(void);
#define pcRam005a7358 (*(code **)A(0x5a7358))
#define iRam00658fb8 (*(int4 *)A(0x658fb8))
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define xRam00659100 (*(int4 *)A(0x659100))
#define cRam00659218 (*(char *)A(0x659218))
#define piRam00658f98 (*(int4 **)A(0x658f98))
#define iRam00658fc4 (*(int4 *)A(0x658fc4))
#define pcRam005a73ac (*(code **)A(0x5a73ac))
#define xRam00658984 (*(int4 *)A(0x658984))
#define fRam005a79e0 (*(float8 *)A(0x5a79e0))
#define piRam00658e00 (*(int4 **)A(0x658e00))
#define xRam00658980 (*(int4 *)A(0x658980))
#define uRam00659214 (*(uint4 *)A(0x659214))
#define iRam00658fc0 (*(int4 *)A(0x658fc0))
#define xRam00658f20 (*(int4 *)A(0x658f20))
#define xRam00658a90 (*(int4 *)A(0x658a90))
#define piRam006626a8 (*(int4 **)A(0x6626a8))
#define iRam00658fbc (*(int4 *)A(0x658fbc))
void __cdecl CreateSplashScreen(void);
#define piStack_4cc (*(int4 **)(_stk+0))
#define iStack_4c8 (*(int4 *)(_stk+4))
#define uStack_4c4 (*(uint4 *)(_stk+8))
#define apcStack_4c0 (*(char *(*) [7])(_stk+12))
#define xStack_4a4 (*(xunknown1 *)(_stk+40))
#define xStack_4a3 (*(xunknown1 *)(_stk+41))
#define xStack_4a2 (*(xunknown1 *)(_stk+42))
#define xStack_4a1 (*(xunknown1 *)(_stk+43))
#define xStack_4a0 (*(xunknown1 *)(_stk+44))
#define xStack_49f (*(xunknown1 *)(_stk+45))
#define xStack_49e (*(xunknown1 *)(_stk+46))
#define xStack_49d (*(xunknown1 *)(_stk+47))
#define acStack_49c (*(char (*) [32])(_stk+48))
#define axStack_47c (*(xunknown1 (*) [4])(_stk+80))
#define iStack_478 (*(int4 *)(_stk+84))
#define iStack_474 (*(int4 *)(_stk+88))
#define aiStack_464 (*(int4 (*) [8])(_stk+104))
#define auStack_444 (*(uint2 (*) [6])(_stk+136))
#define aiStack_438 (*(int4 (*) [12])(_stk+148))
#define axStack_408 (*(xunknown1 (*) [260])(_stk+196))
#define acStack_304 (*(char (*) [256])(_stk+456))
#define axStack_204 (*(xunknown1 (*) [260])(_stk+712))
#define acStack_100 (*(char (*) [256])(_stk+972))
void __cdecl CreateSplashScreen(void)

{
  char _stk[1228] __attribute__((aligned(4)));

  char cVar1;
  float8 fVar2;
  int4 iVar3;
  xunknown1 *pxVar4;
  int4 *piVar5;
  int4 iVar6;
  char *pcVar7;
  uint4 uVar8;
  uint4 uVar9;
  char *pcVar10;
  char *pcVar11;
  int4 iVar12;
  int4 iVar13;
  code *pcVar14;
  int4 iVar15;
  int4 iVar16;























  
  aiStack_438[3] = 0x181;
  aiStack_438[7] = 0x181;
  aiStack_438[0xb] = 0x181;
  pxVar4 = axStack_408;
  uVar9 = 0;
  iVar15 = 0x104;
  uStack_4c4 = 0;
  apcStack_4c0[0] = (char *)A(0x63ba30);
  apcStack_4c0[1] = (char *)A(0x63ba14);
  auStack_444[0] = 0x1f7;
  auStack_444[1] = 0;
  auStack_444[2] = 0x1f6;
  auStack_444[3] = 0;
  auStack_444[4] = 0x1f5;
  auStack_444[5] = 0;
  aiStack_464[4] = A(0x63ba04);
  aiStack_464[5] = A(0x63b9f4);
  aiStack_464[6] = A(0x63b9e4);
  iStack_4c8 = 0;
  aiStack_438[0] = 0x15;
  aiStack_438[1] = 0x174;
  aiStack_438[2] = 0x17c;
  aiStack_438[4] = 0x15;
  aiStack_438[5] = 0x174;
  aiStack_438[6] = 0x17c;
  aiStack_438[8] = 0x15;
  aiStack_438[9] = 0x174;
  aiStack_438[10] = 0x17c;
  iVar3 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7190)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)((int4)pxVar4),(int4)(iVar15));
  pcVar14 = pcRam005a7358;
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)axStack_408),(int4)(0x5c));
  if (iVar3 != 0) {
    pxVar4 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar14))((int4)((int4)axStack_408),(int4)(0x5c));
    *pxVar4 = 0;
  }
  pcVar14 = pcRam005a7324;
  piStack_4cc = (int4 *)0x0;
  do {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)pcVar14))((int4)((int4)axStack_204),(int4)(A(0x63b298)),(int4)((int4)axStack_408),(int4)((int4)apcStack_4c0[(int4)piStack_4cc]));
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)axStack_204),(int4)(A(0x63b79c)));
    if (iVar3 != 0) {
      uVar9 = uVar9 | (int4)piStack_4cc + 1U;
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar3));
    }
    piStack_4cc = (int4 *)((int4)piStack_4cc + 1);
  } while ((int4)piStack_4cc < 2);
  uStack_4c4 = uVar9;
  if (uVar9 == 3) {
    uStack_4c4 = 0;
  }
  uVar9 = uStack_4c4;
  if (uStack_4c4 == 0) {
    iVar3 = Get_ShlGlobals();
    *(xunknown4 *)(iVar3 + 0x280) = 2;
  }
  else if (uStack_4c4 == 1) {
    iVar3 = Get_ShlGlobals();
    *(xunknown4 *)(iVar3 + 0x280) = 0;
  }
  else if (uStack_4c4 == 2) {
    iVar3 = Get_ShlGlobals();
    *(xunknown4 *)(iVar3 + 0x280) = 1;
  }
  pcVar7 = (char *)(uint4)auStack_444[uVar9 * 2];
  piVar5 = piRam006626a8;
  iVar3 = Get_ShlGlobals();
  piRam00658e00 = (int4 *)LoadBitmapWithPalette(*(int4 **)(iVar3 + 0x518),pcVar7,piVar5);
  if (piRam00658e00 == (int4 *)0x0) {
    return;
  }
  iRam00658fb8 = aiStack_438[uVar9 * 4];
  iRam00658fbc = aiStack_438[uVar9 * 4 + 1];
  iRam00658fc0 = aiStack_438[uVar9 * 4 + 2];
  iRam00658fc4 = aiStack_438[uVar9 * 4 + 3];
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)((int4)piRam00658e00),(int4)(0x18),(int4)((int4)axStack_47c));
  xRam00658984 = iStack_478;
  xRam00659100 = iStack_474;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
  piRam00658f98 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)(iVar3));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iVar3));
  xRam00658a90 = 0;
  if (piRam006626a8 != (int4 *)0x0) {
    xRam00658a90 =
         ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)((int4)piRam00658f98),(int4)((int4)piRam006626a8),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)((int4)piRam00658f98));
  }
  iVar15 = 0;
  iVar3 = Get_ShlGlobals();
  xRam00658f20 =
       ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7094)))((int4)(xRam00658984),(int4)(xRam00659100),(int4)(1),(int4)(*(int4 *)(iVar3 + 0x298)),(int4)(iVar15))
  ;
  xRam00658980 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)piRam00658f98),(int4)(xRam00658f20));
  DrawBitmap(piRam00658f98,0,0,piRam00658e00,0xcc0020);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)pcVar14))((int4)((int4)axStack_204),(int4)(A(0x63b9d4)),(int4)((int4)axStack_408),(int4)(aiStack_464[uVar9 + 4]));
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)axStack_204),(int4)(A(0x63b9d0)));
  pcVar14 = pcRam005a73ac;
  if (iVar3 == 0) goto code_r0x00416564;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a73ac)))((int4)((int4)acStack_304),(int4)(0x100),(int4)(iVar3));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a739c)))((int4)((int4)acStack_304),(int4)(A(0x63a7a0)),(int4)((int4)&piStack_4cc));
  AffinityDescriptor__dtor(piStack_4cc);
  if (0 < (int4)piStack_4cc) {
    piVar5 = (int4 *)CDataFile__GetInstPFInt((int4 *)A(0x6658d0),(char *)A(0x63b990),0,false);
    if ((int4)piVar5 < 0) {
      if ((int4)piStack_4cc <= (int4)piVar5) goto code_r0x004164c6;
      uVar9 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71f4)))();
      piStack_4cc = (int4 *)(uVar9 % (uint4)piStack_4cc);
    }
    else if ((int4)piVar5 < (int4)piStack_4cc) {
      piStack_4cc = piVar5;
      CDataFile__SetInstPFInt((int4 *)A(0x6658d0),(char *)A(0x63b990),(int4)piVar5 + 1);
    }
    else {
code_r0x004164c6:
      uVar9 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71f4)))();
      piStack_4cc = (int4 *)(uVar9 % (uint4)piStack_4cc);
      CDataFile__SetInstPFInt((int4 *)A(0x6658d0),(char *)A(0x63b990),-1);
    }
    do {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)pcVar14))((int4)((int4)acStack_304),(int4)(0x100),(int4)(iVar3));
      piStack_4cc = (int4 *)((int4)piStack_4cc - 1);
    } while (-1 < (int4)piStack_4cc);
    uVar9 = 0xffffffff;
    pcVar7 = acStack_304;
    do {
      pcVar11 = pcVar7;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar7 = pcVar11 + -uVar9;
    pcVar11 = &cRam00659218;
    for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if (cRam00659218 != '\0') {
      uVar9 = 0xffffffff;
      pcVar7 = &cRam00659218;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      *(xunknown1 *)((int4)&uRam00659214 + ~uVar9 + 2) = 0;
    }
  }
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar3));
code_r0x00416564:
  iVar3 = (iRam00658fc4 - iRam00658fbc) + -1;
  uVar9 = 0xffffffff;
  apcStack_4c0[2] = (char *)-iVar3;
  pcVar7 = (char *)A(0x63b7e8);
  do {
    pcVar11 = pcVar7;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  apcStack_4c0[0] = acStack_49c;
  apcStack_4c0[3] = (char *)0x0;
  apcStack_4c0[4] = (char *)0x0;
  apcStack_4c0[5] = (char *)0x0;
  apcStack_4c0[6] = (char *)0x190;
  xStack_4a4 = 0;
  xStack_4a3 = 0;
  xStack_4a2 = 0;
  xStack_4a1 = 0;
  xStack_4a0 = 0;
  xStack_49f = 0;
  xStack_49e = 0;
  xStack_49d = 0x20;
  pcVar7 = pcVar11 + -uVar9;
  pcVar11 = apcStack_4c0[0];
  for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar11 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar11 + 1;
  }
  do {
    pcVar7 = apcStack_4c0[2];
    iVar15 = iStack_4c8;
    xStack_49d = 0x20;
    xStack_49e = 0;
    xStack_49f = 0;
    xStack_4a0 = 0;
    xStack_4a1 = 0;
    xStack_4a2 = 0;
    xStack_4a3 = 0;
    xStack_4a4 = 0;
    apcStack_4c0[6] = (char *)0x190;
    apcStack_4c0[5] = (char *)0x0;
    apcStack_4c0[4] = (char *)0x0;
    apcStack_4c0[3] = (char *)0x0;
    if (iStack_4c8 != 0) {
      iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0x11));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)piRam00658f98),(int4)(iVar6));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar15));
    }
    iStack_4c8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7084)))((int4)((int4)(apcStack_4c0 + 2)));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)piRam00658f98),(int4)(iStack_4c8));
    aiStack_464[0] = 0;
    aiStack_464[2] = 0;
    aiStack_464[3] = 0;
    aiStack_464[1] = 0;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)((int4)piRam00658f98),(int4)(A(0x659218)),(int4)(-1),(int4)((int4)aiStack_464),(int4)(0x425));
    iVar3 = iVar3 + -1;
    uVar9 = 0xffffffff;
    pcVar11 = (char *)A(0x63b7f8);
    do {
      pcVar10 = pcVar11;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar10 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar10;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    apcStack_4c0[0] = pcVar7 + 1;
    apcStack_4c0[2] = pcVar7 + 1;
    apcStack_4c0[3] = (char *)0x0;
    apcStack_4c0[4] = (char *)0x0;
    apcStack_4c0[5] = (char *)0x0;
    apcStack_4c0[6] = (char *)0x190;
    xStack_4a4 = 0;
    xStack_4a3 = 0;
    xStack_4a2 = 0;
    xStack_4a1 = 0;
    xStack_4a0 = 0;
    xStack_49f = 0;
    xStack_49e = 0;
    xStack_49d = 0x20;
    pcVar7 = pcVar10 + -uVar9;
    pcVar11 = acStack_49c;
    for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if ((aiStack_464[2] - aiStack_464[0] <= iRam00658fc0 - iRam00658fb8) || (iVar3 < 4)) {
      iVar3 = *(int4 *)(auStack_444 + uStack_4c4 * 2);
      pcVar14 = sub_416a60;
      iVar13 = 0;
      iVar6 = 0xae;
      iVar15 = Get_ShlGlobals();
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74bc)))((int4)(*(int4 *)(iVar15 + 0x518)),(int4)(iVar6),(int4)(iVar13),(int4)((int4)pcVar14),(int4)(iVar3));
      piVar5 = (int4 *)Get_DlgGlobals();
      *piVar5 = iVar3;
      iVar3 = Get_SSvGlobals();
      if (*(char *)(iVar3 + 0x10) == '\0') {
        iVar3 = Get_ShlGlobals();
        iVar3 = (*(int4 *)(iVar3 + 0x2a4) - *(int4 *)(iVar3 + 0x29c)) - iStack_478;
        iVar15 = Get_DlgGlobals();
        *(int4 *)(iVar15 + 4) = iVar3 / 2;
        iVar3 = Get_ShlGlobals();
        apcStack_4c0[0] =
             (char *)((*(int4 *)(iVar3 + 0x2a8) - *(int4 *)(iVar3 + 0x2a0)) - iStack_474);
        fVar2 = (float8)(int4)apcStack_4c0[0] * fRam005a79e0;
        iVar3 = Get_DlgGlobals();
        *(uint4 *)(iVar3 + 8) = (int4)fVar2 & 0xffff;
        iVar3 = Get_DlgGlobals();
        iVar3 = *(int4 *)(iVar3 + 4);
        iVar15 = Get_DlgGlobals();
        *(int4 *)(iVar15 + 0xc) = iVar3 + iStack_478;
        iVar3 = Get_DlgGlobals();
        iVar3 = *(int4 *)(iVar3 + 8);
        iVar15 = Get_DlgGlobals();
        *(int4 *)(iVar15 + 0x10) = iVar3 + iStack_474;
        iVar6 = Get_DlgGlobals();
        iStack_4c8 = -2;
        iVar3 = *(int4 *)(iVar6 + 4);
        aiStack_464[5] = *(int4 *)(iVar6 + 8);
        iVar15 = *(int4 *)(iVar6 + 0xc);
        iVar6 = *(int4 *)(iVar6 + 0x10);
      }
      else {
        iVar3 = Get_ShlGlobals();
        iVar15 = *(int4 *)(iVar3 + 0x290) - iStack_478;
        iVar3 = *(int4 *)(iVar3 + 0x288);
        iVar6 = Get_DlgGlobals();
        *(int4 *)(iVar6 + 4) = (iVar15 - iVar3) / 2;
        iVar3 = Get_ShlGlobals();
        apcStack_4c0[0] =
             (char *)((*(int4 *)(iVar3 + 0x294) - *(int4 *)(iVar3 + 0x28c)) - iStack_474);
        fVar2 = (float8)(int4)apcStack_4c0[0] * fRam005a79e0;
        iVar3 = Get_DlgGlobals();
        *(uint4 *)(iVar3 + 8) = (int4)fVar2 & 0xffff;
        iVar3 = Get_DlgGlobals();
        iVar3 = *(int4 *)(iVar3 + 4);
        iVar15 = Get_DlgGlobals();
        *(int4 *)(iVar15 + 0xc) = iVar3 + iStack_478;
        iVar3 = Get_DlgGlobals();
        iVar3 = *(int4 *)(iVar3 + 8);
        iVar15 = Get_DlgGlobals();
        *(int4 *)(iVar15 + 0x10) = iVar3 + iStack_474;
        iVar3 = Get_ShlGlobals();
        iVar3 = *(int4 *)(iVar3 + 0x288);
        iVar15 = Get_ShlGlobals();
        aiStack_464[5] = *(int4 *)(iVar15 + 0x28c);
        iVar15 = Get_ShlGlobals();
        iVar15 = *(int4 *)(iVar15 + 0x290);
        iVar6 = Get_ShlGlobals();
        iVar6 = *(int4 *)(iVar6 + 0x294);
        iVar13 = Get_ShlGlobals();
        iStack_4c8 = -1 - (uint4)(*(char *)(iVar13 + 9) != '\0');
      }
      iVar13 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7500)))((int4)(0),(int4)(0x7f02));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74b8)))((int4)(iVar13));
      iVar6 = iVar6 - aiStack_464[5];
      iVar16 = 0;
      iVar15 = iVar15 - iVar3;
      iVar13 = iStack_4c8;
      iVar12 = aiStack_464[5];
      piVar5 = (int4 *)Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a75dc)))((int4)(*piVar5),(int4)(iVar13),(int4)(iVar3),(int4)(iVar12),(int4)(iVar15),(int4)(iVar6),(int4)(iVar16));
      if (uStack_4c4 == 2) {
        pcVar7 = (char *)A(0x63b058);
      }
      else {
        pcVar7 = (char *)A(0x63b04c);
        if (uStack_4c4 != 1) {
          pcVar7 = (char *)A(0x63ac4c);
        }
      }
      GetFilenameWOExtension(acStack_100,pcVar7);
      pcVar7 = acStack_100;
      piVar5 = (int4 *)Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75d8)))((int4)(*piVar5),(int4)((int4)pcVar7));
      iVar3 = 5;
      piVar5 = (int4 *)Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*piVar5),(int4)(iVar3));
      piVar5 = (int4 *)Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a759c)))((int4)(*piVar5));
      piVar5 = (int4 *)Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(*piVar5));
      return;
    }
  } while( true );
}
#undef sub_416a60
#undef pcRam005a7358
#undef iRam00658fb8
#undef pcRam005a7324
#undef xRam00659100
#undef cRam00659218
#undef piRam00658f98
#undef iRam00658fc4
#undef pcRam005a73ac
#undef xRam00658984
#undef fRam005a79e0
#undef piRam00658e00
#undef xRam00658980
#undef uRam00659214
#undef iRam00658fc0
#undef xRam00658f20
#undef xRam00658a90
#undef piRam006626a8
#undef iRam00658fbc
#undef piStack_4cc
#undef iStack_4c8
#undef uStack_4c4
#undef apcStack_4c0
#undef xStack_4a4
#undef xStack_4a3
#undef xStack_4a2
#undef xStack_4a1
#undef xStack_4a0
#undef xStack_49f
#undef xStack_49e
#undef xStack_49d
#undef acStack_49c
#undef axStack_47c
#undef iStack_478
#undef iStack_474
#undef aiStack_464
#undef auStack_444
#undef aiStack_438
#undef axStack_408
#undef acStack_304
#undef axStack_204
#undef acStack_100

/* 416980 */
extern int4 __cdecl Get_DlgGlobals(void);
#define piRam00658f98 (*(int4 *)A(0x658f98))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define piRam00658e00 (*(int4 *)A(0x658e00))
#define xRam00658980 (*(int4 *)A(0x658980))
#define xRam00658f20 (*(int4 *)A(0x658f20))
#define xRam00658a90 (*(int4 *)A(0x658a90))
#define pcRam005a7068 (*(code **)A(0x5a7068))
void __cdecl DestroySplashScreen(void);
void __cdecl DestroySplashScreen(void)

{
  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  
  iVar3 = Get_DlgGlobals();
  if (iVar3 != 0) {
    piVar4 = (int4 *)Get_DlgGlobals();
    if (*piVar4 != 0) {
      if (((piRam00658f98 != 0) && (xRam00658f20 != 0)) && (piRam00658e00 != 0)) {
        iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0xd));
        pcVar1 = pcRam005a7068;
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(piRam00658f98),(int4)(iVar3));
        pcVar2 = pcRam005a70bc;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar3));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(piRam00658f98),(int4)(xRam00658980));
        if (xRam00658a90 != 0) {
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(piRam00658f98),(int4)(xRam00658a90),(int4)(0));
        }
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(xRam00658f20));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(piRam00658f98));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(piRam00658e00));
        piRam00658f98 = 0;
        xRam00658f20 = 0;
        xRam00658980 = 0;
        piRam00658e00 = 0;
      }
      piVar4 = (int4 *)Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(*piVar4));
      pxVar5 = (xunknown4 *)Get_DlgGlobals();
      *pxVar5 = 0;
    }
  }
  return;
}
#undef piRam00658f98
#undef pcRam005a70bc
#undef piRam00658e00
#undef xRam00658980
#undef xRam00658f20
#undef xRam00658a90
#undef pcRam005a7068

/* 416a60 */
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define iRam00658fb8 (*(int4 *)A(0x658fb8))
#define xRam00659100 (*(int4 *)A(0x659100))
#define cRam00659218 (*(char *)A(0x659218))
#define piRam00658f98 (*(int4 *)A(0x658f98))
#define iRam00658fc4 (*(int4 *)A(0x658fc4))
#define pcRam005a7534 (*(code **)A(0x5a7534))
#define xRam00658984 (*(int4 *)A(0x658984))
#define iRam00658e08 (*(int4 *)A(0x658e08))
#define iRam00658fc0 (*(int4 *)A(0x658fc0))
#define piRam006626a8 (*(int4 *)A(0x6626a8))
#define iRam00658fbc (*(int4 *)A(0x658fbc))
int4 __stdcall sub_416a60(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_70 (*(int4 *)(_stk+0))
#define iStack_6c (*(int4 *)(_stk+4))
#define iStack_68 (*(int4 *)(_stk+8))
#define iStack_64 (*(int4 *)(_stk+12))
#define iStack_60 (*(int4 *)(_stk+16))
#define iStack_5c (*(int4 *)(_stk+20))
#define iStack_58 (*(int4 *)(_stk+24))
#define iStack_54 (*(int4 *)(_stk+28))
#define axStack_50 (*(xunknown1 (*) [16])(_stk+32))
#define aiStack_40 (*(int4 (*) [16])(_stk+48))
int4 __stdcall sub_416a60(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[112] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;










  
  if (a2 == 0xf) {
    iVar2 = Get_ShlGlobals();
    if (iVar2 != 0) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_40));
      if (piRam006626a8 != 0) {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_40[0]),(int4)(piRam006626a8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_40[0]));
      }
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(0xffff));
      iVar3 = Get_ShlGlobals();
      if (*(int4 *)(iVar3 + 0x3dc) != 0) {
        iStack_70 = iRam00658fb8;
        iStack_6c = iRam00658fbc;
        iStack_68 = iRam00658fc0;
        iStack_64 = iRam00658fc4;
        iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0));
        pcVar1 = pcRam005a7534;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(piRam00658f98),(int4)((int4)&iStack_70),(int4)(iVar3));
        iVar3 = Get_ShlGlobals();
        iVar6 = iStack_68 - iStack_70;
        iVar3 = *(int4 *)(iVar3 + 0x3e0);
        iVar4 = Get_ShlGlobals();
        iStack_68 = (iVar3 * iVar6) / *(int4 *)(iVar4 + 0x3dc) + iStack_70;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(piRam00658f98),(int4)((int4)&iStack_70),(int4)(iVar2));
        if (iStack_70 < iStack_68) {
          iStack_60 = iStack_70;
          iStack_58 = iStack_68;
          iStack_5c = iStack_6c;
          iStack_5c = iStack_6c + 1;
          iStack_54 = iStack_64 + -1;
          iStack_58 = iRam00658fb8;
          iStack_60 = iRam00658fb8 + -1;
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(piRam00658f98),(int4)((int4)&iStack_60),(int4)(iVar2));
        }
        if (iRam00658fc0 <= iStack_68) {
          iStack_60 = iStack_70;
          iStack_5c = iStack_6c;
          iStack_5c = iStack_6c + 1;
          iStack_54 = iStack_64 + -1;
          iStack_58 = iStack_68 + 1;
          iStack_60 = iStack_68;
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(piRam00658f98),(int4)((int4)&iStack_60),(int4)(iVar2));
        }
        if (cRam00659218 != '\0') {
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(piRam00658f98),(int4)(1));
          iStack_6c = iRam00658fbc;
          iStack_68 = iRam00658fc0;
          iStack_70 = iRam00658fb8;
          iStack_64 = iRam00658fc4;
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(piRam00658f98),(int4)(A(0x659218)),(int4)(-1),(int4)((int4)&iStack_70),(int4)(0x25));
        }
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar2));
      iVar2 = Get_SSvGlobals();
      iVar6 = 0xcc0020;
      iVar4 = 0;
      iVar3 = 0;
      if (*(char *)(iVar2 + 0x10) == '\0') {
        iVar2 = 0;
        iVar5 = 0;
        iVar7 = xRam00658984;
        iVar8 = xRam00659100;
        iVar9 = piRam00658f98;
      }
      else {
        iVar7 = xRam00658984;
        iVar8 = xRam00659100;
        iVar9 = piRam00658f98;
        iVar2 = Get_DlgGlobals();
        iVar2 = *(int4 *)(iVar2 + 8);
        iVar5 = Get_DlgGlobals();
        iVar5 = *(int4 *)(iVar5 + 4);
      }
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70b0)))((int4)(aiStack_40[0]),(int4)(iVar5),(int4)(iVar2),(int4)(iVar7),(int4)(iVar8),(int4)(iVar9),(int4)(iVar3),(int4)(iVar4),(int4)(iVar6));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_40));
    }
  }
  else if (a2 == 0x14) {
    iVar2 = Get_SSvGlobals();
    if (iVar2 != 0) {
      iVar2 = Get_SSvGlobals();
      if (*(char *)(iVar2 + 0x10) != '\0') {
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)axStack_50));
        iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(4));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(a3),(int4)((int4)axStack_50),(int4)(iVar2));
        return 1;
      }
    }
  }
  else if (a2 == 0x110) {
    iRam00658e08 = a4;
    return 0;
  }
  return 0;
}
#undef iRam00658fb8
#undef xRam00659100
#undef cRam00659218
#undef piRam00658f98
#undef iRam00658fc4
#undef pcRam005a7534
#undef xRam00658984
#undef iRam00658e08
#undef iRam00658fc0
#undef piRam006626a8
#undef iRam00658fbc
#undef iStack_70
#undef iStack_6c
#undef iStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef axStack_50
#undef aiStack_40

/* 416d20 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __stdcall lib_GetOpenFileNameA(int4 a1);
#define pcRam005a7358 (*(code **)A(0x5a7358))
#define xRam0063b76c (*(xunknown4 *)A(0x63b76c))
#define xRam0063ba80 (*(xunknown1 *)A(0x63ba80))
#define cRam00658824 (*(char *)A(0x658824))
#define xRam0063ba7c (*(xunknown4 *)A(0x63ba7c))
#define xRam0063ba78 (*(xunknown4 *)A(0x63ba78))
#define xRam0063ba74 (*(xunknown4 *)A(0x63ba74))
int4 __cdecl sub_416d20(int4 a1, int4 a2);
#define xStack_458 (*(xunknown4 *)(_stk+0))
#define xStack_454 (*(xunknown4 *)(_stk+4))
#define xStack_450 (*(xunknown2 *)(_stk+8))
#define aiStack_44c (*(int4 (*) [3])(_stk+12))
#define pxStack_440 (*(xunknown4 **)(_stk+24))
#define iStack_430 (*(int4 *)(_stk+40))
#define xStack_42c (*(xunknown4 *)(_stk+44))
#define pcStack_420 (*(char **)(_stk+56))
#define pxStack_41c (*(xunknown4 **)(_stk+60))
#define xStack_418 (*(xunknown4 *)(_stk+64))
#define pxStack_410 (*(xunknown4 **)(_stk+72))
#define xStack_400 (*(xunknown4 *)(_stk+88))
#define xStack_3fc (*(xunknown4 *)(_stk+92))
#define xStack_3f8 (*(xunknown4 *)(_stk+96))
#define xStack_3f4 (*(xunknown1 *)(_stk+100))
#define xStack_3f3 (*(xunknown4 *)(_stk+101))
#define cStack_300 (*(char *)(_stk+344))
#define xStack_2ff (*(xunknown4 *)(_stk+345))
#define axStack_100 (*(xunknown4 (*) [6])(_stk+856))
#define axStack_e8 (*(xunknown4 (*) [58])(_stk+880))
int4 __cdecl sub_416d20(int4 a1, int4 a2)

{
  char _stk[1112] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  char *pcVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;
  char *pcVar9;
  int4 *piVar10;




















  
  cStack_300 = cRam00658824;
  pxVar7 = &xStack_2ff;
  for (iVar4 = 0x7f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar7 = 0;
    pxVar7 = pxVar7 + 1;
  }
  *(xunknown2 *)pxVar7 = 0;
  *(xunknown1 *)((int4)pxVar7 + 2) = 0;
  xStack_400 = xRam0063ba74;
  xStack_3f8 = xRam0063ba7c;
  xStack_3f4 = xRam0063ba80;
  xStack_3fc = xRam0063ba78;
  pxVar7 = &xStack_3f3;
  for (iVar4 = 0x3c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar7 = 0;
    pxVar7 = pxVar7 + 1;
  }
  *(xunknown2 *)pxVar7 = 0;
  *(xunknown1 *)((int4)pxVar7 + 2) = 0;
  static const char dlx_kind[28] __attribute__((aligned(4))) = "Pictures\0*.png;*.bmp\0\0";   /* DELUXE */
  pxVar7 = (xunknown4 *)dlx_kind;
  pxVar8 = axStack_100;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar8 = *pxVar7;
    pxVar7 = pxVar7 + 1;
    pxVar8 = pxVar8 + 1;
  }
  pxVar7 = axStack_e8;
  for (iVar4 = 0x3a; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar7 = 0;
    pxVar7 = pxVar7 + 1;
  }
  xStack_454 = 0;
  xStack_458 = xRam0063b76c;
  xStack_450 = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7384)))((int4)((int4)&xStack_458),(int4)(A(0x63b90d)),(int4)(3));
  pcVar2 = pcRam005a7358;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)&cStack_300),(int4)(0x5c));
  if (iVar4 == 0) {
    pcVar3 = &cStack_300;
  }
  else {
    iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)&cStack_300),(int4)(0x5c));
    pcVar3 = (char *)(iVar4 + 1);
  }
  uVar5 = 0xffffffff;
  do {
    pcVar9 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar9 + -uVar5;
  pcVar9 = (char *)a1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  }
  iVar4 = Get_ShlGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_300),(int4)(A(0x63ba4c)),(int4)(iVar4 + 0x38));
  piVar10 = aiStack_44c;
  for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar10 = 0;
    piVar10 = piVar10 + 1;
  }
  pxStack_410 = &xStack_458;
  aiStack_44c[1] = a2;
  pxStack_440 = axStack_100;
  pxStack_41c = &xStack_400;
  pcStack_420 = &cStack_300;
  aiStack_44c[0] = 0x4c;
  iStack_430 = a1;
  xStack_42c = 0x100;
  xStack_418 = 0xe;
  iVar4 = lib_GetOpenFileNameA((int4)aiStack_44c);
  return iVar4;
}
#undef pcRam005a7358
#undef xRam0063b76c
#undef xRam0063ba80
#undef cRam00658824
#undef xRam0063ba7c
#undef xRam0063ba78
#undef xRam0063ba74
#undef xStack_458
#undef xStack_454
#undef xStack_450
#undef aiStack_44c
#undef pxStack_440
#undef iStack_430
#undef xStack_42c
#undef pcStack_420
#undef pxStack_41c
#undef xStack_418
#undef pxStack_410
#undef xStack_400
#undef xStack_3fc
#undef xStack_3f8
#undef xStack_3f4
#undef xStack_3f3
#undef cStack_300
#undef xStack_2ff
#undef axStack_100
#undef axStack_e8

/* 416eb0 */
extern int4 __thiscall sub_43a460(int4 *this);
extern int4 __thiscall sub_43a4a0(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_43a5c0(int4 *this);
extern int4 __thiscall sub_4396d0(int4 *this);
extern int4 __thiscall sub_43a330(int4 *this, int4 a1);
extern int4 __cdecl DibFromBitmap(int4 *a1, uint4 a2, uint2 a3, int4 *a4);
extern int4 __thiscall sub_4396f0(int4 *this);
#define iRam00659770 (*(int4 *)A(0x659770))
#define iRam00659774 (*(int4 *)A(0x659774))
#define iRam00659760 (*(int4 *)A(0x659760))
#define pcRam005a71d0 (*(code **)A(0x5a71d0))
#define iRam0065975c (*(int4 *)A(0x65975c))
int4 __cdecl sub_416eb0(int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_84 (*(int4 (*) [10])(_stk+0))
#define aiStack_5c (*(int4 (*) [10])(_stk+40))
#define aiStack_34 (*(int4 (*) [10])(_stk+80))
#define xStack_c (*(xunknown4 *)(_stk+120))
#define xStack_8 (*(xunknown4 *)(_stk+124))
#define iStack_4 (*(int4 *)(_stk+128))
int4 __cdecl sub_416eb0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[132] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a1_00;






  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  sub_4396d0(aiStack_34);
  iStack_4 = 0;
  sub_4396d0(aiStack_84);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_4396d0(aiStack_5c);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
  iVar2 = 0;
  sub_43a330(aiStack_34,iRam0065975c);
  sub_43a330(aiStack_84,iRam00659760);
  sub_43a460(aiStack_84);
  sub_43a460(aiStack_5c);
  if ((char)a4 == '\0') {
    if (a3 == 0) goto code_r0x00416f72;
    iVar2 = DibFromBitmap((int4 *)a3,0,0x18,(int4 *)0x0);
    a1_00 = iVar2;
  }
  else {
    if (a2 == 0) goto code_r0x00416f72;
    a1_00 = a2;
  }
  sub_43a330(aiStack_5c,a1_00);
code_r0x00416f72:
  sub_43a4a0(aiStack_84,(int4)aiStack_5c,0,0);
  sub_43a4a0(aiStack_84,(int4)aiStack_34,iRam00659770,iRam00659774);
  pcVar1 = pcRam005a71d0;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(iRam00659760));
  iRam00659760 = sub_43a5c0(aiStack_84);
  if (iVar2 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(iVar2));
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_4396f0(aiStack_5c);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  sub_4396f0(aiStack_84);
  iStack_4 = 0xffffffff;
  iVar2 = sub_4396f0(aiStack_34);
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iRam00659770
#undef iRam00659774
#undef iRam00659760
#undef pcRam005a71d0
#undef iRam0065975c
#undef aiStack_84
#undef aiStack_5c
#undef aiStack_34
#undef xStack_c
#undef xStack_8
#undef iStack_4
