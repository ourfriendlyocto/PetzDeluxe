#include "petz.h"

/* 4ef670 */
#define xRam0066ad84 (*(xunknown4 *)A(0x66ad84))
#define xRam005bc514 (*(xunknown4 *)A(0x5bc514))
#define iRam005bc510 (*(int4 *)A(0x5bc510))
#define iRam0066ad80 (*(int4 *)A(0x66ad80))
int4 __cdecl sub_4ef670(void);
int4 __cdecl sub_4ef670(void)

{
  iRam0066ad80 = iRam005bc510;
  xRam0066ad84 = xRam005bc514;
  return iRam005bc510;
}
#undef xRam0066ad84
#undef xRam005bc514
#undef iRam005bc510
#undef iRam0066ad80

/* 4ef690 */
#define iRam0066ad70 (*(int4 *)A(0x66ad70))
#define xRam0066ad74 (*(xunknown4 *)A(0x66ad74))
#define iRam005bc518 (*(int4 *)A(0x5bc518))
#define xRam005bc51c (*(xunknown4 *)A(0x5bc51c))
int4 __cdecl sub_4ef690(void);
int4 __cdecl sub_4ef690(void)

{
  iRam0066ad70 = iRam005bc518;
  xRam0066ad74 = xRam005bc51c;
  return iRam005bc518;
}
#undef iRam0066ad70
#undef xRam0066ad74
#undef iRam005bc518
#undef xRam005bc51c

/* 4ef6b0 */
#define xRam005bc524 (*(xunknown4 *)A(0x5bc524))
#define iRam005bc520 (*(int4 *)A(0x5bc520))
#define xRam0066ad94 (*(xunknown4 *)A(0x66ad94))
#define iRam0066ad90 (*(int4 *)A(0x66ad90))
int4 __cdecl sub_4ef6b0(void);
int4 __cdecl sub_4ef6b0(void)

{
  iRam0066ad90 = iRam005bc520;
  xRam0066ad94 = xRam005bc524;
  return iRam005bc520;
}
#undef xRam005bc524
#undef iRam005bc520
#undef xRam0066ad94
#undef iRam0066ad90

/* 4ef6d0 */
#define _iRam005bc510 (*(float8 *)A(0x5bc510))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066ad78 (*(float8 *)A(0x66ad78))
int4 __cdecl sub_4ef6d0(void);
int4 __cdecl sub_4ef6d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad78 = fRam005a7668 / _iRam005bc510;
  return in_EAX;
}
#undef _iRam005bc510
#undef fRam005a7668
#undef fRam0066ad78

/* 4ef6f0 */
#define _iRam005bc510 (*(float8 *)A(0x5bc510))
#define fRam0066ada0 (*(float8 *)A(0x66ada0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_4ef6f0(void);
int4 __cdecl sub_4ef6f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ada0 = _iRam005bc510 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005bc510
#undef fRam0066ada0
#undef fRam005a7670

/* 4ef710 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ad88 (*(float8 *)A(0x66ad88))
#define _iRam005bc520 (*(float8 *)A(0x5bc520))
int4 __cdecl sub_4ef710(void);
int4 __cdecl sub_4ef710(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad88 = fRam005a7678 / _iRam005bc520;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066ad88
#undef _iRam005bc520

/* 4ef730 */
#define fRam005bc520 (*(float8 *)A(0x5bc520))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066ad98 (*(float8 *)A(0x66ad98))
int4 __cdecl sub_4ef730(void);
int4 __cdecl sub_4ef730(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad98 = fRam005bc520 * fRam005a7680;
  return in_EAX;
}
#undef fRam005bc520
#undef fRam005a7680
#undef fRam0066ad98

/* 4ef750 */
int4 __thiscall sub_4ef750(int4 *this, int4 a1);
int4 __thiscall sub_4ef750(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = this[1] + -1;
  this[1] = iVar1;
  if (a1 < iVar1) {
    a1 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(*this + a1 * 4),(int4)(*this + 4 + a1 * 4),(int4)((a1 * 0x3fffffff + iVar1) * 4));
  }
  return a1;
}

/* 4ef790 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4ef960(int4 a1, int4 a2);
int4 __thiscall sub_4ef790(int4 *this, int4 a1);
int4 __thiscall sub_4ef790(int4 *this, int4 a1)

{
  xunknown4 xVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar2 = *(int4 *)(a1 + 4);
  this[2] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 4);
  *this = iVar2;
  sub_4ef960(iVar2,this[1]);
  iVar2 = this[1];
  pxVar4 = *(xunknown4 **)a1;
  pxVar3 = (xunknown4 *)*this;
  if (0 < iVar2) {
    do {
      xVar1 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      *pxVar3 = xVar1;
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return (int4)this;
}

/* 4ef7f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4ef960(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4ef7f0(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_4ef7f0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;

  
  iVar3 = this[1] + 1;
  if (this[2] < iVar3) {
    iVar5 = this[2] * 2;
    aiStack_c[1] = iVar5;
    aiStack_c[2] = iVar3;
    aiStack_c[0] = 1;
    piVar6 = aiStack_c;
    if (0 < iVar5) {
      piVar6 = aiStack_c + 1;
    }
    piVar4 = aiStack_c + 2;
    if (iVar3 <= *piVar6) {
      piVar4 = piVar6;
    }
    iVar3 = *piVar4;
    pxVar1 = (xunknown4 *)*this;
    this[2] = iVar3;
    iVar3 = sub_463ff0(iVar3 << 2);
    *this = iVar3;
    sub_4ef960(iVar3,this[1]);
    iVar3 = this[1];
    pxVar7 = (xunknown4 *)*this;
    if (0 < iVar3) {
      pxVar8 = pxVar1;
      do {
        xVar2 = *pxVar8;
        pxVar8 = pxVar8 + 1;
        *pxVar7 = xVar2;
        pxVar7 = pxVar7 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (pxVar1 != (xunknown4 *)0x0) {
      PetzDelete(pxVar1);
    }
  }
  iVar3 = this[1];
  this[1] = iVar3 + 1;
  pxVar1 = (xunknown4 *)(*this + -4 + (iVar3 + 1) * 4);
  sub_4ef960((int4)pxVar1,1);
  *pxVar1 = *(xunknown4 *)a1;
  return (int4)pxVar1;
}
#undef aiStack_c

/* 4ef8b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4ef960(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4ef8b0(int4 *this);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_4ef8b0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *a1;
  xunknown4 xVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;

  
  iVar2 = this[1] + 1;
  if (this[2] < iVar2) {
    iVar4 = this[2] * 2;
    aiStack_c[1] = iVar4;
    aiStack_c[2] = iVar2;
    aiStack_c[0] = 1;
    piVar5 = aiStack_c;
    if (0 < iVar4) {
      piVar5 = aiStack_c + 1;
    }
    piVar3 = aiStack_c + 2;
    if (iVar2 <= *piVar5) {
      piVar3 = piVar5;
    }
    iVar2 = *piVar3;
    a1 = (xunknown4 *)*this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2 << 2);
    *this = iVar2;
    sub_4ef960(iVar2,this[1]);
    iVar2 = this[1];
    pxVar6 = (xunknown4 *)*this;
    if (0 < iVar2) {
      pxVar7 = a1;
      do {
        xVar1 = *pxVar7;
        pxVar7 = pxVar7 + 1;
        *pxVar6 = xVar1;
        pxVar6 = pxVar6 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (a1 != (xunknown4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar2 = this[1];
  this[1] = iVar2 + 1;
  iVar2 = *this + -4 + (iVar2 + 1) * 4;
  sub_4ef960(iVar2,1);
  return iVar2;
}
#undef aiStack_c

/* 4ef960 */
#define pcRam005a740c (*(code **)A(0x5a740c))
int4 __stdcall sub_4ef960(int4 a1, int4 a2);
int4 __stdcall sub_4ef960(int4 a1, int4 a2)

{
  code *pcVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (iVar2 = a2; pcVar1 = pcRam005a740c, iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  if (a2 != 0) {
    iVar2 = a2;
    do {
      if ((int4 *)a1 != (int4 *)0x0) {
        a2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        *(int4 *)a1 = a2;
      }
      a1 = a1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return a2;
}
#undef pcRam005a740c

/* 4ef9a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4ef960(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4ef9a0(int4 *this, int4 a1);
int4 __thiscall sub_4ef9a0(int4 *this, int4 a1)

{
  xunknown4 *a1_00;
  xunknown4 xVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  
  a1_00 = (xunknown4 *)*this;
  this[2] = a1;
  iVar2 = sub_463ff0(a1 << 2);
  *this = iVar2;
  sub_4ef960(iVar2,this[1]);
  iVar2 = this[1];
  pxVar3 = (xunknown4 *)*this;
  if (0 < iVar2) {
    pxVar4 = a1_00;
    do {
      xVar1 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      *pxVar3 = xVar1;
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 4efa00 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4efa00(int4 *this, int4 a1);
int4 __thiscall sub_4efa00(int4 *this, int4 a1)

{
  xunknown4 *a1_00;
  xunknown4 xVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  
  a1_00 = (xunknown4 *)*this;
  this[2] = a1;
  pxVar2 = (xunknown4 *)sub_463ff0(a1 << 2);
  iVar3 = this[1];
  *this = (int4)pxVar2;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  iVar3 = this[1];
  pxVar2 = (xunknown4 *)*this;
  if (0 < iVar3) {
    pxVar4 = a1_00;
    do {
      xVar1 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      *pxVar2 = xVar1;
      pxVar2 = pxVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 4efa60 */
extern void __cdecl PetzDelete(void *a1);
int4 __cdecl sub_4efa60(int4 a1);
int4 __cdecl sub_4efa60(int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  void *a1_00;
  int4 in_EAX=_rEAX;
  int4 extraout_EAX=0;
  
  a1_00 = *(void **)a1;
  if (a1_00 != (void *)0x0) {
    if (*(void **)((int4)a1_00 + 8) != (void *)0x0) {
      PetzDelete(*(void **)((int4)a1_00 + 8));
      *(xunknown4 *)((int4)a1_00 + 8) = 0;
    }
    if (*(void **)((int4)a1_00 + 0xc) != (void *)0x0) {
      PetzDelete(*(void **)((int4)a1_00 + 0xc));
      *(xunknown4 *)((int4)a1_00 + 0xc) = 0;
    }
    if (*(void **)((int4)a1_00 + 0x10) != (void *)0x0) {
      PetzDelete(*(void **)((int4)a1_00 + 0x10));
      *(xunknown4 *)((int4)a1_00 + 0x10) = 0;
    }
    sub_4efa60((int4)a1_00);
    sub_4efa60((int4)a1_00 + 4);
    PetzDelete(a1_00);
    *(xunknown4 *)a1 = 0;
    in_EAX = extraout_EAX;
  }
  return in_EAX;
}

/* 4efae0 */
#define xRam005bc53c (*(xunknown4 *)A(0x5bc53c))
#define iRam0066adb8 (*(int4 *)A(0x66adb8))
#define xRam0066adbc (*(xunknown4 *)A(0x66adbc))
#define iRam005bc538 (*(int4 *)A(0x5bc538))
int4 __cdecl sub_4efae0(void);
int4 __cdecl sub_4efae0(void)

{
  iRam0066adb8 = iRam005bc538;
  xRam0066adbc = xRam005bc53c;
  return iRam005bc538;
}
#undef xRam005bc53c
#undef iRam0066adb8
#undef xRam0066adbc
#undef iRam005bc538

/* 4efb00 */
#define iRam005bc540 (*(int4 *)A(0x5bc540))
#define iRam0066ada8 (*(int4 *)A(0x66ada8))
#define xRam0066adac (*(xunknown4 *)A(0x66adac))
#define xRam005bc544 (*(xunknown4 *)A(0x5bc544))
int4 __cdecl sub_4efb00(void);
int4 __cdecl sub_4efb00(void)

{
  iRam0066ada8 = iRam005bc540;
  xRam0066adac = xRam005bc544;
  return iRam005bc540;
}
#undef iRam005bc540
#undef iRam0066ada8
#undef xRam0066adac
#undef xRam005bc544

/* 4efb20 */
#define xRam0066adcc (*(xunknown4 *)A(0x66adcc))
#define iRam005bc548 (*(int4 *)A(0x5bc548))
#define iRam0066adc8 (*(int4 *)A(0x66adc8))
#define xRam005bc54c (*(xunknown4 *)A(0x5bc54c))
int4 __cdecl sub_4efb20(void);
int4 __cdecl sub_4efb20(void)

{
  iRam0066adc8 = iRam005bc548;
  xRam0066adcc = xRam005bc54c;
  return iRam005bc548;
}
#undef xRam0066adcc
#undef iRam005bc548
#undef iRam0066adc8
#undef xRam005bc54c

/* 4efb40 */
#define _iRam005bc538 (*(float8 *)A(0x5bc538))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066adb0 (*(float8 *)A(0x66adb0))
int4 __cdecl sub_4efb40(void);
int4 __cdecl sub_4efb40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066adb0 = fRam005a7668 / _iRam005bc538;
  return in_EAX;
}
#undef _iRam005bc538
#undef fRam005a7668
#undef fRam0066adb0

/* 4efb60 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bc538 (*(float8 *)A(0x5bc538))
#define fRam0066add8 (*(float8 *)A(0x66add8))
int4 __cdecl sub_4efb60(void);
int4 __cdecl sub_4efb60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066add8 = _iRam005bc538 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bc538
#undef fRam0066add8

/* 4efb80 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066adc0 (*(float8 *)A(0x66adc0))
#define _iRam005bc548 (*(float8 *)A(0x5bc548))
int4 __cdecl sub_4efb80(void);
int4 __cdecl sub_4efb80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066adc0 = fRam005a7678 / _iRam005bc548;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066adc0
#undef _iRam005bc548

/* 4efba0 */
#define fRam0066add0 (*(float8 *)A(0x66add0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bc548 (*(float8 *)A(0x5bc548))
int4 __cdecl sub_4efba0(void);
int4 __cdecl sub_4efba0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066add0 = _iRam005bc548 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066add0
#undef fRam005a7680
#undef _iRam005bc548

/* 4efbc0 */
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
int4 __thiscall sub_4efbc0(int4 *this, int4 a1);
#define xStack_440 (*(xunknown4 *)(_stk+0))
#define xStack_43c (*(xunknown4 *)(_stk+4))
#define xStack_438 (*(xunknown4 *)(_stk+8))
#define xStack_434 (*(xunknown4 *)(_stk+12))
#define aiStack_430 (*(int4 (*) [268])(_stk+16))
int4 __thiscall sub_4efbc0(int4 *this, int4 a1)

{
  char _stk[1088] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;





  
  iVar3 = 4;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_430,(int2)a1,(char *)A(0x64b2a0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
  iVar2 = *this;
  this[0xedb] = -60000;
  *(xunknown1 *)(this + 0xede) = 1;
  xStack_440 = 0;
  xStack_43c = 300;
  xStack_438 = 0x400;
  xStack_434 = 0x300;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)((int4)&xStack_440));
  iVar2 = Oberon__AddAlpo((int4 *)A(0x66a810),this);
  return iVar2;
}
#undef xStack_440
#undef xStack_43c
#undef xStack_438
#undef xStack_434
#undef aiStack_430

/* 4efc40 */
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern int4 __cdecl sub_4efee0(void);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern int4 __thiscall sub_4efd10(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam00663238 (*(int4 **)A(0x663238))
int4 __thiscall sub_4efc40(int4 *this);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall sub_4efc40(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 a3;
  int4 a4;
  int4 a5;
  int4 *piVar5;

  
  AlpoSprite__RunClicks(this);
  iVar1 = sub_4efee0();
  if ((char)iVar1 != '\0') {
    iVar1 = sub_4efd10(this + -0xd0c);
    if ((char)iVar1 != '\0') {
      *(xunknown1 *)(this + 0x20c) = 0;
      XCursor__PushTransitionToNeutral(piRam00663238,5);
      iVar2 = Get_ShlGlobals();
      a5 = 0;
      a4 = A(0x6450a8);
      a3 = A(0x63bf48);
      iVar1 = 0;
      piVar3 = (int4 *)XDownload__DLLNew(2,(char *)A(0x64b2a8),0);
      piVar3 = (int4 *)RTDynamicCast(piVar3,iVar1,a3,a4,a5);
      iVar1 = 0;
      if (piVar3 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x2d8))))((int4)(piVar3),(int4)(1),(int4)(0));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x38))))((int4)(piVar3),(int4)((int4)axStack_8),(int4)(*(int4 *)(iVar2 + 0x2f8)),(int4)(*(int4 *)(iVar2 + 0x2fc)));
        Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar3,-1);
        iVar1 = *piVar3;
        piVar5 = (int4 *)0x0;
        piVar4 = (int4 *)Get_g_CursorSprite();
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x220))))((int4)(piVar3),(int4)(piVar4),(int4)(piVar5));
      }
    }
  }
  return iVar1;
}
#undef piRam00663238
#undef axStack_8

/* 4efd10 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_4efee0(void);
#define iRam0066a098 (*(int4 *)A(0x66a098))
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define piRam0066a0a0 (*(int4 **)A(0x66a0a0))
#define piRam0066a0a4 (*(int4 **)A(0x66a0a4))
#define piRam0066a09c (*(int4 **)A(0x66a09c))
#define fRam005b58b8 (*(float8 *)A(0x5b58b8))
int4 __thiscall sub_4efd10(int4 *this);
int4 __thiscall sub_4efd10(int4 *this)

{
  float8 fVar1;
  float8 fVar2;
  bool bVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  int4 iVar7;
  unkuint3 Var8;
  
  bVar3 = false;
  if ((char)this[0xf18] != '\0') {
    iVar4 = Get_ShlGlobals();
    if (*(char *)(iVar4 + 0x2da) == '\0') {
      *(xunknown1 *)(this + 0xf18) = 0;
    }
  }
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this));
  if (((piVar5 == (int4 *)0x0) && (piVar5 = piRam0066a094, piRam0066a094 == (int4 *)0x0)
      ) && (piVar5 = piRam0066a0a4, piRam0066a0a4 == (int4 *)0x0)) {
    piVar5 = (int4 *)Get_ShlGlobals();
    if (*(char *)((int4)piVar5 + 0x2da) != '\0') {
      piVar5 = (int4 *)Get_ShlGlobals();
      if (*(char *)((int4)piVar5 + 0x2db) == '\0') {
        piVar5 = (int4 *)sub_4efee0();
        if ((char)piVar5 != '\0') {
          iVar4 = Get_ShlGlobals();
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
          if (((*piVar5 <= *(int4 *)(iVar4 + 0x2f8)) && (*(int4 *)(iVar4 + 0x2f8) < piVar5[2])) &&
             ((piVar5[1] <= *(int4 *)(iVar4 + 0x2fc) && (*(int4 *)(iVar4 + 0x2fc) < piVar5[3])))) {
            piVar5 = (int4 *)0x0;
            if ((int4 *)this[0xed9] != (int4 *)0x0) {
              piVar5 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
              if ((piVar5 != (int4 *)0x0) && (this != piRam0066a0a4)) {
                piVar5 = piRam0066a09c;
                if (piRam0066a09c != &iRam0066a098) {
                  piRam0066a09c[2] = (int4)piRam0066a0a0;
                  piVar5 = piRam0066a0a0;
                  piRam0066a0a0[1] = (int4)piRam0066a09c;
                  piRam0066a0a0 = &iRam0066a098;
                  piRam0066a09c = &iRam0066a098;
                }
                piRam0066a0a4 = this;
                if (this != (int4 *)0x0) {
                  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iRam0066a098 + 4))))((int4)(&iRam0066a098),(int4)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this));
                }
              }
            }
            bVar3 = true;
          }
        }
      }
    }
  }
  uVar6 = (uint4)piVar5 & 0xffffff00;
  if ((char)this[0xf18] != '\0') {
    iVar4 = Get_ShlGlobals();
    iVar7 = Get_ShlGlobals();
    fVar2 = (float8)(*(int4 *)(iVar7 + 0x300) - *(int4 *)(iVar4 + 0x2f8));
    fVar1 = (float8)(*(int4 *)(iVar7 + 0x304) - *(int4 *)(iVar4 + 0x2fc));
    fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
    Var8 = (unkuint3)
           (CONCAT22((int2)((uint4)*(int4 *)(iVar4 + 0x2fc) >> 0x10),
                     (uint2)(fVar1 < fRam005b58b8) << 8 |
                     (uint2)(NAN(fVar1) || NAN(fRam005b58b8)) << 10 |
                     (uint2)(fVar1 == fRam005b58b8) << 0xe) >> 8);
    if (fVar1 < fRam005b58b8 || (fVar1 == fRam005b58b8) != 0) {
      uVar6 = (uint4)Var8 << 8;
    }
    else {
      uVar6 = CONCAT31(Var8,1);
    }
  }
  if (bVar3) {
    *(xunknown1 *)(this + 0xf18) = 1;
  }
  return uVar6;
}
#undef iRam0066a098
#undef piRam0066a094
#undef piRam0066a0a0
#undef piRam0066a0a4
#undef piRam0066a09c
#undef fRam005b58b8

/* 4efee0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __cdecl sub_4efee0(void);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __cdecl sub_4efee0(void)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 extraout_EAX=0;
  xunknown4 xVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a79b8);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,8);
  iStack_1c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  iVar5 = 0;
  iVar4 = 0;
  if (0 < iStack_24) {
    do {
      if (0x1d < iVar5) break;
      piVar1 = *(int4 **)((int4)pvStack_28 + iVar4 * 4);
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(2));
      if (iVar2 == 0x33) {
        iVar5 = iVar5 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iStack_24);
  }
  iStack_4 = 0xffffffff;
  xVar3 = 0;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
    xVar3 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)xVar3 >> 8),iVar5 < 0x1e);
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
