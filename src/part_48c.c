#include "petz.h"

/* 48cb40 */
#define iRam00668c48 (*(int4 *)A(0x668c48))
#define xRam00668c4c (*(xunknown4 *)A(0x668c4c))
#define iRam005ab350 (*(int4 *)A(0x5ab350))
#define xRam005ab354 (*(xunknown4 *)A(0x5ab354))
int4 __cdecl sub_48cb40(void);
int4 __cdecl sub_48cb40(void)

{
  iRam00668c48 = iRam005ab350;
  xRam00668c4c = xRam005ab354;
  return iRam005ab350;
}
#undef iRam00668c48
#undef xRam00668c4c
#undef iRam005ab350
#undef xRam005ab354

/* 48cb60 */
#define iRam005ab358 (*(int4 *)A(0x5ab358))
#define iRam00668c38 (*(int4 *)A(0x668c38))
#define xRam005ab35c (*(xunknown4 *)A(0x5ab35c))
#define xRam00668c3c (*(xunknown4 *)A(0x668c3c))
int4 __cdecl sub_48cb60(void);
int4 __cdecl sub_48cb60(void)

{
  iRam00668c38 = iRam005ab358;
  xRam00668c3c = xRam005ab35c;
  return iRam005ab358;
}
#undef iRam005ab358
#undef iRam00668c38
#undef xRam005ab35c
#undef xRam00668c3c

/* 48cb80 */
#define xRam005ab364 (*(xunknown4 *)A(0x5ab364))
#define iRam005ab360 (*(int4 *)A(0x5ab360))
#define iRam00668c58 (*(int4 *)A(0x668c58))
#define xRam00668c5c (*(xunknown4 *)A(0x668c5c))
int4 __cdecl sub_48cb80(void);
int4 __cdecl sub_48cb80(void)

{
  iRam00668c58 = iRam005ab360;
  xRam00668c5c = xRam005ab364;
  return iRam005ab360;
}
#undef xRam005ab364
#undef iRam005ab360
#undef iRam00668c58
#undef xRam00668c5c

/* 48cba0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005ab350 (*(float8 *)A(0x5ab350))
#define fRam00668c40 (*(float8 *)A(0x668c40))
int4 __cdecl sub_48cba0(void);
int4 __cdecl sub_48cba0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668c40 = fRam005a7668 / _iRam005ab350;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005ab350
#undef fRam00668c40

/* 48cbc0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00668d70 (*(float8 *)A(0x668d70))
#define _iRam005ab350 (*(float8 *)A(0x5ab350))
int4 __cdecl sub_48cbc0(void);
int4 __cdecl sub_48cbc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668d70 = _iRam005ab350 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00668d70
#undef _iRam005ab350

/* 48cbe0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005ab360 (*(float8 *)A(0x5ab360))
#define fRam00668c50 (*(float8 *)A(0x668c50))
int4 __cdecl sub_48cbe0(void);
int4 __cdecl sub_48cbe0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668c50 = fRam005a7678 / _iRam005ab360;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005ab360
#undef fRam00668c50

/* 48cc00 */
#define _iRam005ab360 (*(float8 *)A(0x5ab360))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00668c60 (*(float8 *)A(0x668c60))
int4 __cdecl sub_48cc00(void);
int4 __cdecl sub_48cc00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668c60 = _iRam005ab360 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005ab360
#undef fRam005a7680
#undef fRam00668c60

/* 48cdf0 */
extern void __thiscall XSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_48cdf0(int4 *this, int4 a1);
int4 __thiscall sub_48cdf0(int4 *this, int4 a1)

{
  XSprite__dtor(this);
  XSmartObject__dtor(this + 0x73);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
