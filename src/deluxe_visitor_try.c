#include "petz.h"
#include "petz_eh.h"

/* PETZ DELUXE - a visitor like those of the Fantasy Castle or the Circus, but asked for by name: a copy of
   DownloadArea__CreateHostCharacter without its dice, its limit of three petz and its choice between dog and cat. */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl DownloadInfo__GetBreedClassLoadInfo(int2 a1);
extern void __thiscall PetSprite__InitPetSprite(int4 *this, int4 *a1, int4 a2, char *a3, char *a4, char *a5, bool a6, int4 a7);
extern int4 __thiscall sub_46cfa0(int4 *this);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a11 (*(bool*)&a11_w)
#define _a11 (*(int4*)&a11_w)
#define xStack_664 (*(xunknown4 *)(_stk+12))
#define acStack_462 (*(char (*) [286])(_stk+526))
#define aiStack_344 (*(int4 (*) [68])(_stk+812))
#define acStack_234 (*(char (*) [256])(_stk+1084))
#define acStack_134 (*(char (*) [256])(_stk+1340))
#define aiStack_34 (*(int4 (*) [3])(_stk+1596))
#define xStack_28 (*(xunknown4 *)(_stk+1608))
#define piStack_24 (*(int4 **)(_stk+1612))
#define pvStack_20 (*(void **)(_stk+1616))
#define piStack_1c (*(int4 **)(_stk+1620))
#define xStack_18 (*(xunknown4 *)(_stk+1624))
#define pxStack_14 (*(xunknown1 **)(_stk+1628))
#define xStack_10 (*(xunknown4 *)(_stk+1632))
#define xStack_c (*(xunknown4 *)(_stk+1636))
#define iStack_8 (*(int4 *)(_stk+1640))
int4 __thiscall dlx_make_visitor(int4 *this, char *a1, int2 a2, char *a3, char *a4, char *a5, uint4 a6, int2 a7, char *a8, char *a9, char *a10, uint4 a11_w)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[1648] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  uint4 uVar8;
  uint4 uVar9;
  int4 iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  xunknown4 *pxVar14;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  unkbyte3 in_stack_0000002d=0;















  
  iStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  piStack_24 = this;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  LoadInfo__ctor(&xStack_664,-1,(char *)0x0);
  uVar8 = 0xffffffff;
  pcVar11 = a1;
  do {
    pcVar13 = pcVar11;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar11 = pcVar13 + -uVar8;
  pcVar13 = acStack_234;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar8 = 0xffffffff;
  pcVar11 = a1;
  do {
    pcVar13 = pcVar11;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  pvStack_20 = (void *)0x0;
  uVar8 = ~uVar8;
  pcVar11 = pcVar13 + -uVar8;
  pcVar13 = acStack_134;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  piStack_1c = (int4 *)0x0;
  xStack_18 = 0;
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  pvStack_20 = (void *)sub_463ff0(0);
  iStack_8 = 0;
  iVar3 = Get_ShlGlobals();
  if (*(char *)(iVar3 + 0x3f0) == '\0') {
    Match__ctor(aiStack_34,0);
    aiStack_34[0] = A(0x5a76e0);
    xStack_28 = 0;
    (*(uint1*)((char*)&iStack_8+0)) = 1;
    (*(uint1*)((char*)&iStack_8+0)) = 1;
    sub_41b990(iRam0066a820,(int4)&pvStack_20,(int4)aiStack_34,0);
    (*(uint1*)((char*)&iStack_8+0)) = 0;
    iStack_8 = (uint4)(((uint4)iStack_8>>8)&0xffffff) << 8;
    XSmartObject__dtor(aiStack_34);
    pcVar2 = pcRam005a73a8;
    if (1) {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (1) {
        if (1) {
          pxVar4 = (xunknown4 *)DownloadInfo__GetBreedClassLoadInfo(a2);
          pxVar14 = &xStack_664;
          for (iVar3 = 0x10c; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pxVar14 = *pxVar4;
            pxVar4 = pxVar4 + 1;
            pxVar14 = pxVar14 + 1;
          }
          uVar8 = 0xffffffff;
          pcVar11 = a3;
          do {
            pcVar13 = pcVar11;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar13 = pcVar11 + 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          iVar3 = -1;
          pcVar11 = acStack_234;
          do {
            pcVar12 = pcVar11;
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            pcVar12 = pcVar11 + 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar12;
          } while (cVar1 != '\0');
          pcVar11 = pcVar13 + -uVar8;
          pcVar13 = pcVar12 + -1;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          uVar8 = 0xffffffff;
          pcVar11 = a4;
          do {
            pcVar13 = pcVar11;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar13 = pcVar11 + 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          iVar3 = -1;
          pcVar11 = acStack_134;
          do {
            pcVar12 = pcVar11;
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            pcVar12 = pcVar11 + 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar12;
          } while (cVar1 != '\0');
          pcVar11 = pcVar13 + -uVar8;
          pcVar13 = pcVar12 + -1;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
        }
        else {
          pxVar4 = (xunknown4 *)DownloadInfo__GetBreedClassLoadInfo(a7);
          pxVar14 = &xStack_664;
          for (iVar3 = 0x10c; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pxVar14 = *pxVar4;
            pxVar4 = pxVar4 + 1;
            pxVar14 = pxVar14 + 1;
          }
          uVar8 = 0xffffffff;
          pcVar11 = a8;
          do {
            pcVar13 = pcVar11;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar13 = pcVar11 + 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          iVar3 = -1;
          pcVar11 = acStack_234;
          do {
            pcVar12 = pcVar11;
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            pcVar12 = pcVar11 + 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar12;
          } while (cVar1 != '\0');
          pcVar11 = pcVar13 + -uVar8;
          pcVar13 = pcVar12 + -1;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          uVar8 = 0xffffffff;
          pcVar11 = a9;
          do {
            pcVar13 = pcVar11;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar13 = pcVar11 + 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          iVar3 = -1;
          pcVar11 = acStack_134;
          do {
            pcVar12 = pcVar11;
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            pcVar12 = pcVar11 + 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar12;
          } while (cVar1 != '\0');
          pcVar11 = pcVar13 + -uVar8;
          pcVar13 = pcVar12 + -1;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar8 = uVar8 & 3; a6 = a11, uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
        }
        { char *t; int4 n;                                            /* DELUXE: folder + file, written plainly */
          t=acStack_234; for(n=0;a1[n];n++)*t++=a1[n]; for(n=0;a3[n];n++)*t++=a3[n]; *t=0;
          t=acStack_134; for(n=0;a1[n];n++)*t++=a1[n]; for(n=0;a4[n];n++)*t++=a4[n]; *t=0; }
        (*(uint2*)((char*)&xStack_664+0)) = GetNewSessionID(3000);
        sub_46cfa0(aiStack_344);
        (*(uint1*)((char*)&iStack_8+0)) = 2;
        iStack_8 = CONCAT31((((uint4)iStack_8>>8)&0xffffff),2);
        EHT = 1;
        piVar5 = (int4 *)XDownload__DLLNew(0,acStack_462,0);
        if (EHF == 0) {
          piVar5 = (int4 *)RTDynamicCast(piVar5,0,A(0x63bf48),A(0x6477a0),0);
          if (piVar5 == (int4 *)0x0) goto code_r0x004b1262;
          EHT = 1;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar5[0x12d9] + 0x9b0) + 0x160) + 0x10))))((int4)((int4 *)(*(int4 *)(piVar5[0x12d9] + 0x9b0) + 0x160)),(int4)(100));
          if (EHF == 0) {
            piVar5[0xf84] = 0;
            *(xunknown1 *)(piVar5 + 0xf85) = 1;
            EHT = 1;
            /* only the breeds that visit rooms in the 2002 game have this function (0x464); the Orange Shorthair's is empty */
            if(a6==0)((int4(__thiscall*)(int4*,int4*,char*,int4,int4))(*(int4*)(*piVar5+0x464)))(piVar5,&xStack_664,acStack_234,1,a11);
            else PetSprite__InitPetSprite(piVar5,&xStack_664,a6-1,acStack_234,a6==1?"\\ptzfiles\\cat\\cat.scp":"\\ptzfiles\\dog\\dog.scp",a6==1?"\\ptzfiles\\cat\\or\\or.scp":"\\ptzfiles\\dog\\lr\\lr.scp",1,0);
            if (EHF == 0) {
              EHT = 1;
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(piStack_24[0x306] + 8))))((int4)(piStack_24 + 0x306),(int4)((int4)acStack_134),(int4)((int4)(piVar5 + 0xd94)));
              if (EHF == 0) {
                piVar7 = (int4 *)piVar5[0xf54];
                if (piVar7 != (int4 *)0x0) {
                  EHT = 1;
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x2c))))((int4)(piVar7),(int4)(((int4)(false)&0xff)!=0));
                  if (EHF != 0) goto code_r0x004b12a4;
                }
                *(xunknown1 *)(piVar5 + 0xf83) = 0;
                *(xunknown1 *)(piVar5 + 0xca8) = 0;
                piVar5[0xe6a] = piVar5[0xe6a] | 0x200;
                *(xunknown1 *)((int4)piVar5 + 0x490f) = 1;
                *(xunknown1 *)(piVar5 + 0x393) = 1;
                EHT = 1;
                Fudger__SetFudgerNow(piVar5 + 0x386,0);
                if (EHF == 0) {
                  *(xunknown1 *)(piVar5 + 0x3c1) = 1;
                  EHT = 1;
                  Fudger__SetFudgerNow(piVar5 + 0x3b4,0);
                  if (EHF == 0) {
                    EHT = 1;
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar5[0x12d9] + 0x9b0) + 0x160) + 0x10))))((int4)((int4 *)(*(int4 *)(piVar5[0x12d9] + 0x9b0) + 0x160)),(int4)(100));
                    if (EHF == 0) {
                      if (1) {
                        EHT = 1;
                        Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar5,-1);
                        if (EHF != 0) goto code_r0x004b12a4;
                      }
                      EHT = 1;
                      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x91c))))((int4)(piVar5));
                      if (EHF == 0) {
                        iVar3 = piVar5[0xf54];
                        if ((iVar3 != 0) && (*(char *)(iVar3 + 0x20) == '\0')) {
                          *(xunknown1 *)(iVar3 + 0x20) = 1;
                        }
                        iVar3 = piVar5[0xd95];
                        iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                        pxVar4 = (xunknown4 *)
                                 ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % (int8)iVar3) * 0x240 +
                                 piVar5[0xd94]);
                        pxVar14 = (xunknown4 *)A(0x647d28);
                        for (iVar10 = 0x90; iVar10 != 0; iVar10 = iVar10 + -1) {
                          *pxVar14 = *pxVar4;
                          pxVar4 = pxVar4 + 1;
                          pxVar14 = pxVar14 + 1;
                        }
                        EHT = 1;
                        iVar3 = Get_DlgGlobals();
                        if (EHF == 0) {
                          if (*(int4 *)(iVar3 + 0x24) != 0) {
                            EHT = 1;
                            iVar3 = Get_DlgGlobals();
                            if (EHF != 0) goto code_r0x004b12a4;
                            ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar3 + 0x24)),(int4)(0x85d),(int4)(-0x7b5b0000),(int4)(0));
                          }
code_r0x004b1262:
                          iStack_8 = 0xffffffff;
                          for (piVar7 = piStack_1c; piVar7 != (int4 *)0x0;
                              piVar7 = (int4 *)((int4)piVar7 + -1)) {
                          }
                          if (pvStack_20 != (void *)0x0) {
                            PetzDelete(pvStack_20);
                          }
                          *unaff_FS_OFFSET = xStack_10;
                          return (int4)piVar5;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
code_r0x004b12a4:
        EHF = 0;
        EHagain();
      }
      iStack_8 = 0xffffffff;
    }
    else {
      iStack_8 = 0xffffffff;
    }
    iStack_8 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&pvStack_20,(int4)pvStack_20,piStack_1c);
  }
  else {
    iStack_8 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&pvStack_20,(int4)pvStack_20,piStack_1c);
  }
  sub_406510((int4)&pvStack_20);
  *unaff_FS_OFFSET = xStack_10;
  return 0;
}
#undef iRam0066a820
#undef pcRam005a73a8
#undef a11
#undef _a11
#undef xStack_664
#undef acStack_462
#undef aiStack_344
#undef acStack_234
#undef acStack_134
#undef aiStack_34
#undef xStack_28
#undef piStack_24
#undef pvStack_20
#undef piStack_1c
#undef xStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef iStack_8
