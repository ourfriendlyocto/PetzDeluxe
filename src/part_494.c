#include "petz.h"

/* 494430 */
extern void __thiscall Sprite_Balloon__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_494430(int4 *this, int4 a1);
int4 __thiscall sub_494430(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Balloon__dtor(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 494440 */
extern void __thiscall Sprite_Balloon__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_494440(int4 *this, int4 a1);
int4 __thiscall sub_494440(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  Sprite_Balloon__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 494450 */
#define xRam0066980c (*(xunknown4 *)A(0x66980c))
#define xRam005ac37c (*(xunknown4 *)A(0x5ac37c))
#define iRam005ac378 (*(int4 *)A(0x5ac378))
#define iRam00669808 (*(int4 *)A(0x669808))
int4 __cdecl sub_494450(void);
int4 __cdecl sub_494450(void)

{
  iRam00669808 = iRam005ac378;
  xRam0066980c = xRam005ac37c;
  return iRam005ac378;
}
#undef xRam0066980c
#undef xRam005ac37c
#undef iRam005ac378
#undef iRam00669808

/* 494470 */
#define xRam005ac384 (*(xunknown4 *)A(0x5ac384))
#define xRam006697fc (*(xunknown4 *)A(0x6697fc))
#define iRam005ac380 (*(int4 *)A(0x5ac380))
#define iRam006697f8 (*(int4 *)A(0x6697f8))
int4 __cdecl sub_494470(void);
int4 __cdecl sub_494470(void)

{
  iRam006697f8 = iRam005ac380;
  xRam006697fc = xRam005ac384;
  return iRam005ac380;
}
#undef xRam005ac384
#undef xRam006697fc
#undef iRam005ac380
#undef iRam006697f8

/* 494490 */
#define xRam0066981c (*(xunknown4 *)A(0x66981c))
#define xRam005ac38c (*(xunknown4 *)A(0x5ac38c))
#define iRam005ac388 (*(int4 *)A(0x5ac388))
#define iRam00669818 (*(int4 *)A(0x669818))
int4 __cdecl sub_494490(void);
int4 __cdecl sub_494490(void)

{
  iRam00669818 = iRam005ac388;
  xRam0066981c = xRam005ac38c;
  return iRam005ac388;
}
#undef xRam0066981c
#undef xRam005ac38c
#undef iRam005ac388
#undef iRam00669818

/* 4944b0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669800 (*(float8 *)A(0x669800))
#define _iRam005ac378 (*(float8 *)A(0x5ac378))
int4 __cdecl sub_4944b0(void);
int4 __cdecl sub_4944b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669800 = fRam005a7668 / _iRam005ac378;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00669800
#undef _iRam005ac378

/* 4944d0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669828 (*(float8 *)A(0x669828))
#define _iRam005ac378 (*(float8 *)A(0x5ac378))
int4 __cdecl sub_4944d0(void);
int4 __cdecl sub_4944d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669828 = _iRam005ac378 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669828
#undef _iRam005ac378

/* 4944f0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669810 (*(float8 *)A(0x669810))
#define _iRam005ac388 (*(float8 *)A(0x5ac388))
int4 __cdecl sub_4944f0(void);
int4 __cdecl sub_4944f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669810 = fRam005a7678 / _iRam005ac388;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669810
#undef _iRam005ac388

/* 494510 */
#define fRam00669820 (*(float8 *)A(0x669820))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005ac388 (*(float8 *)A(0x5ac388))
int4 __cdecl sub_494510(void);
int4 __cdecl sub_494510(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669820 = _iRam005ac388 * fRam005a7680;
  return in_EAX;
}
#undef fRam00669820
#undef fRam005a7680
#undef _iRam005ac388

/* 494710 */
#define iRam005ac738 (*(int4 *)A(0x5ac738))
#define iRam00669840 (*(int4 *)A(0x669840))
#define xRam00669844 (*(xunknown4 *)A(0x669844))
#define xRam005ac73c (*(xunknown4 *)A(0x5ac73c))
int4 __cdecl sub_494710(void);
int4 __cdecl sub_494710(void)

{
  iRam00669840 = iRam005ac738;
  xRam00669844 = xRam005ac73c;
  return iRam005ac738;
}
#undef iRam005ac738
#undef iRam00669840
#undef xRam00669844
#undef xRam005ac73c

/* 494730 */
#define iRam005ac740 (*(int4 *)A(0x5ac740))
#define xRam005ac744 (*(xunknown4 *)A(0x5ac744))
#define xRam00669834 (*(xunknown4 *)A(0x669834))
#define iRam00669830 (*(int4 *)A(0x669830))
int4 __cdecl sub_494730(void);
int4 __cdecl sub_494730(void)

{
  iRam00669830 = iRam005ac740;
  xRam00669834 = xRam005ac744;
  return iRam005ac740;
}
#undef iRam005ac740
#undef xRam005ac744
#undef xRam00669834
#undef iRam00669830

/* 494750 */
#define iRam00669850 (*(int4 *)A(0x669850))
#define xRam005ac74c (*(xunknown4 *)A(0x5ac74c))
#define iRam005ac748 (*(int4 *)A(0x5ac748))
#define xRam00669854 (*(xunknown4 *)A(0x669854))
int4 __cdecl sub_494750(void);
int4 __cdecl sub_494750(void)

{
  iRam00669850 = iRam005ac748;
  xRam00669854 = xRam005ac74c;
  return iRam005ac748;
}
#undef iRam00669850
#undef xRam005ac74c
#undef iRam005ac748
#undef xRam00669854

/* 494770 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669838 (*(float8 *)A(0x669838))
#define fRam005ac738 (*(float8 *)A(0x5ac738))
int4 __cdecl sub_494770(void);
int4 __cdecl sub_494770(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669838 = fRam005a7668 / fRam005ac738;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00669838
#undef fRam005ac738

/* 494790 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005ac738 (*(float8 *)A(0x5ac738))
#define fRam00669860 (*(float8 *)A(0x669860))
int4 __cdecl sub_494790(void);
int4 __cdecl sub_494790(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669860 = fRam005ac738 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005ac738
#undef fRam00669860

/* 4947b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005ac748 (*(float8 *)A(0x5ac748))
#define fRam00669848 (*(float8 *)A(0x669848))
int4 __cdecl sub_4947b0(void);
int4 __cdecl sub_4947b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669848 = fRam005a7678 / _iRam005ac748;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005ac748
#undef fRam00669848

/* 4947d0 */
#define fRam00669858 (*(float8 *)A(0x669858))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005ac748 (*(float8 *)A(0x5ac748))
int4 __cdecl sub_4947d0(void);
int4 __cdecl sub_4947d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669858 = _iRam005ac748 * fRam005a7680;
  return in_EAX;
}
#undef fRam00669858
#undef fRam005a7680
#undef _iRam005ac748

/* 494990 */
extern void __thiscall Sprite_Bowl__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_494990(int4 *this, int4 a1);
int4 __thiscall sub_494990(int4 *this, int4 a1)

{
  Sprite_Bowl__dtor(this);
  XSmartObject__dtor(this + 0xf22);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
