#include "petz.h"

/* 4970b0 */
extern void __thiscall Sprite_Clot_More__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4970b0(int4 *this, int4 a1);
int4 __thiscall sub_4970b0(int4 *this, int4 a1)

{
  Sprite_Clot_More__dtor(this);
  XSmartObject__dtor(this + 0xf32);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 497370 */
extern void __thiscall Sprite_Clot_More__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_497370(int4 *this, int4 a1);
int4 __thiscall sub_497370(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -8;
  Sprite_Clot_More__dtor(this_00);
  XSmartObject__dtor(this + 0xf2a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 497380 */
extern void __thiscall Sprite_Clot_More__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_497380(int4 *this, int4 a1);
int4 __thiscall sub_497380(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd9b;
  Sprite_Clot_More__dtor(this_00);
  XSmartObject__dtor(this + 0x197);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 497390 */
extern void __thiscall Sprite_Clot_More__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_497390(int4 *this, int4 a1);
int4 __thiscall sub_497390(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf32;
  Sprite_Clot_More__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4973a0 */
extern void __thiscall Sprite_Clot_Flat__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4973a0(int4 *this, int4 a1);
int4 __thiscall sub_4973a0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -8;
  Sprite_Clot_Flat__dtor(this_00);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4973b0 */
extern void __thiscall Sprite_Clot_Flat__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4973b0(int4 *this, int4 a1);
int4 __thiscall sub_4973b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd9b;
  Sprite_Clot_Flat__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4973c0 */
extern void __thiscall Sprite_Clot_Flat__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4973c0(int4 *this, int4 a1);
int4 __thiscall sub_4973c0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf22;
  Sprite_Clot_Flat__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4973d0 */
#define xRam005ae00c (*(xunknown4 *)A(0x5ae00c))
#define xRam00669994 (*(xunknown4 *)A(0x669994))
#define iRam00669990 (*(int4 *)A(0x669990))
#define iRam005ae008 (*(int4 *)A(0x5ae008))
int4 __cdecl sub_4973d0(void);
int4 __cdecl sub_4973d0(void)

{
  iRam00669990 = iRam005ae008;
  xRam00669994 = xRam005ae00c;
  return iRam005ae008;
}
#undef xRam005ae00c
#undef xRam00669994
#undef iRam00669990
#undef iRam005ae008

/* 4973f0 */
#define xRam00669984 (*(xunknown4 *)A(0x669984))
#define iRam005ae010 (*(int4 *)A(0x5ae010))
#define xRam005ae014 (*(xunknown4 *)A(0x5ae014))
#define iRam00669980 (*(int4 *)A(0x669980))
int4 __cdecl sub_4973f0(void);
int4 __cdecl sub_4973f0(void)

{
  iRam00669980 = iRam005ae010;
  xRam00669984 = xRam005ae014;
  return iRam005ae010;
}
#undef xRam00669984
#undef iRam005ae010
#undef xRam005ae014
#undef iRam00669980

/* 497410 */
#define iRam005ae018 (*(int4 *)A(0x5ae018))
#define xRam005ae01c (*(xunknown4 *)A(0x5ae01c))
#define iRam006699a0 (*(int4 *)A(0x6699a0))
#define xRam006699a4 (*(xunknown4 *)A(0x6699a4))
int4 __cdecl sub_497410(void);
int4 __cdecl sub_497410(void)

{
  iRam006699a0 = iRam005ae018;
  xRam006699a4 = xRam005ae01c;
  return iRam005ae018;
}
#undef iRam005ae018
#undef xRam005ae01c
#undef iRam006699a0
#undef xRam006699a4

/* 497430 */
#define fRam00669988 (*(float8 *)A(0x669988))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005ae008 (*(float8 *)A(0x5ae008))
int4 __cdecl sub_497430(void);
int4 __cdecl sub_497430(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669988 = fRam005a7668 / _iRam005ae008;
  return in_EAX;
}
#undef fRam00669988
#undef fRam005a7668
#undef _iRam005ae008

/* 497450 */
#define fRam006699b0 (*(float8 *)A(0x6699b0))
#define _iRam005ae008 (*(float8 *)A(0x5ae008))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_497450(void);
int4 __cdecl sub_497450(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006699b0 = _iRam005ae008 * fRam005a7670;
  return in_EAX;
}
#undef fRam006699b0
#undef _iRam005ae008
#undef fRam005a7670

/* 497470 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005ae018 (*(float8 *)A(0x5ae018))
#define fRam00669998 (*(float8 *)A(0x669998))
int4 __cdecl sub_497470(void);
int4 __cdecl sub_497470(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669998 = fRam005a7678 / _iRam005ae018;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005ae018
#undef fRam00669998

/* 497490 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006699a8 (*(float8 *)A(0x6699a8))
#define _iRam005ae018 (*(float8 *)A(0x5ae018))
int4 __cdecl sub_497490(void);
int4 __cdecl sub_497490(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006699a8 = _iRam005ae018 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam006699a8
#undef _iRam005ae018

/* 497670 */
extern void __thiscall Sprite_Crab__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_497670(int4 *this, int4 a1);
int4 __thiscall sub_497670(int4 *this, int4 a1)

{
  Sprite_Crab__dtor(this);
  XSmartObject__dtor(this + 0xf20);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
