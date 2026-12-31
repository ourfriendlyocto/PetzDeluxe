#include "petz.h"
#include "petz_eh.h"

/* 451f80 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall XBallzData__ModifyRawBallzData(int4 *this, int4 a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define iRam006631c0 (*(int4 *)A(0x6631c0))
#define iRam006696c4 (*(int4 *)A(0x6696c4))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1);
#define xStack_168 (*(xunknown4 *)(_stk+12))
#define axStack_64 (*(xunknown1 (*) [32])(_stk+272))
#define iStack_44 (*(int4 *)(_stk+304))
#define xStack_40 (*(xunknown4 *)(_stk+308))
#define xStack_3c (*(xunknown4 *)(_stk+312))
#define iStack_38 (*(int4 *)(_stk+316))
#define iStack_34 (*(int4 *)(_stk+320))
#define xStack_30 (*(xunknown4 *)(_stk+324))
#define iStack_2c (*(int4 *)(_stk+328))
#define iStack_28 (*(int4 *)(_stk+332))
#define piStack_24 (*(int4 **)(_stk+336))
#define piStack_20 (*(int4 **)(_stk+340))
#define iStack_1c (*(int4 *)(_stk+344))
#define piStack_18 (*(int4 **)(_stk+348))
#define pxStack_14 (*(xunknown1 **)(_stk+352))
#define xStack_10 (*(xunknown4 *)(_stk+356))
#define xStack_c (*(xunknown4 *)(_stk+360))
#define xStack_8 (*(xunknown4 *)(_stk+364))
int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[372] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  int4 *this_05;
  int4 *this_06;
  int4 *this_07;
  int4 *this_08;
  int4 *this_09;
  int4 *this_10;
  int4 *this_11;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;


















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  piStack_18 = this;
  piVar5 = this;
  while( true ) {
    if ((piVar5[0x56] <= a1) && (a1 < piVar5[0x55] + piVar5[0x56])) break;
    piVar5 = (int4 *)piVar5[1];
    if (piVar5 == this) {
      pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a1));
      iRam006696c0 = 0x24;
      AffinityDescriptor__dtor(this_00);
      xStack_40 = iRam006696c0;
      CxxThrowException((int4)&xStack_40,A(0x5d7a48));
    }
  }
  if (piVar5 != this) {
    pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
    iVar2 = XBallzData__GetRawFramePtr(piVar5,a1);
    *unaff_FS_OFFSET = xStack_10;
    return iVar2;
  }
  iVar2 = this[0x56];
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  iStack_1c = XMemory__XLock((int4 *)this[0x59],false,false);
  iVar4 = this[0x4e];
  piVar5 = *(int4 **)(iVar4 + (a1 - iVar2) * 4);
  piStack_24 = piVar5;
  piVar3 = *(int4 **)(iStack_1c + 0x496 + (int4)piVar5 * 4);
  if (piVar3 != (int4 *)0x0) {
    piStack_20 = (int4 *)XMemory__XLock(piVar3,true,false);
    if (piStack_20 != (xunknown4 *)0x0) goto code_r0x004523c1;
    piStack_20 = (int4 *)0x0;
  }
  iRam006631c0 = 0;
  iVar4 = *(int4 *)(iStack_1c + 0x496 + (int4)piVar5 * 4);
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  if (iVar4 == 0) {
    EHT = 1;
    piVar3 = (int4 *)sub_463ff0(0x30);
    if (EHF != 0) goto code_r0x004523ef;
    piStack_20 = piVar3;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    if (piVar3 == (int4 *)0x0) {
      piVar6 = (int4 *)0x0;
    }
    else {
      iVar4 = *(int4 *)(piStack_18[3] + 0x180);
      EHT = 1;
      XMemory__ctor(piVar3,(int4 *)piStack_18[4]);
      if (EHF != 0) {
        EHF = 0;
        PetzDelete(piStack_20);
        goto code_r0x004523ef;
      }
      piVar6 = piVar3 + 8;
      *piVar6 = A(0x5a76ac);
      piVar3[10] = (int4)piVar6;
      piVar3[9] = (int4)piVar6;
      piVar3[0xb] = iVar4;
      *piVar3 = A(0x5a94b4);
      *piVar6 = A(0x5a94c4);
      piVar6 = piVar3;
    }
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    *(int4 **)(iStack_1c + 0x496 + (int4)piVar5 * 4) = piVar6;
  }
  pcVar1 = pcRam005a7324;
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  EHT = 1;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_64),(int4)(A(0x63fda0)),(int4)((int4)piVar5));
  if (EHF == 0) {
    piVar3 = *(int4 **)(iStack_1c + 0x496 + (int4)piVar5 * 4);
    EHT = 1;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&xStack_168),(int4)(A(0x63fac4)),(int4)((int4)(piStack_18 + 5)),(int4)((int4)(piStack_18 + 0x46)),(int4)((int4)axStack_64));
    if (EHF == 0) {
      EHT = 1;
      XMemory__XLoadFromFile(piVar3,(char *)&xStack_168,(char *)A(0x63b79c),2,true);
      iVar4 = iStack_1c;
      if (EHF == 0) {
        piVar3 = *(int4 **)(iStack_1c + 0x496 + (int4)piVar5 * 4);
        xStack_8 = 0xffffffff;
        piStack_20 = (int4 *)XMemory__XLock(piVar3,false,false);
        if (piStack_20 == (xunknown4 *)0x0) {
          SafeStringCopy((char *)A(0x6444a8),(char *)&xStack_168,0x3ff);
          iRam006696c0 = 6;
          AffinityDescriptor__dtor(this_01);
          xStack_30 = iRam006696c0;
          CxxThrowException((int4)&xStack_30,A(0x5d7a48));
        }
        iVar4 = *(int4 *)(iVar4 + 0x496 + (int4)piVar5 * 4);
        xStack_8 = 3;
        if (*(int4 *)(iVar4 + 8) < *piStack_20) {
          EHT = 1;
          AffinityDescriptor__dtor((int4 *)*piStack_20);
          if (EHF == 0) {
            EHT = 1;
            SafeStringCopy((char *)A(0x6444a8),(char *)&xStack_168,0x3ff);
            if (EHF == 0) {
              iRam006696c0 = 9;
              EHT = 1;
              AffinityDescriptor__dtor(this_02);
              if (EHF == 0) {
                iStack_28 = iRam006696c0;
                EHT = 1;
                CxxThrowException((int4)&iStack_28,A(0x5d7a48));
              }
            }
          }
        }
        else if (*(int2 *)(piStack_20 + 1) == 0xf || *(int2 *)(piStack_20 + 1) == 0xe) {   /* DELUXE: 14 = the Music Box for dogz */
          iVar4 = *(int2 *)(piStack_20 + 1) == 0xe ? 0 : ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7360)))((int4)((int4)piStack_20 + 6),(int4)(A(0x63fcc8)),(int4)(0x4e));
          if (iVar4 == 0) {
            xStack_8 = 0xffffffff;
            XBallzData__ModifyRawBallzData(piStack_18,(int4)piVar5);
            this = piStack_18;
code_r0x004523c1:
            if (*(int4 *)(this[3] + 0x180) != 0) {
              piVar5 = *(int4 **)(iStack_1c + 0x496 + (int4)piVar5 * 4);
              if (piVar5[0xb] == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = piVar5[0xb] + 0x20;
              }
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(piVar5[8] + 4))))((int4)(piVar5 + 8),(int4)(iVar4));
              piVar3 = (int4 *)piVar5[0xb];
              if ((uint4)piVar3[0xe] < (uint4)piVar3[0xd]) {
                if (piVar3[10] == 0) {
                  piVar6 = (int4 *)0x0;
                }
                else {
                  piVar6 = (int4 *)(piVar3[10] + -0x20);
                }
                do {
                  if ((piVar6 == piVar5) || (piVar6 == piVar3)) break;
                  if (piVar6[3] < 1) {
                    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6));
                  }
                  if (piVar6[10] == 0) {
                    piVar6 = (int4 *)0x0;
                  }
                  else {
                    piVar6 = (int4 *)(piVar6[10] + -0x20);
                  }
                  piVar3 = (int4 *)piVar5[0xb];
                } while ((uint4)piVar3[0xe] < (uint4)piVar3[0xd]);
                this = piStack_18;
              }
            }
            iVar2 = *(int4 *)(iStack_1c + 0xc66 + (a1 - iVar2) * 4) + (int4)piStack_20;
            XMemory__XUnlock((int4 *)this[0x59]);
            *unaff_FS_OFFSET = xStack_10;
            return iVar2;
          }
          EHT = 1;
          AffinityDescriptor__dtor(this_04);
          if (EHF == 0) {
            EHT = 1;
            SafeStringCopy((char *)A(0x6444a8),(char *)&xStack_168,0x3ff);
            if (EHF == 0) {
              iRam006696c0 = 9;
              EHT = 1;
              AffinityDescriptor__dtor(this_05);
              if (EHF == 0) {
                iStack_44 = iRam006696c0;
                EHT = 1;
                CxxThrowException((int4)&iStack_44,A(0x5d7a48));
              }
            }
          }
        }
        else {
          EHT = 1;
          AffinityDescriptor__dtor(&xStack_168);
          if (EHF == 0) {
            EHT = 1;
            SafeStringCopy((char *)A(0x6444a8),(char *)&xStack_168,0x3ff);
            if (EHF == 0) {
              iRam006696c0 = 10;
              EHT = 1;
              AffinityDescriptor__dtor(this_03);
              if (EHF == 0) {
                iStack_38 = iRam006696c0;
                EHT = 1;
                CxxThrowException((int4)&iStack_38,A(0x5d7a48));
              }
            }
          }
        }
        iVar2 = iStack_1c;
        piVar3 = piStack_24;
        EHF = 0;
        piVar5 = *(int4 **)(iStack_1c + 0x496 + (int4)piStack_24 * 4);
        if (piVar5 != (int4 *)0x0) {
          XMemory__XUnlock(piVar5);
          piVar5 = *(int4 **)(iVar2 + 0x496 + (int4)piVar3 * 4);
          if (piVar5 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(1));
          }
        }
        *(xunknown4 *)(iVar2 + 0x496 + (int4)piVar3 * 4) = 0;
        XMemory__XUnlock((int4 *)piStack_18[0x59]);
        AffinityDescriptor__dtor(this_06);
        iStack_2c = iRam006696c0;
        CxxThrowException((int4)&iStack_2c,A(0x5d7a48));
      }
    }
  }
code_r0x004523ef:
  piVar5 = piStack_18;
  EHF = 0;
  XMemory__XUnlock((int4 *)piStack_18[0x59]);
  if ((iRam006696c0 == 6) || (iRam006696c0 == 0xe)) {
    iRam006696c4 = iRam006696c0;
    iRam006696c0 = 0;
    AffinityDescriptor__dtor(this_07);
    AffinityDescriptor__dtor(this_08);
    AffinityDescriptor__dtor(piStack_24);
    AffinityDescriptor__dtor(this_09);
    AffinityDescriptor__dtor(this_10);
    iRam006631c0 = piVar5[3];
    SafeStringCopy((char *)A(0x6444a8),(char *)&xStack_168,0x3ff);
    iRam006696c0 = 7;
    AffinityDescriptor__dtor(this_11);
    xStack_3c = iRam006696c0;
    CxxThrowException((int4)&xStack_3c,A(0x5d7a48));
  }
  AffinityDescriptor__dtor(this_07);
  iStack_34 = iRam006696c0;
  CxxThrowException((int4)&iStack_34,A(0x5d7a48));
}
#undef pcRam005a7324
#undef iRam006631c0
#undef iRam006696c4
#undef iRam006696c0
#undef xStack_168
#undef axStack_64
#undef iStack_44
#undef xStack_40
#undef xStack_3c
#undef iStack_38
#undef iStack_34
#undef xStack_30
#undef iStack_2c
#undef iStack_28
#undef piStack_24
#undef piStack_20
#undef iStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
