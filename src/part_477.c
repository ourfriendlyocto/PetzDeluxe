#include "petz.h"

/* 477510 */
#define iRam00665898 (*(int4 *)A(0x665898))
#define xRam0066589c (*(xunknown4 *)A(0x66589c))
#define iRam005aa510 (*(int4 *)A(0x5aa510))
#define xRam005aa514 (*(xunknown4 *)A(0x5aa514))
int4 __cdecl sub_477510(void);
int4 __cdecl sub_477510(void)

{
  iRam00665898 = iRam005aa510;
  xRam0066589c = xRam005aa514;
  return iRam005aa510;
}
#undef iRam00665898
#undef xRam0066589c
#undef iRam005aa510
#undef xRam005aa514

/* 477530 */
#define iRam00665810 (*(int4 *)A(0x665810))
#define iRam005aa518 (*(int4 *)A(0x5aa518))
#define xRam00665814 (*(xunknown4 *)A(0x665814))
#define xRam005aa51c (*(xunknown4 *)A(0x5aa51c))
int4 __cdecl sub_477530(void);
int4 __cdecl sub_477530(void)

{
  iRam00665810 = iRam005aa518;
  xRam00665814 = xRam005aa51c;
  return iRam005aa518;
}
#undef iRam00665810
#undef iRam005aa518
#undef xRam00665814
#undef xRam005aa51c

/* 477550 */
#define xRam005aa524 (*(xunknown4 *)A(0x5aa524))
#define iRam005aa520 (*(int4 *)A(0x5aa520))
#define xRam006658ac (*(xunknown4 *)A(0x6658ac))
#define iRam006658a8 (*(int4 *)A(0x6658a8))
int4 __cdecl sub_477550(void);
int4 __cdecl sub_477550(void)

{
  iRam006658a8 = iRam005aa520;
  xRam006658ac = xRam005aa524;
  return iRam005aa520;
}
#undef xRam005aa524
#undef iRam005aa520
#undef xRam006658ac
#undef iRam006658a8

/* 477570 */
#define _iRam005aa510 (*(float8 *)A(0x5aa510))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00665890 (*(float8 *)A(0x665890))
int4 __cdecl sub_477570(void);
int4 __cdecl sub_477570(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665890 = fRam005a7668 / _iRam005aa510;
  return in_EAX;
}
#undef _iRam005aa510
#undef fRam005a7668
#undef fRam00665890

/* 477590 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005aa510 (*(float8 *)A(0x5aa510))
#define fRam006658b8 (*(float8 *)A(0x6658b8))
int4 __cdecl sub_477590(void);
int4 __cdecl sub_477590(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006658b8 = _iRam005aa510 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005aa510
#undef fRam006658b8

/* 4775b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006658a0 (*(float8 *)A(0x6658a0))
#define _iRam005aa520 (*(float8 *)A(0x5aa520))
int4 __cdecl sub_4775b0(void);
int4 __cdecl sub_4775b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006658a0 = fRam005a7678 / _iRam005aa520;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006658a0
#undef _iRam005aa520

/* 4775d0 */
#define _iRam005aa520 (*(float8 *)A(0x5aa520))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006658b0 (*(float8 *)A(0x6658b0))
int4 __cdecl sub_4775d0(void);
int4 __cdecl sub_4775d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006658b0 = _iRam005aa520 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005aa520
#undef fRam005a7680
#undef fRam006658b0

/* 4776a0 */
extern int4 __thiscall Linez__ctor(int4 *this, int4 *a1);
int4 __stdcall sub_4776a0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_4776a0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x1e274) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    iVar2 = a2;
    do {
      xStack_4 = 0;
      if ((int4 *)a1 != (int4 *)0x0) {
        a2 = Linez__ctor((int4 *)a1,(int4 *)0x0);
      }
      a1 = a1 + 0x1e274;
      iVar2 = iVar2 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 477730 */
int4 __stdcall sub_477730(int4 a1, int4 a2);
int4 __stdcall sub_477730(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)a1)))((int4)((int4 *)a1),(int4)(0));
      a1 = a1 + 0x1e274;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 477760 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Linez__Copy(int4 *this, int4 *a1, bool a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_4776a0(int4 a1, int4 a2);
int4 __thiscall sub_477760(int4 *this, int4 a1);
int4 __thiscall sub_477760(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *a1_01;
  
  this[2] = a1;
  a1_00 = (int4 *)*this;
  iVar1 = sub_463ff0(a1 * 0x1e274);
  *this = iVar1;
  sub_4776a0(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    piVar2 = (int4 *)*this;
    a1_01 = a1_00;
    do {
      Linez__Copy(piVar2,a1_01,true);
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + 0x789d;
      a1_01 = a1_01 + 0x789d;
    } while (iVar1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0x789d;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 477800 */
extern void __cdecl CShlGlobals__MakeVersionString(char *a1, int4 a2);
int4 __cdecl sub_477800(void);
#define acStack_34 (*(char (*) [52])(_stk+0))
int4 __cdecl sub_477800(void)

{
  char _stk[52] __attribute__((aligned(4)));

  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;

  
  CShlGlobals__MakeVersionString(acStack_34,0x4000004);
  uVar2 = 0xffffffff;
  pcVar5 = (char *)A(0x6413dc);
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = (char *)A(0x6658d0);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = acStack_34;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = (char *)A(0x6668d0);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)A(0x6658d0);
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = (char *)A(0x6678d0);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)A(0x63b5a4);
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = (char *)A(0x6678d0);
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)A(0x6668d0);
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = (char *)A(0x6678d0);
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return 0;
}
#undef acStack_34
