#include "petz.h"

/* 4129f0 */
extern char fn_411a30[] __asm__("_sub_411a30@16");
#define sub_411a30 ((void*)FN(fn_411a30))
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall TextInfo__AdoptText(int4 *this, char *a1, int4 a2);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __thiscall AdoptFonts__Init(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
extern void __thiscall AncestryInfo__SetAdopter(int4 *this, char *a1);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam00659534 (*(int4 **)A(0x659534))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
void __cdecl DoBirthDialog(int4 a1);
#define pvStack_28 (*(void **)(_stk+0))
#define xStack_24 (*(xunknown4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define uStack_4 (*(uint4 *)(_stk+36))
void __cdecl DoBirthDialog(int4 a1)

{
  char _stk[40] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar11;
  code *pcVar12;
  int4 a2;










  
  xStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x550) == 0) {
    uStack_4 = 0;
    iRam00659534 = (int4 *)sub_463ff0(0xc);
    if (iRam00659534 == (int4 *)0x0) {
      iRam00659534 = (int4 *)0x0;
    }
    else {
      *iRam00659534 = 0;
      iRam00659534[1] = 0;
      *(xunknown1 *)(iRam00659534 + 2) = 0;
      *(xunknown1 *)((int4)iRam00659534 + 9) = 0;
    }
    AdoptFonts__Init(iRam00659534);
    iVar2 = Get_ShlGlobals();
    *(int4 *)(iVar2 + 0x550) = *(int4 *)(iVar2 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    piVar3 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x2a8))))((int4)(piVar3),(int4)(0x12),(int4)(-1));
    iVar2 = Get_DlgGlobals();
    *(int4 *)(iVar2 + 0x34) = *(int4 *)(iVar2 + 0x34) + 1;
    pcVar12 = sub_411a30;
    iVar2 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x540);
    iVar11 = 0xbc;
    iVar4 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar4 + 0x518)),(int4)(iVar11),(int4)(iVar2),(int4)((int4)pcVar12),(int4)(a1));
    iVar2 = Get_ShlGlobals();
    iVar4 = 0x17c;
    *(int4 *)(iVar2 + 0x550) = *(int4 *)(iVar2 + 0x550) + -1;
    iVar2 = 0;
    do {
      iVar11 = Get_DlgGlobals();
      if (-1 < *(int4 *)(iVar11 + iVar4)) {
        switch((int4)(iVar2)) {
        case 0:
          iVar11 = Get_DlgGlobals();
          AncestryInfo__SetName
                    (*(int4 **)(*(int4 *)(*(int4 *)(iVar11 + iVar4) * 0x10 + 0xc + iRam0066aa10
                                         ) + 0x5bbb4),(char *)A(0x658e10));
          iVar11 = Get_DlgGlobals();
          pcVar9 = (char *)A(0x658e10);
          pcVar8 = (char *)(*(int4 *)(iVar11 + iVar4) * 0x430 + 2 + iRam0066aa00);
          break;
        case 1:
          iVar11 = Get_DlgGlobals();
          AncestryInfo__SetName
                    (*(int4 **)(*(int4 *)(*(int4 *)(iVar11 + iVar4) * 0x10 + 0xc + iRam0066aa10
                                         ) + 0x5bbb4),(char *)A(0x658ae8));
          iVar11 = Get_DlgGlobals();
          pcVar9 = (char *)A(0x658ae8);
          pcVar8 = (char *)(*(int4 *)(iVar11 + iVar4) * 0x430 + 2 + iRam0066aa00);
          break;
        case 2:
          iVar11 = Get_DlgGlobals();
          AncestryInfo__SetName
                    (*(int4 **)(*(int4 *)(*(int4 *)(iVar11 + iVar4) * 0x10 + 0xc + iRam0066aa10
                                         ) + 0x5bbb4),(char *)A(0x658bec));
          iVar11 = Get_DlgGlobals();
          pcVar9 = (char *)A(0x658bec);
          pcVar8 = (char *)(*(int4 *)(iVar11 + iVar4) * 0x430 + 2 + iRam0066aa00);
          break;
        case 3:
          iVar11 = Get_DlgGlobals();
          AncestryInfo__SetName
                    (*(int4 **)(*(int4 *)(*(int4 *)(iVar11 + iVar4) * 0x10 + 0xc + iRam0066aa10
                                         ) + 0x5bbb4),(char *)A(0x658cf0));
          iVar11 = Get_DlgGlobals();
          pcVar9 = (char *)A(0x658cf0);
          pcVar8 = (char *)(*(int4 *)(iVar11 + iVar4) * 0x430 + 2 + iRam0066aa00);
          break;
        default:
          goto code_r0x00412ca4;
        }
        uVar6 = 0xffffffff;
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
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar8 = pcVar8 + 1;
        }
        iVar11 = Get_DlgGlobals();
        a2 = -1;
        iVar11 = *(int4 *)(*(int4 *)(iVar11 + iVar4) * 0x10 + iRam0066aa10 + 0xc);
        iVar5 = Get_ShlGlobals();
        TextInfo__AdoptText(*(int4 **)(iVar11 + 0x5bbb8),(char *)(iVar5 + 0x240),a2);
        iVar11 = Get_DlgGlobals();
        iVar11 = *(int4 *)(*(int4 *)(iVar11 + iVar4) * 0x10 + iRam0066aa10 + 0xc);
        iVar5 = Get_ShlGlobals();
        AncestryInfo__SetAdopter(*(int4 **)(iVar11 + 0x5bbb4),(char *)(iVar5 + 0x240));
      }
code_r0x00412ca4:
      iVar4 = iVar4 + 4;
      iVar11 = iVar2 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar11 < 5);
    pvStack_28 = (void *)0x0;
    xStack_24 = 0;
    xStack_20 = 0;
    pvStack_28 = (void *)sub_463ff0(0);
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    iStack_1c = A(0x5a76e0);
    xStack_10 = 0;
    (*(uint1*)((char*)&uStack_4+0)) = 2;
    (*(uint1*)((char*)&uStack_4+0)) = 2;
    Match__ScreenList_4c9720(&iStack_1c,(int4 *)A(0x66a85c),(int4 *)&pvStack_28,false);
    iStack_1c = A(0x5a76d0);
    (*(uint1*)((char*)&uStack_4+0)) = 3;
    uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),3);
    if (piStack_18 != &iStack_1c) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
      } while (piStack_18 != &iStack_1c);
    }
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
      piStack_18 = &iStack_1c;
      piStack_14 = &iStack_1c;
    }
    uVar6 = uStack_4;
    (*(uint1*)((char*)&uStack_4+0)) = 0;
    uStack_4 = uVar6 & 0xffffff00;
    if (pvStack_28 != (void *)0x0) {
      PetzDelete(pvStack_28);
      pvStack_28 = (void *)0x0;
    }
    piVar3 = iRam00659534;
    pcVar12 = pcRam005a70bc;
    uStack_4 = 0xffffffff;
    if (iRam00659534 != (int4 *)0x0) {
      if (*iRam00659534 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*iRam00659534));
        *piVar3 = 0;
      }
      if (piVar3[1] != 0) {
        ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar12))((int4)(piVar3[1]));
        piVar3[1] = 0;
      }
      PetzDelete(piVar3);
      iRam00659534 = (int4 *)0x0;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef sub_411a30
#undef iRam0066aa00
#undef iRam00659534
#undef xRam006587ed
#undef pcRam005a70bc
#undef xRam006587ec
#undef iRam0066aa10
#undef pvStack_28
#undef xStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 412df0 */
extern int4 __thiscall sub_412e40(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_412df0(int4 *this, int4 a1);
int4 __thiscall sub_412df0(int4 *this, int4 a1)

{
  sub_412e40(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 412e10 */
extern int4 __thiscall CommentInfo__ctor_4ba0e0(int4 *this, char *a1, int4 a2);
int4 __thiscall sub_412e10(int4 *this, int4 a1, int4 a2, int4 a3);
int4 __thiscall sub_412e10(int4 *this, int4 a1, int4 a2, int4 a3)

{
  CommentInfo__ctor_4ba0e0(this,(char *)a2,a3);
  *this = A(0x5a79d4);
  this[4] = a1;
  return (int4)this;
}

/* 412e40 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_412e40(int4 *this);
int4 __thiscall sub_412e40(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  
  *this = A(0x5a79d4);
  *this = A(0x5b6430);
  iVar1 = 0;
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
    iVar1 = extraout_EAX;
  }
  this[2] = 0;
  return iVar1;
}

/* 412e50 */
extern int4 __thiscall PetzIcons__GetIcon(int4 *this, int4 *a1);
extern int4 __cdecl PetzInfo__GetBreedText(int4 a1);
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern bool __thiscall PetzInfo__GetIsRunaway(int4 *this);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
int4 __cdecl sub_412e50(int4 a1, int4 a2);
#define aiStack_170 (*(int4 (*) [5])(_stk+0))
#define xStack_15c (*(xunknown4 *)(_stk+20))
#define iStack_158 (*(int4 *)(_stk+24))
#define iStack_154 (*(int4 *)(_stk+28))
#define iStack_150 (*(int4 *)(_stk+32))
#define pcStack_14c (*(char **)(_stk+36))
#define iStack_148 (*(int4 *)(_stk+40))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+44))
#define xStack_140 (*(xunknown4 *)(_stk+48))
#define xStack_13c (*(xunknown4 *)(_stk+52))
#define acStack_134 (*(char (*) [52])(_stk+60))
#define acStack_100 (*(char (*) [256])(_stk+112))
int4 __cdecl sub_412e50(int4 a1, int4 a2)

{
  char _stk[368] __attribute__((aligned(4)));

  int4 iVar1;
  char cVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  uint4 uVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  char *pcVar11;












  
  iVar4 = Get_ShlGlobals();
  if (*(int4 *)(iVar4 + 0x75c) != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(*(int4 *)(iVar4 + 0x75c)));
  }
  iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a74a4)))();
  *(int4 *)(iVar4 + 0x75c) = iVar5;
  piVar10 = aiStack_170;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar10 = 0;
    piVar10 = piVar10 + 1;
  }
  GetPetzString(0x1b59,acStack_134,0x32);
  iVar4 = 0;
  if (0 < iRam0066aa04) {
    iVar9 = 0;
    iVar8 = 0;
    do {
      iVar1 = iVar8 + iRam0066aa00;
      iVar6 = PetzInfo__GetBreedText(iVar4);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)((int4)acStack_134),(int4)(iVar1 + 2),(int4)(iVar6));
      aiStack_170[0] = 0x2c;
      aiStack_170[1] = 0x3b;
      aiStack_170[2] = 0;
      aiStack_170[3] = 0;
      aiStack_170[4] = (int4)*(int2 *)(iVar8 + iRam0066aa00);
      xStack_15c = 0;
      piVar10 = *(int4 **)(*(int4 *)(iRam0066aa10 + 0xc + iVar9) + 0x1404);
      if (piVar10 == (int4 *)0x0) {
        iStack_158 = 0;
      }
      else {
        iStack_158 = XDib__GetBitmap(piVar10);
      }
      iStack_154 = PetzIcons__GetIcon((int4 *)A(0x66a968),(int4 *)(iVar8 + iRam0066aa00));
      pcStack_14c = acStack_100;
      uVar7 = 0xffffffff;
      pcVar11 = acStack_100;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      iStack_148 = ~uVar7 - 1;
      piVar10 = *(int4 **)(iRam0066aa10 + 0xc + iVar9);
      bVar3 = PetzInfo__GetIsRunaway(piVar10);
      iStack_150 = bVar3 + 4 + (-(uint4)((char)piVar10[0x16eec] != '\0') & 2);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a749c)))((int4)(iVar5),(int4)(iVar4),(int4)(1),(int4)((int4)aiStack_170));
      iVar4 = iVar4 + 1;
      iVar8 = iVar8 + 0x430;
      iVar9 = iVar9 + 0x10;
    } while (iVar4 < iRam0066aa04);
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a2),(int4)((int4)axStack_144));
  iVar4 = Get_ShlGlobals();
  *(xunknown4 *)(iVar4 + 0x504) = xStack_13c;
  *(xunknown4 *)(iVar4 + 0x508) = xStack_140;
  return iVar4;
}
#undef iRam0066aa00
#undef iRam0066aa10
#undef iRam0066aa04
#undef aiStack_170
#undef xStack_15c
#undef iStack_158
#undef iStack_154
#undef iStack_150
#undef pcStack_14c
#undef iStack_148
#undef axStack_144
#undef xStack_140
#undef xStack_13c
#undef acStack_134
#undef acStack_100
