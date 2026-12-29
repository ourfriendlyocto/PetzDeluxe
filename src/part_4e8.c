#include "petz.h"

/* 4e8040 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e8040(int4 *this, int4 a1);
int4 __thiscall sub_4e8040(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x193);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e8050 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e8050(int4 *this, int4 a1);
int4 __thiscall sub_4e8050(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf26;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e8060 */
#define iRam005bb008 (*(int4 *)A(0x5bb008))
#define xRam0066abec (*(xunknown4 *)A(0x66abec))
#define iRam0066abe8 (*(int4 *)A(0x66abe8))
#define xRam005bb00c (*(xunknown4 *)A(0x5bb00c))
int4 __cdecl sub_4e8060(void);
int4 __cdecl sub_4e8060(void)

{
  iRam0066abe8 = iRam005bb008;
  xRam0066abec = xRam005bb00c;
  return iRam005bb008;
}
#undef iRam005bb008
#undef xRam0066abec
#undef iRam0066abe8
#undef xRam005bb00c

/* 4e8080 */
#define iRam005bb010 (*(int4 *)A(0x5bb010))
#define xRam005bb014 (*(xunknown4 *)A(0x5bb014))
#define xRam0066abdc (*(xunknown4 *)A(0x66abdc))
#define iRam0066abd8 (*(int4 *)A(0x66abd8))
int4 __cdecl sub_4e8080(void);
int4 __cdecl sub_4e8080(void)

{
  iRam0066abd8 = iRam005bb010;
  xRam0066abdc = xRam005bb014;
  return iRam005bb010;
}
#undef iRam005bb010
#undef xRam005bb014
#undef xRam0066abdc
#undef iRam0066abd8

/* 4e80a0 */
#define xRam0066abfc (*(xunknown4 *)A(0x66abfc))
#define iRam005bb018 (*(int4 *)A(0x5bb018))
#define iRam0066abf8 (*(int4 *)A(0x66abf8))
#define xRam005bb01c (*(xunknown4 *)A(0x5bb01c))
int4 __cdecl sub_4e80a0(void);
int4 __cdecl sub_4e80a0(void)

{
  iRam0066abf8 = iRam005bb018;
  xRam0066abfc = xRam005bb01c;
  return iRam005bb018;
}
#undef xRam0066abfc
#undef iRam005bb018
#undef iRam0066abf8
#undef xRam005bb01c

/* 4e80c0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066abe0 (*(float8 *)A(0x66abe0))
#define _iRam005bb008 (*(float8 *)A(0x5bb008))
int4 __cdecl sub_4e80c0(void);
int4 __cdecl sub_4e80c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066abe0 = fRam005a7668 / _iRam005bb008;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066abe0
#undef _iRam005bb008

/* 4e80e0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bb008 (*(float8 *)A(0x5bb008))
#define fRam0066ac08 (*(float8 *)A(0x66ac08))
int4 __cdecl sub_4e80e0(void);
int4 __cdecl sub_4e80e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac08 = _iRam005bb008 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bb008
#undef fRam0066ac08

/* 4e8100 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bb018 (*(float8 *)A(0x5bb018))
#define fRam0066abf0 (*(float8 *)A(0x66abf0))
int4 __cdecl sub_4e8100(void);
int4 __cdecl sub_4e8100(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066abf0 = fRam005a7678 / _iRam005bb018;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bb018
#undef fRam0066abf0

/* 4e8120 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bb018 (*(float8 *)A(0x5bb018))
#define fRam0066ac00 (*(float8 *)A(0x66ac00))
int4 __cdecl sub_4e8120(void);
int4 __cdecl sub_4e8120(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac00 = _iRam005bb018 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005bb018
#undef fRam0066ac00

/* 4e83b0 */
#define xRam0066ac24 (*(xunknown4 *)A(0x66ac24))
#define iRam005bb368 (*(int4 *)A(0x5bb368))
#define iRam0066ac20 (*(int4 *)A(0x66ac20))
#define xRam005bb36c (*(xunknown4 *)A(0x5bb36c))
int4 __cdecl sub_4e83b0(void);
int4 __cdecl sub_4e83b0(void)

{
  iRam0066ac20 = iRam005bb368;
  xRam0066ac24 = xRam005bb36c;
  return iRam005bb368;
}
#undef xRam0066ac24
#undef iRam005bb368
#undef iRam0066ac20
#undef xRam005bb36c

/* 4e83d0 */
#define iRam0066ac10 (*(int4 *)A(0x66ac10))
#define xRam005bb374 (*(xunknown4 *)A(0x5bb374))
#define iRam005bb370 (*(int4 *)A(0x5bb370))
#define xRam0066ac14 (*(xunknown4 *)A(0x66ac14))
int4 __cdecl sub_4e83d0(void);
int4 __cdecl sub_4e83d0(void)

{
  iRam0066ac10 = iRam005bb370;
  xRam0066ac14 = xRam005bb374;
  return iRam005bb370;
}
#undef iRam0066ac10
#undef xRam005bb374
#undef iRam005bb370
#undef xRam0066ac14

/* 4e83f0 */
#define iRam005bb378 (*(int4 *)A(0x5bb378))
#define iRam0066ac30 (*(int4 *)A(0x66ac30))
#define xRam0066ac34 (*(xunknown4 *)A(0x66ac34))
#define xRam005bb37c (*(xunknown4 *)A(0x5bb37c))
int4 __cdecl sub_4e83f0(void);
int4 __cdecl sub_4e83f0(void)

{
  iRam0066ac30 = iRam005bb378;
  xRam0066ac34 = xRam005bb37c;
  return iRam005bb378;
}
#undef iRam005bb378
#undef iRam0066ac30
#undef xRam0066ac34
#undef xRam005bb37c

/* 4e8410 */
#define fRam0066ac18 (*(float8 *)A(0x66ac18))
#define fRam005bb368 (*(float8 *)A(0x5bb368))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_4e8410(void);
int4 __cdecl sub_4e8410(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac18 = fRam005a7668 / fRam005bb368;
  return in_EAX;
}
#undef fRam0066ac18
#undef fRam005bb368
#undef fRam005a7668

/* 4e8430 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066ac40 (*(float8 *)A(0x66ac40))
#define fRam005bb368 (*(float8 *)A(0x5bb368))
int4 __cdecl sub_4e8430(void);
int4 __cdecl sub_4e8430(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac40 = fRam005bb368 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066ac40
#undef fRam005bb368

/* 4e8450 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ac28 (*(float8 *)A(0x66ac28))
#define _iRam005bb378 (*(float8 *)A(0x5bb378))
int4 __cdecl sub_4e8450(void);
int4 __cdecl sub_4e8450(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac28 = fRam005a7678 / _iRam005bb378;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066ac28
#undef _iRam005bb378

/* 4e8470 */
#define fRam0066ac38 (*(float8 *)A(0x66ac38))
#define _iRam005bb378 (*(float8 *)A(0x5bb378))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4e8470(void);
int4 __cdecl sub_4e8470(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac38 = _iRam005bb378 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066ac38
#undef _iRam005bb378
#undef fRam005a7680

/* 4e8490 */
#define iRam0066ac48 (*(int4 *)A(0x66ac48))
int4 __cdecl sub_4e8490(void);
int4 __cdecl sub_4e8490(void)

{
  return iRam0066ac48;
}
#undef iRam0066ac48

/* 4e84a0 */
#define iRam0066ac48 (*(int4 *)A(0x66ac48))
int4 __cdecl sub_4e84a0(int4 a1);
int4 __cdecl sub_4e84a0(int4 a1)

{
  iRam0066ac48 = a1;
  return a1;
}
#undef iRam0066ac48

/* 4e85c0 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e85c0(int4 *this, int4 a1);
int4 __thiscall sub_4e85c0(int4 *this, int4 a1)

{
  BannerSprite__dtor(this);
  XSmartObject__dtor(this + 0xfe0);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
