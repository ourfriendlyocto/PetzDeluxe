#include "petz.h"

/* 4b4ec0 */
int4 __thiscall sub_4b4ec0(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_4b4ec0(int4 *this, int4 a1, int4 a2)

{
  *this = *this - a1;
  this[1] = this[1] - a2;
  this[2] = this[2] + a1;
  this[3] = this[3] + a2;
  return (int4)this;
}

/* 4b4ef0 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4b4ef0(int4 *this, int4 a1);
int4 __thiscall sub_4b4ef0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x21b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4b4f00 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4b4f00(int4 *this, int4 a1);
int4 __thiscall sub_4b4f00(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xfae;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4b4f10 */
#define xRam0066a294 (*(xunknown4 *)A(0x66a294))
#define iRam005b6398 (*(int4 *)A(0x5b6398))
#define xRam005b639c (*(xunknown4 *)A(0x5b639c))
#define iRam0066a290 (*(int4 *)A(0x66a290))
int4 __cdecl sub_4b4f10(void);
int4 __cdecl sub_4b4f10(void)

{
  iRam0066a290 = iRam005b6398;
  xRam0066a294 = xRam005b639c;
  return iRam005b6398;
}
#undef xRam0066a294
#undef iRam005b6398
#undef xRam005b639c
#undef iRam0066a290

/* 4b4f30 */
#define xRam005b63a4 (*(xunknown4 *)A(0x5b63a4))
#define iRam0066a280 (*(int4 *)A(0x66a280))
#define iRam005b63a0 (*(int4 *)A(0x5b63a0))
#define xRam0066a284 (*(xunknown4 *)A(0x66a284))
int4 __cdecl sub_4b4f30(void);
int4 __cdecl sub_4b4f30(void)

{
  iRam0066a280 = iRam005b63a0;
  xRam0066a284 = xRam005b63a4;
  return iRam005b63a0;
}
#undef xRam005b63a4
#undef iRam0066a280
#undef iRam005b63a0
#undef xRam0066a284

/* 4b4f50 */
#define iRam0066a2a0 (*(int4 *)A(0x66a2a0))
#define xRam005b63ac (*(xunknown4 *)A(0x5b63ac))
#define xRam0066a2a4 (*(xunknown4 *)A(0x66a2a4))
#define iRam005b63a8 (*(int4 *)A(0x5b63a8))
int4 __cdecl sub_4b4f50(void);
int4 __cdecl sub_4b4f50(void)

{
  iRam0066a2a0 = iRam005b63a8;
  xRam0066a2a4 = xRam005b63ac;
  return iRam005b63a8;
}
#undef iRam0066a2a0
#undef xRam005b63ac
#undef xRam0066a2a4
#undef iRam005b63a8

/* 4b4f70 */
#define _iRam005b6398 (*(float8 *)A(0x5b6398))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a288 (*(float8 *)A(0x66a288))
int4 __cdecl sub_4b4f70(void);
int4 __cdecl sub_4b4f70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a288 = fRam005a7668 / _iRam005b6398;
  return in_EAX;
}
#undef _iRam005b6398
#undef fRam005a7668
#undef fRam0066a288

/* 4b4f90 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a2b0 (*(float8 *)A(0x66a2b0))
#define _iRam005b6398 (*(float8 *)A(0x5b6398))
int4 __cdecl sub_4b4f90(void);
int4 __cdecl sub_4b4f90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a2b0 = _iRam005b6398 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066a2b0
#undef _iRam005b6398

/* 4b4fb0 */
#define fRam0066a298 (*(float8 *)A(0x66a298))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b63a8 (*(float8 *)A(0x5b63a8))
int4 __cdecl sub_4b4fb0(void);
int4 __cdecl sub_4b4fb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a298 = fRam005a7678 / _iRam005b63a8;
  return in_EAX;
}
#undef fRam0066a298
#undef fRam005a7678
#undef _iRam005b63a8

/* 4b4fd0 */
#define fRam0066a2a8 (*(float8 *)A(0x66a2a8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b63a8 (*(float8 *)A(0x5b63a8))
int4 __cdecl sub_4b4fd0(void);
int4 __cdecl sub_4b4fd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a2a8 = _iRam005b63a8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a2a8
#undef fRam005a7680
#undef _iRam005b63a8

/* 4b4ff0 */
extern char fn_4b5010[] __asm__("_sub_4b5010");
extern int4 __thiscall sub_4b92f0(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4b4ff0(void);
int4 __cdecl sub_4b4ff0(void)

{
  int4 iVar1;
  
  sub_4b92f0((int4 *)A(0x66a2b8));
  iVar1 = sub_59428c(FN(fn_4b5010));
  return iVar1;
}
