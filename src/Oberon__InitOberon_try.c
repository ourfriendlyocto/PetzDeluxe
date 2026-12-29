#include "petz.h"
#include "petz_eh.h"

/* 4ccac0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall Sprite_Hart__InitHart(int4 *this, int2 a1);
extern int4 __cdecl Get_g_BannerSprite(void);
extern int4 __thiscall Sprite_Util__ctor(int4 *this, int4 x0);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall Area_ScreenSaver__ctor(int4 *this, int4 x0);
extern bool __thiscall CDataFile__GetInstCString(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_4e8490(void);
extern int4 __thiscall BannerSprite__ctor(int4 *this, int4 x0);
extern int4 __cdecl sub_4b3c90(int4 a1);
extern void __thiscall BannerSprite__InitBannerSprite(int4 *this, int2 a1);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __cdecl sub_4e84a0(int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Sprite_Case__ctor(int4 *this, int4 x0);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern void __thiscall Sprite_Case__InitCase(int4 *this, int2 a1);
extern int4 __thiscall Sprite_Hart__ctor(int4 *this, int4 x0);
extern int4 __cdecl sub_4ba5b0(int4 a1);
extern void __thiscall WinMenu__BuildGotoMenu(int4 *this);
extern bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1);
extern int4 __cdecl sub_4e09c0(int4 a1);
extern int4 __thiscall CursorSprite__ctor(int4 *this, int4 x0);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall CursorSprite__InitCursorSprite(int4 *this, int2 a1);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __thiscall sub_4cf150(int4 *this, int4 a1);
extern int4 __thiscall Area__ctor(int4 *this, int4 x0);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall Oberon__LoadArea(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_4eacf0(int4 a1);
extern void __thiscall Sprite_Util__InitUtil(int4 *this, int2 a1, char *a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall Area_Transitory__ctor(int4 *this, int4 x0);
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam00658868 (*(int4 **)A(0x658868))
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define iRam0066a800 (*(int4 *)A(0x66a800))
#define xRam0063aec4 (*(xunknown4 *)A(0x63aec4))
#define xRam0063aebc (*(xunknown4 *)A(0x63aebc))
#define xRam0063aec0 (*(xunknown4 *)A(0x63aec0))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
void __thiscall Oberon__InitOberon(int4 *this);
#define auStack_240 (*(uint1 (*) [256])(_stk+12))
#define xStack_140 (*(xunknown4 *)(_stk+268))
#define xStack_13c (*(xunknown4 *)(_stk+272))
#define xStack_138 (*(xunknown4 *)(_stk+276))
#define axStack_134 (*(xunknown4 (*) [61])(_stk+280))
#define iStack_40 (*(int4 *)(_stk+524))
#define piStack_3c (*(int4 **)(_stk+528))
#define xStack_30 (*(xunknown4 *)(_stk+540))
#define xStack_2c (*(xunknown4 *)(_stk+544))
#define piStack_28 (*(int4 **)(_stk+548))
#define xStack_24 (*(xunknown4 *)(_stk+552))
#define piStack_20 (*(int4 **)(_stk+556))
#define piStack_1c (*(int4 **)(_stk+560))
#define piStack_18 (*(int4 **)(_stk+564))
#define pxStack_14 (*(xunknown1 **)(_stk+568))
#define xStack_10 (*(xunknown4 *)(_stk+572))
#define xStack_c (*(xunknown4 *)(_stk+576))
#define xStack_8 (*(xunknown4 *)(_stk+580))
void __thiscall Oberon__InitOberon(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,0x0);

  char _stk[588] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  int4 *piVar3;
  int2 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  uint1 *puVar7;
  int4 iVar8;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *piVar9;
  uint4 uVar10;
  uint4 uVar11;
  uint1 *puVar12;
  xunknown4 *pxVar13;
  char *pcVar14;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar15;
  int4 iVar16;
  int4 iVar17;
  char *pcVar18;
  int4 iVar19;


















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_20 = this;
  xStack_140 = xRam0063aebc;
  xStack_13c = xRam0063aec0;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  xStack_138 = xRam0063aec4;
  pxVar13 = axStack_134;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  for (iVar8 = 0x3d; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar13 = 0;
    pxVar13 = pxVar13 + 1;
  }
  piStack_1c = (int4 *)0x0;
  piVar5 = (int4 *)sub_463ff0(0xaf4);
  piStack_18 = piVar5;
  xStack_8 = 0;
  if (piVar5 == (int4 *)0x0) {
    piVar6 = (int4 *)0x0;
  }
  else {
    piVar5[1] = A(0x5b7d78);
    XDLink__ctor(piVar5 + 0x2ba);
    piVar5[0x2ba] = A(0x5a76d0);
    piStack_1c = (int4 *)0x1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),1);
    Area__ctor(piVar5,0);
    *piVar5 = A(0x5b7c54);
    *(xunknown4 *)(*(int4 *)(piVar5[1] + 4) + 4 + (int4)piVar5) = A(0x5b7c44);
    piVar6 = piVar5;
  }
  iVar8 = *piVar6;
  xStack_8 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x94))))((int4)(piVar6));
  piStack_18 = (int4 *)sub_463ff0(0x43bc);
  xStack_8 = 2;
  if (piStack_18 == (int4 *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = Sprite_Case__ctor(piStack_18,1);
  }
  xStack_8 = 0xffffffff;
  sub_4e09c0(iVar8);
  iVar8 = Get_g_Case(&iStack_40);
  piVar5 = *(int4 **)(iVar8 + 0xc);
  xStack_8 = 3;
  iVar4 = GetNewSessionID(1000);
  Sprite_Case__InitCase(piVar5,iVar4);
  xStack_8 = 0xffffffff;
  iStack_40 = A(0x5a76ac);
  if (piStack_3c != &iStack_40) {
    XDLink__Detach(&iStack_40);
  }
  piStack_18 = (int4 *)sub_463ff0(0x3f8c);
  xStack_8 = 4;
  if (piStack_18 == (int4 *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = Sprite_Hart__ctor(piStack_18,1);
  }
  xStack_8 = 0xffffffff;
  sub_4e84a0(iVar8);
  iVar4 = GetNewSessionID(1000);
  piVar5 = (int4 *)sub_4e8490();
  Sprite_Hart__InitHart(piVar5,iVar4);
  piStack_18 = (int4 *)sub_463ff0(0x3cdc);
  xStack_8 = 5;
  if (piStack_18 == (int4 *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = CursorSprite__ctor(piStack_18,1);
  }
  xStack_8 = 0xffffffff;
  sub_4ba5b0(iVar8);
  iVar4 = GetNewSessionID(1000);
  piVar5 = (int4 *)Get_g_CursorSprite();
  CursorSprite__InitCursorSprite(piVar5,iVar4);
  piStack_18 = (int4 *)sub_463ff0(0x3ec4);
  xStack_8 = 6;
  if (piStack_18 == (int4 *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = BannerSprite__ctor(piStack_18,1);
  }
  xStack_8 = 0xffffffff;
  sub_4b3c90(iVar8);
  iVar4 = GetNewSessionID(1000);
  piVar5 = (int4 *)Get_g_BannerSprite();
  BannerSprite__InitBannerSprite(piVar5,iVar4);
  piStack_18 = (int4 *)sub_463ff0(0x3c6c);
  xStack_8 = 7;
  if (piStack_18 == (int4 *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = Sprite_Util__ctor(piStack_18,1);
  }
  xStack_8 = 0xffffffff;
  sub_4eacf0(iVar8);
  pcVar18 = (char *)A(0x63b03c);
  iVar4 = GetNewSessionID(1000);
  piVar5 = (int4 *)Get_EmptySprite();
  Sprite_Util__InitUtil(piVar5,iVar4,pcVar18);
  iVar19 = 0;
  iVar17 = A(0x6476b8);
  iVar16 = A(0x63bf48);
  iVar8 = 0;
  piVar5 = (int4 *)XDownload__DLLNew(4,(char *)A(0x649818),0);
  piVar5 = (int4 *)RTDynamicCast(piVar5,iVar8,iVar16,iVar17,iVar19);
  piStack_18 = piVar5;
  if (piVar5 == (int4 *)0x0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x649818),0x3ff);
    xRam006696c0 = 6;
    AffinityDescriptor__dtor(this_00);
    xStack_30 = xRam006696c0;
    CxxThrowException((int4)&xStack_30,A(0x5d7a48));
  }
  iVar19 = 0;
  iVar17 = A(0x6476b8);
  iVar16 = A(0x63bf48);
  iVar8 = 0;
  piVar6 = (int4 *)XDownload__DLLNew(4,(char *)A(0x6497cc),0);
  iVar8 = RTDynamicCast(piVar6,iVar8,iVar16,iVar17,iVar19);
  if (iVar8 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x6497cc),0x3ff);
    xRam006696c0 = 6;
    AffinityDescriptor__dtor(this_01);
    xStack_24 = xRam006696c0;
    CxxThrowException((int4)&xStack_24,A(0x5d7a48));
  }
  iVar19 = 0;
  iVar17 = A(0x6476b8);
  iVar16 = A(0x63bf48);
  iVar8 = 0;
  piVar6 = (int4 *)XDownload__DLLNew(4,(char *)A(0x6497b0),0);
  iVar8 = RTDynamicCast(piVar6,iVar8,iVar16,iVar17,iVar19);
  if (iVar8 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x6497b0),0x3ff);
    xRam006696c0 = 6;
    AffinityDescriptor__dtor(this_02);
    xStack_2c = xRam006696c0;
    CxxThrowException((int4)&xStack_2c,A(0x5d7a48));
  }
  iRam0066a800 = iVar8;
  piStack_28 = (int4 *)sub_463ff0(0xb34);
  xStack_8 = 8;
  if (piStack_28 == (int4 *)0x0) {
    piVar6 = (int4 *)0x0;
  }
  else {
    piVar6 = (int4 *)Area_ScreenSaver__ctor(piStack_28,1);
  }
  iVar8 = *piVar6;
  xStack_8 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x94))))((int4)(piVar6));
  piVar6 = (int4 *)sub_463ff0(0xb08);
  piStack_28 = piVar6;
  xStack_8 = 9;
  if (piVar6 == (int4 *)0x0) {
    piVar9 = (int4 *)0x0;
  }
  else {
    piVar6[1] = A(0x5b7c38);
    XDLink__ctor(piVar6 + 0x2bf);
    piVar6[0x2bf] = A(0x5a76d0);
    piStack_1c = (int4 *)((uint4)piStack_1c | 2);
    (*(uint1*)((char*)&xStack_8+0)) = 10;
    xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),10);
    Area_Transitory__ctor(piVar6,0);
    *piVar6 = A(0x5b7b10);
    *(xunknown4 *)(*(int4 *)(piVar6[1] + 4) + 4 + (int4)piVar6) = A(0x5b7b00);
    piVar9 = piVar6;
  }
  iVar8 = *piVar9;
  xStack_8 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x94))))((int4)(piVar9));
  Oberon__LoadArea(piStack_20);
  WinMenu__BuildGotoMenu(piRam00658868);
  CDataFile__GetInstCString((int4 *)A(0x6658d0),"Oberon\'s Area",(char *)&xStack_140,0x100,false);
  uVar10 = 0xffffffff;
  pcVar18 = (char *)&xStack_140;
  do {
    pcVar14 = pcVar18;
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    pcVar14 = pcVar18 + 1;
    cVar1 = *pcVar18;
    pcVar18 = pcVar14;
  } while (cVar1 != '\0');
  uVar10 = ~uVar10;
  puVar12 = (uint1 *)(pcVar14 + -uVar10);
  puVar7 = auStack_240;
  for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(xunknown4 *)puVar7 = *(xunknown4 *)puVar12;
    puVar12 = puVar12 + 4;
    puVar7 = puVar7 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *puVar7 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar12 = auStack_240;
  piVar6 = (int4 *)Get_ShlGlobals();
  CShlGlobals__InverseTranslateANSIString(piVar6,(char *)puVar12);
  piVar6 = piStack_20;
  iVar16 = 0;
  iVar8 = piStack_20[0xe];
  if (0 < iVar8) {
    piStack_1c = (int4 *)(piStack_20[0xd] + 0xc);
    do {
      if (*piStack_1c != 0) {
        puVar12 = (uint1 *)(*piStack_1c + 0x32a);
        puVar7 = auStack_240;
        do {
          uVar2 = *puVar7;
          bVar15 = uVar2 < *puVar12;
          if (uVar2 != *puVar12) {
code_r0x004cd009:
            iVar17 = (1 - (uint4)bVar15) - (uint4)(bVar15 != 0);
            goto code_r0x004cd00e;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar7[1];
          bVar15 = uVar2 < puVar12[1];
          if (uVar2 != puVar12[1]) goto code_r0x004cd009;
          puVar7 = puVar7 + 2;
          puVar12 = puVar12 + 2;
        } while (uVar2 != 0);
        iVar17 = 0;
code_r0x004cd00e:
        if (iVar17 == 0) {
          piVar5 = *(int4 **)(iVar16 * 0x10 + 0xc + piStack_20[0xd]);
          if ((piVar5 != (int4 *)0x0) &&
             (iVar8 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)&xStack_140),(int4)(A(0x63b2b0))), iVar8 != 0)) {
            piVar3 = (int4 *)piVar6[4];
            piVar9 = piVar6 + 1;
            xStack_8 = 0xb;
            if (piVar5 != piVar3) {
              if ((int4 *)piVar6[2] != piVar9) {
                EHT = 1;
                XDLink__Detach(piVar9);
                if (EHF != 0) goto code_r0x004cd0cf;
              }
              piVar6[4] = (int4)piVar5;
              EHT = 1;
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(*(int4 *)(piVar5[1] + 4) + 4 + (int4)piVar5));
              if (EHF != 0) goto code_r0x004cd0cf;
            }
            piVar9 = piVar6 + 5;
            if (piVar5 != (int4 *)piVar6[8]) {
              if ((int4 *)piVar6[6] != piVar9) {
                EHT = 1;
                XDLink__Detach(piVar9);
                if (EHF != 0) goto code_r0x004cd0cf;
              }
              piVar6[8] = (int4)piVar5;
              EHT = 1;
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(*(int4 *)(piVar5[1] + 4) + 4 + (int4)piVar5));
              if (EHF != 0) goto code_r0x004cd0cf;
            }
            EHT = 1;
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x70))))((int4)(piVar5));
            if (EHF == 0) {
              *unaff_FS_OFFSET = xStack_10;
              return;
            }
code_r0x004cd0cf:
            piVar9 = piStack_18;
            piVar6 = piStack_20;
            EHF = 0;
            xRam006696c4 = xRam006696c0;
            piVar5 = piStack_20 + 1;
            xRam006696c0 = 0;
            if (piStack_18 != (int4 *)piStack_20[4]) {
              if ((int4 *)piStack_20[2] != piVar5) {
                XDLink__Detach(piVar5);
              }
              piVar6[4] = (int4)piVar9;
              if (piVar9 != (int4 *)0x0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(piVar9[1] + 4) + 4 + (int4)piVar9));
              }
            }
            piVar5 = piVar6 + 5;
            if (piVar9 != (int4 *)piVar6[8]) {
              if ((int4 *)piVar6[6] != piVar5) {
                XDLink__Detach(piVar5);
              }
              piVar6[8] = (int4)piVar9;
              if (piVar9 != (int4 *)0x0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(piVar9[1] + 4) + 4 + (int4)piVar9));
              }
            }
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x70))))((int4)(piVar9));
            *unaff_FS_OFFSET = xStack_10;
            return;
          }
          piVar5 = piStack_18;
          break;
        }
        piVar5 = piStack_18;
      }
      iVar16 = iVar16 + 1;
      piStack_1c = piStack_1c + 4;
    } while (iVar16 < iVar8);
  }
  piVar6 = piStack_20;
  sub_4cf150(piStack_20 + 1,(int4)piVar5);
  sub_4cf150(piVar6 + 5,(int4)piVar5);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x70))))((int4)(piVar5));
  *unaff_FS_OFFSET = xStack_10;
  return;
}
#undef piRam00658868
#undef xRam006696c4
#undef iRam0066a800
#undef xRam0063aec4
#undef xRam0063aebc
#undef xRam0063aec0
#undef xRam006696c0
#undef auStack_240
#undef xStack_140
#undef xStack_13c
#undef xStack_138
#undef axStack_134
#undef iStack_40
#undef piStack_3c
#undef xStack_30
#undef xStack_2c
#undef piStack_28
#undef xStack_24
#undef piStack_20
#undef piStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
