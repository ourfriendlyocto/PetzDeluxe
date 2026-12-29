#include "petz.h"
#include "petz_eh.h"

/* 432450 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define uRam0065b390 (*(uint4 *)A(0x65b390))
uint4 __thiscall CDxSound__FindBufferToUse(int4 *this);
#define axStack_a2c (*(xunknown1 (*) [2])(_stk+12))
#define axStack_a2a (*(xunknown1 (*) [510])(_stk+14))
#define axStack_82c (*(xunknown4 (*) [128])(_stk+524))
#define axStack_62c (*(xunknown1 (*) [512])(_stk+1036))
#define axStack_42c (*(xunknown4 (*) [128])(_stk+1548))
#define axStack_22c (*(xunknown4 (*) [128])(_stk+2060))
#define xStack_2c (*(xunknown4 *)(_stk+2572))
#define piStack_28 (*(int4 **)(_stk+2576))
#define uStack_24 (*(uint4 *)(_stk+2580))
#define uStack_20 (*(uint4 *)(_stk+2584))
#define uStack_1c (*(uint4 *)(_stk+2588))
#define uStack_15 (*(uint1 *)(_stk+2595))
#define pxStack_14 (*(xunknown1 **)(_stk+2596))
#define xStack_10 (*(xunknown4 *)(_stk+2600))
#define xStack_c (*(xunknown4 *)(_stk+2604))
#define xStack_8 (*(xunknown4 *)(_stk+2608))
uint4 __thiscall CDxSound__FindBufferToUse(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[2616] __attribute__((aligned(4)));

  uint4 uVar1;
  uint1 uVar2;
  xunknown4 *pxVar3;
  int4 *this_00;
  int4 iVar4;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *piVar5;
  int4 *this_01;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *extraout_ECX_05=0;
  uint4 uVar6;
  uint4 a5;
  int4 unaff_EDI=0;
  xunknown4 *pxVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  piStack_28 = this;
  uStack_20 = 0;
  uStack_24 = 0x50;
  uStack_15 = 1;
  uVar1 = 0;
  a5 = 0x50;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  if (uRam0065b390 < 0x50) {
    pxStack_14 = (int4 *)(((int4*)(_stk+0)));
    AffinityDescriptor__dtor(this);
    uVar1 = uRam0065b390;
    AffinityDescriptor__dtor(this_00);
    *unaff_FS_OFFSET = xStack_10;
    return uVar1;
  }
  do {
    while( true ) {
      uVar6 = uVar1;
      xStack_8 = 0xffffffff;
      uStack_1c = uVar6;
      if (0x4f < uVar6) {
        if (0x4f < a5) {
          pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_62c,A(0x63c604),0x5f1,A(0x63d6b4),a5);
          pxVar7 = axStack_82c;
          for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pxVar7 = *pxVar3;
            pxVar3 = pxVar3 + 1;
            pxVar7 = pxVar7 + 1;
          }
          CxxThrowException((int4)axStack_82c,A(0x5d8a08));
        }
        if (uStack_15 != 0) {
          iVar4 = a5 * 0x15c;
          AffinityDescriptor__dtor((int4 *)piStack_28[0x19]);
          *(xunknown1 *)(iVar4 + A(0x65b4e0)) = 0;
          *(xunknown1 *)(iVar4 + A(0x65b4f0)) = 0;
          *(xunknown4 *)(iVar4 + A(0x65b4ec)) = 0;
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar4 + A(0x65b4c0)) + 0x48))))((int4)(extraout_ECX_04),(int4)((int4)*(int4 **)(iVar4 + A(0x65b4c0))));
          this = extraout_ECX_05;
          if (iVar4 != 0) {
            CDxSound__ShowDSError(iVar4);
            pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_a2c,A(0x63c604),0x5fa,A(0x63d658),0);
            pxVar7 = axStack_22c;
            for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
              *pxVar7 = *pxVar3;
              pxVar3 = pxVar3 + 1;
              pxVar7 = pxVar7 + 1;
            }
            CxxThrowException((int4)axStack_22c,A(0x5d8a08));
          }
        }
        AffinityDescriptor__dtor(this);
        pxVar3 = *(xunknown4 **)(a5 * 0x15c + A(0x65b4c0));
        piVar5 = (int4 *)*pxVar3;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)piVar5[2])))((int4)(piVar5),(int4)((int4)pxVar3));
        AffinityDescriptor__dtor((int4 *)piStack_28[0x19]);
        *unaff_FS_OFFSET = xStack_10;
        return a5;
      }
      xStack_8 = 0;
      iVar4 = -0x7fffbffb;
      pxVar3 = *(xunknown4 **)(uVar6 * 0x15c + A(0x65b4c0));
      if (pxVar3 != (xunknown4 *)0x0) break;
code_r0x0043250a:
      EHT = 1;
      CDxSound__ShowDSError(iVar4);
      piVar5 = extraout_ECX_00;
      if (EHF == 0) {
        EHT = 1;
        pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_62c,A(0x63c604),0x5d6,A(0x63d6f8),0);
        piVar5 = extraout_ECX_01;
        if (EHF == 0) {
          pxVar7 = axStack_42c;
          for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pxVar7 = *pxVar3;
            pxVar3 = pxVar3 + 1;
            pxVar7 = pxVar7 + 1;
          }
          EHT = 1;
          CxxThrowException((int4)axStack_42c,A(0x5d8a08));
          piVar5 = extraout_ECX_02;
        }
      }
code_r0x00432551:
      EHF = 0;
      xStack_2c = EHO;
      AffinityDescriptor__dtor(piVar5);
      AffinityDescriptor__dtor(this_01);
      this = extraout_ECX_03;
      uVar6 = uStack_1c;
      a5 = uStack_24;
code_r0x004325cd:
      xStack_8 = 0xffffffff;
      uVar1 = uVar6 + 1;
    }
    EHT = 1;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)((code *)((int4 *)*pxVar3)[9])))((int4)((int4 *)*pxVar3),(int4)((int4)pxVar3),(int4)((int4)&uStack_20));
    piVar5 = extraout_ECX;
    if (EHF != 0) goto code_r0x00432551;
    if (iVar4 != 0) goto code_r0x0043250a;
    uVar2 = (uint1)uStack_20 & 1;
    this = (int4 *)0x0;
    if (a5 != 0x50) {
      this = (int4 *)(uint4)uStack_15;
      if ((uStack_20 & 1) == 0) {
        if (uStack_15 == 0) goto code_r0x00432594;
        goto code_r0x004325b2;
      }
      if (uVar2 == uStack_15) {
code_r0x00432594:
        this = *(int4 **)(uVar6 * 0x15c + A(0x65b4d4));
        if (*(int4 **)(a5 * 0x15c + A(0x65b4d4)) < this) goto code_r0x004325b2;
      }
      goto code_r0x004325cd;
    }
code_r0x004325b2:
    uStack_15 = uVar2;
    uStack_24 = uVar6;
    xStack_8 = 0xffffffff;
    uVar1 = uVar6 + 1;
    a5 = uVar6;
  } while( true );
}
#undef uRam0065b390
#undef axStack_a2c
#undef axStack_a2a
#undef axStack_82c
#undef axStack_62c
#undef axStack_42c
#undef axStack_22c
#undef xStack_2c
#undef piStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_15
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
