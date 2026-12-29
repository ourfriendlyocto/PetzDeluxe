#include "petz.h"
#include "petz_eh.h"

/* 440a60 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall XDrawPort__ctor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDrawPort__XInitPort(int4 *this, int4 *a1, int4 a2, bool a3, bool a4, bool a5);
extern void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __thiscall XDrawPort__MakePictureFromBuffer(int4 *this, int4 *a1);
#define aiStack_60 (*(int4 (*) [3])(_stk+12))
#define xStack_54 (*(xunknown2 *)(_stk+24))
#define xStack_52 (*(xunknown2 *)(_stk+26))
#define xStack_50 (*(xunknown4 *)(_stk+28))
#define iStack_4c (*(int4 *)(_stk+32))
#define xStack_48 (*(xunknown4 *)(_stk+36))
#define xStack_44 (*(xunknown4 *)(_stk+40))
#define xStack_40 (*(xunknown4 *)(_stk+44))
#define xStack_3c (*(xunknown4 *)(_stk+48))
#define aiStack_38 (*(int4 (*) [3])(_stk+52))
#define iStack_2c (*(int4 *)(_stk+64))
#define xStack_28 (*(xunknown4 *)(_stk+68))
#define piStack_24 (*(int4 **)(_stk+72))
#define iStack_20 (*(int4 *)(_stk+76))
#define piStack_1c (*(int4 **)(_stk+80))
#define piStack_18 (*(int4 **)(_stk+84))
#define pxStack_14 (*(xunknown1 **)(_stk+88))
#define xStack_10 (*(xunknown4 *)(_stk+92))
#define xStack_c (*(xunknown4 *)(_stk+96))
#define xStack_8 (*(xunknown4 *)(_stk+100))
int4 __thiscall XDrawPort__MakePictureFromBuffer(int4 *this, int4 *a1)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,0x0);

  char _stk[108] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *this_00;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 iVar4;
  uint4 uVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  iVar4 = a1[2];
  iVar1 = *a1;
  pxStack_14 = (xunknown1 *)((int4 *)(((int4*)(_stk+0))));
  piStack_24 = this;
  piStack_1c = (int4 *)0x0;
  uVar5 = ((iVar4 - iVar1) + 1) * 3 & 0xfffffffc;
  iStack_20 = 0;
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  EHT = 1;
  pxStack_14 = (xunknown1 *)((int4 *)(((int4*)(_stk+0))));
  piVar2 = (int4 *)sub_463ff0(0xac);
  piVar3 = extraout_ECX;
  if (EHF == 0) {
    piStack_18 = piVar2;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    if (piVar2 == (int4 *)0x0) {
      piStack_18 = (int4 *)0x0;
    }
    else {
      EHT = 1;
      piVar3 = (int4 *)XDrawPort__ctor(piVar2);
      if (EHF != 0) {
        EHF = 0;
        piVar3 = piStack_18;
        PetzDelete(piStack_18);
        goto code_r0x00440c4b;
      }
      piStack_18 = piVar3;
    }
    piVar2 = piStack_18;
    aiStack_38[2] = a1[2] - *a1;
    iStack_2c = a1[3] - a1[1];
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    piStack_1c = piStack_18;
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    EHT = 1;
    XDrawPort__XInitPort(piStack_18,aiStack_38,0x18,false,true,false);
    piVar3 = extraout_ECX_00;
    if (EHF == 0) {
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x20))))((int4)(piVar2),(int4)(-*a1),(int4)(-a1[1]));
      piVar3 = extraout_ECX_01;
      if (EHF == 0) {
        EHT = 1;
        XDrawPort__XCopyBits(piStack_24,piVar2,a1,a1,0);
        piVar3 = extraout_ECX_02;
        if (EHF == 0) {
          iVar4 = (a1[3] - a1[1]) * uVar5 + 0x13c8;
          iStack_20 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(0x42),(int4)(iVar4));
          if (iStack_20 != 0) {
            piVar2 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iStack_20));
            piVar3 = aiStack_60;
            for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
              *piVar3 = 0;
              piVar3 = piVar3 + 1;
            }
            iVar4 = a1[3];
            aiStack_60[1] = a1[2] - *a1;
            iVar1 = a1[1];
            xStack_50 = 0;
            aiStack_60[2] = iVar4 - iVar1;
            xStack_48 = 0;
            xStack_44 = 0;
            xStack_40 = 0;
            xStack_3c = 0;
            aiStack_60[0] = 0x28;
            xStack_54 = 1;
            xStack_52 = 0x18;
            iStack_4c = (iVar4 - iVar1) * uVar5;
            piVar3 = aiStack_60;
            piVar6 = piVar2;
            for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
              *piVar6 = *piVar3;
              piVar3 = piVar3 + 1;
              piVar6 = piVar6 + 1;
            }
            piVar3 = (int4 *)piStack_18[0x25];
            piVar2 = piVar2 + 10;
            for (uVar5 = (a1[3] - a1[1]) * uVar5 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *piVar2 = *piVar3;
              piVar3 = piVar3 + 1;
              piVar2 = piVar2 + 1;
            }
            for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
              *(char *)piVar2 = (char)*piVar3;
              piVar3 = (int4 *)((int4)piVar3 + 1);
              piVar2 = (int4 *)((int4)piVar2 + 1);
            }
            goto code_r0x00440c18;
          }
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar4));
          xRam006696c0 = 1;
          EHT = 1;
          AffinityDescriptor__dtor(this_00);
          piVar3 = extraout_ECX_03;
          if (EHF == 0) {
            xStack_28 = xRam006696c0;
            EHT = 1;
            CxxThrowException((int4)&xStack_28,A(0x5d7a48));
            piVar3 = extraout_ECX_04;
          }
        }
      }
    }
  }
code_r0x00440c4b:
  EHF = 0;
  xRam006696c4 = xRam006696c0;
  xRam006696c0 = 0;
  AffinityDescriptor__dtor(piVar3);
code_r0x00440c18:
  xStack_8 = 0xffffffff;
  if (piStack_1c != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_1c)))((int4)(piStack_1c),(int4)(1));
  }
  iVar4 = iStack_20;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iStack_20));
  *unaff_FS_OFFSET = xStack_10;
  return iVar4;
}
#undef xRam006696c4
#undef xRam006696c0
#undef aiStack_60
#undef xStack_54
#undef xStack_52
#undef xStack_50
#undef iStack_4c
#undef xStack_48
#undef xStack_44
#undef xStack_40
#undef xStack_3c
#undef aiStack_38
#undef iStack_2c
#undef xStack_28
#undef piStack_24
#undef iStack_20
#undef piStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
