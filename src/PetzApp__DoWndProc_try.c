#include "petz.h"
extern int4 __cdecl dlx_message(int4 *,int4,uint4,uint4,int4 *,int4 *);
#include "petz_eh.h"

/* 403590 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __thiscall sub_404310(int4 *this);
extern void __cdecl DirSpyTask__Handle_WM_USER_DIRCHANGE(uint4 a1);
extern int4 __thiscall sub_4064a0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall Oberon__FixSpritesOffscreen(int4 *this);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
extern int4 __thiscall WinMenu__DoHandleEvents(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4);
extern int4 __thiscall Oberon__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5);
extern void __cdecl XSound__XSoundPauseAll(bool a1);
extern int4 __thiscall sub_4046b0(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __thiscall WinMenu__BuildGotoMenu(int4 *this);
extern void __thiscall PetzApp__DoDrawFrame(int4 *this);
extern int4 __thiscall XStage__SetDirty(int4 *this, int4 *a1, bool a2);
extern int4 __thiscall CShlGlobals__SetShlRect(int4 *this, int4 *a1);
extern int4 __thiscall sub_4045c0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_4063c0(int4 *this, int4 a1);
extern int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
extern int4 __stdcall sub_404450(int4 a1);
extern void __thiscall DirSpyTask__Unlock(int4 *this, bool a1);
extern int4 __cdecl sub_40a750(int4 a1);
extern int4 __cdecl sub_41b1d0(void);
extern void __thiscall XStage__RedoStage(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_406370(int4 *this, int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __cdecl DoBirthDialog(int4 a1);
extern int4 __cdecl sub_411770(int4 a1);
extern int4 __cdecl sub_41b170(void);
#define piRam00658868 (*(int4 **)A(0x658868))
#define pxRam006597f0 (*(int4 **)A(0x6597f0))
#define iRam00659534 (*(int4 *)A(0x659534))
#define piRam006597f4 (*(int4 **)A(0x6597f4))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
#define piRam00668e30 (*(int4 **)A(0x668e30))
#define xRam006626a8 (*(int4 *)A(0x6626a8))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define iRam006696c4 (*(int4 *)A(0x6696c4))
int4 __thiscall PetzApp__DoWndProc(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4);
#define axStack_9c (*(xunknown1 (*) [2])(_stk+12))
#define axStack_9a (*(xunknown1 (*) [6])(_stk+14))
#define iStack_94 (*(int4 *)(_stk+20))
#define xStack_90 (*(xunknown4 *)(_stk+24))
#define xStack_8c (*(xunknown4 *)(_stk+28))
#define xStack_88 (*(xunknown4 *)(_stk+32))
#define aiStack_5c (*(int4 (*) [4])(_stk+76))
#define iStack_4c (*(int4 *)(_stk+92))
#define iStack_48 (*(int4 *)(_stk+96))
#define piStack_44 (*(int4 **)(_stk+100))
#define iStack_38 (*(int4 *)(_stk+112))
#define iStack_34 (*(int4 *)(_stk+116))
#define iStack_30 (*(int4 *)(_stk+120))
#define iStack_2c (*(int4 *)(_stk+124))
#define iStack_28 (*(int4 *)(_stk+128))
#define xStack_24 (*(xunknown4 *)(_stk+132))
#define xStack_20 (*(xunknown4 *)(_stk+136))
#define xStack_1c (*(xunknown4 *)(_stk+140))
#define iStack_18 (*(int4 *)(_stk+144))
#define pxStack_14 (*(xunknown1 **)(_stk+148))
#define xStack_10 (*(xunknown4 *)(_stk+152))
#define xStack_c (*(xunknown4 *)(_stk+156))
#define xStack_8 (*(xunknown4 *)(_stk+160))
int4 __thiscall PetzApp__DoWndProc(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[168] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  xunknown4 extraout_ECX_01=0;
  xunknown4 extraout_ECX_02=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  uint4 uVar7;
  char *pcVar8;
  char *pcVar9;
  int4 iVar10;























  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  iStack_18 = 0;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  iVar2 = Get_ShlGlobals();
  if (iVar2 == 0) goto code_r0x00403672;
  {   /* DELUXE: full screen, scaling (deluxe_view.c) */
    int4 dl = a4, dres;
    if (dlx_message(this,(int4)a1,a2,a3,&dl,&dres)) {
      *unaff_FS_OFFSET = xStack_10;
      return dres;
    }
    a4 = dl;
  }
  piVar4 = extraout_ECX;
  if ((*(char *)((int4)this + 0x11) == '\0') &&
     (iVar2 = Oberon__HandleWindozMessage((int4 *)A(0x66a810),a1,a2,a3,a4,&iStack_18),
     piVar4 = extraout_ECX_00, iVar2 != 0)) {
    *unaff_FS_OFFSET = xStack_10;
    return iStack_18;
  }
  piVar3 = pxRam006597f0;
  if (a2 < 0x2d) {
    if (0x2a < a2) {
code_r0x00403c9f:
      if (piRam00658868 != (int4 *)0x0) {
        iVar2 = WinMenu__DoHandleEvents(piRam00658868,a1,a2,a3,a4);
        *unaff_FS_OFFSET = xStack_10;
        return iVar2;
      }
code_r0x0040394f:
      *unaff_FS_OFFSET = xStack_10;
      return 0;
    }
    if (a2 - 1 < 0x1c) {
      switch((int4)(a2)) {
      case 1:
        iVar2 = Get_DlgGlobals();
        *(xunknown4 *)(iVar2 + 0x34) = 0;
        break;
      case 2:
        iVar2 = Get_ShlGlobals();
        if ((iVar2 != 0) && (iVar2 = Get_ShlGlobals(), a1 == *(int4 **)(iVar2 + 0x544))) {
          iVar2 = Get_ShlGlobals();
          if (*(int4 *)(iVar2 + 0x534) != 0) {
            iVar2 = Get_ShlGlobals();
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7578)))((int4)(*(int4 *)(iVar2 + 0x534)));
            iVar2 = Get_ShlGlobals();
            *(xunknown4 *)(iVar2 + 0x534) = 0;
          }
          iVar2 = Get_ShlGlobals();
          if (*(int4 *)(iVar2 + 0x538) != 0) {
            iVar2 = Get_ShlGlobals();
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(*(int4 *)(iVar2 + 0x538)));
            iVar2 = Get_ShlGlobals();
            *(xunknown4 *)(iVar2 + 0x538) = 0;
          }
          iVar2 = Get_ShlGlobals();
          if (*(int4 *)(iVar2 + 0x544) != 0) {
            iVar2 = Get_ShlGlobals();
            *(xunknown4 *)(iVar2 + 0x544) = 0;
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a761c)))((int4)(0));
            *unaff_FS_OFFSET = xStack_10;
            return 0;
          }
        }
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a761c)))((int4)(0));
        goto code_r0x0040394f;
      case 5:
        iVar2 = Get_ShlGlobals();
        if (*(char *)(iVar2 + 0x2d) == '\0') {
          iVar2 = Get_ShlGlobals();
          if (((*(int4 **)(iVar2 + 0x540) == a1) && ((a4 & 0xffffU) != 0)) &&
             ((uint4)a4 >> 0x10 != 0)) {
            sub_4064a0(&iStack_28,0,0,a4 & 0xffffU,(uint4)a4 >> 0x10);
            piVar4 = &iStack_28;
            piVar3 = (int4 *)Get_ShlGlobals();
            CShlGlobals__SetShlRect(piVar3,piVar4);
          }
          iVar2 = Get_ShlGlobals();
          *(bool *)(iVar2 + 0x29) = a3 == 1;
          iVar2 = Get_ShlGlobals();
          XSound__XSoundPauseAll(*(bool *)(iVar2 + 0x29));
          iVar2 = Get_ShlGlobals();
          if (((*(char *)(iVar2 + 0x29) == '\0') &&
              (iVar2 = Get_ShlGlobals(), *(int4 **)(iVar2 + 0x540) == a1)) && (this[3] == 2)) {
            Oberon__FixSpritesOffscreen((int4 *)A(0x66a810));
          }
        }
        break;
      case 8:
        if ((a3 != 0) && (a3 == piRam00658868[0xe])) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)((int4)a1));
        }
        break;
      case 0xf:
        if ((piRam00668e30 != (int4 *)0x0) && (*(char *)((int4)this + 0x11) == '\0')) {
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)((int4)a1),(int4)((int4)axStack_9c));
          iStack_28 = iStack_94;
          xStack_20 = xStack_8c;
          xStack_24 = xStack_90;
          xStack_1c = xStack_88;
          iVar2 = Get_ShlGlobals();
          iVar2 = -*(int4 *)(iVar2 + 0x2c0);
          iVar5 = Get_ShlGlobals();
          sub_406370(&iStack_28,-*(int4 *)(iVar5 + 700),iVar2);
          XStage__SetDirty(piRam00668e30,&iStack_28,false);
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)((int4)a1),(int4)((int4)axStack_9c));
          *unaff_FS_OFFSET = xStack_10;
          return 0;
        }
        break;
      case 0x10:
        iStack_4c = 0x12;
        piStack_44 = a1;
        PetzApp_CommandList__Push((int4 *)A(0x6587e0),&iStack_4c);
        *unaff_FS_OFFSET = xStack_10;
        return 0;
      case 0x14:
        if (a1 == (int4 *)this[0xf]) {
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)((int4)a1),(int4)((int4)&iStack_38));
          iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(4));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(a3),(int4)((int4)&iStack_38),(int4)(iVar2));
          *unaff_FS_OFFSET = xStack_10;
          return 0;
        }
        if (this[3] == 2) {
          *unaff_FS_OFFSET = xStack_10;
          return 0;
        }
        break;
      case 0x15:
        goto code_r0x00403c9f;
      case 0x1a:
        if (a3 == 0x2f) {
          AffinityDescriptor__dtor((int4 *)(uint4)*(uint1 *)(a2 + 0x4041c7));
          iVar2 = Get_ShlGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7538)))((int4)(0x30),(int4)(0),(int4)((int4)&iStack_38),(int4)(0));
          sub_4064a0(aiStack_5c,iStack_38,iStack_34,iStack_30,iStack_2c);
          sub_4063a0((int4 *)(iVar2 + 0x29c),(int4)aiStack_5c);
        }
        break;
      case 0x1c:
        sub_404450(a3);
        *unaff_FS_OFFSET = xStack_10;
        return 0;
      }
    }
    goto code_r0x00403662;
  }
  if (a2 < 0x207) {
    if (a2 == 0x206) {
      iVar2 = Get_ShlGlobals();
      if ((*(int4 *)(iVar2 + 0x550) == 0) &&
         (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x554) == '\0')) {
        *(xunknown1 *)((int4)this + 0x2f) = 1;
        *(xunknown1 *)((int4)this + 0x2d) = 0;
      }
      goto code_r0x00403e5b;
    }
    if (a2 < 0x120) {
      if (a2 == 0x11f) goto code_r0x00403c9f;
      switch((int4)(a2)) {
      case 0x7e:
        iVar2 = Get_ShlGlobals();
        iVar2 = *(int4 *)(iVar2 + 0x288);
        iVar5 = Get_ShlGlobals();
        *(uint4 *)(iVar5 + 0x290) = iVar2 + (a4 & 0xffffU);
        iVar2 = Get_ShlGlobals();
        iVar2 = *(int4 *)(iVar2 + 0x294);
        iVar5 = Get_ShlGlobals();
        *(uint4 *)(iVar5 + 0x294) = iVar2 + ((uint4)a4 >> 0x10);
        iVar2 = Get_ShlGlobals();
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7538)))((int4)(0x30),(int4)(0),(int4)((int4)&iStack_28),(int4)(0));
        iVar5 = sub_4063c0(&iStack_48,(int4)&iStack_28);
        sub_4063a0((int4 *)(iVar2 + 0x29c),iVar5);
        XStage__RedoStage(piRam00668e30);
        if (iRam00659534 != 0) {
          *(xunknown1 *)(iRam00659534 + 8) = 1;
        }
        WinMenu__BuildGotoMenu(piRam00658868);
        iVar2 = Get_ShlGlobals();
        if ((iVar2 != 0) && (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2c) != '\0')) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 100))))((int4)(piRam0066a820));
        }
        break;
      case 0x100:
        if ((((a3 == 0x20) && (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x274) != 5)) &&
            (iVar2 = Get_DlgGlobals(), iVar2 != 0)) &&
           (iVar2 = Get_DlgGlobals(), *(char *)(iVar2 + 0x30) == '\0')) {
          iVar2 = Get_DlgGlobals();
          if (((*(char *)(iVar2 + 0x28) == '\0') ||
              (piVar4 = (int4 *)((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7560)))(), a1 != piVar4)) ||
             (iVar2 = Get_DlgGlobals(), *(int4 *)(iVar2 + 0x24) == 0)) {
            iVar2 = Get_DlgGlobals();
            *(xunknown1 *)(iVar2 + 0x29) = 1;
          }
          else {
            iVar2 = Get_DlgGlobals();
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7564)))((int4)(*(int4 *)(iVar2 + 0x24)));
            iVar10 = 0;
            iVar6 = 0;
            iVar5 = 0x400;
            iVar2 = Get_DlgGlobals();
            uVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(*(int4 *)(iVar2 + 0x24)),(int4)(iVar5),(int4)(iVar6),(int4)(iVar10));
            if (uVar7 >> 0x10 == 0x534b) {
              uVar7 = uVar7 & 0xffff;
              iVar6 = 0;
              iVar5 = 0x111;
              iVar2 = Get_DlgGlobals();
              ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar2 + 0x24)),(int4)(iVar5),(int4)(uVar7),(int4)(iVar6));
              *unaff_FS_OFFSET = xStack_10;
              return 0;
            }
          }
        }
        *unaff_FS_OFFSET = xStack_10;
        return 0;
      case 0x101:
        if (a3 == 0x20) {
          iVar2 = Get_DlgGlobals();
          *(xunknown1 *)(iVar2 + 0x29) = 0;
        }
        *unaff_FS_OFFSET = xStack_10;
        return 0;
      case 0x111:
        iVar2 = sub_4046b0(this,(int4)a1,a3 & 0xffff,a4);
        if ((char)iVar2 != '\0') {
          *unaff_FS_OFFSET = xStack_10;
          return 0;
        }
        break;
      case 0x113:
        iVar2 = Get_ShlGlobals();
        if (a1 == *(int4 **)(iVar2 + 0x544)) {
          iVar2 = Get_ShlGlobals();
          iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a753c)))((int4)(*(int4 *)(iVar2 + 0x540)));
          extern int4 dlx_settings_open;
          if ((iVar2 != 0 || dlx_settings_open) && (a3 == 0x3eb)) {
            sub_404310(this);
            *unaff_FS_OFFSET = xStack_10;
            return 0;
          }
        }
        break;
      case 0x117:
        xStack_8 = 0;
        EHT = 1;
        iVar5 = sub_4045c0(this,a3,a4 & 0xffff);
        iVar2 = iRam006696c0;
        if (EHF == 0) {
          if ((char)iVar5 != '\0') {
            *unaff_FS_OFFSET = xStack_10;
            return 0;
          }
        }
        else {
          EHF = 0;
          iRam006696c0 = 0;
          iRam006696c4 = iVar2;
        }
      }
      goto code_r0x00403662;
    }
    switch((int4)(a2)) {
    case 0x201:
      iVar2 = Get_ShlGlobals();
      if (*(int4 *)(iVar2 + 0x550) == 0) {
        iVar2 = Get_ShlGlobals();
        if (*(char *)(iVar2 + 0x554) == '\0') {
          if ((char)this[0xb] != '\0') {
            AffinityDescriptor__dtor
                      ((int4 *)CONCAT31((unkint3)((uint4)extraout_ECX_01 >> 8),
                                        *(char *)(iVar2 + 0x554)));
            *(xunknown1 *)(this + 0xb) = 0;
            PetzApp__DoDrawFrame(this);
          }
          *(xunknown1 *)(this + 0xb) = 1;
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7540)))((int4)((int4)a1));
          *unaff_FS_OFFSET = xStack_10;
          return 0;
        }
      }
      goto code_r0x00403e5b;
    case 0x202:
      iVar2 = Get_ShlGlobals();
      if ((*(int4 *)(iVar2 + 0x550) != 0) ||
         (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x554) != '\0')) goto code_r0x00403e5b;
      cVar1 = *(char *)((int4)this + 0x2d);
      *(xunknown1 *)(this + 0xb) = 0;
      break;
    case 0x203:
      iVar2 = Get_ShlGlobals();
      if ((*(int4 *)(iVar2 + 0x550) == 0) &&
         (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x554) == '\0')) {
        *(xunknown1 *)((int4)this + 0x2e) = 1;
        *(xunknown1 *)(this + 0xb) = 0;
        *unaff_FS_OFFSET = xStack_10;
        return 0;
      }
      goto code_r0x00403e5b;
    case 0x204:
      iVar2 = Get_ShlGlobals();
      if (*(int4 *)(iVar2 + 0x550) == 0) {
        iVar2 = Get_ShlGlobals();
        if (*(char *)(iVar2 + 0x554) == '\0') {
          if (*(char *)((int4)this + 0x2d) != '\0') {
            AffinityDescriptor__dtor
                      ((int4 *)CONCAT31((unkint3)((uint4)extraout_ECX_02 >> 8),
                                        *(char *)(iVar2 + 0x554)));
            *(xunknown1 *)((int4)this + 0x2d) = 0;
            PetzApp__DoDrawFrame(this);
          }
          *(xunknown1 *)((int4)this + 0x2d) = 1;
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7540)))((int4)((int4)a1));
        }
      }
      *unaff_FS_OFFSET = xStack_10;
      return 0;
    case 0x205:
      iVar2 = Get_ShlGlobals();
      if ((*(int4 *)(iVar2 + 0x550) != 0) ||
         (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x554) != '\0')) goto code_r0x00403e5b;
      cVar1 = (char)this[0xb];
      *(xunknown1 *)((int4)this + 0x2d) = 0;
      break;
    default:
      goto code_r0x00403662;
    }
    if (cVar1 == '\0') {
      ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7544)))();
    }
    goto code_r0x00403e5b;
  }
  if (a2 < 0x863) {
    if (a2 == 0x862) {
      if (a3 == 0x84a50000) {
        if (a4 == 1) {
          iVar2 = Get_DlgGlobals();
          *(xunknown1 *)(iVar2 + 0x168) = 0;
          if (iRam006696c4 == 0x34) {
            iRam006696c4 = 0;
          }
          else {
            iVar5 = 0;
            pcVar9 = (char *)0x0;
            pcVar8 = (char *)0x0;
            uVar7 = 0;
            iVar2 = Get_DlgGlobals();
            WarnErr__WarningMessageWithShutoff
                      (0x2f,0x159c,0x159d,(bool *)(iVar2 + 0x16b),uVar7,pcVar8,pcVar9,iVar5);
          }
          goto code_r0x00403e5b;
        }
        if (a4 == 2) {
          iVar2 = Get_DlgGlobals();
          iVar5 = 0;
          pcVar9 = (char *)0x0;
          pcVar8 = (char *)0x0;
          uVar7 = 0;
          *(xunknown1 *)(iVar2 + 0x169) = 0;
          iVar2 = Get_DlgGlobals();
          WarnErr__WarningMessageWithShutoff
                    (0x45,0x1588,0x15b2,(bool *)(iVar2 + 0x174),uVar7,pcVar8,pcVar9,iVar5);
          goto code_r0x00403e5b;
        }
        if (a4 == 3) {
          iVar2 = Get_DlgGlobals();
          iVar5 = 0;
          pcVar9 = (char *)0x0;
          pcVar8 = (char *)0x0;
          uVar7 = 0;
          *(xunknown1 *)(iVar2 + 0x16a) = 0;
          iVar2 = Get_DlgGlobals();
          WarnErr__WarningMessageWithShutoff
                    (0x44,0x1588,0x15b2,(bool *)(iVar2 + 0x173),uVar7,pcVar8,pcVar9,iVar5);
          goto code_r0x00403e5b;
        }
      }
    }
    else if (a2 < 0x860) {
      if (a2 == 0x85f) {
        if (a3 == 0x84a50000) {
          DirSpyTask__Handle_WM_USER_DIRCHANGE(a4);
          goto code_r0x00403e5b;
        }
      }
      else {
        if (a2 == 0x30f) {
          AffinityDescriptor__dtor(piVar4);
          iVar2 = Get_ShlGlobals();
          iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(*(int4 *)(iVar2 + 0x540)));
          ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iVar2),(int4)(xRam006626a8),(int4)(0));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(iVar2));
          iVar5 = Get_ShlGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(*(int4 *)(iVar5 + 0x540)),(int4)(iVar2));
          *unaff_FS_OFFSET = xStack_10;
          return 1;
        }
        if (a2 == 0x311) {
          iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7548)))((int4)(a3),(int4)(0));
          iVar2 = this[6];
          iVar6 = Get_ShlGlobals();
          *(bool *)(iVar6 + 0x755) = iVar2 == iVar5;
          if (piRam00668e30 != (int4 *)0x0) {
            *(xunknown1 *)((int4)piRam00668e30 + 0x11) = 1;
          }
        }
        else if (a2 == 0x85e) {
          AffinityDescriptor__dtor(piVar4);
          goto code_r0x00403e5b;
        }
      }
    }
    else if (a2 == 0x860) {
      if (a3 == 0x84a50000) {
        iVar2 = Get_ShlGlobals();
        iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a754c)))((int4)(*(int4 *)(iVar2 + 0x540)));
        if (iVar2 == 0) {
          iVar2 = Get_ShlGlobals();
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7564)))((int4)(*(int4 *)(iVar2 + 0x540)));
        }
        else {
          iVar5 = 9;
          iVar2 = Get_ShlGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar5));
        }
        goto code_r0x00403e5b;
      }
    }
    else if ((a2 == 0x861) && (a3 == 0x84a50000)) {
      if (pxRam006597f0 != (int4 *)0x0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(*pxRam006597f0));
        *(xunknown1 *)(piVar3 + 5) = 0;
      }
      if (piRam006597f4 != (int4 *)0x0) {
        DirSpyTask__Unlock(piRam006597f4,false);
      }
      goto code_r0x00403e5b;
    }
    goto code_r0x00403662;
  }
  switch((int4)(a2)) {
  case 0x863:
    if (a3 == 0x84a50000) {
      DoBirthDialog(a4);
      goto code_r0x00403e5b;
    }
    break;
  case 0x864:
    if (a3 == 0x84a50000) {
      sub_411770(a4);
      goto code_r0x00403e5b;
    }
    break;
  case 0x865:
    if (a3 == 0x84a50000) {
      sub_40a750(a4);
      goto code_r0x00403e5b;
    }
    break;
  case 0x866:
    sub_41b170();
    goto code_r0x00403e5b;
  case 0x867:
    sub_41b1d0();
code_r0x00403e5b:
    *unaff_FS_OFFSET = xStack_10;
    return 0;
  }
code_r0x00403662:
code_r0x00403672:
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7528)))((int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(a4));
  *unaff_FS_OFFSET = xStack_10;
  return iVar2;
}
#undef piRam00658868
#undef pxRam006597f0
#undef iRam00659534
#undef piRam006597f4
#undef iRam006696c0
#undef piRam00668e30
#undef xRam006626a8
#undef piRam0066a820
#undef iRam006696c4
#undef axStack_9c
#undef axStack_9a
#undef iStack_94
#undef xStack_90
#undef xStack_8c
#undef xStack_88
#undef aiStack_5c
#undef iStack_4c
#undef iStack_48
#undef piStack_44
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef xStack_24
#undef xStack_20
#undef xStack_1c
#undef iStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
