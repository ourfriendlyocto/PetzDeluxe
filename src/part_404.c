#include "petz.h"

/* 404310 */
extern bool __thiscall Oberon__RunTransitions(int4 *this);
extern void __cdecl DoPhotoDialog(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall PetzApp__DoDrawFrame(int4 *this);
extern void __thiscall PetzApp__HandleShlRequests(int4 *this);
int4 __thiscall sub_404310(int4 *this);
#define axStack_1c (*(xunknown1 (*) [28])(_stk+0))
int4 __thiscall sub_404310(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  unkbyte3 extraout_EAX=0;
  int4 iVar4;
  int4 *this_00;
  int4 iVar5;
  int4 iVar6;

  
  iVar3 = Get_ShlGlobals();
  if (*(char *)(iVar3 + 0x29) != '\0') {
    bVar2 = Oberon__RunTransitions((int4 *)A(0x66a810));
    return CONCAT31(extraout_EAX,bVar2);
  }
  iVar3 = CONCAT31((unkint3)((uint4)iVar3 >> 8),*(char *)((int4)this + 0x11));
  if (*(char *)((int4)this + 0x11) == '\0') {
    iVar3 = Get_DlgGlobals();
    extern int4 dlx_settings_open;
    if (*(int4 *)(iVar3 + 0x34) == 0 || (dlx_settings_open && *(int4 *)(iVar3+0x34)==1)) {
      iVar3 = Get_DlgGlobals();
      if (*(char *)(iVar3 + 0x29) != '\0') {
        iVar3 = Get_DlgGlobals();
        if (*(char *)(iVar3 + 0x28) == '\0') {
          iVar3 = Get_DlgGlobals();
          DoPhotoDialog(*(int4 *)(iVar3 + 0x38));
        }
        iVar3 = Get_ShlGlobals();
        if (*(char *)(iVar3 + 0x3e6) == '\0') {
          iVar3 = Get_DlgGlobals();
          *(xunknown1 *)(iVar3 + 0x29) = 0;
        }
      }
      PetzApp__DoDrawFrame(this);
      iVar3 = 0;
      if (0 < this[1]) {
        do {
          piVar1 = *(int4 **)(*this + iVar3 * 4);
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar1)))((int4)(piVar1));
          iVar3 = iVar3 + 1;
        } while (iVar3 < this[1]);
      }
      if (0 < this[9]) {
        PetzApp__HandleShlRequests(this);
      }
      iVar4 = Get_ShlGlobals();
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = Get_ShlGlobals();
        if (*(char *)(iVar3 + 0xb) != '\0') {
          iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0),(int4)(0),(int4)(0));
          if (iVar3 == 0) {
            iVar6 = 0x3eb;
            iVar5 = 0x113;
            iVar4 = Get_ShlGlobals();
            iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar4 + 0x544)),(int4)(iVar5),(int4)(iVar6),(int4)(iVar3));
          }
        }
      }
    }
    else {
      iVar3 = Get_DlgGlobals();
      if (0 < *(int4 *)(iVar3 + 0x34)) {
        Get_DlgGlobals();
        AffinityDescriptor__dtor(this_00);
        iVar3 = Get_DlgGlobals();
        *(int4 *)(iVar3 + 0x34) = *(int4 *)(iVar3 + 0x34) + -1;
        return iVar3 + 0x34;
      }
    }
  }
  return iVar3;
}
#undef axStack_1c

/* 404450 */
extern void __cdecl XSound__XSoundMuteAll(bool a1);
extern int4 __thiscall sub_52e6a0(int4 *this);
extern int4 __thiscall sub_52e6c0(int4 *this);
extern int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern int4 __cdecl Get_DlgGlobals(void);
#define piRam00663238 (*(int4 **)A(0x663238))
int4 __stdcall sub_404450(int4 a1);
int4 __stdcall sub_404450(int4 a1)

{
  int4 iVar1;
  int4 extraout_EAX=0;
  uint4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int4 iVar5;
  
  iVar1 = Get_ShlGlobals();
  if (*(int4 *)(iVar1 + 0x2cc) != 0) {
    if (a1 == 1) {
      iVar1 = Get_ShlGlobals();
      sub_52e6a0(*(int4 **)(iVar1 + 0x2cc));
    }
    else {
      iVar1 = Get_ShlGlobals();
      sub_52e6c0(*(int4 **)(iVar1 + 0x2cc));
    }
  }
  iVar1 = Get_ShlGlobals();
  *(bool *)(iVar1 + 0x28) = a1 != 0;
  iVar1 = Get_ShlGlobals();
  if (*(char *)(iVar1 + 0x3ee) != '\0') {
    iVar1 = Get_ShlGlobals();
    XSound__XSoundMuteAll(*(char *)(iVar1 + 0x28) == '\0');
  }
  iVar1 = Get_ShlGlobals();
  if ((*(char *)(iVar1 + 0x28) != '\0') && (piRam00663238 != (int4 *)0x0)) {
    XCursor__JumpCutToCursor(piRam00663238,0,false);
    iVar1 = extraout_EAX;
  }
  if (a1 != 0) {
    iVar1 = Get_DlgGlobals();
    if (*(char *)(iVar1 + 0x168) != '\0') {
      iVar1 = Get_DlgGlobals();
      iVar5 = 0;
      pcVar4 = (char *)0x0;
      pcVar3 = (char *)0x0;
      uVar2 = 0;
      *(xunknown1 *)(iVar1 + 0x168) = 0;
      iVar1 = Get_DlgGlobals();
      WarnErr__WarningMessageWithShutoff
                (0x2f,0x159c,0x159d,(bool *)(iVar1 + 0x16b),uVar2,pcVar3,pcVar4,iVar5);
    }
    iVar1 = Get_DlgGlobals();
    if (*(char *)(iVar1 + 0x169) != '\0') {
      iVar1 = Get_DlgGlobals();
      iVar5 = 0;
      pcVar4 = (char *)0x0;
      pcVar3 = (char *)0x0;
      uVar2 = 0;
      *(xunknown1 *)(iVar1 + 0x169) = 0;
      iVar1 = Get_DlgGlobals();
      WarnErr__WarningMessageWithShutoff
                (0x45,0x1588,0x15b2,(bool *)(iVar1 + 0x174),uVar2,pcVar3,pcVar4,iVar5);
    }
    iVar1 = Get_DlgGlobals();
    if (*(char *)(iVar1 + 0x16a) != '\0') {
      iVar1 = Get_DlgGlobals();
      iVar5 = 0;
      pcVar4 = (char *)0x0;
      pcVar3 = (char *)0x0;
      uVar2 = 0;
      *(xunknown1 *)(iVar1 + 0x16a) = 0;
      iVar1 = Get_DlgGlobals();
      iVar1 = WarnErr__WarningMessageWithShutoff
                        (0x44,0x1588,0x15b2,(bool *)(iVar1 + 0x173),uVar2,pcVar3,pcVar4,iVar5);
    }
  }
  return iVar1;
}
#undef piRam00663238

/* 4045c0 */
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a751c (*(code **)A(0x5a751c))
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall sub_4045c0(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_4045c0(int4 *this, int4 a1, int4 a2)

{
  uint4 uVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0xdc))))((int4)(piRam0066a820));
  pcVar2 = pcRam005a751c;
  uVar1 = (uint4)((char)iVar3 == '\0');
  if (a1 == this[0xd]) {
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a751c)))((int4)(this[0xd]),(int4)(0x4e2e),(int4)(uVar1));
    return CONCAT31((unkint3)((uint4)iVar3 >> 8),1);
  }
  uVar5 = this[0xe];
  if (a1 != uVar5) {
    return uVar5 & 0xffffff00;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a751c)))((int4)(uVar5),(int4)(5),(int4)(uVar1 | 0x400));
  piVar4 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x63ac10));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a751c)))((int4)(this[0xe]),(int4)(0x4e43),(int4)((uint4)(piRam0066a820 != piVar4)));
  iVar3 = Get_ShlGlobals();
  uVar5 = uVar1;
  if (*(int4 *)(iVar3 + 0x278) == 1) {
    uVar5 = 1;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a751c)))((int4)(this[0xe]),(int4)(0x4e45),(int4)(uVar5));
  iVar3 = Get_ShlGlobals();
  uVar5 = uVar1;
  if (*(int4 *)(iVar3 + 0x278) == 0) {
    uVar5 = 1;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a751c)))((int4)(this[0xe]),(int4)(0x4e44),(int4)(uVar5));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a751c)))((int4)(this[0xe]),(int4)(0x4e46),(int4)(uVar1));
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a751c)))((int4)(this[0xe]),(int4)(0x4e92),(int4)(1));
  return CONCAT31((unkint3)((uint4)iVar3 >> 8),1);
}
#undef pcRam005a751c
#undef piRam0066a820

/* 4046b0 */
extern void __thiscall WinMenu__SetAreaByMenuText(int4 *this, int4 a1);
extern void __cdecl Area_ScreenSaver__DoIDM_FILE_ACTIVATESSV(void);
extern void __cdecl DoHelpThing(bool a1);
extern int4 __cdecl DoIntroExitDialogs(int4 a1, bool a2, bool a3);
extern int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
extern void __cdecl DoGeneralDialog(void);
extern void __thiscall DirSpyTask__UpdateAdoptedPets(int4 *this, char *a1);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __thiscall Sprite_CClo__NukeClot(int4 *this);
extern int4 __cdecl sub_40a2a0(void);
extern void __thiscall PetzApp__DoIDM_WEB_FUNPACK(int4 *this);
extern int4 __cdecl DoImportPetzIIWaitDialog(int4 a1);
extern void __cdecl DoPetProfileDialog(int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl ImportAnyPetz(int4 a1, bool a2);
extern int4 __cdecl sub_40c350(void);
extern void __thiscall PetzApp__GoToWeb(int4 *this, int4 a1);
extern void __thiscall PetzApp__DoIDM_WEB_PUBLISHER(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl Area_ScreenSaver__DoIDM_OPTIONS_SCREENSAVER(void);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern void __cdecl DoAboutDialog(void);
#define piRam0066ab98 (*(int4 **)A(0x66ab98))
#define piRam00658868 (*(int4 **)A(0x658868))
#define piRam00663238 (*(int4 **)A(0x663238))
#define piRam006597e4 (*(int4 **)A(0x6597e4))
int4 __thiscall sub_4046b0(int4 *this, int4 a1, int4 a2, int4 a3);
#define iStack_64 (*(int4 *)(_stk+0))
#define piStack_60 (*(int4 **)(_stk+4))
#define piStack_5c (*(int4 **)(_stk+8))
#define iStack_54 (*(int4 *)(_stk+16))
#define piStack_50 (*(int4 **)(_stk+20))
#define iStack_4c (*(int4 *)(_stk+24))
#define axStack_44 (*(xunknown1 (*) [28])(_stk+32))
#define axStack_28 (*(xunknown1 (*) [28])(_stk+60))
#define auStack_c (*(uint4 (*) [3])(_stk+88))
int4 __thiscall sub_4046b0(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[100] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 extraout_EAX=0;
  xunknown4 extraout_EAX_00=0;
  int4 iVar2;
  xunknown4 extraout_EAX_01=0;
  xunknown4 extraout_EAX_02=0;
  xunknown4 extraout_EAX_03=0;
  xunknown4 extraout_EAX_04=0;
  xunknown4 extraout_EAX_05=0;
  xunknown4 extraout_EAX_06=0;
  xunknown4 extraout_EAX_07=0;
  int4 *extraout_EAX_08=0;
  uint4 uVar3;
  uint4 *unaff_FS_OFFSET=(void*)&_fs0;
  xunknown1 *pxVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;









  
  auStack_c[0] = *unaff_FS_OFFSET;
  auStack_c[2] = 0xffffffff;
  auStack_c[1] = 0;
  *unaff_FS_OFFSET = (uint4)auStack_c;
  if ((27999 < a2) && (a2 < 29000)) {
    DoPetProfileDialog(a2 + -28000);
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)extraout_EAX >> 8),1);
  }
  if ((0x2b5b < a2) && (a2 < 14000)) {
    WinMenu__SetAreaByMenuText(piRam00658868,a2);
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)extraout_EAX_00 >> 8),1);
  }
  if ((99 < a2) && (a2 < 0x72)) {
    iVar2 = Get_ShlGlobals();
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar2 + 0x510) + 0x2f0))))((int4)(*(int4 **)(iVar2 + 0x510)),(int4)(a2 + -100));
    iVar2 = Get_ShlGlobals();
    *(xunknown4 *)(iVar2 + 0x510) = 0;
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
  }
  if (a2 < 0x4e24) {
    if (a2 == 0x4e23) {
code_r0x004049ae:
      iVar7 = 0;
      iVar6 = 0;
      iVar5 = 0x10;
      iVar2 = Get_ShlGlobals();
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar5),(int4)(iVar6),(int4)(iVar7));
      *unaff_FS_OFFSET = auStack_c[0];
      return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
    }
    if (a2 < 0x2b08) {
      if (a2 == 0x2b07) {
        iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63ae9c));
        *unaff_FS_OFFSET = auStack_c[0];
        return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
      }
      uVar3 = a2 - 11000;
      switch((int4)(a2)) {
      case 11000:
        iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63ac10));
        *unaff_FS_OFFSET = auStack_c[0];
        return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
      case 0x2afb:
        iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63aee4));
        *unaff_FS_OFFSET = auStack_c[0];
        return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
      case 0x2b01:
        iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63aed0));
        *unaff_FS_OFFSET = auStack_c[0];
        return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
      case 0x2b02:
        iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63aed8));
        *unaff_FS_OFFSET = auStack_c[0];
        return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
      case 0x2b03:
        iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63aec8));
        *unaff_FS_OFFSET = auStack_c[0];
        return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
      case 0x2b04:
        iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63aebc));
        *unaff_FS_OFFSET = auStack_c[0];
        return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
      case 0x2b05:
        iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63aeb0));
        *unaff_FS_OFFSET = auStack_c[0];
        return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
      case 0x2b06:
        iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63aea8));
        *unaff_FS_OFFSET = auStack_c[0];
        return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
      }
    }
    else {
      uVar3 = auStack_c[0];
      if (a2 < 0x4e22) {
        if (a2 == 0x4e21) {
          Area_ScreenSaver__DoIDM_FILE_ACTIVATESSV();
          *unaff_FS_OFFSET = auStack_c[0];
          return CONCAT31((unkint3)((uint4)extraout_EAX_01 >> 8),1);
        }
        uVar3 = a2 - 0x2b08;
        switch((int4)(uVar3)) {
        case 0:
          iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63ae90));
          *unaff_FS_OFFSET = auStack_c[0];
          return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
        case 1:
          iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63ae88));
          *unaff_FS_OFFSET = auStack_c[0];
          return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
        default:
          break;
        case 3:
          iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63ac30));
          *unaff_FS_OFFSET = auStack_c[0];
          return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
        case 4:
          goto code_r0x00404dbc;
        case 5:
          goto code_r0x004049ae;
        case 6:
          goto code_r0x00404cef;
        }
      }
    }
code_r0x00404ddb:
    *unaff_FS_OFFSET = auStack_c[0];
    return uVar3 & 0xffffff00;
  }
  uVar3 = a2 - 0x4e2a;
  switch((int4)(a2)) {
  case 0x4e2a:
    DoGeneralDialog();
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)extraout_EAX_02 >> 8),1);
  default:
    goto code_r0x00404ddb;
  case 0x4e2c:
    Area_ScreenSaver__DoIDM_OPTIONS_SCREENSAVER();
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)extraout_EAX_03 >> 8),1);
  case 0x4e2e:
    iVar2 = Get_g_Case(&iStack_64);
    piVar1 = *(int4 **)(iVar2 + 0xc);
    auStack_c[2] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2ec))))((int4)(piVar1),(int4)(1));
    auStack_c[2] = 0xffffffff;
    iStack_64 = A(0x5a76ac);
    if (piStack_60 != &iStack_64) {
      piStack_60[2] = (int4)piStack_5c;
      piStack_5c[1] = (int4)piStack_60;
      piStack_60 = &iStack_64;
      piStack_5c = &iStack_64;
    }
    Sprite_CClo__NukeClot(piRam0066ab98);
    iVar2 = Get_g_Case(&iStack_54);
    piVar1 = *(int4 **)(iVar2 + 0xc);
    auStack_c[2] = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x2f0))))((int4)(piVar1));
    if (piStack_50 != &iStack_54) {
      piStack_50[2] = iStack_4c;
      *(int4 **)(iStack_4c + 4) = piStack_50;
      *unaff_FS_OFFSET = auStack_c[0];
      return CONCAT31((unkint3)((uint4)iStack_4c >> 8),1);
    }
    break;
  case 0x4e34:
    DoHelpThing(false);
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)extraout_EAX_06 >> 8),1);
  case 0x4e35:
    iVar2 = DoIntroExitDialogs(3,true,false);
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
  case 0x4e36:
    iVar2 = DoIntroExitDialogs(2,true,false);
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
  case 0x4e38:
    DoAboutDialog();
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)extraout_EAX_07 >> 8),1);
  case 0x4e39:
    iVar2 = sub_40c350();
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
  case 0x4e44:
    iVar2 = ImportAnyPetz(0,false);
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
  case 0x4e45:
    iVar2 = ImportAnyPetz(1,false);
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
  case 0x4e46:
    if (piRam006597e4 != (int4 *)0x0) {
      iVar2 = *piRam006597e4;
      *(xunknown1 *)(piRam006597e4 + 5) = 1;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar2));
    }
    piStack_50 = (int4 *)ImportAnyPetz(2,false);
    piVar1 = piRam006597e4;
    if (0 < (int4)piStack_50) {
      iVar2 = DoImportPetzIIWaitDialog((int4)piStack_50);
      DirSpyTask__UpdateAdoptedPets(piRam006597e4,(char *)A(0x63ae78));
      iVar5 = Get_DlgGlobals();
      *(xunknown1 *)(iVar5 + 0x168) = 0;
      piVar1 = piRam006597e4;
      if (piRam006597e4 != (int4 *)0x0) {
        iVar5 = *piRam006597e4;
        *(xunknown1 *)((int4)piRam006597e4 + 0x15) = 1;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(iVar5));
        *(xunknown1 *)(piVar1 + 5) = 0;
      }
      iVar8 = 1;
      iVar7 = 0x862;
      iVar6 = 0x862;
      iVar5 = Get_ShlGlobals();
      iVar5 = *(int4 *)(iVar5 + 0x540);
      pxVar4 = axStack_44;
code_r0x00404c8e:
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)pxVar4),(int4)(iVar5),(int4)(iVar6),(int4)(iVar7),(int4)(iVar8));
      XCursor__JumpCutToCursor(piRam00663238,0,true);
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(iVar2));
      *unaff_FS_OFFSET = auStack_c[0];
      return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
    }
    if (piRam006597e4 != (int4 *)0x0) {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(*piRam006597e4));
      *(xunknown1 *)(piVar1 + 5) = 0;
      *unaff_FS_OFFSET = auStack_c[0];
      return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
    }
    break;
  case 0x4e47:
    if (piRam006597e4 != (int4 *)0x0) {
      iVar2 = *piRam006597e4;
      *(xunknown1 *)(piRam006597e4 + 5) = 1;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar2));
    }
    piStack_50 = (int4 *)ImportAnyPetz(3,false);
    piVar1 = piRam006597e4;
    if (0 < (int4)piStack_50) {
      iVar2 = DoImportPetzIIWaitDialog((int4)piStack_50);
      DirSpyTask__UpdateAdoptedPets(piRam006597e4,(char *)A(0x63ae78));
      iVar5 = Get_DlgGlobals();
      *(xunknown1 *)(iVar5 + 0x168) = 0;
      piVar1 = piRam006597e4;
      if (piRam006597e4 != (int4 *)0x0) {
        iVar5 = *piRam006597e4;
        *(xunknown1 *)((int4)piRam006597e4 + 0x15) = 1;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(iVar5));
        *(xunknown1 *)(piVar1 + 5) = 0;
      }
      iVar8 = 1;
      iVar7 = 0x862;
      iVar6 = 0x862;
      iVar5 = Get_ShlGlobals();
      iVar5 = *(int4 *)(iVar5 + 0x540);
      pxVar4 = axStack_28;
      goto code_r0x00404c8e;
    }
    if (piRam006597e4 != (int4 *)0x0) {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(*piRam006597e4));
      *(xunknown1 *)(piVar1 + 5) = 0;
      *unaff_FS_OFFSET = auStack_c[0];
      return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
    }
    break;
  case 0x4e4c:
code_r0x00404cef:
    PetzApp__DoIDM_WEB_PUBLISHER(this);
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)extraout_EAX_04 >> 8),1);
  case 0x4e4f:
    PetzApp__DoIDM_WEB_FUNPACK(this);
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)extraout_EAX_05 >> 8),1);
  case 0x4e50:
code_r0x00404dbc:
    PetzApp__GoToWeb(this,0x1eaf);
    piStack_50 = extraout_EAX_08;
    break;
  case 0x4e92:
    iVar2 = sub_40a2a0();
    *unaff_FS_OFFSET = auStack_c[0];
    return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
  }
  *unaff_FS_OFFSET = auStack_c[0];
  return CONCAT31((unkint3)((uint4)piStack_50 >> 8),1);
}
#undef piRam0066ab98
#undef piRam00658868
#undef piRam00663238
#undef piRam006597e4
#undef iStack_64
#undef piStack_60
#undef piStack_5c
#undef iStack_54
#undef piStack_50
#undef iStack_4c
#undef axStack_44
#undef axStack_28
#undef auStack_c
