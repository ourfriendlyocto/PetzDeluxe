#include "petz.h"
#include "petz_eh.h"

/* 57f1b0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall LnzInfo__ctor(int4 *this);
extern void __thiscall LnzInfo__dtor(int4 *this);
extern int4 __thiscall Genome__ctor_4bca20(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall sub_46cfa0(int4 *this);
extern int4 __thiscall AncestryInfo__CloneAncestry(int4 *this, int4 *a1);
extern void __thiscall VeterinaryHistory__Record(int4 *this, uint4 a1, int4 a2, int4 a3);
extern void __thiscall AncestryInfo__dtor(int4 *this);
extern void __thiscall LnzInfo__Mate(int4 *this, int4 *a1, int4 *a2, bool *a3, int4 *a4);
extern void __thiscall AncestryInfo__AdoptMother(int4 *this, int4 *a1);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern int4 __thiscall AncestryInfo__ctor_4eedc0(int4 *this, bool a1, bool a2);
extern void __thiscall AncestryInfo__SetBreed(int4 *this, char *a1);
extern void __thiscall AncestryInfo__AdoptFather(int4 *this, int4 *a1);
extern void __thiscall Genome__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern void __thiscall Genome__GetGamete(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall PetzApp_CommandList__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
bool __cdecl PetSprite__Mate(int4 *a1, int4 *a2);
#define xStack_50 (*(xunknown4 *)(_stk+192))
#define iStack_4c (*(int4 *)(_stk+196))
#define iStack_48 (*(int4 *)(_stk+200))
#define iStack_44 (*(int4 *)(_stk+204))
#define pvStack_40 (*(void **)(_stk+208))
#define iStack_3c (*(int4 *)(_stk+212))
#define xStack_38 (*(xunknown4 *)(_stk+216))
#define pvStack_34 (*(void **)(_stk+220))
#define iStack_30 (*(int4 *)(_stk+224))
#define xStack_2c (*(xunknown4 *)(_stk+228))
#define piStack_28 (*(int4 **)(_stk+232))
#define xStack_24 (*(xunknown4 *)(_stk+236))
#define abStack_20 (*(bool (*) [4])(_stk+240))
#define piStack_1c (*(int4 **)(_stk+244))
#define bStack_15 (*(bool *)(_stk+251))
#define pxStack_14 (*(xunknown1 **)(_stk+252))
#define xStack_10 (*(xunknown4 *)(_stk+256))
#define xStack_c (*(xunknown4 *)(_stk+260))
#define xStack_8 (*(xunknown4 *)(_stk+264))
bool __cdecl PetSprite__Mate(int4 *a1, int4 *a2)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[272] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  void *pvVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *this;
  int4 *extraout_ECX=0;
  int4 *piVar7;
  uint4 uVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;
  uint4 a4;



















  
  piVar5 = a1;
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  iVar2 = *a1;
  bStack_15 = false;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x18c))))((int4)(a1),(int4)(1));
  piVar7 = a2;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x18c))))((int4)(a2),(int4)(1));
  if (((iVar2 != iVar3) ||
      ((iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x18))))((int4)(a1)), (char)iVar2 == '\0' &&
       (iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x14))))((int4)(a1)), (char)iVar2 == '\0')))) ||
     ((iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x18))))((int4)(piVar7)), (char)iVar2 == '\0' &&
      (iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x14))))((int4)(piVar7)), (char)iVar2 == '\0')))) goto code_r0x0057f69a;
  if ((((*(char *)(a1[0x12d9] + 0x5bbb0) == *(char *)(piVar7[0x12d9] + 0x5bbb0)) ||
       (*(char *)(a1[0x12d9] + 0x5bbb1) != '\0')) || (*(char *)(piVar7[0x12d9] + 0x5bbb1) != '\0'))
     || ((iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x48c))))((int4)(a1)), (char)iVar2 == '\0' ||
         (iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x48c))))((int4)(piVar7)), (char)iVar2 == '\0'))))
  goto code_r0x0057f69a;
  if (*(char *)(a1[0x12d9] + 0x5bbb0) == '\0') {
    piStack_1c = piVar7;
  }
  else {
    a1 = piVar7;
    piStack_1c = piVar5;
    piVar7 = piVar5;
  }
  if ((*(int4 *)(piVar7[0x12d9] + 0x5bb90) != 0) || ((int2)piVar7[0x1240] != -1))
  goto code_r0x0057f69a;
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  pvStack_40 = (void *)0x0;
  iStack_3c = 0;
  xStack_38 = 0;
  EHT = 1;
  piStack_1c = piVar7;
  pvVar4 = (void *)sub_463ff0(0);
  if (EHF != 0) goto code_r0x0057f6ae;
  pvStack_40 = pvVar4;
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  EHT = 1;
  Genome__GetGamete(*(int4 **)(a1[0x12d9] + 0x5bb88),(int4 *)&pvStack_40);
  if (EHF == 0) {
    pvStack_34 = (void *)0x0;
    iStack_30 = 0;
    xStack_2c = 0;
    EHT = 1;
    pvVar4 = (void *)sub_463ff0(0);
    if (EHF == 0) {
      pvStack_34 = pvVar4;
      iVar2 = piVar7[0x12d9];
      (*(uint1*)((char*)&xStack_8+0)) = 2;
      (*(uint1*)((char*)&xStack_8+0)) = 2;
      EHT = 1;
      Genome__GetGamete(*(int4 **)(iVar2 + 0x5bb88),(int4 *)&pvStack_34);
      if (EHF == 0) {
        EHT = 1;
        piVar5 = (int4 *)sub_463ff0(0x18);
        if (EHF == 0) {
          piStack_28 = piVar5;
          (*(uint1*)((char*)&xStack_8+0)) = 3;
          (*(uint1*)((char*)&xStack_8+0)) = 3;
          if (piVar5 == (int4 *)0x0) {
            iVar2 = 0;
          }
          else {
            EHT = 1;
            iVar2 = Genome__ctor_4bca20(piVar5,(int4 *)&pvStack_34,(int4 *)&pvStack_40);
            if (EHF != 0) {
              EHF = 0;
              PetzDelete(piStack_28);
              PetzApp_CommandList__dtor((int4 *)&pvStack_34);
              PetzApp_CommandList__dtor((int4 *)&pvStack_40);
              goto code_r0x0057f6ae;
            }
          }
          (*(uint1*)((char*)&xStack_8+0)) = 2;
          (*(uint1*)((char*)&xStack_8+0)) = 2;
          EHT = 1;
          sub_42c660((int4)pvStack_40,iStack_3c);
          if (EHF == 0) {
            iVar3 = iStack_3c;
            do {
              bVar9 = iVar3 != 0;
              iVar3 = iVar3 + -1;
            } while (bVar9);
            iStack_3c = 0;
            EHT = 1;
            sub_42c660((int4)pvStack_34,iStack_30);
            if (EHF == 0) {
              iVar3 = iStack_30;
              do {
                bVar9 = iVar3 != 0;
                iVar3 = iVar3 + -1;
              } while (bVar9);
              iStack_30 = 0;
              iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
              uVar8 = iVar3 >> 2 & 0x80000003;
              if ((int4)uVar8 < 0) {
                uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
              }
              iVar3 = uVar8 + 1;
              *(int4 *)(piVar7[0x12d9] + 0x5bb8c) = iVar3;
              *(int4 *)(piVar7[0x12d9] + 0x5bb90) = iVar2;
              iVar2 = piVar7[0x12d9];
              EHT = 1;
              bVar9 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x2b8))))((int4)(piVar7),(int4)(0x32))&0xff)!=0);
              if (EHF == 0) {
                *(bool *)(iVar2 + 0x5bb9c) = bVar9;
                iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
                *(int4 *)(piVar7[0x12d9] + 0x5bb98) = iVar2;
                for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
                  EHT = 1;
                  piVar5 = (int4 *)sub_463ff0(0x5a764);
                  if (EHF != 0) goto code_r0x005a68f0;
                  piStack_28 = piVar5;
                  (*(uint1*)((char*)&xStack_8+0)) = 4;
                  (*(uint1*)((char*)&xStack_8+0)) = 4;
                  if (piVar5 == (int4 *)0x0) {
                    iVar6 = 0;
                  }
                  else {
                    EHT = 1;
                    iVar6 = LnzInfo__ctor(piVar5);
                    if (EHF != 0) {
                      EHF = 0;
                      PetzDelete(piStack_28);
                      PetzApp_CommandList__dtor((int4 *)&pvStack_34);
                      PetzApp_CommandList__dtor((int4 *)&pvStack_40);
                      goto code_r0x0057f6ae;
                    }
                  }
                  iVar1 = piVar7[0x12d9];
                  (*(uint1*)((char*)&xStack_8+0)) = 2;
                  (*(uint1*)((char*)&xStack_8+0)) = 2;
                  *(int4 *)(iVar1 + 0x5bba0 + iVar2 * 4) = iVar6;
                }
                EHT = 1;
                piVar5 = (int4 *)sub_463ff0(1);
                if (EHF == 0) {
                  a2 = piVar5;
                  *(xunknown1 *)piVar5 = 0;
                  (*(uint1*)((char*)&xStack_8+0)) = 5;
                  (*(uint1*)((char*)&xStack_8+0)) = 5;
                  for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
                    EHT = 1;
                    LnzInfo__Mate(*(int4 **)(piVar7[0x12d9] + 0x5bba0 + iVar2 * 4),piVar7,a1,
                                  abStack_20,(int4 *)&a2);
                    if (EHF != 0) goto code_r0x005a6950;
                  }
                  EHT = 1;
                  piVar5 = (int4 *)sub_463ff0(0x34);
                  if (EHF == 0) {
                    piStack_28 = piVar5;
                    (*(uint1*)((char*)&xStack_8+0)) = 6;
                    (*(uint1*)((char*)&xStack_8+0)) = 6;
                    if (piVar5 == (int4 *)0x0) {
                      this = (int4 *)0x0;
                    }
                    else {
                      EHT = 1;
                      this = (int4 *)AncestryInfo__ctor_4eedc0
                                               (piVar5,*(bool *)(piVar7[0x12d9] + 0x5bb9c),
                                                abStack_20[0]);
                      if (EHF != 0) {
                        EHF = 0;
                        PetzDelete(piStack_28);
                        PetzApp_CommandList__dtor((int4 *)&a2);
                        PetzApp_CommandList__dtor((int4 *)&pvStack_34);
                        PetzApp_CommandList__dtor((int4 *)&pvStack_40);
                        goto code_r0x0057f6ae;
                      }
                    }
                    (*(uint1*)((char*)&xStack_8+0)) = 5;
                    (*(uint1*)((char*)&xStack_8+0)) = 5;
                    xStack_50 = 0;
                    iStack_4c = 0;
                    iStack_48 = 0;
                    iStack_44 = 0;
                    EHT = 1;
                    sub_46cfa0(&xStack_50);
                    if (EHF == 0) {
                      this[7] = xStack_50;
                      this[8] = iStack_4c;
                      this[9] = iStack_48;
                      this[10] = iStack_44;
                      EHT = 1;
                      AncestryInfo__SetBreed(this,(char *)a2);
                      if (EHF == 0) {
                        EHT = 1;
                        piVar5 = (int4 *)AncestryInfo__CloneAncestry
                                                   (this,*(int4 **)(piVar7[0x12d9] + 0x5bbb4));
                        if (EHF == 0) {
                          EHT = 1;
                          AncestryInfo__AdoptMother(this,piVar5);
                          if (EHF == 0) {
                            EHT = 1;
                            piVar5 = (int4 *)AncestryInfo__CloneAncestry
                                                       (this,*(int4 **)(a1[0x12d9] + 0x5bbb4));
                            if (EHF == 0) {
                              EHT = 1;
                              AncestryInfo__AdoptFather(this,piVar5);
                              if (EHF == 0) {
                                *(int4 **)(piVar7[0x12d9] + 0x5bb94) = this;
                                EHT = 1;
                                VeterinaryHistory__Record
                                          (*(int4 **)(a1[0x12d9] + 0x5bb78),0x4d415445,1,0x3c);
                                if (EHF == 0) {
                                  EHT = 1;
                                  VeterinaryHistory__Record
                                            (*(int4 **)(piVar7[0x12d9] + 0x5bb78),0x4d415445,1,0x3c)
                                  ;
                                  if (EHF == 0) {
                                    EHT = 1;
                                    bVar9 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x914))))((int4)(piVar7))&0xff)!=0);
                                    if (EHF == 0) {
                                      bStack_15 = bVar9;
                                      if (!bVar9) {
                                        iVar2 = piVar7[0x12d9];
                                        piVar5 = *(int4 **)(iVar2 + 0x5bb90);
                                        if (piVar5 != (int4 *)0x0) {
                                          EHT = 1;
                                          Genome__dtor(piVar5);
                                          if (EHF == 0) {
                                            EHT = 1;
                                            PetzDelete(piVar5);
                                            if (EHF == 0) {
                                              *(xunknown4 *)(iVar2 + 0x5bb90) = 0;
                                              goto code_r0x0057f5b3;
                                            }
                                          }
                                          goto code_r0x005a6950;
                                        }
code_r0x0057f5b3:
                                        for (a1 = (int4 *)0x0; (int4)a1 < 4;
                                            a1 = (int4 *)((int4)a1 + 1)) {
                                          iVar2 = piVar7[0x12d9];
                                          piVar5 = *(int4 **)(iVar2 + 0x5bba0 + (int4)a1 * 4);
                                          if (piVar5 != (int4 *)0x0) {
                                            EHT = 1;
                                            LnzInfo__dtor(piVar5);
                                            if (EHF != 0) goto code_r0x005a6950;
                                            EHT = 1;
                                            PetzDelete(piVar5);
                                            if (EHF != 0) goto code_r0x005a6950;
                                            *(xunknown4 *)(iVar2 + 0x5bba0 + (int4)a1 * 4) = 0;
                                          }
                                        }
                                      }
                                      (*(uint1*)((char*)&xStack_8+0)) = 2;
                                      (*(uint1*)((char*)&xStack_8+0)) = 2;
                                      if (a2 != (int4 *)0x0) {
                                        EHT = 1;
                                        PetzDelete(a2);
                                        if (EHF != 0) goto code_r0x005a68f0;
                                        a2 = (int4 *)0x0;
                                      }
                                      (*(uint1*)((char*)&xStack_8+0)) = 1;
                                      (*(uint1*)((char*)&xStack_8+0)) = 1;
                                      iVar2 = iStack_30;
                                      do {
                                        bVar9 = iVar2 != 0;
                                        iVar2 = iVar2 + -1;
                                      } while (bVar9);
                                      if (pvStack_34 != (void *)0x0) {
                                        EHT = 1;
                                        PetzDelete(pvStack_34);
                                        if (EHF != 0) goto code_r0x005a68e0;
                                        pvStack_34 = (void *)0x0;
                                      }
                                      (*(uint1*)((char*)&xStack_8+0)) = 0;
                                      (*(uint1*)((char*)&xStack_8+0)) = 0;
                                      iVar2 = iStack_3c;
                                      do {
                                        bVar9 = iVar2 != 0;
                                        iVar2 = iVar2 + -1;
                                      } while (bVar9);
                                      if (pvStack_40 != (void *)0x0) {
                                        EHT = 1;
                                        PetzDelete(pvStack_40);
                                        if (EHF != 0) goto code_r0x0057f6ae;
                                      }
                                      xStack_8 = 0xffffffff;
                                      if (bStack_15 != false) {
                                        iVar2 = Get_ShlGlobals();
                                        a4 = 3;
                                        uVar8 = 4;
                                        *(int4 *)(iVar2 + 0x20) = *(int4 *)(iVar2 + 0x20) + 1;
                                        iVar2 = Get_ShlGlobals();
                                        CDataFile__SetInstData
                                                  ((int4 *)A(0x6658d0),(char *)A(0x6417bc),
                                                   (void *)(iVar2 + 0x20),uVar8,a4);
                                      }
code_r0x0057f69a:
                                      *unaff_FS_OFFSET = xStack_10;
                                      return bStack_15;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
code_r0x005a6950:
                  EHF = 0;
                  PetzApp_CommandList__dtor((int4 *)&a2);
                  PetzApp_CommandList__dtor((int4 *)&pvStack_34);
                  PetzApp_CommandList__dtor((int4 *)&pvStack_40);
                  goto code_r0x0057f6ae;
                }
              }
            }
          }
        }
      }
code_r0x005a68f0:
      EHF = 0;
      PetzApp_CommandList__dtor((int4 *)&pvStack_34);
      PetzApp_CommandList__dtor((int4 *)&pvStack_40);
      goto code_r0x0057f6ae;
    }
  }
code_r0x005a68e0:
  EHF = 0;
  PetzApp_CommandList__dtor((int4 *)&pvStack_40);
code_r0x0057f6ae:
  EHF = 0;
  iVar2 = piStack_1c[0x12d9];
  piVar5 = *(int4 **)(iVar2 + 0x5bb94);
  if (piVar5 != (int4 *)0x0) {
    AncestryInfo__dtor(piVar5);
    PetzDelete(piVar5);
    *(xunknown4 *)(iVar2 + 0x5bb94) = 0;
  }
  iVar2 = 0x5bba0;
  do {
    iVar3 = piStack_1c[0x12d9];
    piVar5 = *(int4 **)(iVar2 + iVar3);
    if (piVar5 != (int4 *)0x0) {
      LnzInfo__dtor(piVar5);
      PetzDelete(piVar5);
      *(xunknown4 *)(iVar2 + iVar3) = 0;
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x5bbb0);
  iVar2 = piStack_1c[0x12d9];
  piVar5 = *(int4 **)(iVar2 + 0x5bb90);
  piVar7 = piStack_1c;
  if (piVar5 != (int4 *)0x0) {
    Genome__dtor(piVar5);
    PetzDelete(piVar5);
    *(xunknown4 *)(iVar2 + 0x5bb90) = 0;
    piVar7 = extraout_ECX;
  }
  AffinityDescriptor__dtor(piVar7);
  xStack_24 = xRam006696c0;
  CxxThrowException((int4)&xStack_24,A(0x5d7a48));
}
#undef xRam006696c0
#undef xStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef pvStack_40
#undef iStack_3c
#undef xStack_38
#undef pvStack_34
#undef iStack_30
#undef xStack_2c
#undef piStack_28
#undef xStack_24
#undef abStack_20
#undef piStack_1c
#undef bStack_15
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
