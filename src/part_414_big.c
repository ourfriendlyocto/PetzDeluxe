#include "petz.h"

/* 4140d0 */
extern char fn_4131a0[] __asm__("_sub_4131a0@16");
extern char fn_415640[] __asm__("_sub_415640");
extern char fn_4c5980[] __asm__("_ImportConfirmDlgProc@16");
extern int4 __thiscall sub_41b300(int4 *this, int4 a1);
extern void __thiscall TextInfo__AdoptText(int4 *this, char *a1, int4 a2);
extern bool __thiscall PetzInfo__GetIsReallyJuvenile(int4 *this);
extern void __cdecl DoHelpThing(bool a1);
extern int4 __cdecl sub_413000(int4 a1, int4 a2, int4 a3);
extern void __cdecl DoRestorePetColor(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
extern int4 __thiscall CommentInfo__ctor_4ba090(int4 *this);
extern int4 __thiscall sub_412e10(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall CommentInfo__dtor(int4 *this);
extern void __cdecl DoSpayPetDialog(int4 a1);
extern int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern bool __thiscall PetzInfo__GetIsNewborn(int4 *this);
extern int4 __thiscall sub_41b330(int4 *this, int4 a1);
extern void __cdecl DoRenamePetDialog(int4 a1);
extern int4 __thiscall sub_4ba2c0(int4 *this, int4 a1);
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __thiscall sub_412e40(int4 *this);
extern int4 __cdecl PetzInfo__GetBreedText(int4 a1);
extern bool __thiscall PetzInfo__GetIsAtBreedableAge(int4 *this);
extern int4 __cdecl sub_413dc0(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall WinMenu__PFTrackPopupMenu(int4 *this, int4 *a1, uint4 a2, int4 a3, int4 a4, int4 a5, int4 *a6, int4 *a7);
extern void __cdecl DoCopyPetDialog(int4 a1);
extern int4 __cdecl sub_5942d0(int4 a1);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __stdcall sub_41b5d0(int4 a1, int4 a2);
extern int4 __cdecl sub_412e50(int4 a1, int4 a2);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __cdecl PetzDelete(void *a1);
extern bool __thiscall PetzInfo__GetIsInfant(int4 *this);
extern int4 __thiscall CommentInfo__ctor_4ba0e0(int4 *this, char *a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __thiscall sub_41b3f0(int4 *this);
extern int4 __thiscall TextInfo__GetText(int4 *this);
extern int4 __thiscall PetzText__GetText(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_413f70(int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_41b4f0(int4 *this, int4 a1);
extern int4 __cdecl sub_40def0(int4 a1);
extern int4 __thiscall sub_4e4ff0(int4 *this);
#define iRam006590f0 (*(int4 *)A(0x6590f0))
#define piRam00658868 (*(int4 **)A(0x658868))
#define cRam0065954c (*(char *)A(0x65954c))
#define iRam00658a94 (*(int4 *)A(0x658a94))
#define iRam006590ec (*(int4 **)A(0x6590ec))
#define iRam00659544 (*(int4 *)A(0x659544))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define piRam006590e8 (*(int4 **)A(0x6590e8))
#define piRam0066aa00 (*(int2 **)A(0x66aa00))
#define pcRam005a7484 (*(code **)A(0x5a7484))
#define uRam00658870 (*(uint1 *)A(0x658870))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define xRam00658fb0 (*(int4 *)A(0x658fb0))
int4 __stdcall sub_4140d0(int4 a1, int4 a2, int4 a3, int4 a4);
#define piStack_867c (*(int4 **)(_stk+0))
#define piStack_8678 (*(int4 **)(_stk+4))
#define piStack_8674 (*(int4 **)(_stk+8))
#define aiStack_8670 (*(int4 (*) [4])(_stk+12))
#define iStack_8660 (*(int4 *)(_stk+28))
#define aiStack_865c (*(int4 (*) [2])(_stk+32))
#define piStack_8654 (*(int4 **)(_stk+40))
#define piStack_8650 (*(int4 **)(_stk+44))
#define piStack_8648 (*(int2 **)(_stk+52))
#define bStack_8644 (*(bool *)(_stk+56))
#define acStack_8640 (*(char (*) [50])(_stk+60))
#define acStack_860e (*(char (*) [50])(_stk+110))
#define acStack_85dc (*(char (*) [50])(_stk+160))
#define axStack_85aa (*(xunknown1 (*) [50])(_stk+210))
#define acStack_8578 (*(char (*) [50])(_stk+260))
#define acStack_8546 (*(char (*) [50])(_stk+310))
#define acStack_8514 (*(char (*) [50])(_stk+360))
#define acStack_84e2 (*(char (*) [50])(_stk+410))
#define acStack_84b0 (*(char (*) [50])(_stk+460))
#define acStack_847e (*(char (*) [50])(_stk+510))
#define aiStack_844c (*(int4 (*) [16])(_stk+560))
#define acStack_840c (*(char (*) [512])(_stk+624))
#define axStack_820c (*(xunknown1 (*) [512])(_stk+1136))
#define acStack_800c (*(char (*) [32764])(_stk+1648))
#define xStack_10 (*(xunknown4 *)(_stk+34412))
#define xStack_c (*(xunknown4 *)(_stk+34416))
#define xStack_8 (*(xunknown4 *)(_stk+34420))
#define xStack_4 (*(xunknown4 *)(_stk+34424))
int4 __stdcall sub_4140d0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[34428] __attribute__((aligned(4)));

  char cVar1;
  int2 iVar2;
  code *pcVar3;
  code *pcVar4;
  bool bVar5;
  int4 iVar6;
  int4 *piVar7;
  char *pcVar8;
  uint4 uVar9;
  int4 iVar10;
  uint4 uVar11;
  uint4 uVar12;
  int2 *piVar13;
  int4 *piVar14;
  int4 *piVar15;
  int4 *piVar16;
  int2 *piVar17;
  char *pcVar18;
  char *pcVar19;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar20;
  int4 iVar21;
  int4 iVar22;
  int2 **ppiVar23;
  int4 iVar24;




























  
  xStack_4 = 0xffffffff;
  xStack_c = *unaff_FS_OFFSET;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_10 = 0x4140ef;
  piStack_8678 = (int4 *)0x2;
  if ((uRam00658870 & 1) == 0) {
    uRam00658870 = uRam00658870 | 1;
    sub_41b300((int4 *)&piRam006590e8,0);
    sub_59428c(FN(fn_415640));
  }
  pcVar4 = pcRam005a75e0;
  /* One timer for the top-level profile. Nested prompts retain their
     normal modal count and the dialog keeps its own window state. */
  extern void dlx_profile_clock(int4,int4,int4);
  dlx_profile_clock(a1,a2,a3);
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      iVar21 = FN(fn_4131a0);
      iVar6 = -4;
      iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4a2));
      pcVar3 = pcRam005a7484;
      xRam00658fb0 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar10),(int4)(iVar6),(int4)(iVar21));
      iVar21 = -4;
      iVar10 = xRam00658fb0;
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4a2));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar6),(int4)(iVar21),(int4)(iVar10));
      if (cRam0065954c != '\0') {
        iVar10 = 0;
        if (0 < (int4)iRam006590ec) {
          piVar7 = piRam006590e8 + 4;
          do {
            if (*piVar7 == iRam00658a94) {
              piVar7 = piRam006590e8 + iVar10 * 5;
              goto code_r0x004143ef;
            }
            iVar10 = iVar10 + 1;
            piVar7 = piVar7 + 5;
          } while (iVar10 < (int4)iRam006590ec);
        }
        iVar10 = sub_412e10(aiStack_8670,iRam00658a94,0,-1);
        xStack_4 = 0;
        piVar7 = (int4 *)sub_41b3f0((int4 *)&piRam006590e8);
        sub_41b330(piVar7,iVar10);
        xStack_4 = 0xffffffff;
        sub_412e40(aiStack_8670);
code_r0x004143ef:
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4a0),(int4)((int4)acStack_800c),(int4)(0x7fff));
        TextInfo__AdoptText(piVar7,acStack_800c,-1);
        cRam0065954c = '\0';
      }
      iRam00658a94 = a4;
      GetPetzString(0x1b59,acStack_840c,0x200);
      piVar13 = piRam0066aa00;
      iVar10 = iRam00658a94;
      iVar6 = PetzInfo__GetBreedText(iRam00658a94);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_820c),(int4)((int4)acStack_840c),(int4)((int4)(piVar13 + iVar10 * 0x218 + 1)),(int4)(iVar6));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x49f),(int4)((int4)axStack_820c));
      iVar10 = 0;
      if (0 < (int4)iRam006590ec) {
        piVar7 = piRam006590e8 + 4;
        piVar15 = piVar7;
        do {
          if (*piVar15 == iRam00658a94) {
            iVar10 = 0;
            goto code_r0x004144d4;
          }
          iVar10 = iVar10 + 1;
          piVar15 = piVar15 + 5;
        } while (iVar10 < (int4)iRam006590ec);
      }
      piVar7 = *(int4 **)(*(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10) + 0x5bbbc);
      goto code_r0x00414542;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_844c));
      piVar7 = *(int4 **)(*(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10) + 0x1404);
      if (piVar7 != (int4 *)0x0) {
        if (piVar7 == (int4 *)0x0) {
          iVar10 = 0;
        }
        else {
          iVar10 = XDib__GetBitmap(piVar7);
        }
        sub_41a0a0(iVar10,a1,aiStack_844c[0],0x49e,0,0);
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_844c));
      iVar10 = 1;
      goto code_r0x00414b60;
    }
    if (a2 == 0x10) {
      iVar21 = -4;
      iVar10 = xRam00658fb0;
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4a2));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar6),(int4)(iVar21),(int4)(iVar10));
      cRam0065954c = '\0';
      if (iRam006590ec != (int4 *)0x0) {
        piVar7 = piRam006590e8;
        piVar15 = iRam006590ec;
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
          piVar7 = piVar7 + 5;
          piVar15 = (int4 *)((int4)piVar15 + -1);
        } while (piVar15 != (int4 *)0x0);
      }
      piVar7 = piRam006590e8;
      iRam006590ec = (int4 *)0x0;
      if (0 < iRam006590f0) {
        iRam006590f0 = 0;
        piStack_8674 = (int4 *)sub_463ff0(0);
        piVar15 = iRam006590ec;
        piVar16 = piStack_8674;
        piRam006590e8 = piStack_8674;
        for (uVar9 = (uint4)((int4)iRam006590ec * 0x14) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *piVar16 = 0;
          piVar16 = piVar16 + 1;
        }
        for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
          *(xunknown1 *)piVar16 = 0;
          piVar16 = (int4 *)((int4)piVar16 + 1);
        }
        if (piVar15 != (int4 *)0x0) {
          do {
            piVar16 = piStack_8674;
            piStack_8678 = piStack_8674;
            xStack_4 = 8;
            if (piStack_8674 != (int4 *)0x0) {
              CommentInfo__ctor_4ba090(piStack_8674);
              *piVar16 = A(0x5a79d4);
              piVar16[4] = -1;
            }
            piStack_8674 = piVar16 + 5;
            piVar15 = (int4 *)((int4)piVar15 + -1);
            xStack_4 = 0xffffffff;
          } while (piVar15 != (int4 *)0x0);
        }
        if (0 < (int4)iRam006590ec) {
          piStack_8674 = iRam006590ec;
          piVar15 = piVar7;
          piVar16 = piRam006590e8;
          do {
            sub_4ba2c0(piVar16,(int4)piVar15);
            piVar16[4] = piVar15[4];
            piStack_8674 = (int4 *)((int4)piStack_8674 + -1);
            piVar15 = piVar15 + 5;
            piVar16 = piVar16 + 5;
          } while (piStack_8674 != (int4 *)0x0);
          piStack_8674 = (int4 *)0x0;
        }
        if (iRam006590ec != (int4 *)0x0) {
          piVar15 = piVar7;
          piVar16 = iRam006590ec;
          do {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar15)))((int4)(piVar15),(int4)(0));
            piVar15 = piVar15 + 5;
            piVar16 = (int4 *)((int4)piVar16 + -1);
          } while (piVar16 != (int4 *)0x0);
        }
        if (piVar7 != (int4 *)0x0) {
          PetzDelete(piVar7);
        }
      }
      if (iRam00659544 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(iRam00659544));
      }
      CleanEndDialog((int4 *)a1,0);
      iVar10 = 1;
      goto code_r0x00414b60;
    }
  }
  else if (a2 == 0x111) {
    uVar9 = a3 & 0xffff;
    if ((2999 < uVar9) && (uVar9 < 4000)) {
      iVar10 = 0;
      if (0 < iRam0066aa04) {
        piVar13 = piRam0066aa00;
        do {
          if (uVar9 == (int4)*piVar13) break;
          iVar10 = iVar10 + 1;
          piVar13 = piVar13 + 0x218;
        } while (iVar10 < iRam0066aa04);
      }
      if ((*(uint4 *)(piRam0066aa00 + iVar10 * 0x218 + 0x18a) & 0xc00) != 0) {
        piStack_8648 = piRam0066aa00 + iVar10 * 0x218 + 1;
        bStack_8644 = *(int4 *)(piRam0066aa00 + iVar10 * 0x218 + 0x188) == 1;
        iVar6 = Get_DlgGlobals();
        *(int4 *)(iVar6 + 0x34) = *(int4 *)(iVar6 + 0x34) + 1;
        ppiVar23 = &piStack_8648;
        iVar22 = FN(fn_4c5980);
        iVar20 = 0xa7;
        iVar6 = a1;
        iVar21 = Get_ShlGlobals();
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar21 + 0x518)),(int4)(iVar20),(int4)(iVar6),(int4)(iVar22),(int4)((int4)ppiVar23))
        ;
        *(bool *)(*(int4 *)(iVar10 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb0) = iVar6 == 7;
        *(uint4 *)(piRam0066aa00 + iVar10 * 0x218 + 0x18a) =
             *(uint4 *)(piRam0066aa00 + iVar10 * 0x218 + 0x18a) & 0xfffff3ff;
        iVar6 = *(int4 *)(iVar10 * 0x10 + 0xc + iRam0066aa10);
        *(xunknown1 *)(*(int4 *)(iVar6 + 0x5bbb4) + 0x31) = *(xunknown1 *)(iVar6 + 0x5bbb0);
      }
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(a1),(int4)(0x110),(int4)(0),(int4)(iVar10));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(a1),(int4)(0),(int4)(0));
      iVar10 = 1;
      goto code_r0x00414b60;
    }
    if ((27999 < uVar9) && (uVar9 < 29000)) {
      sub_413dc0(iRam00658a94,a1,uVar9 - 27999);
      goto code_r0x00414b5e;
    }
    if (uVar9 < 0x4a4) {
      if (uVar9 == 0x4a3) {
        if (iRam00659544 != 0) {
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iRam00659544),(int4)(1));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7564)))((int4)(iRam00659544));
          iVar10 = 1;
          goto code_r0x00414b60;
        }
        iVar20 = 0;
        iVar21 = 0;
        iVar6 = 0xf2;
        iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4a3));
        iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar10),(int4)(iVar6),(int4)(iVar21),(int4)(iVar20));
        if (iVar10 != 0) {
          sub_413000(a1,a4,iRam00658a94);
          iVar10 = Get_ShlGlobals();
          iVar10 = *(int4 *)(iVar10 + 0x75c);
          iVar24 = 0;
          iVar22 = 0;
          iVar6 = Get_ShlGlobals();
          iVar21 = Get_ShlGlobals();
          iVar20 = *(int4 *)(iVar6 + 0x508) + *(int4 *)(iVar21 + 0x2c0);
          iVar6 = Get_ShlGlobals();
          iVar21 = Get_ShlGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a750c)))((int4)(iVar10),(int4)(0),(int4)(*(int4 *)(iVar6 + 0x504) + *(int4 *)(iVar21 + 700)),(int4)(iVar20),(int4)(iVar22),(int4)(a1),(int4)(iVar24));
          iVar10 = 1;
          goto code_r0x00414b60;
        }
      }
      else if (uVar9 < 10) {
        if (uVar9 == 9) {
          DoHelpThing(false);
          goto code_r0x00414b5e;
        }
        if (uVar9 == 1) {
          iVar21 = -4;
          iVar10 = xRam00658fb0;
          iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4a2));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar6),(int4)(iVar21),(int4)(iVar10));
          iVar10 = iRam00658a94;
          if (cRam0065954c != '\0') {
            iVar6 = 0;
            if (0 < (int4)iRam006590ec) {
              piVar7 = piRam006590e8 + 4;
              do {
                if (*piVar7 == iRam00658a94) {
                  piVar7 = piRam006590e8 + iVar6 * 5;
                  goto code_r0x00414f42;
                }
                iVar6 = iVar6 + 1;
                piVar7 = piVar7 + 5;
              } while (iVar6 < (int4)iRam006590ec);
            }
            CommentInfo__ctor_4ba0e0(aiStack_8670,(char *)0x0,-1);
            aiStack_8670[0] = A(0x5a79d4);
            iStack_8660 = iVar10;
            xStack_4 = 2;
            sub_41b4f0((int4 *)&piRam006590e8,(int4)iRam006590ec + 1);
            iRam006590ec = (int4 *)((int4)iRam006590ec + 1);
            piVar7 = piRam006590e8 + (int4)iRam006590ec * 5 + -5;
            sub_41b5d0((int4)piVar7,1);
            sub_4ba2c0(piVar7,(int4)aiStack_8670);
            xStack_4 = 0xffffffff;
            piVar7[4] = iStack_8660;
            aiStack_8670[0] = A(0x5a79d4);
            CommentInfo__dtor(aiStack_8670);
code_r0x00414f42:
            ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4a0),(int4)((int4)acStack_800c),(int4)(0x7fff));
            TextInfo__AdoptText(piVar7,acStack_800c,-1);
          }
          iVar10 = 0;
          if (0 < iRam0066aa04) {
            iVar6 = 0;
            piVar7 = piRam006590e8;
            piVar15 = iRam006590ec;
code_r0x00414f8f:
            iVar21 = 0;
            if (0 < (int4)piVar15) {
              piVar16 = piVar7 + 4;
              piVar14 = piVar16;
              do {
                if (*piVar14 == iVar10) {
                  iVar21 = 0;
                  goto code_r0x00414fb9;
                }
                iVar21 = iVar21 + 1;
                piVar14 = piVar14 + 5;
              } while (iVar21 < (int4)piVar15);
            }
            goto code_r0x0041507b;
          }
          piVar7 = piRam006590e8;
          piVar15 = iRam006590ec;
code_r0x004150a7:
          cRam0065954c = '\0';
          if (piVar15 != (int4 *)0x0) {
            do {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
              piVar7 = piVar7 + 5;
              piVar15 = (int4 *)((int4)piVar15 + -1);
            } while (piVar15 != (int4 *)0x0);
            piVar7 = piRam006590e8;
          }
          iRam006590ec = (int4 *)0x0;
          if (0 < iRam006590f0) {
            piStack_8674 = piVar7;
            iRam006590f0 = 0;
            piVar16 = (int4 *)sub_463ff0(0);
            piVar7 = iRam006590ec;
            piVar15 = piVar16;
            piRam006590e8 = piVar16;
            for (uVar9 = (uint4)((int4)iRam006590ec * 0x14) >> 2; uVar9 != 0;
                uVar9 = uVar9 - 1) {
              *piVar15 = 0;
              piVar15 = piVar15 + 1;
            }
            for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
              *(xunknown1 *)piVar15 = 0;
              piVar15 = (int4 *)((int4)piVar15 + 1);
            }
            if (piVar7 != (int4 *)0x0) {
              do {
                piStack_8678 = piVar16;
                xStack_4 = 4;
                if (piVar16 != (int4 *)0x0) {
                  CommentInfo__ctor_4ba090(piVar16);
                  *piVar16 = A(0x5a79d4);
                  piVar16[4] = -1;
                }
                piVar16 = piVar16 + 5;
                piVar7 = (int4 *)((int4)piVar7 + -1);
                xStack_4 = 0xffffffff;
              } while (piVar7 != (int4 *)0x0);
            }
            if (0 < (int4)iRam006590ec) {
              piStack_867c = iRam006590ec;
              piVar7 = piStack_8674;
              piVar15 = piRam006590e8;
              do {
                sub_4ba2c0(piVar15,(int4)piVar7);
                piVar15[4] = piVar7[4];
                piStack_867c = (int4 *)((int4)piStack_867c + -1);
                piVar7 = piVar7 + 5;
                piVar15 = piVar15 + 5;
              } while (piStack_867c != (int4 *)0x0);
            }
            if (iRam006590ec != (int4 *)0x0) {
              piVar7 = piStack_8674;
              piVar15 = iRam006590ec;
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
                piVar7 = piVar7 + 5;
                piVar15 = (int4 *)((int4)piVar15 + -1);
              } while (piVar15 != (int4 *)0x0);
            }
            sub_406510((int4)&piStack_8674);
          }
          if (iRam00659544 != 0) {
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(iRam00659544));
          }
          iVar10 = 1;
        }
        else {
          if (uVar9 != 2) goto code_r0x00414b5e;
          iVar21 = -4;
          iVar10 = xRam00658fb0;
          iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4a2));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar6),(int4)(iVar21),(int4)(iVar10));
          cRam0065954c = '\0';
          if (iRam006590ec != (int4 *)0x0) {
            piVar7 = piRam006590e8;
            piVar15 = iRam006590ec;
            do {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
              piVar7 = piVar7 + 5;
              piVar15 = (int4 *)((int4)piVar15 + -1);
            } while (piVar15 != (int4 *)0x0);
          }
          iRam006590ec = (int4 *)0x0;
          if (0 < iRam006590f0) {
            piStack_8678 = piRam006590e8;
            iRam006590f0 = 0;
            piVar16 = (int4 *)sub_463ff0(0);
            piVar7 = iRam006590ec;
            piVar15 = piVar16;
            piRam006590e8 = piVar16;
            for (uVar9 = (uint4)((int4)iRam006590ec * 0x14) >> 2; uVar9 != 0;
                uVar9 = uVar9 - 1) {
              *piVar15 = 0;
              piVar15 = piVar15 + 1;
            }
            for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
              *(xunknown1 *)piVar15 = 0;
              piVar15 = (int4 *)((int4)piVar15 + 1);
            }
            if (piVar7 != (int4 *)0x0) {
              do {
                piStack_8674 = piVar16;
                xStack_4 = 5;
                if (piVar16 != (int4 *)0x0) {
                  CommentInfo__ctor_4ba090(piVar16);
                  *piVar16 = A(0x5a79d4);
                  piVar16[4] = -1;
                }
                piVar16 = piVar16 + 5;
                piVar7 = (int4 *)((int4)piVar7 + -1);
                xStack_4 = 0xffffffff;
              } while (piVar7 != (int4 *)0x0);
            }
            if (0 < (int4)iRam006590ec) {
              piStack_867c = iRam006590ec;
              piVar7 = piStack_8678;
              piVar15 = piRam006590e8;
              do {
                sub_4ba2c0(piVar15,(int4)piVar7);
                piVar15[4] = piVar7[4];
                piStack_867c = (int4 *)((int4)piStack_867c + -1);
                piVar7 = piVar7 + 5;
                piVar15 = piVar15 + 5;
              } while (piStack_867c != (int4 *)0x0);
            }
            if (iRam006590ec != (int4 *)0x0) {
              piVar7 = piStack_8678;
              piVar15 = iRam006590ec;
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
                piVar7 = piVar7 + 5;
                piVar15 = (int4 *)((int4)piVar15 + -1);
              } while (piVar15 != (int4 *)0x0);
            }
            sub_406510((int4)&piStack_8678);
          }
          if (iRam00659544 != 0) {
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(iRam00659544));
          }
          iVar10 = 0;
        }
code_r0x004155a8:
        CleanEndDialog((int4 *)a1,iVar10);
      }
      else if (uVar9 == 0x4a0) {
        if ((uint4)a3 >> 0x10 == 0x300) {
          cRam0065954c = ((char)0x01);
          iVar10 = 1;
          goto code_r0x00414b60;
        }
      }
      else {
        if (uVar9 != 0x4a2) goto code_r0x00414b5e;
        iVar20 = 0;
        iVar21 = 0;
        iVar6 = 0xf2;
        iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4a2));
        iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar10),(int4)(iVar6),(int4)(iVar21),(int4)(iVar20));
        if (iVar10 != 0) {
          if (iRam00659544 != 0) {
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(iRam00659544));
          }
          sub_412e50(a1,a4);
          iVar10 = Get_ShlGlobals();
          piVar15 = piRam00658868;
          piVar7 = *(int4 **)(iVar10 + 0x75c);
          piVar16 = (int4 *)0x0;
          iVar20 = 0;
          iVar10 = Get_ShlGlobals();
          iVar6 = Get_ShlGlobals();
          iVar21 = *(int4 *)(iVar10 + 0x508) + *(int4 *)(iVar6 + 0x2c0);
          iVar10 = Get_ShlGlobals();
          iVar6 = Get_ShlGlobals();
          WinMenu__PFTrackPopupMenu
                    (piVar15,piVar7,0,*(int4 *)(iVar10 + 0x504) + *(int4 *)(iVar6 + 700),iVar21,
                     iVar20,(int4 *)a1,piVar16);
          iVar10 = 1;
          goto code_r0x00414b60;
        }
      }
code_r0x004155b8:
      iVar10 = 1;
    }
    else {
      switch((int4)(uVar9)) {
      case 0x4f4:
        iVar10 = sub_40def0(iRam00658a94);
        if ((char)iVar10 != '\0') {
          iVar10 = Get_g_Case(aiStack_865c + 1);
          piVar7 = *(int4 **)(iVar10 + 0xc);
          xStack_4 = 6;
          sub_4e4ff0(piVar7);
          xStack_4 = 0xffffffff;
          aiStack_865c[1] = A(0x5a76ac);
          if (piStack_8654 != aiStack_865c + 1) {
            piStack_8654[2] = (int4)piStack_8650;
            piStack_8650[1] = (int4)piStack_8654;
            piStack_8654 = aiStack_865c + 1;
            piStack_8650 = aiStack_865c + 1;
          }
          iVar21 = -4;
          iVar10 = xRam00658fb0;
          iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4a2));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar6),(int4)(iVar21),(int4)(iVar10));
          cRam0065954c = '\0';
          if (iRam006590ec != (int4 *)0x0) {
            piVar7 = piRam006590e8;
            piVar15 = iRam006590ec;
            do {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
              piVar7 = piVar7 + 5;
              piVar15 = (int4 *)((int4)piVar15 + -1);
            } while (piVar15 != (int4 *)0x0);
          }
          iRam006590ec = (int4 *)0x0;
          if (0 < iRam006590f0) {
            piStack_8674 = piRam006590e8;
            iRam006590f0 = 0;
            piVar16 = (int4 *)sub_463ff0(0);
            piVar7 = iRam006590ec;
            piVar15 = piVar16;
            piRam006590e8 = piVar16;
            for (uVar9 = (uint4)((int4)iRam006590ec * 0x14) >> 2; uVar9 != 0;
                uVar9 = uVar9 - 1) {
              *piVar15 = 0;
              piVar15 = piVar15 + 1;
            }
            for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
              *(xunknown1 *)piVar15 = 0;
              piVar15 = (int4 *)((int4)piVar15 + 1);
            }
            if (piVar7 != (int4 *)0x0) {
              do {
                piStack_8678 = piVar16;
                xStack_4 = 7;
                if (piVar16 != (int4 *)0x0) {
                  CommentInfo__ctor_4ba090(piVar16);
                  *piVar16 = A(0x5a79d4);
                  piVar16[4] = -1;
                }
                piVar16 = piVar16 + 5;
                piVar7 = (int4 *)((int4)piVar7 + -1);
                xStack_4 = 0xffffffff;
              } while (piVar7 != (int4 *)0x0);
            }
            if (0 < (int4)iRam006590ec) {
              piStack_867c = iRam006590ec;
              piVar7 = piRam006590e8;
              piVar15 = piStack_8674;
              do {
                sub_4ba2c0(piVar7,(int4)piVar15);
                piVar7[4] = piVar15[4];
                piStack_867c = (int4 *)((int4)piStack_867c + -1);
                piVar7 = piVar7 + 5;
                piVar15 = piVar15 + 5;
              } while (piStack_867c != (int4 *)0x0);
            }
            piVar7 = piStack_8674;
            if (iRam006590ec != (int4 *)0x0) {
              piVar15 = piStack_8674;
              piVar16 = iRam006590ec;
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar15)))((int4)(piVar15),(int4)(0));
                piVar15 = piVar15 + 5;
                piVar16 = (int4 *)((int4)piVar16 + -1);
              } while (piVar16 != (int4 *)0x0);
            }
            if (piVar7 != (int4 *)0x0) {
              PetzDelete(piVar7);
            }
          }
          if (iRam00659544 != 0) {
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(iRam00659544));
          }
          iVar10 = 0;
          goto code_r0x004155a8;
        }
        goto code_r0x004155b8;
      default:
        goto code_r0x00414b5e;
      case 0x523:
        DoRenamePetDialog(iRam00658a94);
        iVar10 = 1;
        break;
      case 0x524:
        DoCopyPetDialog(iRam00658a94);
        iVar10 = 1;
        break;
      case 0x525:
        DoSpayPetDialog(iRam00658a94);
        iVar10 = 1;
        break;
      case 0x526:
        DoRestorePetColor(iRam00658a94);
        iVar10 = 1;
      }
    }
    goto code_r0x00414b60;
  }
  goto code_r0x00414b5e;
  while( true ) {
    iVar21 = iVar21 + 1;
    piVar16 = piVar16 + 5;
    if ((int4)piVar15 <= iVar21) break;
code_r0x00414fb9:
    if (*piVar16 == iVar10) {
      piVar7 = piVar7 + iVar21 * 5;
      goto code_r0x00415052;
    }
  }
  CommentInfo__ctor_4ba0e0(aiStack_8670,(char *)0x0,-1);
  iStack_8660 = iVar10;
  aiStack_8670[0] = A(0x5a79d4);
  xStack_4 = 3;
  sub_41b4f0((int4 *)&piRam006590e8,(int4)iRam006590ec + 1);
  iRam006590ec = (int4 *)((int4)iRam006590ec + 1);
  piVar7 = piRam006590e8 + (int4)iRam006590ec * 5 + -5;
  sub_41b5d0((int4)piVar7,1);
  sub_4ba2c0(piVar7,(int4)aiStack_8670);
  xStack_4 = 0xffffffff;
  piVar7[4] = iStack_8660;
  aiStack_8670[0] = A(0x5a79d4);
  CommentInfo__dtor(aiStack_8670);
code_r0x00415052:
  iVar20 = -1;
  iVar21 = *(int4 *)(iRam0066aa10 + 0xc + iVar6);
  pcVar8 = (char *)TextInfo__GetText(piVar7);
  TextInfo__AdoptText(*(int4 **)(iVar21 + 0x5bbbc),pcVar8,iVar20);
  piVar7 = piRam006590e8;
  piVar15 = iRam006590ec;
code_r0x0041507b:
  iVar10 = iVar10 + 1;
  iVar6 = iVar6 + 0x10;
  if (iRam0066aa04 <= iVar10) goto code_r0x004150a7;
  goto code_r0x00414f8f;
  while( true ) {
    iVar10 = iVar10 + 1;
    piVar7 = piVar7 + 5;
    if ((int4)iRam006590ec <= iVar10) break;
code_r0x004144d4:
    if (*piVar7 == iRam00658a94) {
      piVar7 = piRam006590e8 + iVar10 * 5;
      goto code_r0x00414542;
    }
  }
  iVar10 = sub_412e10(aiStack_8670,iRam00658a94,0,-1);
  xStack_4 = 1;
  piVar7 = (int4 *)sub_41b3f0((int4 *)&piRam006590e8);
  sub_41b330(piVar7,iVar10);
  xStack_4 = 0xffffffff;
  sub_412e40(aiStack_8670);
code_r0x00414542:
  iVar10 = TextInfo__GetText(piVar7);
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4a0),(int4)(iVar10));
  piVar7 = *(int4 **)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10);
  piVar15 = (int4 *)(piRam0066aa00 + iRam00658a94 * 0x218);
  iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0xc))))((int4)(piVar7));
  iVar10 = PetzText__GetText((int4 *)A(0x66a948),(uint4)((char)iVar10 == '\0'),piVar15);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a739c)))((int4)(iVar10),(int4)(A(0x63b834)),(int4)((int4)acStack_8640),(int4)((int4)acStack_860e),(int4)((int4)acStack_85dc),(int4)((int4)axStack_85aa));
  bVar5 = PetzInfo__GetIsNewborn(*(int4 **)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10));
  if (bVar5) {
    piStack_8678 = (int4 *)0x0;
  }
  else {
    bVar5 = PetzInfo__GetIsInfant(*(int4 **)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10));
    if (bVar5) {
      piStack_8678 = (int4 *)0x1;
    }
    else {
      bVar5 = PetzInfo__GetIsReallyJuvenile
                        (*(int4 **)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10));
      if (bVar5) {
        piStack_8678 = (int4 *)0x2;
      }
      else {
        bVar5 = PetzInfo__GetIsAtBreedableAge
                          (*(int4 **)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10));
        if (bVar5) {
          piStack_8678 = (int4 *)0x3;
        }
      }
    }
  }
  uVar9 = 0xffffffff;
  pcVar8 = acStack_8640 + (int4)piStack_8678 * 0x32;
  do {
    pcVar19 = pcVar8;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar19 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar19;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar8 = pcVar19 + -uVar9;
  pcVar19 = acStack_8578;
  for (uVar11 = uVar9 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar19 = pcVar19 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar19 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar19 = pcVar19 + 1;
  }
  if (*(char *)(*(int4 *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb4) +
               0x30) == '\0') {
    GetPetzString(0x1be3,acStack_8640,0x32);
  }
  else {
    uVar9 = 0xffffffff;
    piVar13 = piRam0066aa00 + iRam00658a94 * 0x218 + 0x198;
    do {
      piVar17 = piVar13;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      piVar17 = (int2 *)((int4)piVar13 + 1);
      iVar2 = *piVar13;
      piVar13 = piVar17;
    } while ((char)iVar2 != '\0');
    uVar9 = ~uVar9;
    pcVar8 = (char *)((int4)piVar17 - uVar9);
    pcVar19 = acStack_8640;
    for (uVar11 = uVar9 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar19 = pcVar19 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar19 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar19 = pcVar19 + 1;
    }
  }
  GetPetzString(0x1be5 - (uint4)(*(char *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc +
                                                    iRam0066aa10) + 0x5bbb0) != '\0'),
                acStack_860e,0x32);
  pcVar8 = acStack_85dc;
  piVar7 = *(int4 **)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10);
  uVar9 = 0x32;
  iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0xc))))((int4)(piVar7));
  GetPetzString(0x1be0 - (uint4)((char)iVar10 != '\0'),pcVar8,uVar9);
  GetPetzString(0x1be2 - (uint4)(*(char *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc +
                                                    iRam0066aa10) + 0x5bbb0) != '\0'),
                acStack_8546,0x32);
  GetPetzString(0x1be7 - (uint4)(*(char *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc +
                                                    iRam0066aa10) + 0x5bbb1) != '\0'),
                acStack_8514,0x32);
  if ((*(char *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb0) == '\0')
     || ((*(uint4 *)(piRam0066aa00 + iRam00658a94 * 0x218 + 0x18a) >> 3 & 1) != 0)) {
    uVar9 = 0xffffffff;
    pcVar8 = (char *)A(0x63b064);
    do {
      pcVar19 = pcVar8;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar19 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar19;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar8 = pcVar19 + -uVar9;
    pcVar19 = acStack_84e2;
    for (uVar11 = uVar9 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar19 = pcVar19 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar19 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar19 = pcVar19 + 1;
    }
    uVar9 = 0xffffffff;
    pcVar8 = (char *)A(0x63b064);
    do {
      pcVar19 = pcVar8;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar19 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar19;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar8 = pcVar19 + -uVar9;
    pcVar19 = acStack_84b0;
    for (uVar11 = uVar9 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar19 = pcVar19 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar19 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar19 = pcVar19 + 1;
    }
  }
  else {
    GetPetzString(0x1be8,acStack_84e2,0x32);
    GetPetzString(0x1be7 - (uint4)(*(int4 *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc +
                                                      iRam0066aa10) + 0x5bb90) != 0),
                  acStack_84b0,0x32);
  }
  aiStack_865c[0] =
       *(int4 *)(*(int4 *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb4)
                + 0x14);
  if (aiStack_865c[0] == 0) {
    aiStack_865c[0] =
         *(int4 *)(*(int4 *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb4
                            ) + 0x18);
  }
  iVar10 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73a4)))((int4)((int4)aiStack_865c));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73a0)))((int4)((int4)axStack_85aa),(int4)(0x32),(int4)(A(0x63b898)),(int4)(iVar10));
  sub_413f70(*(int4 *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10) + 0x5bc00),
             (int4)axStack_820c);
  GetPetzString(0x1be7 - (uint4)(*(char *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc +
                                                    iRam0066aa10) + 0x5bc80) != '\0'),
                acStack_847e,0x32);
  GetPetzString(0x1bdd,acStack_840c,0x200);
  iVar10 = TextInfo__GetText(*(int4 **)(*(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10
                                                 ) + 0x5bbb8));
  piVar7 = (int4 *)(*(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10) + 0x5bc44);   /* mini-game results */
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))(
     (int4)acStack_800c, (int4)acStack_840c, iVar10,
     (int4)(_stk+60), (int4)(_stk+110), (int4)(_stk+160), (int4)(_stk+210), (int4)(_stk+260), (int4)(_stk+310),
     (int4)(_stk+360), (int4)(_stk+1136), (int4)(_stk+410), (int4)(_stk+460), (int4)(_stk+510),
     piVar7[0], piVar7[1], piVar7[2], piVar7[3], piVar7[4], piVar7[5], piVar7[6], piVar7[7], piVar7[8], piVar7[9]);
  GetPetzString(0x1be9,acStack_840c,0x200);
  iVar6 = 0;
  iVar10 = *(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10);
  if (0 < *(int4 *)(iVar10 + 0x5bbc4)) {
    do {
      pcVar8 = (char *)TextInfo__GetText(*(int4 **)(*(int4 *)(iVar10 + 0x5bbc0) + iVar6 * 4));
      uVar9 = 0xffffffff;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar11 = 0xffffffff;
      pcVar8 = acStack_840c;
      do {
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar12 = 0xffffffff;
      pcVar8 = acStack_800c;
      do {
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      if (~uVar9 + ~uVar11 + (~uVar12 - 3) < 0x7fff) {
        pcVar8 = (char *)TextInfo__GetText(*(int4 **)(*(int4 *)(*(int4 *)(iRam00658a94 * 0x10 +
                                                                          0xc + iRam0066aa10) +
                                                               0x5bbc0) + iVar6 * 4));
      }
      else {
        pcVar8 = acStack_840c;
      }
      uVar9 = 0xffffffff;
      do {
        pcVar19 = pcVar8;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar19 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar19;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      iVar10 = -1;
      pcVar8 = acStack_800c;
      do {
        pcVar18 = pcVar8;
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        pcVar18 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar18;
      } while (cVar1 != '\0');
      pcVar8 = pcVar19 + -uVar9;
      pcVar19 = pcVar18 + -1;
      for (uVar11 = uVar9 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar19 = pcVar19 + 4;
      }
      iVar6 = iVar6 + 1;
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar19 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar19 = pcVar19 + 1;
      }
      iVar10 = *(int4 *)(iRam00658a94 * 0x10 + 0xc + iRam0066aa10);
    } while (iVar6 < *(int4 *)(iVar10 + 0x5bbc4));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4a1),(int4)((int4)acStack_800c));
  iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(1));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar10));
code_r0x00414b5e:
  iVar10 = 0;
code_r0x00414b60:
  *unaff_FS_OFFSET = xStack_c;
  return iVar10;
}
#undef iRam006590f0
#undef piRam00658868
#undef cRam0065954c
#undef iRam00658a94
#undef iRam006590ec
#undef iRam00659544
#undef iRam0066aa04
#undef piRam006590e8
#undef piRam0066aa00
#undef pcRam005a7484
#undef uRam00658870
#undef pcRam005a75e0
#undef iRam0066aa10
#undef xRam00658fb0
#undef piStack_867c
#undef piStack_8678
#undef piStack_8674
#undef aiStack_8670
#undef iStack_8660
#undef aiStack_865c
#undef piStack_8654
#undef piStack_8650
#undef piStack_8648
#undef bStack_8644
#undef acStack_8640
#undef acStack_860e
#undef acStack_85dc
#undef axStack_85aa
#undef acStack_8578
#undef acStack_8546
#undef acStack_8514
#undef acStack_84e2
#undef acStack_84b0
#undef acStack_847e
#undef aiStack_844c
#undef acStack_840c
#undef axStack_820c
#undef acStack_800c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
