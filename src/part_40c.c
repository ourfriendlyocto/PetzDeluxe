#include "petz.h"

/* 40c350 */
extern char fn_40c140[] __asm__("_sub_40c140@16");
#define sub_40c140 ((void*)FN(fn_40c140))
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
int4 __cdecl sub_40c350(void);
int4 __cdecl sub_40c350(void)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  code *pcVar5;
  int4 iVar6;
  
  piVar1 = (int4 *)Get_ShlGlobals();
  if (piVar1[0x154] == 0) {
    iVar2 = Get_ShlGlobals();
    *(int4 *)(iVar2 + 0x550) = *(int4 *)(iVar2 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar2 = Get_DlgGlobals();
    iVar6 = 0;
    pcVar5 = sub_40c140;
    *(int4 *)(iVar2 + 0x34) = *(int4 *)(iVar2 + 0x34) + 1;
    iVar2 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x540);
    iVar4 = 0xbe;
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar4),(int4)(iVar2),(int4)((int4)pcVar5),(int4)(iVar6));
    iVar2 = Get_ShlGlobals();
    piVar1 = (int4 *)(iVar2 + 0x550);
    *piVar1 = *(int4 *)(iVar2 + 0x550) + -1;
  }
  return (int4)piVar1;
}
#undef sub_40c140
#undef xRam006587ed
#undef xRam006587ec

/* 40c3d0 */
extern bool __cdecl XSecure__ValidRetailSerialNumber(char *a1, int4 a2);
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __cdecl DoHelpThing(bool a1);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl XSecure__StripToJustDigits(char *a1);
#define pcRam005a7490 (*(code **)A(0x5a7490))
#define iRam0065909c (*(int4 *)A(0x65909c))
#define pcRam005a7558 (*(code **)A(0x5a7558))
#define iRam00658f38 (*(int4 *)A(0x658f38))
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define xRam00658f8f (*(xunknown1 *)A(0x658f8f))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
int4 __stdcall sub_40c3d0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_50 (*(int4 *)(_stk+0))
#define iStack_4c (*(int4 *)(_stk+4))
#define iStack_48 (*(int4 *)(_stk+8))
#define iStack_44 (*(int4 *)(_stk+12))
#define aiStack_40 (*(int4 (*) [16])(_stk+16))
int4 __stdcall sub_40c3d0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[80] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  char *pcVar6;
  int4 iVar7;
  uint4 a3_00;
  int4 iVar8;





  
  pcVar2 = pcRam005a7490;
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      iRam00658f38 = 3;
      iRam0065909c = a4;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)&iStack_50));
      pcVar2 = pcRam005a7558;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_50),(int4)(-iStack_50),(int4)(-iStack_4c));
      iVar4 = Get_ShlGlobals();
      iVar5 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar2))((int4)((int4)&iStack_50),(int4)(((*(int4 *)(iVar5 + 0x2a4) - *(int4 *)(iVar5 + 0x29c)) - iStack_48) / 2),(int4)(((*(int4 *)(iVar4 + 0x2a8) - *(int4 *)(iVar4 + 0x2a0)) - iStack_44) / 2));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7468)))((int4)(a1),(int4)(iStack_50),(int4)(iStack_4c),(int4)(iStack_48 - iStack_50),(int4)(iStack_44 - iStack_4c),(int4)(0));
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4b9),(int4)(iVar4 + 0x240));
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
      return 1;
    }
    if (a2 == 0x10) {
      CleanEndDialog((int4 *)a1,2);
      return 1;
    }
  }
  else if (a2 == 0x111) {
    switch(a3 & 0xffff) {
    case 1:
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x416),(int4)(A(0x658f50)),(int4)(0x32));
      iRam00658f38 = iRam00658f38 + -1;
      xRam00658f8f = 0;
      iVar4 = iRam0065909c;
      pcVar6 = (char *)XSecure__StripToJustDigits((char *)A(0x658f50));
      bVar3 = XSecure__ValidRetailSerialNumber(pcVar6,iVar4);
      if (!bVar3) {
        sub_401220(0x2b,0x1596,0x1589,0x10,1);
        pcVar2 = pcRam005a75e0;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x416));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar4));
        iVar8 = -1;
        iVar7 = 0;
        iVar5 = 0xb1;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x416));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(iVar4),(int4)(iVar5),(int4)(iVar7),(int4)(iVar8));
        if (iRam00658f38 == 0) {
          CleanEndDialog((int4 *)a1,2);
        }
        return 1;
      }
      iVar5 = 0x32;
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar2))((int4)(a1),(int4)(0x4b9),(int4)(iVar4 + 0x240),(int4)(iVar5));
      iVar4 = Get_ShlGlobals();
      iVar5 = -1;
      pcVar6 = (char *)(iVar4 + 0x240);
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if (iVar5 == -2) {
        a3_00 = 0x32;
        iVar4 = Get_ShlGlobals();
        GetPetzString(0x1c02,(char *)(iVar4 + 0x240),a3_00);
      }
      CleanEndDialog((int4 *)a1,1);
      return 1;
    case 2:
    case 8:
      CleanEndDialog((int4 *)a1,2);
      return 1;
    case 9:
      DoHelpThing(false);
      return 1;
    }
  }
  return 0;
}
#undef pcRam005a7490
#undef iRam0065909c
#undef pcRam005a7558
#undef iRam00658f38
#undef iRam006626a8
#undef xRam00658f8f
#undef pcRam005a75e0
#undef pcRam005a70c8
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef aiStack_40

/* 40c6e0 */
extern char fn_40c3d0[] __asm__("_sub_40c3d0@16");
#define sub_40c3d0 ((void*)FN(fn_40c3d0))
extern bool __cdecl XSecure__ValidRetailSerialNumber(char *a1, int4 a2);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern void __thiscall CDataFile__SetInstCString(int4 *this, char *a1, char *a2);
extern void __thiscall TextInfo__AdoptText(int4 *this, char *a1, int4 a2);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __thiscall TextInfo__GetText(int4 *this);
extern void __thiscall AncestryInfo__SetAdopter(int4 *this, char *a1);
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam00658f50 (*(xunknown1 *)A(0x658f50))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
bool __cdecl GetSerialNumber(void);
#define auStack_34 (*(uint1 (*) [52])(_stk+0))
bool __cdecl GetSerialNumber(void)

{
  char _stk[52] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  char *pcVar6;
  uint1 *puVar7;
  uint4 uVar8;
  uint4 uVar9;
  uint1 *puVar10;
  char *pcVar11;
  int4 iVar12;
  code *pcVar13;
  int4 iVar14;
  int4 iVar15;

  
  uVar8 = 0xffffffff;
  pcVar6 = (char *)A(0x63b6ec);
  do {
    pcVar11 = pcVar6;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar11;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar6 = pcVar11 + -uVar8;
  pcVar11 = &xRam00658f50;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar11 = pcVar11 + 1;
  }
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63b6d8),&xRam00658f50,0xd,3);
  uVar8 = 0xffffffff;
  pcVar6 = (char *)A(0x63b6c8);
  do {
    pcVar11 = pcVar6;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar11;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar6 = pcVar11 + -uVar8;
  pcVar11 = &xRam00658f50;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar11 = pcVar11 + 1;
  }
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63b6b4),&xRam00658f50,0xd,3);
  iVar4 = Get_ShlGlobals();
  if ((((iVar4 == 0) || (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) == '\0')) &&
      (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x30) == 1)) &&
     (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x550) == 0)) {
    iVar4 = Get_ShlGlobals();
    *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar4 = Get_ShlGlobals();
    if (*(int4 *)(iVar4 + 0x278) != 0) {
      xRam00658f50 = 0;
      CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x63b6d8),&xRam00658f50,0xd,3,false);
      bVar3 = XSecure__ValidRetailSerialNumber(&xRam00658f50,1);
      if (!bVar3) {
        iVar4 = Get_DlgGlobals();
        iVar14 = 1;
        pcVar13 = sub_40c3d0;
        *(int4 *)(iVar4 + 0x34) = *(int4 *)(iVar4 + 0x34) + 1;
        iVar4 = Get_ShlGlobals();
        iVar4 = *(int4 *)(iVar4 + 0x540);
        iVar12 = 0x82;
        iVar5 = Get_ShlGlobals();
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar12),(int4)(iVar4),(int4)((int4)pcVar13),(int4)(iVar14));
        if (iVar4 != 1) {
          if (iVar4 == 2) {
            return false;
          }
          return false;
        }
        CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63b6d8),&xRam00658f50,0xd,3);
        iVar4 = Get_ShlGlobals();
        CDataFile__SetInstCString((int4 *)A(0x6658d0),(char *)A(0x63b69c),(char *)(iVar4 + 0x240));
        GetPetzString(0x1c02,(char *)auStack_34,0x32);
        iVar4 = 0;
        if (0 < iRam0066aa04) {
          iVar5 = 0;
          do {
            pcVar6 = (char *)TextInfo__GetText(*(int4 **)(*(int4 *)(iRam0066aa10 + 0xc + iVar5)
                                                         + 0x5bbb8));
            iVar12 = -1;
            do {
              if (iVar12 == 0) break;
              iVar12 = iVar12 + -1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            if (iVar12 == -2) {
code_r0x0040c913:
              iVar15 = -1;
              iVar12 = *(int4 *)(iRam0066aa10 + 0xc + iVar5);
              iVar14 = Get_ShlGlobals();
              TextInfo__AdoptText(*(int4 **)(iVar12 + 0x5bbb8),(char *)(iVar14 + 0x240),iVar15);
              iVar12 = *(int4 *)(iRam0066aa10 + 0xc + iVar5);
              iVar14 = Get_ShlGlobals();
              AncestryInfo__SetAdopter(*(int4 **)(iVar12 + 0x5bbb4),(char *)(iVar14 + 0x240));
            }
            else {
              puVar10 = auStack_34;
              puVar7 = (uint1 *)TextInfo__GetText(*(int4 **)(*(int4 *)(iRam0066aa10 + 0xc +
                                                                      iVar5) + 0x5bbb8));
              do {
                uVar2 = *puVar7;
                bVar3 = uVar2 < *puVar10;
                if (uVar2 != *puVar10) {
code_r0x0040c90a:
                  iVar12 = (1 - (uint4)bVar3) - (uint4)(bVar3 != 0);
                  goto code_r0x0040c90f;
                }
                if (uVar2 == 0) break;
                uVar2 = puVar7[1];
                bVar3 = uVar2 < puVar10[1];
                if (uVar2 != puVar10[1]) goto code_r0x0040c90a;
                puVar7 = puVar7 + 2;
                puVar10 = puVar10 + 2;
              } while (uVar2 != 0);
              iVar12 = 0;
code_r0x0040c90f:
              if (iVar12 == 0) goto code_r0x0040c913;
            }
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 0x10;
          } while (iVar4 < iRam0066aa04);
        }
      }
    }
    iVar4 = Get_ShlGlobals();
    if (*(int4 *)(iVar4 + 0x278) != 1) {
      xRam00658f50 = 0;
      CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x63b6b4),&xRam00658f50,0xd,3,false);
      bVar3 = XSecure__ValidRetailSerialNumber(&xRam00658f50,0);
      if (!bVar3) {
        iVar4 = Get_DlgGlobals();
        iVar14 = 0;
        pcVar13 = sub_40c3d0;
        *(int4 *)(iVar4 + 0x34) = *(int4 *)(iVar4 + 0x34) + 1;
        iVar4 = Get_ShlGlobals();
        iVar4 = *(int4 *)(iVar4 + 0x540);
        iVar12 = 0x83;
        iVar5 = Get_ShlGlobals();
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar12),(int4)(iVar4),(int4)((int4)pcVar13),(int4)(iVar14));
        if (iVar4 != 1) {
          return false;
        }
        CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63b6b4),&xRam00658f50,0xd,3);
        iVar4 = Get_ShlGlobals();
        CDataFile__SetInstCString((int4 *)A(0x6658d0),(char *)A(0x63b69c),(char *)(iVar4 + 0x240));
        GetPetzString(0x1c02,(char *)auStack_34,0x32);
        iVar4 = 0;
        if (0 < iRam0066aa04) {
          iVar5 = 0;
          do {
            pcVar6 = (char *)TextInfo__GetText(*(int4 **)(*(int4 *)(iRam0066aa10 + 0xc + iVar5)
                                                         + 0x5bbb8));
            iVar12 = -1;
            do {
              if (iVar12 == 0) break;
              iVar12 = iVar12 + -1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            if (iVar12 == -2) {
code_r0x0040cab4:
              iVar15 = -1;
              iVar12 = *(int4 *)(iRam0066aa10 + 0xc + iVar5);
              iVar14 = Get_ShlGlobals();
              TextInfo__AdoptText(*(int4 **)(iVar12 + 0x5bbb8),(char *)(iVar14 + 0x240),iVar15);
              iVar12 = *(int4 *)(iRam0066aa10 + 0xc + iVar5);
              iVar14 = Get_ShlGlobals();
              AncestryInfo__SetAdopter(*(int4 **)(iVar12 + 0x5bbb4),(char *)(iVar14 + 0x240));
            }
            else {
              puVar10 = auStack_34;
              puVar7 = (uint1 *)TextInfo__GetText(*(int4 **)(*(int4 *)(iRam0066aa10 + 0xc +
                                                                      iVar5) + 0x5bbb8));
              do {
                uVar2 = *puVar7;
                bVar3 = uVar2 < *puVar10;
                if (uVar2 != *puVar10) {
code_r0x0040caab:
                  iVar12 = (1 - (uint4)bVar3) - (uint4)(bVar3 != 0);
                  goto code_r0x0040cab0;
                }
                if (uVar2 == 0) break;
                uVar2 = puVar7[1];
                bVar3 = uVar2 < puVar10[1];
                if (uVar2 != puVar10[1]) goto code_r0x0040caab;
                puVar7 = puVar7 + 2;
                puVar10 = puVar10 + 2;
              } while (uVar2 != 0);
              iVar12 = 0;
code_r0x0040cab0:
              if (iVar12 == 0) goto code_r0x0040cab4;
            }
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 0x10;
          } while (iVar4 < iRam0066aa04);
        }
      }
    }
    iVar4 = Get_ShlGlobals();
    *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + -1;
  }
  return true;
}
#undef sub_40c3d0
#undef iRam0066aa04
#undef xRam006587ed
#undef xRam00658f50
#undef xRam006587ec
#undef iRam0066aa10
#undef auStack_34

/* 40cb30 */
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
int4 __stdcall sub_40cb30(int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_140 (*(int4 (*) [16])(_stk+0))
#define acStack_100 (*(char (*) [256])(_stk+64))
int4 __stdcall sub_40cb30(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[320] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;


  
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      GetPetzString(a4,acStack_100,0x100);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x44d),(int4)((int4)acStack_100));
      return 1;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_140));
      pcVar1 = pcRam005a70c8;
      if (iRam006626a8 != 0) {
        iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_140[0]),(int4)(iRam006626a8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_140[0]));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_140[0]),(int4)(iVar2),(int4)(0));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_140));
      return 0;
    }
    if (a2 == 0x10) {
      CleanEndDialog((int4 *)a1,1);
      return 0;
    }
  }
  else if (a2 == 0x111) {
    if (((a3 & 0xffffU) == 1) || ((a3 & 0xffffU) == 0x419)) {
      CleanEndDialog((int4 *)a1,a3);
    }
  }
  return 0;
}
#undef iRam006626a8
#undef pcRam005a70c8
#undef aiStack_140
#undef acStack_100

/* 40cc50 */
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
#define iRam006626a8 (*(int4 *)A(0x6626a8))
#define pcRam005a70c8 (*(code **)A(0x5a70c8))
int4 __stdcall sub_40cc50(int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_40 (*(int4 (*) [16])(_stk+0))
int4 __stdcall sub_40cc50(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[64] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;

  
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d0)))((int4)(a1),(int4)(0x45d),(int4)(0));
      return 1;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_40));
      pcVar1 = pcRam005a70c8;
      if (iRam006626a8 != 0) {
        iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_40[0]),(int4)(iRam006626a8),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(aiStack_40[0]));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(aiStack_40[0]),(int4)(iVar2),(int4)(0));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_40));
      return 0;
    }
    if (a2 == 0x10) {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x45d));
      iVar3 = Get_DlgGlobals();
      *(bool *)(iVar3 + 0x166) = iVar2 == 0;
      CleanEndDialog((int4 *)a1,2);
      return 0;
    }
  }
  else if (a2 == 0x111) {
    if (((a3 & 0xffffU) != 0) && ((a3 & 0xffffU) < 3)) {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x45d));
      iVar3 = Get_DlgGlobals();
      *(bool *)(iVar3 + 0x166) = iVar2 == 0;
      CleanEndDialog((int4 *)a1,a3);
    }
  }
  return 0;
}
#undef iRam006626a8
#undef pcRam005a70c8
#undef aiStack_40

/* 40cd80 */
extern char fn_40cc50[] __asm__("_sub_40cc50@16");
#define sub_40cc50 ((void*)FN(fn_40cc50))
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
bool __cdecl GetWebConfirmationDialog(void);
bool __cdecl GetWebConfirmationDialog(void)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  code *pcVar4;
  int4 iVar5;
  
  iVar1 = Get_ShlGlobals();
  *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + 1;
  xRam006587ec = 0;
  xRam006587ed = 0;
  iVar1 = Get_DlgGlobals();
  iVar5 = 0;
  pcVar4 = sub_40cc50;
  *(int4 *)(iVar1 + 0x34) = *(int4 *)(iVar1 + 0x34) + 1;
  iVar1 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar1 + 0x540);
  iVar3 = 0xaf;
  iVar2 = Get_ShlGlobals();
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar2 + 0x518)),(int4)(iVar3),(int4)(iVar1),(int4)((int4)pcVar4),(int4)(iVar5));
  iVar2 = Get_ShlGlobals();
  *(int4 *)(iVar2 + 0x550) = *(int4 *)(iVar2 + 0x550) + -1;
  return iVar1 == 1;
}
#undef sub_40cc50
#undef xRam006587ed
#undef xRam006587ec

/* 40ce00 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl sub_41b820(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_4576b0(int4 *this);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define piRam0066a820 (*(int4 *)A(0x66a820))
void __cdecl DoRestorePetColor(int4 a1);
#define piStack_40 (*(int4 **)(_stk+0))
#define piStack_3c (*(int4 **)(_stk+4))
#define xStack_38 (*(xunknown4 *)(_stk+8))
#define piStack_34 (*(int4 **)(_stk+12))
#define iStack_30 (*(int4 *)(_stk+16))
#define xStack_2c (*(xunknown4 *)(_stk+20))
#define piStack_28 (*(int4 **)(_stk+24))
#define iStack_24 (*(int4 *)(_stk+28))
#define xStack_20 (*(xunknown4 *)(_stk+32))
#define aiStack_1c (*(int4 (*) [3])(_stk+36))
#define xStack_10 (*(xunknown4 *)(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define iStack_4 (*(int4 *)(_stk+60))
void __cdecl DoRestorePetColor(int4 a1)

{
  char _stk[64] __attribute__((aligned(4)));

  int2 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;














  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_40 = (int4 *)0x0;
  piStack_3c = (int4 *)0x0;
  xStack_38 = 0;
  piStack_40 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  piStack_34 = (int4 *)0x0;
  iStack_30 = 0;
  xStack_2c = 0;
  piStack_34 = (int4 *)sub_463ff0(0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iVar1 = *(int2 *)(a1 * 0x430 + iRam0066aa00);
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 8;
  piStack_28 = (int4 *)sub_463ff0(0x20);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  Match__ctor(aiStack_1c,0);
  xStack_10 = 0;
  aiStack_1c[0] = A(0x5a76e0);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  iVar2 = sub_41b6b0(piRam0066a820,(int4)&piStack_28,(int4)aiStack_1c,2);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  XSmartObject__dtor(aiStack_1c);
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = piStack_28;
    do {
      if ((*piVar4 != 0) && (*(int2 *)(*piVar4 + 0x3694) == iVar1)) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar2);
  }
  if (iVar3 == iVar2) {
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    sub_48ad00((int4)&piStack_28,iStack_24);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    sub_48ad00((int4)&piStack_34,iStack_30);
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&piStack_40,(int4)piStack_3c);
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  Match__ctor(aiStack_1c,0);
  aiStack_1c[0] = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iVar2 = sub_41b6b0(piRam0066a820,(int4)&piStack_40,(int4)aiStack_1c,0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  XSmartObject__dtor(aiStack_1c);
  if ((iVar2 != 0) && (iVar2 = 0, 0 < (int4)piStack_3c)) {
    piVar4 = piStack_40;
    do {
      if ((*piVar4 != 0) && (*(int2 *)(*piVar4 + 0x3694) == iVar1)) {
        sub_4576b0(*(int4 **)(piStack_40[iVar2] + 0x3080));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_40[iVar2] + 0x474))))((int4)((int4 *)piStack_40[iVar2]),(int4)(0xf3));
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_40[iVar2] + 0x8fc))))((int4)((int4 *)piStack_40[iVar2]),(int4)(((int4)(true)&0xff)!=0));
        sub_41b350((int4 *)(iVar3 * 0x10 + iRam0066aa10),*(int4 *)(piStack_40[iVar2] + 0x4b64))
        ;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        sub_48ad00((int4)&piStack_28,iStack_24);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        sub_48ad00((int4)&piStack_34,iStack_30);
        iStack_4 = 0xffffffff;
        CharacterSprite__DispatchGoals((int4 *)&piStack_40,(int4)piStack_40,piStack_3c);
        sub_406510((int4)&piStack_40);
        goto code_r0x0040d19d;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < (int4)piStack_3c);
  }
  Match__ctor(aiStack_1c,0);
  aiStack_1c[0] = A(0x5a799c);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  iVar2 = sub_41b820(piRam0066a820,(int4)&piStack_34,(int4)aiStack_1c,0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  XSmartObject__dtor(aiStack_1c);
  if ((iVar2 != 0) && (iVar2 = 0, 0 < iStack_30)) {
    piVar4 = piStack_34;
    do {
      if ((*piVar4 != 0) && (*(int2 *)(*piVar4 + 0x3694) == iVar1)) {
        iVar2 = 0;
        do {
          sub_4576b0(*(int4 **)(piStack_34[iVar2] + 0x3080));
          iVar2 = iVar2 + 1;
        } while (iVar2 < iStack_30);
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        sub_406510((int4)&piStack_28);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        sub_406510((int4)&piStack_34);
        iStack_4 = 0xffffffff;
        sub_406510((int4)&piStack_40);
        *unaff_FS_OFFSET = xStack_c;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < iStack_30);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_406510((int4)&piStack_28);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (piStack_34 != (int4 *)0x0) {
    PetzDelete(piStack_34);
    piStack_34 = (int4 *)0x0;
  }
  iStack_4 = 0xffffffff;
  if (piStack_40 != (int4 *)0x0) {
    PetzDelete(piStack_40);
  }
code_r0x0040d19d:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066aa00
#undef iRam0066aa10
#undef piRam0066a820
#undef piStack_40
#undef piStack_3c
#undef xStack_38
#undef piStack_34
#undef iStack_30
#undef xStack_2c
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
