#include "petz.h"
#include "petz_eh.h"

/* 4f2be0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl sub_4f3800(int4 a1, int4 a2, int4 a3);
extern bool __thiscall PetModule__GetIsFreeToTakeOutPet(int4 *this, int4 *a1);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall DoorMatch__ctor(int4 *this, int4 a1);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern void __thiscall PetModule__GetRandomPetToComeOut(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall PetModule__GetMostNeglectedPet(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern bool __thiscall PetzInfo__GetIsDependent(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern bool __thiscall Sprite_Adpt__LoadPetz(int4 *this, int4 a1, bool a2, bool a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall PetModule__GetNonDependentPetsArray(int4 *this, int4 *a1, bool *a2, int4 *a3);
extern void __thiscall PetModule__GetPetsNotOut(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4);
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define iRam0066a85c (*(int4 *)A(0x66a85c))
#define piRam0066aacc (*(int4 **)A(0x66aacc))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define xRam0066a820 (*(int4 *)A(0x66a820))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
void __thiscall PetModule__CheckForPetToComeOut(int4 *this);
#define iStack_94 (*(int4 *)(_stk+12))
#define aiStack_90 (*(int4 (*) [3])(_stk+16))
#define iStack_84 (*(int4 *)(_stk+28))
#define aiStack_80 (*(int4 (*) [4])(_stk+32))
#define aiStack_70 (*(int4 (*) [4])(_stk+48))
#define iStack_60 (*(int4 *)(_stk+64))
#define piStack_5c (*(int4 **)(_stk+68))
#define piStack_58 (*(int4 **)(_stk+72))
#define iStack_54 (*(int4 *)(_stk+76))
#define pvStack_50 (*(void **)(_stk+80))
#define xStack_4c (*(xunknown4 *)(_stk+84))
#define xStack_48 (*(xunknown4 *)(_stk+88))
#define pvStack_44 (*(void **)(_stk+92))
#define iStack_40 (*(int4 *)(_stk+96))
#define iStack_3c (*(int4 *)(_stk+100))
#define pxStack_38 (*(xunknown4 **)(_stk+104))
#define iStack_34 (*(int4 *)(_stk+108))
#define xStack_30 (*(xunknown4 *)(_stk+112))
#define piStack_2c (*(int4 **)(_stk+116))
#define iStack_28 (*(int4 *)(_stk+120))
#define iStack_24 (*(int4 *)(_stk+124))
#define iStack_20 (*(int4 *)(_stk+128))
#define iStack_1c (*(int4 *)(_stk+132))
#define bStack_15 (*(bool *)(_stk+139))
#define pxStack_14 (*(xunknown1 **)(_stk+140))
#define xStack_10 (*(xunknown4 *)(_stk+144))
#define xStack_c (*(xunknown4 *)(_stk+148))
#define iStack_8 (*(int4 *)(_stk+152))
void __thiscall PetModule__CheckForPetToComeOut(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[160] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 xVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a4;
  int4 a5;




























  
  iStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_2c = this;
  pxStack_14 = (xunknown1 *)((int4 *)(((int4*)(_stk+0))));
  iStack_20 = -1;
  pxStack_14 = (xunknown1 *)((int4 *)(((int4*)(_stk+0))));
  iVar4 = Get_ShlGlobals();
  if (((*(int2 *)(iVar4 + 0x348) != 0) && (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x274) != 0))
     && ((iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x368) == 1 ||
         (iVar4 = Get_ShlGlobals(), (*(int4 *)(iVar4 + 0x368) % 0x50 == 0 && *(int4 *)(iVar4 + 0x368) < 0x300))))) {
    iVar4 = 0;
    iVar8 = 0x348;
    do {
      iVar5 = Get_ShlGlobals();
      if (*(int2 *)(iVar5 + iVar8) != 0) {
        iStack_20 = iVar4;
      }
      iVar8 = iVar8 + 2;
      iVar4 = iVar4 + 1;
    } while (iVar8 < 0x358);
  }
  iVar4 = Get_ShlGlobals();
  if ((iVar4 == 0) || (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) == '\0')) {
    iVar4 = Get_ShlGlobals();
    iVar8 = *(int4 *)(iVar4 + 0x370) + -1;
    *(int4 *)(iVar4 + 0x370) = iVar8;
    if ((0 < iVar8) ||
       ((iStack_20 == -1 &&
        ((iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x1d) == '\0' ||
         (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x368) != 0x14)))))) goto code_r0x004f3433;
  }
  else {
    iVar4 = Get_ShlGlobals();
    iVar8 = *(int4 *)(iVar4 + 0x370) + -1;
    *(int4 *)(iVar4 + 0x370) = iVar8;
    if ((0 < iVar8) && (iStack_20 == -1)) {
      iVar4 = Get_ShlGlobals();
      if (*(char *)(iVar4 + 0x1d) == '\0') goto code_r0x004f3433;
      iVar4 = Get_ShlGlobals();
      if (*(int4 *)(iVar4 + 0x368) != 0x14) {
        *unaff_FS_OFFSET = xStack_10;
        return;
      }
    }
  }
  iVar4 = Get_ShlGlobals();
  if ((iVar4 == 0) || (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) == '\0')) {
    sub_4cf360((int4 *)&pxStack_38,0);
    iStack_8 = 0;
    iVar4 = Get_g_Case(aiStack_70);
    iVar4 = *(int4 *)(iVar4 + 0xc);
    XDLink__dtor(aiStack_70);
    if (iVar4 == 0) {
code_r0x004f2d9c:
      iStack_8 = 0xffffffff;
      sub_48ad00((int4)&pxStack_38,iStack_34);
      goto code_r0x004f2e3b;
    }
    iVar4 = Get_g_Case(aiStack_80);
    if ((*(int4 *)(*(int4 *)(iVar4 + 0xc) + 0x3c60) == 2) &&
       (iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63ac10))), iVar4 != 0)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    XDLink__dtor(aiStack_80);
    if (bVar3) goto code_r0x004f2d9c;
    iVar4 = DoorMatch__ctor(aiStack_90,0);
    (*(uint1*)((char*)&iStack_8+0)) = 1;
    (*(uint1*)((char*)&iStack_8+0)) = 1;
    iVar8 = sub_4f3800((int4)&pxStack_38,iVar4,2);
    (*(uint1*)((char*)&iStack_8+0)) = 0;
    iStack_8 = (uint4)(((uint4)iStack_8>>8)&0xffffff) << 8;
    XSmartObject__dtor(aiStack_90);
    iVar4 = iStack_34;
    if (iVar8 < 1) goto code_r0x004f2d9c;
    iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iStack_8 = 0xffffffff;
    iVar4 = pxStack_38[(int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % (int8)iVar4)];
    sub_48ad00((int4)&pxStack_38,iStack_34);
    if ((iVar4 == 0) ||
       (iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63b2b0))), iVar4 == 0))
    goto code_r0x004f2e3b;
code_r0x004f2e58:
    bStack_15 = false;
    pvStack_50 = (void *)0x0;
    xStack_4c = 0;
    xStack_48 = 8;
    pvStack_50 = (void *)sub_463ff0(0x20);
    piVar6 = piStack_2c;
    iStack_8 = 2;
    PetModule__GetNonDependentPetsArray(piStack_2c,(int4 *)&pvStack_50,&bStack_15,&iStack_20);
    bVar3 = PetModule__GetIsFreeToTakeOutPet(piVar6,(int4 *)&pvStack_50);
    if ((bVar3) && (bStack_15 == false)) {
      iStack_28 = -1;
      iStack_24 = -1;
      pvStack_44 = (void *)0x0;
      iStack_40 = 0;
      iStack_3c = iRam0066aa04;
      pvStack_44 = (void *)sub_463ff0(iRam0066aa04 * 4);
      (*(uint1*)((char*)&iStack_8+0)) = 3;
      iStack_8 = CONCAT31((((uint4)iStack_8>>8)&0xffffff),3);
      iStack_1c = -1;
      iVar4 = Get_ShlGlobals();
      if (*(int4 *)(iVar4 + 0x274) == 0) {
        iStack_28 = 0;
      }
      else {
        PetModule__GetPetsNotOut
                  (piVar6,(int4 *)&pvStack_44,&iStack_1c,&iStack_20,(int4 *)&pvStack_50);
        if ((0 < iStack_40) &&
           ((iVar4 = Get_ShlGlobals(), iVar4 == 0 ||
            (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) == '\0')))) {
          PetModule__GetMostNeglectedPet(piVar6,(int4 *)&pvStack_44,&iStack_24,&iStack_28);
        }
      }
      if (iStack_24 < 0) {
code_r0x004f2f7b:
        if (iStack_1c == -1) {
          PetModule__GetRandomPetToComeOut
                    (piVar6,(int4 *)&pvStack_44,&iStack_1c,(int4 *)&pvStack_50);
        }
      }
      else if (iStack_1c == -1) {
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x1e) {
          iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
          *(int4 *)(*(int4 *)(iStack_24 * 0x10 + 0xc + iRam0066aa10) + 0x44) = iVar4;
        }
        iStack_1c = iStack_24;
        goto code_r0x004f2f7b;
      }
      if (-1 < iStack_1c) {
        iVar4 = Get_ShlGlobals();
        if (*(int4 *)(iVar4 + 0x274) == 0) {
code_r0x004f2ffb:
          iVar4 = Get_ShlGlobals();
          if (((iVar4 == 0) || (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) == '\0')) ||
             ((piVar6 = *(int4 **)(iStack_1c * 0x10 + 0xc + iRam0066aa10), piVar6[0x16f04] != 0
              || ((piVar6[0x16ee4] != 0 || (bVar3 = PetzInfo__GetIsDependent(piVar6), bVar3)))))) {
            iVar4 = Get_ShlGlobals();
            if (((iVar4 == 0) || (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) == '\0')) &&
               ((iVar4 = Get_SSvGlobals(), *(char *)(iVar4 + 0x10) == '\0' ||
                (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) != '\0')))) {
              iVar4 = Get_ShlGlobals();
              if (*(int4 *)(iVar4 + 0x274) == 0) {
                Sprite_Adpt__LoadPetz
                          (piRam0066aacc,(int4)(int2)((int2)iStack_1c + 3000),iStack_20 != -1,
                           false);
              }
              else if (((*(uint4 *)(iStack_1c * 0x430 + 0x314 + iRam0066aa00) & 0xc00) == 0) &&
                      (bVar3 = PetzInfo__GetIsDependent
                                         (*(int4 **)(iStack_1c * 0x10 + 0xc + iRam0066aa10)),
                      !bVar3)) {
                iVar4 = Get_g_Case(&iStack_60);
                piVar6 = *(int4 **)(iVar4 + 0xc);
                iVar4 = *piVar6;
                (*(uint1*)((char*)&iStack_8+0)) = 10;
                iStack_8 = CONCAT31((((uint4)iStack_8>>8)&0xffffff),10);
                ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x2dc))))((int4)(piVar6),(int4)((int4)*(int2 *)(iStack_1c * 0x430 + iRam0066aa00)),(int4)(CONCAT31((unkint3)((uint4)iStack_20 >> 8),iStack_20 != -1)),(int4)(0),(int4)(0));
                iStack_60 = A(0x5a76ac);
                if (piStack_5c != &iStack_60) {
                  piStack_5c[2] = (int4)piStack_58;
                  piStack_58[1] = (int4)piStack_5c;
                  piStack_5c = &iStack_60;
                  piStack_58 = &iStack_60;
                }
              }
            }
          }
          else {
            iVar4 = Get_ShlGlobals();
            if (*(char *)(iVar4 + 0x11) == '\0') {
              pxStack_38 = (xunknown4 *)0x0;
              iStack_34 = 0;
              xStack_30 = 0;
              pxStack_38 = (xunknown4 *)sub_463ff0(0);
              iVar4 = iStack_1c;
              (*(uint1*)((char*)&iStack_8+0)) = 4;
              (*(uint1*)((char*)&iStack_8+0)) = 4;
              Match__ctor(&iStack_94,0);
              iStack_84 = iVar4;
              iStack_94 = A(0x5bdcd8);
              (*(uint1*)((char*)&iStack_8+0)) = 5;
              (*(uint1*)((char*)&iStack_8+0)) = 5;
              iVar4 = Match__ScreenList_4c9720
                                (&iStack_94,&iRam0066a85c,(int4 *)&pxStack_38,false);
              (*(uint1*)((char*)&iStack_8+0)) = 4;
              (*(uint1*)((char*)&iStack_8+0)) = 4;
              XSmartObject__dtor(&iStack_94);
              if (iVar4 == 1) {
                piVar6 = (int4 *)*pxStack_38;
                if ((char)piVar6[0xf83] != '\0') {
                  *(xunknown1 *)(piVar6 + 0xf83) = 0;
                  *(xunknown1 *)(piVar6 + 0xca8) = 0;
                  *(xunknown1 *)((int4)piVar6 + 0x490f) = 1;
                  *(xunknown1 *)(piVar6 + 0x393) = 1;
                  Fudger__SetFudgerNow(piVar6 + 0x386,0);
                  *(xunknown1 *)(piVar6 + 0x3c1) = 1;
                  Fudger__SetFudgerNow(piVar6 + 0x3b4,0);
                }
                if (*(char *)(piVar6[0xf54] + 0x20) == '\0') {
                  *(xunknown1 *)(piVar6[0xf54] + 0x20) = 1;
                }
                Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar6,-1);
                ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x91c))))((int4)(piVar6));
              }
              else {
                a5 = 0;
                a4 = A(0x6477a0);
                iVar5 = A(0x63bf48);
                iVar8 = 0;
                iVar4 = iRam0066aa00 + iStack_1c * 0x430;
                piVar6 = (int4 *)XDownload__DLLNew(0,(char *)(iVar4 + 0x202),
                                                   *(int4 *)(iVar4 + 0x308));
                piVar6 = (int4 *)RTDynamicCast(piVar6,iVar8,iVar5,a4,a5);
                piStack_2c = piVar6;
                if (piVar6 != (int4 *)0x0) {
                  piVar1 = (int4 *)piVar6[0x12d9];
                  (*(uint1*)((char*)&iStack_8+0)) = 6;
                  (*(uint1*)((char*)&iStack_8+0)) = 6;
                  if (piVar1 == (int4 *)0x0) {
code_r0x004f31a4:
                    piStack_58 = &iStack_60;
                    piStack_5c = &iStack_60;
                    iStack_54 = 0;
                    iStack_60 = A(0x5a79ec);
                    iVar4 = *(int4 *)(iStack_1c * 0x10 + iRam0066aa10 + 0xc);
                    (*(uint1*)((char*)&iStack_8+0)) = 7;
                    (*(uint1*)((char*)&iStack_8+0)) = 7;
                    EHT = 1;
                    sub_41b350(&iStack_60,iVar4);
                    if (EHF != 0) {
                      EHF = 0;
                      XDLink__dtor(&iStack_60);
                      goto code_r0x004f323a;
                    }
                    (*(uint1*)((char*)&iStack_8+0)) = 8;
                    (*(uint1*)((char*)&iStack_8+0)) = 8;
                    EHT = 1;
                    sub_41b350(piVar6 + 0x12d6,iStack_54);
                    if (EHF != 0) {
                      EHF = 0;
                      XDLink__dtor(&iStack_60);
                      goto code_r0x004f323a;
                    }
                    (*(uint1*)((char*)&iStack_8+0)) = 6;
                    (*(uint1*)((char*)&iStack_8+0)) = 6;
                    iStack_60 = A(0x5a76ac);
                    if (piStack_5c != &iStack_60) {
                      EHT = 1;
                      XDLink__Detach(&iStack_60);
                      if (EHF != 0) goto code_r0x004f323a;
                    }
                    EHT = 1;
                    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x468))))((int4)(piVar6),(int4)(iStack_1c * 0x430 + iRam0066aa00),(int4)(1));
                    if (EHF != 0) goto code_r0x004f323a;
                    piVar6[0xe6a] = piVar6[0xe6a] | 0x200;
                  }
                  else {
                    EHT = 1;
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
                    if (EHF == 0) goto code_r0x004f31a4;
code_r0x004f323a:
                    EHF = 0;
                    if (piStack_2c != (int4 *)0x0) {
                      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_2c)))((int4)(piStack_2c),(int4)(1));
                    }
                    xVar2 = xRam006696c0;
                    xRam006696c0 = 0;
                    xRam006696c4 = xVar2;
                  }
                  (*(uint1*)((char*)&iStack_8+0)) = 4;
                  ((struct{uint4 l:8,h:24;}*)&iStack_8)->h = 0;
                }
              }
              (*(uint1*)((char*)&iStack_8+0)) = 3;
              iStack_8 = CONCAT31((((uint4)iStack_8>>8)&0xffffff),3);
              sub_406510((int4)&pxStack_38);
            }
          }
        }
        else {
          iVar4 = *(int4 *)(iStack_1c * 0x10 + 0xc + iRam0066aa10);
          iVar8 = iRam0066a860;
          do {
            iVar8 = iVar8 + -1;
            if (iVar8 < 0) goto code_r0x004f2ffb;
            piVar6 = *(int4 **)(iRam0066a85c + iVar8 * 4);
          } while ((((piVar6 == (int4 *)0x0) ||
                    (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6)), (char)iVar5 == '\0')) ||
                   (piVar6 = *(int4 **)(iRam0066a85c + iVar8 * 4), piVar6[0x12d9] != iVar4)) ||
                  (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x68))))((int4)(piVar6)), (char)iVar5 == '\0'));
        }
      }
      (*(uint1*)((char*)&iStack_8+0)) = 2;
      iStack_8 = CONCAT31((((uint4)iStack_8>>8)&0xffffff),2);
      if (pvStack_44 != (void *)0x0) {
        PetzDelete(pvStack_44);
        pvStack_44 = (void *)0x0;
      }
    }
    iStack_8 = 0xffffffff;
    if (pvStack_50 != (void *)0x0) {
      PetzDelete(pvStack_50);
      pvStack_50 = (void *)0x0;
    }
  }
  else {
code_r0x004f2e3b:
    iVar4 = Get_ShlGlobals();
    if ((iVar4 != 0) && (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) != '\0'))
    goto code_r0x004f2e58;
  }
  iVar4 = Get_ShlGlobals();
  if ((*(int4 *)(iVar4 + 0x274) == 0) ||
     ((iVar4 = Get_ShlGlobals(), iVar4 != 0 &&
      (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) != '\0')))) {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar7 = iVar4 >> 2 & 0x80000007;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
    }
    iVar4 = uVar7 + 2;
  }
  else {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar4 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 0x1e) + 0x1e;
  }
  iVar8 = Get_ShlGlobals();
  *(int4 *)(iVar8 + 0x370) = iVar4 * 0x14;
code_r0x004f3433:
  *unaff_FS_OFFSET = xStack_10;
  return;
}
#undef xRam006696c4
#undef iRam0066aa00
#undef iRam0066aa04
#undef iRam0066a860
#undef iRam0066a85c
#undef piRam0066aacc
#undef iRam0066aa10
#undef xRam0066a820
#undef xRam006696c0
#undef iStack_94
#undef aiStack_90
#undef iStack_84
#undef aiStack_80
#undef aiStack_70
#undef iStack_60
#undef piStack_5c
#undef piStack_58
#undef iStack_54
#undef pvStack_50
#undef xStack_4c
#undef xStack_48
#undef pvStack_44
#undef iStack_40
#undef iStack_3c
#undef pxStack_38
#undef iStack_34
#undef xStack_30
#undef piStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef bStack_15
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef iStack_8
