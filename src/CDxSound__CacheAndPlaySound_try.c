#include "petz.h"
#include "petz_eh.h"

/* 42f840 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall CWave__op(int4 *this, int4 *a1);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern bool __thiscall CDxSound__InitDSBuffer(int4 *this, int4 *a1, uint4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern uint4 __thiscall CDxSound__FindBufferToUse(int4 *this);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
int4 __thiscall CDxSound__CacheAndPlaySound(int4 *this, int4 *ret, int4 *a1, int4 *a2, void *a3, void *a4);
#define xStack_a2c (*(xunknown4 *)(_stk+12))
#define axStack_82c (*(xunknown4 (*) [128])(_stk+524))
#define axStack_62c (*(xunknown4 (*) [128])(_stk+1036))
#define axStack_42c (*(xunknown4 (*) [128])(_stk+1548))
#define axStack_22c (*(xunknown1 (*) [512])(_stk+2060))
#define xStack_2c (*(xunknown4 *)(_stk+2572))
#define iStack_28 (*(int4 *)(_stk+2576))
#define pvStack_24 (*(void **)(_stk+2580))
#define piStack_20 (*(int4 **)(_stk+2584))
#define piStack_1c (*(int4 **)(_stk+2588))
#define uStack_18 (*(uint4 *)(_stk+2592))
#define pxStack_14 (*(xunknown1 **)(_stk+2596))
#define xStack_10 (*(xunknown4 *)(_stk+2600))
#define xStack_c (*(xunknown4 *)(_stk+2604))
#define xStack_8 (*(xunknown4 *)(_stk+2608))
int4 __thiscall CDxSound__CacheAndPlaySound(int4 *this, int4 *ret, int4 *a1, int4 *a2, void *a3, void *a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[2616] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  bool bVar3;
  uint4 a5;
  xunknown4 *pxVar4;
  int4 iVar5;
  int4 *this_00;
  int4 *extraout_ECX=0;
  int4 iVar6;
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
  int4 *piVar7;
  int4 *extraout_ECX_18=0;
  int4 unaff_EDI=0;
  xunknown4 *pxVar8;
  int4 *piVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  piStack_1c = this;
  iStack_28 = 0;
  pvStack_24 = (void *)0x0;
  piStack_20 = (int4 *)0x0;
  uStack_18 = 0x50;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  AffinityDescriptor__dtor(this);
  xStack_8 = 0;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  EHT = 1;
  a5 = CDxSound__FindBufferToUse(this);
  piVar7 = this_00;
  if (EHF == 0) {
    uStack_18 = a5;
    if (a5 < 0x50) {
      EHT = 1;
      AffinityDescriptor__dtor(this_00);
      piVar7 = extraout_ECX_01;
      if (EHF == 0) {
        iVar6 = a5 * 0x15c;
        EHT = 1;
        CWave__op((int4 *)(iVar6 + A(0x65b398)),a1);
        piVar7 = extraout_ECX_02;
        if (EHF == 0) {
          *(int4 *)(iVar6 + A(0x65b4c4)) = *a2;
          *(int4 *)(iVar6 + A(0x65b4c8)) = a2[1];
          *(int4 *)(iVar6 + A(0x65b4cc)) = a2[2];
          *(int4 *)(iVar6 + A(0x65b4d0)) = a2[3];
          *(xunknown4 *)(iVar6 + A(0x65b4ec)) = 0;
          EHT = 1;
          AffinityDescriptor__dtor(piStack_1c);
          piVar7 = extraout_ECX_03;
          if (EHF == 0) {
            EHT = 1;
            bVar3 = CDxSound__InitDSBuffer(piStack_1c,(int4 *)(iVar6 + A(0x65b398)),0);
            piVar7 = extraout_ECX_04;
            if (EHF == 0) {
              if (bVar3) {
                *(xunknown1 *)(iVar6 + A(0x65b4f0)) = 0;
                if (a4 != (void *)0x0) {
                  EHT = 1;
                  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)**(xunknown4 **)(iVar6 + A(0x65b4c0)))))((int4)((int4 *)&piStack_20),(int4)((int4)*(xunknown4 **)(iVar6 + A(0x65b4c0))),(int4)(A(0x5c8f88)),(int4)((int4)&piStack_20));
                  piVar7 = extraout_ECX_07;
                  if (EHF != 0) goto code_r0x0042fb88;
                  if (iVar5 != 0) {
                    EHT = 1;
                    CDxSound__ShowDSError(iVar5);
                    piVar7 = extraout_ECX_08;
                    if (EHF == 0) {
                      EHT = 1;
                      pxVar4 = (xunknown4 *)
                               sub_42f380((int4)axStack_22c,A(0x63c604),0x1a1,A(0x63c758),0);
                      piVar7 = extraout_ECX_09;
                      if (EHF == 0) {
                        pxVar8 = axStack_82c;
                        for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
                          *pxVar8 = *pxVar4;
                          pxVar4 = pxVar4 + 1;
                          pxVar8 = pxVar8 + 1;
                        }
                        EHT = 1;
                        CxxThrowException((int4)axStack_82c,A(0x5d8a08));
                        piVar7 = extraout_ECX_10;
                      }
                    }
                    goto code_r0x0042fb88;
                  }
                  pvStack_24 = a4;
                  iStack_28 = -1;
                  EHT = 1;
                  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piStack_20 + 0xc))))((int4)(&iStack_28),(int4)((int4)piStack_20),(int4)(1),(int4)((int4)&iStack_28));
                  piVar7 = extraout_ECX_11;
                  if (EHF != 0) goto code_r0x0042fb88;
                  if (iVar5 != 0) {
                    EHT = 1;
                    CDxSound__ShowDSError(iVar5);
                    piVar7 = extraout_ECX_12;
                    if (EHF == 0) {
                      EHT = 1;
                      pxVar4 = (xunknown4 *)
                               sub_42f380((int4)axStack_22c,A(0x63c604),0x1a5,A(0x63c718),0);
                      piVar7 = extraout_ECX_13;
                      if (EHF == 0) {
                        pxVar8 = axStack_62c;
                        for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
                          *pxVar8 = *pxVar4;
                          pxVar4 = pxVar4 + 1;
                          pxVar8 = pxVar8 + 1;
                        }
                        EHT = 1;
                        CxxThrowException((int4)axStack_62c,A(0x5d8a08));
                        piVar7 = extraout_ECX_14;
                      }
                    }
                    goto code_r0x0042fb88;
                  }
                }
                piVar9 = *(int4 **)(iVar6 + A(0x65b4c0));
                iVar5 = -0x7fffbffb;
                if (piVar9 != (int4 *)0x0) {
                  *(xunknown4 *)(iVar6 + A(0x65b4d4)) = 0;
                  EHT = 1;
                  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar9 + 0x30))))((int4)((int4 *)(uint4)*(uint1 *)(iVar6 + A(0x65b4d0))),(int4)((int4)piVar9),(int4)(0),(int4)(0),(int4)((int4)(uint4)*(uint1 *)(iVar6 + A(0x65b4d0))));
                  piVar7 = extraout_ECX_15;
                  if (EHF != 0) goto code_r0x0042fb88;
                }
                *(xunknown1 *)(iVar6 + A(0x65b4f0)) = 0;
                *(bool *)(iVar6 + A(0x65b4e0)) = iVar5 == 0;
                if (*(char *)(iVar6 + A(0x65b4e0)) != '\0') {
                  iVar2 = *(int4 *)(iVar6 + A(0x65b4d8));
                  iVar1 = iVar2 * 0x15c;
                  if ((((*(int4 *)(iVar2 * 0x15c + A(0x65b4d8)) != iVar2) ||
                       (*(int4 *)(iVar1 + A(0x65b4dc)) != *(int4 *)(iVar6 + A(0x65b4dc)))) ||
                      (*(int4 *)(iVar1 + A(0x65b4e8)) != *(int4 *)(iVar6 + A(0x65b4e8)))) ||
                     (*(char *)(iVar1 + A(0x65b4e0)) == '\0')) {
                    *(xunknown1 *)(iVar6 + A(0x65b4e0)) = 0;
                  }
                  piVar7 = (int4 *)(iVar1 + A(0x65b4d8));
                  if (*(char *)(iVar6 + A(0x65b4e0)) != '\0') {
                    *(void **)(iVar6 + A(0x65b4e4)) = a3;
                    *(int4 *)(iVar6 + A(0x65b4dc)) = *(int4 *)(iVar6 + A(0x65b4dc)) + 1;
                    *(int4 **)(iVar6 + A(0x65b4e8)) = piStack_1c;
                    *(xunknown1 *)(iVar6 + A(0x65b4e0)) = 1;
                    piVar7 = a3;
                  }
                }
                if (iVar5 == 0) {
                  EHT = 1;
                  AffinityDescriptor__dtor((int4 *)(iVar6 + A(0x65b3a0)));
                  piVar7 = extraout_ECX_16;
                }
                else {
                  EHT = 1;
                  AffinityDescriptor__dtor(piVar7);
                  piVar7 = extraout_ECX_17;
                }
                if (EHF == 0) {
                  EHT = 1;
                  AffinityDescriptor__dtor(piVar7);
                  piVar7 = extraout_ECX_18;
                  if (EHF == 0) {
                    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
                    piVar7 = (int4 *)(a5 * 0x15c + A(0x65b4d8));
                    piVar9 = ret;
                    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
                      *piVar9 = *piVar7;
                      piVar7 = piVar7 + 1;
                      piVar9 = piVar9 + 1;
                    }
                    *unaff_FS_OFFSET = xStack_10;
                    return (int4)ret;
                  }
                }
              }
              else {
                EHT = 1;
                pxVar4 = (xunknown4 *)sub_42f380((int4)axStack_22c,A(0x63c604),0x199,A(0x63c7b8),a5);
                piVar7 = extraout_ECX_05;
                if (EHF == 0) {
                  pxVar8 = axStack_42c;
                  for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
                    *pxVar8 = *pxVar4;
                    pxVar4 = pxVar4 + 1;
                    pxVar8 = pxVar8 + 1;
                  }
                  EHT = 1;
                  CxxThrowException((int4)axStack_42c,A(0x5d8a08));
                  piVar7 = extraout_ECX_06;
                }
              }
            }
          }
        }
      }
    }
    else {
      EHT = 1;
      pxVar4 = (xunknown4 *)sub_42f380((int4)axStack_22c,A(0x63c604),0x18b,A(0x63c82c),a5);
      piVar7 = extraout_ECX;
      if (EHF == 0) {
        pxVar8 = &xStack_a2c;
        for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pxVar8 = *pxVar4;
          pxVar4 = pxVar4 + 1;
          pxVar8 = pxVar8 + 1;
        }
        EHT = 1;
        CxxThrowException((int4)&xStack_a2c,A(0x5d8a08));
        piVar7 = extraout_ECX_00;
      }
    }
  }
code_r0x0042fb88:
  EHF = 0;
  xStack_2c = EHO;
  AffinityDescriptor__dtor(piVar7);
  *(xunknown1 *)(uStack_18 * 0x15c + A(0x65b4e0)) = 0;
  return 0x42fbb9;
}
#undef xStack_a2c
#undef axStack_82c
#undef axStack_62c
#undef axStack_42c
#undef axStack_22c
#undef xStack_2c
#undef iStack_28
#undef pvStack_24
#undef piStack_20
#undef piStack_1c
#undef uStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
