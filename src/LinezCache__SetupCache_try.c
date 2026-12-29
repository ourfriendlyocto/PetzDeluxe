#include "petz.h"
#include "petz_eh.h"

/* 433b80 */
extern char fn_432e50[] __asm__("_LinezDict___CachedEntry_qsort_cmp");
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall LinezCache___readFile(int4 *this, char *a1, int4 *a2, char *a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall sub_434030(int4 *this);
extern int4 __thiscall LinezCache___parseFile(int4 *this, char *a1);
extern int4 __thiscall sub_433ff0(int4 *this);
extern void __cdecl Randomize(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define piRam006696c0 (*(int4 **)A(0x6696c0))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall LinezCache__SetupCache(int4 *this, char *a1, uint4 a2, int4 *a3, char *a4);
#define xStack_18 (*(xunknown4 *)(_stk+12))
#define pxStack_14 (*(xunknown1 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
int4 __thiscall LinezCache__SetupCache(int4 *this, char *a1, uint4 a2, int4 *a3, char *a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[36] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 iVar3;
  char *pcVar4;
  uint4 uVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 *piVar8;
  char *pcVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  iVar7 = this[0x5d];
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  xStack_8 = 0;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  do {
    iVar7 = iVar7 + -1;
    if (iVar7 < 0) {
      EHT = 1;
      sub_434030(this + 0x5c);
      if (EHF == 0) {
        *(xunknown1 *)(this + 0x62) = 0;
        this[99] = 0;
        this[100] = -1;
        EHT = 1;
        sub_433ff0(this + 0x5f);
        if (EHF == 0) {
          uVar5 = 0xffffffff;
          pcVar4 = a1;
          goto code_r0x00433bff;
        }
      }
      break;
    }
    EHT = 1;
    XMemory__XUnlock((int4 *)(this[0x5c] + iVar7 * 0x20));
  } while (EHF == 0);
  goto code_r0x00433cd5;
  while( true ) {
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar9;
    if (cVar1 == '\0') break;
code_r0x00433bff:
    pcVar9 = pcVar4;
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5;
  piVar8 = (int4 *)(pcVar9 + -uVar5);
  piVar10 = this;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *piVar10 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar10 = (char)*piVar8;
    piVar8 = (int4 *)((int4)piVar8 + 1);
    piVar10 = (int4 *)((int4)piVar10 + 1);
  }
  this[0x41] = a2;
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73d4)))((int4)(a2 + 1));
  pcVar2 = pcRam005a73a8;
  for (iVar7 = 0x19; -1 < iVar7; iVar7 = iVar7 + -1) {
    EHT = 1;
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (EHF != 0) goto code_r0x00433cd5;
    this[iVar7 + 0x42] = iVar3 >> 2;
  }
  if (a4 == (char *)0x0) {
    do {
      EHT = 1;
      pcVar4 = (char *)LinezCache___readFile(this,a1,a3,(char *)0x0);
      if (EHF != 0) goto code_r0x00433cd5;
      EHT = 1;
      a1 = (char *)LinezCache___parseFile(this,pcVar4);
      if (EHF != 0) goto code_r0x00433cd5;
    } while (a1 != (char *)0x0);
code_r0x00433c8a:
    xStack_8 = 0xffffffff;
    Randomize();
    if (1 < this[0x60]) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7380)))((int4)(this[0x5f]),(int4)(this[0x60]),(int4)(0x14),(int4)(FN(fn_432e50)));
    }
    *(xunknown1 *)(this + 0x62) = 1;
    *unaff_FS_OFFSET = xStack_10;
    return 0;
  }
  EHT = 1;
  pcVar4 = (char *)LinezCache___readFile(this,a1,a3,a4);
  if (EHF == 0) {
    EHT = 1;
    LinezCache___parseFile(this,pcVar4);
    if (EHF == 0) goto code_r0x00433c8a;
  }
code_r0x00433cd5:
  EHF = 0;
  Randomize();
  AffinityDescriptor__dtor(piRam006696c0);
  xStack_18 = piRam006696c0;
  CxxThrowException((int4)&xStack_18,A(0x5d7a48));
}
#undef piRam006696c0
#undef pcRam005a73a8
#undef xStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
