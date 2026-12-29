#include "petz.h"
#include "petz_eh.h"

/* 42f520 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define uRam0065b390 (*(uint4 *)A(0x65b390))
int4 __thiscall CDxSound__PlayCachedSound(int4 *this, int4 *ret, char *a1, int4 *a2, void *a3);
#define axStack_42c (*(xunknown1 (*) [2])(_stk+12))
#define axStack_42a (*(xunknown1 (*) [510])(_stk+14))
#define axStack_22c (*(xunknown4 (*) [128])(_stk+524))
#define aiStack_2c (*(int4 (*) [2])(_stk+1036))
#define xStack_24 (*(xunknown1 *)(_stk+1044))
#define xStack_20 (*(xunknown4 *)(_stk+1048))
#define xStack_1c (*(xunknown4 *)(_stk+1052))
#define piStack_18 (*(int4 **)(_stk+1056))
#define pxStack_14 (*(xunknown1 **)(_stk+1060))
#define xStack_10 (*(xunknown4 *)(_stk+1064))
#define xStack_c (*(xunknown4 *)(_stk+1068))
#define xStack_8 (*(xunknown4 *)(_stk+1072))
int4 __thiscall CDxSound__PlayCachedSound(int4 *this, int4 *ret, char *a1, int4 *a2, void *a3)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[1080] __attribute__((aligned(4)));

  uint1 uVar1;
  uint4 uVar2;
  uint1 *puVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  uint4 uVar6;
  uint1 *puVar7;
  uint4 uVar8;
  int4 iVar9;
  int4 unaff_EDI=0;
  int4 *piVar10;
  xunknown4 *pxVar11;
  int4 *piVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar13;












  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  aiStack_2c[0] = 0;
  aiStack_2c[1] = 0;
  xStack_24 = 0;
  xStack_20 = 0;
  xStack_1c = 0;
  if (a1 == (char *)0x0) goto code_r0x0042f722;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  uVar2 = uRam0065b390;
  uVar6 = 0;
  piStack_18 = (int4 *)0xffffffff;
  uVar8 = 0xffffffff;
  if (uRam0065b390 != 0) {
    piVar10 = (int4 *)A(0x65b4cc);
    do {
      if ((((a3 == (void *)piVar10[6]) && (piVar10[-2] == *a2)) && (piVar10[-1] == a2[1])) &&
         ((*piVar10 == a2[2] && (piVar10[8] == 0)))) {
        puVar7 = (uint1 *)(piVar10 + -0x4b);
        puVar3 = (uint1 *)a1;
        do {
          uVar1 = *puVar3;
          bVar13 = uVar1 < *puVar7;
          if (uVar1 != *puVar7) {
code_r0x0042f5e3:
            iVar4 = (1 - (uint4)bVar13) - (uint4)(bVar13 != 0);
            goto code_r0x0042f5e8;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar3[1];
          bVar13 = uVar1 < puVar7[1];
          if (uVar1 != puVar7[1]) goto code_r0x0042f5e3;
          puVar3 = puVar3 + 2;
          puVar7 = puVar7 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
code_r0x0042f5e8:
        uVar8 = uVar6;
        if (iVar4 == 0) break;
      }
      uVar8 = 0xffffffff;
      uVar6 = uVar6 + 1;
      piVar10 = piVar10 + 0x57;
    } while (uVar6 < uRam0065b390);
  }
  uVar6 = 0;
  xStack_8 = 0;
  if (-1 < (int4)uVar8) {
    for (; uVar6 < uVar2; uVar6 = uVar6 + 1) {
      iVar4 = *(int4 *)(uVar6 * 0x15c + A(0x65b4d4));
      if (iVar4 != -1) {
        *(int4 *)(uVar6 * 0x15c + A(0x65b4d4)) = iVar4 + 1;
      }
    }
    iVar4 = -0x7fffbffb;
    iVar9 = uVar8 * 0x15c;
    piVar10 = *(int4 **)(iVar9 + A(0x65b4c0));
    if (piVar10 == (int4 *)0x0) {
code_r0x0042f696:
      *(xunknown1 *)(iVar9 + A(0x65b4f0)) = 0;
      if (iVar4 == 0) {
        piVar10 = (int4 *)(iVar9 + A(0x65b4d8));
        piVar12 = aiStack_2c;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar12 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar12 = piVar12 + 1;
        }
        goto code_r0x0042f717;
      }
      EHT = 1;
      CDxSound__ShowDSError(iVar4);
      if (EHF == 0) {
        EHT = 1;
        pxVar5 = (xunknown4 *)sub_42f380((int4)axStack_42c,A(0x63c604),0x143,A(0x63c69c),0);
        if (EHF == 0) {
          pxVar11 = axStack_22c;
          for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pxVar11 = *pxVar5;
            pxVar5 = pxVar5 + 1;
            pxVar11 = pxVar11 + 1;
          }
          EHT = 1;
          CxxThrowException((int4)axStack_22c,A(0x5d8a08));
        }
      }
    }
    else {
      *(xunknown4 *)(iVar9 + A(0x65b4d4)) = 0;
      EHT = 1;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar10 + 0x30))))((int4)((int4 *)(uint4)*(uint1 *)(a2 + 3)),(int4)((int4)piVar10),(int4)(0),(int4)(0),(int4)((int4)(uint4)*(uint1 *)(a2 + 3)));
      if (EHF == 0) goto code_r0x0042f696;
    }
    EHF = 0;
    piStack_18 = EHO;
    AffinityDescriptor__dtor(EHO);
  }
code_r0x0042f717:
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
code_r0x0042f722:
  piVar10 = aiStack_2c;
  piVar12 = ret;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar12 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar12 = piVar12 + 1;
  }
  *unaff_FS_OFFSET = xStack_10;
  return (int4)ret;
}
#undef uRam0065b390
#undef axStack_42c
#undef axStack_42a
#undef axStack_22c
#undef aiStack_2c
#undef xStack_24
#undef xStack_20
#undef xStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
