#include "petz.h"

/* 4b3a30 */
#define iRam005b6018 (*(int4 *)A(0x5b6018))
#define iRam0066a1b8 (*(int4 *)A(0x66a1b8))
#define xRam005b601c (*(xunknown4 *)A(0x5b601c))
#define xRam0066a1bc (*(xunknown4 *)A(0x66a1bc))
int4 __cdecl sub_4b3a30(void);
int4 __cdecl sub_4b3a30(void)

{
  iRam0066a1b8 = iRam005b6018;
  xRam0066a1bc = xRam005b601c;
  return iRam005b6018;
}
#undef iRam005b6018
#undef iRam0066a1b8
#undef xRam005b601c
#undef xRam0066a1bc

/* 4b3a50 */
#define iRam005b6020 (*(int4 *)A(0x5b6020))
#define xRam005b6024 (*(xunknown4 *)A(0x5b6024))
#define iRam0066a1d8 (*(int4 *)A(0x66a1d8))
#define xRam0066a1dc (*(xunknown4 *)A(0x66a1dc))
int4 __cdecl sub_4b3a50(void);
int4 __cdecl sub_4b3a50(void)

{
  iRam0066a1d8 = iRam005b6020;
  xRam0066a1dc = xRam005b6024;
  return iRam005b6020;
}
#undef iRam005b6020
#undef xRam005b6024
#undef iRam0066a1d8
#undef xRam0066a1dc

/* 4b3a70 */
#define fRam0066a1c0 (*(float8 *)A(0x66a1c0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b6010 (*(float8 *)A(0x5b6010))
int4 __cdecl sub_4b3a70(void);
int4 __cdecl sub_4b3a70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a1c0 = fRam005a7668 / _iRam005b6010;
  return in_EAX;
}
#undef fRam0066a1c0
#undef fRam005a7668
#undef _iRam005b6010

/* 4b3a90 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a1e8 (*(float8 *)A(0x66a1e8))
#define _iRam005b6010 (*(float8 *)A(0x5b6010))
int4 __cdecl sub_4b3a90(void);
int4 __cdecl sub_4b3a90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a1e8 = _iRam005b6010 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066a1e8
#undef _iRam005b6010

/* 4b3ab0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066a1d0 (*(float8 *)A(0x66a1d0))
#define _iRam005b6020 (*(float8 *)A(0x5b6020))
int4 __cdecl sub_4b3ab0(void);
int4 __cdecl sub_4b3ab0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a1d0 = fRam005a7678 / _iRam005b6020;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066a1d0
#undef _iRam005b6020

/* 4b3ad0 */
#define fRam0066a1e0 (*(float8 *)A(0x66a1e0))
#define _iRam005b6020 (*(float8 *)A(0x5b6020))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4b3ad0(void);
int4 __cdecl sub_4b3ad0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a1e0 = _iRam005b6020 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a1e0
#undef _iRam005b6020
#undef fRam005a7680

/* 4b3ba0 */
#define xRam005b6034 (*(xunknown4 *)A(0x5b6034))
#define iRam005b6030 (*(int4 *)A(0x5b6030))
#define xRam0066a21c (*(xunknown4 *)A(0x66a21c))
#define iRam0066a218 (*(int4 *)A(0x66a218))
int4 __cdecl sub_4b3ba0(void);
int4 __cdecl sub_4b3ba0(void)

{
  iRam0066a218 = iRam005b6030;
  xRam0066a21c = xRam005b6034;
  return iRam005b6030;
}
#undef xRam005b6034
#undef iRam005b6030
#undef xRam0066a21c
#undef iRam0066a218

/* 4b3bc0 */
#define xRam005b603c (*(xunknown4 *)A(0x5b603c))
#define iRam0066a208 (*(int4 *)A(0x66a208))
#define iRam005b6038 (*(int4 *)A(0x5b6038))
#define xRam0066a20c (*(xunknown4 *)A(0x66a20c))
int4 __cdecl sub_4b3bc0(void);
int4 __cdecl sub_4b3bc0(void)

{
  iRam0066a208 = iRam005b6038;
  xRam0066a20c = xRam005b603c;
  return iRam005b6038;
}
#undef xRam005b603c
#undef iRam0066a208
#undef iRam005b6038
#undef xRam0066a20c

/* 4b3be0 */
#define xRam005b6044 (*(xunknown4 *)A(0x5b6044))
#define xRam0066a22c (*(xunknown4 *)A(0x66a22c))
#define iRam005b6040 (*(int4 *)A(0x5b6040))
#define iRam0066a228 (*(int4 *)A(0x66a228))
int4 __cdecl sub_4b3be0(void);
int4 __cdecl sub_4b3be0(void)

{
  iRam0066a228 = iRam005b6040;
  xRam0066a22c = xRam005b6044;
  return iRam005b6040;
}
#undef xRam005b6044
#undef xRam0066a22c
#undef iRam005b6040
#undef iRam0066a228

/* 4b3c00 */
#define _iRam005b6030 (*(float8 *)A(0x5b6030))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a210 (*(float8 *)A(0x66a210))
int4 __cdecl sub_4b3c00(void);
int4 __cdecl sub_4b3c00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a210 = fRam005a7668 / _iRam005b6030;
  return in_EAX;
}
#undef _iRam005b6030
#undef fRam005a7668
#undef fRam0066a210

/* 4b3c20 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b6030 (*(float8 *)A(0x5b6030))
#define fRam0066a238 (*(float8 *)A(0x66a238))
int4 __cdecl sub_4b3c20(void);
int4 __cdecl sub_4b3c20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a238 = _iRam005b6030 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b6030
#undef fRam0066a238

/* 4b3c40 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b6040 (*(float8 *)A(0x5b6040))
#define fRam0066a220 (*(float8 *)A(0x66a220))
int4 __cdecl sub_4b3c40(void);
int4 __cdecl sub_4b3c40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a220 = fRam005a7678 / _iRam005b6040;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b6040
#undef fRam0066a220

/* 4b3c60 */
#define _iRam005b6040 (*(float8 *)A(0x5b6040))
#define fRam0066a230 (*(float8 *)A(0x66a230))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4b3c60(void);
int4 __cdecl sub_4b3c60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a230 = _iRam005b6040 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b6040
#undef fRam0066a230
#undef fRam005a7680

/* 4b3c80 */
#define iRam0066a240 (*(int4 *)A(0x66a240))
int4 __cdecl Get_g_BannerSprite(void);
int4 __cdecl Get_g_BannerSprite(void)

{
  return iRam0066a240;
}
#undef iRam0066a240

/* 4b3c90 */
#define iRam0066a240 (*(int4 *)A(0x66a240))
int4 __cdecl sub_4b3c90(int4 a1);
int4 __cdecl sub_4b3c90(int4 a1)

{
  iRam0066a240 = a1;
  return a1;
}
#undef iRam0066a240

/* 4b3ca0 */
extern char fn_4b3cd0[] __asm__("_sub_4b3cd0");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define iRam0066a1f8 (*(int4 *)A(0x66a1f8))
#define xRam0066a200 (*(xunknown4 *)A(0x66a200))
#define xRam0066a1fc (*(xunknown4 *)A(0x66a1fc))
int4 __cdecl sub_4b3ca0(void);
int4 __cdecl sub_4b3ca0(void)

{
  int4 iVar1;
  
  iRam0066a1f8 = 0;
  xRam0066a1fc = 0;
  xRam0066a200 = 0;
  iRam0066a1f8 = sub_463ff0(0);
  iVar1 = sub_59428c(FN(fn_4b3cd0));
  return iVar1;
}
#undef iRam0066a1f8
#undef xRam0066a200
#undef xRam0066a1fc

/* 4b3cd0 */
extern void __cdecl PetzDelete(void *a1);
#define iRam0066a1f8 (*(void **)A(0x66a1f8))
#define uRam0066a1f0 (*(uint1 *)A(0x66a1f0))
int4 __cdecl sub_4b3cd0(void);
int4 __cdecl sub_4b3cd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  if ((uRam0066a1f0 & 1) == 0) {
    uRam0066a1f0 = uRam0066a1f0 | 1;
    iVar1 = 0;
    if (iRam0066a1f8 != (void *)0x0) {
      PetzDelete(iRam0066a1f8);
      iRam0066a1f8 = (void *)0x0;
      iVar1 = extraout_EAX;
    }
  }
  return iVar1;
}
#undef iRam0066a1f8
#undef uRam0066a1f0

/* 4b3ed0 */
int4 __thiscall sub_4b3ed0(int4 *this, int4 a1);
int4 __thiscall sub_4b3ed0(int4 *this, int4 a1)

{
  this[0xfaa] = a1;
  return a1;
}

/* 4b3ee0 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4b3ee0(int4 *this, int4 a1);
int4 __thiscall sub_4b3ee0(int4 *this, int4 a1)

{
  BannerSprite__dtor(this);
  XSmartObject__dtor(this + 0xfae);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4b3a10 */
#define xRam0066a1cc (*(xunknown4 *)A(0x66a1cc))
#define xRam005b6014 (*(xunknown4 *)A(0x5b6014))
#define iRam0066a1c8 (*(int4 *)A(0x66a1c8))
#define iRam005b6010 (*(int4 *)A(0x5b6010))
int4 __cdecl sub_4b3a10(void);
int4 __cdecl sub_4b3a10(void)

{
  iRam0066a1c8 = iRam005b6010;
  xRam0066a1cc = xRam005b6014;
  return iRam005b6010;
}
#undef xRam0066a1cc
#undef xRam005b6014
#undef iRam0066a1c8
#undef iRam005b6010
