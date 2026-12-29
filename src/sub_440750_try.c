#include "petz.h"
#include "petz_eh.h"

/* 440750 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall XDrawPort__ctor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDrawPort__XInitPort(int4 *this, int4 *a1, int4 a2, bool a3, bool a4, bool a5);
extern void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define piRam00663500 (*(int4 **)A(0x663500))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __cdecl sub_440750(int4 a1);
#define xStack_88 (*(xunknown4 *)(_stk+12))
#define iStack_84 (*(int4 *)(_stk+16))
#define iStack_80 (*(int4 *)(_stk+20))
#define xStack_7c (*(xunknown2 *)(_stk+24))
#define xStack_7a (*(xunknown2 *)(_stk+26))
#define xStack_78 (*(xunknown4 *)(_stk+28))
#define iStack_74 (*(int4 *)(_stk+32))
#define xStack_70 (*(xunknown4 *)(_stk+36))
#define xStack_6c (*(xunknown4 *)(_stk+40))
#define xStack_68 (*(xunknown4 *)(_stk+44))
#define xStack_64 (*(xunknown4 *)(_stk+48))
#define axStack_60 (*(xunknown1 (*) [16])(_stk+52))
#define iStack_50 (*(int4 *)(_stk+68))
#define iStack_4c (*(int4 *)(_stk+72))
#define iStack_48 (*(int4 *)(_stk+76))
#define iStack_44 (*(int4 *)(_stk+80))
#define aiStack_40 (*(int4 (*) [3])(_stk+84))
#define iStack_34 (*(int4 *)(_stk+96))
#define iStack_30 (*(int4 *)(_stk+100))
#define iStack_2c (*(int4 *)(_stk+104))
#define iStack_28 (*(int4 *)(_stk+108))
#define iStack_24 (*(int4 *)(_stk+112))
#define xStack_20 (*(xunknown4 *)(_stk+116))
#define iStack_1c (*(int4 *)(_stk+120))
#define piStack_18 (*(int4 **)(_stk+124))
#define pxStack_14 (*(xunknown1 **)(_stk+128))
#define xStack_10 (*(xunknown4 *)(_stk+132))
#define xStack_c (*(xunknown4 *)(_stk+136))
#define xStack_8 (*(xunknown4 *)(_stk+140))
int4 __cdecl sub_440750(int4 a1)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,0x0);

  char _stk[148] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  uint4 uVar5;
  xunknown4 *pxVar6;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *this;
  int4 *extraout_ECX_05=0;
  int4 *extraout_ECX_06=0;
  int4 iVar7;
  int4 *this_00;
  uint4 uVar8;
  xunknown4 *pxVar9;
  xunknown4 *pxVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





























  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  iVar4 = *piRam00663500;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xc))))((int4)(piRam00663500),(int4)((int4)axStack_60));
  iStack_30 = *(int4 *)a1;
  iStack_2c = *(int4 *)(a1 + 4);
  iStack_28 = *(int4 *)(a1 + 8);
  iStack_24 = *(int4 *)(a1 + 0xc);
  if (iStack_28 == iStack_30) {
    if (iStack_28 == 0) {
      iStack_28 = 1;
    }
    else {
      iStack_30 = iStack_30 + -1;
    }
  }
  if (iStack_24 == iStack_2c) {
    if (iStack_24 == 0) {
      iStack_24 = 1;
    }
    else {
      iStack_2c = iStack_2c + -1;
    }
  }
  piStack_18 = (int4 *)0x0;
  iStack_1c = 0;
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  uVar8 = ((iStack_28 - iStack_30) + 1) * 3 & 0xfffffffc;
  EHT = 1;
  piVar3 = (int4 *)sub_463ff0(0xac);
  this_00 = extraout_ECX;
  if (EHF == 0) {
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    if (piVar3 == (int4 *)0x0) {
      a1 = 0;
    }
    else {
      EHT = 1;
      a1 = XDrawPort__ctor(piVar3);
      if (EHF != 0) {
        EHF = 0;
        this_00 = piVar3;
        PetzDelete(piVar3);
        goto code_r0x00440a2f;
      }
    }
    aiStack_40[2] = iStack_28 - iStack_30;
    iStack_34 = iStack_24 - iStack_2c;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    piStack_18 = (int4 *)a1;
    aiStack_40[0] = 0;
    aiStack_40[1] = 0;
    EHT = 1;
    XDrawPort__XInitPort((int4 *)a1,aiStack_40,0x18,false,true,false);
    this_00 = extraout_ECX_00;
    if (EHF == 0) {
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a1 + 0x20))))((int4)((int4 *)a1),(int4)(-iStack_30),(int4)(-iStack_2c));
      this_00 = extraout_ECX_01;
      if (EHF == 0) {
        EHT = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam00663500 + 0xc))))((int4)(piRam00663500),(int4)((int4)&iStack_50));
        this_00 = extraout_ECX_02;
        if (EHF == 0) {
          EHT = 1;
          iVar4 = Get_ShlGlobals();
          piVar3 = piRam00663500;
          this_00 = extraout_ECX_03;
          if (EHF == 0) {
            iVar7 = *(int4 *)(iVar4 + 0x294);
            iVar1 = *(int4 *)(iVar4 + 0x28c);
            iVar2 = piRam00663500[2];
            piRam00663500[5] = *(int4 *)(iVar4 + 0x290) - *(int4 *)(iVar4 + 0x288);
            piVar3[6] = iVar7 - iVar1;
            uVar5 = ((int4)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) * piVar3[5] + 3U & 0xfffffffc;
            piVar3[7] = uVar5;
            piVar3[8] = uVar5 * piVar3[6];
            EHT = 1;
            XDrawPort__XCopyBits(piRam00663500,(int4 *)a1,&iStack_30,&iStack_30,0);
            piVar3 = piRam00663500;
            this_00 = extraout_ECX_04;
            if (EHF == 0) {
              piRam00663500[5] = iStack_48 - iStack_50;
              piVar3[6] = iStack_44 - iStack_4c;
              uVar5 = ((int4)(piVar3[2] + (piVar3[2] >> 0x1f & 7U)) >> 3) * piVar3[5] + 3U &
                      0xfffffffc;
              piVar3[7] = uVar5;
              piVar3[8] = uVar5 * piVar3[6];
              iVar4 = (iStack_24 - iStack_2c) * uVar8 + 0x13c8;
              iStack_1c = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(0x42),(int4)(iVar4));
              if (iStack_1c != 0) {
                pxVar6 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iStack_1c));
                iVar4 = iStack_30;
                pxVar9 = &xStack_88;
                for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *pxVar9 = 0;
                  pxVar9 = pxVar9 + 1;
                }
                iStack_84 = iStack_28 - iVar4;
                iStack_80 = iStack_24 - iStack_2c;
                xStack_78 = 0;
                xStack_70 = 0;
                xStack_6c = 0;
                xStack_68 = 0;
                xStack_64 = 0;
                xStack_88 = 0x28;
                xStack_7c = 1;
                xStack_7a = 0x18;
                iStack_74 = (iStack_24 - iStack_2c) * uVar8;
                pxVar9 = &xStack_88;
                pxVar10 = pxVar6;
                for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *pxVar10 = *pxVar9;
                  pxVar9 = pxVar9 + 1;
                  pxVar10 = pxVar10 + 1;
                }
                pxVar9 = *(xunknown4 **)(a1 + 0x94);
                pxVar6 = pxVar6 + 10;
                for (uVar8 = (iStack_24 - iStack_2c) * uVar8 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *pxVar6 = *pxVar9;
                  pxVar9 = pxVar9 + 1;
                  pxVar6 = pxVar6 + 1;
                }
                for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *(xunknown1 *)pxVar6 = *(xunknown1 *)pxVar9;
                  pxVar9 = (xunknown4 *)((int4)pxVar9 + 1);
                  pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
                }
                goto code_r0x004409fe;
              }
              ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar4));
              xRam006696c0 = 1;
              EHT = 1;
              AffinityDescriptor__dtor(this);
              this_00 = extraout_ECX_05;
              if (EHF == 0) {
                xStack_20 = xRam006696c0;
                EHT = 1;
                CxxThrowException((int4)&xStack_20,A(0x5d7a48));
                this_00 = extraout_ECX_06;
              }
            }
          }
        }
      }
    }
  }
code_r0x00440a2f:
  EHF = 0;
  xRam006696c4 = xRam006696c0;
  xRam006696c0 = 0;
  AffinityDescriptor__dtor(this_00);
code_r0x004409fe:
  xStack_8 = 0xffffffff;
  if (piStack_18 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18),(int4)(1));
  }
  iVar4 = iStack_1c;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iStack_1c));
  *unaff_FS_OFFSET = xStack_10;
  return iVar4;
}
#undef xRam006696c4
#undef piRam00663500
#undef xRam006696c0
#undef xStack_88
#undef iStack_84
#undef iStack_80
#undef xStack_7c
#undef xStack_7a
#undef xStack_78
#undef iStack_74
#undef xStack_70
#undef xStack_6c
#undef xStack_68
#undef xStack_64
#undef axStack_60
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef aiStack_40
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
