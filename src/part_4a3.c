#include "petz.h"

/* 4a3010 */
#define fRam00669dc0 (*(float8 *)A(0x669dc0))
#define _iRam005b34e0 (*(float8 *)A(0x5b34e0))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_4a3010(void);
int4 __cdecl sub_4a3010(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669dc0 = fRam005a7678 / _iRam005b34e0;
  return in_EAX;
}
#undef fRam00669dc0
#undef _iRam005b34e0
#undef fRam005a7678

/* 4a3030 */
#define _iRam005b34e0 (*(float8 *)A(0x5b34e0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669dd0 (*(float8 *)A(0x669dd0))
int4 __cdecl sub_4a3030(void);
int4 __cdecl sub_4a3030(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669dd0 = _iRam005b34e0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b34e0
#undef fRam005a7680
#undef fRam00669dd0

/* 4a3b70 */
extern void __thiscall Sprite_Spra__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a3b70(int4 *this, int4 a1);
int4 __thiscall sub_4a3b70(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Spra__dtor(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a3b80 */
extern void __thiscall Sprite_Spra__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a3b80(int4 *this, int4 a1);
int4 __thiscall sub_4a3b80(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  Sprite_Spra__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a3b90 */
extern void __thiscall Sprite_Mist__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a3b90(int4 *this, int4 a1);
int4 __thiscall sub_4a3b90(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Mist__dtor(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a3ba0 */
extern void __thiscall Sprite_Mist__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a3ba0(int4 *this, int4 a1);
int4 __thiscall sub_4a3ba0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  Sprite_Mist__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a3bb0 */
#define xRam005b3bac (*(xunknown4 *)A(0x5b3bac))
#define iRam005b3ba8 (*(int4 *)A(0x5b3ba8))
#define xRam00669df4 (*(xunknown4 *)A(0x669df4))
#define iRam00669df0 (*(int4 *)A(0x669df0))
int4 __cdecl sub_4a3bb0(void);
int4 __cdecl sub_4a3bb0(void)

{
  iRam00669df0 = iRam005b3ba8;
  xRam00669df4 = xRam005b3bac;
  return iRam005b3ba8;
}
#undef xRam005b3bac
#undef iRam005b3ba8
#undef xRam00669df4
#undef iRam00669df0

/* 4a3bd0 */
#define xRam005b3bb4 (*(xunknown4 *)A(0x5b3bb4))
#define iRam00669de0 (*(int4 *)A(0x669de0))
#define xRam00669de4 (*(xunknown4 *)A(0x669de4))
#define iRam005b3bb0 (*(int4 *)A(0x5b3bb0))
int4 __cdecl sub_4a3bd0(void);
int4 __cdecl sub_4a3bd0(void)

{
  iRam00669de0 = iRam005b3bb0;
  xRam00669de4 = xRam005b3bb4;
  return iRam005b3bb0;
}
#undef xRam005b3bb4
#undef iRam00669de0
#undef xRam00669de4
#undef iRam005b3bb0

/* 4a3bf0 */
#define xRam005b3bbc (*(xunknown4 *)A(0x5b3bbc))
#define iRam00669e00 (*(int4 *)A(0x669e00))
#define iRam005b3bb8 (*(int4 *)A(0x5b3bb8))
#define xRam00669e04 (*(xunknown4 *)A(0x669e04))
int4 __cdecl sub_4a3bf0(void);
int4 __cdecl sub_4a3bf0(void)

{
  iRam00669e00 = iRam005b3bb8;
  xRam00669e04 = xRam005b3bbc;
  return iRam005b3bb8;
}
#undef xRam005b3bbc
#undef iRam00669e00
#undef iRam005b3bb8
#undef xRam00669e04

/* 4a3c10 */
#define fRam005b3ba8 (*(float8 *)A(0x5b3ba8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669de8 (*(float8 *)A(0x669de8))
int4 __cdecl sub_4a3c10(void);
int4 __cdecl sub_4a3c10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669de8 = fRam005a7668 / fRam005b3ba8;
  return in_EAX;
}
#undef fRam005b3ba8
#undef fRam005a7668
#undef fRam00669de8

/* 4a3c30 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669e10 (*(float8 *)A(0x669e10))
#define fRam005b3ba8 (*(float8 *)A(0x5b3ba8))
int4 __cdecl sub_4a3c30(void);
int4 __cdecl sub_4a3c30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e10 = fRam005b3ba8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669e10
#undef fRam005b3ba8

/* 4a3c50 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005b3bb8 (*(float8 *)A(0x5b3bb8))
#define fRam00669df8 (*(float8 *)A(0x669df8))
int4 __cdecl sub_4a3c50(void);
int4 __cdecl sub_4a3c50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669df8 = fRam005a7678 / fRam005b3bb8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005b3bb8
#undef fRam00669df8

/* 4a3c70 */
#define fRam00669e08 (*(float8 *)A(0x669e08))
#define fRam005b3bb8 (*(float8 *)A(0x5b3bb8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4a3c70(void);
int4 __cdecl sub_4a3c70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e08 = fRam005b3bb8 * fRam005a7680;
  return in_EAX;
}
#undef fRam00669e08
#undef fRam005b3bb8
#undef fRam005a7680

/* 4a3130 */
extern void __thiscall Sprite_Mist__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a3130(int4 *this, int4 a1);
int4 __thiscall sub_4a3130(int4 *this, int4 a1)

{
  Sprite_Mist__dtor(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a3970 */
extern void __thiscall Sprite_Spra__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a3970(int4 *this, int4 a1);
int4 __thiscall sub_4a3970(int4 *this, int4 a1)

{
  Sprite_Spra__dtor(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a3ec0 */
#define xRam00669e2c (*(xunknown4 *)A(0x669e2c))
#define xRam005b3f6c (*(xunknown4 *)A(0x5b3f6c))
#define iRam00669e28 (*(int4 *)A(0x669e28))
#define iRam005b3f68 (*(int4 *)A(0x5b3f68))
int4 __cdecl sub_4a3ec0(void);
int4 __cdecl sub_4a3ec0(void)

{
  iRam00669e28 = iRam005b3f68;
  xRam00669e2c = xRam005b3f6c;
  return iRam005b3f68;
}
#undef xRam00669e2c
#undef xRam005b3f6c
#undef iRam00669e28
#undef iRam005b3f68

/* 4a3ee0 */
#define iRam00669e18 (*(int4 *)A(0x669e18))
#define xRam005b3f74 (*(xunknown4 *)A(0x5b3f74))
#define xRam00669e1c (*(xunknown4 *)A(0x669e1c))
#define iRam005b3f70 (*(int4 *)A(0x5b3f70))
int4 __cdecl sub_4a3ee0(void);
int4 __cdecl sub_4a3ee0(void)

{
  iRam00669e18 = iRam005b3f70;
  xRam00669e1c = xRam005b3f74;
  return iRam005b3f70;
}
#undef iRam00669e18
#undef xRam005b3f74
#undef xRam00669e1c
#undef iRam005b3f70

/* 4a3f00 */
#define xRam00669e3c (*(xunknown4 *)A(0x669e3c))
#define iRam005b3f78 (*(int4 *)A(0x5b3f78))
#define iRam00669e38 (*(int4 *)A(0x669e38))
#define xRam005b3f7c (*(xunknown4 *)A(0x5b3f7c))
int4 __cdecl sub_4a3f00(void);
int4 __cdecl sub_4a3f00(void)

{
  iRam00669e38 = iRam005b3f78;
  xRam00669e3c = xRam005b3f7c;
  return iRam005b3f78;
}
#undef xRam00669e3c
#undef iRam005b3f78
#undef iRam00669e38
#undef xRam005b3f7c

/* 4a3f20 */
#define _iRam005b3f68 (*(float8 *)A(0x5b3f68))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669e20 (*(float8 *)A(0x669e20))
int4 __cdecl sub_4a3f20(void);
int4 __cdecl sub_4a3f20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e20 = fRam005a7668 / _iRam005b3f68;
  return in_EAX;
}
#undef _iRam005b3f68
#undef fRam005a7668
#undef fRam00669e20

/* 4a3f40 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669e48 (*(float8 *)A(0x669e48))
#define _iRam005b3f68 (*(float8 *)A(0x5b3f68))
int4 __cdecl sub_4a3f40(void);
int4 __cdecl sub_4a3f40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e48 = _iRam005b3f68 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669e48
#undef _iRam005b3f68

/* 4a3f60 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b3f78 (*(float8 *)A(0x5b3f78))
#define fRam00669e30 (*(float8 *)A(0x669e30))
int4 __cdecl sub_4a3f60(void);
int4 __cdecl sub_4a3f60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e30 = fRam005a7678 / _iRam005b3f78;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b3f78
#undef fRam00669e30

/* 4a3f80 */
#define fRam00669e40 (*(float8 *)A(0x669e40))
#define _iRam005b3f78 (*(float8 *)A(0x5b3f78))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4a3f80(void);
int4 __cdecl sub_4a3f80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669e40 = _iRam005b3f78 * fRam005a7680;
  return in_EAX;
}
#undef fRam00669e40
#undef _iRam005b3f78
#undef fRam005a7680
