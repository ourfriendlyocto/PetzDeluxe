#include "petz.h"

/* 453bb0 */
extern void __thiscall XBallz__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_453bb0(int4 *this, int4 a1);
int4 __thiscall sub_453bb0(int4 *this, int4 a1)

{
  XBallz__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 453df0 */
#define iRam005a9480 (*(int4 *)A(0x5a9480))
#define xRam00663194 (*(xunknown4 *)A(0x663194))
#define iRam00663190 (*(int4 *)A(0x663190))
#define xRam005a9484 (*(xunknown4 *)A(0x5a9484))
int4 __cdecl sub_453df0(void);
int4 __cdecl sub_453df0(void)

{
  iRam00663190 = iRam005a9480;
  xRam00663194 = xRam005a9484;
  return iRam005a9480;
}
#undef iRam005a9480
#undef xRam00663194
#undef iRam00663190
#undef xRam005a9484

/* 453e10 */
#define xRam005a948c (*(xunknown4 *)A(0x5a948c))
#define iRam00663140 (*(int4 *)A(0x663140))
#define iRam005a9488 (*(int4 *)A(0x5a9488))
#define xRam00663144 (*(xunknown4 *)A(0x663144))
int4 __cdecl sub_453e10(void);
int4 __cdecl sub_453e10(void)

{
  iRam00663140 = iRam005a9488;
  xRam00663144 = xRam005a948c;
  return iRam005a9488;
}
#undef xRam005a948c
#undef iRam00663140
#undef iRam005a9488
#undef xRam00663144

/* 453e30 */
#define iRam006631a0 (*(int4 *)A(0x6631a0))
#define iRam005a9490 (*(int4 *)A(0x5a9490))
#define xRam006631a4 (*(xunknown4 *)A(0x6631a4))
#define xRam005a9494 (*(xunknown4 *)A(0x5a9494))
int4 __cdecl sub_453e30(void);
int4 __cdecl sub_453e30(void)

{
  iRam006631a0 = iRam005a9490;
  xRam006631a4 = xRam005a9494;
  return iRam005a9490;
}
#undef iRam006631a0
#undef iRam005a9490
#undef xRam006631a4
#undef xRam005a9494

/* 453fa0 */
#define fRam00663148 (*(float8 *)A(0x663148))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a9480 (*(float8 *)A(0x5a9480))
int4 __cdecl sub_453fa0(void);
int4 __cdecl sub_453fa0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663148 = fRam005a7668 / _iRam005a9480;
  return in_EAX;
}
#undef fRam00663148
#undef fRam005a7668
#undef _iRam005a9480

/* 453fc0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam006631b8 (*(float8 *)A(0x6631b8))
#define _iRam005a9480 (*(float8 *)A(0x5a9480))
int4 __cdecl sub_453fc0(void);
int4 __cdecl sub_453fc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006631b8 = _iRam005a9480 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam006631b8
#undef _iRam005a9480

/* 453700 */
extern void __thiscall XRefCountSmartObject__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_453700(int4 *this, int4 a1);
int4 __thiscall sub_453700(int4 *this, int4 a1)

{
  XRefCountSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 453720 */
extern void __thiscall XBallzQuick__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_453720(int4 *this, int4 a1);
int4 __thiscall sub_453720(int4 *this, int4 a1)

{
  XBallzQuick__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
