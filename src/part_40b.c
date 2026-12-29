#include "petz.h"
extern int4 __cdecl dlx_settings(int4,int4,int4);extern void __cdecl dlx_settings_ok(int4);

/* 40b090 */
int4 __cdecl sub_40b090(int4 a1, int4 a2);
int4 __cdecl sub_40b090(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(a1),(int4)(a2));
  return iVar1;
}

/* 40b0b0 */
extern char fn_40b090[] __asm__("_sub_40b090");
extern char fn_40cb30[] __asm__("_sub_40cb30@16");
extern int4 __cdecl sub_40aa60(int4 a1);
extern void __cdecl DoHelpThing(bool a1);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl DoIntroExitDialogs(int4 a1, bool a2, bool a3);
extern int4 __cdecl sub_40a910(int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl sub_409fd0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern int4 __cdecl OpenDIB(char *a1);
extern int4 __cdecl DibInfo(void *a1, int4 *a2);
extern void __thiscall CShlGlobals__SaveGlobals(int4 *this);
extern int4 __cdecl Get_DlgGlobals(void);
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define pcRam005a75b8 (*(code **)A(0x5a75b8))
#define pcRam005a75d4 (*(code **)A(0x5a75d4))
#define pcRam005a71cc (*(code **)A(0x5a71cc))
#define pcRam005a71a8 (*(code **)A(0x5a71a8))
#define pcRam005a748c (*(code **)A(0x5a748c))
#define iRam00658fac (*(int4 *)A(0x658fac))
#define pcRam005a71b8 (*(code **)A(0x5a71b8))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define iRam00659530 (*(int4 *)A(0x659530))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define iRam00658f88 (*(int4 *)A(0x658f88))
#define iRam00658f40 (*(int4 *)A(0x658f40))
#define pcRam005a75d0 (*(code **)A(0x5a75d0))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define pcRam005a75e4 (*(code **)A(0x5a75e4))
int4 __stdcall sub_40b0b0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_4ac (*(int4 *)(_stk+0))
#define aiStack_4a8 (*(int4 (*) [3])(_stk+4))
#define iStack_49c (*(int2 *)(_stk+16))
#define iStack_49a (*(int2 *)(_stk+18))
#define aiStack_480 (*(int4 (*) [16])(_stk+44))
#define acStack_440 (*(char (*) [512])(_stk+108))
#define acStack_240 (*(char (*) [256])(_stk+620))
#define axStack_140 (*(xunknown1 (*) [44])(_stk+876))
#define acStack_114 (*(char (*) [276])(_stk+920))
int4 __stdcall sub_40b0b0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1196] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  int4 iVar6;
  int4 iVar7;
  uint1 *puVar8;
  void *a1_00;
  int4 *this;
  uint4 uVar9;
  uint4 uVar10;
  uint1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  bool bVar14;
  int4 iVar15;
  int4 iVar16;
  int4 a6;









  
  pcVar5 = pcRam005a75d0;
  pcVar4 = pcRam005a75b8;
  iVar6 = dlx_settings(a1,a2,a3);   /* DELUXE: the new parts of the window (deluxe_settings.c) */
  if (iVar6 != 0) {
    return 0;
  }
  pcVar3 = pcRam005a71a8;
  if (0x110 < (uint4)a2) {
    if (a2 != 0x111) {
      if (a2 != 0x114) {
        return 0;
      }
      iVar6 = sub_409fd0(a1,a3,a4,0,iRam00658f88 + -1,4,A(0x658fac));
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(a1));
      sub_40a910(iVar6,a1);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(a1),(int4)(iVar6));
      return 0;
    }
    uVar9 = a3 & 0xffff;
    if (0x400 < uVar9) {
      switch((int4)(uVar9)) {
      case 0x404:
        goto code_r0x0040bcfb;
      default:
        return 0;
      case 0x473:
        iVar6 = Get_SSvGlobals();
        *(xunknown1 *)(iVar6 + 0x11) = 1;
        iVar6 = Get_DlgGlobals();
        *(xunknown1 *)(iVar6 + 0x166) = 1;
        iVar6 = Get_DlgGlobals();
        *(xunknown1 *)(iVar6 + 0x167) = 1;
        iVar6 = Get_DlgGlobals();
        *(xunknown1 *)(iVar6 + 0x16b) = 1;
        iVar6 = Get_DlgGlobals();
        *(xunknown1 *)(iVar6 + 0x16c) = 1;
        iVar6 = Get_DlgGlobals();
        *(xunknown1 *)(iVar6 + 0x16d) = 1;
        iVar6 = Get_DlgGlobals();
        *(xunknown1 *)(iVar6 + 0x16e) = 1;
        iVar6 = Get_DlgGlobals();
        *(xunknown1 *)(iVar6 + 0x16f) = 1;
        iVar6 = Get_DlgGlobals();
        *(xunknown1 *)(iVar6 + 0x170) = 1;
        return 0;
      case 0x4f8:
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d0)))((int4)(a1),(int4)(0x4f8),(int4)(1));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(a1),(int4)(0x4f9),(int4)(0));
        iVar6 = 0;
        break;
      case 0x4f9:
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d0)))((int4)(a1),(int4)(0x4f8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(a1),(int4)(0x4f9),(int4)(1));
        iVar6 = 0;
        break;
      case 0x4fa:
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d0)))((int4)(a1),(int4)(0x4f8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(a1),(int4)(0x4f9),(int4)(0));
        iVar6 = 1;
        break;
      case 0x4fb:
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d0)))((int4)(a1),(int4)(0x4f8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(a1),(int4)(0x4f9),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(a1),(int4)(0x4fa),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(a1),(int4)(0x4fb),(int4)(1));
        return 0;
      }
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(a1),(int4)(0x4fa),(int4)(iVar6));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(a1),(int4)(0x4fb),(int4)(0));
      return 0;
    }
    if (0x3fe < uVar9) {
code_r0x0040bcfb:
      iVar6 = Get_ShlGlobals();
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = Get_ShlGlobals();
      if (*(int4 *)(iVar6 + 0x30) != 0) {
        return 0;
      }
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(uVar9));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d0)))((int4)(a1),(int4)(a3),(int4)((uint4)(iVar6 == 0)));
      if ((a1 == 0) || (iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a756c)))((int4)(a1)), iVar6 == 0)) {
        iVar6 = Get_ShlGlobals();
        a1 = *(int4 *)(iVar6 + 0x540);
      }
      iVar6 = Get_ShlGlobals();
      *(int4 *)(iVar6 + 0x550) = *(int4 *)(iVar6 + 0x550) + 1;
      xRam006587ec = 0;
      xRam006587ed = 0;
      iVar6 = Get_DlgGlobals();
      iVar15 = 0x1ba8;
      iVar7 = FN(fn_40cb30);
      iVar16 = 0xac;
      *(int4 *)(iVar6 + 0x34) = *(int4 *)(iVar6 + 0x34) + 1;
      iVar6 = Get_ShlGlobals();
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar6 + 0x518)),(int4)(iVar16),(int4)(a1),(int4)(iVar7),(int4)(iVar15));
      iVar16 = Get_ShlGlobals();
      *(int4 *)(iVar16 + 0x550) = *(int4 *)(iVar16 + 0x550) + -1;
      if (iVar6 == 0x419) {
        DoIntroExitDialogs(3,true,false);
        return 0;
      }
      return 0;
    }
    if (0x3f8 < uVar9) {
      if (uVar9 < 0x3fa) {
        return 0;
      }
      if ((0x3fb < uVar9) && (uVar9 != 0x3fd)) {
        return 0;
      }
      goto code_r0x0040bcfb;
    }
    if (uVar9 == 0x3f8) {
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x3f8));
      pcVar5 = pcRam005a75e0;
      iVar16 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x401));
      pcVar3 = pcRam005a748c;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a748c)))((int4)(iVar16),(int4)(iVar6));
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x3f8));
      iVar16 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar5))((int4)(a1),(int4)(0x403));
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(iVar16),(int4)(iVar6));
      return 0;
    }
    if (uVar9 != 1) {
      if (uVar9 == 2) {
        CleanEndDialog((int4 *)a1,0);
        return 0;
      }
      if (uVar9 == 9) {
        DoHelpThing(false);
        return 0;
      }
      return 0;
    }
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x3fb));
    iVar16 = Get_ShlGlobals();
    *(bool *)(iVar16 + 0x3ef) = iVar6 != 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x3f9));
    iVar16 = Get_ShlGlobals();
    *(bool *)(iVar16 + 0x3f0) = iVar6 != 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x3fd));
    iVar16 = Get_ShlGlobals();
    *(bool *)(iVar16 + 0x3f1) = iVar6 != 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x3f8));
    iVar16 = Get_ShlGlobals();
    *(bool *)(iVar16 + 0x3ec) = iVar6 != 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x401));
    iVar16 = Get_ShlGlobals();
    *(bool *)(iVar16 + 0x3ed) = iVar6 != 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x403));
    iVar16 = Get_ShlGlobals();
    *(bool *)(iVar16 + 0x3ee) = iVar6 != 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x3fa));
    iVar16 = Get_ShlGlobals();
    *(bool *)(iVar16 + 0x3e4) = iVar6 != 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x402));
    iVar16 = Get_ShlGlobals();
    *(bool *)(iVar16 + 0x3e5) = iVar6 != 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x404));
    iVar16 = Get_ShlGlobals();
    *(bool *)(iVar16 + 0x3f2) = iVar6 != 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x400));
    iVar16 = Get_ShlGlobals();
    *(bool *)(iVar16 + 0x3f3) = iVar6 != 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x40b));
    iVar16 = Get_ShlGlobals();
    uVar10 = 3;
    *(bool *)(iVar16 + 0x4f8) = iVar6 != 0;
    uVar9 = 1;
    iVar6 = Get_ShlGlobals();
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63b66c),(void *)(iVar6 + 0x4f8),uVar9,uVar10);
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x4f8));
    if (iVar6 == 0) {
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x4f9));
      if (iVar6 == 0) {
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x4fa));
        if (iVar6 == 0) {
          iVar6 = Get_ShlGlobals();
          *(xunknown4 *)(iVar6 + 0x4fc) = 0;
        }
        else {
          iVar6 = Get_ShlGlobals();
          *(xunknown4 *)(iVar6 + 0x4fc) = 3;
        }
      }
      else {
        iVar6 = Get_ShlGlobals();
        *(xunknown4 *)(iVar6 + 0x4fc) = 2;
      }
    }
    else {
      iVar6 = Get_ShlGlobals();
      *(xunknown4 *)(iVar6 + 0x4fc) = 1;
    }
    uVar10 = 3;
    uVar9 = 4;
    iVar6 = Get_ShlGlobals();
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63b65c),(void *)(iVar6 + 0x4fc),uVar9,uVar10);
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x3ff));
    iVar16 = sub_40aa60(0);
    if (iVar16 == 0) {
      if (iVar6 == 0) goto code_r0x0040b992;
      iVar6 = 1;
    }
    else {
      if (iVar6 != 0) goto code_r0x0040b992;
      iVar6 = 2;
    }
    sub_40aa60(iVar6);
code_r0x0040b992:
    pcVar12 = (char *)(iRam00659530 + iRam00658fac * 0x104);
    iVar6 = Get_ShlGlobals();
    uVar9 = 0xffffffff;
    do {
      pcVar13 = pcVar12;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar13 = pcVar12 + 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar13;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar12 = pcVar13 + -uVar9;
    pcVar13 = (char *)(iVar6 + 0x3f4);
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar13 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar13 = pcVar13 + 1;
    }
    if ((iRam00658fac != iRam00658f40) && (iRam00658fac != iRam00658f88 + -1)) {
      iVar6 = Get_ShlGlobals();
      iVar6 = iVar6 + 0x3f4;
      iVar16 = Get_ShlGlobals();
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_240),(int4)(A(0x63b4a8)),(int4)(iVar16 + 0x38),(int4)(iVar6));
      a1_00 = (void *)OpenDIB(acStack_240);
      if (a1_00 != (void *)0x0) {
        DibInfo(a1_00,aiStack_4a8);
        if ((iStack_49a != 8) || (iStack_49c != 1)) {
          a6 = 1;
          iVar15 = 0x40;
          iVar7 = 0x1589;
          iVar16 = 0x158a;
          iVar6 = Get_ShlGlobals();
          sub_401380(0x1b,iVar6 + 0x3f4,iVar16,iVar7,iVar15,a6);
          pcVar12 = (char *)(iRam00659530 + iRam00658f40 * 0x104);
          iVar6 = Get_ShlGlobals();
          uVar9 = 0xffffffff;
          do {
            pcVar13 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar13 = pcVar12 + 1;
            cVar1 = *pcVar12;
            pcVar12 = pcVar13;
          } while (cVar1 != '\0');
          uVar9 = ~uVar9;
          pcVar12 = pcVar13 + -uVar9;
          pcVar13 = (char *)(iVar6 + 0x3f4);
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar13 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar13 = pcVar13 + 1;
          }
        }
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4)a1_00));
      }
    }
    this = (int4 *)Get_ShlGlobals();
    CShlGlobals__SaveGlobals(this);
    if ((iRam00658fac != iRam00658f40) &&
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0xfc))))((int4)(piRam0066a820)), (char)iVar6 != '\0'
       )) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0x9c))))((int4)(piRam0066a820));
    }
    dlx_settings_ok(a1);
    CleanEndDialog((int4 *)a1,0);
    return 0;
  }
  if (a2 != 0x110) {
    if (a2 == 2) {
      if (iRam00659530 == 0) {
        return 0;
      }
      iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71a8)))((int4)(iRam00659530));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar6));
      iVar6 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar3))((int4)(iRam00659530));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(iVar6));
      return 0;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_480));
      /* DELUXE: no logo here */
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_480));
      return 0;
    }
    return 0;
  }
  iRam00659530 = 0;
  iVar6 = Get_ShlGlobals();
  pcVar3 = pcRam005a75d0;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d0)))((int4)(a1),(int4)(0x3fb),(int4)((uint4)*(uint1 *)(iVar6 + 0x3ef)));
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x3f9),(int4)((uint4)*(uint1 *)(iVar6 + 0x3f0)));
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x3fd),(int4)((uint4)*(uint1 *)(iVar6 + 0x3f1)));
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x3f8),(int4)((uint4)*(uint1 *)(iVar6 + 0x3ec)));
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x401),(int4)((uint4)*(uint1 *)(iVar6 + 0x3ed)));
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x403),(int4)((uint4)*(uint1 *)(iVar6 + 0x3ee)));
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x3fa),(int4)((uint4)*(uint1 *)(iVar6 + 0x3e4)));
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x402),(int4)((uint4)*(uint1 *)(iVar6 + 0x3e5)));
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x404),(int4)((uint4)*(uint1 *)(iVar6 + 0x3f2)));
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x400),(int4)((uint4)*(uint1 *)(iVar6 + 0x3f3)));
  GetPetzString(0x20ab,acStack_440,0x200);
  pcVar4 = pcRam005a75d4;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x527),(int4)((int4)acStack_440));
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x40b),(int4)((uint4)*(uint1 *)(iVar6 + 0x4f8)));
  GetPetzString(0x20af,acStack_440,0x200);
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x4f8),(int4)((int4)acStack_440));
  GetPetzString(0x20b0,acStack_440,0x200);
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x4f9),(int4)((int4)acStack_440));
  GetPetzString(0x20ad,acStack_440,0x200);
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x4fa),(int4)((int4)acStack_440));
  GetPetzString(0x20ae,acStack_440,0x200);
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x4fb),(int4)((int4)acStack_440));
  GetPetzString(0x20ac,acStack_440,0x200);
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x528),(int4)((int4)acStack_440));
  iVar6 = Get_ShlGlobals();
  iVar6 = *(int4 *)(iVar6 + 0x4fc);
  if (iVar6 == 1) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4f8),(int4)(1));
    iVar6 = 0;
code_r0x0040b3bf:
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4f9),(int4)(iVar6));
    iVar6 = 0;
  }
  else {
    if (iVar6 == 2) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4f8),(int4)(0));
      iVar6 = 1;
      goto code_r0x0040b3bf;
    }
    if (iVar6 != 3) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4f8),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4f9),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4fa),(int4)(0));
      iVar6 = 1;
      goto code_r0x0040b3d3;
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4f8),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4f9),(int4)(0));
    iVar6 = 1;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4fa),(int4)(iVar6));
  iVar6 = 0;
code_r0x0040b3d3:
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4fb),(int4)(iVar6));
  iVar6 = sub_40aa60(0);
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x3ff),(int4)(iVar6));
  iVar6 = Get_ShlGlobals();
  pcVar4 = pcRam005a75e0;
  pcVar3 = pcRam005a748c;
  if ((iVar6 != 0) && (iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x30) == 0)) {
    iVar16 = 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x3fc));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(iVar6),(int4)(iVar16));
  }
  iVar6 = Get_ShlGlobals();
  if (*(int4 *)(iVar6 + 0x278) == 1) {
    iVar16 = 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x406));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(iVar6),(int4)(iVar16));
    iVar16 = 0;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x3fb));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(iVar6),(int4)(iVar16));
  }
  iVar6 = Get_ShlGlobals();
  uVar9 = (uint4)*(uint1 *)(iVar6 + 0x3ec);
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x403));
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(iVar6),(int4)(uVar9));
  iVar6 = Get_ShlGlobals();
  uVar9 = (uint4)*(uint1 *)(iVar6 + 0x3ec);
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(a1),(int4)(0x401));
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(iVar6),(int4)(uVar9));
  iRam00658f88 = 1;
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_240),(int4)(A(0x63b67c)),(int4)(iVar6 + 0x38));
  pcVar3 = pcRam005a71b8;
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b8)))((int4)((int4)acStack_240),(int4)((int4)axStack_140));
  pcVar4 = pcRam005a71cc;
  if (iVar6 != -1) {
    do {
      iRam00658f88 = iRam00658f88 + 1;
      iVar16 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(iVar6),(int4)((int4)axStack_140));
    } while (iVar16 != 0);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71bc)))((int4)(iVar6));
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(0x42),(int4)(iRam00658f88 * 0x104));
  iRam00659530 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar6));
  if (iRam00659530 == 0) {
    CleanEndDialog((int4 *)a1,0);
    return 0;
  }
  iRam00658fac = iRam00658f88 + -1;
  iVar16 = -1;
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)((int4)acStack_240),(int4)((int4)axStack_140));
  if (iVar6 != -1) {
    iStack_4ac = -0x104;
    do {
      iStack_4ac = iStack_4ac + 0x104;
      uVar9 = 0xffffffff;
      iVar16 = iVar16 + 1;
      pcVar12 = acStack_114;
      do {
        pcVar13 = pcVar12;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar13 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar13;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar12 = pcVar13 + -uVar9;
      pcVar13 = (char *)(iRam00659530 + iStack_4ac);
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar13 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar13 = pcVar13 + 1;
      }
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71cc)))((int4)(iVar6),(int4)((int4)axStack_140));
    } while (iVar7 != 0);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71bc)))((int4)(iVar6));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7380)))((int4)(iRam00659530),(int4)(iVar16 + 1),(int4)(0x104),(int4)(FN(fn_40b090)));
  GetPetzString(0x1b5a,(char *)(iRam00659530 + (iVar16 + 1) * 0x104),0x104);
  iVar6 = 0;
  if (0 < iRam00658f88) {
    iVar16 = 0;
    do {
      puVar11 = (uint1 *)(iVar16 + iRam00659530);
      iVar7 = Get_ShlGlobals();
      puVar8 = (uint1 *)(iVar7 + 0x3f4);
      do {
        uVar2 = *puVar8;
        bVar14 = uVar2 < *puVar11;
        if (uVar2 != *puVar11) {
code_r0x0040b636:
          iVar7 = (1 - (uint4)bVar14) - (uint4)(bVar14 != 0);
          goto code_r0x0040b63b;
        }
        if (uVar2 == 0) break;
        uVar2 = puVar8[1];
        bVar14 = uVar2 < puVar11[1];
        if (uVar2 != puVar11[1]) goto code_r0x0040b636;
        puVar8 = puVar8 + 2;
        puVar11 = puVar11 + 2;
      } while (uVar2 != 0);
      iVar7 = 0;
code_r0x0040b63b:
      if (iVar7 == 0) {
        iRam00658fac = iVar6;
        break;
      }
      iVar6 = iVar6 + 1;
      iVar16 = iVar16 + 0x104;
    } while (iVar6 < iRam00658f88);
  }
  pcVar3 = pcRam005a75e0;
  if (iVar6 == iRam00658f88) {
    iRam00658fac = iVar6 + -1;
  }
  iVar16 = 0;
  iRam00658f40 = iRam00658fac;
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x3fc));
  pcVar4 = pcRam005a75e4;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar6),(int4)(iVar16));
  iVar16 = 0;
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x3fe));
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(iVar6),(int4)(iVar16));
  iVar16 = 0;
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x52f));
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(iVar6),(int4)(iVar16));
  return 1;
}
#undef pcRam005a75e0
#undef pcRam005a75b8
#undef pcRam005a75d4
#undef pcRam005a71cc
#undef pcRam005a71a8
#undef pcRam005a748c
#undef iRam00658fac
#undef pcRam005a71b8
#undef xRam006587ed
#undef iRam00659530
#undef piRam0066a820
#undef iRam00658f88
#undef iRam00658f40
#undef pcRam005a75d0
#undef xRam006587ec
#undef pcRam005a75e4
#undef iStack_4ac
#undef aiStack_4a8
#undef iStack_49c
#undef iStack_49a
#undef aiStack_480
#undef acStack_440
#undef acStack_240
#undef axStack_140
#undef acStack_114

/* 40bef0 */
extern char fn_40bf70[] __asm__("_sub_40bf70@16");
#define sub_40bf70 ((void*)FN(fn_40bf70))
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
void __cdecl DoAboutDialog(void);
void __cdecl DoAboutDialog(void)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  code *pcVar4;
  int4 iVar5;
  
  iVar1 = Get_ShlGlobals();
  if (*(int4 *)(iVar1 + 0x550) == 0) {
    iVar1 = Get_ShlGlobals();
    *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar1 = Get_DlgGlobals();
    iVar5 = 0;
    pcVar4 = sub_40bf70;
    *(int4 *)(iVar1 + 0x34) = *(int4 *)(iVar1 + 0x34) + 1;
    iVar1 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar1 + 0x540);
    iVar3 = 0x81;
    iVar2 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar2 + 0x518)),(int4)(iVar3),(int4)(iVar1),(int4)((int4)pcVar4),(int4)(iVar5));
    iVar1 = Get_ShlGlobals();
    *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + -1;
  }
  return;
}
#undef sub_40bf70
#undef xRam006587ed
#undef xRam006587ec

/* 40bf70 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern void __cdecl CShlGlobals__MakeVersionString(char *a1, int4 a2);
#define pcRam005a7524 (*(code **)A(0x5a7524))
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
#define pcRam005a7584 (*(code **)A(0x5a7584))
int4 __stdcall sub_40bf70(int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_1c0 (*(int4 (*) [16])(_stk+0))
#define axStack_180 (*(xunknown1 (*) [128])(_stk+64))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+192))
int4 __stdcall sub_40bf70(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[448] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 *piVar5;
  int2 iVar6;
  xunknown1 *pxVar7;
  int4 iVar8;



  
  pcVar1 = pcRam005a7524;
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      iVar6 = 0;
      while( true ) {
        while( true ) {
          iVar8 = 0x100;
          pxVar7 = axStack_100;
          iVar2 = iVar6 + 0x578;
          iVar3 = Get_ShlGlobals();
          iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar2),(int4)((int4)pxVar7),(int4)(iVar8));
          if (iVar2 == 0) break;
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7494)))((int4)(a1),(int4)(0x437),(int4)(0x180),(int4)(0),(int4)((int4)axStack_100));
          iVar6 = iVar6 + 1;
        }
        if ((iVar6 + 0x578) % 10 == 0) break;
        iVar6 = iVar6 + 1;
      }
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0xa5),(int4)((int4)axStack_180),(int4)(0x80));
      pcVar1 = pcRam005a7584;
      uVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7584)))((int4)(0x11));
      if (((uVar4 & 0x8000) == 0) || (uVar4 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(0x10)), (uVar4 & 0x8000) == 0)) {
        CShlGlobals__MakeVersionString((char *)aiStack_1c0,0x5000000);
        piVar5 = aiStack_1c0;
      }
      else {
        iVar2 = Get_ShlGlobals();
        piVar5 = (int4 *)(iVar2 + 0x555);
      }
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_180),(int4)((int4)piVar5));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0xa5),(int4)((int4)axStack_100));
      return 1;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_1c0));
      pcVar1 = pcRam005a70c8;
      if (iRam006626a8 != 0) {
        iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_1c0[0]),(int4)(iRam006626a8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_1c0[0]));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar1))((int4)(aiStack_1c0[0]),(int4)(iVar2),(int4)(0));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_1c0));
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
    if ((a3 & 0xffffU) != 1) {
      return 0;
    }
  }
  CleanEndDialog((int4 *)a1,0);
  return 0;
}
#undef pcRam005a7524
#undef iRam006626a8
#undef pcRam005a70c8
#undef pcRam005a7584
#undef aiStack_1c0
#undef axStack_180
#undef axStack_100
