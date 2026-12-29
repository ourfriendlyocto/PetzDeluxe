#include "petz.h"

/* 410410 */
extern int4 __thiscall Oberon__LoadAreaIcon(int4 *this, char *a1);
extern int4 __thiscall WinMenu__DoWMMeasureItem(int4 *this, int4 *a1, uint4 a2, int4 a3);
extern int4 __thiscall WinMenu__BitmapBlt(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, uint4 a5, int4 a6, bool a7);
extern int4 __thiscall UserAreaFindFiles__GetUserAreaName(int4 *this, int4 *ret, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_47b0a0(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1);
#define piRam00658868 (*(int4 **)A(0x658868))
#define iRam0066a57c (*(int4 *)A(0x66a57c))
#define pcRam005a70c0 (*(code **)A(0x5a70c0))
#define iRam0065953c (*(int4 *)A(0x65953c))
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define pcRam005a70b0 (*(code **)A(0x5a70b0))
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a74a0 (*(code **)A(0x5a74a0))
#define pcRam005a7534 (*(code **)A(0x5a7534))
#define iRam00659540 (*(int4 *)A(0x659540))
#define iRam0066a578 (*(int4 *)A(0x66a578))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define iRam0066a368 (*(int4 *)A(0x66a368))
#define pcRam005a70a0 (*(code **)A(0x5a70a0))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
#define pcRam005a7494 (*(code **)A(0x5a7494))
int4 __stdcall sub_410410(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_464 (*(int4 *)(_stk+0))
#define puStack_460 (*(uint1 **)(_stk+4))
#define iStack_45c (*(int4 *)(_stk+8))
#define iStack_458 (*(int4 *)(_stk+12))
#define iStack_454 (*(int4 *)(_stk+16))
#define iStack_450 (*(int4 *)(_stk+20))
#define aiStack_44c (*(int4 (*) [16])(_stk+24))
#define acStack_40c (*(char (*) [256])(_stk+88))
#define auStack_30c (*(uint1 (*) [255])(_stk+344))
#define acStack_20d (*(char (*) [513])(_stk+599))
#define xStack_c (*(xunknown4 *)(_stk+1112))
#define xStack_8 (*(xunknown4 *)(_stk+1116))
#define xStack_4 (*(xunknown4 *)(_stk+1120))
int4 __stdcall sub_410410(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1124] __attribute__((aligned(4)));

  int4 *piVar1;
  char cVar2;
  uint1 uVar3;
  xunknown4 xVar4;
  code *pcVar5;
  code *pcVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 iVar9;
  uint1 *puVar10;
  uint4 uVar11;
  uint4 uVar12;
  uint4 uVar13;
  char *pcVar14;
  uint1 *puVar15;
  uint1 *puVar16;
  char *pcVar17;
  char *pcVar18;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar19;













  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar6 = pcRam005a7494;
  pcVar5 = pcRam005a70bc;
  if ((uint4)a2 < 0x2d) {
    if (a2 == 0x2c) {
      if (a3 != 0x4e8) goto code_r0x0041095d;
      xVar4 = *(xunknown4 *)(a4 + 8);
      *(xunknown4 *)(a4 + 8) = 11000;
      WinMenu__DoWMMeasureItem(piRam00658868,(int4 *)a1,0x4e8,a4);
      *(xunknown4 *)(a4 + 8) = xVar4;
    }
    else {
      if (a2 == 0xf) {
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_44c));
        pcVar5 = pcRam005a70c8;
        if (iRam006626a8 != 0) {
          iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_44c[0]),(int4)(iRam006626a8),(int4)(0));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_44c[0]));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(aiStack_44c[0]),(int4)(iVar8),(int4)(0));
        }
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_44c));
        iVar8 = 0;
        goto code_r0x00410edc;
      }
      if (a2 == 0x10) {
        if (iRam0065953c != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam0065953c));
        }
        if (iRam00659540 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar5))((int4)(iRam00659540));
        }
        CleanEndDialog((int4 *)a1,0);
      }
      else {
        if ((a2 != 0x2b) || (a3 != 0x4e8)) goto code_r0x0041095d;
        iStack_464 = 0;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7494)))((int4)(a1),(int4)(0x4e8),(int4)(0x189),(int4)(*(int4 *)(a4 + 8)),(int4)((int4)acStack_40c));
        piVar7 = (int4 *)Oberon__LoadAreaIcon((int4 *)A(0x66a810),acStack_40c);
        if (iRam006626a8 != 0) {
          iStack_464 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iRam006626a8),(int4)(0));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(*(int4 *)(a4 + 0x18)));
        }
        pcVar5 = pcRam005a7534;
        piVar1 = (int4 *)(a4 + 0x1c);
        iStack_45c = *piVar1;
        iStack_458 = *(int4 *)(a4 + 0x20);
        iStack_454 = *(xunknown4 *)(a4 + 0x24);
        iStack_450 = *(xunknown4 *)(a4 + 0x28);
        if (piVar7 != (int4 *)0x0) {
          iVar8 = *(int4 *)(a4 + 0x18);
          iStack_454 = iStack_45c + 0x1e;
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(iVar8),(int4)((int4)&iStack_45c),(int4)(iRam0065953c));
          WinMenu__BitmapBlt(piRam00658868,*(int4 **)(a4 + 0x18),iStack_45c + 3,iStack_458 + 2
                             ,piVar7,0xcc0020,0,false);
        }
        pcVar6 = pcRam005a74a0;
        iStack_45c = *piVar1 + 0x1e;
        iStack_458 = *(xunknown4 *)(a4 + 0x20);
        uVar3 = *(uint1 *)(a4 + 0x10);
        iStack_454 = *(xunknown4 *)(a4 + 0x24);
        iStack_450 = *(xunknown4 *)(a4 + 0x28);
        if ((uVar3 & 1) == 0) {
          iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(8));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iVar8));
          iVar8 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(5));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iVar8));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a4 + 0x18)),(int4)((int4)&iStack_45c),(int4)(iRam0065953c));
          iStack_45c = *piVar1 + 1;
          iStack_458 = *(int4 *)(a4 + 0x20);
          iStack_454 = *(int4 *)(a4 + 0x24);
          iStack_450 = *(int4 *)(a4 + 0x28);
        }
        else {
          iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(0xe));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iVar8));
          iVar8 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(0xd));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iVar8));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a4 + 0x18)),(int4)((int4)&iStack_45c),(int4)(iRam00659540));
          iStack_45c = *piVar1 + 1;
          iStack_458 = *(int4 *)(a4 + 0x20);
          iStack_454 = *(int4 *)(a4 + 0x24);
          iStack_450 = *(int4 *)(a4 + 0x28);
          iVar8 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(0xe));
          iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(1),(int4)(iVar8));
          puStack_460 = (uint1 *)((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iVar8));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a709c)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iStack_45c),(int4)(iStack_458),(int4)(0));
          pcVar5 = pcRam005a70a0;
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iStack_45c + 0x1c),(int4)(iStack_458));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a709c)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iStack_45c),(int4)(iStack_458),(int4)(0));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iStack_45c),(int4)(iStack_458 + 0x1c));
          iVar8 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(0xd));
          iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(1),(int4)(iVar8));
          iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iVar8));
          pcVar6 = pcRam005a70bc;
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar8));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iStack_45c + 0x1c),(int4)(iStack_458 + 0x1c));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iStack_45c + 0x1c),(int4)(iStack_458 + -1));
          iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(*(int4 *)(a4 + 0x18)),(int4)((int4)puStack_460));
          ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(iVar8));
        }
        uVar11 = *(uint4 *)(a4 + 0x10);
        iStack_45c = iStack_45c + 0x20;
        if (((uVar11 & 2) == 0) || ((uVar11 & 1) != 0)) {
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(*(int4 *)(a4 + 0x18)),(int4)((int4)acStack_40c),(int4)(-1),(int4)((int4)&iStack_45c),(int4)(0x24));
        }
        else {
          uVar11 = 0xffffffff;
          pcVar14 = acStack_40c;
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar2 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar2 != '\0');
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7460)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(0),(int4)(0),(int4)((int4)acStack_40c),(int4)(~uVar11 - 1),(int4)(iStack_45c),(int4)(((iStack_450 - piRam00658868[0x1a]) - iStack_458) / 2 + iStack_458),(int4)(iStack_454 - iStack_45c),(int4)(iStack_450 - iStack_458),(int4)(0x21));
        }
        if (((*(uint4 *)(a4 + 0x10) & 2) != 0) && ((*(uint4 *)(a4 + 0x10) & 1) != 0)) {
          iVar9 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)(*(int4 *)(a4 + 0x18)));
          puStack_460 = (uint1 *)((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar9),(int4)(piRam00658868[4]));
          iVar8 = *(int4 *)(a4 + 0x18);
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)(iVar8),(int4)(0));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(0xffffff));
          pcVar5 = pcRam005a70b0;
          iVar8 = *piVar1;
          iStack_454 = *(int4 *)(a4 + 0x24);
          iStack_458 = *(int4 *)(a4 + 0x20);
          iStack_450 = *(int4 *)(a4 + 0x28);
          iStack_45c = iVar8 + 0x1d;
          if (0x100 < iStack_454 - iStack_45c) {
            iStack_454 = iVar8 + 0x11d;
          }
          do {
            ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)pcVar5))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iStack_45c),(int4)(iStack_458),(int4)(iStack_454 - iStack_45c),(int4)(iStack_450 - iStack_458),(int4)(iVar9),(int4)(0),(int4)(0),(int4)(0x8800c6));
            ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_45c),(int4)(0x100),(int4)(0));
          } while (iStack_45c < *(int4 *)(a4 + 0x24));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar9),(int4)((int4)puStack_460));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar9));
        }
        Get_ShlGlobals();
        if (iStack_464 != 0) {
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(iStack_464),(int4)(0));
        }
      }
    }
  }
  else if (a2 == 0x110) {
    GetPetzString(0x1c08,(char *)aiStack_44c,0x32);
    pcVar6 = pcRam005a74a0;
    iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(5));
    pcVar5 = pcRam005a70c0;
    iRam0065953c = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(iVar8));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar6))((int4)(0xd));
    iRam00659540 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar5))((int4)(iVar8));
    pcVar5 = pcRam005a7494;
    if (a4 == 0x2cea) {
      puStack_460 = (uint1 *)0x0;
      if (0 < iRam0066a57c) {
        iStack_464 = 0;
        do {
          iVar8 = iStack_464 + iRam0066a578;
          puVar16 = (uint1 *)(iRam0066a820 + 0x32a);
          puVar15 = (uint1 *)(iVar8 + 0x102);
          puVar10 = puVar15;
          do {
            uVar3 = *puVar16;
            bVar19 = uVar3 < *puVar10;
            if (uVar3 != *puVar10) {
code_r0x00410d79:
              iVar9 = (1 - (uint4)bVar19) - (uint4)(bVar19 != 0);
              goto code_r0x00410d7e;
            }
            if (uVar3 == 0) break;
            uVar3 = puVar16[1];
            bVar19 = uVar3 < puVar10[1];
            if (uVar3 != puVar10[1]) goto code_r0x00410d79;
            puVar16 = puVar16 + 2;
            puVar10 = puVar10 + 2;
          } while (uVar3 != 0);
          iVar9 = 0;
code_r0x00410d7e:
          if (iVar9 != 0) {
            uVar11 = 0xffffffff;
            puVar10 = puVar15;
            do {
              puVar16 = puVar10;
              if (uVar11 == 0) break;
              uVar11 = uVar11 - 1;
              puVar16 = puVar10 + 1;
              uVar3 = *puVar10;
              puVar10 = puVar16;
            } while (uVar3 != 0);
            uVar11 = ~uVar11;
            puVar10 = puVar16 + -uVar11;
            puVar16 = auStack_30c;
            for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
              *(xunknown4 *)puVar16 = *(xunknown4 *)puVar10;
              puVar10 = puVar10 + 4;
              puVar16 = puVar16 + 4;
            }
            for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
              *puVar16 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar16 = puVar16 + 1;
            }
            puVar10 = auStack_30c;
            piVar7 = (int4 *)Get_ShlGlobals();
            CShlGlobals__InverseTranslateANSIString(piVar7,(char *)puVar10);
            piVar7 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)puVar15);
            iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 200))))((int4)(piVar7));
            if ((char)iVar9 != '\0') {
              puVar16 = (uint1 *)A(0x63aebc);
              puVar10 = puVar15;
              do {
                uVar3 = *puVar10;
                bVar19 = uVar3 < *puVar16;
                if (uVar3 != *puVar16) {
code_r0x00410e04:
                  iVar9 = (1 - (uint4)bVar19) - (uint4)(bVar19 != 0);
                  goto code_r0x00410e09;
                }
                if (uVar3 == 0) break;
                uVar3 = puVar10[1];
                bVar19 = uVar3 < puVar16[1];
                if (uVar3 != puVar16[1]) goto code_r0x00410e04;
                puVar10 = puVar10 + 2;
                puVar16 = puVar16 + 2;
              } while (uVar3 != 0);
              iVar9 = 0;
code_r0x00410e09:
              if (iVar9 != 0) goto code_r0x00410e82;
            }
            if (((*(uint1 *)(iVar8 + 0x314) & 0x60) == 0) &&
               (iVar8 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)auStack_30c),(int4)(A(0x63b2b0))), iVar8 != 0)) {
              uVar11 = 0xffffffff;
              iVar8 = A(0x65887c);
              do {
                puVar10 = puVar15;
                if (uVar11 == 0) break;
                uVar11 = uVar11 - 1;
                puVar10 = puVar15 + 1;
                uVar3 = *puVar15;
                puVar15 = puVar10;
              } while (uVar3 != 0);
              uVar11 = ~uVar11;
              puVar15 = puVar10 + -uVar11;
              puVar10 = (uint1 *)A(0x65887c);
              for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                *(xunknown4 *)puVar10 = *(xunknown4 *)puVar15;
                puVar15 = puVar15 + 4;
                puVar10 = puVar10 + 4;
              }
              for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                *puVar10 = *puVar15;
                puVar15 = puVar15 + 1;
                puVar10 = puVar10 + 1;
              }
              piVar7 = (int4 *)Get_ShlGlobals();
              sub_47b0a0(piVar7,iVar8);
              ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7494)))((int4)(a1),(int4)(0x4e8),(int4)(0x180),(int4)(0),(int4)(A(0x65887c)));
            }
          }
code_r0x00410e82:
          puStack_460 = puStack_460 + 1;
          iStack_464 = iStack_464 + 0x430;
        } while ((int4)puStack_460 < iRam0066a57c);
      }
      iVar8 = A(0x63b28c);
code_r0x00410ebb:
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_40c),(int4)(A(0x63b298)),(int4)((int4)aiStack_44c),(int4)(iVar8));
    }
    else {
      if (a4 == 0x2ede) {
        puStack_460 = (uint1 *)0x0;
        if (0 < iRam0066a57c) {
          iStack_464 = 0;
          do {
            iVar8 = iStack_464 + iRam0066a578;
            puVar15 = (uint1 *)(iRam0066a820 + 0x32a);
            puVar10 = (uint1 *)(iVar8 + 0x102);
            puVar16 = puVar10;
            do {
              uVar3 = *puVar15;
              bVar19 = uVar3 < *puVar16;
              if (uVar3 != *puVar16) {
code_r0x00410c2c:
                iVar9 = (1 - (uint4)bVar19) - (uint4)(bVar19 != 0);
                goto code_r0x00410c31;
              }
              if (uVar3 == 0) break;
              uVar3 = puVar15[1];
              bVar19 = uVar3 < puVar16[1];
              if (uVar3 != puVar16[1]) goto code_r0x00410c2c;
              puVar15 = puVar15 + 2;
              puVar16 = puVar16 + 2;
            } while (uVar3 != 0);
            iVar9 = 0;
code_r0x00410c31:
            if (iVar9 != 0) {
              piVar7 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)puVar10);
              iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 200))))((int4)(piVar7));
              if ((char)iVar9 != '\0') {
                puVar16 = (uint1 *)A(0x63aebc);
                puVar15 = puVar10;
                do {
                  uVar3 = *puVar15;
                  bVar19 = uVar3 < *puVar16;
                  if (uVar3 != *puVar16) {
code_r0x00410c7d:
                    iVar9 = (1 - (uint4)bVar19) - (uint4)(bVar19 != 0);
                    goto code_r0x00410c82;
                  }
                  if (uVar3 == 0) break;
                  uVar3 = puVar15[1];
                  bVar19 = uVar3 < puVar16[1];
                  if (uVar3 != puVar16[1]) goto code_r0x00410c7d;
                  puVar15 = puVar15 + 2;
                  puVar16 = puVar16 + 2;
                } while (uVar3 != 0);
                iVar9 = 0;
code_r0x00410c82:
                if (iVar9 != 0) goto code_r0x00410ce0;
              }
              uVar11 = *(uint4 *)(iVar8 + 0x314);
              if (((uVar11 & 0x20) == 0) && ((uVar11 & 0x40) != 0)) {
                uVar11 = 0xffffffff;
                do {
                  puVar15 = puVar10;
                  if (uVar11 == 0) break;
                  uVar11 = uVar11 - 1;
                  puVar15 = puVar10 + 1;
                  uVar3 = *puVar10;
                  puVar10 = puVar15;
                } while (uVar3 != 0);
                uVar11 = ~uVar11;
                iVar8 = A(0x65887c);
                puVar15 = puVar15 + -uVar11;
                puVar10 = (uint1 *)A(0x65887c);
                for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                  *(xunknown4 *)puVar10 = *(xunknown4 *)puVar15;
                  puVar15 = puVar15 + 4;
                  puVar10 = puVar10 + 4;
                }
                for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *puVar10 = *puVar15;
                  puVar15 = puVar15 + 1;
                  puVar10 = puVar10 + 1;
                }
                piVar7 = (int4 *)Get_ShlGlobals();
                sub_47b0a0(piVar7,iVar8);
                ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))((int4)pcVar5))((int4)(a1),(int4)(0x4e8),(int4)(0x180),(int4)(0),(int4)(A(0x65887c)));
              }
            }
code_r0x00410ce0:
            puStack_460 = puStack_460 + 1;
            iStack_464 = iStack_464 + 0x430;
          } while ((int4)puStack_460 < iRam0066a57c);
        }
        iVar8 = A(0x63b268);
        goto code_r0x00410ebb;
      }
      if (a4 == 0x36ae) {
        iStack_464 = 0;
        if (0 < iRam0066a368) {
          do {
            UserAreaFindFiles__GetUserAreaName((int4 *)A(0x66a360),(int4 *)&puStack_460,iStack_464);
            puVar10 = (uint1 *)(iRam0066a820 + 0x32a);
            puVar15 = puStack_460;
            do {
              uVar3 = *puVar10;
              bVar19 = uVar3 < *puVar15;
              if (uVar3 != *puVar15) {
code_r0x00410b5d:
                iVar8 = (1 - (uint4)bVar19) - (uint4)(bVar19 != 0);
                goto code_r0x00410b61;
              }
              if (uVar3 == 0) break;
              uVar3 = puVar10[1];
              bVar19 = uVar3 < puVar15[1];
              if (uVar3 != puVar15[1]) goto code_r0x00410b5d;
              puVar10 = puVar10 + 2;
              puVar15 = puVar15 + 2;
            } while (uVar3 != 0);
            iVar8 = 0;
code_r0x00410b61:
            if (iVar8 == 0) {
              xStack_4 = 0xffffffff;
            }
            else {
              ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7494)))((int4)(a1),(int4)(0x4e8),(int4)(0x180),(int4)(0),(int4)((int4)puStack_460));
              xStack_4 = 0xffffffff;
            }
            xStack_4 = 0xffffffff;
            if (puStack_460 != (uint1 *)0x0) {
              xStack_4 = 0xffffffff;
              PetzDelete(puStack_460);
              puStack_460 = (uint1 *)0x0;
            }
            iStack_464 = iStack_464 + 1;
          } while (iStack_464 < iRam0066a368);
        }
        iVar8 = A(0x63b244);
        goto code_r0x00410ebb;
      }
    }
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75d8)))((int4)(a1),(int4)((int4)acStack_40c));
  }
  else {
    if (a2 != 0x111) {
code_r0x0041095d:
      iVar8 = 0;
      goto code_r0x00410edc;
    }
    uVar11 = a3 & 0xffff;
    if (uVar11 == 1) {
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7494)))((int4)(a1),(int4)(0x4e8),(int4)(0x188),(int4)(0),(int4)(0));
      if (iVar8 == -1) {
        iVar8 = 0;
        goto code_r0x00410edc;
      }
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))((int4)pcVar6))((int4)(a1),(int4)(0x4e8),(int4)(0x189),(int4)(iVar8),(int4)((int4)(acStack_20d + 1)));
      if (iVar8 == -1) {
        iVar8 = 0;
        goto code_r0x00410edc;
      }
      pcVar14 = acStack_20d;
      uVar11 = 0xffffffff;
      do {
        pcVar14 = pcVar14 + 1;
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
      } while (*pcVar14 != '\0');
      uVar12 = 0xffffffff;
      pcVar14 = (char *)A(0x63b2b8);
      do {
        pcVar18 = pcVar14;
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        pcVar18 = pcVar14 + 1;
        cVar2 = *pcVar14;
        pcVar14 = pcVar18;
      } while (cVar2 != '\0');
      uVar12 = ~uVar12;
      iVar8 = -1;
      pcVar14 = acStack_20d + 1;
      do {
        pcVar17 = pcVar14;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar17 = pcVar14 + 1;
        cVar2 = *pcVar14;
        pcVar14 = pcVar17;
      } while (cVar2 != '\0');
      pcVar14 = pcVar18 + -uVar12;
      pcVar18 = pcVar17 + -1;
      for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(xunknown4 *)pcVar18 = *(xunknown4 *)pcVar14;
        pcVar14 = pcVar14 + 4;
        pcVar18 = pcVar18 + 4;
      }
      for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *pcVar18 = *pcVar14;
        pcVar14 = pcVar14 + 1;
        pcVar18 = pcVar18 + 1;
      }
      iVar8 = Oberon__GetArea((int4 *)A(0x66a810),acStack_20d + 1);
      if (iVar8 == 0) {
        acStack_20d[~uVar11] = '\0';
      }
      sub_4ceb10((int4 *)A(0x66a810),(int4)(acStack_20d + 1));
      pcVar5 = pcRam005a70bc;
      if (iRam0065953c != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam0065953c));
      }
      if (iRam00659540 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar5))((int4)(iRam00659540));
      }
      CleanEndDialog((int4 *)a1,1);
    }
    else if (uVar11 == 2) {
      if (iRam0065953c != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam0065953c));
      }
      if (iRam00659540 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar5))((int4)(iRam00659540));
      }
      CleanEndDialog((int4 *)a1,0);
    }
    else {
      if ((uVar11 != 0x4e8) || ((uint4)a3 >> 0x10 != 2)) goto code_r0x0041095d;
      sub_410410(a1,0x111,1,0);
    }
  }
  iVar8 = 1;
code_r0x00410edc:
  *unaff_FS_OFFSET = xStack_c;
  return iVar8;
}
#undef piRam00658868
#undef iRam0066a57c
#undef pcRam005a70c0
#undef iRam0065953c
#undef iRam0066a820
#undef pcRam005a70b0
#undef iRam006626a8
#undef pcRam005a74a0
#undef pcRam005a7534
#undef iRam00659540
#undef iRam0066a578
#undef pcRam005a70bc
#undef iRam0066a368
#undef pcRam005a70a0
#undef pcRam005a70c8
#undef pcRam005a7494
#undef iStack_464
#undef puStack_460
#undef iStack_45c
#undef iStack_458
#undef iStack_454
#undef iStack_450
#undef aiStack_44c
#undef acStack_40c
#undef auStack_30c
#undef acStack_20d
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 410f00 */
extern char fn_410410[] __asm__("_sub_410410@16");
#define sub_410410 ((void*)FN(fn_410410))
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
int4 __cdecl sub_410f00(int4 a1);
int4 __cdecl sub_410f00(int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  code *pcVar5;
  
  piVar1 = (int4 *)Get_ShlGlobals();
  if (piVar1[0x154] == 0) {
    iVar2 = Get_ShlGlobals();
    *(int4 *)(iVar2 + 0x550) = *(int4 *)(iVar2 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar2 = Get_DlgGlobals();
    *(int4 *)(iVar2 + 0x34) = *(int4 *)(iVar2 + 0x34) + 1;
    pcVar5 = sub_410410;
    iVar2 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x540);
    iVar4 = 0xd7;
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar4),(int4)(iVar2),(int4)((int4)pcVar5),(int4)(a1));
    iVar2 = Get_ShlGlobals();
    piVar1 = (int4 *)(iVar2 + 0x550);
    *piVar1 = *(int4 *)(iVar2 + 0x550) + -1;
  }
  return (int4)piVar1;
}
#undef sub_410410
#undef xRam006587ed
#undef xRam006587ec

/* 410f80 */
extern char fn_40ea10[] __asm__("_sub_40ea10@16");
#define sub_40ea10 ((void*)FN(fn_40ea10))
extern int4 __cdecl XSystem__StripTrailingBlanksAndNonLegalChars(char *a1);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcRam005a7484 (*(code **)A(0x5a7484))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
int4 __stdcall sub_410f80(int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_40 (*(int4 (*) [16])(_stk+0))
int4 __stdcall sub_410f80(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[64] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  code *pcVar3;
  int4 iVar4;
  char *pcVar5;
  int4 iVar6;
  int4 iVar7;
  code *pcVar8;
  int4 iVar9;

  
  pcVar2 = pcRam005a75e0;
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      pcVar8 = sub_40ea10;
      iVar7 = -4;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4bb));
      pcVar3 = pcRam005a7484;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar4),(int4)(iVar7),(int4)((int4)pcVar8));
      iVar6 = -0x15;
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x4bb));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar7),(int4)(iVar6),(int4)(iVar4));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4bb),(int4)(A(0x659424)));
      return 1;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_40));
      pcVar2 = pcRam005a70c8;
      if (iRam006626a8 != 0) {
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_40[0]),(int4)(iRam006626a8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_40[0]));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar2))((int4)(aiStack_40[0]),(int4)(iVar4),(int4)(0));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_40));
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
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4bb),(int4)(A(0x659424)),(int4)(0x100));
      XSystem__StripTrailingBlanksAndNonLegalChars((char *)A(0x659424));
      pcVar2 = pcRam005a75e0;
      iVar4 = -1;
      pcVar5 = (char *)A(0x659424);
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (iVar4 == -2) {
        sub_401220(0x1c,0x158b,0x1589,0x40,1);
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4bb),(int4)(A(0x659424)));
        pcVar2 = pcRam005a75e0;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4bb));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar4));
        iVar9 = -1;
        iVar6 = 0;
        iVar7 = 0xb1;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x4bb));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar4),(int4)(iVar7),(int4)(iVar6),(int4)(iVar9));
        return 1;
      }
      iVar7 = -0x15;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4bb));
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75fc)))((int4)(iVar4),(int4)(iVar7));
      iVar6 = -4;
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x4bb));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar7),(int4)(iVar6),(int4)(iVar4));
      iVar4 = 1;
      goto code_r0x0041116d;
    }
    if ((a3 & 0xffffU) != 2) {
      return 0;
    }
  }
  iVar7 = -0x15;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4bb));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75fc)))((int4)(iVar4),(int4)(iVar7));
  iVar6 = -4;
  iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x4bb));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar7),(int4)(iVar6),(int4)(iVar4));
  iVar4 = 0;
code_r0x0041116d:
  CleanEndDialog((int4 *)a1,iVar4);
  return 1;
}
#undef sub_40ea10
#undef pcRam005a7484
#undef pcRam005a75e0
#undef iRam006626a8
#undef pcRam005a70c8
#undef aiStack_40
