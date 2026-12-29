#include "petz.h"

/* 411190 */
extern char fn_410f80[] __asm__("_sub_410f80@16");
#define sub_410f80 ((void*)FN(fn_410f80))
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
void __cdecl DoGetUserNameIfNeededDialog(void);
#define auStack_34 (*(uint1 (*) [52])(_stk+0))
void __cdecl DoGetUserNameIfNeededDialog(void)

{
  char _stk[52] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  int4 iVar3;
  uint1 *puVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  uint1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  int4 iVar12;
  code *pcVar13;
  int4 iVar14;

  
  GetPetzString(0x1c02,(char *)auStack_34,0x32);
  iVar3 = Get_ShlGlobals();
  iVar5 = -1;
  pcVar9 = (char *)(iVar3 + 0x240);
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  if (iVar5 != -2) {
    puVar8 = auStack_34;
    iVar3 = Get_ShlGlobals();
    puVar4 = (uint1 *)(iVar3 + 0x240);
    do {
      uVar2 = *puVar4;
      bVar11 = uVar2 < *puVar8;
      if (uVar2 != *puVar8) {
code_r0x004111f4:
        iVar3 = (1 - (uint4)bVar11) - (uint4)(bVar11 != 0);
        goto code_r0x004111f9;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar4[1];
      bVar11 = uVar2 < puVar8[1];
      if (uVar2 != puVar8[1]) goto code_r0x004111f4;
      puVar4 = puVar4 + 2;
      puVar8 = puVar8 + 2;
    } while (uVar2 != 0);
    iVar3 = 0;
code_r0x004111f9:
    if (iVar3 != 0) {
      return;
    }
  }
  iVar3 = Get_ShlGlobals();
  if (*(int4 *)(iVar3 + 0x550) == 0) {
    iVar3 = Get_ShlGlobals();
    *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar3 = Get_ShlGlobals();
    uVar6 = 0xffffffff;
    pcVar9 = (char *)(iVar3 + 0x240);
    do {
      pcVar10 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar10 + -uVar6;
    pcVar10 = (char *)A(0x659424);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    iVar3 = Get_DlgGlobals();
    iVar14 = 0;
    pcVar13 = sub_410f80;
    *(int4 *)(iVar3 + 0x34) = *(int4 *)(iVar3 + 0x34) + 1;
    iVar3 = Get_ShlGlobals();
    iVar3 = *(int4 *)(iVar3 + 0x540);
    iVar12 = 0xbd;
    iVar5 = Get_ShlGlobals();
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar12),(int4)(iVar3),(int4)((int4)pcVar13),(int4)(iVar14));
    if (iVar3 != 0) {
      iVar3 = Get_ShlGlobals();
      uVar6 = 0xffffffff;
      pcVar9 = (char *)A(0x659424);
      do {
        pcVar10 = pcVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar9 = pcVar10 + -uVar6;
      pcVar10 = (char *)(iVar3 + 0x240);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    iVar3 = Get_ShlGlobals();
    *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + -1;
  }
  return;
}
#undef sub_410f80
#undef xRam006587ed
#undef xRam006587ec
#undef auStack_34

/* 4112f0 */
extern char fn_40ea10[] __asm__("_sub_40ea10@16");
#define sub_40ea10 ((void*)FN(fn_40ea10))
extern int4 __cdecl sub_40e940(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
#define pcRam005a75d4 (*(code **)A(0x5a75d4))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define cRam00658ae4 (*(char *)A(0x658ae4))
#define iRam00659418 (*(int4 *)A(0x659418))
#define pcRam005a7484 (*(code **)A(0x5a7484))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
int4 __stdcall sub_4112f0(int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_240 (*(int4 (*) [16])(_stk+0))
#define axStack_200 (*(xunknown1 (*) [256])(_stk+64))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+320))
int4 __stdcall sub_4112f0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[576] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  code *pcVar8;
  int4 iVar9;



  
  iVar5 = 0x17c;
  do {
    Get_DlgGlobals();
    iVar5 = iVar5 + 4;
  } while (iVar5 < 0x18c);
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      cRam00658ae4 = (uint4)a4 >> 0x10 != 0;
      iVar5 = Get_DlgGlobals();
      iRam00659418 = *(int4 *)(iVar5 + 0x178);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4aa),(int4)((int4)axStack_200),(int4)(0x100));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)(iRam00659418 * 0x430 + 2 + iRam0066aa00));
      pcVar3 = pcRam005a75d4;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4aa),(int4)((int4)axStack_100));
      pcVar4 = pcRam005a75e0;
      if (cRam00658ae4 != '\0') {
        pcVar8 = sub_40ea10;
        iVar6 = -4;
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4ac));
        pcVar2 = pcRam005a7484;
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar5),(int4)(iVar6),(int4)((int4)pcVar8));
        iVar7 = -0x15;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4ac));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar6),(int4)(iVar7),(int4)(iVar5));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4ab),(int4)((int4)axStack_200),(int4)(0x100));
        iVar5 = iRam00659418 * 0x430 + 2 + iRam0066aa00;
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)(iVar5),(int4)(iVar5));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ab),(int4)((int4)axStack_100));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ac),(int4)(iRam00659418 * 0x430 + 2 + iRam0066aa00));
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4ac));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar5));
        iVar9 = -1;
        iVar7 = 0;
        iVar6 = 0xb1;
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4ac));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar5),(int4)(iVar6),(int4)(iVar7),(int4)(iVar9));
      }
      return 1;
    }
    if (a2 == 0xf) {
      iVar5 = 0x17c;
      do {
        Get_DlgGlobals();
        iVar5 = iVar5 + 4;
      } while (iVar5 < 0x18c);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_240));
      iVar5 = Get_DlgGlobals();
      if (*(int4 *)(*(int4 *)(*(int4 *)(iVar5 + 0x178) * 0x10 + 0xc + iRam0066aa10) + 0x1404)
          != 0) {
        iVar5 = Get_DlgGlobals();
        piVar1 = *(int4 **)(*(int4 *)(*(int4 *)(iVar5 + 0x17c) * 0x10 + 0xc + iRam0066aa10) +
                           0x1404);
        if (piVar1 == (int4 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = XDib__GetBitmap(piVar1);
        }
        sub_41a0a0(iVar5,a1,aiStack_240[0],0x4a9,0,0);
      }
      iVar5 = Get_DlgGlobals();
      if (-1 < *(int4 *)(iVar5 + 0x180)) {
        iVar5 = Get_DlgGlobals();
        piVar1 = *(int4 **)(*(int4 *)(*(int4 *)(iVar5 + 0x180) * 0x10 + 0xc + iRam0066aa10) +
                           0x1404);
        if (piVar1 == (int4 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = XDib__GetBitmap(piVar1);
        }
        sub_41a0a0(iVar5,a1,aiStack_240[0],0x4ab,0,0);
      }
      iVar5 = Get_DlgGlobals();
      if (-1 < *(int4 *)(iVar5 + 0x184)) {
        iVar5 = Get_DlgGlobals();
        piVar1 = *(int4 **)(*(int4 *)(*(int4 *)(iVar5 + 0x184) * 0x10 + 0xc + iRam0066aa10) +
                           0x1404);
        if (piVar1 == (int4 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = XDib__GetBitmap(piVar1);
        }
        sub_41a0a0(iVar5,a1,aiStack_240[0],0x4ac,0,0);
      }
      iVar5 = Get_DlgGlobals();
      if (-1 < *(int4 *)(iVar5 + 0x188)) {
        iVar5 = Get_DlgGlobals();
        piVar1 = *(int4 **)(*(int4 *)(*(int4 *)(iVar5 + 0x188) * 0x10 + 0xc + iRam0066aa10) +
                           0x1404);
        if (piVar1 == (int4 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = XDib__GetBitmap(piVar1);
        }
        sub_41a0a0(iVar5,a1,aiStack_240[0],0x4ad,0,0);
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_240));
      return 1;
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
    if ((a3 & 0xffffU) == 1) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4ac),(int4)(A(0x658e10)),(int4)(0x100));
      if ((cRam00658ae4 != '\0') &&
         (iVar5 = sub_40e940(a1,iRam00659418,A(0x658e10)), (char)iVar5 == '\0')) {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4ac),(int4)(A(0x658e10)));
        pcVar3 = pcRam005a75e0;
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4ac));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar5));
        iVar9 = -1;
        iVar7 = 0;
        iVar6 = 0xb1;
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ac));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar5),(int4)(iVar6),(int4)(iVar7),(int4)(iVar9));
        return 1;
      }
      pcVar3 = pcRam005a75e0;
      iVar6 = -0x15;
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4ac));
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75fc)))((int4)(iVar5),(int4)(iVar6));
      iVar7 = -4;
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ac));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar6),(int4)(iVar7),(int4)(iVar5));
    }
    else if ((a3 & 0xffffU) != 2) {
      return 0;
    }
  }
  CleanEndDialog((int4 *)a1,a3);
  return 0;
}
#undef sub_40ea10
#undef pcRam005a75d4
#undef iRam0066aa00
#undef cRam00658ae4
#undef iRam00659418
#undef pcRam005a7484
#undef pcRam005a75e0
#undef iRam0066aa10
#undef aiStack_240
#undef axStack_200
#undef axStack_100

/* 411770 */
extern char fn_4112f0[] __asm__("_sub_4112f0@16");
#define sub_4112f0 ((void*)FN(fn_4112f0))
extern bool __cdecl PetzInfo__SaveAnAdoptedPet(int4 *a1, int4 *a2, bool a3);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(int4 **)A(0x66aa04))
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define pcRam005a7350 (*(code **)A(0x5a7350))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
int4 __cdecl sub_411770(int4 a1);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
int4 __cdecl sub_411770(int4 a1)

{
  char _stk[40] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *extraout_EAX=0;
  int4 *extraout_EAX_00=0;
  uint4 uVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  char *pcVar10;
  char *pcVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  code *pcVar12;









  
  piVar3 = iRam0066aa04;
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((a1 < (int4)piVar3) &&
     (piVar3 = (int4 *)Get_ShlGlobals(), pcVar12 = pcRam005a7350, piVar3[0x154] == 0)) {
    iVar8 = 0;
    if (0 < (int4)iRam0066aa04) {
      iVar7 = 0;
      do {
        if ((iVar8 != a1) &&
           (iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar12))((int4)(a1 * 0x430 + 2 + iRam0066aa00),(int4)(iVar7 + 2 + iRam0066aa00)),
           iVar4 == 0)) break;
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x430;
      } while (iVar8 < (int4)iRam0066aa04);
    }
    bVar2 = iVar8 < (int4)iRam0066aa04;
    iVar9 = (uint4)bVar2 * 0x10000 + a1;
    iVar8 = Get_ShlGlobals();
    *(int4 *)(iVar8 + 0x550) = *(int4 *)(iVar8 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar8 = Get_DlgGlobals();
    pcVar12 = sub_4112f0;
    *(int4 *)(iVar8 + 0x34) = *(int4 *)(iVar8 + 0x34) + 1;
    iVar8 = Get_ShlGlobals();
    iVar8 = *(int4 *)(iVar8 + 0x540);
    iVar4 = bVar2 + 0xba;
    iVar7 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar7 + 0x518)),(int4)(iVar4),(int4)(iVar8),(int4)((int4)pcVar12),(int4)(iVar9));
    iVar8 = Get_ShlGlobals();
    *(int4 *)(iVar8 + 0x550) = *(int4 *)(iVar8 + 0x550) + -1;
    if (bVar2) {
      AncestryInfo__SetName
                (*(int4 **)(*(int4 *)(a1 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb4),
                 (char *)A(0x658e10));
      uVar5 = 0xffffffff;
      pcVar10 = (char *)A(0x658e10);
      do {
        pcVar11 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar11 + -uVar5;
      pcVar11 = (char *)(a1 * 0x430 + 2 + iRam0066aa00);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
    }
    if (pxRam006597e4 != (int4 *)0x0) {
      iVar8 = *pxRam006597e4;
      *(xunknown1 *)(pxRam006597e4 + 5) = 1;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar8));
    }
    PetzInfo__SaveAnAdoptedPet
              ((int4 *)(iRam0066aa00 + a1 * 0x430),
               *(int4 **)(a1 * 0x10 + 0xc + iRam0066aa10),true);
    piVar3 = pxRam006597e4;
    if (pxRam006597e4 != (int4 *)0x0) {
      iVar8 = *pxRam006597e4;
      *(xunknown1 *)((int4)pxRam006597e4 + 0x15) = 1;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(iVar8));
      *(xunknown1 *)(piVar3 + 5) = 0;
    }
    piStack_28 = (int4 *)0x0;
    iStack_24 = 0;
    xStack_20 = 0;
    piStack_28 = (int4 *)sub_463ff0(0);
    xStack_4 = 0;
    XSmartObject__ctor(&iStack_1c);
    iStack_1c = A(0x5a76e0);
    xStack_10 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    Match__ScreenList_4c9720(&iStack_1c,(int4 *)A(0x66a85c),(int4 *)&piStack_28,false);
    iStack_1c = A(0x5a76d0);
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
    if (piStack_18 != &iStack_1c) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
      } while (piStack_18 != &iStack_1c);
    }
    XDLink__dtor(&iStack_1c);
    iVar8 = 0;
    piVar3 = extraout_EAX;
    if (0 < iStack_24) {
      piVar3 = piStack_28;
      do {
        if (*(int2 *)(*piVar3 + 0x3694) == *(int2 *)(iRam0066aa00 + a1 * 0x430)) break;
        iVar8 = iVar8 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar8 < iStack_24);
    }
    xStack_4 = 0xffffffff;
    if (piStack_28 != (int4 *)0x0) {
      PetzDelete(piStack_28);
      piVar3 = extraout_EAX_00;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar3;
}
#undef sub_4112f0
#undef iRam0066aa00
#undef iRam0066aa04
#undef pxRam006597e4
#undef xRam006587ed
#undef pcRam005a7350
#undef xRam006587ec
#undef iRam0066aa10
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 411a30 */
extern char fn_40ea10[] __asm__("_sub_40ea10@16");
#define sub_40ea10 ((void*)FN(fn_40ea10))
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl sub_40e940(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl XSystem__StripTrailingBlanksAndNonLegalChars(char *a1);
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl LoadBitmapWithPalette(int4 *a1, char *a2, int4 *a3);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define iRam00658f28 (*(int4 *)A(0x658f28))
#define pcRam005a7490 (*(code **)A(0x5a7490))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define pcRam005a75fc (*(code **)A(0x5a75fc))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam00659534 (*(int4 **)A(0x659534))
#define iRam006626a8 (*(int4 **)A(0x6626a8))
#define xRam00658f10 (*(xunknown4 *)A(0x658f10))
#define uRam0065941c (*(uint4 *)A(0x65941c))
#define pcRam005a7484 (*(code **)A(0x5a7484))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define iRam00658f84 (*(int4 *)A(0x658f84))
#define iRam00658dfc (*(int4 *)A(0x658dfc))
int4 __stdcall sub_411a30(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_980 (*(int4 *)(_stk+0))
#define iStack_97c (*(int4 *)(_stk+4))
#define iStack_978 (*(int4 *)(_stk+8))
#define iStack_974 (*(int4 *)(_stk+12))
#define axStack_970 (*(xunknown1 (*) [16])(_stk+16))
#define axStack_960 (*(xunknown1 (*) [16])(_stk+32))
#define aiStack_950 (*(int4 (*) [16])(_stk+48))
#define axStack_910 (*(xunknown1 (*) [16])(_stk+112))
#define acStack_900 (*(char (*) [256])(_stk+128))
#define acStack_800 (*(char (*) [256])(_stk+384))
#define acStack_700 (*(char (*) [256])(_stk+640))
#define acStack_600 (*(char (*) [256])(_stk+896))
#define acStack_500 (*(char (*) [256])(_stk+1152))
#define acStack_400 (*(char (*) [256])(_stk+1408))
#define acStack_300 (*(char (*) [256])(_stk+1664))
#define acStack_200 (*(char (*) [256])(_stk+1920))
#define acStack_100 (*(char (*) [256])(_stk+2176))
int4 __stdcall sub_411a30(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[2432] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  code *pcVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  char *pcVar8;
  xunknown1 *pxVar9;
  int4 iVar10;
  code *pcVar11;
  int4 *piVar12;

















  
  pcVar2 = pcRam005a7490;
  iVar7 = 0;
  if ((uint4)a2 < 0x31) {
    if (a2 == 0x30) {
      iRam00658dfc = a3;
      return 0;
    }
    if (a2 == 0xf) {
      iVar6 = 0x17c;
      do {
        iVar4 = Get_DlgGlobals();
        if (-1 < *(int4 *)(iVar4 + iVar6)) {
          iVar7 = iVar7 + 1;
        }
        iVar6 = iVar6 + 4;
      } while (iVar6 < 0x18c);
      GetPetzString(0x1bf0,acStack_900,0x100);
      GetPetzString(0x20a7,acStack_100,0x100);
      iVar6 = Get_DlgGlobals();
      iVar6 = *(int4 *)(*(int4 *)(*(int4 *)(*(int4 *)(*(int4 *)(iVar6 + 0x178 + iVar7 * 4) * 0x10 +
                                                      0xc + iRam0066aa10) + 0x5bbb4) + 4) + 8);
      iVar4 = Get_DlgGlobals();
      pcVar2 = pcRam005a7324;
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_400),(int4)((int4)acStack_100),(int4)(*(int4 *)(**(int4 **)(*(int4 *)(*(int4 *)(iVar4 + 0x178 + iVar7 * 4) * 0x10 + 0xc +
                                                iRam0066aa10) + 0x5bbb4) + 8)),(int4)(iVar6));
      iVar7 = Get_DlgGlobals();
      iRam00658f28 =
           (*(char *)(*(int4 *)(*(int4 *)(iVar7 + 0x17c) * 0x10 + 0xc + iRam0066aa10) + 0x5bbb0
                     ) != '\0') + 2;
      GetPetzString(0x1bf1,acStack_900,0x100);
      ({int4 _q[]={(int4)((int4)acStack_800),(int4)(A(0x63b758)),(int4)(iRam00658f28 * 0x32 + A(0x658fd0))},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
      iVar7 = Get_DlgGlobals();
      if (-1 < *(int4 *)(iVar7 + 0x180)) {
        iVar7 = Get_DlgGlobals();
        iRam00658f28 =
             (*(char *)(*(int4 *)(*(int4 *)(iVar7 + 0x180) * 0x10 + 0xc + iRam0066aa10) +
                       0x5bbb0) != '\0') + 2;
        GetPetzString(0x1bf1,acStack_900,0x100);
        ({int4 _q[]={(int4)((int4)acStack_700),(int4)(A(0x63b758)),(int4)(iRam00658f28 * 0x32 + A(0x658fd0))},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
      }
      iVar7 = Get_DlgGlobals();
      if (-1 < *(int4 *)(iVar7 + 0x184)) {
        iVar7 = Get_DlgGlobals();
        iRam00658f28 =
             (*(char *)(*(int4 *)(*(int4 *)(iVar7 + 0x184) * 0x10 + 0xc + iRam0066aa10) +
                       0x5bbb0) != '\0') + 2;
        GetPetzString(0x1bf1,acStack_900,0x100);
        ({int4 _q[]={(int4)((int4)acStack_500),(int4)(A(0x63b758)),(int4)(iRam00658f28 * 0x32 + A(0x658fd0))},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
      }
      iVar7 = Get_DlgGlobals();
      if (-1 < *(int4 *)(iVar7 + 0x188)) {
        iVar7 = Get_DlgGlobals();
        iRam00658f28 =
             (*(char *)(*(int4 *)(*(int4 *)(iVar7 + 0x188) * 0x10 + 0xc + iRam0066aa10) +
                       0x5bbb0) != '\0') + 2;
        GetPetzString(0x1bf1,acStack_900,0x100);
        ({int4 _q[]={(int4)((int4)acStack_300),(int4)(A(0x63b758)),(int4)(iRam00658f28 * 0x32 + A(0x658fd0))},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
      }
      GetPetzString(0x20a8,acStack_900,0x100);
      ({int4 _q[]={(int4)((int4)acStack_600),(int4)(A(0x63b758)),(int4)((int4)acStack_900)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
      GetPetzString(0x1bf3,acStack_200,0x100);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_950));
      sub_41a0a0(iRam00658f84,a1,aiStack_950[0],0x4b3,0,0);
      iVar7 = aiStack_950[0];
      pcVar3 = pcRam005a75e0;
      pcVar2 = pcRam005a7068;
      if (*iRam00659534 != 0) {
        iStack_974 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(aiStack_950[0]),(int4)(*iRam00659534));
        iStack_978 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(1));
        pxVar9 = axStack_970;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4b0));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar6),(int4)((int4)pxVar9));
        iStack_97c = 0;
        iStack_980 = 0;
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(a1),(int4)((int4)&iStack_980));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)axStack_970),(int4)(-iStack_980),(int4)(-iStack_97c));
        pxVar9 = axStack_960;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4b0));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(iVar6),(int4)((int4)pxVar9));
        uVar5 = 0xffffffff;
        pcVar8 = acStack_400;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar7),(int4)((int4)acStack_400),(int4)(~uVar5 - 1),(int4)((int4)axStack_970),(int4)(0x11));
        ({int4 _q[]={(int4)(iVar7),(int4)(iStack_974)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(iStack_978));
      }
      iVar7 = aiStack_950[0];
      if (iRam00659534[1] != 0) {
        iStack_978 = ({int4 _q[]={(int4)(aiStack_950[0]),(int4)(iRam00659534[1])},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        iStack_974 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(1));
        pxVar9 = axStack_970;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4b1));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar6),(int4)((int4)pxVar9));
        iStack_97c = 0;
        iStack_980 = 0;
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(a1),(int4)((int4)&iStack_980));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)axStack_970),(int4)(-iStack_980),(int4)(-iStack_97c));
        pxVar9 = axStack_960;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4b1));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(iVar6),(int4)((int4)pxVar9));
        uVar5 = 0xffffffff;
        pcVar8 = acStack_600;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar7),(int4)((int4)acStack_600),(int4)(~uVar5 - 1),(int4)((int4)axStack_970),(int4)(9));
        ({int4 _q[]={(int4)(iVar7),(int4)(iStack_978)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(iStack_974));
      }
      iVar7 = aiStack_950[0];
      if (iRam00659534[1] != 0) {
        iStack_978 = ({int4 _q[]={(int4)(aiStack_950[0]),(int4)(iRam00659534[1])},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        iStack_974 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(1));
        pxVar9 = axStack_970;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4b2));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar6),(int4)((int4)pxVar9));
        iStack_97c = 0;
        iStack_980 = 0;
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(a1),(int4)((int4)&iStack_980));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)axStack_970),(int4)(-iStack_980),(int4)(-iStack_97c));
        pxVar9 = axStack_960;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4b2));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(iVar6),(int4)((int4)pxVar9));
        uVar5 = 0xffffffff;
        pcVar8 = acStack_200;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar7),(int4)((int4)acStack_200),(int4)(~uVar5 - 1),(int4)((int4)axStack_970),(int4)(10));
        ({int4 _q[]={(int4)(iVar7),(int4)(iStack_978)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(iStack_974));
      }
      iVar7 = Get_DlgGlobals();
      piVar12 = *(int4 **)(*(int4 *)(*(int4 *)(iVar7 + 0x17c) * 0x10 + 0xc + iRam0066aa10) +
                          0x1404);
      if (piVar12 == (int4 *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = XDib__GetBitmap(piVar12);
      }
      sub_41a0a0(iVar7,a1,aiStack_950[0],0x4af,0,1);
      iVar7 = aiStack_950[0];
      if (*iRam00659534 != 0) {
        iStack_978 = ({int4 _q[]={(int4)(aiStack_950[0]),(int4)(*iRam00659534)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        iStack_974 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(1));
        pxVar9 = axStack_970;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ba));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar6),(int4)((int4)pxVar9));
        iStack_97c = 0;
        iStack_980 = 0;
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(a1),(int4)((int4)&iStack_980));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)axStack_970),(int4)(-iStack_980),(int4)(-iStack_97c));
        pxVar9 = axStack_960;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ba));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(iVar6),(int4)((int4)pxVar9));
        uVar5 = 0xffffffff;
        pcVar8 = acStack_800;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar7),(int4)((int4)acStack_800),(int4)(~uVar5 - 1),(int4)((int4)axStack_970),(int4)(1));
        ({int4 _q[]={(int4)(iVar7),(int4)(iStack_978)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(iStack_974));
      }
      iVar7 = Get_DlgGlobals();
      if (-1 < *(int4 *)(iVar7 + 0x180)) {
        iVar7 = Get_DlgGlobals();
        piVar12 = *(int4 **)(*(int4 *)(*(int4 *)(iVar7 + 0x180) * 0x10 + 0xc + iRam0066aa10) +
                            0x1404);
        if (piVar12 == (int4 *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = XDib__GetBitmap(piVar12);
        }
        sub_41a0a0(iVar7,a1,aiStack_950[0],0x56e,0,1);
        iVar7 = aiStack_950[0];
        if (*iRam00659534 != 0) {
          iStack_978 = ({int4 _q[]={(int4)(aiStack_950[0]),(int4)(*iRam00659534)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
          iStack_974 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(1));
          pxVar9 = axStack_970;
          iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x574));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar6),(int4)((int4)pxVar9));
          iStack_97c = 0;
          iStack_980 = 0;
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(a1),(int4)((int4)&iStack_980));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)axStack_970),(int4)(-iStack_980),(int4)(-iStack_97c));
          pxVar9 = axStack_960;
          iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x574));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(iVar6),(int4)((int4)pxVar9));
          uVar5 = 0xffffffff;
          pcVar8 = acStack_700;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar7),(int4)((int4)acStack_700),(int4)(~uVar5 - 1),(int4)((int4)axStack_970),(int4)(1));
          ({int4 _q[]={(int4)(iVar7),(int4)(iStack_978)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(iStack_974));
        }
      }
      iVar7 = Get_DlgGlobals();
      if (-1 < *(int4 *)(iVar7 + 0x184)) {
        iVar7 = Get_DlgGlobals();
        piVar12 = *(int4 **)(*(int4 *)(*(int4 *)(iVar7 + 0x184) * 0x10 + 0xc + iRam0066aa10) +
                            0x1404);
        if (piVar12 == (int4 *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = XDib__GetBitmap(piVar12);
        }
        sub_41a0a0(iVar7,a1,aiStack_950[0],0x56f,0,1);
        iVar7 = aiStack_950[0];
        if (*iRam00659534 != 0) {
          iStack_978 = ({int4 _q[]={(int4)(aiStack_950[0]),(int4)(*iRam00659534)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
          iStack_974 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(1));
          pxVar9 = axStack_970;
          iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x575));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar6),(int4)((int4)pxVar9));
          iStack_97c = 0;
          iStack_980 = 0;
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(a1),(int4)((int4)&iStack_980));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)axStack_970),(int4)(-iStack_980),(int4)(-iStack_97c));
          pxVar9 = axStack_960;
          iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x575));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(iVar6),(int4)((int4)pxVar9));
          uVar5 = 0xffffffff;
          pcVar8 = acStack_500;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar7),(int4)((int4)acStack_500),(int4)(~uVar5 - 1),(int4)((int4)axStack_970),(int4)(1));
          ({int4 _q[]={(int4)(iVar7),(int4)(iStack_978)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(iVar7),(int4)(iStack_974));
        }
      }
      iVar7 = Get_DlgGlobals();
      if (-1 < *(int4 *)(iVar7 + 0x188)) {
        iVar7 = Get_DlgGlobals();
        piVar12 = *(int4 **)(*(int4 *)(*(int4 *)(iVar7 + 0x188) * 0x10 + 0xc + iRam0066aa10) +
                            0x1404);
        if (piVar12 == (int4 *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = XDib__GetBitmap(piVar12);
        }
        sub_41a0a0(iVar7,a1,aiStack_950[0],0x570,0,1);
        if (*iRam00659534 != 0) {
          iStack_978 = ({int4 _q[]={(int4)(aiStack_950[0]),(int4)(*iRam00659534)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
          iStack_974 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(aiStack_950[0]),(int4)(1));
          pxVar9 = axStack_970;
          iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x576));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar7),(int4)((int4)pxVar9));
          iStack_97c = 0;
          iStack_980 = 0;
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(a1),(int4)((int4)&iStack_980));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)axStack_970),(int4)(-iStack_980),(int4)(-iStack_97c));
          pxVar9 = axStack_960;
          iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x576));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(iVar7),(int4)((int4)pxVar9));
          uVar5 = 0xffffffff;
          pcVar8 = acStack_300;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(aiStack_950[0]),(int4)((int4)acStack_300),(int4)(~uVar5 - 1),(int4)((int4)axStack_970),(int4)(1));
          ({int4 _q[]={(int4)(aiStack_950[0]),(int4)(iStack_978)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(aiStack_950[0]),(int4)(iStack_974));
        }
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_950));
      return 1;
    }
    if (a2 == 0x10) {
      if (iRam00658f84 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam00658f84));
        iRam00658f84 = 0;
      }
      CleanEndDialog((int4 *)a1,0);
      return 1;
    }
  }
  else {
    if (a2 == 0x110) {
      iVar7 = Get_DlgGlobals();
      pcVar3 = pcRam005a75e0;
      xRam00658f10 = *(xunknown4 *)(iVar7 + 0x178);
      pcVar11 = sub_40ea10;
      iVar6 = -4;
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4ad));
      pcVar2 = pcRam005a7484;
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar7),(int4)(iVar6),(int4)((int4)pcVar11));
      iVar4 = -0x15;
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ad));
      ({int4 _q[]={(int4)(iVar6),(int4)(iVar4),(int4)(iVar7)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
      pcVar11 = sub_40ea10;
      iVar6 = -4;
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ae));
      iVar7 = ({int4 _q[]={(int4)(iVar7),(int4)(iVar6),(int4)((int4)pcVar11)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
      iVar4 = -0x15;
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ae));
      ({int4 _q[]={(int4)(iVar6),(int4)(iVar4),(int4)(iVar7)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
      iVar7 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4ae),(int4)(iVar7 + 0x240));
      iVar7 = Get_DlgGlobals();
      uRam0065941c =
           (uint4)(*(int4 *)(*(int4 *)(iVar7 + 0x17c) * 0x430 + 0x310 + iRam0066aa00) == 0);
      iVar7 = Get_DlgGlobals();
      iRam00658f28 =
           (*(char *)(*(int4 *)(*(int4 *)(iVar7 + 0x17c) * 0x10 + 0xc + iRam0066aa10) + 0x5bbb0
                     ) != '\0') + 2;
      GetPetzString(0x1bf4,acStack_900,0x100);
      GetPetzString(0x20a7,acStack_100,0x100);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a739c)))((int4)((int4)acStack_900),(int4)(A(0x63b834)),(int4)(A(0x658fd0)),(int4)(A(0x659002)),(int4)(A(0x659034)),(int4)(A(0x659066)));
      pcVar8 = (char *)0x1fe;
      piVar12 = iRam006626a8;
      iVar7 = Get_ShlGlobals();
      iRam00658f84 = LoadBitmapWithPalette(*(int4 **)(iVar7 + 0x518),pcVar8,piVar12);
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ad));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar7));
      iVar10 = -1;
      iVar4 = 0;
      iVar6 = 0xb1;
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0x4ad));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar7),(int4)(iVar6),(int4)(iVar4),(int4)(iVar10));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)axStack_910));
      return 1;
    }
    if (a2 == 0x111) {
      if ((a3 & 0xffffU) == 1) {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4ad),(int4)(A(0x658e10)),(int4)(0x100));
        ({int4 _q[]={(int4)(a1),(int4)(0x571),(int4)(A(0x658ae8)),(int4)(0x100)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        ({int4 _q[]={(int4)(a1),(int4)(0x572),(int4)(A(0x658bec)),(int4)(0x100)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        ({int4 _q[]={(int4)(a1),(int4)(0x573),(int4)(A(0x658cf0)),(int4)(0x100)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        iVar6 = 0x32;
        iVar7 = Get_ShlGlobals();
        ({int4 _q[]={(int4)(a1),(int4)(0x4ae),(int4)(iVar7 + 0x240),(int4)(iVar6)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        iVar6 = A(0x658e10);
        iVar7 = Get_DlgGlobals();
        iVar7 = sub_40e940(a1,*(int4 *)(iVar7 + 0x17c),iVar6);
        if ((char)iVar7 == '\0') {
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4ad),(int4)(A(0x658e10)));
          pcVar2 = pcRam005a75e0;
          iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4ad));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar7));
          iVar10 = -1;
          iVar4 = 0;
          iVar6 = 0xb1;
          iVar7 = ({int4 _q[]={(int4)(a1),(int4)(0x4ad)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar7),(int4)(iVar6),(int4)(iVar4),(int4)(iVar10));
          return 1;
        }
        iVar7 = Get_DlgGlobals();
        if (-1 < *(int4 *)(iVar7 + 0x180)) {
          iVar6 = A(0x658ae8);
          iVar7 = Get_DlgGlobals();
          iVar7 = sub_40e940(a1,*(int4 *)(iVar7 + 0x180),iVar6);
          if ((char)iVar7 == '\0') {
            ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x571),(int4)(A(0x658ae8)));
            pcVar2 = pcRam005a75e0;
            iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x571));
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar7));
            iVar10 = -1;
            iVar4 = 0;
            iVar6 = 0xb1;
            iVar7 = ({int4 _q[]={(int4)(a1),(int4)(0x571)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
            ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar7),(int4)(iVar6),(int4)(iVar4),(int4)(iVar10));
            return 1;
          }
        }
        iVar7 = Get_DlgGlobals();
        if (-1 < *(int4 *)(iVar7 + 0x184)) {
          iVar6 = A(0x658bec);
          iVar7 = Get_DlgGlobals();
          iVar7 = sub_40e940(a1,*(int4 *)(iVar7 + 0x184),iVar6);
          if ((char)iVar7 == '\0') {
            ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x572),(int4)(A(0x658bec)));
            pcVar2 = pcRam005a75e0;
            iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x572));
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar7));
            iVar10 = -1;
            iVar4 = 0;
            iVar6 = 0xb1;
            iVar7 = ({int4 _q[]={(int4)(a1),(int4)(0x572)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
            ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar7),(int4)(iVar6),(int4)(iVar4),(int4)(iVar10));
            return 1;
          }
        }
        iVar7 = Get_DlgGlobals();
        if (-1 < *(int4 *)(iVar7 + 0x188)) {
          iVar6 = A(0x658cf0);
          iVar7 = Get_DlgGlobals();
          iVar7 = sub_40e940(a1,*(int4 *)(iVar7 + 0x188),iVar6);
          if ((char)iVar7 == '\0') {
            ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x573),(int4)(A(0x658cf0)));
            pcVar2 = pcRam005a75e0;
            iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x573));
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar7));
            iVar10 = -1;
            iVar4 = 0;
            iVar6 = 0xb1;
            iVar7 = ({int4 _q[]={(int4)(a1),(int4)(0x573)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
            ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar7),(int4)(iVar6),(int4)(iVar4),(int4)(iVar10));
            return 1;
          }
        }
        iVar7 = Get_ShlGlobals();
        XSystem__StripTrailingBlanksAndNonLegalChars((char *)(iVar7 + 0x240));
        iVar7 = Get_ShlGlobals();
        pcVar2 = pcRam005a75e0;
        iVar6 = -1;
        pcVar8 = (char *)(iVar7 + 0x240);
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        if (iVar6 == -2) {
          sub_401220(0x1c,0x158b,0x1589,0x40,1);
          iVar7 = Get_ShlGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4ae),(int4)(iVar7 + 0x240));
          pcVar2 = pcRam005a75e0;
          iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4ae));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar7));
          iVar10 = -1;
          iVar4 = 0;
          iVar6 = 0xb1;
          iVar7 = ({int4 _q[]={(int4)(a1),(int4)(0x4ae)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar7),(int4)(iVar6),(int4)(iVar4),(int4)(iVar10));
          return 1;
        }
        iVar6 = -0x15;
        iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x4ad));
        pcVar11 = pcRam005a75fc;
        iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75fc)))((int4)(iVar7),(int4)(iVar6));
        iVar4 = -4;
        iVar6 = ({int4 _q[]={(int4)(a1),(int4)(0x4ad)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        pcVar3 = pcRam005a7484;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar6),(int4)(iVar4),(int4)(iVar7));
        iVar6 = -0x15;
        iVar7 = ({int4 _q[]={(int4)(a1),(int4)(0x4ae)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar11))((int4)(iVar7),(int4)(iVar6));
        iVar4 = -4;
        iVar6 = ({int4 _q[]={(int4)(a1),(int4)(0x4ae)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar3))((int4)(iVar6),(int4)(iVar4),(int4)(iVar7));
        if (iRam00658f84 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam00658f84));
          iRam00658f84 = 0;
        }
        CleanEndDialog((int4 *)a1,1);
        return 1;
      }
      if ((a3 & 0xffffU) == 2) {
        if (iRam00658f84 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam00658f84));
          iRam00658f84 = 0;
        }
        CleanEndDialog((int4 *)a1,0);
        return 1;
      }
    }
  }
  return 0;
}
#undef sub_40ea10
#undef pcRam005a7324
#undef iRam00658f28
#undef pcRam005a7490
#undef pcRam005a7068
#undef pcRam005a75fc
#undef iRam0066aa00
#undef iRam00659534
#undef iRam006626a8
#undef xRam00658f10
#undef uRam0065941c
#undef pcRam005a7484
#undef pcRam005a75e0
#undef iRam0066aa10
#undef iRam00658f84
#undef iRam00658dfc
#undef iStack_980
#undef iStack_97c
#undef iStack_978
#undef iStack_974
#undef axStack_970
#undef axStack_960
#undef aiStack_950
#undef axStack_910
#undef acStack_900
#undef acStack_800
#undef acStack_700
#undef acStack_600
#undef acStack_500
#undef acStack_400
#undef acStack_300
#undef acStack_200
#undef acStack_100
