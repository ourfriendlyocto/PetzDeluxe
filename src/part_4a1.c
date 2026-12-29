#include "petz.h"

/* 4a1bb0 */
extern void __thiscall Sprite_Pres__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a1bb0(int4 *this, int4 a1);
int4 __thiscall sub_4a1bb0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Pres__dtor(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a1bc0 */
extern void __thiscall Sprite_Pres__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a1bc0(int4 *this, int4 a1);
int4 __thiscall sub_4a1bc0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  Sprite_Pres__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a1bd0 */
extern void __thiscall Sprite_PLid__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a1bd0(int4 *this, int4 a1);
int4 __thiscall sub_4a1bd0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_PLid__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a1be0 */
extern void __thiscall Sprite_PLid__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a1be0(int4 *this, int4 a1);
int4 __thiscall sub_4a1be0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  Sprite_PLid__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a1bf0 */
#define iRam005b2a78 (*(int4 *)A(0x5b2a78))
#define iRam00669d48 (*(int4 *)A(0x669d48))
#define xRam005b2a7c (*(xunknown4 *)A(0x5b2a7c))
#define xRam00669d4c (*(xunknown4 *)A(0x669d4c))
int4 __cdecl sub_4a1bf0(void);
int4 __cdecl sub_4a1bf0(void)

{
  iRam00669d48 = iRam005b2a78;
  xRam00669d4c = xRam005b2a7c;
  return iRam005b2a78;
}
#undef iRam005b2a78
#undef iRam00669d48
#undef xRam005b2a7c
#undef xRam00669d4c

/* 4a1c10 */
#define iRam00669d38 (*(int4 *)A(0x669d38))
#define xRam00669d3c (*(xunknown4 *)A(0x669d3c))
#define xRam005b2a84 (*(xunknown4 *)A(0x5b2a84))
#define iRam005b2a80 (*(int4 *)A(0x5b2a80))
int4 __cdecl sub_4a1c10(void);
int4 __cdecl sub_4a1c10(void)

{
  iRam00669d38 = iRam005b2a80;
  xRam00669d3c = xRam005b2a84;
  return iRam005b2a80;
}
#undef iRam00669d38
#undef xRam00669d3c
#undef xRam005b2a84
#undef iRam005b2a80

/* 4a1c30 */
#define iRam005b2a88 (*(int4 *)A(0x5b2a88))
#define xRam005b2a8c (*(xunknown4 *)A(0x5b2a8c))
#define iRam00669d58 (*(int4 *)A(0x669d58))
#define xRam00669d5c (*(xunknown4 *)A(0x669d5c))
int4 __cdecl sub_4a1c30(void);
int4 __cdecl sub_4a1c30(void)

{
  iRam00669d58 = iRam005b2a88;
  xRam00669d5c = xRam005b2a8c;
  return iRam005b2a88;
}
#undef iRam005b2a88
#undef xRam005b2a8c
#undef iRam00669d58
#undef xRam00669d5c

/* 4a1c50 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669d40 (*(float8 *)A(0x669d40))
#define _iRam005b2a78 (*(float8 *)A(0x5b2a78))
int4 __cdecl sub_4a1c50(void);
int4 __cdecl sub_4a1c50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d40 = fRam005a7668 / _iRam005b2a78;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00669d40
#undef _iRam005b2a78

/* 4a1c70 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b2a78 (*(float8 *)A(0x5b2a78))
#define fRam00669d68 (*(float8 *)A(0x669d68))
int4 __cdecl sub_4a1c70(void);
int4 __cdecl sub_4a1c70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d68 = _iRam005b2a78 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b2a78
#undef fRam00669d68

/* 4a1c90 */
#define fRam00669d50 (*(float8 *)A(0x669d50))
#define _iRam005b2a88 (*(float8 *)A(0x5b2a88))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_4a1c90(void);
int4 __cdecl sub_4a1c90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d50 = fRam005a7678 / _iRam005b2a88;
  return in_EAX;
}
#undef fRam00669d50
#undef _iRam005b2a88
#undef fRam005a7678

/* 4a1cb0 */
#define _iRam005b2a88 (*(float8 *)A(0x5b2a88))
#define fRam00669d60 (*(float8 *)A(0x669d60))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4a1cb0(void);
int4 __cdecl sub_4a1cb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d60 = _iRam005b2a88 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b2a88
#undef fRam00669d60
#undef fRam005a7680

/* 4a1e40 */
extern void __thiscall Sprite_Seed__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a1e40(int4 *this, int4 a1);
int4 __thiscall sub_4a1e40(int4 *this, int4 a1)

{
  Sprite_Seed__dtor(this);
  XSmartObject__dtor(this + 0xf24);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
