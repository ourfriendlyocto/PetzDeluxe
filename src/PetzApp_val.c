#include "petz.h"

/* 402fb0 */
extern void __cdecl DoHelpThing(bool a1);
extern int4 __cdecl WarnErr__EngineWarningWithShutoff(uint4 a1);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __thiscall Sprite_Adpt__RunAdoptCertificate(int4 *this);
extern bool __cdecl DoReAdoptPet(int4 *a1);
extern void __cdecl DoLoadPictureDialog(int4 a1_0, int4 a1_1, int4 a1_2, int4 a1_3);
extern int4 __cdecl sub_406530(int4 a1);
extern int4 __thiscall sub_405240(int4 *this, int4 a1);
extern void __thiscall PetzApp__GoToWeb(int4 *this, int4 a1);
extern int4 __cdecl sub_40a750(int4 a1);
extern int4 __cdecl sub_41b1d0(void);
extern void __cdecl DoPetProfileDialog(int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall sub_4e5050(int4 *this);
extern int4 __thiscall sub_406460(int4 *this);
extern int4 __cdecl WarnErr__EngineErrorMessage(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_4063f0(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall PetzApp__HandleTrackPopupMenu(int4 *this, int4 *a1);
extern int4 __cdecl sub_41b170(void);
extern void __cdecl DoBirthDialog(int4 a1);
extern int4 __cdecl sub_411770(int4 a1);
#define pvRam006587c0 (*(void **)A(0x6587c0))
#define pcRam005a755c (*(code **)A(0x5a755c))
#define piRam0066aacc (*(int4 **)A(0x66aacc))
void __thiscall PetzApp__HandleShlRequests(int4 *this);
#define iStack_38 (*(int4 *)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define iStack_30 (*(int4 *)(_stk+8))
#define pxStack_2c (*(xunknown1 **)(_stk+12))
#define pvStack_28 (*(void **)(_stk+16))
#define iStack_24 (*(int4 *)(_stk+20))
#define iStack_1c (*(int4 *)(_stk+28))
#define piStack_18 (*(int4 **)(_stk+32))
#define piStack_14 (*(int4 **)(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
void __thiscall PetzApp__HandleShlRequests(int4 *this)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[56] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  uint4 uVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_25c [128];
  int4 iVar5;
  int4 *a1_2;
  int4 iVar6;
  int4 iVar7;












  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  sub_4063f0((int4 *)&pvStack_28,(int4)(this + 8));
  iStack_4 = 0;
  sub_406460(this + 8);
  pcVar1 = pcRam005a755c;
  iStack_38 = 0;
  if (0 < iStack_24) {
    iStack_34 = 0;
    do {
      piVar2 = (int4 *)(iStack_34 + (int4)pvStack_28);
      switch(*piVar2) {
      case 0:
        DoHelpThing(false);
        break;
      case 1:
        PetzApp__GoToWeb(this,0x1eac);
        break;
      case 2:
        PetzApp__GoToWeb(this,0x1ead);
        break;
      case 3:
        PetzApp__GoToWeb(this,0x1eae);
        break;
      case 4:
        Sprite_Adpt__RunAdoptCertificate(piRam0066aacc);
        break;
      case 5:
        { extern int4 __cdecl dlx_photo_open(void); if (dlx_photo_open()) break; }   /* DELUXE: our own photo window */
        { extern void __cdecl dlx_award_photo(void); dlx_award_photo(); }
        iVar4 = Get_DlgGlobals();
        if ((iVar4 != 0) && (iVar4 = Get_DlgGlobals(), *(char *)(iVar4 + 0x30) == '\0')) {
          iVar4 = Get_DlgGlobals();
          if ((*(int4 *)(iVar4 + 0x24) != 0) &&
             (iVar4 = Get_DlgGlobals(), *(char *)(iVar4 + 0x28) != '\0')) {
            iVar4 = Get_ShlGlobals();
            iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7560)))();
            if (*(int4 *)(iVar4 + 0x540) == iVar5) {
              iVar4 = Get_DlgGlobals();
              ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7564)))((int4)(*(int4 *)(iVar4 + 0x24)));
              iVar6 = 0;
              iVar7 = 0;
              iVar5 = 0x400;
              iVar4 = Get_DlgGlobals();
              uVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(*(int4 *)(iVar4 + 0x24)),(int4)(iVar5),(int4)(iVar7),(int4)(iVar6));
              if (uVar3 >> 0x10 == 0x534b) {
                uVar3 = uVar3 & 0xffff;
                iVar7 = 0;
                iVar5 = 0x111;
                iVar4 = Get_DlgGlobals();
                ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar4 + 0x24)),(int4)(iVar5),(int4)(uVar3),(int4)(iVar7));
              }
              break;
            }
          }
          iVar4 = Get_DlgGlobals();
          *(xunknown1 *)(iVar4 + 0x29) = 1;
        }
        break;
      case 6:
        WarnErr__EngineErrorMessage();
        break;
      case 7:
        WarnErr__EngineWarningWithShutoff(0);
        break;
      case 8:
      case 9:
        PetzApp__HandleTrackPopupMenu(this,piVar2);
        break;
      case 10:
        DoBirthDialog(piVar2[2]);
        break;
      case 0xb:
        sub_411770(piVar2[2]);
        break;
      case 0xc:
        sub_40a750(piVar2[2]);
        break;
      case 0xd:
        iStack_30 = piVar2[3];
        iVar4 = sub_406530((int4)&iStack_30);
  PUSHA(_A,16);
        a1_2 = ((int4*)_A+0);
        piVar2 = ((int4*)_A+0);
        pxStack_2c = (xunknown1 *)(((int4*)_A+0));
        pxStack_2c = (xunknown1 *)(((int4*)_A+0));
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        iVar7 = 0;
        iVar5 = A(0x5a76bc);
  ((int4*)_A)[0]=A(0x5a76bc);((int4*)_A)[1]=((int4*)_A)[2]=(int4)((int4*)_A+0);((int4*)_A)[3]=0;
        pxStack_2c = (xunknown1 *)(((int4*)_A+0));
        sub_481e80(((int4*)_A+0),iVar4);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {}
        CALLA((void*)DoLoadPictureDialog,0,_A,16);
        break;
      case 0xe:
        DoPetProfileDialog(piVar2[2]);
        iVar4 = Get_g_Case(&iStack_1c);
        piVar2 = *(int4 **)(iVar4 + 0xc);
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        sub_4e5050(piVar2);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          piStack_18[2] = (int4)piStack_14;
          piStack_14[1] = (int4)piStack_18;
          piStack_18 = &iStack_1c;
          piStack_14 = &iStack_1c;
        }
        break;
      case 0xf:
        sub_41b170();
        break;
      case 0x10:
        sub_41b1d0();
        break;
      case 0x11:
        DoReAdoptPet((int4 *)piVar2[4]);
        break;
      case 0x12:
        sub_405240((int4 *)&pvRam006587c0,piVar2[2]);
      }
      iStack_38 = iStack_38 + 1;
      iStack_34 = iStack_34 + 0x14;
    } while (iStack_38 < iStack_24);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pvRam006587c0
#undef pcRam005a755c
#undef piRam0066aacc
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef pxStack_2c
#undef pvStack_28
#undef iStack_24
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4
