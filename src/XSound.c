#include "petz.h"

/* 48b9b0 */
extern int4 __thiscall XDownload__ctor(int4 *this);
int4 __thiscall XSound__ctor(int4 *this);
int4 __thiscall XSound__ctor(int4 *this)

{
  XDownload__ctor(this);
  *this = A(0x5ab380);
  *(xunknown1 *)(this + 6) = 0;
  this[7] = 0;
  this[8] = 0;
  this[10] = 0;
  this[9] = 0;
  *(xunknown1 *)(this + 0xb) = 0;
  this[3] = 0;
  this[4] = 0;
  *(xunknown1 *)(this + 5) = 0;
  this[2] = 100;
  return (int4)this;
}

/* 48ba10 */
extern void __thiscall XDownload__dtor(int4 *this);
void __thiscall XSound__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall XSound__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab380);
  piVar1 = (int4 *)this[9];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[9] = 0;
  }
  piVar1 = (int4 *)this[8];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[8] = 0;
  }
  piVar1 = (int4 *)this[10];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[10] = 0;
  }
  xStack_4 = 0xffffffff;
  XDownload__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48c7f0 */
extern void __thiscall CDxSound__Pause(int4 *this, int4 *a1);
void __thiscall XSound__XSoundPause(int4 *this, int4 *a1);
void __thiscall XSound__XSoundPause(int4 *this, int4 *a1)

{
  if ((int4 *)this[10] != (int4 *)0x0) {
    CDxSound__Pause((int4 *)this[10],a1);
  }
  return;
}

/* 48c810 */
extern void __thiscall CDxSound__Stop(int4 *this, int4 *a1);
void __thiscall XSound__XSoundStop(int4 *this, int4 *a1);
void __thiscall XSound__XSoundStop(int4 *this, int4 *a1)

{
  if ((int4 *)this[10] != (int4 *)0x0) {
    CDxSound__Stop((int4 *)this[10],a1);
  }
  return;
}

/* 48c830 */
extern void __cdecl CDxSound__PauseAll(bool a1);
void __cdecl XSound__XSoundPauseAll(bool a1);
void __cdecl XSound__XSoundPauseAll(bool a1)

{
  CDxSound__PauseAll(a1);
  return;
}

/* 48c840 */
extern void __cdecl CDxSound__MuteAll(bool a1);
void __cdecl XSound__XSoundMuteAll(bool a1);
void __cdecl XSound__XSoundMuteAll(bool a1)

{
  CDxSound__MuteAll(a1);
  return;
}

/* 48c850 */
extern void __thiscall CDxSound__GSetEffects(int4 *this, void *a1, int4 *a2);
void __thiscall XSound__XSoundSetGroupEffects(int4 *this, void *a1, int4 *a2);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define bStack_4 (*(bool *)(_stk+12))
void __thiscall XSound__XSoundSetGroupEffects(int4 *this, void *a1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;




  
  this_00 = (int4 *)this[10];
  if (this_00 != (int4 *)0x0) {
    iStack_10 = (*a2 + -100) * 100;
    iVar1 = a2[1];
    iStack_c = (iVar1 * iVar1 * iVar1) / 100;
    iVar1 = a2[2];
    iStack_8 = iVar1 * 10;
    bStack_4 = (char)a2[3] != '\0';
    CDxSound__GSetEffects(this_00,a1,&iStack_10);
  }
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef bStack_4

/* 48c8c0 */
extern void __thiscall CDxSound__GPlay(int4 *this, void *a1);
void __thiscall XSound__XSoundPlayGroup(int4 *this, void *a1);
void __thiscall XSound__XSoundPlayGroup(int4 *this, void *a1)

{
  if ((int4 *)this[10] != (int4 *)0x0) {
    CDxSound__GPlay((int4 *)this[10],a1);
  }
  return;
}

/* 48c8e0 */
extern void __thiscall CDxSound__GPause(int4 *this, void *a1);
void __thiscall XSound__XSoundPauseGroup(int4 *this, void *a1);
void __thiscall XSound__XSoundPauseGroup(int4 *this, void *a1)

{
  if ((int4 *)this[10] != (int4 *)0x0) {
    CDxSound__GPause((int4 *)this[10],a1);
  }
  return;
}

/* 48c900 */
extern void __thiscall CDxSound__GStop(int4 *this, void *a1);
void __thiscall XSound__XSoundStopGroup(int4 *this, void *a1);
void __thiscall XSound__XSoundStopGroup(int4 *this, void *a1)

{
  if ((int4 *)this[10] != (int4 *)0x0) {
    CDxSound__GStop((int4 *)this[10],a1);
  }
  return;
}

/* 48bd50 */
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __thiscall XMemory__fgets(int4 *this, char *a1, uint4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XMemory__rewind(int4 *this);
#define xRam00644154 (*(xunknown2 *)A(0x644154))
#define xRam00644148 (*(xunknown4 *)A(0x644148))
#define xRam00644156 (*(xunknown1 *)A(0x644156))
#define xRam00644150 (*(xunknown4 *)A(0x644150))
#define pcRam005a7370 (*(code **)A(0x5a7370))
#define xRam0064414c (*(xunknown4 *)A(0x64414c))
void __thiscall XSound__LoadSoundList(int4 *this, char *a1);
#define xStack_524 (*(xunknown4 *)(_stk+0))
#define xStack_520 (*(xunknown4 *)(_stk+4))
#define xStack_51c (*(xunknown4 *)(_stk+8))
#define xStack_518 (*(xunknown2 *)(_stk+12))
#define xStack_516 (*(xunknown1 *)(_stk+14))
#define piStack_514 (*(int4 **)(_stk+16))
#define acStack_510 (*(char (*) [260])(_stk+20))
#define axStack_40c (*(xunknown4 (*) [128])(_stk+280))
#define axStack_20c (*(xunknown1 (*) [512])(_stk+792))
#define xStack_c (*(xunknown4 *)(_stk+1304))
#define xStack_8 (*(xunknown4 *)(_stk+1308))
#define xStack_4 (*(xunknown4 *)(_stk+1312))
void __thiscall XSound__LoadSoundList(int4 *this, char *a1)

{
  int4 _rEDI;__asm__ volatile("":"=D"(_rEDI));
  char _stk[1316] __attribute__((aligned(4)));

  int4 *piVar1;
  char cVar2;
  int4 iVar3;
  code *pcVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  char *pcVar7;
  xunknown1 *pxVar8;
  char *pcVar9;
  int4 iVar10;
  uint4 uVar11;
  uint4 uVar12;
  int4 unaff_EDI=_rEDI;
  xunknown4 *pxVar13;
  int4 *piVar14;
  char *pcVar15;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;












  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar13 = (xunknown4 *)0x0;
  piVar1 = this + 0xb;
  this[7] = 0;
  *(char *)piVar1 = '\0';
  piStack_514 = (int4 *)sub_463ff0(0x20);
  xStack_4 = 0;
  if (piStack_514 == (int4 *)0x0) {
    piVar5 = (int4 *)0x0;
  }
  else {
    piVar5 = (int4 *)XMemory__ctor(piStack_514,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[8] = (int4)piVar5;
  if (piVar5 == (int4 *)0x0) {
    pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_20c,A(0x6440f0),0x9b,A(0x6441d4),unaff_EDI);
    pxVar13 = axStack_40c;
    for (iVar10 = 0x80; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pxVar13 = *pxVar6;
      pxVar6 = pxVar6 + 1;
      pxVar13 = pxVar13 + 1;
    }
    piVar5 = (int4 *)CxxThrowException((int4)axStack_40c,A(0x5d8a08));
  }
  iVar10 = XMemory__XLoadFromFile(piVar5,a1,(char *)A(0x63b9d0),4,SUB41(pxVar13,0));
  if (iVar10 != 0) {
    pcVar7 = (char *)sub_42f380((int4)axStack_20c,A(0x6440f0),0x9f,A(0x6441b4),(int4)a1);
    a1 = pcVar7;
    pxVar13 = axStack_40c;
    for (iVar10 = 0x80; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pxVar13 = *(xunknown4 *)a1;
      a1 = a1 + 4;
      pxVar13 = pxVar13 + 1;
    }
    CxxThrowException((int4)axStack_40c,A(0x5d8a08));
  }
  XMemory__XLock((int4 *)this[8],SUB41(pxVar13,0),SUB41(pxVar13,0));
  XMemory__fgets((int4 *)this[8],acStack_510,0x104);
  uVar11 = 0xffffffff;
  pcVar7 = "Sounds root path=";
  do {
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  iVar10 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7360)))((int4)(A(0x5ab368)),(int4)((int4)acStack_510),(int4)(~uVar11 - 1));
  if (iVar10 != 0) {
    XMemory__XUnlock((int4 *)this[8]);
    *(char *)piVar1 = '\0';
    pxVar13 = (xunknown4 *)sub_42f380((int4)axStack_20c,A(0x6440f0),0xaa,A(0x644158),(int4)a1);
    pxVar6 = axStack_40c;
    for (iVar10 = 0x80; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pxVar6 = *pxVar13;
      pxVar13 = pxVar13 + 1;
      pxVar6 = pxVar6 + 1;
    }
    CxxThrowException((int4)axStack_40c,A(0x5d8a08));
  }
  uVar11 = 0xffffffff;
  pcVar7 = (char *)A(0x63b5a4);
  do {
    pcVar9 = pcVar7;
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    pcVar9 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar2 != '\0');
  uVar11 = ~uVar11;
  piVar5 = (int4 *)(pcVar9 + -uVar11);
  piVar14 = piVar1;
  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *piVar14 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar14 = piVar14 + 1;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(char *)piVar14 = (char)*piVar5;
    piVar5 = (int4 *)((int4)piVar5 + 1);
    piVar14 = (int4 *)((int4)piVar14 + 1);
  }
  iVar10 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)((int4)acStack_510),(int4)(0x3d));
  uVar11 = 0xffffffff;
  pcVar7 = (char *)(iVar10 + 1);
  do {
    pcVar9 = pcVar7;
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    pcVar9 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar2 != '\0');
  uVar11 = ~uVar11;
  iVar10 = -1;
  piVar5 = piVar1;
  do {
    piVar14 = piVar5;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    piVar14 = (int4 *)((int4)piVar5 + 1);
    iVar3 = *piVar5;
    piVar5 = piVar14;
  } while ((char)iVar3 != '\0');
  pcVar7 = pcVar9 + -uVar11;
  pcVar9 = (char *)((int4)piVar14 + -1);
  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  pxVar8 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)((int4)piVar1),(int4)(10));
  *pxVar8 = 0;
  iVar10 = Get_ShlGlobals();
  pcVar4 = pcRam005a7370;
  if (*(char *)(iVar10 + 0x18) != '\0') {
    xStack_51c = xRam00644150;
    xStack_524 = xRam00644148;
    xStack_520 = xRam0064414c;
    xStack_518 = xRam00644154;
    xStack_516 = xRam00644156;
    pcVar9 = (char *)((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7370)))((int4)((int4)&xStack_524));
    pcVar7 = (char *)((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7370)))((int4)((int4)piVar1));
    uVar11 = 0xffffffff;
    do {
      pcVar15 = pcVar9;
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      pcVar15 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar15;
    } while (cVar2 != '\0');
    uVar11 = ~uVar11;
    iVar10 = -1;
    do {
      pcVar9 = pcVar7;
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      pcVar9 = pcVar7 + 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar2 != '\0');
    pcVar7 = pcVar15 + -uVar11;
    pcVar9 = pcVar9 + -1;
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *pcVar9 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    }
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7370)))((int4)((int4)piVar1));
  }
  iVar10 = XMemory__fgets((int4 *)this[8],acStack_510,0x104);
  while (iVar10 != 0) {
    if (acStack_510[0] == '\n') break;
    this[7] = this[7] + 1;
    iVar10 = XMemory__fgets((int4 *)this[8],acStack_510,0x104);
  }
  XMemory__rewind((int4 *)this[8]);
  XMemory__XUnlock((int4 *)this[8]);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xRam00644154
#undef xRam00644148
#undef xRam00644156
#undef xRam00644150
#undef pcRam005a7370
#undef xRam0064414c
#undef xStack_524
#undef xStack_520
#undef xStack_51c
#undef xStack_518
#undef xStack_516
#undef piStack_514
#undef acStack_510
#undef axStack_40c
#undef axStack_20c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48c680 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __thiscall CDxSound__Play(int4 *this, int4 *ret, char *a1, int4 *a2, void *a3);
int4 __thiscall XSound__XSoundPlay_48c680(int4 *this, int4 *ret, char *a1, int4 *a2, void *a3);
#define iStack_38 (*(int4 *)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define iStack_30 (*(int4 *)(_stk+8))
#define bStack_2c (*(bool *)(_stk+12))
#define aiStack_28 (*(int4 (*) [2])(_stk+16))
#define xStack_20 (*(xunknown1 *)(_stk+24))
#define xStack_1c (*(xunknown4 *)(_stk+28))
#define xStack_18 (*(xunknown4 *)(_stk+32))
#define aiStack_14 (*(int4 (*) [5])(_stk+36))
int4 __thiscall XSound__XSoundPlay_48c680(int4 *this, int4 *ret, char *a1, int4 *a2, void *a3)

{
  char _stk[56] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;









  
  aiStack_28[0] = 0;
  iVar2 = this[6];
  aiStack_28[1] = 0;
  xStack_20 = 0;
  xStack_1c = 0;
  xStack_18 = 0;
  if ((char)iVar2 == '\0') goto code_r0x0048c7b3;
  iVar2 = Get_ShlGlobals();
  if ((iVar2 == 0) || (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2b) == '\0')) {
    iVar2 = Get_ShlGlobals();
    if ((iVar2 == 0) || (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2e) == '\0')) {
      iVar2 = Get_ShlGlobals();
      if (iVar2 != 0) {
        iVar2 = Get_ShlGlobals();
        cVar1 = *(char *)(iVar2 + 0x3ec);
        goto joined_r0x0048c6fc;
      }
      goto code_r0x0048c702;
    }
  }
  else {
    iVar2 = Get_SSvGlobals();
    if (iVar2 != 0) {
      iVar2 = Get_SSvGlobals();
      cVar1 = *(char *)(iVar2 + 8);
joined_r0x0048c6fc:
      if (cVar1 == '\0') goto code_r0x0048c7b3;
    }
code_r0x0048c702:
    iVar2 = Get_ShlGlobals();
    if ((iVar2 == 0) ||
       ((iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x3ee) != '\0' &&
        ((iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x28) == '\0' ||
         (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x274) == 5)))))) goto code_r0x0048c7b3;
  }
  piVar3 = (int4 *)this[10];
  if (piVar3 != (int4 *)0x0) {
    iStack_38 = (*a2 + -100) * 100;
    iVar2 = a2[1];
    iStack_34 = (iVar2 * iVar2 * iVar2) / 100;
    iVar2 = a2[2];
    iStack_30 = iVar2 * 10;
    bStack_2c = (char)a2[3] != '\0';
    piVar3 = (int4 *)CDxSound__Play(piVar3,aiStack_14,a1,&iStack_38,a3);
    piVar4 = aiStack_28;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
  }
code_r0x0048c7b3:
  piVar3 = aiStack_28;
  piVar4 = ret;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  return (int4)ret;
}
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef bStack_2c
#undef aiStack_28
#undef xStack_20
#undef xStack_1c
#undef xStack_18
#undef aiStack_14

/* 48c7d0 */
extern void __thiscall CDxSound__Play_431030(int4 *this, int4 *a1);
void __thiscall XSound__XSoundPlay_48c7d0(int4 *this, int4 *a1);
void __thiscall XSound__XSoundPlay_48c7d0(int4 *this, int4 *a1)

{
  if ((int4 *)this[10] != (int4 *)0x0) {
    CDxSound__Play_431030((int4 *)this[10],a1);
  }
  return;
}

/* 48c920 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7140 (*(code **)A(0x5a7140))
#define uRam0065b390 (*(uint4 *)A(0x65b390))
void __thiscall XSound__XSoundStopAll(int4 *this);
void __thiscall XSound__XSoundStopAll(int4 *this)

{
  int4 *piVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *this_00;
  int4 *extraout_ECX=0;
  uint4 uVar5;
  int4 *piVar6;
  
  pcVar2 = pcRam005a7140;
  if (this[10] == 0) {
    return;
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  AffinityDescriptor__dtor(this_00);
  uVar5 = 0;
  if (uRam0065b390 != 0) {
    piVar6 = (int4 *)A(0x65b4e8);
    do {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
      iVar3 = piVar6[-4] * 0x15c;
      if (((((piVar6[-4] == *(int4 *)(iVar3 + A(0x65b4d8))) &&
            (piVar6[-3] == *(int4 *)(iVar3 + A(0x65b4dc)))) && (*piVar6 == *(int4 *)(iVar3 + A(0x65b4e8)))
           ) && (((char)piVar6[-2] != '\0' && (*(char *)(iVar3 + A(0x65b4e0)) != '\0')))) &&
         (iVar3 != -A(0x65b398))) {
        piVar1 = (int4 *)**(xunknown4 **)(iVar3 + A(0x65b4c0));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)piVar1[0x12])))((int4)(piVar1),(int4)((int4)*(xunknown4 **)(iVar3 + A(0x65b4c0))));
        *(xunknown1 *)(iVar3 + A(0x65b4f0)) = 0;
        if ((iVar4 == 0) && (*(int4 *)(iVar3 + A(0x65b4ec)) != 1)) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(iVar3 + A(0x65b4c0)) + 0x34))))((int4)(extraout_ECX),(int4)((int4)*(int4 **)(iVar3 + A(0x65b4c0))),(int4)(0));
        }
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 0x57;
    } while (uVar5 < uRam0065b390);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}
#undef pcRam005a7140
#undef uRam0065b390

/* 48c930 */
#define pcRam005a7140 (*(code **)A(0x5a7140))
#define uRam0065b390 (*(uint4 *)A(0x65b390))
void __thiscall XSound__XSoundStopMine(int4 *this);
void __thiscall XSound__XSoundStopMine(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *extraout_ECX=0;
  uint4 uVar6;
  int4 *piVar7;
  
  pcVar3 = pcRam005a7140;
  iVar2 = this[10];
  if (iVar2 == 0) {
    return;
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  uVar6 = 0;
  if (uRam0065b390 != 0) {
    piVar7 = (int4 *)A(0x65b4e8);
    do {
      if (iVar2 == *piVar7) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
        iVar4 = piVar7[-4] * 0x15c;
        if (((((piVar7[-4] == *(int4 *)(iVar4 + A(0x65b4d8))) &&
              (piVar7[-3] == *(int4 *)(iVar4 + A(0x65b4dc)))) &&
             (*piVar7 == *(int4 *)(iVar4 + A(0x65b4e8)))) &&
            (((char)piVar7[-2] != '\0' && (*(char *)(iVar4 + A(0x65b4e0)) != '\0')))) &&
           (iVar4 != -A(0x65b398))) {
          piVar1 = (int4 *)**(xunknown4 **)(iVar4 + A(0x65b4c0));
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)piVar1[0x12])))((int4)(piVar1),(int4)((int4)*(xunknown4 **)(iVar4 + A(0x65b4c0))));
          *(xunknown1 *)(iVar4 + A(0x65b4f0)) = 0;
          if ((iVar5 == 0) && (*(int4 *)(iVar4 + A(0x65b4ec)) != 1)) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(iVar4 + A(0x65b4c0)) + 0x34))))((int4)(extraout_ECX),(int4)((int4)*(int4 **)(iVar4 + A(0x65b4c0))),(int4)(0));
          }
        }
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 0x57;
    } while (uVar6 < uRam0065b390);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}
#undef pcRam005a7140
#undef uRam0065b390

/* 48c940 */
bool __thiscall XSound__XSoundQueue(int4 *this, uint4 a1, int4 *a2);
bool __thiscall XSound__XSoundQueue(int4 *this, uint4 a1, int4 *a2)

{
  return false;
}

/* 48c950 */
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XMemory__rewind(int4 *this);
extern int4 __thiscall XMemory__fgets(int4 *this, char *a1, uint4 a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
#define pcRam005a7364 (*(code **)A(0x5a7364))
int4 __thiscall XSound__GetSoundName(int4 *this, uint4 a1);
#define acStack_504 (*(char (*) [260])(_stk+0))
#define aiStack_400 (*(int4 (*) [128])(_stk+260))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+772))
int4 __thiscall XSound__GetSoundName(int4 *this, uint4 a1)

{
  int4 _rEDI;__asm__ volatile("":"=D"(_rEDI));
  char _stk[1284] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  xunknown1 *pxVar3;
  int4 iVar4;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *piVar5;
  uint4 uVar6;
  uint4 uVar7;
  xunknown4 *pxVar8;
  char *pcVar9;
  int4 unaff_EDI=_rEDI;
  int4 *piVar10;
  xunknown4 *pxVar11;
  char *pcVar12;
  char *pcVar13;



  
  piVar5 = (int4 *)this[8];
  if (piVar5 == (int4 *)0x0) {
    this = (int4 *)sub_42f380((int4)axStack_200,A(0x6440f0),0x1fb,A(0x644320),unaff_EDI);
    piVar5 = aiStack_400;
    for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = *this;
      this = this + 1;
      piVar5 = piVar5 + 1;
    }
    CxxThrowException((int4)aiStack_400,A(0x5d8a08));
    piVar5 = extraout_ECX;
  }
  if ((uint4)this[7] <= a1) {
    this = (int4 *)sub_42f380((int4)axStack_200,A(0x6440f0),0x1ff,A(0x6442f8),a1);
    a1 = (uint4)aiStack_400;
    for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(int4 *)a1 = *this;
      this = this + 1;
      a1 = (uint4)(a1 + 4);
    }
    CxxThrowException((int4)aiStack_400,A(0x5d8a08));
    piVar5 = extraout_ECX_00;
  }
  XMemory__rewind(piVar5);
  XMemory__XLock((int4 *)this[8],false,false);
  XMemory__fgets((int4 *)this[8],acStack_504,0x104);
  iVar4 = a1 + 1;
  if (iVar4 != 0) {
    do {
      XMemory__fgets((int4 *)this[8],acStack_504,0x104);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = -1;
  pcVar9 = acStack_504;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  if (iVar4 == -2) {
    this = (int4 *)sub_42f380((int4)axStack_200,A(0x6440f0),0x210,A(0x6442e0),unaff_EDI);
    piVar5 = aiStack_400;
    for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = *this;
      this = this + 1;
      piVar5 = piVar5 + 1;
    }
    CxxThrowException((int4)aiStack_400,A(0x5d8a08));
  }
  XMemory__XUnlock((int4 *)this[8]);
  uVar6 = 0xffffffff;
  piVar5 = this + 0xb;
  do {
    piVar10 = piVar5;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    piVar10 = (int4 *)((int4)piVar5 + 1);
    iVar4 = *piVar5;
    piVar5 = piVar10;
  } while ((char)iVar4 != '\0');
  uVar6 = ~uVar6;
  pxVar8 = (xunknown4 *)((int4)piVar10 - uVar6);
  pxVar11 = (xunknown4 *)A(0x668c68);
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pxVar11 = *pxVar8;
    pxVar8 = pxVar8 + 1;
    pxVar11 = pxVar11 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown1 *)pxVar11 = *(xunknown1 *)pxVar8;
    pxVar8 = (xunknown4 *)((int4)pxVar8 + 1);
    pxVar11 = (xunknown4 *)((int4)pxVar11 + 1);
  }
  uVar6 = 0xffffffff;
  pcVar9 = (char *)A(0x63b5a4);
  do {
    pcVar13 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar13 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar13;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar4 = -1;
  pcVar9 = (char *)A(0x668c68);
  do {
    pcVar12 = pcVar9;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar12 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar12;
  } while (cVar1 != '\0');
  pcVar9 = pcVar13 + -uVar6;
  pcVar13 = pcVar12 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar13 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar9 = acStack_504;
  do {
    pcVar13 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar13 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar13;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar4 = -1;
  pcVar9 = (char *)A(0x668c68);
  do {
    pcVar12 = pcVar9;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar12 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar12;
  } while (cVar1 != '\0');
  pcVar9 = pcVar13 + -uVar6;
  pcVar13 = pcVar12 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar6 = uVar6 & 3; pcVar2 = pcRam005a7364, uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar13 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar13 = pcVar13 + 1;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)(A(0x668c68)),(int4)(10));
  if (iVar4 != 0) {
    pxVar3 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)(A(0x668c68)),(int4)(10));
    *pxVar3 = 0;
  }
  return A(0x668c68);
}
#undef pcRam005a7364
#undef acStack_504
#undef aiStack_400
#undef axStack_200
