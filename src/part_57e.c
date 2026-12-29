#include "petz.h"

/* 57eb70 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall Genome__ctor(int4 *this, int4 *a1);
extern int4 __thiscall AncestryInfo__ctor(int4 *this, int4 *a1);
extern int4 __thiscall sub_41de00(int4 *this, int4 a1);
extern bool __cdecl PetzInfo__UpdatePetsStuff(void);
extern void __thiscall TextInfo__AdoptText(int4 *this, char *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_57f190(int4 *this, int4 a1);
extern int4 __cdecl DownloadInfo__FindLoadInfo_4bb790(int4 a1, int4 *a2);
extern int4 __thiscall Genome__CreateSpriteAttitudes(int4 *this);
extern int4 __thiscall AncestryInfo__CloneAncestry(int4 *this, int4 *a1);
extern int4 __stdcall sub_41b3a0(int4 a1, int4 a2);
extern uint4 __thiscall Linez__GetRandSeed(int4 *this);
extern void __thiscall AncestryInfo__SetAdopter(int4 *this, char *a1);
extern int4 __thiscall Genome__CreateBehaviorAttitudes(int4 *this);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __stdcall sub_41e140(int4 a1, int4 a2);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall LnzInfo__StreamIn_4c7450(int4 *this, int4 *a1);
extern void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
extern int4 __thiscall sub_41e1d0(int4 *this, int4 a1);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define iRam0066aa08 (*(int4 *)A(0x66aa08))
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define piRam006696c0 (*(int4 **)A(0x6696c0))
int4 __thiscall sub_57eb70(int4 *this, int4 a1);
#define iStack_660 (*(int4 *)(_stk+0))
#define piStack_65c (*(int4 **)(_stk+4))
#define piStack_658 (*(int4 **)(_stk+8))
#define iStack_654 (*(int4 *)(_stk+12))
#define piStack_650 (*(int4 **)(_stk+16))
#define apiStack_64c (*(int4 *(*) [2])(_stk+20))
#define acStack_644 (*(char (*) [260])(_stk+28))
#define acStack_540 (*(char (*) [260])(_stk+288))
#define iStack_43c (*(int2 *)(_stk+548))
#define acStack_43a (*(char (*) [512])(_stk+550))
#define acStack_23a (*(char (*) [262])(_stk+1062))
#define iStack_134 (*(int4 *)(_stk+1324))
#define xStack_11c (*(xunknown4 *)(_stk+1348))
#define xStack_118 (*(xunknown4 *)(_stk+1352))
#define xStack_114 (*(xunknown4 *)(_stk+1356))
#define xStack_110 (*(xunknown4 *)(_stk+1360))
#define xStack_c (*(xunknown4 *)(_stk+1620))
#define xStack_8 (*(xunknown4 *)(_stk+1624))
#define xStack_4 (*(xunknown4 *)(_stk+1628))
int4 __thiscall sub_57eb70(int4 *this, int4 a1)

{
  char _stk[1632] __attribute__((aligned(4)));

  int4 *piVar1;
  char cVar2;
  code *pcVar3;
  int2 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  uint4 uVar7;
  int4 *this_00;
  int4 iVar8;
  uint4 uVar9;
  char *pcVar10;
  int2 *piVar11;
  char *pcVar12;
  xunknown4 *pxVar13;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar14;
  int4 iVar15;
  int4 iVar16;
  int4 iVar17;



















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar8 = this[0x12d9];
  iVar16 = this[0xe69];
  piStack_650 = this;
  pcVar10 = *(char **)(*(int4 *)(iVar8 + 0x5bb94) + 0xc);
  piVar5 = (int4 *)sub_57f190((int4 *)apiStack_64c,(int4)pcVar10);
  pxVar6 = (xunknown4 *)DownloadInfo__FindLoadInfo_4bb790(iVar16,piVar5);
  if (pxVar6 == (xunknown4 *)0x0) {
    SafeStringCopy((char *)A(0x6444a8),pcVar10,0x3ff);
    piRam006696c0 = (int4 *)0x6;
    AffinityDescriptor__dtor(this_00);
    piStack_650 = piRam006696c0;
    pxVar6 = (xunknown4 *)CxxThrowException((int4)&piStack_650,A(0x5d7a48));
  }
  iVar17 = 0;
  iVar16 = A(0x6477a0);
  piVar11 = &iStack_43c;
  for (iVar8 = 0x10c; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(xunknown4 *)piVar11 = *pxVar6;
    pxVar6 = pxVar6 + 1;
    piVar11 = piVar11 + 2;
  }
  iVar15 = A(0x63bf48);
  iVar8 = 0;
  piVar5 = (int4 *)XDownload__DLLNew(0,acStack_23a,iStack_134);
  piVar5 = (int4 *)RTDynamicCast(piVar5,iVar8,iVar15,iVar16,iVar17);
  if (piVar5 != (int4 *)0x0) {
    apiStack_64c[0] = (int4 *)sub_463ff0(0x18);
    xStack_4 = 0;
    if (apiStack_64c[0] == (int4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = Genome__ctor(apiStack_64c[0],*(int4 **)(this[0x12d9] + 0x5bb90));
    }
    iVar16 = piVar5[0x12d9];
    xStack_4 = 0xffffffff;
    *(int4 *)(iVar16 + 0x5bb88) = iVar8;
    apiStack_64c[0] = (int4 *)sub_463ff0(0x34);
    xStack_4 = 1;
    if (apiStack_64c[0] != (int4 *)0x0) {
      AncestryInfo__ctor(apiStack_64c[0],*(int4 **)(this[0x12d9] + 0x5bb94));
    }
    iVar8 = this[0x12d9];
    xStack_4 = 0xffffffff;
    iVar16 = AncestryInfo__CloneAncestry(*(int4 **)(iVar8 + 0x5bb94),*(int4 **)(iVar8 + 0x5bb94));
    iVar8 = piVar5[0x12d9];
    iVar17 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar7 = iVar17 >> 2 & 0x80000001;
    bVar14 = uVar7 == 0;
    if ((int4)uVar7 < 0) {
      bVar14 = (uVar7 - 1 | 0xfffffffe) == 0xffffffff;
    }
    *(bool *)(iVar8 + 0x5bbb0) = !bVar14;
    *(bool *)(iVar16 + 0x31) = !bVar14;
    *(int4 *)(piVar5[0x12d9] + 0x5bbb4) = iVar16;
    LnzInfo__StreamIn_4c7450
              ((int4 *)(piVar5[0x12d9] + 0x1414),*(int4 **)(this[0x12d9] + 0x5bba0 + a1 * 4));
    *(xunknown4 *)(piVar5[0x12d9] + 0x4c) =
         *(xunknown4 *)(*(int4 *)(this[0x12d9] + 0x5bba0 + a1 * 4) + 0x5a75c);
    iVar8 = piVar5[0x12d9];
    iVar16 = Genome__CreateSpriteAttitudes(*(int4 **)(iVar8 + 0x5bb88));
    *(int4 *)(iVar8 + 0x5bb80) = iVar16;
    iVar8 = piVar5[0x12d9];
    iVar16 = Genome__CreateBehaviorAttitudes(*(int4 **)(iVar8 + 0x5bb88));
    *(int4 *)(iVar8 + 0x5bb84) = iVar16;
    iVar8 = *(int4 *)(piVar5[0x12d9] + 0x5bbb4);
    xStack_11c = *(xunknown4 *)(iVar8 + 0x1c);
    xStack_118 = *(xunknown4 *)(iVar8 + 0x20);
    xStack_114 = *(xunknown4 *)(iVar8 + 0x24);
    xStack_110 = *(xunknown4 *)(iVar8 + 0x28);
    iVar4 = GetNewSessionID(3000);
    iStack_43c = iVar4;
    uVar7 = 0xffffffff;
    pcVar10 = acStack_43a;
    do {
      pcVar12 = pcVar10;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar12 = pcVar10 + 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar12;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7;
    iVar8 = 2;
    pcVar10 = pcVar12 + -uVar7;
    pcVar12 = acStack_540;
    for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(xunknown4 *)pcVar12 = *(xunknown4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar12 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar12 = pcVar12 + 1;
    }
    do {
      while( true ) {
        pcVar3 = pcRam005a7324;
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_644),(int4)(A(0x6541e0)),(int4)((int4)acStack_540),(int4)(iVar8));
        iVar16 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)acStack_644),(int4)(A(0x63b79c)));
        if (iVar16 == 0) break;
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar16));
        iVar8 = iVar8 + 1;
      }
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_644),(int4)(A(0x63be54)),(int4)((int4)acStack_540),(int4)(iVar8));
      iVar16 = 0;
      if (0 < iRam0066aa04) {
        iVar17 = 0;
        do {
          iVar15 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_644),(int4)(iVar17 + 2 + iRam0066aa00));
          if (iVar15 == 0) break;
          iVar16 = iVar16 + 1;
          iVar17 = iVar17 + 0x430;
        } while (iVar16 < iRam0066aa04);
      }
      if (iVar16 == iRam0066aa04) goto code_r0x0057eeb1;
      iVar8 = iVar8 + 1;
    } while( true );
  }
  goto code_r0x0057f169;
code_r0x0057eeb1:
  { extern int4 __cdecl dlx_name_for(int4*,int4,char*); dlx_name_for((int4 *)&iStack_43c,*(int4 *)(piVar5[0x12d9] + 0x5bbb0) & 1,acStack_644); }   /* DELUXE: a name of its own instead of Jester2 */
  uVar7 = 0xffffffff;
  pcVar10 = acStack_644;
  do {
    pcVar12 = pcVar10;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar12 = pcVar10 + 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7;
  pcVar10 = pcVar12 + -uVar7;
  pcVar12 = acStack_43a;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(xunknown4 *)pcVar12 = *(xunknown4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  AncestryInfo__SetName(*(int4 **)(piVar5[0x12d9] + 0x5bbb4),acStack_43a);
  iVar8 = piVar5[0x12d9];
  iVar16 = Get_ShlGlobals();
  AncestryInfo__SetAdopter(*(int4 **)(iVar8 + 0x5bbb4),(char *)(iVar16 + 0x240));
  iVar8 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *(int4 *)(*(int4 *)(piVar5[0x12d9] + 0x5bbb4) + 0x14) = iVar8;
  *(xunknown1 *)(piVar5[0x12d9] + 0x5bbb2) = 1;
  if (iRam0066aa08 < iRam0066aa04 + 1) {
    iVar8 = sub_42e0b0(&iRam0066aa00,iRam0066aa04 + 1);
    sub_41de00(&iRam0066aa00,iVar8);
  }
  iRam0066aa04 = iRam0066aa04 + 1;
  pxVar6 = (xunknown4 *)(iRam0066aa04 * 0x430 + -0x430 + iRam0066aa00);
  sub_41e140((int4)pxVar6,1);
  piVar11 = &iStack_43c;
  pxVar13 = pxVar6;
  for (iVar8 = 0x10c; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar13 = *(xunknown4 *)piVar11;
    piVar11 = piVar11 + 2;
    pxVar13 = pxVar13 + 1;
  }
  sub_41e1d0(&iRam0066aa10,iRam0066aa14 + 1);
  iRam0066aa14 = iRam0066aa14 + 1;
  piVar1 = (int4 *)(iRam0066aa14 * 0x10 + -0x10 + iRam0066aa10);
  sub_41b3a0((int4)piVar1,1);
  sub_41b350(piVar1,piVar5[0x12d9]);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x44c))))((int4)(piVar5),(int4)(0x32));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x468))))((int4)(piVar5),(int4)((int4)pxVar6),(int4)(0));
  piVar1 = piStack_650;
  *(xunknown1 *)((int4)piVar5 + 0x3ea1) = 1;
  iVar8 = piStack_650[0x12d9];
  uVar7 = Linez__GetRandSeed((int4 *)(iVar8 + 0x1414));
  *(uint4 *)(iVar8 + 0x4c) = uVar7;
  piStack_658 = &iStack_660;
  piStack_65c = &iStack_660;
  iVar8 = piVar5[0x12d9];
  xStack_4 = 2;
  iStack_654 = 0;
  iStack_660 = A(0x5a79ec);
  if (iVar8 != 0) {
    iStack_654 = iVar8;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a79f0)))((int4)(&iStack_660),(int4)(iVar8 + 0x1408));
  }
  iVar8 = piVar1[0x12d9];
  xStack_4 = 3;
  piVar1 = (int4 *)(a1 * 0x10 + 0x5bc04 + iVar8);
  if (iStack_654 != *(int4 *)(a1 * 0x10 + 0x5bc10 + iVar8)) {
    if ((int4 *)piVar1[1] != piVar1) {
      ((int4 *)piVar1[1])[2] = piVar1[2];
      *(int4 *)(piVar1[2] + 4) = piVar1[1];
      piVar1[2] = (int4)piVar1;
      piVar1[1] = (int4)piVar1;
    }
    piVar1[3] = iStack_654;
    if (iStack_654 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iStack_654 + 0x1408));
    }
  }
  xStack_4 = 0xffffffff;
  iStack_660 = A(0x5a76ac);
  if (piStack_65c != &iStack_660) {
    piStack_65c[2] = (int4)piStack_658;
    piStack_658[1] = (int4)piStack_65c;
    piStack_65c = &iStack_660;
    piStack_658 = &iStack_660;
  }
  PetzInfo__UpdatePetsStuff();
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x474))))((int4)(piVar5),(int4)(0xf3));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x8fc))))((int4)(piVar5),(int4)(((int4)(true)&0xff)!=0));
  iVar8 = piVar5[0x12d9];
  iVar17 = -1;
  iVar16 = Get_ShlGlobals();
  TextInfo__AdoptText(*(int4 **)(iVar8 + 0x5bbb8),(char *)(iVar16 + 0x240),iVar17);
  iVar8 = piVar5[0x12d9];
  iVar16 = Get_ShlGlobals();
  AncestryInfo__SetAdopter(*(int4 **)(iVar8 + 0x5bbb4),(char *)(iVar16 + 0x240));
  *(xunknown1 *)((int4)piVar5 + 0x4917) = 1;
code_r0x0057f169:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar5;
}
#undef pcRam005a7324
#undef iRam0066aa08
#undef iRam0066aa14
#undef iRam0066aa00
#undef iRam0066aa04
#undef iRam0066aa10
#undef piRam006696c0
#undef iStack_660
#undef piStack_65c
#undef piStack_658
#undef iStack_654
#undef piStack_650
#undef apiStack_64c
#undef acStack_644
#undef acStack_540
#undef iStack_43c
#undef acStack_43a
#undef acStack_23a
#undef iStack_134
#undef xStack_11c
#undef xStack_118
#undef xStack_114
#undef xStack_110
#undef xStack_c
#undef xStack_8
#undef xStack_4
