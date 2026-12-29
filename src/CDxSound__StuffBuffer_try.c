#include "petz.h"
#include "petz_eh.h"

/* 430960 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
bool __thiscall CDxSound__StuffBuffer(int4 *this, int4 *a1);
#define xStack_e34 (*(xunknown4 *)(_stk+12))
#define axStack_c34 (*(xunknown4 (*) [128])(_stk+524))
#define axStack_a34 (*(xunknown4 (*) [128])(_stk+1036))
#define axStack_834 (*(xunknown4 (*) [128])(_stk+1548))
#define axStack_634 (*(xunknown4 (*) [128])(_stk+2060))
#define axStack_434 (*(xunknown4 (*) [128])(_stk+2572))
#define axStack_234 (*(xunknown1 (*) [512])(_stk+3084))
#define xStack_34 (*(xunknown4 *)(_stk+3596))
#define piStack_30 (*(int4 **)(_stk+3600))
#define xStack_2c (*(xunknown4 *)(_stk+3604))
#define iStack_28 (*(int4 *)(_stk+3608))
#define piStack_24 (*(int4 **)(_stk+3612))
#define iStack_20 (*(int4 *)(_stk+3616))
#define piStack_1c (*(int4 **)(_stk+3620))
#define puStack_18 (*(uint4 **)(_stk+3624))
#define pxStack_14 (*(xunknown1 **)(_stk+3628))
#define xStack_10 (*(xunknown4 *)(_stk+3632))
#define xStack_c (*(xunknown4 *)(_stk+3636))
#define xStack_8 (*(xunknown4 *)(_stk+3640))
bool __thiscall CDxSound__StuffBuffer(int4 *this, int4 *a1)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[3648] __attribute__((aligned(4)));

  uint1 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  uint4 uVar4;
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
  uint4 uVar5;
  int4 *extraout_ECX_15=0;
  int4 *extraout_ECX_16=0;
  int4 *extraout_ECX_17=0;
  int4 *extraout_ECX_18=0;
  int4 *extraout_ECX_19=0;
  int4 *extraout_ECX_20=0;
  int4 *piVar6;
  uint4 *puVar7;
  int4 unaff_EDI=0;
  xunknown4 *pxVar8;
  uint4 *puVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxVar3 = (xunknown4 *)a1[7];
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  puStack_18 = (uint4 *)0x0;
  iStack_20 = 0;
  piStack_24 = (int4 *)0x0;
  iStack_28 = 0;
  piStack_1c = (int4 *)0x0;
  xStack_8 = 0;
  if (pxVar3 == (xunknown4 *)0x0) {
    xStack_2c = A(0x63d0d8);
    EHT = 1;
    pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
    CxxThrowException((int4)&xStack_2c,A(0x5d8c80));
    piVar6 = extraout_ECX;
  }
  else if ((char)a1[6] == '\0') {
    EHT = 1;
    pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)((code *)((int4 *)*pxVar3)[0xb])))((int4)((int4 *)*pxVar3),(int4)((int4)pxVar3),(int4)(a1[5]),(int4)(a1[1]),(int4)((int4)&puStack_18),(int4)((int4)&piStack_24),(int4)((int4)&iStack_20),(int4)((int4)&iStack_28),(int4)(0));
    piVar6 = extraout_ECX_07;
    if (EHF == 0) {
      if (iVar2 == 0) {
        if (((iStack_20 == 0) && (iStack_28 == 0)) && (piVar6 = (int4 *)a1[1], piStack_24 == piVar6)
           ) {
          iVar2 = a1[3];
          piStack_30 = (int4 *)(*(int4 *)(iVar2 + 0x11c) - a1[4]);
          if (piStack_30 < piVar6) {
            piVar10 = (int4 *)0x0;
            if ((char)*a1 == '\0') {
              puVar7 = (uint4 *)(*(int4 *)(iVar2 + 0x118) + a1[4]);
              puVar9 = puStack_18;
              for (uVar4 = (uint4)piStack_30 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar9 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar9 = puVar9 + 1;
              }
              for (uVar4 = (uint4)piStack_30 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(char *)puVar9 = (char)*puVar7;
                puVar7 = (uint4 *)((int4)puVar7 + 1);
                puVar9 = (uint4 *)((int4)puVar9 + 1);
              }
              uVar4 = a1[1] - (int4)piStack_30;
              uVar1 = (*(int2 *)(*(int4 *)a1[3] + 0xe) != 8) - 1;
              puVar7 = (uint4 *)((int4)piStack_30 + (int4)puStack_18);
              for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar7 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1)) & 0x80808080;
                puVar7 = puVar7 + 1;
              }
              for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(uint1 *)puVar7 = uVar1 & 0x80;
                puVar7 = (uint4 *)((int4)puVar7 + 1);
              }
              a1[4] = 0;
              *(xunknown1 *)(a1 + 6) = 1;
              a1[5] = ((int4)piStack_30 + a1[5] + uVar4) % (uint4)a1[2];
            }
            else {
              while( true ) {
                uVar5 = (int4)piVar6 - (int4)piVar10;
                iVar2 = *(int4 *)(a1[3] + 0x118);
                uVar4 = *(int4 *)(a1[3] + 0x11c) - a1[4];
                if (uVar5 < uVar4) {
                  pxVar3 = (xunknown4 *)(iVar2 + a1[4]);
                  pxVar8 = (xunknown4 *)((int4)piVar10 + (int4)puStack_18);
                  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *pxVar8 = *pxVar3;
                    pxVar3 = pxVar3 + 1;
                    pxVar8 = pxVar8 + 1;
                  }
                  for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *(xunknown1 *)pxVar8 = *(xunknown1 *)pxVar3;
                    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
                    pxVar8 = (xunknown4 *)((int4)pxVar8 + 1);
                  }
                  iVar2 = a1[4];
                  piStack_1c = (int4 *)((int4)piStack_1c + uVar5);
                  a1[4] = iVar2 + uVar5;
                }
                else {
                  pxVar3 = (xunknown4 *)(iVar2 + a1[4]);
                  pxVar8 = (xunknown4 *)((int4)piVar10 + (int4)puStack_18);
                  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *pxVar8 = *pxVar3;
                    pxVar3 = pxVar3 + 1;
                    pxVar8 = pxVar8 + 1;
                  }
                  piStack_1c = (int4 *)((int4)piStack_1c + uVar4);
                  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *(xunknown1 *)pxVar8 = *(xunknown1 *)pxVar3;
                    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
                    pxVar8 = (xunknown4 *)((int4)pxVar8 + 1);
                  }
                  iVar2 = a1[4];
                  a1[4] = iVar2 + uVar4;
                  a1[4] = (iVar2 + uVar4) % *(uint4 *)(a1[3] + 0x11c);
                }
                piVar6 = (int4 *)a1[1];
                if (piVar6 <= piStack_1c) break;
                piVar10 = piStack_1c;
              }
              a1[5] = (uint4)((int4)piStack_1c + a1[5]) % (uint4)a1[2];
            }
            piVar6 = *(int4 **)a1[7];
            EHT = 1;
            iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)((code *)piVar6[0x13])))((int4)(piVar6),(int4)((int4)a1[7]),(int4)((int4)puStack_18),(int4)((int4)piStack_24),(int4)(0),(int4)(0));
            piVar6 = extraout_ECX_15;
            if (EHF == 0) {
              if (iVar2 == 0) goto code_r0x00430a9a;
              EHT = 1;
              CDxSound__ShowDSError(iVar2);
              piVar6 = extraout_ECX_16;
              if (EHF == 0) {
                EHT = 1;
                pxVar3 = (xunknown4 *)
                         sub_42f380((int4)axStack_234,A(0x63c604),0x3ff,A(0x63cfc4),0);
                piVar6 = extraout_ECX_17;
                if (EHF == 0) {
                  pxVar8 = axStack_634;
                  for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
                    *pxVar8 = *pxVar3;
                    pxVar3 = pxVar3 + 1;
                    pxVar8 = pxVar8 + 1;
                  }
                  EHT = 1;
                  CxxThrowException((int4)axStack_634,A(0x5d8a08));
                  piVar6 = extraout_ECX_18;
                }
              }
            }
          }
          else {
            puVar7 = (uint4 *)(*(int4 *)(iVar2 + 0x118) + a1[4]);
            puVar9 = puStack_18;
            for (uVar4 = (uint4)piVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar9 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar9 = puVar9 + 1;
            }
            for (uVar4 = (uint4)piVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(char *)puVar9 = (char)*puVar7;
              puVar7 = (uint4 *)((int4)puVar7 + 1);
              puVar9 = (uint4 *)((int4)puVar9 + 1);
            }
            a1[4] = a1[4] + a1[1];
            a1[5] = (uint4)(a1[1] + a1[5]) % (uint4)a1[2];
            EHT = 1;
            iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)a1[7] + 0x4c))))((int4)(piStack_24),(int4)(a1[7]),(int4)((int4)puStack_18),(int4)((int4)piStack_24),(int4)(0),(int4)(0));
            piVar6 = extraout_ECX_11;
            if (EHF == 0) {
              if (iVar2 == 0) {
code_r0x00430a9a:
                *unaff_FS_OFFSET = xStack_10;
                return true;
              }
              EHT = 1;
              CDxSound__ShowDSError(iVar2);
              piVar6 = extraout_ECX_12;
              if (EHF == 0) {
                EHT = 1;
                pxVar3 = (xunknown4 *)
                         sub_42f380((int4)axStack_234,A(0x63c604),0x3bb,A(0x63cfc4),0);
                piVar6 = extraout_ECX_13;
                if (EHF == 0) {
                  pxVar8 = axStack_434;
                  for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
                    *pxVar8 = *pxVar3;
                    pxVar3 = pxVar3 + 1;
                    pxVar8 = pxVar8 + 1;
                  }
                  EHT = 1;
                  CxxThrowException((int4)axStack_434,A(0x5d8a08));
                  piVar6 = extraout_ECX_14;
                }
              }
            }
          }
        }
        else {
          EHT = 1;
          pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_234,A(0x63c604),0x3aa,A(0x63d004),0);
          piVar6 = extraout_ECX_19;
          if (EHF == 0) {
            pxVar8 = axStack_a34;
            for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pxVar8 = *pxVar3;
              pxVar3 = pxVar3 + 1;
              pxVar8 = pxVar8 + 1;
            }
            EHT = 1;
            CxxThrowException((int4)axStack_a34,A(0x5d8a08));
            piVar6 = extraout_ECX_20;
          }
        }
      }
      else {
        EHT = 1;
        CDxSound__ShowDSError(iVar2);
        piVar6 = extraout_ECX_08;
        if (EHF == 0) {
          EHT = 1;
          pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_234,A(0x63c604),0x3a7,A(0x63d068),0);
          piVar6 = extraout_ECX_09;
          if (EHF == 0) {
            pxVar8 = axStack_834;
            for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pxVar8 = *pxVar3;
              pxVar3 = pxVar3 + 1;
              pxVar8 = pxVar8 + 1;
            }
            EHT = 1;
            CxxThrowException((int4)axStack_834,A(0x5d8a08));
            piVar6 = extraout_ECX_10;
          }
        }
      }
    }
  }
  else {
    a1[4] = 0;
    EHT = 1;
    pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)((code *)((int4 *)*pxVar3)[0xb])))((int4)((int4 *)*pxVar3),(int4)((int4)pxVar3),(int4)(a1[5]),(int4)(a1[1]),(int4)((int4)&puStack_18),(int4)((int4)&piStack_24),(int4)((int4)&iStack_20),(int4)((int4)&iStack_28),(int4)(0));
    piVar6 = extraout_ECX_00;
    if (EHF == 0) {
      if (iVar2 == 0) {
        if (((iStack_20 == 0) && (iStack_28 == 0)) && (piVar6 = (int4 *)a1[1], piStack_24 == piVar6)
           ) {
          uVar1 = (*(int2 *)(*(int4 *)a1[3] + 0xe) != 8) - 1;
          puVar7 = puStack_18;
          for (uVar4 = (uint4)piVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar7 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1)) & 0x80808080;
            puVar7 = puVar7 + 1;
          }
          for (uVar4 = (uint4)piVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(uint1 *)puVar7 = uVar1 & 0x80;
            puVar7 = (uint4 *)((int4)puVar7 + 1);
          }
          piVar6 = (int4 *)a1[5];
          a1[5] = (uint4)(a1[1] + (int4)piVar6) % (uint4)a1[2];
          EHT = 1;
          AffinityDescriptor__dtor(piVar6);
          piVar6 = extraout_ECX_04;
          if (EHF == 0) goto code_r0x00430a9a;
        }
        else {
          EHT = 1;
          pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_234,A(0x63c604),0x391,A(0x63d004),0);
          piVar6 = extraout_ECX_05;
          if (EHF == 0) {
            pxVar8 = &xStack_e34;
            for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pxVar8 = *pxVar3;
              pxVar3 = pxVar3 + 1;
              pxVar8 = pxVar8 + 1;
            }
            EHT = 1;
            CxxThrowException((int4)&xStack_e34,A(0x5d8a08));
            piVar6 = extraout_ECX_06;
          }
        }
      }
      else {
        EHT = 1;
        CDxSound__ShowDSError(iVar2);
        piVar6 = extraout_ECX_01;
        if (EHF == 0) {
          EHT = 1;
          pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_234,A(0x63c604),0x38e,A(0x63d068),0);
          piVar6 = extraout_ECX_02;
          if (EHF == 0) {
            pxVar8 = axStack_c34;
            for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pxVar8 = *pxVar3;
              pxVar3 = pxVar3 + 1;
              pxVar8 = pxVar8 + 1;
            }
            EHT = 1;
            CxxThrowException((int4)axStack_c34,A(0x5d8a08));
            piVar6 = extraout_ECX_03;
          }
        }
      }
    }
  }
  EHF = 0;
  xStack_34 = EHO;
  AffinityDescriptor__dtor(piVar6);
  *unaff_FS_OFFSET = xStack_10;
  return false;
}
#undef xStack_e34
#undef axStack_c34
#undef axStack_a34
#undef axStack_834
#undef axStack_634
#undef axStack_434
#undef axStack_234
#undef xStack_34
#undef piStack_30
#undef xStack_2c
#undef iStack_28
#undef piStack_24
#undef iStack_20
#undef piStack_1c
#undef puStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
