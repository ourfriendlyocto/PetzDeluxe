#include "petz.h"

/* 40a080 */
extern char fn_40cb30[] __asm__("_sub_40cb30@16");
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl DoIntroExitDialogs(int4 a1, bool a2, bool a3);
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define pcRam005a760c (*(code **)A(0x5a760c))
void __cdecl DoHelpThing(bool a1);
#define axStack_208 (*(xunknown1 (*) [260])(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+260))
void __cdecl DoHelpThing(bool a1)

{
  char _stk[520] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown1 *pxVar5;
  int4 iVar6;
  int4 iVar7;
  char *pcVar8;


  
  iVar2 = Get_ShlGlobals();
  if ((iVar2 == 0) || (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x30) != 0)) {
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x278) == 0) {
      iVar2 = 0x1eb1;
    }
    else if (*(int4 *)(iVar2 + 0x278) == 1) {
      iVar2 = 0x1eb0;
    }
    else {
      iVar2 = 0x1eb2;
    }
    GetPetzString(iVar2,acStack_104,0x104);
    pcVar8 = acStack_104;
    iVar2 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_208),(int4)(A(0x63b298)),(int4)(iVar2 + 0x38),(int4)((int4)pcVar8));
    iVar2 = 0;
    if (a1) {
      pxVar5 = axStack_208;
      iVar4 = 2;
      iVar3 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a760c)))((int4)(*(int4 *)(iVar3 + 0x540)),(int4)((int4)pxVar5),(int4)(iVar4),(int4)(iVar2));
      return;
    }
    pxVar5 = axStack_208;
    iVar4 = 9;
    iVar3 = Get_ShlGlobals();
    pcVar1 = pcRam005a760c;
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a760c)))((int4)(*(int4 *)(iVar3 + 0x540)),(int4)((int4)pxVar5),(int4)(iVar4),(int4)(iVar2));
    if (iVar2 == 0) {
      pxVar5 = axStack_208;
      iVar4 = 3;
      iVar3 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a760c)))((int4)(*(int4 *)(iVar3 + 0x540)),(int4)((int4)pxVar5),(int4)(iVar4),(int4)(iVar2));
    }
    return;
  }
  if (a1) {
    return;
  }
  iVar2 = Get_ShlGlobals();
  iVar2 = *(int4 *)(iVar2 + 0x540);
  iVar3 = Get_ShlGlobals();
  *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + 1;
  xRam006587ec = 0;
  xRam006587ed = 0;
  iVar3 = Get_DlgGlobals();
  iVar7 = 0x1ba7;
  iVar6 = FN(fn_40cb30);
  iVar4 = 0xac;
  *(int4 *)(iVar3 + 0x34) = *(int4 *)(iVar3 + 0x34) + 1;
  iVar3 = Get_ShlGlobals();
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar4),(int4)(iVar2),(int4)(iVar6),(int4)(iVar7));
  iVar3 = Get_ShlGlobals();
  *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + -1;
  if (iVar2 == 0x419) {
    DoIntroExitDialogs(3,true,false);
    return;
  }
  return;
}
#undef xRam006587ed
#undef xRam006587ec
#undef pcRam005a760c
#undef axStack_208
#undef acStack_104

/* 40a220 */
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __thiscall sub_4db370(int4 *this);
bool __cdecl DoReAdoptPet(int4 *a1);
#define acStack_200 (*(char (*) [256])(_stk+0))
#define acStack_100 (*(char (*) [256])(_stk+256))
bool __cdecl DoReAdoptPet(int4 *a1)

{
  char _stk[512] __attribute__((aligned(4)));

  int4 iVar1;


  
  GetPetzString(0x20a5,acStack_100,0x100);
  GetPetzString(0x20a6,acStack_200,0x100);
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)(0),(int4)((int4)acStack_100),(int4)((int4)acStack_200),(int4)(0x24));
  if (iVar1 == 6) {
    iVar1 = sub_4db370(a1);
    if ((char)iVar1 != '\0') {
      return true;
    }
  }
  return false;
}
#undef acStack_200
#undef acStack_100

/* 40a2a0 */
extern int4 __thiscall sub_4e1180(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __stdcall lib_CommDlgExtendedError(void);
extern int4 __stdcall lib_GetOpenFileNameA(int4 a1);
int4 __cdecl sub_40a2a0(void);
#define iStack_470 (*(int4 *)(_stk+0))
#define piStack_46c (*(int4 **)(_stk+4))
#define iStack_468 (*(int4 *)(_stk+8))
#define axStack_460 (*(xunknown4 (*) [6])(_stk+16))
#define xStack_448 (*(xunknown4 *)(_stk+40))
#define pxStack_444 (*(xunknown1 **)(_stk+44))
#define xStack_440 (*(xunknown4 *)(_stk+48))
#define xStack_43c (*(xunknown4 *)(_stk+52))
#define xStack_438 (*(xunknown4 *)(_stk+56))
#define pcStack_434 (*(char **)(_stk+60))
#define xStack_42c (*(xunknown4 *)(_stk+68))
#define acStack_414 (*(char (*) [260])(_stk+92))
#define axStack_310 (*(xunknown1 (*) [260])(_stk+352))
#define acStack_20c (*(char (*) [512])(_stk+612))
#define xStack_c (*(xunknown4 *)(_stk+1124))
#define xStack_8 (*(xunknown4 *)(_stk+1128))
#define xStack_4 (*(xunknown4 *)(_stk+1132))
int4 __cdecl sub_40a2a0(void)

{
  char _stk[1136] __attribute__((aligned(4)));

  char cVar1;
  int4 *this;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  xunknown4 *pxVar6;
  char *pcVar7;
  char *pcVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;

















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar6 = axStack_460;
  for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  pxStack_444 = axStack_310;
  axStack_310[0] = 0;
  axStack_460[0] = 0x4c;
  axStack_460[1] = 0;
  xStack_440 = 0x104;
  axStack_460[3] = A(0x63b490);
  xStack_448 = 1;
  xStack_43c = 0;
  xStack_438 = 0;
  iVar2 = Get_ShlGlobals();
  uVar3 = 0xffffffff;
  pcVar5 = (char *)(iVar2 + 0x38);
  do {
    pcVar8 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar8 + -uVar3;
  pcVar8 = acStack_414;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = (char *)A(0x63b488);
  do {
    pcVar8 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  xStack_42c = 0x1800;
  iVar2 = -1;
  pcVar5 = acStack_414;
  do {
    pcVar7 = pcVar5;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  pcVar5 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  pcStack_434 = acStack_414;
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar2 = lib_GetOpenFileNameA((int4)axStack_460);
  if (iVar2 == 1) {
    iVar2 = Get_g_Case(&iStack_470);
    this = *(int4 **)(iVar2 + 0xc);
    xStack_4 = 0;
    iVar2 = sub_4e1180(this,(int4)axStack_310);
    bVar9 = (char)iVar2 == '\0';
    iVar2 = CONCAT31((unkint3)((uint4)iVar2 >> 8),bVar9);
    xStack_4 = 0xffffffff;
    if (piStack_46c != &iStack_470) {
      piStack_46c[2] = iStack_468;
      *(int4 **)(iStack_468 + 4) = piStack_46c;
    }
    if (bVar9) {
      GetPetzString(0x20a4,acStack_20c,0x200);
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)(0),(int4)((int4)acStack_20c),(int4)(0),(int4)(0x30));
    }
  }
  else {
    iVar2 = lib_CommDlgExtendedError();
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iStack_470
#undef piStack_46c
#undef iStack_468
#undef axStack_460
#undef xStack_448
#undef pxStack_444
#undef xStack_440
#undef xStack_43c
#undef xStack_438
#undef pcStack_434
#undef xStack_42c
#undef acStack_414
#undef axStack_310
#undef acStack_20c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 40a430 */
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
int4 __cdecl sub_40a430(int4 a1, int4 a2, int4 a3, int4 a4);
#define acStack_200 (*(char (*) [512])(_stk+0))
int4 __cdecl sub_40a430(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[512] __attribute__((aligned(4)));

  int4 iVar1;

  
  GetPetzString(a2,acStack_200,0x200);
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)(a1),(int4)((int4)acStack_200),(int4)(a3),(int4)(a4));
  return iVar1;
}
#undef acStack_200

/* 40a480 */
extern int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl LoadBitmapWithPalette(int4 *a1, char *a2, int4 *a3);
#define iRam0065897c (*(int4 *)A(0x65897c))
#define xRam0066aa10 (*(int4 *)A(0x66aa10))
#define iRam006626a8 (*(int4 **)A(0x6626a8))
#define iRam006590c4 (*(int4 *)A(0x6590c4))
#define iRam00659098 (*(int4 *)A(0x659098))
#define piRam00659534 (*(int4 **)A(0x659534))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
int4 __stdcall sub_40a480(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_170 (*(int4 *)(_stk+0))
#define iStack_16c (*(int4 *)(_stk+4))
#define iStack_168 (*(int4 *)(_stk+8))
#define iStack_164 (*(int4 *)(_stk+12))
#define axStack_160 (*(xunknown1 (*) [16])(_stk+16))
#define aiStack_150 (*(int4 (*) [16])(_stk+32))
#define axStack_110 (*(xunknown1 (*) [16])(_stk+96))
#define acStack_100 (*(char (*) [256])(_stk+112))
int4 __stdcall sub_40a480(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[368] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  code *pcVar3;
  int4 iVar4;
  uint4 uVar5;
  xunknown1 *pxVar6;
  char *pcVar7;
  int4 *a3_00;








  
  if ((uint4)a2 < 0x31) {
    if (a2 == 0x30) {
      iRam0065897c = a3;
      return 0;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_150));
      sub_41a0a0(iRam006590c4,a1,aiStack_150[0],0x529,0,1);
      pcVar2 = pcRam005a7068;
      if (*piRam00659534 != 0) {
        iStack_164 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(aiStack_150[0]),(int4)(*piRam00659534));
        iStack_168 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(aiStack_150[0]),(int4)(1));
        pcVar3 = pcRam005a75e0;
        pxVar6 = axStack_160;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x52c));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar4),(int4)((int4)pxVar6));
        iStack_16c = 0;
        iStack_170 = 0;
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(a1),(int4)((int4)&iStack_170));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)axStack_160),(int4)(-iStack_170),(int4)(-iStack_16c));
        pxVar6 = axStack_110;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x52c));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(iVar4),(int4)((int4)pxVar6));
        uVar5 = 0xffffffff;
        pcVar7 = (char *)A(0x65898c);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(aiStack_150[0]),(int4)(A(0x65898c)),(int4)(~uVar5 - 1),(int4)((int4)axStack_160),(int4)(0x11));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(aiStack_150[0]),(int4)(iStack_164));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)(aiStack_150[0]),(int4)(iStack_168));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_150));
      return 1;
    }
    if (a2 == 0x10) {
      if (iRam006590c4 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam006590c4));
        iRam006590c4 = 0;
      }
      CleanEndDialog((int4 *)a1,0);
      return 1;
    }
  }
  else {
    if (a2 == 0x110) {
      iRam00659098 = a4;
      GetPetzString(0x20b1,acStack_100,0x100);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x65898c)),(int4)((int4)acStack_100),(int4)(*(int4 *)(*(int4 *)(*(int4 *)(iRam00659098 * 0x10 + 0xc + xRam0066aa10) +
                                    0x5bbb4) + 8)));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x52c),(int4)(A(0x65898c)));
      pcVar7 = (char *)0xed;
      a3_00 = iRam006626a8;
      iVar4 = Get_ShlGlobals();
      iVar4 = LoadBitmapWithPalette(*(int4 **)(iVar4 + 0x518),pcVar7,a3_00);
      iRam006590c4 = iVar4;
      return 1;
    }
    if (a2 == 0x111) {
      if ((a3 & 0xffffU) == 1) {
        if (iRam006590c4 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam006590c4));
          iRam006590c4 = 0;
        }
        CleanEndDialog((int4 *)a1,1);
        return 1;
      }
      if ((a3 & 0xffffU) == 2) {
        if (iRam006590c4 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam006590c4));
          iRam006590c4 = 0;
        }
        CleanEndDialog((int4 *)a1,0);
        return 1;
      }
    }
  }
  return 0;
}
#undef iRam0065897c
#undef xRam0066aa10
#undef iRam006626a8
#undef iRam006590c4
#undef iRam00659098
#undef piRam00659534
#undef pcRam005a75e0
#undef pcRam005a7068
#undef iStack_170
#undef iStack_16c
#undef iStack_168
#undef iStack_164
#undef axStack_160
#undef aiStack_150
#undef axStack_110
#undef acStack_100

/* 40a750 */
extern char fn_40a480[] __asm__("_sub_40a480@16");
#define sub_40a480 ((void*)FN(fn_40a480))
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __thiscall AdoptFonts__Init(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
#define piRam00659534 (*(int4 **)A(0x659534))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
int4 __cdecl sub_40a750(int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __cdecl sub_40a750(int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *a1_00;
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;
  code *pcVar5;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)Get_ShlGlobals();
  if (piVar1[0x154] == 0) {
    xStack_4 = 0;
    piRam00659534 = (int4 *)sub_463ff0(0xc);
    if (piRam00659534 == (int4 *)0x0) {
      piRam00659534 = (int4 *)0x0;
    }
    else {
      *piRam00659534 = 0;
      piRam00659534[1] = 0;
      *(xunknown1 *)(piRam00659534 + 2) = 0;
      *(xunknown1 *)((int4)piRam00659534 + 9) = 0;
    }
    AdoptFonts__Init(piRam00659534);
    iVar2 = Get_ShlGlobals();
    *(int4 *)(iVar2 + 0x550) = *(int4 *)(iVar2 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    piVar1 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2a8))))((int4)(piVar1),(int4)(0x12),(int4)(-1));
    iVar2 = Get_DlgGlobals();
    *(int4 *)(iVar2 + 0x34) = *(int4 *)(iVar2 + 0x34) + 1;
    pcVar5 = sub_40a480;
    iVar2 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x540);
    iVar4 = 0xeb;
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar4),(int4)(iVar2),(int4)((int4)pcVar5),(int4)(a1));
    iVar3 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar3 + 0x550);
    piVar1 = (int4 *)(iVar3 + 0x550);
    xStack_4 = 0xffffffff;
    *piVar1 = iVar2 + -1;
    a1_00 = piRam00659534;
    pcVar5 = pcRam005a70bc;
    if (piRam00659534 != (int4 *)0x0) {
      if (*piRam00659534 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*piRam00659534));
        *a1_00 = 0;
      }
      if (a1_00[1] != 0) {
        ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar5))((int4)(a1_00[1]));
        a1_00[1] = 0;
      }
      PetzDelete(a1_00);
      piRam00659534 = (int4 *)0x0;
      piVar1 = extraout_EAX;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef sub_40a480
#undef piRam00659534
#undef xRam006587ed
#undef xRam006587ec
#undef pcRam005a70bc
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 40a890 */
extern char fn_40b0b0[] __asm__("_sub_40b0b0@16");
#define sub_40b0b0 ((void*)FN(fn_40b0b0))
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
void __cdecl DoGeneralDialog(void);
void __cdecl DoGeneralDialog(void)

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
    pcVar4 = sub_40b0b0;
    *(int4 *)(iVar1 + 0x34) = *(int4 *)(iVar1 + 0x34) + 1;
    iVar1 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar1 + 0x540);
    iVar3 = 0x80;
    iVar2 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar2 + 0x518)),(int4)(iVar3),(int4)(iVar1),(int4)((int4)pcVar4),(int4)(iVar5));
    {extern int4 dlx_settings_open;dlx_settings_open=0;} /* DELUXE */
    iVar1 = Get_ShlGlobals();
    *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + -1;
  }
  return;
}
#undef sub_40b0b0
#undef xRam006587ed
#undef xRam006587ec

/* 40a910 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_419d20(int4 a1, int4 a2);
extern int4 __cdecl OpenDIB(char *a1);
extern void __cdecl PaintDIBToDlgItemHANDLE(void *a1, int4 *a2, int4 *a3, int4 a4, int4 a5, int4 a6);
#define pcRam005a7358 (*(code **)A(0x5a7358))
#define iRam00658fac (*(int4 *)A(0x658fac))
#define iRam00659530 (*(int4 *)A(0x659530))
#define iRam00658f88 (*(int4 *)A(0x658f88))
int4 __cdecl sub_40a910(int4 a1, int4 a2);
#define acStack_184 (*(char (*) [128])(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+128))
int4 __cdecl sub_40a910(int4 a1, int4 a2)

{
  char _stk[388] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  void *a1_00;
  xunknown1 *pxVar5;
  uint4 uVar6;
  uint4 uVar7;
  char *pcVar8;
  char *pcVar9;


  
  iVar4 = iRam00659530 + iRam00658fac * 0x104;
  iVar3 = Get_ShlGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_104),(int4)(A(0x63b4a8)),(int4)(iVar3 + 0x38),(int4)(iVar4));
  if (iRam00658fac == iRam00658f88 + -1) {
    iVar3 = 0xf4;
    iVar4 = Get_ShlGlobals();
    a1_00 = (void *)sub_419d20(*(int4 *)(iVar4 + 0x518),iVar3);
  }
  else {
    a1_00 = (void *)OpenDIB(acStack_104);
  }
  iVar4 = 0;
  if (a1_00 != (void *)0x0) {
    PaintDIBToDlgItemHANDLE(a1_00,(int4 *)a2,(int4 *)a1,0x405,1,2);
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4)a1_00));
    pcVar2 = pcRam005a7358;
    uVar6 = 0xffffffff;
    pcVar8 = (char *)(iRam00659530 + iRam00658fac * 0x104);
    do {
      pcVar9 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar9 + -uVar6;
    pcVar9 = acStack_184;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_184),(int4)(0x2e));
    if (iVar4 != 0) {
      pxVar5 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_184),(int4)(0x2e));
      *pxVar5 = 0;
    }
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a736c)))((int4)((int4)acStack_184));
    iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a737c)))((int4)((int4)acStack_184[0]));
    acStack_184[0] = (char)iVar4;
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a2),(int4)(0x3fe),(int4)((int4)acStack_184));
  }
  return iVar4;
}
#undef pcRam005a7358
#undef iRam00658fac
#undef iRam00659530
#undef iRam00658f88
#undef acStack_184
#undef acStack_104

/* 40aa60 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7358 (*(code **)A(0x5a7358))
#define pcRam005a71c0 (*(code **)A(0x5a71c0))
#define pcRam005a71d4 (*(code **)A(0x5a71d4))
int4 __cdecl sub_40aa60(int4 a1);
#define piStack_abc (*(int4 **)(_stk+0))
#define iStack_ab8 (*(int4 *)(_stk+4))
#define piStack_ab4 (*(int4 **)(_stk+8))
#define aiStack_ab0 (*(int4 (*) [3])(_stk+12))
#define acStack_aa4 (*(char (*) [4])(_stk+24))
#define acStack_aa0 (*(char (*) [260])(_stk+28))
#define acStack_99c (*(char (*) [260])(_stk+288))
#define acStack_898 (*(char (*) [260])(_stk+548))
#define axStack_794 (*(xunknown1 (*) [44])(_stk+808))
#define acStack_768 (*(char (*) [276])(_stk+852))
#define acStack_654 (*(char (*) [260])(_stk+1128))
#define auStack_550 (*(uint1 (*) [260])(_stk+1388))
#define aiStack_44c (*(int4 (*) [130])(_stk+1648))
#define auStack_244 (*(uint1 (*) [260])(_stk+2168))
#define axStack_140 (*(xunknown1 (*) [320])(_stk+2428))
int4 __cdecl sub_40aa60(int4 a1)

{
  char _stk[2748] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;
  char *pcVar6;
  xunknown1 *pxVar7;
  uint1 *puVar8;
  int4 *this;
  int4 *this_00;
  uint4 uVar9;
  int4 *this_01;
  int4 *this_02;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *this_03;
  int4 *extraout_ECX_04=0;
  unkbyte3 Var11;
  int4 *piVar10;
  int4 *extraout_ECX_05=0;
  int4 *this_04;
  int4 *extraout_ECX_06=0;
  int4 *extraout_ECX_07=0;
  int4 *extraout_ECX_08=0;
  uint4 uVar12;
  char *pcVar13;
  uint1 *puVar14;
  char *pcVar15;
  bool bVar16;















  
  aiStack_ab0[0] = 0;
  aiStack_ab0[1] = 0;
  aiStack_ab0[2] = 0x104;
  uVar12 = 0;
  piStack_abc = (int4 *)0x0;
  piStack_ab4 = (int4 *)0x0;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7644)))((int4)(0));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7648)))((int4)(A(0x5c8f38)),(int4)(0),(int4)(1),(int4)(A(0x5c8f48)),(int4)((int4)&piStack_abc));
  if (iVar4 < 0) {
    AffinityDescriptor__dtor(this);
    uVar12 = 0;
    piVar10 = extraout_ECX_08;
  }
  else {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)*piStack_abc)))((int4)((int4 *)*piStack_abc),(int4)((int4)piStack_abc),(int4)(A(0x5c8f58)),(int4)((int4)&piStack_ab4));
    if (iVar4 < 0) {
      AffinityDescriptor__dtor(this_00);
      piVar10 = extraout_ECX_07;
    }
    else {
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7010)))((int4)(-0x7fffffff),(int4)(A(0x63b618)),(int4)(0),(int4)(1),(int4)((int4)aiStack_ab0));
      if (iVar4 == 0) {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7014)))((int4)(aiStack_ab0[0]),(int4)(A(0x63b610)),(int4)(0),(int4)((int4)(aiStack_ab0 + 1)),(int4)((int4)acStack_898),(int4)((int4)(aiStack_ab0 + 2)));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7018)))((int4)(aiStack_ab0[0]));
      }
      if ((a1 == 2) || (a1 == 0)) {
        puVar14 = auStack_550;
        iVar5 = 0x104;
        iVar4 = Get_ShlGlobals();
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a71c4)))((int4)(iVar4 + 0x13c),(int4)((int4)puVar14),(int4)(iVar5));
        uVar12 = 0xffffffff;
        pcVar6 = acStack_898;
        do {
          pcVar13 = pcVar6;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar13 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar13;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        pcVar6 = pcVar13 + -uVar12;
        pcVar13 = acStack_654;
        for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar13 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar13 = pcVar13 + 1;
        }
        uVar12 = 0xffffffff;
        pcVar6 = (char *)A(0x63b5a8);
        do {
          pcVar13 = pcVar6;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar13 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar13;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        iVar4 = -1;
        pcVar6 = acStack_654;
        do {
          pcVar15 = pcVar6;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar15 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar15;
        } while (cVar1 != '\0');
        pcVar6 = pcVar13 + -uVar12;
        pcVar13 = pcVar15 + -1;
        for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar13 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar13 = pcVar13 + 1;
        }
        iStack_ab8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b8)))((int4)((int4)acStack_654),(int4)((int4)axStack_794));
        pcVar3 = pcRam005a71c0;
        piVar10 = extraout_ECX_02;
        if (iStack_ab8 != -1) {
          do {
            uVar12 = 0xffffffff;
            pcVar6 = acStack_898;
            do {
              pcVar13 = pcVar6;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar13 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar13;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            pcVar6 = pcVar13 + -uVar12;
            pcVar13 = acStack_99c;
            for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar13 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar13 = pcVar13 + 1;
            }
            uVar12 = 0xffffffff;
            pcVar6 = (char *)A(0x63b5a4);
            do {
              pcVar13 = pcVar6;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar13 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar13;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            iVar4 = -1;
            pcVar6 = acStack_99c;
            do {
              pcVar15 = pcVar6;
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              pcVar15 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar15;
            } while (cVar1 != '\0');
            pcVar6 = pcVar13 + -uVar12;
            pcVar13 = pcVar15 + -1;
            for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar13 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar13 = pcVar13 + 1;
            }
            uVar12 = 0xffffffff;
            pcVar6 = acStack_768;
            do {
              pcVar13 = pcVar6;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar13 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar13;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            iVar4 = -1;
            pcVar6 = acStack_99c;
            do {
              pcVar15 = pcVar6;
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              pcVar15 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar15;
            } while (cVar1 != '\0');
            pcVar6 = pcVar13 + -uVar12;
            pcVar13 = pcVar15 + -1;
            for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar13 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar13 = pcVar13 + 1;
            }
            ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))((int4)pcVar3))((int4)(0),(int4)(0),(int4)((int4)acStack_99c),(int4)(-1),(int4)((int4)aiStack_44c),(int4)(0x104));
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piStack_ab4 + 0x14))))((int4)(aiStack_44c),(int4)((int4)piStack_ab4),(int4)((int4)aiStack_44c),(int4)(0));
            if (-1 < iVar4) {
              iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piStack_abc + 0x4c))))((int4)(extraout_ECX_03),(int4)((int4)piStack_abc),(int4)(0),(int4)(3));
              if (iVar4 < 0) {
                AffinityDescriptor__dtor(this_03);
                break;
              }
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)((code *)((int4 *)*piStack_abc)[3])))((int4)((int4 *)*piStack_abc),(int4)((int4)piStack_abc),(int4)((int4)auStack_244),(int4)(0x104),(int4)((int4)axStack_140),(int4)(1));
              puVar14 = auStack_550;
              puVar8 = auStack_244;
              piVar10 = extraout_ECX_04;
              do {
                uVar2 = *puVar8;
                Var11 = (unkbyte3)((uint4)piVar10 >> 8);
                piVar10 = (int4 *)CONCAT31(Var11,uVar2);
                bVar16 = uVar2 < *puVar14;
                if (uVar2 != *puVar14) {
code_r0x0040afe5:
                  iVar4 = (1 - (uint4)bVar16) - (uint4)(bVar16 != 0);
                  goto code_r0x0040afea;
                }
                if (uVar2 == 0) break;
                uVar2 = puVar8[1];
                piVar10 = (int4 *)CONCAT31(Var11,uVar2);
                bVar16 = uVar2 < puVar14[1];
                if (uVar2 != puVar14[1]) goto code_r0x0040afe5;
                puVar8 = puVar8 + 2;
                puVar14 = puVar14 + 2;
              } while (uVar2 != 0);
              iVar4 = 0;
code_r0x0040afea:
              if (iVar4 == 0) {
                if (a1 != 2) {
                  uVar12 = 1;
                  goto code_r0x0040add8;
                }
                ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71c8)))((int4)((int4)acStack_99c));
              }
            }
            iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71cc)))((int4)(iStack_ab8),(int4)((int4)axStack_794));
          } while (iVar4 != 0);
          pcVar3 = pcRam005a71d4;
          iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
          piVar10 = extraout_ECX_05;
          if (iVar4 != 0x12) {
            ((int4(__attribute__((stdcall))*)(void))((int4)pcVar3))();
            AffinityDescriptor__dtor(this_04);
            piVar10 = extraout_ECX_06;
          }
        }
        uVar12 = 0;
      }
      else {
        uVar12 = 0xffffffff;
        pcVar6 = acStack_898;
        do {
          pcVar13 = pcVar6;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar13 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar13;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        iVar4 = 0x5c;
        pcVar6 = pcVar13 + -uVar12;
        pcVar13 = acStack_aa0;
        for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar13 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar13 = pcVar13 + 1;
        }
        iVar5 = Get_ShlGlobals();
        pcVar3 = pcRam005a7358;
        pcVar6 = (char *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)(iVar5 + 0x13c),(int4)(iVar4));
        uVar12 = 0xffffffff;
        do {
          pcVar13 = pcVar6;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar13 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar13;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        iVar4 = -1;
        pcVar6 = acStack_aa0;
        do {
          pcVar15 = pcVar6;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar15 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar15;
        } while (cVar1 != '\0');
        pcVar6 = pcVar13 + -uVar12;
        pcVar13 = pcVar15 + -1;
        for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar13 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar13 = pcVar13 + 1;
        }
        pcVar6 = (char *)((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar3))((int4)((int4)acStack_aa0),(int4)(0x2e));
        uVar12 = 0xffffffff;
        pcVar13 = (char *)A(0x63b608);
        do {
          pcVar15 = pcVar13;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar15 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar15;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        pcVar13 = pcVar15 + -uVar12;
        for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar6 = pcVar6 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar6 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar6 = pcVar6 + 1;
        }
        uVar12 = 0xffffffff;
        pcVar6 = acStack_aa0;
        do {
          pcVar13 = pcVar6;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar13 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar13;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        pcVar6 = pcVar13 + -uVar12;
        pcVar13 = acStack_99c;
        for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar13 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar13 = pcVar13 + 1;
        }
        iStack_ab8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b8)))((int4)((int4)acStack_99c),(int4)((int4)axStack_794));
        iVar4 = 2;
        if (iStack_ab8 != -1) {
          do {
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7368)))((int4)(iVar4),(int4)((int4)acStack_aa4),(int4)(10));
            iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar3))((int4)((int4)acStack_aa0),(int4)(0x28));
            if (iVar5 == 0) {
              iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar3))((int4)((int4)acStack_aa0),(int4)(0x2e));
              if (iVar5 != 0) {
                iVar5 = 0x2e;
code_r0x0040ac68:
                pxVar7 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar3))((int4)((int4)acStack_aa0),(int4)(iVar5));
                *pxVar7 = 0;
              }
            }
            else {
              iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar3))((int4)((int4)acStack_aa0),(int4)(0x20));
              if (iVar5 != 0) {
                iVar5 = 0x20;
                goto code_r0x0040ac68;
              }
            }
            uVar12 = 0xffffffff;
            pcVar6 = (char *)A(0x63b604);
            do {
              pcVar13 = pcVar6;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar13 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar13;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            iVar5 = -1;
            pcVar6 = acStack_aa0;
            do {
              pcVar15 = pcVar6;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar15 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar15;
            } while (cVar1 != '\0');
            pcVar6 = pcVar13 + -uVar12;
            pcVar13 = pcVar15 + -1;
            for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar13 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar13 = pcVar13 + 1;
            }
            uVar12 = 0xffffffff;
            pcVar6 = acStack_aa4;
            do {
              pcVar13 = pcVar6;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar13 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar13;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            iVar5 = -1;
            pcVar6 = acStack_aa0;
            do {
              pcVar15 = pcVar6;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar15 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar15;
            } while (cVar1 != '\0');
            pcVar6 = pcVar13 + -uVar12;
            pcVar13 = pcVar15 + -1;
            for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar13 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar13 = pcVar13 + 1;
            }
            uVar12 = 0xffffffff;
            pcVar6 = (char *)A(0x63b5fc);
            do {
              pcVar13 = pcVar6;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar13 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar13;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            iVar5 = -1;
            pcVar6 = acStack_aa0;
            do {
              pcVar15 = pcVar6;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar15 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar15;
            } while (cVar1 != '\0');
            pcVar6 = pcVar13 + -uVar12;
            pcVar13 = pcVar15 + -1;
            for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar13 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar13 = pcVar13 + 1;
            }
            uVar12 = 0xffffffff;
            pcVar6 = acStack_aa0;
            do {
              pcVar13 = pcVar6;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar13 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar13;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            pcVar6 = pcVar13 + -uVar12;
            pcVar13 = acStack_99c;
            for (uVar9 = uVar12 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar13 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar13 = pcVar13 + 1;
            }
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71bc)))((int4)(iStack_ab8));
            iStack_ab8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b8)))((int4)((int4)acStack_99c),(int4)((int4)axStack_794));
            iVar4 = iVar4 + 1;
          } while (iStack_ab8 != -1 && iVar4 < 0x200);
        }
        iVar4 = *piStack_abc;
        iVar5 = Get_ShlGlobals();
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x50))))((int4)(piStack_abc),(int4)((int4)piStack_abc),(int4)(iVar5 + 0x13c));
        if (iVar4 < 0) {
          AffinityDescriptor__dtor(this_01);
        }
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71c0)))((int4)(0),(int4)(0),(int4)((int4)acStack_aa0),(int4)(-1),(int4)((int4)aiStack_44c),(int4)(0x104));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)((code *)((int4 *)*piStack_ab4)[6])))((int4)((int4 *)*piStack_ab4),(int4)((int4)piStack_ab4),(int4)((int4)aiStack_44c),(int4)(1));
        piVar10 = this_02;
        if (iVar4 < 0) {
          AffinityDescriptor__dtor(this_02);
          piVar10 = extraout_ECX;
        }
        uVar12 = (uint4)(-1 < iVar4);
      }
code_r0x0040add8:
      if (iStack_ab8 != -1) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71bc)))((int4)(iStack_ab8));
        piVar10 = extraout_ECX_00;
      }
    }
  }
  if (piStack_ab4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)((int4 *)*piStack_ab4)[2])))((int4)((int4 *)*piStack_ab4),(int4)((int4)piStack_ab4));
    piVar10 = extraout_ECX_01;
  }
  if (piStack_abc != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_abc + 8))))((int4)(piVar10),(int4)((int4)piStack_abc));
  }
  ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7640)))();
  return uVar12;
}
#undef pcRam005a7358
#undef pcRam005a71c0
#undef pcRam005a71d4
#undef piStack_abc
#undef iStack_ab8
#undef piStack_ab4
#undef aiStack_ab0
#undef acStack_aa4
#undef acStack_aa0
#undef acStack_99c
#undef acStack_898
#undef axStack_794
#undef acStack_768
#undef acStack_654
#undef auStack_550
#undef aiStack_44c
#undef auStack_244
#undef axStack_140
