#include "petz.h"

/* 49f220 */
int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3)

{
  xunknown4 xVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)(a3 + -1);
  if (0 < a3) {
    do {
      xVar1 = *(xunknown4 *)a2;
      a2 = a2 + 4;
      *(xunknown4 *)a1 = xVar1;
      a1 = a1 + 4;
      a3 = a3 + -1;
      pxVar2 = (xunknown4 *)a1;
    } while (a3 != 0);
  }
  return (int4)pxVar2;
}

/* 49f250 */
extern void __thiscall Sprite_PCan__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49f250(int4 *this, int4 a1);
int4 __thiscall sub_49f250(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_PCan__dtor(this_00);
  XSmartObject__dtor(this + 0x18d);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49f260 */
extern void __thiscall Sprite_PCan__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49f260(int4 *this, int4 a1);
int4 __thiscall sub_49f260(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf20;
  Sprite_PCan__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49f270 */
extern void __thiscall Sprite_PBru__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49f270(int4 *this, int4 a1);
int4 __thiscall sub_49f270(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_PBru__dtor(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49f280 */
extern void __thiscall Sprite_PBru__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49f280(int4 *this, int4 a1);
int4 __thiscall sub_49f280(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  Sprite_PBru__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49f290 */
#define iRam005b1900 (*(int4 *)A(0x5b1900))
#define xRam005b1904 (*(xunknown4 *)A(0x5b1904))
#define xRam00669c6c (*(xunknown4 *)A(0x669c6c))
#define iRam00669c68 (*(int4 *)A(0x669c68))
int4 __cdecl sub_49f290(void);
int4 __cdecl sub_49f290(void)

{
  iRam00669c68 = iRam005b1900;
  xRam00669c6c = xRam005b1904;
  return iRam005b1900;
}
#undef iRam005b1900
#undef xRam005b1904
#undef xRam00669c6c
#undef iRam00669c68

/* 49f2b0 */
#define xRam00669c5c (*(xunknown4 *)A(0x669c5c))
#define xRam005b190c (*(xunknown4 *)A(0x5b190c))
#define iRam005b1908 (*(int4 *)A(0x5b1908))
#define iRam00669c58 (*(int4 *)A(0x669c58))
int4 __cdecl sub_49f2b0(void);
int4 __cdecl sub_49f2b0(void)

{
  iRam00669c58 = iRam005b1908;
  xRam00669c5c = xRam005b190c;
  return iRam005b1908;
}
#undef xRam00669c5c
#undef xRam005b190c
#undef iRam005b1908
#undef iRam00669c58

/* 49f2d0 */
#define iRam00669c78 (*(int4 *)A(0x669c78))
#define iRam005b1910 (*(int4 *)A(0x5b1910))
#define xRam00669c7c (*(xunknown4 *)A(0x669c7c))
#define xRam005b1914 (*(xunknown4 *)A(0x5b1914))
int4 __cdecl sub_49f2d0(void);
int4 __cdecl sub_49f2d0(void)

{
  iRam00669c78 = iRam005b1910;
  xRam00669c7c = xRam005b1914;
  return iRam005b1910;
}
#undef iRam00669c78
#undef iRam005b1910
#undef xRam00669c7c
#undef xRam005b1914

/* 49f2f0 */
#define fRam00669c60 (*(float8 *)A(0x669c60))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b1900 (*(float8 *)A(0x5b1900))
int4 __cdecl sub_49f2f0(void);
int4 __cdecl sub_49f2f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c60 = fRam005a7668 / _iRam005b1900;
  return in_EAX;
}
#undef fRam00669c60
#undef fRam005a7668
#undef _iRam005b1900

/* 49f310 */
#define _iRam005b1900 (*(float8 *)A(0x5b1900))
#define fRam00669c88 (*(float8 *)A(0x669c88))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_49f310(void);
int4 __cdecl sub_49f310(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c88 = _iRam005b1900 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005b1900
#undef fRam00669c88
#undef fRam005a7670

/* 49f330 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669c70 (*(float8 *)A(0x669c70))
#define _iRam005b1910 (*(float8 *)A(0x5b1910))
int4 __cdecl sub_49f330(void);
int4 __cdecl sub_49f330(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c70 = fRam005a7678 / _iRam005b1910;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669c70
#undef _iRam005b1910

/* 49f350 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669c80 (*(float8 *)A(0x669c80))
#define _iRam005b1910 (*(float8 *)A(0x5b1910))
int4 __cdecl sub_49f350(void);
int4 __cdecl sub_49f350(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c80 = _iRam005b1910 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00669c80
#undef _iRam005b1910

/* 49f490 */
extern void __thiscall Sprite_Pict__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49f490(int4 *this, int4 a1);
int4 __thiscall sub_49f490(int4 *this, int4 a1)

{
  Sprite_Pict__dtor(this);
  XSmartObject__dtor(this + 0x1008);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
