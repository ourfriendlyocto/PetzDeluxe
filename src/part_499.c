#include "petz.h"

/* 499250 */
extern void __thiscall Sprite_Danc__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_499250(int4 *this, int4 a1);
int4 __thiscall sub_499250(int4 *this, int4 a1)

{
  Sprite_Danc__dtor(this);
  XSmartObject__dtor(this + 0xf2e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 499dd0 */
extern void __thiscall Sprite_Danc__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_499dd0(int4 *this, int4 a1);
int4 __thiscall sub_499dd0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Danc__dtor(this_00);
  XSmartObject__dtor(this + 0x19b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 499de0 */
extern void __thiscall Sprite_Danc__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_499de0(int4 *this, int4 a1);
int4 __thiscall sub_499de0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf2e;
  Sprite_Danc__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 499df0 */
extern void __thiscall Sprite_PPom__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_499df0(int4 *this, int4 a1);
int4 __thiscall sub_499df0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_PPom__dtor(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 499e00 */
extern void __thiscall Sprite_PPom__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_499e00(int4 *this, int4 a1);
int4 __thiscall sub_499e00(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  Sprite_PPom__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 499e10 */
#define iRam00669a38 (*(int4 *)A(0x669a38))
#define xRam00669a3c (*(xunknown4 *)A(0x669a3c))
#define iRam005aee50 (*(int4 *)A(0x5aee50))
#define xRam005aee54 (*(xunknown4 *)A(0x5aee54))
int4 __cdecl sub_499e10(void);
int4 __cdecl sub_499e10(void)

{
  iRam00669a38 = iRam005aee50;
  xRam00669a3c = xRam005aee54;
  return iRam005aee50;
}
#undef iRam00669a38
#undef xRam00669a3c
#undef iRam005aee50
#undef xRam005aee54

/* 499e30 */
#define xRam00669a2c (*(xunknown4 *)A(0x669a2c))
#define xRam005aee5c (*(xunknown4 *)A(0x5aee5c))
#define iRam00669a28 (*(int4 *)A(0x669a28))
#define iRam005aee58 (*(int4 *)A(0x5aee58))
int4 __cdecl sub_499e30(void);
int4 __cdecl sub_499e30(void)

{
  iRam00669a28 = iRam005aee58;
  xRam00669a2c = xRam005aee5c;
  return iRam005aee58;
}
#undef xRam00669a2c
#undef xRam005aee5c
#undef iRam00669a28
#undef iRam005aee58

/* 499e50 */
#define iRam00669a48 (*(int4 *)A(0x669a48))
#define iRam005aee60 (*(int4 *)A(0x5aee60))
#define xRam005aee64 (*(xunknown4 *)A(0x5aee64))
#define xRam00669a4c (*(xunknown4 *)A(0x669a4c))
int4 __cdecl sub_499e50(void);
int4 __cdecl sub_499e50(void)

{
  iRam00669a48 = iRam005aee60;
  xRam00669a4c = xRam005aee64;
  return iRam005aee60;
}
#undef iRam00669a48
#undef iRam005aee60
#undef xRam005aee64
#undef xRam00669a4c

/* 499e70 */
#define fRam00669a30 (*(float8 *)A(0x669a30))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005aee50 (*(float8 *)A(0x5aee50))
int4 __cdecl sub_499e70(void);
int4 __cdecl sub_499e70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a30 = fRam005a7668 / _iRam005aee50;
  return in_EAX;
}
#undef fRam00669a30
#undef fRam005a7668
#undef _iRam005aee50

/* 499e90 */
#define fRam00669a58 (*(float8 *)A(0x669a58))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005aee50 (*(float8 *)A(0x5aee50))
int4 __cdecl sub_499e90(void);
int4 __cdecl sub_499e90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a58 = _iRam005aee50 * fRam005a7670;
  return in_EAX;
}
#undef fRam00669a58
#undef fRam005a7670
#undef _iRam005aee50

/* 499eb0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005aee60 (*(float8 *)A(0x5aee60))
#define fRam00669a40 (*(float8 *)A(0x669a40))
int4 __cdecl sub_499eb0(void);
int4 __cdecl sub_499eb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a40 = fRam005a7678 / _iRam005aee60;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005aee60
#undef fRam00669a40

/* 499ed0 */
#define _iRam005aee60 (*(float8 *)A(0x5aee60))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669a50 (*(float8 *)A(0x669a50))
int4 __cdecl sub_499ed0(void);
int4 __cdecl sub_499ed0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a50 = _iRam005aee60 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005aee60
#undef fRam005a7680
#undef fRam00669a50
