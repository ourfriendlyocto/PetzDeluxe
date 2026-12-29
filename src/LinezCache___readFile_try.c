#include "petz.h"
#include "petz_eh.h"

/* 433120 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall sub_434380(int4 *this, int4 a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XMemory__SetLibraryList(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define piRam006696c0 (*(int4 **)A(0x6696c0))
int4 __thiscall LinezCache___readFile(int4 *this, char *a1, int4 *a2, char *a3);
#define piStack_28 (*(int4 **)(_stk+0))
#define piStack_24 (*(int4 **)(_stk+4))
#define apiStack_20 (*(int4 *(*) [4])(_stk+8))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
int4 __thiscall LinezCache___readFile(int4 *this, char *a1, int4 *a2, char *a3)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[40] __attribute__((aligned(4)));

  char cVar1;
  int4 *piVar2;
  int4 **ppiVar3;
  char *pcVar4;
  int4 **ppiVar5;
  int4 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  char *pcVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar11;






  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  iVar6 = this[0x5d];
  piStack_24 = this;
  piVar2 = (int4 *)(iVar6 + 1);
  iVar6 = this[0x5e];
  apiStack_20[3] = (int4 *)(apiStack_20 + -5);
  apiStack_20[3] = (int4 *)(apiStack_20 + -5);
  if (iVar6 < (int4)piVar2) {
    iVar6 = iVar6 * 2;
    apiStack_20[0] = piVar2;
    apiStack_20[1] = (int4 *)iVar6;
    apiStack_20[2] = (int4 *)0x1;
    ppiVar5 = apiStack_20 + 2;
    if (0 < iVar6) {
      ppiVar5 = apiStack_20 + 1;
    }
    ppiVar3 = apiStack_20;
    if ((int4)piVar2 <= (int4)*ppiVar5) {
      ppiVar3 = ppiVar5;
    }
    apiStack_20[3] = (int4 *)(apiStack_20 + -5);
    sub_434380(this + 0x5c,(int4)*ppiVar3);
  }
  iVar6 = this[0x5d];
  this[0x5d] = iVar6 + 1;
  piVar2 = (int4 *)((iVar6 + 1) * 0x20 + -0x20 + this[0x5c]);
  piVar10 = piVar2;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar10 = 0;
    piVar10 = piVar10 + 1;
  }
  apiStack_20[0] = piVar2;
  iVar6 = 0;
  do {
    piVar10 = apiStack_20[0];
    apiStack_20[1] = apiStack_20[0];
    xStack_8 = 0;
    if (apiStack_20[0] != (int4 *)0x0) {
      XMemory__ctor(apiStack_20[0],(int4 *)0x0);
    }
    apiStack_20[0] = piVar10 + 8;
    bVar11 = iVar6 != 0;
    iVar6 = iVar6 + -1;
  } while (bVar11);
  xStack_8 = 1;
  EHT = 1;
  XMemory__SetLibraryList(piVar2,a2);
  if (EHF != 0) goto code_r0x00433259;
  if (a3 == (char *)0x0) {
    EHT = 1;
    XMemory__XLoadFromFile(piVar2,a1,(char *)A(0x63b9d0),4,true);
  }
  else {
    uVar7 = 0xffffffff;
    pcVar4 = a3;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    EHT = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(uVar7),(int4)(0));
    if (EHF != 0) goto code_r0x00433259;
    EHT = 1;
    pcVar4 = (char *)XMemory__XLock(piVar2,false,false);
    if (EHF != 0) goto code_r0x00433259;
    pcVar9 = a3;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(xunknown4 *)pcVar4 = *(xunknown4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar4 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar4 = pcVar4 + 1;
    }
    EHT = 1;
    XMemory__XUnlock(piVar2);
  }
  if (EHF == 0) {
    EHT = 1;
    iVar6 = XMemory__XLock(piVar2,false,false);
    if (EHF == 0) {
      *unaff_FS_OFFSET = xStack_10;
      return iVar6;
    }
  }
code_r0x00433259:
  EHF = 0;
  iVar6 = piStack_24[0x5d];
  piStack_24[0x5d] = iVar6 + -1;
  piVar2 = (int4 *)((iVar6 + -1) * 0x20 + piStack_24[0x5c]);
  iVar6 = 0;
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
    piVar2 = piVar2 + 8;
    bVar11 = iVar6 != 0;
    iVar6 = iVar6 + -1;
  } while (bVar11);
  AffinityDescriptor__dtor(piRam006696c0);
  piStack_28 = piRam006696c0;
  CxxThrowException((int4)&piStack_28,A(0x5d7a48));
}
#undef piRam006696c0
#undef piStack_28
#undef piStack_24
#undef apiStack_20
#undef xStack_10
#undef xStack_c
#undef xStack_8
