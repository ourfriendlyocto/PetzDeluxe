#include "petz.h"
extern int4 __cdecl dlx_snd_vol(int4 v,int4 box);   /* DELUXE: deluxe_volume.c */
static int4 dlx_box;
#include "petz_eh.h"

/* 431f40 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_5942d0(int4 a1);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define piRam006620b0 (*(int4 **)A(0x6620b0))
#define uRam0065b390 (*(uint4 *)A(0x65b390))
bool __thiscall CDxSound__InitDSBuffer(int4 *this, int4 *a1, uint4 a2);
#define xStack_1238 (*(xunknown4 *)(_stk+12))
#define axStack_1038 (*(xunknown4 (*) [128])(_stk+524))
#define axStack_e38 (*(xunknown4 (*) [128])(_stk+1036))
#define axStack_c38 (*(xunknown4 (*) [128])(_stk+1548))
#define axStack_a38 (*(xunknown4 (*) [128])(_stk+2060))
#define axStack_838 (*(xunknown4 (*) [128])(_stk+2572))
#define axStack_638 (*(xunknown4 (*) [128])(_stk+3084))
#define axStack_438 (*(xunknown4 (*) [128])(_stk+3596))
#define axStack_238 (*(xunknown1 (*) [512])(_stk+4108))
#define aiStack_38 (*(int4 (*) [6])(_stk+4620))
#define piStack_20 (*(int4 **)(_stk+4644))
#define pxStack_1c (*(xunknown4 **)(_stk+4648))
#define uStack_18 (*(uint4 *)(_stk+4652))
#define piStack_14 (*(int4 **)(_stk+4656))
#define xStack_10 (*(xunknown4 *)(_stk+4660))
#define xStack_c (*(xunknown4 *)(_stk+4664))
#define xStack_8 (*(xunknown4 *)(_stk+4668))
bool __thiscall CDxSound__InitDSBuffer(int4 *this, int4 *a1, uint4 a2)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[4676] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 *extraout_ECX=0;
  int4 *piVar4;
  int4 unaff_EDI=0;
  int4 *piVar5;
  xunknown4 *pxVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;

















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  dlx_box=(int4)this; xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_14 = this;
  uStack_18 = 0x431f63;
  aiStack_38[1] = 0;
  aiStack_38[2] = 0;
  piStack_14 = (int4 *)((int4)((int4*)(_stk+0)));
  aiStack_38[3] = 0;
  aiStack_38[0] = 0;
  aiStack_38[4] = 0;
  piStack_20 = (int4 *)0x0;
  pxStack_1c = (xunknown4 *)0x0;
  uStack_18 = 0;
  aiStack_38[5] = 0;
  piStack_14 = (int4 *)((int4)((int4*)(_stk+0)));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  AffinityDescriptor__dtor(a1 + 2);
  xStack_8 = 0;
  if (piRam006620b0 == (int4 *)0x0) {
    EHT = 1;
    pxVar1 = (xunknown4 *)sub_42f380((int4)axStack_238,A(0x63c604),0x563,A(0x63d580),0);
    if (EHF == 0) {
      pxVar6 = &xStack_1238;
      for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar6 = *pxVar1;
        pxVar1 = pxVar1 + 1;
        pxVar6 = pxVar6 + 1;
      }
      EHT = 1;
      CxxThrowException((int4)&xStack_1238,A(0x5d8a08));
    }
  }
  else {
    iVar2 = *a1;
    if ((iVar2 == 0) || (a1[0x46] == 0)) {
      EHT = 1;
      pxVar1 = (xunknown4 *)sub_42f380((int4)axStack_238,A(0x63c604),0x567,A(0x63d374),0);
      if (EHF == 0) {
        pxVar6 = axStack_e38;
        for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pxVar6 = *pxVar1;
          pxVar1 = pxVar1 + 1;
          pxVar6 = pxVar6 + 1;
        }
        EHT = 1;
        CxxThrowException((int4)axStack_e38,A(0x5d8a08));
      }
    }
    else {
      aiStack_38[4] = iVar2;
      aiStack_38[0] = 0x14;
      aiStack_38[1] = 0x181e2;
      if (a2 == 0) {
        a2 = a1[0x47];
      }
      aiStack_38[2] = a2;
      piVar4 = a1 + 0x4a;
      EHT = 1;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piRam006620b0 + 0xc))))((int4)(aiStack_38),(int4)((int4)piRam006620b0),(int4)((int4)aiStack_38),(int4)((int4)piVar4),(int4)(0));
      if (EHF == 0) {
        if (iVar2 == 0) {
          EHT = 1;
          AffinityDescriptor__dtor((int4 *)*piVar4);
          if (EHF == 0) {
            EHT = 1;
            iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)*piVar4 + 0x2c))))((int4)((int4 *)&piStack_20),(int4)(*piVar4),(int4)(0),(int4)(aiStack_38[2]),(int4)((int4)&piStack_20),(int4)((int4)&uStack_18),(int4)((int4)&pxStack_1c),(int4)((int4)(aiStack_38 + 5)),(int4)(0));
            if (EHF == 0) {
              if (iVar2 == 0) {
                piVar4 = (int4 *)a1[0x46];
                piVar5 = piStack_20;
                for (uVar3 = uStack_18 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                  *piVar5 = *piVar4;
                  piVar4 = piVar4 + 1;
                  piVar5 = piVar5 + 1;
                }
                for (uVar3 = uStack_18 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                  *(char *)piVar5 = (char)*piVar4;
                  piVar4 = (int4 *)((int4)piVar4 + 1);
                  piVar5 = (int4 *)((int4)piVar5 + 1);
                }
                if (aiStack_38[5] != 0) {
                  pxVar1 = (xunknown4 *)(a1[0x46] + uStack_18);
                  pxVar6 = pxStack_1c;
                  for (uVar3 = (uint4)aiStack_38[5] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                    *pxVar6 = *pxVar1;
                    pxVar1 = pxVar1 + 1;
                    pxVar6 = pxVar6 + 1;
                  }
                  for (uVar3 = aiStack_38[5] & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                    *(xunknown1 *)pxVar6 = *(xunknown1 *)pxVar1;
                    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
                    pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
                  }
                }
                piVar4 = a1 + 0x4a;
                EHT = 1;
                iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)a1[0x4a] + 0x4c))))((int4)(piStack_20),(int4)(a1[0x4a]),(int4)((int4)piStack_20),(int4)(uStack_18),(int4)((int4)pxStack_1c),(int4)(aiStack_38[5]));
                if (EHF == 0) {
                  if (iVar2 == 0) {
                    EHT = 1;
                    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)*piVar4 + 0x3c))))((int4)((int4 *)a1[0x4b]),(int4)(*piVar4),(int4)(dlx_snd_vol(a1[0x4b],(int4)dlx_box)));
                    if (EHF == 0) {
                      if (iVar2 == 0) {
                        EHT = 1;
                        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)*piVar4 + 0x40))))((int4)((int4 *)a1[0x4c]),(int4)(*piVar4),(int4)(a1[0x4c]));
                        if (EHF == 0) {
                          if (iVar2 == 0) {
                            EHT = 1;
                            iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)*piVar4 + 0x44))))((int4)(extraout_ECX),(int4)(*piVar4),(int4)(a1[0x4d]));
                            if (EHF == 0) {
                              if (iVar2 == 0) {
                                if (uRam0065b390 < 0x50) {
                                  uRam0065b390 = uRam0065b390 + 1;
                                }
                                ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
                                *unaff_FS_OFFSET = xStack_10;
                                return true;
                              }
                              EHT = 1;
                              CDxSound__ShowDSError(iVar2);
                              if (EHF == 0) {
                                EHT = 1;
                                pxVar1 = (xunknown4 *)
                                         sub_42f380((int4)axStack_238,A(0x63c604),0x583,A(0x63d3a4),
                                                    0);
                                if (EHF == 0) {
                                  pxVar6 = axStack_a38;
                                  for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
                                    *pxVar6 = *pxVar1;
                                    pxVar1 = pxVar1 + 1;
                                    pxVar6 = pxVar6 + 1;
                                  }
                                  EHT = 1;
                                  CxxThrowException((int4)axStack_a38,A(0x5d8a08));
                                }
                              }
                            }
                          }
                          else {
                            EHT = 1;
                            CDxSound__ShowDSError(iVar2);
                            if (EHF == 0) {
                              EHT = 1;
                              pxVar1 = (xunknown4 *)
                                       sub_42f380((int4)axStack_238,A(0x63c604),0x582,A(0x63d3dc),
                                                  0);
                              if (EHF == 0) {
                                pxVar6 = axStack_638;
                                for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
                                  *pxVar6 = *pxVar1;
                                  pxVar1 = pxVar1 + 1;
                                  pxVar6 = pxVar6 + 1;
                                }
                                EHT = 1;
                                CxxThrowException((int4)axStack_638,A(0x5d8a08));
                              }
                            }
                          }
                        }
                      }
                      else {
                        EHT = 1;
                        CDxSound__ShowDSError(iVar2);
                        if (EHF == 0) {
                          EHT = 1;
                          pxVar1 = (xunknown4 *)
                                   sub_42f380((int4)axStack_238,A(0x63c604),0x581,A(0x63d40c),0);
                          if (EHF == 0) {
                            pxVar6 = axStack_c38;
                            for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
                              *pxVar6 = *pxVar1;
                              pxVar1 = pxVar1 + 1;
                              pxVar6 = pxVar6 + 1;
                            }
                            EHT = 1;
                            CxxThrowException((int4)axStack_c38,A(0x5d8a08));
                          }
                        }
                      }
                    }
                  }
                  else {
                    EHT = 1;
                    CDxSound__ShowDSError(iVar2);
                    if (EHF == 0) {
                      EHT = 1;
                      pxVar1 = (xunknown4 *)
                               sub_42f380((int4)axStack_238,A(0x63c604),0x580,A(0x63d444),0);
                      if (EHF == 0) {
                        pxVar6 = axStack_1038;
                        for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
                          *pxVar6 = *pxVar1;
                          pxVar1 = pxVar1 + 1;
                          pxVar6 = pxVar6 + 1;
                        }
                        EHT = 1;
                        CxxThrowException((int4)axStack_1038,A(0x5d8a08));
                      }
                    }
                  }
                }
              }
              else {
                EHT = 1;
                CDxSound__ShowDSError(iVar2);
                if (EHF == 0) {
                  EHT = 1;
                  pxVar1 = (xunknown4 *)
                           sub_42f380((int4)axStack_238,A(0x63c604),0x577,A(0x63d484),0);
                  if (EHF == 0) {
                    pxVar6 = axStack_838;
                    for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
                      *pxVar6 = *pxVar1;
                      pxVar1 = pxVar1 + 1;
                      pxVar6 = pxVar6 + 1;
                    }
                    EHT = 1;
                    CxxThrowException((int4)axStack_838,A(0x5d8a08));
                  }
                }
              }
            }
          }
        }
        else {
          EHT = 1;
          CDxSound__ShowDSError(iVar2);
          if (EHF == 0) {
            EHT = 1;
            pxVar1 = (xunknown4 *)sub_42f380((int4)axStack_238,A(0x63c604),0x573,A(0x63d53c),0);
            if (EHF == 0) {
              pxVar6 = axStack_438;
              for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
                *pxVar6 = *pxVar1;
                pxVar1 = pxVar1 + 1;
                pxVar6 = pxVar6 + 1;
              }
              EHT = 1;
              CxxThrowException((int4)axStack_438,A(0x5d8a08));
            }
          }
        }
      }
    }
  }
  EHF = 0;
  AffinityDescriptor__dtor(EHO);
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  *unaff_FS_OFFSET = xStack_10;
  return false;
}
#undef piRam006620b0
#undef uRam0065b390
#undef xStack_1238
#undef axStack_1038
#undef axStack_e38
#undef axStack_c38
#undef axStack_a38
#undef axStack_838
#undef axStack_638
#undef axStack_438
#undef axStack_238
#undef aiStack_38
#undef piStack_20
#undef pxStack_1c
#undef uStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
