#include "petz.h"
#include "petz_eh.h"

/* 42fc10 */
extern char fn_4302e0[] __asm__("_CDxSound__sDoStream");
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall CWave__op(int4 *this, int4 *a1);
extern bool __thiscall CDxSound__InitDSBuffer(int4 *this, int4 *a1, uint4 a2);
extern void __thiscall CDxSound__SetEffects(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall CWave__dtor(int4 *this);
extern int4 __cdecl sub_5942d0(int4 a1);
extern uint4 __thiscall CDxSound__FindBufferToUse(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
#define pcRam005a7168 (*(code **)A(0x5a7168))
int4 __thiscall CDxSound__CreateStreamSound(int4 *this, int4 *ret, int4 *a1, int4 *a2, void *a3, void *a4);
#define xStack_1698 (*(xunknown4 *)(_stk+12))
#define axStack_1498 (*(xunknown4 (*) [128])(_stk+524))
#define axStack_1298 (*(xunknown4 (*) [128])(_stk+1036))
#define axStack_1098 (*(xunknown4 (*) [128])(_stk+1548))
#define axStack_e98 (*(xunknown4 (*) [128])(_stk+2060))
#define axStack_c98 (*(xunknown4 (*) [128])(_stk+2572))
#define axStack_a98 (*(xunknown4 (*) [128])(_stk+3084))
#define axStack_898 (*(xunknown4 (*) [128])(_stk+3596))
#define axStack_698 (*(xunknown4 (*) [128])(_stk+4108))
#define axStack_498 (*(xunknown4 (*) [128])(_stk+4620))
#define axStack_298 (*(xunknown1 (*) [508])(_stk+5132))
#define aiStack_9c (*(int4 (*) [11])(_stk+5640))
#define pvStack_70 (*(void **)(_stk+5684))
#define piStack_6c (*(int4 **)(_stk+5688))
#define apiStack_68 (*(int4 *(*) [2])(_stk+5692))
#define uStack_60 (*(uint4 *)(_stk+5700))
#define puStack_5c (*(uint4 **)(_stk+5704))
#define iStack_58 (*(int4 *)(_stk+5708))
#define uStack_54 (*(uint4 *)(_stk+5712))
#define iStack_50 (*(int4 *)(_stk+5716))
#define pvStack_4c (*(void **)(_stk+5720))
#define iStack_48 (*(int4 *)(_stk+5724))
#define iStack_44 (*(int4 *)(_stk+5728))
#define piStack_40 (*(int4 **)(_stk+5732))
#define iStack_3c (*(int4 *)(_stk+5736))
#define auStack_38 (*(uint4 (*) [2])(_stk+5740))
#define xStack_30 (*(xunknown1 *)(_stk+5748))
#define xStack_2c (*(xunknown4 *)(_stk+5752))
#define xStack_28 (*(xunknown4 *)(_stk+5756))
#define piStack_24 (*(int4 **)(_stk+5760))
#define pxStack_20 (*(xunknown4 **)(_stk+5764))
#define uStack_1c (*(uint4 *)(_stk+5768))
#define uStack_18 (*(uint4 *)(_stk+5772))
#define piStack_14 (*(int4 **)(_stk+5776))
#define xStack_10 (*(xunknown4 *)(_stk+5780))
#define xStack_c (*(xunknown4 *)(_stk+5784))
#define xStack_8 (*(xunknown4 *)(_stk+5788))
int4 __thiscall CDxSound__CreateStreamSound(int4 *this, int4 *ret, int4 *a1, int4 *a2, void *a3, void *a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[5796] __attribute__((aligned(4)));

  uint2 uVar1;
  code *pcVar2;
  uint4 uVar3;
  bool bVar4;
  uint4 uVar5;
  xunknown4 *pxVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *extraout_ECX_05=0;
  int4 *extraout_ECX_06=0;
  int4 *extraout_ECX_07=0;
  int4 *extraout_ECX_08=0;
  int4 *extraout_ECX_09=0;
  int4 *extraout_ECX_10=0;
  int4 *extraout_ECX_11=0;
  int4 *extraout_ECX_12=0;
  int4 *extraout_ECX_13=0;
  int4 *extraout_ECX_14=0;
  int4 *extraout_ECX_15=0;
  int4 *extraout_ECX_16=0;
  int4 *extraout_ECX_17=0;
  int4 *extraout_ECX_18=0;
  int4 *extraout_ECX_19=0;
  int4 *extraout_ECX_20=0;
  int4 *this_00;
  int4 *extraout_ECX_21=0;
  int4 *extraout_ECX_22=0;
  int4 *extraout_ECX_23=0;
  int4 *extraout_ECX_24=0;
  int4 *extraout_ECX_25=0;
  int4 *extraout_ECX_26=0;
  int4 *extraout_ECX_27=0;
  int4 *extraout_ECX_28=0;
  int4 iVar10;
  int4 *extraout_ECX_29=0;
  int4 *extraout_ECX_30=0;
  int4 *extraout_ECX_31=0;
  int4 *extraout_ECX_32=0;
  int4 *extraout_ECX_33=0;
  uint4 *puVar11;
  int4 unaff_EDI=0;
  int4 **ppiVar12;
  xunknown4 *pxVar13;
  uint4 *puVar14;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





































  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_14 = this;
  uStack_18 = 0x42fc33;
  aiStack_9c[2] = 0;
  piStack_6c = (int4 *)0x0;
  piVar7 = aiStack_9c + 3;
  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  ppiVar12 = apiStack_68;
  for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *ppiVar12 = (int4 *)0x0;
    ppiVar12 = ppiVar12 + 1;
  }
  piStack_14 = (int4 *)((int4)((int4*)(_stk+0)));
  piStack_24 = this;
  auStack_38[0] = 0;
  piStack_40 = a1 + 2;
  auStack_38[1] = 0;
  xStack_30 = 0;
  xStack_2c = 0;
  xStack_28 = 0;
  uStack_18 = 0x50;
  pxStack_20 = (xunknown4 *)0x0;
  iStack_3c = 0;
  piStack_14 = (int4 *)((int4)((int4*)(_stk+0)));
  AffinityDescriptor__dtor((int4 *)0x0);
  xStack_8 = 0;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  EHT = 1;
  uVar5 = CDxSound__FindBufferToUse(this);
  piVar7 = extraout_ECX;
  if (EHF == 0) {
    uStack_18 = uVar5;
    if (uVar5 < 0x50) {
      iVar9 = uVar5 * 0x15c;
      *(xunknown4 *)(iVar9 + A(0x65b4ec)) = 1;
      EHT = 1;
      CWave__op((int4 *)(iVar9 + A(0x65b398)),a1);
      piVar7 = extraout_ECX_02;
      if (EHF == 0) {
        uVar1 = *(uint2 *)(*a1 + 0xc);
        uStack_1c = (*(uint4 *)(*a1 + 4) & 0x7fffffff) >> 1;
        uVar5 = uStack_1c % (uint4)uVar1;
        if (uVar5 != 0) {
          uStack_1c = uStack_1c - (*(uint2 *)(*a1 + 0xc) + uVar5);
        }
        uVar5 = uStack_1c;
        if ((uint4)a1[0x47] < uStack_1c * 4) {
          EHT = 1;
          pxVar6 = (xunknown4 *)
                   sub_42f380((int4)axStack_298,A(0x63c604),0x1f1,A(0x63cad4),(int4)piStack_40);
          piVar7 = extraout_ECX_03;
          if (EHF == 0) {
            pxVar13 = &xStack_1698;
            for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
              *pxVar13 = *pxVar6;
              pxVar6 = pxVar6 + 1;
              pxVar13 = pxVar13 + 1;
            }
            EHT = 1;
            CxxThrowException((int4)&xStack_1698,A(0x5d8a08));
            piVar7 = extraout_ECX_04;
          }
        }
        else {
          EHT = 1;
          bVar4 = CDxSound__InitDSBuffer(this,(int4 *)(iVar9 + A(0x65b398)),uStack_1c * 4);
          piVar7 = extraout_ECX_05;
          if (EHF == 0) {
            if (bVar4) {
              EHT = 1;
              iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)**(xunknown4 **)(iVar9 + A(0x65b4c0)))))((int4)(extraout_ECX_05),(int4)((int4)*(xunknown4 **)(iVar9 + A(0x65b4c0))),(int4)(A(0x5c8f88)),(int4)((int4)&pxStack_20));
              pcVar2 = pcRam005a7168;
              piVar7 = extraout_ECX_08;
              if (EHF == 0) {
                if (iVar9 == 0) {
                  aiStack_9c[2] = uVar5;
                  EHT = 1;
                  iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(0),(int4)(0),(int4)(0));
                  piVar7 = extraout_ECX_12;
                  if (EHF == 0) {
                    aiStack_9c[3] = iVar9;
                    if (a4 == (void *)0x0) {
                      EHT = 1;
                      a4 = (void *)((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(0),(int4)(0),(int4)(0));
                      piVar7 = extraout_ECX_13;
                      if (EHF != 0) goto code_r0x004301ee;
                    }
                    pvStack_70 = a4;
                    aiStack_9c[10] = 0xffffffff;
                    if ((aiStack_9c[3] == 0) || (a4 == (void *)0x0)) {
                      EHT = 1;
                      pxVar6 = (xunknown4 *)
                               sub_42f380((int4)axStack_298,A(0x63c604),0x20c,A(0x63c940),0);
                      piVar7 = extraout_ECX_29;
                      if (EHF == 0) {
                        pxVar13 = axStack_1298;
                        for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
                          *pxVar13 = *pxVar6;
                          pxVar6 = pxVar6 + 1;
                          pxVar13 = pxVar13 + 1;
                        }
                        EHT = 1;
                        CxxThrowException((int4)axStack_1298,A(0x5d8a08));
                        piVar7 = extraout_ECX_30;
                      }
                    }
                    else {
                      for (iVar9 = 1; iVar9 < 4; iVar9 = iVar9 + 1) {
                        aiStack_9c[iVar9 * 2 + 2] = aiStack_9c[iVar9 * 2] + uVar5;
                        aiStack_9c[iVar9 * 2 + 3] = aiStack_9c[3];
                      }
                      aiStack_9c[iVar9 * 2] = aiStack_9c[iVar9 * 2] + -1;
                      EHT = 1;
                      iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)((code *)((int4 *)*pxStack_20)[3])))((int4)((int4 *)*pxStack_20),(int4)((int4)pxStack_20),(int4)(5),(int4)((int4)(aiStack_9c + 2)));
                      piVar7 = extraout_ECX_14;
                      if (EHF == 0) {
                        if (iVar9 == 0) {
                          iVar9 = uStack_18 * 0x15c;
                          puVar11 = (uint4 *)(iVar9 + A(0x65b4d8));
                          EHT = 1;
                          CDxSound__SetEffects(this,(int4 *)puVar11,a2);
                          uVar5 = uStack_1c;
                          piVar7 = extraout_ECX_18;
                          if (EHF == 0) {
                            *(void **)(iVar9 + A(0x65b4e4)) = a3;
                            *(int4 **)(iVar9 + A(0x65b4e8)) = this;
                            *puVar11 = uStack_18;
                            *(int4 *)(iVar9 + A(0x65b4dc)) = *(int4 *)(iVar9 + A(0x65b4dc)) + 1;
                            *(xunknown1 *)(iVar9 + A(0x65b4e0)) = 1;
                            puVar14 = auStack_38;
                            for (iVar9 = 5; uVar3 = uStack_18, iVar9 != 0; iVar9 = iVar9 + -1) {
                              *puVar14 = *puVar11;
                              puVar11 = puVar11 + 1;
                              puVar14 = puVar14 + 1;
                            }
                            puStack_5c = auStack_38;
                            (*(uint1*)((char*)&apiStack_68[0]+0)) = (xunknown1)a2[3];
                            iStack_48 = this[0x22];
                            iStack_58 = uVar5 * 4;
                            uStack_54 = uVar5;
                            piStack_6c = this;
                            uStack_60 = uStack_18;
                            iStack_50 = aiStack_9c[3];
                            pvStack_4c = pvStack_70;
                            iStack_44 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(0),(int4)(0),(int4)(0));
                            if (iStack_44 == 0) {
                              EHT = 1;
                              pxVar6 = (xunknown4 *)
                                       sub_42f380((int4)axStack_298,A(0x63c604),0x234,A(0x63ca28),
                                                  0);
                              piVar7 = extraout_ECX_19;
                              if (EHF == 0) {
                                pxVar13 = axStack_1498;
                                for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
                                  *pxVar13 = *pxVar6;
                                  pxVar6 = pxVar6 + 1;
                                  pxVar13 = pxVar13 + 1;
                                }
                                EHT = 1;
                                CxxThrowException((int4)axStack_1498,A(0x5d8a08));
                                piVar7 = extraout_ECX_20;
                              }
                            }
                            else {
                              for (piVar7 = (int4 *)0x0; this_00 = (int4 *)0x40,
                                  piVar7 < (int4 *)0x40; piVar7 = (int4 *)((int4)piVar7 + 1)) {
                                if (this[(int4)piVar7 + 0x26] == 0) {
                                  this_00 = piVar7;
                                  break;
                                }
                              }
                              if (this_00 < (int4 *)0x40) {
                                apiStack_68[1] = this_00;
                                EHT = 1;
                                AffinityDescriptor__dtor(this_00);
                                piVar7 = extraout_ECX_23;
                                if (EHF == 0) {
                                  iVar9 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a73c0)))((int4)(FN(fn_4302e0)),(int4)(0),(int4)((int4)&piStack_6c));
                                  if (iVar9 == -1) {
                                    EHT = 1;
                                    pxVar6 = (xunknown4 *)
                                             sub_42f380((int4)axStack_298,A(0x63c604),0x242,A(0x63c9ac),
                                                        0);
                                    piVar7 = extraout_ECX_24;
                                    if (EHF == 0) {
                                      pxVar13 = axStack_a98;
                                      for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
                                        *pxVar13 = *pxVar6;
                                        pxVar6 = pxVar6 + 1;
                                        pxVar13 = pxVar13 + 1;
                                      }
                                      EHT = 1;
                                      CxxThrowException((int4)axStack_a98,A(0x5d8a08));
                                      piVar7 = extraout_ECX_25;
                                    }
                                  }
                                  else {
                                    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7138)))((int4)(iStack_44),(int4)(3000));
                                    if (iVar8 == 0) {
                                      this[(int4)apiStack_68[1] + 0x26] = iVar9;
                                      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iStack_44));
                                      iStack_44 = 0;
                                      iVar8 = uVar3 * 0x15c;
                                      piVar7 = (int4 *)**(xunknown4 **)(iVar8 + A(0x65b4c0));
                                      EHT = 1;
                                      iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)((code *)piVar7[0xc])))((int4)(piVar7),(int4)((int4)*(xunknown4 **)
                                                                       (iVar8 + A(0x65b4c0))),(int4)(0),(int4)(0),(int4)(1));
                                      piVar7 = extraout_ECX_28;
                                      if (EHF == 0) {
                                        *(xunknown1 *)(iVar8 + A(0x65b4f0)) = 0;
                                        *(bool *)(iVar8 + A(0x65b4e0)) = iVar9 == 0;
                                        iVar9 = this[0x21];
                                        puVar11 = (uint4 *)(iVar8 + A(0x65b4d8));
                                        puVar14 = auStack_38;
                                        for (iVar10 = 5; iVar10 != 0; iVar10 = iVar10 + -1) {
                                          *puVar14 = *puVar11;
                                          puVar11 = puVar11 + 1;
                                          puVar14 = puVar14 + 1;
                                        }
                                        this[0x21] = iVar9 + 1;
                                        goto code_r0x00430296;
                                      }
                                    }
                                    else {
                                      EHT = 1;
                                      pxVar6 = (xunknown4 *)
                                               sub_42f380((int4)axStack_298,A(0x63c604),0x24b,A(0x63c974),
                                                          0);
                                      piVar7 = extraout_ECX_26;
                                      if (EHF == 0) {
                                        pxVar13 = axStack_e98;
                                        for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
                                          *pxVar13 = *pxVar6;
                                          pxVar6 = pxVar6 + 1;
                                          pxVar13 = pxVar13 + 1;
                                        }
                                        EHT = 1;
                                        CxxThrowException((int4)axStack_e98,A(0x5d8a08));
                                        piVar7 = extraout_ECX_27;
                                      }
                                    }
                                  }
                                }
                              }
                              else {
                                EHT = 1;
                                pxVar6 = (xunknown4 *)
                                         sub_42f380((int4)axStack_298,A(0x63c604),0x621,A(0x63ca04),
                                                    (int4)this_00);
                                piVar7 = extraout_ECX_21;
                                if (EHF == 0) {
                                  pxVar13 = axStack_698;
                                  for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
                                    *pxVar13 = *pxVar6;
                                    pxVar6 = pxVar6 + 1;
                                    pxVar13 = pxVar13 + 1;
                                  }
                                  EHT = 1;
                                  CxxThrowException((int4)axStack_698,A(0x5d8a08));
                                  piVar7 = extraout_ECX_22;
                                }
                              }
                            }
                          }
                        }
                        else {
                          EHT = 1;
                          CDxSound__ShowDSError(iVar9);
                          piVar7 = extraout_ECX_15;
                          if (EHF == 0) {
                            EHT = 1;
                            pxVar6 = (xunknown4 *)
                                     sub_42f380((int4)axStack_298,A(0x63c604),0x218,A(0x63ca58),0)
                            ;
                            piVar7 = extraout_ECX_16;
                            if (EHF == 0) {
                              pxVar13 = axStack_c98;
                              for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
                                *pxVar13 = *pxVar6;
                                pxVar6 = pxVar6 + 1;
                                pxVar13 = pxVar13 + 1;
                              }
                              EHT = 1;
                              CxxThrowException((int4)axStack_c98,A(0x5d8a08));
                              piVar7 = extraout_ECX_17;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  EHT = 1;
                  CDxSound__ShowDSError(iVar9);
                  piVar7 = extraout_ECX_09;
                  if (EHF == 0) {
                    EHT = 1;
                    pxVar6 = (xunknown4 *)
                             sub_42f380((int4)axStack_298,A(0x63c604),0x1fb,A(0x63c758),0);
                    piVar7 = extraout_ECX_10;
                    if (EHF == 0) {
                      pxVar13 = axStack_1098;
                      for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *pxVar13 = *pxVar6;
                        pxVar6 = pxVar6 + 1;
                        pxVar13 = pxVar13 + 1;
                      }
                      EHT = 1;
                      CxxThrowException((int4)axStack_1098,A(0x5d8a08));
                      piVar7 = extraout_ECX_11;
                    }
                  }
                }
              }
            }
            else {
              EHT = 1;
              pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_298,A(0x63c604),0x1f6,A(0x63caa8),uStack_18);
              piVar7 = extraout_ECX_06;
              if (EHF == 0) {
                pxVar13 = axStack_898;
                for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *pxVar13 = *pxVar6;
                  pxVar6 = pxVar6 + 1;
                  pxVar13 = pxVar13 + 1;
                }
                EHT = 1;
                CxxThrowException((int4)axStack_898,A(0x5d8a08));
                piVar7 = extraout_ECX_07;
              }
            }
          }
        }
      }
    }
    else {
      EHT = 1;
      pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_298,A(0x63c604),0x1e2,A(0x63c82c),uVar5);
      piVar7 = extraout_ECX_00;
      if (EHF == 0) {
        pxVar13 = axStack_498;
        for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pxVar13 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar13 = pxVar13 + 1;
        }
        EHT = 1;
        CxxThrowException((int4)axStack_498,A(0x5d8a08));
        piVar7 = extraout_ECX_01;
      }
    }
  }
code_r0x004301ee:
  do {
    EHF = 0;
    aiStack_9c[1] = EHO;
    AffinityDescriptor__dtor(piVar7);
    piVar7 = (int4 *)(uStack_18 * 7);
    iVar9 = uStack_18 * 0x15c;
    if (*(int4 *)(iVar9 + A(0x65b4c0)) != 0) {
      AffinityDescriptor__dtor(piVar7);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar9 + A(0x65b4c0)) + 8))))((int4)(extraout_ECX_31),(int4)((int4)*(int4 **)(iVar9 + A(0x65b4c0))));
      *(xunknown4 *)(iVar9 + A(0x65b4c0)) = 0;
      piVar7 = extraout_ECX_32;
    }
    iVar8 = iStack_3c;
    if (iStack_3c != 0) {
      AffinityDescriptor__dtor(piVar7);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7148)))((int4)(iVar8),(int4)(-2));
    }
    CWave__dtor((int4 *)(iVar9 + A(0x65b398)));
    *(xunknown1 *)(iVar9 + A(0x65b4e0)) = 0;
    *(xunknown4 *)(iVar9 + A(0x65b4ec)) = 0;
    if (iStack_44 != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iStack_44));
      iStack_44 = 0;
    }
    xStack_30 = 0;
    this = piStack_24;
code_r0x00430296:
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
    EHT = 1;
    AffinityDescriptor__dtor((int4 *)this[0x19]);
    piVar7 = extraout_ECX_33;
  } while (EHF != 0);
  puVar11 = auStack_38;
  puVar14 = (uint4 *)ret;
  for (iVar9 = 5; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar14 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar14 = puVar14 + 1;
  }
  *unaff_FS_OFFSET = xStack_10;
  return (int4)ret;
}
#undef pcRam005a7168
#undef xStack_1698
#undef axStack_1498
#undef axStack_1298
#undef axStack_1098
#undef axStack_e98
#undef axStack_c98
#undef axStack_a98
#undef axStack_898
#undef axStack_698
#undef axStack_498
#undef axStack_298
#undef aiStack_9c
#undef pvStack_70
#undef piStack_6c
#undef apiStack_68
#undef uStack_60
#undef puStack_5c
#undef iStack_58
#undef uStack_54
#undef iStack_50
#undef pvStack_4c
#undef iStack_48
#undef iStack_44
#undef piStack_40
#undef iStack_3c
#undef auStack_38
#undef xStack_30
#undef xStack_2c
#undef xStack_28
#undef piStack_24
#undef pxStack_20
#undef uStack_1c
#undef uStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
