#include "petz.h"
extern int4 __cdecl dlx_snd_vol(int4 v,int4 box);   /* DELUXE: deluxe_volume.c */
#include "petz_eh.h"

/* 431780 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
void __thiscall CDxSound__SetEffects(int4 *this, int4 *a1, int4 *a2);
#define xStack_814 (*(xunknown4 *)(_stk+12))
#define axStack_614 (*(xunknown4 (*) [128])(_stk+524))
#define axStack_414 (*(xunknown4 (*) [128])(_stk+1036))
#define axStack_214 (*(xunknown1 (*) [512])(_stk+1548))
#define pxStack_14 (*(xunknown1 **)(_stk+2060))
#define xStack_10 (*(xunknown4 *)(_stk+2064))
#define xStack_c (*(xunknown4 *)(_stk+2068))
#define xStack_8 (*(xunknown4 *)(_stk+2072))
void __thiscall CDxSound__SetEffects(int4 *this, int4 *a1, int4 *a2)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[2080] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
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
  int4 *piVar4;
  int4 unaff_EDI=0;
  xunknown4 *pxVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  iVar1 = *a1 * 0x15c;
  if ((((*a1 == *(int4 *)(iVar1 + A(0x65b4d8))) && (a1[1] == *(int4 *)(iVar1 + A(0x65b4dc)))) &&
      (a1[4] == *(int4 *)(iVar1 + A(0x65b4e8)))) &&
     (((char)a1[2] != '\0' && (*(char *)(iVar1 + A(0x65b4e0)) != '\0')))) {
    iVar1 = iVar1 + A(0x65b398);
  }
  else {
    iVar1 = 0;
  }
  xStack_8 = 0;
  if ((iVar1 != 0) && (piVar4 = *(int4 **)(iVar1 + 0x128), piVar4 != (int4 *)0x0)) {
    EHT = 1;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x3c))))((int4)((int4 *)*a2),(int4)((int4)piVar4),(int4)(dlx_snd_vol(*a2,*(int4*)(iVar1+0x150))));
    piVar4 = extraout_ECX;
    if (EHF == 0) {
      if (iVar2 == 0) {
        EHT = 1;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(iVar1 + 0x128) + 0x44))))((int4)((int4 *)a2[2]),(int4)((int4)*(int4 **)(iVar1 + 0x128)),(int4)(a2[2]));
        piVar4 = extraout_ECX_03;
        if (EHF == 0) {
          if (iVar2 == 0) {
            EHT = 1;
            iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(iVar1 + 0x128) + 0x40))))((int4)((int4 *)a2[1]),(int4)((int4)*(int4 **)(iVar1 + 0x128)),(int4)(a2[1]));
            piVar4 = extraout_ECX_07;
            if (EHF == 0) {
              if (iVar2 == 0) {
                *(int4 *)(iVar1 + 300) = *a2;
                *(int4 *)(iVar1 + 0x130) = a2[1];
                *(int4 *)(iVar1 + 0x134) = a2[2];
                *(int4 *)(iVar1 + 0x138) = a2[3];
                goto code_r0x00431949;
              }
              EHT = 1;
              CDxSound__ShowDSError(iVar2);
              piVar4 = extraout_ECX_08;
              if (EHF == 0) {
                EHT = 1;
                pxVar3 = (xunknown4 *)
                         sub_42f380((int4)axStack_214,A(0x63c604),0x4cf,A(0x63d2b8),0);
                piVar4 = extraout_ECX_09;
                if (EHF == 0) {
                  pxVar5 = axStack_614;
                  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
                    *pxVar5 = *pxVar3;
                    pxVar3 = pxVar3 + 1;
                    pxVar5 = pxVar5 + 1;
                  }
                  EHT = 1;
                  CxxThrowException((int4)axStack_614,A(0x5d8a08));
                  piVar4 = extraout_ECX_10;
                }
              }
            }
          }
          else {
            EHT = 1;
            CDxSound__ShowDSError(iVar2);
            piVar4 = extraout_ECX_04;
            if (EHF == 0) {
              EHT = 1;
              pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_214,A(0x63c604),0x4ce,A(0x63d2e8),0);
              piVar4 = extraout_ECX_05;
              if (EHF == 0) {
                pxVar5 = axStack_414;
                for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
                  *pxVar5 = *pxVar3;
                  pxVar3 = pxVar3 + 1;
                  pxVar5 = pxVar5 + 1;
                }
                EHT = 1;
                CxxThrowException((int4)axStack_414,A(0x5d8a08));
                piVar4 = extraout_ECX_06;
              }
            }
          }
        }
      }
      else {
        EHT = 1;
        CDxSound__ShowDSError(iVar2);
        piVar4 = extraout_ECX_00;
        if (EHF == 0) {
          EHT = 1;
          pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_214,A(0x63c604),0x4cd,A(0x63d320),0);
          piVar4 = extraout_ECX_01;
          if (EHF == 0) {
            pxVar5 = &xStack_814;
            for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
              *pxVar5 = *pxVar3;
              pxVar3 = pxVar3 + 1;
              pxVar5 = pxVar5 + 1;
            }
            EHT = 1;
            CxxThrowException((int4)&xStack_814,A(0x5d8a08));
            piVar4 = extraout_ECX_02;
          }
        }
      }
    }
    EHF = 0;
    AffinityDescriptor__dtor(piVar4);
  }
code_r0x00431949:
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  *unaff_FS_OFFSET = xStack_10;
  return;
}
#undef xStack_814
#undef axStack_614
#undef axStack_414
#undef axStack_214
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
