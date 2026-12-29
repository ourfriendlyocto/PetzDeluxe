#include "petz.h"

/* 441660 */
bool __cdecl XSystem__Stat(char *a1, int4 *a2);
#define acStack_104 (*(char (*) [260])(_stk+0))
bool __cdecl XSystem__Stat(char *a1, int4 *a2)

{
  char _stk[260] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;

  
  uVar3 = 0xffffffff;
  pcVar5 = a1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (a1[~uVar3 - 2] == '\\') {
    uVar3 = 0xffffffff;
    pcVar5 = a1;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    a1 = acStack_104;
    pcVar5 = pcVar6 + -uVar3;
    pcVar6 = a1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar5 = acStack_104;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    acStack_104[~uVar3 - 2] = '\0';
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a73e4)))((int4)((int4)a1),(int4)((int4)a2));
  return (bool)(((char)0x01) - (iVar2 != 0));
}
#undef acStack_104

/* 4416e0 */
bool __cdecl XSystem__DoesDirectoryExist(char *a1);
#define axStack_128 (*(xunknown1 (*) [6])(_stk+0))
#define uStack_122 (*(uint4 *)(_stk+6))
#define acStack_106 (*(char (*) [2])(_stk+34))
#define axStack_104 (*(xunknown4 (*) [65])(_stk+36))
bool __cdecl XSystem__DoesDirectoryExist(char *a1)

{
  char _stk[296] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;




  
  uVar3 = 0xffffffff;
  pcVar5 = a1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (a1[~uVar3 - 2] == '\\') {
    uVar3 = 0xffffffff;
    pcVar5 = a1;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    a1 = (char *)axStack_104;
    pcVar5 = pcVar6 + -uVar3;
    pcVar6 = a1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar5 = (char *)axStack_104;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    acStack_106[~uVar3] = '\0';
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a73e4)))((int4)((int4)a1),(int4)((int4)axStack_128));
  if ((iVar2 == 0) && ((uStack_122 & 0x4000) != 0)) {
    return true;
  }
  return false;
}
#undef axStack_128
#undef uStack_122
#undef acStack_106
#undef axStack_104

/* 441770 */
bool __cdecl XSystem__DoesFileExist(char *a1);
#define axStack_128 (*(xunknown1 (*) [6])(_stk+0))
#define uStack_122 (*(uint4 *)(_stk+6))
#define acStack_106 (*(char (*) [2])(_stk+34))
#define axStack_104 (*(xunknown4 (*) [65])(_stk+36))
bool __cdecl XSystem__DoesFileExist(char *a1)

{
  char _stk[296] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;




  
  uVar3 = 0xffffffff;
  pcVar5 = a1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (a1[~uVar3 - 2] == '\\') {
    uVar3 = 0xffffffff;
    pcVar5 = a1;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    a1 = (char *)axStack_104;
    pcVar5 = pcVar6 + -uVar3;
    pcVar6 = a1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar5 = (char *)axStack_104;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    acStack_106[~uVar3] = '\0';
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a73e4)))((int4)((int4)a1),(int4)((int4)axStack_128));
  if ((iVar2 == 0) && ((uStack_122 & 0x4000) == 0)) {
    return true;
  }
  return false;
}
#undef axStack_128
#undef uStack_122
#undef acStack_106
#undef axStack_104

/* 441800 */
bool __cdecl XSystem__NonTestingKeyIsPressed(int4 a1);
bool __cdecl XSystem__NonTestingKeyIsPressed(int4 a1)

{
  uint4 uVar1;
  int4 iVar2;
  int4 iVar3;
  
  uVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7584)))((int4)(a1));
  if ((uVar1 & 0x8000) == 0) {
    return false;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7560)))();
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7548)))((int4)(iVar2),(int4)(0));
  iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71f8)))();
  return iVar2 == iVar3;
}

/* 441840 */
extern int4 __cdecl StripTrailingBlanks(char *a1);
#define pcRam005a7364 (*(code **)A(0x5a7364))
int4 __cdecl XSystem__StripTrailingBlanksAndNonLegalChars(char *a1);
int4 __cdecl XSystem__StripTrailingBlanksAndNonLegalChars(char *a1)

{
  char cVar1;
  code *pcVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  char *pcVar6;
  int4 iVar7;
  
  iVar5 = 0;
  StripTrailingBlanks(a1);
  pcVar2 = pcRam005a7364;
  uVar4 = 0xffffffff;
  pcVar6 = a1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar7 = 0;
  if ((int4)(~uVar4 - 1) < 1) {
    *a1 = '\0';
    return (int4)a1;
  }
  do {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)(A(0x5a8b98)),(int4)((int4)a1[iVar7]));
    if (iVar3 == 0) {
      a1[iVar5] = a1[iVar7];
      iVar5 = iVar5 + 1;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < (int4)(~uVar4 - 1));
  a1[iVar5] = '\0';
  return (int4)a1;
}
#undef pcRam005a7364

/* 4418b0 */
extern int4 __thiscall mystring__ctor_490ef0(int4 *this, char *a1);
#define pcRam005a7358 (*(code **)A(0x5a7358))
int4 __cdecl XSystem__basename(int4 *ret, char *a1, int4 a2);
#define acStack_104 (*(char (*) [260])(_stk+0))
int4 __cdecl XSystem__basename(int4 *ret, char *a1, int4 a2)

{
  char _stk[260] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 iVar3;
  xunknown1 *pxVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;

  
  pcVar2 = pcRam005a7358;
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x5c));
  if ((iVar3 != 0) && (*(char *)(iVar3 + 1) != '\0')) {
    a1 = (char *)(iVar3 + 1);
  }
  uVar5 = 0xffffffff;
  pcVar7 = a1;
  do {
    pcVar8 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar8 + -uVar5;
  pcVar8 = acStack_104;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  if ((a2 != -1) &&
     (pxVar4 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_104),(int4)(a2)), pxVar4 != (xunknown1 *)0x0)) {
    *pxVar4 = 0;
  }
  mystring__ctor_490ef0(ret,acStack_104);
  return (int4)ret;
}
#undef pcRam005a7358
#undef acStack_104

/* 4429c0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __stdcall lib_acmFormatSuggest(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall lib_acmMetrics(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a71e0 (*(code **)A(0x5a71e0))
bool __cdecl XSystem__CheckACMAvail(void);
#define auStack_8 (*(uint4 (*) [2])(_stk+0))
bool __cdecl XSystem__CheckACMAvail(void)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  uint4 *puVar3;
  xunknown4 *a1;
  xunknown4 *a1_00;
  uint4 uVar4;
  xunknown4 *pxVar5;
  char *pcVar6;
  char *pcVar7;
  int4 iVar8;

  
  iVar2 = lib_acmMetrics(0,0x32,(int4)auStack_8);
  if (iVar2 == 0) {
    auStack_8[1] = 0x14;
    puVar3 = auStack_8;
    if (auStack_8[0] < 0x15) {
      puVar3 = auStack_8 + 1;
    }
    auStack_8[0] = *puVar3;
    a1 = (xunknown4 *)sub_463ff0(auStack_8[0]);
    a1_00 = (xunknown4 *)sub_463ff0(auStack_8[0]);
    pxVar5 = a1;
    for (uVar4 = auStack_8[0] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pxVar5 = 0;
      pxVar5 = pxVar5 + 1;
    }
    for (uVar4 = auStack_8[0] & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown1 *)pxVar5 = 0;
      pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
    }
    pxVar5 = a1_00;
    for (uVar4 = auStack_8[0] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pxVar5 = 0;
      pxVar5 = pxVar5 + 1;
    }
    for (uVar4 = auStack_8[0] & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown1 *)pxVar5 = 0;
      pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
    }
    *(xunknown2 *)a1 = 1;
    *(xunknown2 *)((int4)a1 + 2) = 1;
    a1[1] = 0x5622;
    *(xunknown2 *)((int4)a1 + 0xe) = 8;
    *(xunknown2 *)a1_00 = 0x11;
    *(xunknown2 *)((int4)a1_00 + 2) = 1;
    a1_00[1] = 0x5622;
    a1_00[2] = 0x2b5c;
    *(xunknown2 *)(a1_00 + 3) = 0x200;
    *(xunknown2 *)((int4)a1_00 + 0xe) = 4;
    *(xunknown2 *)(a1_00 + 4) = 2;
    *(xunknown2 *)((int4)a1_00 + 0x12) = 0x3f9;
    iVar2 = lib_acmFormatSuggest(0,(int4)a1_00,(int4)a1,auStack_8[0],0xf0000);
    if (a1 != (xunknown4 *)0x0) {
      PetzDelete(a1);
    }
    if (a1_00 != (xunknown4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  if (iVar2 == 6) {
    iVar2 = Get_DlgGlobals();
    if (*(char *)(iVar2 + 0x16d) != '\0') {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7518)))((int4)(A(0x63e728)),(int4)(A(0x63e730)));
      pcVar1 = pcRam005a71e0;
      if (iVar2 == 0) {
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71e8)))((int4)(A(0x63e6f0)),(int4)(5));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71e0)))((int4)(100));
      }
      else {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7564)))((int4)(iVar2));
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71e0)))((int4)(10));
      iVar8 = 6;
      pcVar7 = (char *)0x0;
      pcVar6 = (char *)0x0;
      uVar4 = 0x40041;
      iVar2 = Get_DlgGlobals();
      iVar2 = WarnErr__WarningMessageWithShutoff
                        (0x30,0x1599,0x1589,(bool *)(iVar2 + 0x16d),uVar4,pcVar6,pcVar7,iVar8);
      iVar8 = Get_DlgGlobals();
      if ((*(char *)(iVar8 + 0x16d) != '\0') && (iVar2 != 2)) {
        return false;
      }
    }
  }
  else {
    if (iVar2 == 0) {
      return true;
    }
    pcVar7 = (char *)0x0;
    pcVar6 = (char *)0x0;
    uVar4 = 0x40040;
    iVar8 = Get_DlgGlobals();
    WarnErr__WarningMessageWithShutoff
              (0x31,0x1599,0x1589,(bool *)(iVar8 + 0x16e),uVar4,pcVar6,pcVar7,iVar2);
  }
  iVar2 = Get_ShlGlobals();
  if ((iVar2 != 0) && (iVar2 = Get_SSvGlobals(), iVar2 != 0)) {
    iVar2 = Get_SSvGlobals();
    *(xunknown1 *)(iVar2 + 8) = 0;
    iVar2 = Get_ShlGlobals();
    *(xunknown1 *)(iVar2 + 0x3ec) = 0;
  }
  return true;
}
#undef pcRam005a71e0
#undef auStack_8
