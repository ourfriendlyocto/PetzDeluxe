#include "petz.h"

/* 419220 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall sub_419220(int4 *this);
int4 __thiscall sub_419220(int4 *this)

{
  int4 iVar1;
  
  iVar1 = Get_ShlGlobals();
  *(int4 *)(iVar1 + 0x550U) = *(int4 *)(iVar1 + 0x550) + 1;
  *(xunknown1 *)(this + 0xb) = 0;
  *(xunknown1 *)((int4)this + 0x2d) = 0;
  return iVar1 + 0x550U & 0xffffff00;
}

/* 419240 */
extern char fn_419240[] __asm__("_sub_419240@16");
extern int4 __cdecl sub_419d20(int4 a1, int4 a2);
extern void __cdecl DoHelpThing(bool a1);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl PaintDIBToDlgItemHANDLE(void *a1, int4 *a2, int4 *a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl Petzfopen(char *a1, char *a2, bool a3);
#define cRam00658df8 (*(char *)A(0x658df8))
#define pcRam005a7524 (*(code **)A(0x5a7524))
#define cRam00658988 (*(char *)A(0x658988))
#define pcRam005a7558 (*(code **)A(0x5a7558))
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
#define pcRam005a75b4 (*(code **)A(0x5a75b4))
#define pcRam005a7494 (*(code **)A(0x5a7494))
int4 __stdcall sub_419240(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_398 (*(int4 *)(_stk+0))
#define iStack_394 (*(int4 *)(_stk+4))
#define iStack_390 (*(int4 *)(_stk+8))
#define iStack_38c (*(int4 *)(_stk+12))
#define iStack_388 (*(int4 *)(_stk+16))
#define uStack_384 (*(uint4 *)(_stk+20))
#define apiStack_380 (*(int4 *(*) [16])(_stk+24))
#define axStack_340 (*(xunknown1 (*) [32])(_stk+88))
#define auStack_320 (*(uint1 (*) [32])(_stk+120))
#define acStack_300 (*(char (*) [20])(_stk+152))
#define xStack_2ec (*(xunknown1 *)(_stk+172))
#define auStack_200 (*(uint1 (*) [256])(_stk+408))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+664))
int4 __stdcall sub_419240(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[920] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  code *pcVar3;
  code *pcVar4;
  int4 iVar5;
  int4 iVar6;
  void *a1_00;
  int4 iVar7;
  uint1 *puVar8;
  uint4 uVar9;
  uint4 uVar10;
  uint1 *puVar11;
  char *pcVar12;
  int4 iVar13;
  char *pcVar14;
  bool bVar15;
  xunknown1 *pxVar16;













  
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7500)))((int4)(0),(int4)(0x7f00));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74b8)))((int4)(iVar5));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)&iStack_394));
      pcVar3 = pcRam005a7558;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_394),(int4)(-iStack_394),(int4)(-iStack_390));
      iVar5 = Get_ShlGlobals();
      iVar13 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)((int4)&iStack_394),(int4)(((*(int4 *)(iVar13 + 0x2a4) - *(int4 *)(iVar13 + 0x29c)) - iStack_38c) / 2),(int4)(((*(int4 *)(iVar5 + 0x2a8) - *(int4 *)(iVar5 + 0x2a0)) - iStack_388) / 2));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7468)))((int4)(a1),(int4)(iStack_394),(int4)(iStack_390),(int4)(iStack_38c - iStack_394),(int4)(iStack_388 - iStack_390),(int4)(0));
      pcVar3 = pcRam005a7524;
      if ((a4 & 4U) != 0) {
        iVar5 = Get_ShlGlobals();
        puVar11 = auStack_200;
        iVar7 = 0x100;
        iVar5 = 0x41c - (uint4)(*(int4 *)(iVar5 + 0x278) != 0);
        iVar13 = Get_DlgGlobals();
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar3))((int4)(*(int4 *)(iVar13 + 0x5c)),(int4)(iVar5),(int4)((int4)puVar11),(int4)(iVar7));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75d8)))((int4)(a1),(int4)((int4)auStack_200));
      }
      if ((a4 & 2U) != 0) {
        iVar13 = 0;
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(10000));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a748c)))((int4)(iVar5),(int4)(iVar13));
      }
      if (cRam00658df8 != '\0') {
        iVar13 = 0;
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x2712));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a748c)))((int4)(iVar5),(int4)(iVar13));
      }
      if (cRam00658988 != '\0') {
        puVar11 = auStack_320;
        iVar7 = 0x20;
        iVar13 = 0x3e9;
        iVar5 = Get_DlgGlobals();
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar3))((int4)(*(int4 *)(iVar5 + 0x5c)),(int4)(iVar13),(int4)((int4)puVar11),(int4)(iVar7));
        pxVar16 = axStack_340;
        iVar7 = 0x20;
        iVar13 = 0x3ea;
        iVar5 = Get_DlgGlobals();
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar3))((int4)(*(int4 *)(iVar5 + 0x5c)),(int4)(iVar13),(int4)((int4)pxVar16),(int4)(iVar7));
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x2712),(int4)((int4)auStack_200),(int4)(0x100));
        if (iVar5 != 0) {
          puVar11 = auStack_320;
          puVar8 = auStack_200;
          do {
            uVar2 = *puVar8;
            bVar15 = uVar2 < *puVar11;
            if (uVar2 != *puVar11) {
code_r0x0041953f:
              iVar5 = (1 - (uint4)bVar15) - (uint4)(bVar15 != 0);
              goto code_r0x00419544;
            }
            if (uVar2 == 0) break;
            uVar2 = puVar8[1];
            bVar15 = uVar2 < puVar11[1];
            if (uVar2 != puVar11[1]) goto code_r0x0041953f;
            puVar8 = puVar8 + 2;
            puVar11 = puVar11 + 2;
          } while (uVar2 != 0);
          iVar5 = 0;
code_r0x00419544:
          if (iVar5 == 0) {
            ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x2712),(int4)((int4)axStack_340));
          }
        }
      }
      if ((a4 & 8U) != 0) {
        iVar5 = -1;
        pcVar12 = (char *)A(0x659778);
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar1 != '\0');
        if (iVar5 == -2) {
          iVar6 = 0x15;
          iVar7 = A(0x659778);
          iVar13 = 0x41d;
          iVar5 = Get_DlgGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar3))((int4)(*(int4 *)(iVar5 + 0x5c)),(int4)(iVar13),(int4)(iVar7),(int4)(iVar6));
          uVar9 = 0xffffffff;
          pcVar12 = (char *)A(0x659778);
          do {
            pcVar14 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar12 + 1;
            cVar1 = *pcVar12;
            pcVar12 = pcVar14;
          } while (cVar1 != '\0');
          uVar9 = ~uVar9;
          pcVar12 = pcVar14 + -uVar9;
          pcVar14 = (char *)A(0x659790);
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(xunknown4 *)pcVar14 = *(xunknown4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          }
          iVar5 = Get_ShlGlobals();
          if ((*(int4 *)(iVar5 + 0x278) != 0) &&
             (iVar5 = Petzfopen((char *)A(0x63bb20),(char *)A(0x63b9d0),false), iVar5 != 0)) {
            ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73b8)))((int4)((int4)acStack_300),(int4)(1),(int4)(0x14),(int4)(iVar5));
            if ((*(uint1 *)(iVar5 + 0xc) & 0x20) == 0) {
              xStack_2ec = 0;
              iVar13 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a73b4)))((int4)((int4)acStack_300),(int4)(A(0x63bb1c)));
              acStack_300[iVar13] = '\0';
              uVar9 = 0xffffffff;
              pcVar12 = acStack_300;
              do {
                pcVar14 = pcVar12;
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                pcVar14 = pcVar12 + 1;
                cVar1 = *pcVar12;
                pcVar12 = pcVar14;
              } while (cVar1 != '\0');
              uVar9 = ~uVar9;
              pcVar12 = pcVar14 + -uVar9;
              pcVar14 = (char *)A(0x659778);
              for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
                *(xunknown4 *)pcVar14 = *(xunknown4 *)pcVar12;
                pcVar12 = pcVar12 + 4;
                pcVar14 = pcVar14 + 4;
              }
              for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                *pcVar14 = *pcVar12;
                pcVar12 = pcVar12 + 1;
                pcVar14 = pcVar14 + 1;
              }
            }
            ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar5));
          }
          iVar5 = Get_ShlGlobals();
          if ((*(int4 *)(iVar5 + 0x278) != 1) &&
             (iVar5 = Petzfopen((char *)A(0x63bafc),(char *)A(0x63b9d0),false), iVar5 != 0)) {
            ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73b8)))((int4)((int4)acStack_300),(int4)(1),(int4)(0x14),(int4)(iVar5));
            if ((*(uint1 *)(iVar5 + 0xc) & 0x20) == 0) {
              xStack_2ec = 0;
              iVar13 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a73b4)))((int4)((int4)acStack_300),(int4)(A(0x63bb1c)));
              acStack_300[iVar13] = '\0';
              uVar9 = 0xffffffff;
              pcVar12 = acStack_300;
              do {
                pcVar14 = pcVar12;
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                pcVar14 = pcVar12 + 1;
                cVar1 = *pcVar12;
                pcVar12 = pcVar14;
              } while (cVar1 != '\0');
              uVar9 = ~uVar9;
              pcVar12 = pcVar14 + -uVar9;
              pcVar14 = (char *)A(0x659790);
              for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
                *(xunknown4 *)pcVar14 = *(xunknown4 *)pcVar12;
                pcVar12 = pcVar12 + 4;
                pcVar14 = pcVar14 + 4;
              }
              for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                *pcVar14 = *pcVar12;
                pcVar12 = pcVar12 + 1;
                pcVar14 = pcVar14 + 1;
              }
            }
            ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar5));
          }
        }
        iVar7 = 0x5de;
        iVar13 = 0x5dd;
        iVar5 = Get_ShlGlobals();
        if (*(int4 *)(iVar5 + 0x278) == 2) {
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x5dd),(int4)((int4)auStack_200),(int4)(0x100));
          iVar6 = A(0x659790);
          iVar5 = A(0x659778);
        }
        else {
          iVar13 = 0x5de;
          iVar7 = 0x5dd;
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x5de),(int4)((int4)auStack_200),(int4)(0x100));
          iVar5 = Get_ShlGlobals();
          if (*(int4 *)(iVar5 + 0x278) == 1) {
            iVar6 = A(0x659778);
            iVar5 = A(0x63ac44);
          }
          else {
            iVar6 = A(0x659790);
            iVar5 = A(0x63ac3c);
          }
        }
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)auStack_200),(int4)(iVar5),(int4)(iVar6));
        iVar6 = 0;
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(iVar7));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar5),(int4)(iVar6));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(iVar13),(int4)((int4)axStack_100));
      }
      pcVar3 = pcRam005a75e0;
      if ((a4 & 1U) == 0) {
        return 1;
      }
      iVar13 = 0;
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x2711));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a748c)))((int4)(iVar5),(int4)(iVar13));
      pcVar4 = pcRam005a7494;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7494)))((int4)(a1),(int4)(0x2711),(int4)(0xf4),(int4)(0),(int4)(1));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(a1),(int4)(0x401),(int4)(0x2712),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7494)))((int4)(a1),(int4)(0x2712),(int4)(0xf4),(int4)(1),(int4)(1));
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x2712));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar5));
      return 0;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)apiStack_380));
      pcVar3 = pcRam005a70c8;
      if (iRam006626a8 != 0) {
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)((int4)apiStack_380[0]),(int4)(iRam006626a8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)((int4)apiStack_380[0]));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)((int4)apiStack_380[0]),(int4)(iVar5),(int4)(0));
      }
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74c0)))((int4)(a1),(int4)(6000),(int4)((int4)&iStack_398),(int4)(0));
      if (iStack_398 != 0) {
        iVar13 = 6000;
        do {
          if (iVar5 == 0) break;
          iVar7 = iVar5;
          iVar6 = Get_DlgGlobals();
          a1_00 = (void *)sub_419d20(*(int4 *)(iVar6 + 0x5c),iVar7);
          if (a1_00 == (void *)0x0) {
            iVar7 = Get_ShlGlobals();
            a1_00 = (void *)sub_419d20(*(int4 *)(iVar7 + 0x518),iVar5);
            if (a1_00 == (void *)0x0) break;
          }
          PaintDIBToDlgItemHANDLE(a1_00,(int4 *)a1,apiStack_380[0],iVar13,0,0);
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4)a1_00));
          iVar13 = iVar13 + 1;
          iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74c0)))((int4)(a1),(int4)(iVar13),(int4)((int4)&iStack_398),(int4)(0));
        } while (iStack_398 != 0);
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)apiStack_380));
      return 0;
    }
    if (a2 == 0x10) {
      CleanEndDialog((int4 *)a1,0x2711);
      return 0;
    }
  }
  else if (a2 == 0x111) {
    uVar9 = a3 & 0xffff;
    if (uVar9 < 10) {
      if (uVar9 == 9) {
        DoHelpThing(false);
        return 0;
      }
      if ((uVar9 != 0) && (uVar9 < 3)) {
code_r0x00419952:
        CleanEndDialog((int4 *)a1,a3);
        return 0;
      }
    }
    else if ((9999 < uVar9) && (uVar9 < 0x2713)) goto code_r0x00419952;
    iVar5 = Get_DlgGlobals();
    iVar5 = *(int4 *)(iVar5 + 0x5c);
    iVar13 = Get_DlgGlobals();
    pcVar3 = pcRam005a75b4;
    *(int4 *)(iVar13 + 0x34) = *(int4 *)(iVar13 + 0x34) + 1;
    iVar13 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))((int4)pcVar3))((int4)(iVar5),(int4)(uVar9),(int4)(a1),(int4)(FN(fn_419240)),(int4)(10));
    if (((iVar13 == -1) &&
        (iVar13 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(iVar5),(int4)(a3),(int4)((int4)acStack_300),(int4)(0x100)), iVar13 != 0)) &&
       (iVar13 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a739c)))((int4)((int4)acStack_300),(int4)(A(0x63a7a0)),(int4)((int4)&uStack_384)), iVar13 == 1))
    {
      iVar13 = Get_DlgGlobals();
      *(int4 *)(iVar13 + 0x34) = *(int4 *)(iVar13 + 0x34) + 1;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))((int4)pcVar3))((int4)(iVar5),(int4)(uStack_384 & 0xffff),(int4)(a1),(int4)(FN(fn_419240)),(int4)(10));
    }
  }
  return 0;
}
#undef cRam00658df8
#undef pcRam005a7524
#undef cRam00658988
#undef pcRam005a7558
#undef iRam006626a8
#undef pcRam005a75e0
#undef pcRam005a70c8
#undef pcRam005a75b4
#undef pcRam005a7494
#undef iStack_398
#undef iStack_394
#undef iStack_390
#undef iStack_38c
#undef iStack_388
#undef uStack_384
#undef apiStack_380
#undef axStack_340
#undef auStack_320
#undef acStack_300
#undef xStack_2ec
#undef auStack_200
#undef axStack_100

/* 419980 */
extern char fn_419240[] __asm__("_sub_419240@16");
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
#define cRam00658df8 (*(xunknown1 *)A(0x658df8))
#define pcRam005a7524 (*(code **)A(0x5a7524))
#define pcRam005a739c (*(code **)A(0x5a739c))
#define cRam00658988 (*(xunknown1 *)A(0x658988))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
int4 __cdecl DoIntroExitDialogs(int4 a1, bool a2, bool a3);
#define uStack_240 (*(uint4 *)(_stk+0))
#define iStack_23c (*(int4 *)(_stk+4))
#define uStack_238 (*(uint4 *)(_stk+8))
#define iStack_234 (*(int4 *)(_stk+12))
#define uStack_230 (*(uint4 *)(_stk+16))
#define uStack_22c (*(uint4 *)(_stk+20))
#define uStack_228 (*(uint4 *)(_stk+24))
#define uStack_224 (*(uint4 *)(_stk+28))
#define axStack_220 (*(xunknown1 (*) [4])(_stk+32))
#define axStack_21c (*(xunknown1 (*) [4])(_stk+36))
#define axStack_218 (*(xunknown1 (*) [4])(_stk+40))
#define axStack_214 (*(xunknown1 (*) [4])(_stk+44))
#define axStack_210 (*(xunknown1 (*) [4])(_stk+48))
#define axStack_20c (*(xunknown1 (*) [4])(_stk+52))
#define axStack_208 (*(xunknown1 (*) [4])(_stk+56))
#define axStack_204 (*(xunknown1 (*) [4])(_stk+60))
#define auStack_200 (*(uint1 (*) [256])(_stk+64))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+320))
int4 __cdecl DoIntroExitDialogs(int4 a1, bool a2, bool a3)

{
  char _stk[576] __attribute__((aligned(4)));

  uint1 uVar1;
  code *pcVar2;
  code *pcVar3;
  int4 iVar4;
  uint1 *puVar5;
  uint4 uVar6;
  int4 iVar7;
  uint1 *puVar8;
  uint4 *puVar9;
  bool bVar10;
  int4 iVar11;
  int4 iVar12;


















  
  iStack_234 = 0x2711;
  iStack_23c = 0;
  uStack_230 = 0;
  iVar4 = Get_DlgGlobals();
  if ((iVar4 == 0) || (iVar4 = Get_DlgGlobals(), *(int4 *)(iVar4 + 0x5c) == 0)) {
    return 1;
  }
  iVar12 = 0x100;
  puVar9 = &uStack_228;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar9 = 0xffffffff;
    puVar9 = puVar9 + 1;
  }
  puVar5 = auStack_200;
  iVar11 = 0x3ec;
  iVar4 = Get_DlgGlobals();
  pcVar3 = pcRam005a7524;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar4 + 0x5c)),(int4)(iVar11),(int4)((int4)puVar5),(int4)(iVar12));
  pcVar2 = pcRam005a739c;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a739c)))((int4)((int4)auStack_200),(int4)(A(0x63a7a0)),(int4)((int4)&uStack_238));
  iVar4 = Get_ShlGlobals();
  if (*(int4 *)(iVar4 + 0x278) == 0) {
    iVar4 = 0x3ee;
  }
  else if (*(int4 *)(iVar4 + 0x278) == 1) {
    iVar4 = 0x3ed;
  }
  else {
    iVar4 = 0x3ef;
  }
  switch((int4)(a1)) {
  case 2:
    iVar4 = iVar4 + 3;
  case 0:
    iVar4 = iVar4 + 3;
  case 1:
    puVar5 = auStack_200;
    iVar11 = 0x100;
    iVar12 = Get_DlgGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar12 + 0x5c)),(int4)(iVar4),(int4)((int4)puVar5),(int4)(iVar11));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a739c)))((int4)((int4)auStack_200),(int4)(A(0x63bb68)),(int4)((int4)&uStack_228),(int4)((int4)&uStack_224),(int4)((int4)axStack_220),(int4)((int4)axStack_21c),(int4)((int4)axStack_218),(int4)((int4)axStack_214),(int4)((int4)axStack_210),(int4)((int4)axStack_20c),(int4)((int4)axStack_208),(int4)((int4)axStack_204));
    break;
  case 4:
    uStack_230 = 4;
  case 3:
    uStack_228 = uStack_238;
  }
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7500)))((int4)(0),(int4)(0x7f00));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74b8)))((int4)(iVar4));
  puVar5 = auStack_200;
  iVar11 = 0x100;
  iVar12 = 1000;
  cRam00658988 = a2;
  cRam00658df8 = a3;
  iVar4 = Get_DlgGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar4 + 0x5c)),(int4)(iVar12),(int4)((int4)puVar5),(int4)(iVar11));
  puVar8 = (uint1 *)A(0x63bb40);
  puVar5 = auStack_200;
  do {
    uVar1 = *puVar5;
    bVar10 = uVar1 < *puVar8;
    if (uVar1 != *puVar8) {
code_r0x00419b1e:
      iVar4 = (1 - (uint4)bVar10) - (uint4)(bVar10 != 0);
      goto code_r0x00419b23;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar5[1];
    bVar10 = uVar1 < puVar8[1];
    if (uVar1 != puVar8[1]) goto code_r0x00419b1e;
    puVar5 = puVar5 + 2;
    puVar8 = puVar8 + 2;
  } while (uVar1 != 0);
  iVar4 = 0;
code_r0x00419b23:
  if (iVar4 != 0) {
    return 0x2711;
  }
  iVar4 = Get_ShlGlobals();
  *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + 1;
  xRam006587ec = 0;
  xRam006587ed = 0;
code_r0x00419b58:
  while( true ) {
    uStack_240 = uStack_230;
    if (iStack_23c == 0) {
      uStack_240 = uStack_230 | 2;
    }
    iVar12 = 5;
    uVar6 = (uint4)*(uint2 *)(axStack_220 + iStack_23c * 4 + 0xfffffffc);
    iVar4 = Get_DlgGlobals();
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7180)))((int4)(*(int4 *)(iVar4 + 0x5c)),(int4)(uVar6),(int4)(iVar12));
    if (iVar4 == 0) {
      iVar4 = *(int4 *)(axStack_220 + iStack_23c * 4 + 0xfffffffc);
      puVar5 = auStack_200;
      iVar11 = 0x100;
      iVar12 = Get_DlgGlobals();
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar12 + 0x5c)),(int4)(iVar4),(int4)((int4)puVar5),(int4)(iVar11));
      if ((iVar4 == 0) &&
         (*(uint4 *)(axStack_220 + (iStack_23c * 2 + -2) * 2 + 0xfffffffc) != uStack_238)) {
        uStack_240 = uStack_240 | 1;
      }
    }
    if (*(uint4 *)(axStack_220 + (iStack_23c * 2 + -2) * 2 + 0xfffffffc) == uStack_238) {
      uStack_240 = uStack_240 | 8;
    }
    iVar4 = Get_ShlGlobals();
    iVar4 = *(int4 *)(iVar4 + 0x540);
    uVar6 = *(uint4 *)(axStack_220 + (iStack_23c * 2 + -2) * 2 + 0xfffffffc);
    iVar12 = Get_DlgGlobals();
    iVar12 = *(int4 *)(iVar12 + 0x5c);
    iVar11 = Get_DlgGlobals();
    *(int4 *)(iVar11 + 0x34) = *(int4 *)(iVar11 + 0x34) + 1;
    iVar11 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(iVar12),(int4)(uVar6 & 0xffff),(int4)(iVar4),(int4)(FN(fn_419240)),(int4)(uStack_240));
    if (iVar11 == -1) {
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(iVar12),(int4)(uVar6),(int4)((int4)axStack_100),(int4)(0x100));
      if ((iVar7 != 0) &&
         (iVar7 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a739c)))((int4)((int4)axStack_100),(int4)(A(0x63a7a0)),(int4)((int4)&uStack_22c)), iVar7 == 1))
      {
        iVar11 = Get_DlgGlobals();
        *(int4 *)(iVar11 + 0x34) = *(int4 *)(iVar11 + 0x34) + 1;
        iVar11 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(iVar12),(int4)(uStack_22c & 0xffff),(int4)(iVar4),(int4)(FN(fn_419240)),(int4)(uStack_240));
      }
      if (iVar11 == -1) goto code_r0x00419cd7;
    }
    iStack_234 = iVar11;
    if (iVar11 < 0x2712) break;
    if (iVar11 == 0x2712) {
code_r0x00419cd7:
      iVar4 = iStack_234;
      iVar12 = Get_ShlGlobals();
      *(int4 *)(iVar12 + 0x550) = *(int4 *)(iVar12 + 0x550) + -1;
      return iVar4;
    }
  }
  if (iVar11 != 0x2711) {
    if (iVar11 < 1) goto code_r0x00419b58;
    if (2 < iVar11) {
      if (iVar11 == 10000) {
        iStack_23c = iStack_23c + -1;
      }
      goto code_r0x00419b58;
    }
  }
  iStack_23c = iStack_23c + 1;
  goto code_r0x00419b58;
}
#undef cRam00658df8
#undef pcRam005a7524
#undef pcRam005a739c
#undef cRam00658988
#undef xRam006587ed
#undef xRam006587ec
#undef uStack_240
#undef iStack_23c
#undef uStack_238
#undef iStack_234
#undef uStack_230
#undef uStack_22c
#undef uStack_228
#undef uStack_224
#undef axStack_220
#undef axStack_21c
#undef axStack_218
#undef axStack_214
#undef axStack_210
#undef axStack_20c
#undef axStack_208
#undef axStack_204
#undef auStack_200
#undef axStack_100

/* 419d20 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define uRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __cdecl sub_419d20(int4 a1, int4 a2);
int4 __cdecl sub_419d20(int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  int4 *this;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  uint4 uVar6;
  xunknown4 xStack0000000c;
  
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7180)))((int4)(a1),(int4)(a2 & 0xffff),(int4)(2));
  if (iVar1 == 0) {
    if ((char)xStack0000000c == '\0') {
      return 0;
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a2));
    uRam006696c0 = 4;
    AffinityDescriptor__dtor(this);
    xStack0000000c = uRam006696c0;
    CxxThrowException((int4)&xStack0000000c,A(0x5d7a48));
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7170)))((int4)(a1),(int4)(iVar1));
  if (iVar2 == 0) {
    if ((char)xStack0000000c != '\0') {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a2));
      uRam006696c0 = 5;
      AffinityDescriptor__dtor(this_00);
      xStack0000000c = uRam006696c0;
      CxxThrowException((int4)&xStack0000000c,A(0x5d7a48));
    }
    return 0;
  }
  uVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7174)))((int4)(a1),(int4)(iVar1));
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(2),(int4)(uVar3));
  if (iVar1 == 0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(uVar3));
    uRam006696c0 = 1;
    AffinityDescriptor__dtor(this_01);
    xStack0000000c = uRam006696c0;
    CxxThrowException((int4)&xStack0000000c,A(0x5d7a48));
  }
  pxVar4 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7178)))((int4)(iVar2));
  if (pxVar4 == (xunknown4 *)0x0) {
    uRam006696c0 = 3;
    AffinityDescriptor__dtor(this_02);
    xStack0000000c = uRam006696c0;
    CxxThrowException((int4)&xStack0000000c,A(0x5d7a48));
  }
  pxVar5 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar1));
  if (pxVar5 == (xunknown4 *)0x0) {
    uRam006696c0 = 3;
    AffinityDescriptor__dtor(this_03);
    xStack0000000c = uRam006696c0;
    pxVar5 = (xunknown4 *)CxxThrowException((int4)&xStack0000000c,A(0x5d7a48));
  }
  for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pxVar5 = *pxVar4;
    pxVar4 = pxVar4 + 1;
    pxVar5 = pxVar5 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown1 *)pxVar5 = *(xunknown1 *)pxVar4;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar1));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a717c)))((int4)(iVar2));
  return iVar1;
}
#undef uRam006696c0

/* 419f30 */
int4 __cdecl sub_419f30(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define iStack_40 (*(int4 *)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define iStack_38 (*(int4 *)(_stk+8))
#define iStack_34 (*(int4 *)(_stk+12))
#define iStack_30 (*(int4 *)(_stk+16))
#define iStack_2c (*(int4 *)(_stk+20))
#define iStack_28 (*(int4 *)(_stk+24))
#define iStack_24 (*(int4 *)(_stk+28))
#define iStack_20 (*(int4 *)(_stk+32))
#define iStack_18 (*(int4 *)(_stk+40))
#define iStack_4 (*(int4 *)(_stk+60))
int4 __cdecl sub_419f30(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  char _stk[64] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  char *pcVar6;
  int4 *piVar7;











  
  if (a1 == 0) {
    return 0;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(a4),(int4)(a1));
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(a4),(int4)(a7));
  uVar5 = 0xffffffff;
  pcVar6 = (char *)a2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)(a4),(int4)(a2),(int4)(~uVar5 - 1),(int4)((int4)&iStack_38));
  piVar7 = &iStack_30;
  iStack_4 = iStack_34;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a3),(int4)(a5));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar4),(int4)((int4)piVar7));
  iStack_3c = 0;
  iStack_40 = 0;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(a3),(int4)((int4)&iStack_40));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_30),(int4)(-iStack_40),(int4)(-iStack_3c));
  iStack_20 = iStack_30;
  iStack_18 = iStack_28;
  if (a6 != 0) {
    if (a6 == 1) {
      iStack_20 = iStack_30;
      iStack_18 = iStack_28;
      if (iStack_38 < iStack_28 - iStack_30) {
        iVar4 = ((iStack_28 - iStack_30) - iStack_38) / 2;
        iStack_20 = iVar4 + iStack_30;
        iStack_18 = iVar4 + iStack_28;
      }
    }
    else {
      if (a6 != 2) goto code_r0x0041a05f;
      iStack_20 = iStack_30;
      iStack_18 = iStack_28;
      if (iStack_38 < iStack_28 - iStack_30) {
        iStack_20 = iStack_28 - iStack_38;
      }
    }
  }
  if (iStack_4 < iStack_24 - iStack_2c) {
    iStack_2c = iStack_2c + ((iStack_24 - iStack_2c) - iStack_4) / 2;
  }
code_r0x0041a05f:
  uVar5 = 0xffffffff;
  pcVar6 = (char *)a2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7070)))((int4)(a4),(int4)(iStack_20),(int4)(iStack_2c),(int4)(a2),(int4)(~uVar5 - 1));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(a4),(int4)(iVar2));
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(a4),(int4)(iVar3));
  return iVar2;
}
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_18
#undef iStack_4
