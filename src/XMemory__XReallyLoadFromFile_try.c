#include "petz.h"
#include "petz_eh.h"

/* 441dd0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __cdecl Petzfopen(char *a1, char *a2, bool a3);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam006696c4 (*(int4 *)A(0x6696c4))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall XMemory__XReallyLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3);
#define acStack_124 (*(char (*) [2])(_stk+12))
#define acStack_122 (*(char (*) [258])(_stk+14))
#define iStack_20 (*(int4 *)(_stk+272))
#define piStack_1c (*(int4 **)(_stk+276))
#define iStack_18 (*(int4 *)(_stk+280))
#define pxStack_14 (*(xunknown1 **)(_stk+284))
#define xStack_10 (*(xunknown4 *)(_stk+288))
#define xStack_c (*(xunknown4 *)(_stk+292))
#define xStack_8 (*(xunknown4 *)(_stk+296))
int4 __thiscall XMemory__XReallyLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[304] __attribute__((aligned(4)));

  char cVar1;
  int4 *piVar2;
  int4 iVar3;
  char *pcVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  int4 *this_00;
  int4 *this_01;
  char *pcVar8;
  xunknown4 *pxVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  piStack_1c = this;
  if (((uint1)a3 & 0x18) == 0x10) {
    *unaff_FS_OFFSET = xStack_10;
    return 6;
  }
  uVar6 = 0xffffffff;
  pcVar4 = a1;
  do {
    pcVar8 = pcVar4;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar4 = pcVar8 + -uVar6;
  pcVar8 = acStack_124;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar3 = Petzfopen(acStack_124,a2,false);
  iStack_18 = iVar3;
  if (iVar3 == 0) {
    *unaff_FS_OFFSET = xStack_10;
    return 6;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a73d8)))((int4)(iVar3),(int4)(0),(int4)(2));
  pcVar4 = (char *)((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73e0)))((int4)(iVar3));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a73d8)))((int4)(iVar3),(int4)(0),(int4)(0));
  a1 = pcVar4;
  if ((a3 & 4) != 0) {
    a1 = pcVar4 + 1;
  }
  iVar5 = *this;
  xStack_8 = 0;
  EHT = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 4))))((int4)(this),(int4)((int4)a1),(int4)(a3 & 0xfffffffe));
  if (EHF == 0) {
    if ((this[6] != 0) && (iVar5 = this[3], this[3] = iVar5 + 1, iVar5 + 1 < 2)) {
      iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(this[6]));
      this[1] = iVar5;
      if (iVar5 == 0) {
        EHT = 1;
        AffinityDescriptor__dtor(this_00);
        if (EHF != 0) goto code_r0x00441fc7;
        this[3] = this[3] + -1;
      }
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73b8)))((int4)(this[1]),(int4)(1),(int4)((int4)pcVar4),(int4)(iVar3));
    if ((*(uint1 *)(iVar3 + 0xc) & 0x20) == 0) {
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar3));
      if (iVar5 < (int4)a1) {
        iVar3 = this[2];
        pxVar9 = (xunknown4 *)(this[1] + iVar5);
        for (uVar6 = (uint4)(iVar3 - iVar5) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pxVar9 = 0;
          pxVar9 = pxVar9 + 1;
        }
        for (uVar6 = iVar3 - iVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(xunknown1 *)pxVar9 = 0;
          pxVar9 = (xunknown4 *)((int4)pxVar9 + 1);
        }
      }
      if ((0 < this[3]) && (iVar3 = this[3] + -1, this[3] = iVar3, iVar3 < 1)) {
        this[1] = 0;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[6]));
      }
      *unaff_FS_OFFSET = xStack_10;
      return 0;
    }
    EHT = 1;
    SafeStringCopy((char *)A(0x6444a8),acStack_124,0x3ff);
    if (EHF == 0) {
      iRam006696c0 = 8;
      EHT = 1;
      AffinityDescriptor__dtor(this_01);
      if (EHF == 0) {
        iStack_20 = iRam006696c0;
        EHT = 1;
        CxxThrowException((int4)&iStack_20,A(0x5d7a48));
      }
    }
  }
code_r0x00441fc7:
  iVar3 = iRam006696c0;
  EHF = 0;
  iRam006696c4 = iRam006696c0;
  iRam006696c0 = 0;
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iStack_18));
  piVar2 = piStack_1c;
  if ((0 < piStack_1c[3]) && (iVar5 = piStack_1c[3] + -1, piStack_1c[3] = iVar5, iVar5 < 1)) {
    piStack_1c[1] = 0;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(piStack_1c[6]));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
  *unaff_FS_OFFSET = xStack_10;
  return iVar3;
}
#undef iRam006696c4
#undef iRam006696c0
#undef acStack_124
#undef acStack_122
#undef iStack_20
#undef piStack_1c
#undef iStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
