#include "petz.h"

/* 4c44a0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_4c3ea0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_4c3e20(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_4c3d70(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall PetSavedColorInfo__ImportPetzIColor(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_406510(int4 a1);
int4 __cdecl sub_4c44a0(int4 a1, int4 a2, int4 a3);
#define iStack_138 (*(int4 *)(_stk+0))
#define pcStack_134 (*(char **)(_stk+4))
#define piStack_130 (*(int4 **)(_stk+8))
#define xStack_12c (*(xunknown4 *)(_stk+12))
#define pcStack_128 (*(char **)(_stk+16))
#define piStack_124 (*(int4 **)(_stk+20))
#define xStack_120 (*(xunknown4 *)(_stk+24))
#define iStack_11c (*(int4 *)(_stk+28))
#define piStack_118 (*(int4 **)(_stk+32))
#define piStack_114 (*(int4 **)(_stk+36))
#define axStack_110 (*(xunknown1 (*) [260])(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+300))
#define xStack_8 (*(xunknown4 *)(_stk+304))
#define iStack_4 (*(int4 *)(_stk+308))
int4 __cdecl sub_4c44a0(int4 a1, int4 a2, int4 a3)

{
  char _stk[312] __attribute__((aligned(4)));

  int4 iVar1;
  int4 **ppiVar2;
  int4 iVar3;
  int4 extraout_EAX=0;
  int4 *piVar4;
  char *pcVar5;
  char *pcVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar7;














  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pcStack_134 = (char *)0x0;
  piStack_130 = (int4 *)0x0;
  xStack_12c = 0x41;
  pcStack_134 = (char *)sub_463ff0(0x104);
  *(xunknown1 *)(a3 + 1) = 0;
  *(xunknown1 *)a3 = 0;
  iStack_4 = 0;
  iStack_138 = -1;
  iVar1 = sub_4c3ea0(a2,(int4)&iStack_138,(int4)&pcStack_134);
  if ((char)iVar1 != '\0') {
    pcStack_128 = (char *)0x0;
    piStack_124 = (int4 *)0x0;
    xStack_120 = 0x41;
    pcStack_128 = (char *)sub_463ff0(0x104);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iStack_11c = -1;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_110),(int4)(A(0x649008)),(int4)(a1));
    iVar1 = sub_4c3ea0((int4)axStack_110,(int4)&iStack_11c,(int4)&pcStack_128);
    if ((char)iVar1 != '\0') {
      if (iStack_11c == iStack_138) {
        if (piStack_124 == piStack_130) {
          bVar7 = true;
          piVar4 = piStack_124;
          pcVar5 = pcStack_128;
          pcVar6 = pcStack_134;
          do {
            if (piVar4 == (int4 *)0x0) break;
            piVar4 = (int4 *)((int4)piVar4 + -1);
            bVar7 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (bVar7) {
            AffinityDescriptor__dtor(piVar4);
            (*(uint1*)((char*)&iStack_4+0)) = 0;
            iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
            if (pcStack_128 != (char *)0x0) {
              PetzDelete(pcStack_128);
              pcStack_128 = (char *)0x0;
            }
            iStack_4 = 0xffffffff;
            goto joined_r0x004c46b9;
          }
        }
        iStack_138 = -1;
      }
      piStack_114 = piStack_124;
      piStack_118 = piStack_130;
      ppiVar2 = &piStack_114;
      if ((int4)piStack_130 <= (int4)piStack_124) {
        ppiVar2 = &piStack_118;
      }
      piVar4 = *ppiVar2;
      while (piVar4 = (int4 *)((int4)piVar4 + -1), -1 < (int4)piVar4) {
        if (*(int4 *)(pcStack_134 + (int4)piVar4 * 4) == *(int4 *)(pcStack_128 + (int4)piVar4 * 4))
        {
          pcVar5 = pcStack_134 + (int4)piVar4 * 4;
          pcVar5[0] = -1;
          pcVar5[1] = -1;
          pcVar5[2] = -1;
          pcVar5[3] = -1;
        }
      }
    }
    sub_4c3d70((int4)&pcStack_134,1);
    if (-1 < iStack_138) {
      iStack_138 = sub_4c3e20(iStack_138,A(0x5b6fb8));
    }
    iVar1 = 0;
    if (0 < (int4)piStack_130) {
      do {
        piVar4 = (int4 *)(pcStack_134 + iVar1 * 4);
        if (-1 < *(int4 *)(pcStack_134 + iVar1 * 4)) {
          iVar3 = sub_4c3e20(*(int4 *)(pcStack_134 + iVar1 * 4),A(0x5b6fb8));
          *piVar4 = iVar3;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int4)piStack_130);
    }
    PetSavedColorInfo__ImportPetzIColor((int4 *)a3,iStack_138,(int4 *)&pcStack_134);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    sub_406510((int4)&pcStack_128);
  }
  iStack_4 = 0xffffffff;
joined_r0x004c46b9:
  iVar1 = 0;
  if (pcStack_134 != (char *)0x0) {
    iStack_4 = 0xffffffff;
    PetzDelete(pcStack_134);
    iVar1 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef iStack_138
#undef pcStack_134
#undef piStack_130
#undef xStack_12c
#undef pcStack_128
#undef piStack_124
#undef xStack_120
#undef iStack_11c
#undef piStack_118
#undef piStack_114
#undef axStack_110
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4c46e0 */
extern char fn_4c5980[] __asm__("_ImportConfirmDlgProc@16");
#define ImportConfirmDlgProc ((void*)FN(fn_4c5980))
extern int4 __cdecl PetzInfo__CheckForValidV2Pet(char *a1);
extern int4 __cdecl GetFilenameWOExtension(char *a1, char *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl WarnErr__SmartMessageBox(int4 *a1, int4 a2, int4 a3, uint4 a4, ...);
extern int4 __cdecl Get_DlgGlobals(void);
extern bool __cdecl XSystem__DoesFileExist(char *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern uint2 __cdecl PetzInfo__CheckSum(void *a1, uint4 a2);
extern int4 __cdecl sub_401430(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define xRam0066a6c8 (*(int4 **)A(0x66a6c8))
#define pcRam005a71d4 (*(code **)A(0x5a71d4))
#define uRam0000000c (*(uint4 *)0x0000000c)
#define iRam0066a6a8 (*(int4 *)A(0x66a6a8))
#define pcRam005a7394 (*(code **)A(0x5a7394))
int4 __cdecl sub_4c46e0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcStack_314 (*(char **)(_stk+0))
#define bStack_310 (*(bool *)(_stk+4))
#define iStack_30c (*(int4 *)(_stk+8))
#define xStack_308 (*(xunknown4 *)(_stk+12))
#define acStack_304 (*(char (*) [516])(_stk+16))
#define acStack_100 (*(char (*) [256])(_stk+532))
int4 __cdecl sub_4c46e0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[788] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  bool bVar3;
  uint2 uVar4;
  int4 iVar5;
  uint4 uVar6;
  void *a1_00;
  int4 *piVar7;
  uint4 uVar8;
  xunknown4 xVar9;
  xunknown4 xVar10;
  char *pcVar11;
  int4 iVar12;
  code *pcVar13;
  char **ppcVar14;
  int4 iVar15;






  
  if ((char)a5 == '\0') {
    bStack_310 = (bool)(xunknown1)a3;
  }
  else {
    iVar5 = PetzInfo__CheckForValidV2Pet((char *)a1);
    if (iVar5 == -1) {
      if ((char)a4 != '\0') {
        piVar7 = xRam0066a6c8;
        if (xRam0066a6c8 == (int4 *)0x0) {
          iVar5 = Get_ShlGlobals();
          piVar7 = *(int4 **)(iVar5 + 0x540);
        }
        uVar6 = WarnErr__SmartMessageBox(piVar7,0x1bff,0x1bbf,0x10,a1);
        return uVar6 & 0xffffff00;
      }
    }
    else {
      if (iVar5 == 5) {
        piVar7 = xRam0066a6c8;
        if (xRam0066a6c8 == (int4 *)0x0) {
          iVar5 = Get_ShlGlobals();
          piVar7 = *(int4 **)(iVar5 + 0x540);
        }
        uVar6 = WarnErr__SmartMessageBox(piVar7,0x1c06,0x1bbf,0x30,a1);
        return uVar6 & 0xffffff00;
      }
      iVar12 = Get_ShlGlobals();
      if (((*(int4 *)(iVar12 + 0x278) == 1) && (iVar5 == 0)) ||
         ((iVar12 = Get_ShlGlobals(), *(int4 *)(iVar12 + 0x278) == 0 && (iVar5 == 1)))) {
        iVar12 = Get_ShlGlobals();
        xVar10 = A(0x63ac44);
        if (*(int4 *)(iVar12 + 0x278) != 1) {
          xVar10 = A(0x63ac3c);
        }
        xVar9 = A(0x63ac44);
        if (iVar5 != 1) {
          xVar9 = A(0x63ac3c);
        }
        piVar7 = xRam0066a6c8;
        if (xRam0066a6c8 == (int4 *)0x0) {
          iVar5 = Get_ShlGlobals();
          piVar7 = *(int4 **)(iVar5 + 0x540);
        }
        uVar6 = WarnErr__SmartMessageBox(piVar7, 0x1c00, 0x1bbf, 0x30, xVar9);
        return uVar6 & 0xffffff00;
      }
    }
    bStack_310 = iVar5 == 1;
  }
  GetFilenameWOExtension(acStack_100,(char *)a2);
  iVar5 = Get_ShlGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_304),(int4)(A(0x64902c)),(int4)(iVar5 + 0x38),(int4)(a2));
  pcStack_314 = acStack_100;
  iVar5 = Get_DlgGlobals();
  *(int4 *)(iVar5 + 0x34) = *(int4 *)(iVar5 + 0x34) + 1;
  piVar7 = xRam0066a6c8;
  if (xRam0066a6c8 == (int4 *)0x0) {
    iVar5 = Get_ShlGlobals();
    piVar7 = *(int4 **)(iVar5 + 0x540);
  }
  ppcVar14 = &pcStack_314;
  pcVar13 = ImportConfirmDlgProc;
  iVar12 = 0xab;
  iVar5 = Get_ShlGlobals();
  iStack_30c = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar12),(int4)((int4)piVar7),(int4)((int4)pcVar13),(int4)((int4)ppcVar14))
  ;
  pcVar13 = pcRam005a7394;
  if (iStack_30c == 2) {
code_r0x004c4b5f:
    return CONCAT31((unkint3)((uint4)iStack_30c >> 8),1);
  }
  do {
    bVar3 = XSystem__DoesFileExist(acStack_304);
    if (bVar3) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70f4)))((int4)(0x50));
    }
    else {
      iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar13))((int4)(a1),(int4)(A(0x63b79c)));
      if (iVar5 == 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70f4)))((int4)(uRam0000000c & 0x20));
      }
      else {
        a1_00 = (void *)sub_463ff0(65000);
        iVar12 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73b8)))((int4)((int4)a1_00),(int4)(1),(int4)(65000),(int4)(iVar5));
        uVar6 = *(uint4 *)(iVar5 + 0xc) & 0x20;
        if (uVar6 == 0) {
          if ((*(uint4 *)(iVar5 + 0xc) & 0x10) == 0) {
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70f4)))((int4)(0x18));
            PetzDelete(a1_00);
          }
          else {
            ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar5));
            *(xunknown2 *)((int4)a1_00 + 0x31c) = 0;
            *(uint4 *)((int4)a1_00 + 0x314) =
                 *(uint4 *)((int4)a1_00 + 0x314) | (-(uint4)(iStack_30c != 7) & 0xfffffc00) + 0x800;
            uVar4 = PetzInfo__CheckSum(a1_00,800);
            *(uint2 *)((int4)a1_00 + 0x31c) = uVar4;
            iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar13))((int4)((int4)acStack_304),(int4)(A(0x63e2a0)));
            if (iVar5 == 0) {
              uVar6 = uRam0000000c & 0x20;
              goto code_r0x004c49ba;
            }
            xStack_308 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73dc)))((int4)((int4)a1_00),(int4)(1),(int4)(iVar12),(int4)(iVar5));
            PetzDelete(a1_00);
            uVar6 = *(uint4 *)(iVar5 + 0xc) & 0x20;
            if (uVar6 == 0) {
              if (iVar12 == xStack_308) {
                iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar5));
                if (iVar5 == 0) {
                  iRam0066a6a8 = iRam0066a6a8 + 1;
                  iStack_30c = 0;
                  goto code_r0x004c4b5f;
                }
                piVar7 = (int4 *)((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a7428)))();
                ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70f4)))((int4)(*piVar7));
                ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71c8)))((int4)((int4)acStack_304));
              }
              else {
                ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70f4)))((int4)(0x18));
              }
            }
            else {
              ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70f4)))((int4)(uVar6));
            }
          }
        }
        else {
code_r0x004c49ba:
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70f4)))((int4)(uVar6));
          PetzDelete(a1_00);
        }
      }
    }
    pcVar2 = pcRam005a71d4;
    iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
    if (iVar5 != 0x50) break;
    iVar5 = 1;
    pcVar11 = acStack_100;
    iVar15 = 1;
    iVar12 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_304),(int4)(A(0x649010)),(int4)(iVar12 + 0x38),(int4)((int4)pcVar11),(int4)(iVar15));
    iVar12 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar13))((int4)((int4)acStack_304),(int4)(A(0x63b79c)));
    while (iVar12 != 0) {
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar12));
      iVar5 = iVar5 + 1;
      pcVar11 = acStack_100;
      iVar12 = iVar5;
      iVar15 = Get_ShlGlobals();
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_304),(int4)(A(0x649010)),(int4)(iVar15 + 0x38),(int4)((int4)pcVar11),(int4)(iVar12));
      iVar12 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar13))((int4)((int4)acStack_304),(int4)(A(0x63b79c)));
    }
  } while( true );
  iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_304),(int4)(A(0x63b728)),(int4)(iVar5));
  uVar6 = 0xffffffff;
  pcVar11 = acStack_304;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar8 = 0xffffffff;
  pcVar11 = acStack_304;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  pcVar11 = acStack_304 + (~uVar8 - 1);
  iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
  if ((pcVar11 != (char *)0x0) && (*pcVar11 = '\0', iVar5 != 0)) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71a4)))((int4)(0x1000),(int4)(0),(int4)(iVar5),(int4)(0x400),(int4)((int4)pcVar11),(int4)(0x204 - (~uVar6 - 1)),(int4)(0));
  }
  uVar6 = sub_401430(0x12,(int4)acStack_304,(int4)acStack_100,0x15a1,0x15a2,-0x7b5b0000,1);
  return uVar6 & 0xffffff00;
}
#undef ImportConfirmDlgProc
#undef xRam0066a6c8
#undef pcRam005a71d4
#undef uRam0000000c
#undef iRam0066a6a8
#undef pcRam005a7394
#undef pcStack_314
#undef bStack_310
#undef iStack_30c
#undef xStack_308
#undef acStack_304
#undef acStack_100

/* 4c4b70 */
extern char fn_4c5bb0[] __asm__("_sub_4c5bb0@16");
#define sub_4c5bb0 ((void*)FN(fn_4c5bb0))
extern int4 __cdecl sub_4da600(int4 * a1);
extern int4 __cdecl GetFilenameWOExtension(char *a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl WarnErr__SmartMessageBox(int4 *a1, int4 a2, int4 a3, uint4 a4, ...);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl sub_401430(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define xRam0066a6c8 (*(int4 **)A(0x66a6c8))
#define pcRam005a71d4 (*(code **)A(0x5a71d4))
#define pcRam005a738c (*(code **)A(0x5a738c))
#define iRam0066a6a8 (*(int4 *)A(0x66a6a8))
#define xRam0066aa28 (*(xunknown4 *)A(0x66aa28))
#define pcRam005a7394 (*(code **)A(0x5a7394))
int4 __cdecl sub_4c4b70(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcStack_30c (*(char **)(_stk+0))
#define bStack_308 (*(bool *)(_stk+4))
#define acStack_305 (*(char (*) [517])(_stk+7))
#define acStack_100 (*(char (*) [256])(_stk+524))
int4 __cdecl sub_4c4b70(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[780] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 *piVar6;
  uint4 uVar7;
  xunknown4 xVar8;
  xunknown4 xVar9;
  int4 iVar10;
  code *pcVar11;
  char *pcVar12;
  char **ppcVar13;
  int4 iVar14;




  
  xRam0066aa28 = 0xacb0002;
  if ((char)a5 == '\0') {
    bStack_308 = (bool)(xunknown1)a3;
  }
  else {
    iVar4 = sub_4da600((int4 *)a1);
    if (iVar4 == -1) {
      if ((char)a4 != '\0') {
        piVar6 = xRam0066a6c8;
        if (xRam0066a6c8 == (int4 *)0x0) {
          iVar4 = Get_ShlGlobals();
          piVar6 = *(int4 **)(iVar4 + 0x540);
        }
        uVar5 = WarnErr__SmartMessageBox(piVar6,0x1c0b,0x1bbf,0x10,a1);
        return uVar5 & 0xffffff00;
      }
    }
    else {
      if (iVar4 == 5) {
        piVar6 = xRam0066a6c8;
        if (xRam0066a6c8 == (int4 *)0x0) {
          iVar4 = Get_ShlGlobals();
          piVar6 = *(int4 **)(iVar4 + 0x540);
        }
        uVar5 = WarnErr__SmartMessageBox(piVar6,0x1c06,0x1bbf,0x30,a1);
        return uVar5 & 0xffffff00;
      }
      iVar10 = Get_ShlGlobals();
      if (((*(int4 *)(iVar10 + 0x278) == 1) && (iVar4 == 0)) ||
         ((iVar10 = Get_ShlGlobals(), *(int4 *)(iVar10 + 0x278) == 0 && (iVar4 == 1)))) {
        iVar10 = Get_ShlGlobals();
        xVar9 = A(0x63ac44);
        if (*(int4 *)(iVar10 + 0x278) != 1) {
          xVar9 = A(0x63ac3c);
        }
        xVar8 = A(0x63ac44);
        if (iVar4 != 1) {
          xVar8 = A(0x63ac3c);
        }
        piVar6 = xRam0066a6c8;
        if (xRam0066a6c8 == (int4 *)0x0) {
          iVar4 = Get_ShlGlobals();
          piVar6 = *(int4 **)(iVar4 + 0x540);
        }
        uVar5 = WarnErr__SmartMessageBox(piVar6, 0x1c00, 0x1bbf, 0x30, xVar8);
        return uVar5 & 0xffffff00;
      }
    }
    bStack_308 = iVar4 == 1;
  }
  GetFilenameWOExtension(acStack_100,(char *)a2);
  iVar4 = Get_ShlGlobals();
  pcVar1 = pcRam005a7324;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)(acStack_305 + 1)),(int4)(A(0x64902c)),(int4)(iVar4 + 0x38),(int4)(a2));
  pcStack_30c = acStack_100;
  iVar4 = Get_DlgGlobals();
  *(int4 *)(iVar4 + 0x34) = *(int4 *)(iVar4 + 0x34) + 1;
  piVar6 = xRam0066a6c8;
  if (xRam0066a6c8 == (int4 *)0x0) {
    iVar4 = Get_ShlGlobals();
    piVar6 = *(int4 **)(iVar4 + 0x540);
  }
  ppcVar13 = &pcStack_30c;
  pcVar11 = sub_4c5bb0;
  iVar10 = 0xc0;
  iVar4 = Get_ShlGlobals();
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar4 + 0x518)),(int4)(iVar10),(int4)((int4)piVar6),(int4)((int4)pcVar11),(int4)((int4)ppcVar13));
  if (iVar4 != 2) {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a71a0)))((int4)(a1),(int4)((int4)(acStack_305 + 1)),(int4)(1));
    pcVar3 = pcRam005a7394;
    pcVar2 = pcRam005a738c;
    pcVar11 = pcRam005a71d4;
    while (iVar4 == 0) {
  ;
      iVar4 = ((int4(__attribute__((stdcall))*)(void))((int4)pcVar11))();
      if (iVar4 != 0x50) {
        iVar4 = ((int4(__attribute__((stdcall))*)(void))((int4)pcVar11))();
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)(acStack_305 + 1)),(int4)(A(0x63b728)),(int4)(iVar4));
        pcVar12 = acStack_305;
        uVar5 = 0xffffffff;
        goto code_r0x004c4e4c;
      }
      iVar4 = 1;
      pcVar12 = acStack_100;
      iVar14 = 1;
      iVar10 = Get_ShlGlobals();
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)(acStack_305 + 1)),(int4)(A(0x649010)),(int4)(iVar10 + 0x38),(int4)((int4)pcVar12),(int4)(iVar14));
      iVar10 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)(acStack_305 + 1)),(int4)(A(0x63b79c)));
      while (iVar10 != 0) {
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar10));
        iVar4 = iVar4 + 1;
        pcVar12 = acStack_100;
        iVar10 = iVar4;
        iVar14 = Get_ShlGlobals();
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)(acStack_305 + 1)),(int4)(A(0x649010)),(int4)(iVar14 + 0x38),(int4)((int4)pcVar12),(int4)(iVar10));
        iVar10 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)(acStack_305 + 1)),(int4)(A(0x63b79c)));
      }
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a71a0)))((int4)(a1),(int4)((int4)(acStack_305 + 1)),(int4)(1));
      pcVar11 = pcRam005a71d4;
    }
    iRam0066a6a8 = iRam0066a6a8 + 1;
  ;
  }
  return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
  while( true ) {
    uVar5 = uVar5 - 1;
    if (*pcVar12 == '\0') break;
code_r0x004c4e4c:
    pcVar12 = pcVar12 + 1;
    if (uVar5 == 0) break;
  }
  pcVar12 = acStack_305;
  uVar7 = 0xffffffff;
  do {
    pcVar12 = pcVar12 + 1;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
  } while (*pcVar12 != '\0');
  pcVar12 = acStack_305 + ~uVar7;
  iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
  if ((pcVar12 != (char *)0x0) && (*pcVar12 = '\0', iVar4 != 0)) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71a4)))((int4)(0x1000),(int4)(0),(int4)(iVar4),(int4)(0x400),(int4)((int4)pcVar12),(int4)(0x204 - (~uVar5 - 1)),(int4)(0));
  }
  uVar5 = sub_401430(0x12,(int4)(acStack_305 + 1),(int4)acStack_100,0x15a1,0x15a2,-0x7b5b0000,1);
  return uVar5 & 0xffffff00;
}
#undef sub_4c5bb0
#undef pcRam005a7324
#undef xRam0066a6c8
#undef pcRam005a71d4
#undef pcRam005a738c
#undef iRam0066a6a8
#undef xRam0066aa28
#undef pcRam005a7394
#undef pcStack_30c
#undef bStack_308
#undef acStack_305
#undef acStack_100

/* 4c4ed0 */
extern char fn_4c3590[] __asm__("_sub_4c3590@16");
extern char fn_4c3770[] __asm__("_sub_4c3770@16");
#define sub_4c3590 ((void*)FN(fn_4c3590))
#define sub_4c3770 ((void*)FN(fn_4c3770))
extern int4 __thiscall FindFiles__ctor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl sub_4c4160(int4 * a1, char a2);
extern int4 __cdecl sub_4c46e0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl WarnErr__SmartMessageBox(int4 *a1, int4 a2, int4 a3, uint4 a4, ...);
extern int4 __thiscall Host__GetHostSize(int4 *this, int4 *a1, int4 a2);
extern void __thiscall FindFiles__dtor(int4 *this);
extern void __cdecl DoGetUserNameIfNeededDialog(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __stdcall lib_GetOpenFileNameA(int4 a1);
extern int4 __cdecl sub_4c3790(int4 * a1, char a2);
extern int4 __cdecl sub_4c4b70(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcRam005a7358 (*(code **)A(0x5a7358))
#define xRam0066a6c8 (*(int4 *)A(0x66a6c8))
#define xRam0066aa28 (*(xunknown4 *)A(0x66aa28))
#define pcRam005a7420 (*(code **)A(0x5a7420))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define iRam0066a6a8 (*(int4 *)A(0x66a6a8))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define pcRam005a7188 (*(code **)A(0x5a7188))
#define cRam0066a680 (*(xunknown1 *)A(0x66a680))
int4 __cdecl ImportAnyPetz(int4 a1, bool a2);
#define uStack_8f8 (*(uint4 *)(_stk+0))
#define iStack_8f4 (*(int4 *)(_stk+4))
#define piStack_8f0 (*(int4 **)(_stk+8))
#define piStack_8ec (*(int4 **)(_stk+12))
#define xStack_8e8 (*(xunknown4 *)(_stk+16))
#define iStack_8e4 (*(int4 *)(_stk+20))
#define aiStack_8e0 (*(int4 (*) [19])(_stk+24))
#define pcStack_894 (*(char **)(_stk+100))
#define xStack_890 (*(xunknown4 *)(_stk+104))
#define xStack_88c (*(xunknown4 *)(_stk+108))
#define xStack_888 (*(xunknown4 *)(_stk+112))
#define piStack_884 (*(int4 **)(_stk+116))
#define xStack_880 (*(xunknown4 *)(_stk+120))
#define piStack_87c (*(int4 **)(_stk+124))
#define xStack_878 (*(xunknown4 *)(_stk+128))
#define xStack_874 (*(xunknown4 *)(_stk+132))
#define xStack_870 (*(xunknown4 *)(_stk+136))
#define xStack_86c (*(xunknown4 *)(_stk+140))
#define xStack_868 (*(xunknown2 *)(_stk+144))
#define xStack_85c (*(xunknown4 *)(_stk+156))
#define xStack_858 (*(xunknown4 *)(_stk+160))
#define acStack_854 (*(char (*) [28])(_stk+164))
#define acStack_838 (*(char (*) [256])(_stk+192))
#define aiStack_738 (*(int4 (*) [128])(_stk+448))
#define aiStack_538 (*(int4 (*) [134])(_stk+960))
#define acStack_320 (*(char (*) [12])(_stk+1496))
#define iStack_314 (*(int4 *)(_stk+1508))
#define acStack_310 (*(char (*) [260])(_stk+1512))
#define aiStack_20c (*(int4 (*) [128])(_stk+1772))
#define xStack_c (*(xunknown4 *)(_stk+2284))
#define xStack_8 (*(xunknown4 *)(_stk+2288))
#define iStack_4 (*(int4 *)(_stk+2292))
int4 __cdecl ImportAnyPetz(int4 a1, bool a2)

{
  char _stk[2296] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  int4 *piVar8;
  char *pcVar9;
  char *pcVar10;
  int4 *piVar11;
  char *pcVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar13;
  int4 iVar14;
  code *pcVar15;
































  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  FindFiles__ctor(aiStack_538);
  aiStack_538[0] = A(0x5b6fcc);
  aiStack_8e0[2] = 0x1bfb;
  aiStack_8e0[3] = 0x1bfb;
  bVar2 = false;
  iStack_4 = 0;
  aiStack_8e0[0] = 0x1bca;
  aiStack_8e0[1] = 0x1bcb;
  aiStack_8e0[4] = 0x1bf7;
  aiStack_8e0[5] = 0x1bf8;
  aiStack_8e0[6] = 0x1bfc;
  aiStack_8e0[7] = 0x1bfc;
  aiStack_8e0[8] = 0x1bf9;
  aiStack_8e0[9] = 0x1bfa;
  aiStack_8e0[10] = 0x1bfd;
  aiStack_8e0[0xb] = 0x1c09;
  aiStack_8e0[0xc] = 0x1bc7;
  aiStack_8e0[0xd] = 0x1bc8;
  aiStack_8e0[0xe] = 0x1bfe;
  aiStack_8e0[0xf] = 0x1c0a;
  iRam0066a6a8 = 0;
  cRam0066a680 = 0;
  iVar4 = Get_ShlGlobals();
  uVar6 = 0xffffffff;
  pcVar9 = (char *)(iVar4 + 0x38);
  do {
    pcVar12 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar12 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar12;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar9 = pcVar12 + -uVar6;
  pcVar12 = acStack_310;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)pcVar12 = *(xunknown4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar12 = pcVar12 + 4;
  }
  iStack_8f4 = A(0x5a76e0);
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar12 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar12 = pcVar12 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar9 = (char *)A(0x64906c);
  do {
    pcVar12 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar12 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar12;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  xStack_8e8 = 0;
  iVar4 = -1;
  pcVar9 = acStack_310;
  do {
    pcVar10 = pcVar9;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar12 + -uVar6;
  pcVar12 = pcVar10 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)pcVar12 = *(xunknown4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar12 = pcVar12 + 4;
  }
  piStack_8ec = &iStack_8f4;
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar12 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar12 = pcVar12 + 1;
  }
  piStack_8f0 = &iStack_8f4;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iVar4 = Host__GetHostSize(piRam0066a820,&iStack_8f4,2);
  iStack_8f4 = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (piStack_8f0 != &iStack_8f4) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_8f0)))((int4)(piStack_8f0));
    } while (piStack_8f0 != &iStack_8f4);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  iStack_8f4 = A(0x5a76ac);
  if (piStack_8f0 != &iStack_8f4) {
    XDLink__Detach(&iStack_8f4);
  }
  if (iVar4 != 0) {
    uVar6 = 0x30;
    iVar14 = 0x1bcc;
    iVar4 = aiStack_8e0[a1];
    iVar5 = Get_ShlGlobals();
    WarnErr__SmartMessageBox(*(int4 **)(iVar5 + 0x540),iVar4,iVar14,uVar6);
    iStack_4 = 0xffffffff;
    FindFiles__dtor(aiStack_538);
    iVar4 = 0;
    goto code_r0x004c574a;
  }
  DoGetUserNameIfNeededDialog();
  iVar4 = Get_ShlGlobals();
  *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + 1;
  xRam006587ec = 0;
  xRam006587ed = 0;
  if (!a2) {
    iVar4 = Get_ShlGlobals();
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a753c)))((int4)(*(int4 *)(iVar4 + 0x540)));
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = Get_ShlGlobals();
      iVar4 = *(int4 *)(iVar4 + 0x540);
    }
    iVar5 = Get_DlgGlobals();
    pcVar15 = sub_4c3590;
    iVar13 = 0xa8;
    *(int4 *)(iVar5 + 0x34) = *(int4 *)(iVar5 + 0x34) + 1;
    iVar5 = a1;
    iVar14 = Get_ShlGlobals();
    uStack_8f8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar14 + 0x518)),(int4)(iVar13),(int4)(iVar4),(int4)((int4)pcVar15),(int4)(iVar5));
    if (uStack_8f8 < 4) goto code_r0x004c5160;
    goto code_r0x004c516d;
  }
  uStack_8f8 = 2;
code_r0x004c5160:
  switch((int4)(uStack_8f8)) {
  case 0:
    bVar2 = true;
    break;
  case 1:
    bVar2 = false;
    break;
  default:
    piVar8 = aiStack_8e0 + 0x10;
    for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar8 = 0;
      piVar8 = piVar8 + 1;
    }
    switch((int4)(a1)) {
    case 0:
      uVar6 = 0xffffffff;
      pcVar9 = (char *)A(0x649060);
      do {
        pcVar12 = pcVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      piVar8 = (int4 *)(pcVar12 + -uVar6);
      piVar11 = aiStack_738;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *piVar11 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar11 = piVar11 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)piVar11 = (char)*piVar8;
        piVar8 = (int4 *)((int4)piVar8 + 1);
        piVar11 = (int4 *)((int4)piVar11 + 1);
      }
      GetPetzString(0x1bf9,acStack_838,0x100);
      goto code_r0x004c5340;
    case 1:
      GetPetzString(0x1bf8,(char *)aiStack_738,0x200);
      iVar4 = 0x1bfa;
      break;
    case 2:
      GetPetzString(0x1bfc,(char *)aiStack_738,0x200);
      iVar4 = 0x1bfd;
      break;
    case 3:
      GetPetzString(0x1bfc,(char *)aiStack_738,0x200);
      iVar4 = 0x1c09;
      break;
    default:
      goto code_r0x004c5340;
    }
    GetPetzString(iVar4,acStack_838,0x100);
code_r0x004c5340:
    uVar6 = 0xffffffff;
    iVar4 = 0;
    pcVar9 = acStack_838;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (0 < (int4)(~uVar6 - 1)) {
      do {
        if (acStack_838[iVar4] == '@') {
          acStack_838[iVar4] = '\0';
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int4)(~uVar6 - 1));
    }
    aiStack_8e0[0x10] = 0x4c;
    iVar4 = Get_ShlGlobals();
    aiStack_8e0[0x11] = *(xunknown4 *)(iVar4 + 0x540);
    iVar4 = Get_ShlGlobals();
    aiStack_8e0[0x12] = *(xunknown4 *)(iVar4 + 0x518);
    piStack_884 = aiStack_738;
    pcStack_894 = acStack_838;
    piStack_87c = aiStack_20c;
    xStack_890 = 0;
    xStack_88c = 0;
    xStack_888 = 0;
    xStack_880 = 0x200;
    xStack_878 = 0x200;
    xStack_874 = 0;
    xStack_870 = 0;
    xStack_86c = 0x1000;
    xStack_868 = 0;
    xStack_85c = 0;
    xStack_858 = 0;
    iVar4 = lib_GetOpenFileNameA((int4)(aiStack_8e0 + 0x10));
    pcVar15 = pcRam005a7358;
    if (iVar4 == 0) goto code_r0x004c551d;
    switch((int4)(a1)) {
    case 0:
      uVar6 = 0xffffffff;
      piVar8 = aiStack_738;
      do {
        piVar11 = piVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        piVar11 = (int4 *)((int4)piVar8 + 1);
        iVar4 = *piVar8;
        piVar8 = piVar11;
      } while ((char)iVar4 != '\0');
      uVar6 = ~uVar6;
      piVar8 = (int4 *)((int4)piVar11 - uVar6);
      piVar11 = aiStack_20c;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *piVar11 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar11 = piVar11 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)piVar11 = (char)*piVar8;
        piVar8 = (int4 *)((int4)piVar8 + 1);
        piVar11 = (int4 *)((int4)piVar11 + 1);
      }
      iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)aiStack_20c),(int4)(0x5c));
      if (iVar4 != 0) {
        iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar15))((int4)((int4)aiStack_20c),(int4)(0x5c));
        *(xunknown1 *)(iVar4 + 1) = 0;
      }
      sub_4c4160(aiStack_20c,((char)0x01));
      iVar4 = Get_ShlGlobals();
      *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + -1;
      goto code_r0x004c572b;
    case 1:
      sub_4c3790(aiStack_738,((char)0x01));
      iVar4 = Get_ShlGlobals();
      *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + -1;
      goto code_r0x004c572b;
    case 2:
      sub_4c46e0((int4)aiStack_738,(int4)aiStack_20c,0,1,1);
      break;
    case 3:
      xRam0066aa28 = 0xacb0002;
      sub_4c4b70((int4)aiStack_738,(int4)aiStack_20c,0,1,1);
    }
code_r0x004c551d:
    iVar4 = Get_ShlGlobals();
    *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + -1;
    goto code_r0x004c572b;
  case 3:
    goto code_r0x004c551d;
  }
code_r0x004c516d:
  iStack_8e4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a7424)))();
  pcVar3 = pcRam005a7420;
  pcVar15 = pcRam005a7188;
  pcVar9 = acStack_854;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    pcVar9 = pcVar9 + 4;
  }
  iVar4 = 3;
  pcVar9[0] = '\0';
  pcVar9[1] = '\0';
  do {
    iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7420)))((int4)(iVar4));
    if (((iVar5 == 0) && (iVar5 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar15))((int4)(0)), iVar5 != 5)) && ((iVar5 != 4 || (bVar2)))) {
      acStack_854[iVar4 + -1] = ((char)0x01);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1b);
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7420)))((int4)(iStack_8e4));
  iVar13 = 0;
  pcVar15 = sub_4c3770;
  iVar4 = Get_ShlGlobals();
  iVar4 = *(int4 *)(iVar4 + 0x540);
  iVar14 = 0xa9;
  iVar5 = Get_ShlGlobals();
  xRam0066a6c8 =
       ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74bc)))((int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar14),(int4)(iVar4),(int4)((int4)pcVar15),(int4)(iVar13));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(xRam0066a6c8),(int4)(5));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(xRam0066a6c8));
  iStack_314 = a1;
  switch((int4)(a1)) {
  case 0:
    iVar4 = 0x1bf7;
    break;
  case 1:
    iVar4 = 0x1bf8;
    break;
  case 2:
    goto code_r0x004c556f;
  case 3:
    xRam0066aa28 = 0xacb0002;
code_r0x004c556f:
    iVar4 = 0x1bfc;
    break;
  default:
    goto code_r0x004c557c;
  }
  GetPetzString(iVar4,acStack_838,0x100);
code_r0x004c557c:
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_838),(int4)(A(0x63bf00)));
  if (iVar4 == 0) {
    uVar6 = 0xffffffff;
    pcVar9 = (char *)A(0x649060);
    do {
      pcVar12 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar12 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar12;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar12 + -uVar6;
    pcVar12 = acStack_838;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown4 *)pcVar12 = *(xunknown4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar12 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar12 = pcVar12 + 1;
    }
  }
  iVar4 = 0;
  do {
    if (acStack_854[iVar4] != '\0') {
      uVar6 = 0xffffffff;
      pcVar9 = (char *)A(0x64905c);
      do {
        pcVar12 = pcVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar9 = pcVar12 + -uVar6;
      pcVar12 = acStack_320;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar12 = *(xunknown4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar12 = pcVar12 + 1;
      }
      acStack_320[0] = (char)iVar4 + 'a';
      FindFiles__Find(aiStack_538,acStack_320,acStack_838,99);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1a);
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(xRam0066a6c8));
  xRam0066a6c8 = 0;
  iVar4 = Get_ShlGlobals();
  *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + -1;
  if ((iRam0066a6a8 == 0) && (uStack_8f8 != 2)) {
    switch((int4)(a1)) {
    case 0:
      uVar6 = 0;
      iVar14 = 0x1bc6;
      iVar5 = 0x1bc7;
      iVar4 = Get_ShlGlobals();
      iVar4 = WarnErr__SmartMessageBox(*(int4 **)(iVar4 + 0x540),iVar5,iVar14,uVar6);
      if (iVar4 == 6) {
        iVar4 = 0;
code_r0x004c5723:
        ImportAnyPetz(iVar4,true);
      }
      break;
    case 1:
      uVar6 = 0;
      iVar14 = 0x1bc6;
      iVar5 = 0x1bc8;
      iVar4 = Get_ShlGlobals();
      iVar4 = WarnErr__SmartMessageBox(*(int4 **)(iVar4 + 0x540),iVar5,iVar14,uVar6);
      if (iVar4 == 6) {
        iVar4 = 1;
        goto code_r0x004c5723;
      }
      break;
    case 2:
      uVar6 = 0;
      iVar14 = 0x1bc6;
      iVar5 = 0x1bfe;
      iVar4 = Get_ShlGlobals();
      iVar4 = WarnErr__SmartMessageBox(*(int4 **)(iVar4 + 0x540),iVar5,iVar14,uVar6);
      if (iVar4 == 6) {
        iVar4 = 2;
        goto code_r0x004c5723;
      }
      break;
    case 3:
      uVar6 = 0;
      iVar14 = 0x1bc6;
      iVar5 = 0x1c0a;
      iVar4 = Get_ShlGlobals();
      iVar4 = WarnErr__SmartMessageBox(*(int4 **)(iVar4 + 0x540),iVar5,iVar14,uVar6);
      if (iVar4 == 6) {
        iVar4 = 3;
        goto code_r0x004c5723;
      }
    }
  }
code_r0x004c572b:
  iVar4 = iRam0066a6a8;
  iStack_4 = 0xffffffff;
  FindFiles__dtor(aiStack_538);
code_r0x004c574a:
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef sub_4c3590
#undef sub_4c3770
#undef pcRam005a7358
#undef xRam0066a6c8
#undef xRam0066aa28
#undef pcRam005a7420
#undef xRam006587ed
#undef iRam0066a6a8
#undef piRam0066a820
#undef xRam006587ec
#undef pcRam005a7188
#undef cRam0066a680
#undef uStack_8f8
#undef iStack_8f4
#undef piStack_8f0
#undef piStack_8ec
#undef xStack_8e8
#undef iStack_8e4
#undef aiStack_8e0
#undef pcStack_894
#undef xStack_890
#undef xStack_88c
#undef xStack_888
#undef piStack_884
#undef xStack_880
#undef piStack_87c
#undef xStack_878
#undef xStack_874
#undef xStack_870
#undef xStack_86c
#undef xStack_868
#undef xStack_85c
#undef xStack_858
#undef acStack_854
#undef acStack_838
#undef aiStack_738
#undef aiStack_538
#undef acStack_320
#undef iStack_314
#undef acStack_310
#undef aiStack_20c
#undef xStack_c
#undef xStack_8
#undef iStack_4
