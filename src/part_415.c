#include "petz.h"

/* 415640 */
extern void __cdecl PetzDelete(void *a1);
#define piRam006590e8 (*(int4 **)A(0x6590e8))
#define iRam006590ec (*(int4 *)A(0x6590ec))
int4 __cdecl sub_415640(void);
int4 __cdecl sub_415640(void)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  if (iRam006590ec != 0) {
    iVar1 = iRam006590ec;
    piVar2 = piRam006590e8;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 5;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if (piRam006590e8 != (int4 *)0x0) {
    PetzDelete(piRam006590e8);
    piRam006590e8 = (int4 *)0x0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef piRam006590e8
#undef iRam006590ec

/* 415650 */
extern char fn_4140d0[] __asm__("_sub_4140d0@16");
extern char fn_4c5980[] __asm__("_ImportConfirmDlgProc@16");
#define sub_4140d0 ((void*)FN(fn_4140d0))
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define pcRam005a75b4 (*(code **)A(0x5a75b4))
void __cdecl DoPetProfileDialog(int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define bStack_4 (*(bool *)(_stk+4))
void __cdecl DoPetProfileDialog(int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  code *pcVar7;
  int4 *piVar8;


  
  if (a1 < iRam0066aa04) {
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x550) == 0) {
      iVar2 = Get_ShlGlobals();
      *(int4 *)(iVar2 + 0x550) = *(int4 *)(iVar2 + 0x550) + 1;
      pcVar1 = pcRam005a75b4;
      xRam006587ec = 0;
      xRam006587ed = 0;
      iVar2 = a1 * 0x430;
      if ((*(uint4 *)(iVar2 + 0x314 + iRam0066aa00) & 0xc00) != 0) {
        iStack_8 = iVar2 + 2 + iRam0066aa00;
        bStack_4 = *(int4 *)(iVar2 + 0x310 + iRam0066aa00) == 1;
        iVar3 = Get_DlgGlobals();
        *(int4 *)(iVar3 + 0x34) = *(int4 *)(iVar3 + 0x34) + 1;
        piVar8 = &iStack_8;
        iVar6 = FN(fn_4c5980);
        iVar3 = Get_ShlGlobals();
        iVar3 = *(int4 *)(iVar3 + 0x540);
        iVar5 = 0xa7;
        iVar4 = Get_ShlGlobals();
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar4 + 0x518)),(int4)(iVar5),(int4)(iVar3),(int4)(iVar6),(int4)((int4)piVar8));
        *(bool *)(*(int4 *)(a1 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb0) = iVar3 == 7;
        *(uint4 *)(iVar2 + 0x314 + iRam0066aa00) =
             *(uint4 *)(iVar2 + 0x314 + iRam0066aa00) & 0xfffff3ff;
        iVar2 = *(int4 *)(a1 * 0x10 + 0xc + iRam0066aa10);
        *(xunknown1 *)(*(int4 *)(iVar2 + 0x5bbb4) + 0x31) = *(xunknown1 *)(iVar2 + 0x5bbb0);
      }
      iVar2 = Get_DlgGlobals();
      pcVar7 = sub_4140d0;
      *(int4 *)(iVar2 + 0x34) = *(int4 *)(iVar2 + 0x34) + 1;
      iVar2 = Get_ShlGlobals();
      iVar2 = *(int4 *)(iVar2 + 0x540);
      iVar4 = 0xb7;
      iVar3 = Get_ShlGlobals();
      {extern int4 dlx_settings_open;dlx_settings_open=-1;}
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar4),(int4)(iVar2),(int4)((int4)pcVar7),(int4)(a1));
      {extern int4 dlx_settings_open;dlx_settings_open=0;}
      iVar2 = Get_ShlGlobals();
      *(int4 *)(iVar2 + 0x550) = *(int4 *)(iVar2 + 0x550) + -1;
    }
  }
  return;
}
#undef sub_4140d0
#undef iRam0066aa00
#undef iRam0066aa04
#undef xRam006587ed
#undef xRam006587ec
#undef iRam0066aa10
#undef pcRam005a75b4
#undef iStack_8
#undef bStack_4

/* 4157b0 */
extern int4 __cdecl PetzInfo__GetBreedText(int4 a1);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define piRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
int4 __stdcall sub_4157b0(int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_440 (*(int4 (*) [16])(_stk+0))
#define axStack_400 (*(xunknown1 (*) [512])(_stk+64))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+576))
int4 __stdcall sub_4157b0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1088] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;



  
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x492),(int4)((int4)axStack_400),(int4)(0x200));
      iVar2 = a4 * 0x430 + 2 + iRam0066aa00;
      iVar3 = PetzInfo__GetBreedText(a4);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)axStack_200,(int4)axStack_400,iVar2,iVar3,iVar2,iVar2);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x492),(int4)((int4)axStack_200));
      return 1;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_440));
      pcVar1 = pcRam005a70c8;
      if (piRam006626a8 != 0) {
        iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_440[0]),(int4)(piRam006626a8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_440[0]));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_440[0]),(int4)(iVar2),(int4)(0));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_440));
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
#undef iRam0066aa00
#undef piRam006626a8
#undef pcRam005a70c8
#undef aiStack_440
#undef axStack_400
#undef axStack_200

/* 415900 */
extern char fn_4157b0[] __asm__("_sub_4157b0@16");
#define sub_4157b0 ((void*)FN(fn_4157b0))
extern int4 __stdcall sub_41b3a0(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __thiscall CSSvGlobals__SetNumAdoptedPetz(int4 *this);
extern bool __thiscall PetzInfo__GetIsRunaway(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_401430(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define iRam0066aa18 (*(int4 *)A(0x66aa18))
#define pcRam005a71d4 (*(code **)A(0x5a71d4))
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define iRam0066aa00 (*(int2 **)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam0066aa10 (*(int4 **)A(0x66aa10))
#define pcRam005a7394 (*(code **)A(0x5a7394))
bool __cdecl ThisPetIsStillHere(int2 a1);
#define piStack_218 (*(int4 **)(_stk+0))
#define piStack_214 (*(int4 **)(_stk+4))
#define piStack_210 (*(int4 **)(_stk+8))
#define xStack_20c (*(xunknown4 *)(_stk+12))
#define acStack_208 (*(char (*) [260])(_stk+16))
#define axStack_104 (*(xunknown1 (*) [260])(_stk+276))
bool __cdecl ThisPetIsStillHere(int2 a1)

{
  char _stk[536] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  code *pcVar3;
  bool bVar4;
  int4 iVar5;
  int4 iVar6;
  int2 *piVar7;
  uint4 uVar8;
  uint4 uVar9;
  int4 *piVar10;
  int4 *piVar11;
  int4 *piVar12;
  char *pcVar13;
  int4 iVar14;
  code *pcVar15;






  
  piVar11 = (int4 *)0x0;
  piStack_218 = (int4 *)0x0;
  if (0 < iRam0066aa04) {
    piVar7 = iRam0066aa00;
    do {
      if (a1 == *piVar7) break;
      piVar11 = (int4 *)((int4)piVar11 + 1);
      piVar7 = piVar7 + 0x218;
    } while ((int4)piVar11 < iRam0066aa04);
    piStack_218 = piVar11;
  }
  piVar11 = piStack_218;
  if (iRam0066aa04 <= (int4)piStack_218) {
    return true;
  }
  xStack_20c = (int4)piStack_218 * 0x10;
  bVar4 = PetzInfo__GetIsRunaway((int4 *)iRam0066aa10[(int4)piStack_218 * 4 + 3]);
  if (!bVar4) {
    return true;
  }
  iVar5 = Get_ShlGlobals();
  if (*(int4 *)(iVar5 + 0x550) == 0) {
    iVar5 = Get_ShlGlobals();
    *(int4 *)(iVar5 + 0x550) = *(int4 *)(iVar5 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar5 = Get_DlgGlobals();
    pcVar15 = sub_4157b0;
    *(int4 *)(iVar5 + 0x34) = *(int4 *)(iVar5 + 0x34) + 1;
    piVar12 = piVar11;
    iVar5 = Get_ShlGlobals();
    iVar5 = *(int4 *)(iVar5 + 0x540);
    iVar14 = 0xb4;
    iVar6 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar6 + 0x518)),(int4)(iVar14),(int4)(iVar5),(int4)((int4)pcVar15),(int4)((int4)piVar12));
    iVar5 = Get_ShlGlobals();
    *(int4 *)(iVar5 + 0x550) = *(int4 *)(iVar5 + 0x550) + -1;
  }
  iVar5 = Get_ShlGlobals();
  pcVar15 = pcRam005a7324;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_104),(int4)(A(0x63b97c)),(int4)(iVar5 + 0x38));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)((int4)axStack_104),(int4)(0));
  piVar7 = iRam0066aa00 + (int4)piVar11 * 0x218 + 1;
  iVar5 = Get_ShlGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)pcVar15))((int4)((int4)axStack_104),(int4)(A(0x63b740)),(int4)(iVar5 + 0x38),(int4)((int4)piVar7));
  piVar7 = iRam0066aa00 + (int4)piVar11 * 0x218 + 1;
  iVar5 = Get_ShlGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)pcVar15))((int4)((int4)acStack_208),(int4)(A(0x63b964)),(int4)(iVar5 + 0x38),(int4)((int4)piVar7));
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a719c)))((int4)((int4)axStack_104),(int4)((int4)acStack_208));
  pcVar3 = pcRam005a7394;
  piVar12 = piVar11;
  if (iVar5 == 0) {
    do {
      pcVar2 = pcRam005a71d4;
      iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
      if (iVar5 != 0xb7) {
        iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)pcVar15))((int4)((int4)acStack_208),(int4)(A(0x63b728)),(int4)(iVar5));
        uVar8 = 0xffffffff;
        pcVar13 = acStack_208;
        goto code_r0x00415bdd;
      }
      iVar5 = 2;
      iVar14 = 2;
      piVar7 = iRam0066aa00 + (int4)piVar11 * 0x218 + 1;
      iVar6 = Get_ShlGlobals();
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)pcVar15))((int4)((int4)acStack_208),(int4)(A(0x63b948)),(int4)(iVar6 + 0x38),(int4)((int4)piVar7),(int4)(iVar14));
      iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)acStack_208),(int4)(A(0x63b79c)));
      while (iVar6 != 0) {
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar6));
        iVar5 = iVar5 + 1;
        piVar7 = iRam0066aa00 + (int4)piVar11 * 0x218 + 1;
        iVar6 = iVar5;
        iVar14 = Get_ShlGlobals();
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)pcVar15))((int4)((int4)acStack_208),(int4)(A(0x63b948)),(int4)(iVar14 + 0x38),(int4)((int4)piVar7),(int4)(iVar6));
        iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)acStack_208),(int4)(A(0x63b79c)));
      }
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a719c)))((int4)((int4)axStack_104),(int4)((int4)acStack_208));
    } while (iVar5 == 0);
    piVar12 = piStack_218;
  }
  iRam0066aa04 = iRam0066aa04 + -1;
  if ((int4)piVar12 < iRam0066aa04) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)((int4)(iRam0066aa00 + (int4)piVar11 * 0x218)),(int4)((int4)(iRam0066aa00 + ((int4)piVar12 + 1) * 0x218)),(int4)(iRam0066aa04 * 0x430 + (int4)piVar11 * -0x430));
  }
  iVar5 = iRam0066aa14 + -1;
  if ((int4)piVar12 < iVar5) {
    piStack_218 = iRam0066aa10;
    iRam0066aa10 = (int4 *)sub_463ff0(iRam0066aa18 << 4);
    iRam0066aa14 = iRam0066aa14 + -1;
    sub_41b3a0((int4)iRam0066aa10,iRam0066aa14);
    if (0 < (int4)piVar12) {
      piStack_214 = piVar12;
      piVar11 = iRam0066aa10;
      piVar10 = piStack_218;
      while( true ) {
        piStack_210 = piVar11 + 4;
        iVar5 = piVar10[3];
        iVar6 = piVar11[3];
        if (iVar5 != iVar6) {
          if ((int4 *)piVar11[1] != piVar11) {
            XDLink__Detach(piVar11);
          }
          piVar11[3] = iVar5;
          if (iVar5 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 4))))((int4)(piVar11),(int4)(iVar5 + 0x1408));
          }
        }
        piStack_214 = (int4 *)((int4)piStack_214 + -1);
        if (piStack_214 == (int4 *)0x0) break;
        piVar11 = piStack_210;
        piVar10 = piVar10 + 4;
      }
    }
    piVar11 = (int4 *)(iRam0066aa14 - (int4)piVar12);
    if (0 < (int4)piVar11) {
      piStack_214 = piVar11;
      piVar10 = (int4 *)(xStack_20c + (int4)iRam0066aa10);
      piVar12 = piStack_218 + ((int4)piVar12 + 1) * 4;
      do {
        iVar5 = piVar12[3];
        if (iVar5 != piVar10[3]) {
          if ((int4 *)piVar10[1] != piVar10) {
            XDLink__Detach(piVar10);
          }
          piVar10[3] = iVar5;
          if (iVar5 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 4))))((int4)(piVar10),(int4)(iVar5 + 0x1408));
          }
        }
        piStack_214 = (int4 *)((int4)piStack_214 + -1);
        piVar10 = piVar10 + 4;
        piVar12 = piVar12 + 4;
      } while (piStack_214 != (int4 *)0x0);
    }
    iVar5 = iRam0066aa14 + 1;
    if (iVar5 != 0) {
      piVar11 = piStack_218;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 8))))((int4)(piVar11),(int4)(0));
        piVar11 = piVar11 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    sub_406510((int4)&piStack_218);
  }
  else {
    piVar11 = iRam0066aa10 + iVar5 * 4;
    iVar6 = 0;
    iRam0066aa14 = iVar5;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 8))))((int4)(piVar11),(int4)(0));
      piVar11 = piVar11 + 4;
      bVar4 = iVar6 != 0;
      iVar6 = iVar6 + -1;
    } while (bVar4);
  }
  piVar11 = (int4 *)Get_SSvGlobals();
  CSSvGlobals__SetNumAdoptedPetz(piVar11);
  return false;
  while( true ) {
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
    if (cVar1 == '\0') break;
code_r0x00415bdd:
    if (uVar8 == 0) break;
  }
  uVar9 = 0xffffffff;
  pcVar13 = acStack_208;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  pcVar13 = acStack_208 + (~uVar9 - 1);
  iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
  if ((pcVar13 != (char *)0x0) && (*pcVar13 = '\0', iVar5 != 0)) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71a4)))((int4)(0x1000),(int4)(0),(int4)(iVar5),(int4)(0x400),(int4)((int4)pcVar13),(int4)(0x104 - (~uVar8 - 1)),(int4)(0));
  }
  sub_401430(0x28,(int4)acStack_208,(int4)(iRam0066aa00 + (int4)piVar11 * 0x218 + 1),0x1594,
             0x1595,-0x7b5b0000,1);
  return false;
}
#undef sub_4157b0
#undef pcRam005a7324
#undef iRam0066aa18
#undef pcRam005a71d4
#undef iRam0066aa14
#undef iRam0066aa00
#undef iRam0066aa04
#undef xRam006587ed
#undef xRam006587ec
#undef iRam0066aa10
#undef pcRam005a7394
#undef piStack_218
#undef piStack_214
#undef piStack_210
#undef xStack_20c
#undef acStack_208
#undef axStack_104

/* 415da0 */
extern int4 __cdecl GetFilename(char *a1, char *a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl RemoveFilename(char *a1);
extern int4 __stdcall lib_GetOpenFileNameA(int4 a1);
#define xRam0063b934 (*(xunknown4 *)A(0x63b934))
#define xRam0063b944 (*(xunknown1 *)A(0x63b944))
#define xRam0063b938 (*(xunknown4 *)A(0x63b938))
#define xRam0063b76c (*(xunknown4 *)A(0x63b76c))
#define xRam0063b93c (*(xunknown4 *)A(0x63b93c))
#define cRam00658824 (*(char *)A(0x658824))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define xRam0063b940 (*(xunknown4 *)A(0x63b940))
void __cdecl DoLoadPictureDialog(int4 a1_0, int4 a1_1, int4 a1_2, int4 a1_3);
#define xStack_4cc (*(xunknown4 *)(_stk+0))
#define xStack_4c8 (*(xunknown4 *)(_stk+4))
#define xStack_4c4 (*(xunknown2 *)(_stk+8))
#define xStack_4c0 (*(xunknown4 *)(_stk+12))
#define xStack_4a1 (*(xunknown4 *)(_stk+43))
#define xStack_49d (*(xunknown4 *)(_stk+47))
#define xStack_499 (*(xunknown4 *)(_stk+51))
#define xStack_495 (*(xunknown4 *)(_stk+55))
#define xStack_491 (*(xunknown2 *)(_stk+59))
#define xStack_48f (*(xunknown1 *)(_stk+61))
#define apxStack_48c (*(xunknown4 *(*) [7])(_stk+64))
#define pcStack_470 (*(char **)(_stk+92))
#define xStack_46c (*(xunknown4 *)(_stk+96))
#define pcStack_460 (*(char **)(_stk+108))
#define pxStack_45c (*(xunknown4 **)(_stk+112))
#define xStack_458 (*(xunknown4 *)(_stk+116))
#define pxStack_450 (*(xunknown4 **)(_stk+124))
#define xStack_440 (*(xunknown4 *)(_stk+140))
#define xStack_43c (*(xunknown4 *)(_stk+144))
#define xStack_438 (*(xunknown4 *)(_stk+148))
#define xStack_434 (*(xunknown4 *)(_stk+152))
#define xStack_430 (*(xunknown1 *)(_stk+156))
#define axStack_42f (*(xunknown4 (*) [8])(_stk+157))
#define cStack_40c (*(char *)(_stk+192))
#define xStack_40b (*(xunknown4 *)(_stk+193))
#define cStack_20c (*(char *)(_stk+704))
#define xStack_20b (*(xunknown4 *)(_stk+705))
#define xStack_c (*(xunknown4 *)(_stk+1216))
#define xStack_8 (*(xunknown4 *)(_stk+1220))
#define xStack_4 (*(xunknown4 *)(_stk+1224))
void __cdecl DoLoadPictureDialog(volatile int4 a1_0, volatile int4 a1_1, volatile int4 a1_2, volatile int4 a1_3)

{
  char _stk[1228] __attribute__((aligned(4)));

  char cVar1;
  char *pcVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;
  xunknown4 **ppxVar9;
  char *pcVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  cStack_20c = cRam00658824;
  cStack_40c = cRam00658824;
  pxVar7 = &xStack_20b;
  for (iVar4 = 0x7f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar7 = 0;
    pxVar7 = pxVar7 + 1;
  }
  *(xunknown2 *)pxVar7 = 0;
  *(xunknown1 *)((int4)pxVar7 + 2) = 0;
  pxVar7 = &xStack_40b;
  for (iVar4 = 0x7f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar7 = 0;
    pxVar7 = pxVar7 + 1;
  }
  xStack_438 = xRam0063b93c;
  *(xunknown2 *)pxVar7 = 0;
  *(xunknown1 *)((int4)pxVar7 + 2) = 0;
  xStack_43c = xRam0063b938;
  xStack_440 = xRam0063b934;
  xStack_430 = xRam0063b944;
  xStack_434 = xRam0063b940;
  pxVar7 = axStack_42f;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar7 = 0;
    pxVar7 = pxVar7 + 1;
  }
  *(xunknown1 *)pxVar7 = 0;
  pxVar7 = (xunknown4 *)A(0x63b914);
  pxVar8 = &xStack_4c0;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar8 = *pxVar7;
    pxVar7 = pxVar7 + 1;
    pxVar8 = pxVar8 + 1;
  }
  *(xunknown2 *)pxVar8 = *(xunknown2 *)pxVar7;
  *(xunknown1 *)((int4)pxVar8 + 2) = *(xunknown1 *)((int4)pxVar7 + 2);
  xStack_4a1 = 0;
  xStack_49d = 0;
  xStack_499 = 0;
  xStack_4c8 = 0;
  xStack_495 = 0;
  xStack_4 = 0;
  xStack_491 = 0;
  xStack_4cc = xRam0063b76c;
  xStack_48f = 0;
  xStack_4c4 = 0;
  iVar4 = Get_ShlGlobals();
  if (*(int4 *)(iVar4 + 0x550) == 0) {
    iVar4 = Get_ShlGlobals();
    *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7384)))((int4)((int4)&xStack_4cc),(int4)(A(0x63b90d)),(int4)(3));
    iVar4 = -1;
    pcVar2 = (char *)A(0x659658);
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (iVar4 == -2) {
      iVar4 = Get_ShlGlobals();
      iVar4 = iVar4 + 0x38;
    }
    else {
      iVar4 = A(0x659658);
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_40c),(int4)(A(0x63b758)),(int4)(iVar4));
    if (a1_3 != 0) {
      pcVar2 = (char *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_3 + 0x2f0))))((int4)((int4 *)a1_3));
      if (*pcVar2 != '\0') {
        pcVar2 = (char *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_3 + 0x2f0))))((int4)((int4 *)a1_3));
        GetFilename(&cStack_20c,pcVar2);
        pcVar2 = (char *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_3 + 0x2f0))))((int4)((int4 *)a1_3));
        uVar5 = 0xffffffff;
        do {
          pcVar10 = pcVar2;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar10;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar2 = pcVar10 + -uVar5;
        pcVar10 = &cStack_40c;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar10 = pcVar10 + 1;
        }
        RemoveFilename(&cStack_40c);
      }
    }
    ppxVar9 = apxStack_48c;
    for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
      *ppxVar9 = (xunknown4 *)0x0;
      ppxVar9 = ppxVar9 + 1;
    }
    apxStack_48c[0] = (xunknown4 *)0x4c;
    iVar4 = Get_ShlGlobals();
    apxStack_48c[1] = *(xunknown4 **)(iVar4 + 0x540);
    apxStack_48c[3] = &xStack_4c0;
    pcStack_470 = &cStack_20c;
    pxStack_450 = &xStack_4cc;
    pxStack_45c = &xStack_440;
    pcStack_460 = &cStack_40c;
    xStack_46c = 0x200;
    xStack_458 = 0x180e;
    iVar4 = Get_DlgGlobals();
    *(int4 *)(iVar4 + 0x34) = *(int4 *)(iVar4 + 0x34) + 1;
    iVar4 = lib_GetOpenFileNameA((int4)apxStack_48c);
    iVar3 = Get_ShlGlobals();
    *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + -1;
    if (iVar4 != 0) {
      uVar5 = 0xffffffff;
      pcVar2 = &cStack_20c;
      do {
        pcVar10 = pcVar2;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar10;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar2 = pcVar10 + -uVar5;
      pcVar10 = (char *)A(0x659658);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar10 = pcVar10 + 1;
      }
      RemoveFilename((char *)A(0x659658));
      if (a1_3 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1_3 + 0x2ec))))((int4)((int4 *)a1_3),(int4)((int4)&cStack_20c),(int4)(1));
      }
    }
    if ((int4 *)a1_1 != &a1_0) {
      *(int4 *)(a1_1 + 8) = a1_2;
      *(int4 *)(a1_2 + 4) = a1_1;
    }
  }
  else {
    a1_0 = A(0x5a76ac);
    if ((int4 *)a1_1 != &a1_0) {
      XDLink__Detach(&a1_0);
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xRam0063b934
#undef xRam0063b944
#undef xRam0063b938
#undef xRam0063b76c
#undef xRam0063b93c
#undef cRam00658824
#undef xRam006587ed
#undef xRam006587ec
#undef xRam0063b940
#undef xStack_4cc
#undef xStack_4c8
#undef xStack_4c4
#undef xStack_4c0
#undef xStack_4a1
#undef xStack_49d
#undef xStack_499
#undef xStack_495
#undef xStack_491
#undef xStack_48f
#undef apxStack_48c
#undef pcStack_470
#undef xStack_46c
#undef pcStack_460
#undef pxStack_45c
#undef xStack_458
#undef pxStack_450
#undef xStack_440
#undef xStack_43c
#undef xStack_438
#undef xStack_434
#undef xStack_430
#undef axStack_42f
#undef cStack_40c
#undef xStack_40b
#undef cStack_20c
#undef xStack_20b
#undef xStack_c
#undef xStack_8
#undef xStack_4
