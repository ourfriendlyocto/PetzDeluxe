#include "petz.h"

/* 575040 */
#define xRam0066b544 (*(xunknown4 *)A(0x66b544))
#define iRam0066b540 (*(int4 *)A(0x66b540))
#define iRam005bf598 (*(int4 *)A(0x5bf598))
#define xRam005bf59c (*(xunknown4 *)A(0x5bf59c))
int4 __cdecl sub_575040(void);
int4 __cdecl sub_575040(void)

{
  iRam0066b540 = iRam005bf598;
  xRam0066b544 = xRam005bf59c;
  return iRam005bf598;
}
#undef xRam0066b544
#undef iRam0066b540
#undef iRam005bf598
#undef xRam005bf59c

/* 575060 */
#define iRam005bf5a0 (*(int4 *)A(0x5bf5a0))
#define xRam0066b564 (*(xunknown4 *)A(0x66b564))
#define iRam0066b560 (*(int4 *)A(0x66b560))
#define xRam005bf5a4 (*(xunknown4 *)A(0x5bf5a4))
int4 __cdecl sub_575060(void);
int4 __cdecl sub_575060(void)

{
  iRam0066b560 = iRam005bf5a0;
  xRam0066b564 = xRam005bf5a4;
  return iRam005bf5a0;
}
#undef iRam005bf5a0
#undef xRam0066b564
#undef iRam0066b560
#undef xRam005bf5a4

/* 575080 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005bf590 (*(float8 *)A(0x5bf590))
#define fRam0066b548 (*(float8 *)A(0x66b548))
int4 __cdecl sub_575080(void);
int4 __cdecl sub_575080(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b548 = fRam005a7668 / fRam005bf590;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam005bf590
#undef fRam0066b548

/* 5750a0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b570 (*(float8 *)A(0x66b570))
#define fRam005bf590 (*(float8 *)A(0x5bf590))
int4 __cdecl sub_5750a0(void);
int4 __cdecl sub_5750a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b570 = fRam005bf590 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b570
#undef fRam005bf590

/* 5750c0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b558 (*(float8 *)A(0x66b558))
#define _iRam005bf5a0 (*(float8 *)A(0x5bf5a0))
int4 __cdecl sub_5750c0(void);
int4 __cdecl sub_5750c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b558 = fRam005a7678 / _iRam005bf5a0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b558
#undef _iRam005bf5a0

/* 5750e0 */
#define _iRam005bf5a0 (*(float8 *)A(0x5bf5a0))
#define fRam0066b568 (*(float8 *)A(0x66b568))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_5750e0(void);
int4 __cdecl sub_5750e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b568 = _iRam005bf5a0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bf5a0
#undef fRam0066b568
#undef fRam005a7680

/* 575100 */
#define xRam005bf5b4 (*(xunknown4 *)A(0x5bf5b4))
#define xRam0066b58c (*(xunknown4 *)A(0x66b58c))
#define iRam005bf5b0 (*(int4 *)A(0x5bf5b0))
#define iRam0066b588 (*(int4 *)A(0x66b588))
int4 __cdecl sub_575100(void);
int4 __cdecl sub_575100(void)

{
  iRam0066b588 = iRam005bf5b0;
  xRam0066b58c = xRam005bf5b4;
  return iRam005bf5b0;
}
#undef xRam005bf5b4
#undef xRam0066b58c
#undef iRam005bf5b0
#undef iRam0066b588

/* 575120 */
#define iRam0066b578 (*(int4 *)A(0x66b578))
#define xRam005bf5bc (*(xunknown4 *)A(0x5bf5bc))
#define iRam005bf5b8 (*(int4 *)A(0x5bf5b8))
#define xRam0066b57c (*(xunknown4 *)A(0x66b57c))
int4 __cdecl sub_575120(void);
int4 __cdecl sub_575120(void)

{
  iRam0066b578 = iRam005bf5b8;
  xRam0066b57c = xRam005bf5bc;
  return iRam005bf5b8;
}
#undef iRam0066b578
#undef xRam005bf5bc
#undef iRam005bf5b8
#undef xRam0066b57c

/* 575020 */
#define iRam005bf590 (*(int4 *)A(0x5bf590))
#define iRam0066b550 (*(int4 *)A(0x66b550))
#define xRam0066b554 (*(xunknown4 *)A(0x66b554))
#define xRam005bf594 (*(xunknown4 *)A(0x5bf594))
int4 __cdecl sub_575020(void);
int4 __cdecl sub_575020(void)

{
  iRam0066b550 = iRam005bf590;
  xRam0066b554 = xRam005bf594;
  return iRam005bf590;
}
#undef iRam005bf590
#undef iRam0066b550
#undef xRam0066b554
#undef xRam005bf594

/* 5756f0 */
#define iRam005bf5d0 (*(int4 *)A(0x5bf5d0))
#define xRam005bf5d4 (*(xunknown4 *)A(0x5bf5d4))
#define iRam0066b5c0 (*(int4 *)A(0x66b5c0))
#define xRam0066b5c4 (*(xunknown4 *)A(0x66b5c4))
int4 __cdecl sub_5756f0(void);
int4 __cdecl sub_5756f0(void)

{
  iRam0066b5c0 = iRam005bf5d0;
  xRam0066b5c4 = xRam005bf5d4;
  return iRam005bf5d0;
}
#undef iRam005bf5d0
#undef xRam005bf5d4
#undef iRam0066b5c0
#undef xRam0066b5c4

/* 575710 */
#define xRam0066b5b4 (*(xunknown4 *)A(0x66b5b4))
#define iRam0066b5b0 (*(int4 *)A(0x66b5b0))
#define xRam005bf5dc (*(xunknown4 *)A(0x5bf5dc))
#define iRam005bf5d8 (*(int4 *)A(0x5bf5d8))
int4 __cdecl sub_575710(void);
int4 __cdecl sub_575710(void)

{
  iRam0066b5b0 = iRam005bf5d8;
  xRam0066b5b4 = xRam005bf5dc;
  return iRam005bf5d8;
}
#undef xRam0066b5b4
#undef iRam0066b5b0
#undef xRam005bf5dc
#undef iRam005bf5d8

/* 575730 */
#define iRam005bf5e0 (*(int4 *)A(0x5bf5e0))
#define xRam0066b5d4 (*(xunknown4 *)A(0x66b5d4))
#define xRam005bf5e4 (*(xunknown4 *)A(0x5bf5e4))
#define iRam0066b5d0 (*(int4 *)A(0x66b5d0))
int4 __cdecl sub_575730(void);
int4 __cdecl sub_575730(void)

{
  iRam0066b5d0 = iRam005bf5e0;
  xRam0066b5d4 = xRam005bf5e4;
  return iRam005bf5e0;
}
#undef iRam005bf5e0
#undef xRam0066b5d4
#undef xRam005bf5e4
#undef iRam0066b5d0

/* 575750 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf5d0 (*(float8 *)A(0x5bf5d0))
#define fRam0066b5b8 (*(float8 *)A(0x66b5b8))
int4 __cdecl sub_575750(void);
int4 __cdecl sub_575750(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b5b8 = fRam005a7668 / _iRam005bf5d0;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005bf5d0
#undef fRam0066b5b8

/* 575770 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b5e0 (*(float8 *)A(0x66b5e0))
#define _iRam005bf5d0 (*(float8 *)A(0x5bf5d0))
int4 __cdecl sub_575770(void);
int4 __cdecl sub_575770(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b5e0 = _iRam005bf5d0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b5e0
#undef _iRam005bf5d0

/* 575790 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf5e0 (*(float8 *)A(0x5bf5e0))
#define fRam0066b5c8 (*(float8 *)A(0x66b5c8))
int4 __cdecl sub_575790(void);
int4 __cdecl sub_575790(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b5c8 = fRam005a7678 / _iRam005bf5e0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf5e0
#undef fRam0066b5c8

/* 5757b0 */
#define _iRam005bf5e0 (*(float8 *)A(0x5bf5e0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b5d8 (*(float8 *)A(0x66b5d8))
int4 __cdecl sub_5757b0(void);
int4 __cdecl sub_5757b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b5d8 = _iRam005bf5e0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bf5e0
#undef fRam005a7680
#undef fRam0066b5d8

/* 575140 */
#define xRam0066b59c (*(xunknown4 *)A(0x66b59c))
#define iRam0066b598 (*(int4 *)A(0x66b598))
#define xRam005bf5c4 (*(xunknown4 *)A(0x5bf5c4))
#define iRam005bf5c0 (*(int4 *)A(0x5bf5c0))
int4 __cdecl sub_575140(void);
int4 __cdecl sub_575140(void)

{
  iRam0066b598 = iRam005bf5c0;
  xRam0066b59c = xRam005bf5c4;
  return iRam005bf5c0;
}
#undef xRam0066b59c
#undef iRam0066b598
#undef xRam005bf5c4
#undef iRam005bf5c0

/* 575160 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b580 (*(float8 *)A(0x66b580))
#define _iRam005bf5b0 (*(float8 *)A(0x5bf5b0))
int4 __cdecl sub_575160(void);
int4 __cdecl sub_575160(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b580 = fRam005a7668 / _iRam005bf5b0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066b580
#undef _iRam005bf5b0

/* 575180 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b5a8 (*(float8 *)A(0x66b5a8))
#define _iRam005bf5b0 (*(float8 *)A(0x5bf5b0))
int4 __cdecl sub_575180(void);
int4 __cdecl sub_575180(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b5a8 = _iRam005bf5b0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b5a8
#undef _iRam005bf5b0

/* 5751a0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b590 (*(float8 *)A(0x66b590))
#define _iRam005bf5c0 (*(float8 *)A(0x5bf5c0))
int4 __cdecl sub_5751a0(void);
int4 __cdecl sub_5751a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b590 = fRam005a7678 / _iRam005bf5c0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b590
#undef _iRam005bf5c0

/* 5751c0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b5a0 (*(float8 *)A(0x66b5a0))
#define _iRam005bf5c0 (*(float8 *)A(0x5bf5c0))
int4 __cdecl sub_5751c0(void);
int4 __cdecl sub_5751c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b5a0 = _iRam005bf5c0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066b5a0
#undef _iRam005bf5c0

/* 575850 */
extern void __thiscall State__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_575850(int4 *this, int4 a1);
int4 __thiscall sub_575850(int4 *this, int4 a1)

{
  State__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
