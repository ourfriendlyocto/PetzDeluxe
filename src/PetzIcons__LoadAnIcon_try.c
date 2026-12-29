#include "petz.h"
#include "petz_eh.h"

/* 4d6bf0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define pcRam005a75ec (*(code **)A(0x5a75ec))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __cdecl PetzIcons__LoadAnIcon(int4 *a1, int4 a2, bool a3);
#define axStack_60 (*(xunknown1 (*) [2])(_stk+12))
#define axStack_5e (*(xunknown1 (*) [2])(_stk+14))
#define iStack_5c (*(int4 *)(_stk+16))
#define iStack_58 (*(int4 *)(_stk+20))
#define uStack_50 (*(uint2 *)(_stk+28))
#define uStack_4e (*(uint2 *)(_stk+30))
#define iStack_48 (*(int4 *)(_stk+36))
#define xStack_44 (*(xunknown4 *)(_stk+40))
#define xStack_40 (*(xunknown4 *)(_stk+44))
#define xStack_3c (*(xunknown4 *)(_stk+48))
#define xStack_38 (*(xunknown4 *)(_stk+52))
#define xStack_34 (*(xunknown4 *)(_stk+56))
#define xStack_30 (*(xunknown4 *)(_stk+60))
#define iStack_2c (*(int4 *)(_stk+64))
#define iStack_28 (*(int4 *)(_stk+68))
#define iStack_24 (*(int4 *)(_stk+72))
#define iStack_20 (*(int4 *)(_stk+76))
#define iStack_1c (*(int4 *)(_stk+80))
#define iStack_18 (*(int4 *)(_stk+84))
#define pxStack_14 (*(xunknown1 **)(_stk+88))
#define xStack_10 (*(xunknown4 *)(_stk+92))
#define xStack_c (*(xunknown4 *)(_stk+96))
#define xStack_8 (*(xunknown4 *)(_stk+100))
int4 __cdecl PetzIcons__LoadAnIcon(int4 *a1, int4 a2, bool a3)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[108] __attribute__((aligned(4)));

  code *pcVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *this;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;























  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pcVar1 = pcRam005a75ec;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  iStack_20 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x47));
  iStack_1c = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(0x48));
  iStack_24 = 0;
  iStack_28 = 0;
  iStack_2c = 0;
  iStack_18 = 0;
  xStack_8 = 0;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
  iStack_48 = iVar3;
  if (iVar3 == 0) {
    iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar3));
    xRam006696c0 = 0xb;
    EHT = 1;
    AffinityDescriptor__dtor(this);
    if (EHF == 0) {
      xStack_30 = xRam006696c0;
      EHT = 1;
      CxxThrowException((int4)&xStack_30,A(0x5d7a48));
    }
  }
  else {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)(iVar3));
    iStack_24 = iVar4;
    if (iVar4 == 0) {
      iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar3));
      xRam006696c0 = 0xb;
      EHT = 1;
      AffinityDescriptor__dtor(this_00);
      if (EHF == 0) {
        xStack_34 = xRam006696c0;
        EHT = 1;
        CxxThrowException((int4)&xStack_34,A(0x5d7a48));
      }
    }
    else {
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)(iVar3));
      iStack_28 = iVar3;
      if (iVar3 == 0) {
        iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar3));
        xRam006696c0 = 0xb;
        EHT = 1;
        AffinityDescriptor__dtor(this_01);
        if (EHF == 0) {
          xStack_38 = xRam006696c0;
          EHT = 1;
          CxxThrowException((int4)&xStack_38,A(0x5d7a48));
        }
      }
      else {
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c4)))((int4)((int4)a1),(int4)(a2 & 0xffff));
        iStack_2c = iVar5;
        if (iVar5 == 0) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a2));
          xRam006696c0 = 5;
          EHT = 1;
          AffinityDescriptor__dtor(this_02);
          if (EHF == 0) {
            xStack_3c = xRam006696c0;
            EHT = 1;
            CxxThrowException((int4)&xStack_3c,A(0x5d7a48));
          }
        }
        else {
          iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)(iVar5),(int4)(0x18),(int4)((int4)axStack_60));
          if (iVar6 == 0) {
            iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar3));
            xRam006696c0 = 0xb;
            EHT = 1;
            AffinityDescriptor__dtor(this_03);
            if (EHF == 0) {
              xStack_40 = xRam006696c0;
              EHT = 1;
              CxxThrowException((int4)&xStack_40,A(0x5d7a48));
            }
          }
          else {
            iStack_18 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7094)))((int4)(iStack_20),(int4)(iStack_1c),(int4)((uint4)uStack_50),(int4)((uint4)uStack_4e),(int4)(0));
            pcVar1 = pcRam005a7068;
            if (iStack_18 == 0) {
              ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a2));
              xRam006696c0 = 5;
              EHT = 1;
              AffinityDescriptor__dtor(this_04);
              if (EHF == 0) {
                xStack_44 = xRam006696c0;
                EHT = 1;
                CxxThrowException((int4)&xStack_44,A(0x5d7a48));
              }
            }
            else {
              EHT = 1;
              iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(iVar5));
              if (EHF == 0) {
                EHT = 1;
                iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(iVar3),(int4)(iStack_18));
                if (EHF == 0) {
                  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7074)))((int4)(iVar3),(int4)(0),(int4)(0),(int4)(iStack_20),(int4)(iStack_1c),(int4)(iVar4),(int4)(0),(int4)(0),(int4)(iStack_5c),(int4)(iStack_58),(int4)(0xcc0020));
                  EHT = 1;
                  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(iVar3),(int4)(iVar6));
                  if (EHF == 0) {
                    EHT = 1;
                    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(iVar4),(int4)(iVar5));
                    if (EHF == 0) goto code_r0x004d6f18;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  xVar2 = xRam006696c0;
  EHF = 0;
  xRam006696c0 = 0;
  xRam006696c4 = xVar2;
  iVar4 = iStack_24;
  iVar3 = iStack_28;
code_r0x004d6f18:
  if (iStack_2c != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iStack_2c));
  }
  if (iVar3 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar3));
  }
  if (iVar4 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar4));
  }
  if (iStack_48 != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)(iStack_48));
  }
  *unaff_FS_OFFSET = xStack_10;
  return iStack_18;
}
#undef xRam006696c4
#undef pcRam005a7068
#undef pcRam005a75ec
#undef xRam006696c0
#undef axStack_60
#undef axStack_5e
#undef iStack_5c
#undef iStack_58
#undef uStack_50
#undef uStack_4e
#undef iStack_48
#undef xStack_44
#undef xStack_40
#undef xStack_3c
#undef xStack_38
#undef xStack_34
#undef xStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
