#include "petz.h"
#include "petz_eh.h"

/* 453070 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __cdecl GetFilenameWOExtension(char *a1, char *a2);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RemoveFilename(char *a1);
extern int4 __thiscall XBallzData__ctor(int4 *this, int4 *a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XBallzData___LoadBallzHeader(int4 *this);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __thiscall XBallzDataBase__LoadAdditionalFrames(int4 *this, char *a1, int4 *a2);
#define xStack_22c (*(xunknown4 *)(_stk+12))
#define acStack_128 (*(char (*) [260])(_stk+272))
#define xStack_24 (*(xunknown4 *)(_stk+532))
#define xStack_20 (*(xunknown4 *)(_stk+536))
#define piStack_1c (*(int4 **)(_stk+540))
#define piStack_18 (*(int4 **)(_stk+544))
#define pxStack_14 (*(xunknown1 **)(_stk+548))
#define xStack_10 (*(xunknown4 *)(_stk+552))
#define xStack_c (*(xunknown4 *)(_stk+556))
#define xStack_8 (*(xunknown4 *)(_stk+560))
int4 __thiscall XBallzDataBase__LoadAdditionalFrames(int4 *this, char *a1, int4 *a2)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[568] __attribute__((aligned(4)));

  char cVar1;
  int4 *piVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  char *pcVar5;
  char *pcVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_18 = this;
  uVar3 = 0xffffffff;
  pcVar5 = a1;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = acStack_128;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  piStack_1c = (int4 *)0x0;
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  RemoveFilename(acStack_128);
  GetFilenameWOExtension((char *)&xStack_22c,a1);
  this_02 = (int4 *)0x0;
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  EHT = 1;
  piVar2 = (int4 *)sub_463ff0(0x168);
  if (EHF == 0) {
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    if (piVar2 != (int4 *)0x0) {
      EHT = 1;
      this_02 = (int4 *)XBallzData__ctor(piVar2,(int4 *)piStack_18[3],a2);
      if (EHF != 0) {
        EHF = 0;
        PetzDelete(piVar2);
        goto code_r0x00453207;
      }
    }
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = (((uint4)xStack_8>>8)&0xffffff);
    piStack_1c = this_02;
    *(xunknown4 *)(this_02[3] + 0x184) = *(xunknown4 *)(piStack_18[3] + 0x184);
    uVar3 = 0xffffffff;
    pcVar5 = acStack_128;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    piVar2 = (int4 *)(pcVar6 + -uVar3);
    piVar7 = this_02 + 5;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar7 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar7 = piVar7 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)piVar7 = (char)*piVar2;
      piVar2 = (int4 *)((int4)piVar2 + 1);
      piVar7 = (int4 *)((int4)piVar7 + 1);
    }
    uVar3 = 0xffffffff;
    pcVar5 = (char *)&xStack_22c;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    piVar2 = (int4 *)(pcVar6 + -uVar3);
    piVar7 = this_02 + 0x46;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar7 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar7 = piVar7 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)piVar7 = (char)*piVar2;
      piVar2 = (int4 *)((int4)piVar2 + 1);
      piVar7 = (int4 *)((int4)piVar7 + 1);
    }
    EHT = 1;
    XBallzData___LoadBallzHeader(this_02);
    if (EHF == 0) {
      if (piStack_18[0x54] == this_02[0x54]) {
        EHT = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_02 + 4))))((int4)(this_02),(int4)(piStack_18[1]));
        if (EHF == 0) {
          *unaff_FS_OFFSET = xStack_10;
          return (int4)this_02;
        }
      }
      else {
        EHT = 1;
        SafeStringCopy((char *)A(0x6444a8),acStack_128,0x3ff);
        if (EHF == 0) {
          xRam006696c0 = 9;
          EHT = 1;
          AffinityDescriptor__dtor(this_00);
          if (EHF == 0) {
            xStack_20 = xRam006696c0;
            EHT = 1;
            CxxThrowException((int4)&xStack_20,A(0x5d7a48));
          }
        }
      }
    }
  }
code_r0x00453207:
  EHF = 0;
  if (piStack_1c != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_1c + 8))))((int4)(piStack_1c),(int4)(1));
  }
  AffinityDescriptor__dtor(&xStack_22c);
  AffinityDescriptor__dtor(this_01);
  xStack_24 = xRam006696c0;
  CxxThrowException((int4)&xStack_24,A(0x5d7a48));
}
#undef xRam006696c0
#undef xStack_22c
#undef acStack_128
#undef xStack_24
#undef xStack_20
#undef piStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
