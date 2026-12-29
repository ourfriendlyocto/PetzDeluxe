#include "petz.h"
#include "petz_eh.h"

/* 426070 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall LinezCache__ClearCache(int4 *this);
extern int4 __thiscall LinezCache__SetupCache(int4 *this, char *a1, uint4 a2, int4 *a3, char *a4);
extern int4 __thiscall sub_42b800(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall sub_42ba10(int4 *this, int4 a1);
extern void __thiscall LinezDict__dtor(int4 *this);
extern bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1);
extern int4 __thiscall sub_42b5a0(int4 *this, int4 a1);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __thiscall ClothingInfo__ctor_4268b0(int4 *this);
extern int4 __thiscall sub_42b8c0(int4 *this, int4 a1);
extern int4 __thiscall XDib__GetBitmap(int4 *this);
extern int4 __stdcall sub_534740(int4 a1, int4 a2);
extern int4 __thiscall sub_42b840(int4 *this, int4 a1);
extern int4 __thiscall sub_42bdc0(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall sub_42b7c0(int4 *this);
extern int4 __thiscall sub_42be40(int4 *this);
extern int4 __thiscall sub_481ed0(int4 *this, int4 a1);
extern int4 __thiscall sub_42b9d0(int4 *this, int4 a1);
extern int4 __thiscall ClothingInfo__ctor(int4 *this, int4 *a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall LinezDict__ctor(int4 *this);
extern void __thiscall BallAttachInfo__Init(int4 *this);
extern int4 __stdcall sub_42dde0(int4 a1, int4 a2);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall sub_406460(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall ClothingInfo__dtor(int4 *this);
extern void __thiscall PetzApp_CommandList__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_42b570(int4 *this, int4 a1);
extern int4 __thiscall sub_42b8f0(int4 *this, int4 a1);
extern int4 __thiscall sub_42b970(int4 *this, int4 a1);
extern void __thiscall LinezCache__dtor(int4 *this);
bool __cdecl ClothingInfo__InitFromFile_426070(int4 *a1, char *a2, char *a3, int4 a4, int4 a5, int4 *a6);
#define xStack_1c0 (*(xunknown4 *)(_stk+0))
#define xStack_bc (*(xunknown4 *)(_stk+260))
#define iStack_50 (*(int4 *)(_stk+368))
#define iStack_4c (*(int4 *)(_stk+372))
#define iStack_44 (*(int4 *)(_stk+380))
#define iStack_40 (*(int4 *)(_stk+384))
#define iStack_28 (*(int4 *)(_stk+408))
#define iStack_24 (*(int4 *)(_stk+412))
#define piStack_1c (*(int4 **)(_stk+420))
#define piStack_18 (*(int4 **)(_stk+424))
#define pxStack_14 (*(xunknown1 **)(_stk+428))
#define xStack_10 (*(xunknown4 *)(_stk+432))
#define xStack_c (*(xunknown4 *)(_stk+436))
#define xStack_8 (*(xunknown4 *)(_stk+440))
bool __cdecl ClothingInfo__InitFromFile_426070(int4 *a1, char *a2, char *a3, int4 a4, int4 a5, int4 *a6)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,0x0);

  char _stk[448] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  uint4 uVar8;
  uint4 uVar9;
  int4 *piVar10;
  char *pcVar11;
  char *pcVar12;
  int4 *piVar13;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;














  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (xunknown1 *)&xStack_1c0;
  piStack_18 = (int4 *)0x0;
  pxStack_14 = (xunknown1 *)&xStack_1c0;
  sub_481ed0(&iStack_50,4);
  xStack_8 = 0;
  LinezDict__ctor(&iStack_44);
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  sub_4cf360(&iStack_28,0);
  (*(uint1*)((char*)&xStack_8+0)) = 2;
  xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),2);
  (*(uint1*)((char*)&xStack_1c0+0)) = 0;
  xStack_bc = 0;
  LinezCache__ClearCache(&xStack_1c0);
  uVar8 = *(uint4 *)(a5 * 4 + A(0x5a8948));
  xStack_8 = 3;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  (*(uint1*)((char*)&xStack_8+0)) = 4;
  (*(uint1*)((char*)&xStack_8+0)) = 4;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  EHT = 1;
  iVar4 = LinezCache__SetupCache(&xStack_1c0,a2,uVar8,a6,(char *)0x0);
  if (EHF == 0) {
    if (iVar4 != 0) {
code_r0x004264f2:
      xStack_8 = 3;
      sub_45b3a0((int4)&piStack_18);
      xStack_8 = 0xffffffff;
      iVar4 = a1[1];
      LinezCache__dtor(&xStack_1c0);
      *unaff_FS_OFFSET = xStack_10;
      return 0 < iVar4;
    }
    EHT = 1;
    bVar2 = LinezDict__SetFilePosition(&iStack_44,(char *)A(0x63c248));
    if (EHF == 0) {
      if (bVar2) {
        EHT = 1;
        piVar5 = (int4 *)sub_463ff0(0x110);
        if (EHF != 0) goto code_r0x00426533;
        piStack_1c = piVar5;
        (*(uint1*)((char*)&xStack_8+0)) = 5;
        (*(uint1*)((char*)&xStack_8+0)) = 5;
        if (piVar5 == (int4 *)0x0) {
          (*(uint1*)((char*)&xStack_8+0)) = 4;
          (*(uint1*)((char*)&xStack_8+0)) = 4;
          piStack_18 = (int4 *)0x0;
        }
        else {
          EHT = 1;
          ClothingInfo__ctor_4268b0(piVar5);
          if (EHF != 0) {
            EHF = 0;
            PetzDelete(piStack_1c);
            goto code_r0x00426533;
          }
          (*(uint1*)((char*)&xStack_8+0)) = 6;
          (*(uint1*)((char*)&xStack_8+0)) = 6;
          piVar5[0x37] = -1;
          EHT = 1;
          sub_42b570(piVar5 + 0x38,0);
          if (EHF != 0) {
            EHF = 0;
            ClothingInfo__dtor(piStack_1c);
            PetzDelete(piStack_1c);
            goto code_r0x00426533;
          }
          (*(uint1*)((char*)&xStack_8+0)) = 7;
          (*(uint1*)((char*)&xStack_8+0)) = 7;
          EHT = 1;
          sub_42b570(piVar5 + 0x3b,0);
          if (EHF != 0) {
            EHF = 0;
            sub_42b7c0(piStack_1c + 0x38);
            ClothingInfo__dtor(piStack_1c);
            PetzDelete(piStack_1c);
            goto code_r0x00426533;
          }
          (*(uint1*)((char*)&xStack_8+0)) = 8;
          (*(uint1*)((char*)&xStack_8+0)) = 8;
          EHT = 1;
          sub_42b800(piVar5 + 0x3e,0);
          if (EHF != 0) {
            EHF = 0;
            sub_42b7c0(piStack_1c + 0x3b);
            sub_42b7c0(piStack_1c + 0x38);
            ClothingInfo__dtor(piStack_1c);
            PetzDelete(piStack_1c);
            goto code_r0x00426533;
          }
          (*(uint1*)((char*)&xStack_8+0)) = 9;
          (*(uint1*)((char*)&xStack_8+0)) = 9;
          EHT = 1;
          sub_42b8c0(piVar5 + 0x41,0);
          if (EHF != 0) {
            EHF = 0;
            PetzApp_CommandList__dtor(piStack_1c + 0x3e);
            sub_42b7c0(piStack_1c + 0x3b);
            sub_42b7c0(piStack_1c + 0x38);
            ClothingInfo__dtor(piStack_1c);
            PetzDelete(piStack_1c);
            goto code_r0x00426533;
          }
          *piVar5 = A(0x5a89ac);
          (*(uint1*)((char*)&xStack_8+0)) = 4;
          (*(uint1*)((char*)&xStack_8+0)) = 4;
          piStack_18 = piVar5;
        }
      }
      bVar2 = true;
      EHT = 1;
      bVar3 = LinezDict__SetFilePosition(&iStack_44,(char *)A(0x63c238));
      if (EHF == 0) {
        if (!bVar3) {
code_r0x00426269:
          if (piStack_18 != (int4 *)0x0) {
            uVar8 = 0xffffffff;
            pcVar11 = a2;
            do {
              pcVar12 = pcVar11;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar12 = pcVar11 + 1;
              cVar1 = *pcVar11;
              pcVar11 = pcVar12;
            } while (cVar1 != '\0');
            uVar8 = ~uVar8;
            piVar5 = (int4 *)(pcVar12 + -uVar8);
            piVar6 = piStack_18 + 0x12;
            for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *piVar6 = *piVar5;
              piVar5 = piVar5 + 1;
              piVar6 = piVar6 + 1;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(char *)piVar6 = (char)*piVar5;
              piVar5 = (int4 *)((int4)piVar5 + 1);
              piVar6 = (int4 *)((int4)piVar6 + 1);
            }
            if (a3 != (char *)0x0) {
              uVar8 = 0xffffffff;
              pcVar11 = a3;
              do {
                pcVar12 = pcVar11;
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                pcVar12 = pcVar11 + 1;
                cVar1 = *pcVar11;
                pcVar11 = pcVar12;
              } while (cVar1 != '\0');
              uVar8 = ~uVar8;
              piVar5 = (int4 *)(pcVar12 + -uVar8);
              piVar6 = piStack_18 + 2;
              for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                *piVar6 = *piVar5;
                piVar5 = piVar5 + 1;
                piVar6 = piVar6 + 1;
              }
              for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(char *)piVar6 = (char)*piVar5;
                piVar5 = (int4 *)((int4)piVar5 + 1);
                piVar6 = (int4 *)((int4)piVar6 + 1);
              }
            }
code_r0x00426324:
            EHT = 1;
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piStack_18 + 0xc))))((int4)(piStack_18),(int4)((int4)&xStack_1c0),(int4)((int4)a6));
            if (EHF == 0) {
              if ((char)iVar4 == '\0') goto code_r0x004264f2;
              if (a4 == 0) goto code_r0x00426355;
              EHT = 1;
              iVar4 = XDib__GetBitmap(piStack_18 + 1);
              if (EHF == 0) goto code_r0x00426351;
            }
            goto code_r0x00426533;
          }
          (*(uint1*)((char*)&xStack_8+0)) = 0x10;
          ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
          EHT = 1;
          LinezCache__ClearCache(&xStack_1c0);
          if (EHF == 0) {
            (*(uint1*)((char*)&xStack_8+0)) = 0xf;
            (*(uint1*)((char*)&xStack_8+0)) = 0xf;
            EHT = 1;
            sub_48ad00((int4)&iStack_28,iStack_24);
            if (EHF == 0) {
              (*(uint1*)((char*)&xStack_8+0)) = 0xe;
              (*(uint1*)((char*)&xStack_8+0)) = 0xe;
              EHT = 1;
              sub_42dde0((int4)&iStack_44,iStack_40);
              if (EHF == 0) {
                xStack_8 = 0xffffffff;
                sub_534740(iStack_50,iStack_4c);
                sub_406510((int4)&iStack_50);
                *unaff_FS_OFFSET = xStack_10;
                return false;
              }
              EHF = 0;
              sub_42be40(&iStack_50);
            }
            else {
              EHF = 0;
              LinezDict__dtor(&iStack_44);
              sub_42be40(&iStack_50);
            }
          }
          else {
            EHF = 0;
            PetzApp_CommandList__dtor(&iStack_28);
            LinezDict__dtor(&iStack_44);
            sub_42be40(&iStack_50);
          }
          goto code_r0x00426533;
        }
        bVar2 = false;
        EHT = 1;
        piVar5 = (int4 *)sub_463ff0(0x128);
        if (EHF == 0) {
          piStack_1c = piVar5;
          (*(uint1*)((char*)&xStack_8+0)) = 10;
          (*(uint1*)((char*)&xStack_8+0)) = 10;
          if (piVar5 == (int4 *)0x0) {
            (*(uint1*)((char*)&xStack_8+0)) = 4;
            (*(uint1*)((char*)&xStack_8+0)) = 4;
            piStack_18 = (int4 *)0x0;
            goto code_r0x00426269;
          }
          EHT = 1;
          ClothingInfo__ctor_4268b0(piVar5);
          if (EHF == 0) {
            (*(uint1*)((char*)&xStack_8+0)) = 0xb;
            (*(uint1*)((char*)&xStack_8+0)) = 0xb;
            EHT = 1;
            BallAttachInfo__Init(piVar5 + 0x37);
            if (EHF == 0) {
              EHT = 1;
              sub_4cf360(piVar5 + 0x3d,0);
              if (EHF == 0) {
                (*(uint1*)((char*)&xStack_8+0)) = 0xc;
                (*(uint1*)((char*)&xStack_8+0)) = 0xc;
                EHT = 1;
                sub_42b9d0(piVar5 + 0x40,0);
                if (EHF == 0) {
                  (*(uint1*)((char*)&xStack_8+0)) = 0xd;
                  (*(uint1*)((char*)&xStack_8+0)) = 0xd;
                  EHT = 1;
                  sub_42b8c0(piVar5 + 0x45,0);
                  if (EHF == 0) {
                    *piVar5 = A(0x5a898c);
                    piVar5[0x32] = 0;
                    piVar5[0x33] = -1;
                    piVar5[0x43] = -1;
                    piVar5[0x44] = -1;
                    piVar5[0x48] = -1;
                    piVar5[0x49] = -1;
                    (*(uint1*)((char*)&xStack_8+0)) = 4;
                    (*(uint1*)((char*)&xStack_8+0)) = 4;
                    piStack_18 = piVar5;
                    goto code_r0x00426269;
                  }
                  EHF = 0;
                  PetzApp_CommandList__dtor(piStack_1c + 0x40);
                  PetzApp_CommandList__dtor(piStack_1c + 0x3d);
                  ClothingInfo__dtor(piStack_1c);
                  PetzDelete(piStack_1c);
                }
                else {
                  EHF = 0;
                  PetzApp_CommandList__dtor(piStack_1c + 0x3d);
                  ClothingInfo__dtor(piStack_1c);
                  PetzDelete(piStack_1c);
                }
                goto code_r0x00426533;
              }
            }
            EHF = 0;
            ClothingInfo__dtor(piStack_1c);
            PetzDelete(piStack_1c);
          }
          else {
            EHF = 0;
            PetzDelete(piStack_1c);
          }
        }
      }
    }
  }
code_r0x00426533:
  EHF = 0;
  sub_45b3a0((int4)&piStack_18);
  sub_42bdc0(a1);
  sub_406460(a1);
  EHagain();
code_r0x00426351:
  if (iVar4 == a4) {
code_r0x00426355:
    if (bVar2) {
      EHT = 1;
      piVar6 = (int4 *)sub_463ff0(0x110);
      piVar5 = piStack_18;
      if (EHF != 0) goto code_r0x00426533;
      (*(uint1*)((char*)&xStack_8+0)) = 0x11;
      (*(uint1*)((char*)&xStack_8+0)) = 0x11;
      if (piVar6 == (int4 *)0x0) {
        (*(uint1*)((char*)&xStack_8+0)) = 4;
        (*(uint1*)((char*)&xStack_8+0)) = 4;
        EHT = 1;
        pxVar7 = (xunknown4 *)sub_48fae0(a1);
        if (EHF != 0) goto code_r0x00426533;
        *pxVar7 = 0;
      }
      else {
        EHT = 1;
        ClothingInfo__ctor(piVar6,piStack_18);
        if (EHF != 0) {
          EHF = 0;
          PetzDelete(piVar6);
          goto code_r0x00426533;
        }
        iVar4 = piVar5[0x37];
        (*(uint1*)((char*)&xStack_8+0)) = 0x12;
        (*(uint1*)((char*)&xStack_8+0)) = 0x12;
        piVar6[0x37] = iVar4;
        EHT = 1;
        sub_42b5a0(piVar6 + 0x38,(int4)(piVar5 + 0x38));
        if (EHF != 0) {
          EHF = 0;
          ClothingInfo__dtor(piVar6);
          PetzDelete(piVar6);
          goto code_r0x00426533;
        }
        (*(uint1*)((char*)&xStack_8+0)) = 0x13;
        (*(uint1*)((char*)&xStack_8+0)) = 0x13;
        EHT = 1;
        sub_42b5a0(piVar6 + 0x3b,(int4)(piVar5 + 0x3b));
        if (EHF != 0) {
          EHF = 0;
          sub_42b7c0(piVar6 + 0x38);
          ClothingInfo__dtor(piVar6);
          PetzDelete(piVar6);
          goto code_r0x00426533;
        }
        (*(uint1*)((char*)&xStack_8+0)) = 0x14;
        (*(uint1*)((char*)&xStack_8+0)) = 0x14;
        EHT = 1;
        sub_42b840(piVar6 + 0x3e,(int4)(piVar5 + 0x3e));
        if (EHF != 0) {
          EHF = 0;
          sub_42b7c0(piVar6 + 0x3b);
          sub_42b7c0(piVar6 + 0x38);
          ClothingInfo__dtor(piVar6);
          PetzDelete(piVar6);
          goto code_r0x00426533;
        }
        (*(uint1*)((char*)&xStack_8+0)) = 0x15;
        (*(uint1*)((char*)&xStack_8+0)) = 0x15;
        EHT = 1;
        sub_42b8f0(piVar6 + 0x41,(int4)(piVar5 + 0x41));
        if (EHF != 0) {
          EHF = 0;
          PetzApp_CommandList__dtor(piVar6 + 0x3e);
          sub_42b7c0(piVar6 + 0x3b);
          sub_42b7c0(piVar6 + 0x38);
          ClothingInfo__dtor(piVar6);
          PetzDelete(piVar6);
          goto code_r0x00426533;
        }
        *piVar6 = A(0x5a89ac);
        (*(uint1*)((char*)&xStack_8+0)) = 4;
        (*(uint1*)((char*)&xStack_8+0)) = 4;
        EHT = 1;
        pxVar7 = (xunknown4 *)sub_48fae0(a1);
        if (EHF != 0) goto code_r0x00426533;
        *pxVar7 = piVar6;
      }
    }
    else {
      EHT = 1;
      piVar6 = (int4 *)sub_463ff0(0x128);
      piVar5 = piStack_18;
      if (EHF != 0) goto code_r0x00426533;
      (*(uint1*)((char*)&xStack_8+0)) = 0x16;
      (*(uint1*)((char*)&xStack_8+0)) = 0x16;
      if (piVar6 == (int4 *)0x0) {
        piVar6 = (int4 *)0x0;
      }
      else {
        EHT = 1;
        ClothingInfo__ctor(piVar6,piStack_18);
        if (EHF != 0) {
          EHF = 0;
          PetzDelete(piVar6);
          goto code_r0x00426533;
        }
        (*(uint1*)((char*)&xStack_8+0)) = 0x17;
        (*(uint1*)((char*)&xStack_8+0)) = 0x17;
        piVar10 = piVar5 + 0x37;
        piVar13 = piVar6 + 0x37;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar13 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar13 = piVar13 + 1;
        }
        EHT = 1;
        sub_42b970(piVar6 + 0x3d,(int4)(piVar5 + 0x3d));
        if (EHF != 0) {
          EHF = 0;
          ClothingInfo__dtor(piVar6);
          PetzDelete(piVar6);
          goto code_r0x00426533;
        }
        (*(uint1*)((char*)&xStack_8+0)) = 0x18;
        (*(uint1*)((char*)&xStack_8+0)) = 0x18;
        EHT = 1;
        sub_42ba10(piVar6 + 0x40,(int4)(piVar5 + 0x40));
        if (EHF != 0) {
          EHF = 0;
          PetzApp_CommandList__dtor(piVar6 + 0x3d);
          ClothingInfo__dtor(piVar6);
          PetzDelete(piVar6);
          goto code_r0x00426533;
        }
        piVar6[0x43] = piVar5[0x43];
        iVar4 = piVar5[0x44];
        (*(uint1*)((char*)&xStack_8+0)) = 0x19;
        (*(uint1*)((char*)&xStack_8+0)) = 0x19;
        piVar6[0x44] = iVar4;
        EHT = 1;
        sub_42b8f0(piVar6 + 0x45,(int4)(piVar5 + 0x45));
        if (EHF != 0) {
          EHF = 0;
          PetzApp_CommandList__dtor(piVar6 + 0x40);
          PetzApp_CommandList__dtor(piVar6 + 0x3d);
          ClothingInfo__dtor(piVar6);
          PetzDelete(piVar6);
          goto code_r0x00426533;
        }
        piVar6[0x48] = piVar5[0x48];
        piVar6[0x49] = piVar5[0x49];
        *piVar6 = A(0x5a898c);
      }
      (*(uint1*)((char*)&xStack_8+0)) = 4;
      (*(uint1*)((char*)&xStack_8+0)) = 4;
      EHT = 1;
      pxVar7 = (xunknown4 *)sub_48fae0(a1);
      if (EHF != 0) goto code_r0x00426533;
      *pxVar7 = piVar6;
    }
  }
  goto code_r0x00426324;
}
#undef xStack_1c0
#undef xStack_bc
#undef iStack_50
#undef iStack_4c
#undef iStack_44
#undef iStack_40
#undef iStack_28
#undef iStack_24
#undef piStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
