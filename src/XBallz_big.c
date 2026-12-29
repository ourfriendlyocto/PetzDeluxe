#include "petz.h"

/* 455920 */
extern int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_5942d0(int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
#define iRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall XBallz__GenerateDiffFrame(int4 *this, int4 *a1, int4 a2, int4 a3, bool a4);
#define piStack_1848 (*(int2 **)(_stk+0))
#define piStack_1844 (*(int2 **)(_stk+4))
#define piStack_1840 (*(int2 **)(_stk+8))
#define piStack_183c (*(int2 **)(_stk+12))
#define iStack_1838 (*(int4 *)(_stk+16))
#define iStack_1834 (*(int4 *)(_stk+20))
#define iStack_1830 (*(int4 *)(_stk+24))
#define iStack_182c (*(int4 *)(_stk+28))
#define iStack_1828 (*(int4 *)(_stk+32))
#define iStack_1824 (*(int4 *)(_stk+36))
#define iStack_1820 (*(int4 *)(_stk+40))
#define iStack_181c (*(int4 *)(_stk+44))
#define iStack_1818 (*(int4 *)(_stk+48))
#define piStack_1814 (*(int4 **)(_stk+52))
#define iStack_1810 (*(int4 *)(_stk+56))
#define iStack_180c (*(int4 *)(_stk+60))
#define apiStack_1800 (*(int2 *(*) [512])(_stk+72))
#define apiStack_1000 (*(int2 *(*) [512])(_stk+2120))
#define aiStack_800 (*(int4 (*) [511])(_stk+4168))
#define xStack_4 (*(xunknown4 *)(_stk+6212))
int4 __thiscall XBallz__GenerateDiffFrame(int4 *this, int4 *a1, int4 a2, int4 a3, bool a4)

{
  char _stk[6216] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int2 iVar2;
  int2 iVar3;
  int2 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int2 *piVar8;
  int2 **ppiVar9;
  uint4 uVar10;
  uint4 uVar11;
  int2 *piVar12;
  int2 *piVar13;
  int2 *piVar14;
  int2 **ppiVar15;
  xunknown2 *pxVar16;
  int4 *this_00;
  int4 *extraout_ECX=0;
  int4 *this_01;
  int4 *extraout_ECX_00=0;
  int4 *piVar17;
  int2 **ppiVar18;
  int4 extraout_EDX=0;
  int4 extraout_EDX_00=0;
  int2 iVar19;
  int4 *piVar20;
  int4 iVar21;
  int2 *apiStackY_21800 [32741];




















  
  xStack_4 = 0x45592a;
  piStack_1814 = this;
  CharacterSprite__DispatchGoals((int4 *)apiStack_1800,(int4)apiStack_1800,(int4 *)0x200);
  sub_481f90((int4)apiStack_1800,0x200);
  iVar5 = XBallzData__GetRawFramePtr(this,a2);
  iStack_1824 = iVar5;
  iVar6 = XBallzData__GetRawFramePtr(this,a3);
  piVar17 = (int4 *)this[0x1ecd];
  iStack_1828 = iVar6;
  if (piVar17 != a1) {
    piVar20 = a1;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar17 = *piVar20;
      piVar20 = piVar20 + 1;
      piVar17 = piVar17 + 1;
    }
    uVar11 = this[0x54] * 10 - 10;
    piVar17 = a1 + 6;
    piVar20 = (int4 *)(this[0x1ecd] + 0x18);
    for (uVar10 = uVar11 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *piVar20 = *piVar17;
      piVar17 = piVar17 + 1;
      piVar20 = piVar20 + 1;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(char *)piVar20 = (char)*piVar17;
      piVar17 = (int4 *)((int4)piVar17 + 1);
      piVar20 = (int4 *)((int4)piVar20 + 1);
    }
    *(xunknown2 *)(this[0x1ecd] + 0xe + this[0x54] * 10) = 0;
    iVar5 = iStack_1824;
  }
  iVar7 = this[0x54] * 10;
  piVar12 = (int2 *)(int4)*(int2 *)(iVar7 + 0xe + (int4)a1);
  iVar21 = (int4)*(int2 *)(iVar7 + 0xe + iVar5);
  piStack_183c = piVar12;
  piVar13 = (int2 *)(int4)*(int2 *)(iVar7 + 0xe + iVar6);
  piStack_1848 = piVar13;
  piStack_1840 = (int2 *)(iVar7 + 0x10 + (int4)a1);
  piVar8 = (int2 *)(iVar7 + 0x10 + iVar6);
  if (0 < iVar21) {
    piStack_1844 = (int2 *)iVar21;
    piVar14 = (int2 *)(iVar7 + 0x10 + iVar5);
    do {
      apiStack_1800[*piVar14] = (int2 *)((int4)apiStack_1800[*piVar14] - (int4)piVar14[1]);
      iVar7 = (int4)piStack_1844 + -1;
      piStack_1844 = (int2 *)iVar7;
      piVar14 = piVar14 + 2;
    } while (iVar7 != 0);
  }
  piVar13 = piStack_1848;
  if (0 < (int4)piVar13) {
    do {
      apiStack_1800[*piVar8] = (int2 *)((int4)apiStack_1800[*piVar8] + (int4)piVar8[1]);
      piVar8 = piVar8 + 2;
      piVar13 = (int2 *)((int4)piVar13 + -1);
    } while (piVar13 != (int2 *)0x0);
  }
  iVar7 = this[0x61];
  if (*(char *)(iVar7 + 0x89e) != '\0') {
    iVar21 = *(int4 *)(iVar7 + 0x884);
    piStack_1848 = (int2 *)0x0;
    ppiVar9 = &piStack_1848;
    if (-1 < (int4)apiStack_1800[iVar21]) {
      ppiVar9 = apiStack_1800 + iVar21;
    }
    piVar8 = *ppiVar9;
    piStack_1848 = (int2 *)0x0;
    apiStack_1800[iVar21] = piVar8;
    ppiVar9 = &piStack_1848;
    if (-1 < (int4)apiStack_1800[*(int4 *)(iVar7 + 0x888)]) {
      ppiVar9 = apiStack_1800 + *(int4 *)(iVar7 + 0x888);
    }
    apiStack_1800[*(int4 *)(iVar7 + 0x888)] = *ppiVar9;
    iVar21 = *(int4 *)(iVar7 + 0x884);
    iVar7 = *(int4 *)(iVar7 + 0x888);
    aiStack_800[iVar21] = (int4)apiStack_1800[iVar21];
    aiStack_800[iVar7] = (int4)apiStack_1800[iVar7];
    apiStack_1000[iVar21] = (int2 *)0x0;
    apiStack_1000[iVar7] = (int2 *)0x0;
  }
  if (0 < (int4)piVar12) {
    piStack_1844 = piVar12;
    piVar8 = piStack_1840;
    do {
      iVar7 = (int4)*piVar8;
      if (*(int4 *)(this[0x61] + 0x74 + iVar7 * 4) == 0x10) {
        iVar19 = piVar8[1];
        piStack_1848 = (int2 *)(int4)iVar19;
        piStack_1840 = (int2 *)0x0;
        ppiVar18 = &piStack_1840;
        if (-1 < iVar19) {
          ppiVar18 = &piStack_1848;
        }
        ppiVar15 = apiStack_1000 + iVar7;
        ppiVar9 = apiStack_1800 + iVar7;
        *ppiVar15 = *ppiVar18;
        if ((int4)*ppiVar15 < (int4)*ppiVar9) {
          ppiVar15 = ppiVar9;
        }
        piVar12 = *ppiVar15;
      }
      else {
        ppiVar9 = apiStack_1800 + iVar7;
        piVar12 = (int2 *)((int4)apiStack_1800[iVar7] + (int4)piVar8[1]);
      }
      *ppiVar9 = piVar12;
      piVar8 = piVar8 + 2;
      piVar12 = (int2 *)((int4)piStack_1844 + -1);
      piStack_1844 = piVar12;
    } while (piVar12 != (int2 *)0x0);
  }
  iVar7 = this[0x54];
  piStack_1844 = (int2 *)0x0;
  if (0 < iVar7) {
    piVar8 = (int2 *)(iVar5 + 0x10);
    piStack_1848 = (int2 *)(iVar6 + 0xe);
    piStack_1840 = (int2 *)(iVar6 - iVar5);
    piStack_183c = (int2 *)(-0x10 - iVar5);
    do {
      iVar19 = piVar8[-1];
      iVar2 = *piStack_1848;
      iVar3 = piStack_1848[2];
      iVar5 = (int4)*(int2 *)((int4)piStack_1840 + (int4)piVar8) - (int4)*piVar8;
      iStack_1838 = (int4)iVar2 - (int4)iVar19;
      iVar4 = piVar8[1];
      iStack_1834 = iVar5;
      iStack_1830 = (int4)iVar3 - (int4)iVar4;
      if ((((int4)iVar2 - (int4)iVar19 != 0) || (iVar5 != 0)) || ((int4)iVar3 - (int4)iVar4 != 0)) {
        if (!a4) {
          iVar5 = (int4)piStack_183c + (int4)piVar8 + 0xe + this[0x1ecd];
          XBallz__sRotatePoint_456070
                    (&iStack_1838,(int4)*(char *)(iVar5 + 7),(int4)*(char *)(iVar5 + 8),
                     (int4)*(char *)((int4)piStack_183c + (int4)piVar8 + 0x14 + this[0x1ecd]),0);
        }
        iVar5 = this[0x1ecd];
        iVar6 = (int4)piStack_183c + (int4)piVar8;
        piVar12 = (int2 *)(iVar6 + 0xe + iVar5);
        *piVar12 = *piVar12 + (int2)iStack_1838;
        piVar12 = (int2 *)(iVar6 + 0x10 + iVar5);
        *piVar12 = *piVar12 + (int2)iStack_1834;
        piVar12 = (int2 *)(iVar6 + iVar5 + 0x12);
        *piVar12 = *piVar12 + (int2)iStack_1830;
      }
      iVar5 = this[0x54];
      iVar6 = (int4)piStack_1844 + 1;
      piVar8 = piVar8 + 5;
      piStack_1844 = (int2 *)iVar6;
      piStack_1848 = piStack_1848 + 5;
    } while (iVar6 < iVar5);
    iVar5 = iStack_1824;
  }
  iVar6 = this[0x61];
  if ((*(char *)(iVar6 + 0x89e) != '\0') &&
     ((0 < (int4)apiStack_1800[*(int4 *)(iVar6 + 0x884)] ||
      (0 < (int4)apiStack_1800[*(int4 *)(iVar6 + 0x888)])))) {
    iVar7 = *(int4 *)(iVar6 + 0x880);
    iVar6 = *(int4 *)(iVar6 + 0x884);
    piStack_1844 = (int2 *)iVar6;
    iVar7 = iVar7 * 10;
    iStack_182c = iVar7;
    piStack_1840 = (int2 *)(iVar7 + 0x10 + iVar5);
    piStack_183c = (int2 *)(iVar7 + 0x12 + iVar5);
    piStack_1848 = (int2 *)(iVar7 + 0xe + (int4)a1);
    while( true ) {
      iVar5 = iVar6 * 10;
      iVar19 = piStack_1848[1];
      iStack_1820 = (int4)*(int2 *)(iVar5 + 0xe + (int4)a1) - (int4)*piStack_1848;
      iStack_181c = (int4)*(int2 *)(iVar5 + 0x10 + (int4)a1) - (int4)iVar19;
      iStack_1818 = (int4)*(int2 *)(iVar5 + 0x12 + (int4)a1) - (int4)piStack_1848[2];
      iStack_1838 = (int4)*(int2 *)(iVar5 + 0xe + iStack_1828) -
                    (int4)*(int2 *)(iStack_182c + 0xe + iStack_1824);
      iStack_1834 = (int4)*(int2 *)(iVar5 + 0x10 + iStack_1828) - (int4)*piStack_1840;
      iStack_1830 = (int4)*(int2 *)(iVar5 + 0x12 + iStack_1828) - (int4)*piStack_183c;
      piStack_1844 = (int2 *)iVar6;
      if (!a4) {
        iVar7 = iStack_182c + 0xe + this[0x1ecd];
        XBallz__sRotatePoint_456070
                  (&iStack_1838,(int4)*(char *)(iVar7 + 7),(int4)*(char *)(iVar7 + 8),
                   (int4)*(char *)(iStack_182c + 0x14 + this[0x1ecd]),0);
      }
      iVar6 = aiStack_800[(int4)piStack_1844];
      iVar7 = (int4)apiStack_1000[(int4)piStack_1844] + iVar6;
      iStack_1810 = iVar7;
      if (0 < iVar7) {
        iVar7 = (iVar6 * 100) / iVar7;
        iVar6 = ((iStack_1838 - iStack_1820) * iVar7) / 100 + iStack_1820;
        iStack_180c = iVar6;
        iStack_1838 = iVar6;
        iStack_1834 = ((iStack_1834 - iStack_181c) * iVar7) / 100 + iStack_181c;
        iStack_1830 = ((iStack_1830 - iStack_1818) * iVar7) / 100 + iStack_1818;
        this = piStack_1814;
      }
      pxVar1 = (xunknown4 *)(iVar5 + 0xe + this[0x1ecd]);
      *pxVar1 = *(xunknown4 *)piStack_1848;
      pxVar1[1] = *(xunknown4 *)(piStack_1848 + 2);
      *(int2 *)(pxVar1 + 2) = piStack_1848[4];
      iVar6 = this[0x1ecd];
      piVar8 = (int2 *)(iVar5 + 0xe + iVar6);
      *piVar8 = *piVar8 + (int2)iStack_1838;
      piVar8 = (int2 *)(iVar5 + 0x10 + iVar6);
      *piVar8 = *piVar8 + (int2)iStack_1834;
      piVar8 = (int2 *)(iVar5 + iVar6 + 0x12);
      *piVar8 = *piVar8 + (int2)iStack_1830;
      iVar6 = *(int4 *)(this[0x61] + 0x888);
      if (piStack_1844 == (int2 *)iVar6) break;
      piStack_1844 = (int2 *)iVar6;
    }
  }
  iVar19 = 0;
  pxVar16 = (xunknown2 *)(this[0x1ecd] + 0x10 + this[0x54] * 10);
  iVar5 = 0;
  if (0 < this[0x54]) {
    ppiVar9 = apiStack_1800;
    iVar19 = 0;
    do {
      if (*ppiVar9 != (int2 *)0x0) {
        *pxVar16 = (int2)iVar5;
        pxVar16[1] = *(xunknown2 *)ppiVar9;
        iVar19 = iVar19 + 1;
        pxVar16 = pxVar16 + 2;
      }
      iVar5 = iVar5 + 1;
      ppiVar9 = ppiVar9 + 1;
    } while (iVar5 < this[0x54]);
  }
  *(int2 *)(this[0x1ecd] + 0xe + this[0x54] * 10) = iVar19;
  piVar17 = this;
  do {
    if ((piVar17[0x56] <= a2) && (a2 < piVar17[0x55] + piVar17[0x56])) goto code_r0x00455f4d;
    piVar17 = (int4 *)piVar17[1];
  } while (piVar17 != this);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a2));
  iRam006696c0 = 0x24;
  AffinityDescriptor__dtor(this_00);
  iStack_182c = iRam006696c0;
  CxxThrowException((int4)&iStack_182c,A(0x5d7a48));
  piVar17 = extraout_ECX;
  a2 = extraout_EDX;
code_r0x00455f4d:
  if (piVar17 == this) {
    iVar5 = this[0x56];
    iVar6 = XMemory__XLock((int4 *)this[0x59],false,false);
    XMemory__XUnlock(*(int4 **)(iVar6 + 0x496 + *(int4 *)(this[0x4e] + (a2 - iVar5) * 4) * 4));
    XMemory__XUnlock((int4 *)this[0x59]);
  }
  else {
    XBallzData__ReleaseRawFramePtr(piVar17,a2);
  }
  piVar17 = this;
  do {
    if ((piVar17[0x56] <= a3) && (a3 < piVar17[0x55] + piVar17[0x56])) goto code_r0x00456007;
    piVar17 = (int4 *)piVar17[1];
  } while (piVar17 != this);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a3));
  iRam006696c0 = 0x24;
  AffinityDescriptor__dtor(this_01);
  iStack_182c = iRam006696c0;
  CxxThrowException((int4)&iStack_182c,A(0x5d7a48));
  piVar17 = extraout_ECX_00;
  a3 = extraout_EDX_00;
code_r0x00456007:
  if (piVar17 == this) {
    iVar5 = this[0x56];
    iVar6 = XMemory__XLock((int4 *)this[0x59],false,false);
    XMemory__XUnlock(*(int4 **)(iVar6 + 0x496 + *(int4 *)(this[0x4e] + (a3 - iVar5) * 4) * 4));
    XMemory__XUnlock((int4 *)this[0x59]);
    return this[0x1ecd];
  }
  XBallzData__ReleaseRawFramePtr(piVar17,a3);
  return this[0x1ecd];
}
#undef iRam006696c0
#undef piStack_1848
#undef piStack_1844
#undef piStack_1840
#undef piStack_183c
#undef iStack_1838
#undef iStack_1834
#undef iStack_1830
#undef iStack_182c
#undef iStack_1828
#undef iStack_1824
#undef iStack_1820
#undef iStack_181c
#undef iStack_1818
#undef piStack_1814
#undef iStack_1810
#undef iStack_180c
#undef apiStack_1800
#undef apiStack_1000
#undef aiStack_800
#undef xStack_4
