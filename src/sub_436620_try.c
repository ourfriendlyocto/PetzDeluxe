#include "petz.h"
#include "petz_eh.h"

/* 436620 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __thiscall XMemory__XAllocate(int4 *this, int4 a1, uint4 a2);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall sub_4376e0(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __thiscall XMemory__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __thiscall sub_436620(int4 *this, int4 a1);
#define xStack_48 (*(xunknown4 *)(_stk+12))
#define xStack_28 (*(xunknown4 *)(_stk+44))
#define piStack_24 (*(int4 **)(_stk+48))
#define xStack_20 (*(xunknown4 *)(_stk+52))
#define xStack_1c (*(xunknown4 *)(_stk+56))
#define iStack_18 (*(int4 *)(_stk+60))
#define pxStack_14 (*(xunknown1 **)(_stk+64))
#define xStack_10 (*(xunknown4 *)(_stk+68))
#define xStack_c (*(xunknown4 *)(_stk+72))
#define xStack_8 (*(xunknown4 *)(_stk+76))
int4 __thiscall sub_436620(int4 *this, int4 a1)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[84] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  xunknown4 *pxVar6;
  xunknown4 extraout_EAX=0;
  int4 *extraout_ECX=0;
  int4 *this_00;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *this_01;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *extraout_ECX_05=0;
  int4 *extraout_ECX_06=0;
  int4 *extraout_ECX_07=0;
  uint4 uVar7;
  int4 *extraout_ECX_08=0;
  int4 *extraout_ECX_09=0;
  int4 *this_02;
  int4 *extraout_ECX_10=0;
  xunknown4 *pxVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_24 = this;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  XMemory__ctor(&xStack_48,(int4 *)0x0);
  xStack_8 = 0;
  iStack_18 = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  xStack_8 = 1;
  EHT = 1;
  iVar2 = Get_ShlGlobals();
  this_02 = extraout_ECX;
  if (EHF == 0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7180)))((int4)(*(int4 *)(iVar2 + 0x518)),(int4)(a1 & 0xffff),(int4)(2));
    if (iVar2 == 0) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a1));
      xRam006696c0 = 4;
      EHT = 1;
      AffinityDescriptor__dtor(this_00);
      this_02 = extraout_ECX_00;
      if (EHF == 0) {
        xStack_1c = xRam006696c0;
        EHT = 1;
        CxxThrowException((int4)&xStack_1c,A(0x5d7a48));
        this_02 = extraout_ECX_01;
      }
    }
    else {
      EHT = 1;
      iVar3 = Get_ShlGlobals();
      this_02 = extraout_ECX_02;
      if (EHF == 0) {
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7170)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar2));
        iStack_18 = iVar3;
        if (iVar3 == 0) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a1));
          xRam006696c0 = 5;
          EHT = 1;
          AffinityDescriptor__dtor(this_01);
          this_02 = extraout_ECX_03;
          if (EHF == 0) {
            xStack_20 = xRam006696c0;
            EHT = 1;
            CxxThrowException((int4)&xStack_20,A(0x5d7a48));
            this_02 = extraout_ECX_04;
          }
        }
        else {
          EHT = 1;
          iVar4 = Get_ShlGlobals();
          this_02 = extraout_ECX_05;
          if (EHF == 0) {
            uVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7174)))((int4)(*(int4 *)(iVar4 + 0x518)),(int4)(iVar2));
            EHT = 1;
            XMemory__XAllocate(&xStack_48,uVar5 + 0xe,0);
            this_02 = extraout_ECX_06;
            if (EHF == 0) {
              EHT = 1;
              iVar2 = XMemory__XLock(&xStack_48,false,false);
              this_02 = extraout_ECX_07;
              if (EHF == 0) {
                pxVar6 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7178)))((int4)(iVar3));
                pxVar8 = (xunknown4 *)(iVar2 + 0xe);
                for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *pxVar8 = *pxVar6;
                  pxVar6 = pxVar6 + 1;
                  pxVar8 = pxVar8 + 1;
                }
                for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                  *(xunknown1 *)pxVar8 = *(xunknown1 *)pxVar6;
                  pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
                  pxVar8 = (xunknown4 *)((int4)pxVar8 + 1);
                }
                EHT = 1;
                XMemory__XUnlock(&xStack_48);
                this_02 = extraout_ECX_08;
                if (EHF == 0) {
                  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a717c)))((int4)(iVar3));
                  piVar1 = piStack_24;
                  piStack_24[3] = 2;
                  EHT = 1;
                  sub_4376e0(piStack_24,(int4)&xStack_48,0xfa,1);
                  this_02 = extraout_ECX_09;
                  if (EHF == 0) {
                    piVar1[3] = 2;
                    *(xunknown1 *)(piVar1 + 0x44) = 1;
                    xStack_8 = 0xffffffff;
                    XMemory__dtor(&xStack_48);
                    *unaff_FS_OFFSET = xStack_10;
                    return CONCAT31((unkint3)((uint4)extraout_EAX >> 8),1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  EHF = 0;
  if (iStack_18 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a717c)))((int4)(iStack_18));
    this_02 = extraout_ECX_10;
  }
  AffinityDescriptor__dtor(this_02);
  xStack_28 = xRam006696c0;
  CxxThrowException((int4)&xStack_28,A(0x5d7a48));
}
#undef xRam006696c0
#undef xStack_48
#undef xStack_28
#undef piStack_24
#undef xStack_20
#undef xStack_1c
#undef iStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
