#include "petz.h"

/* 4a2ca0 */
extern void __thiscall Sprite_SBox__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a2ca0(int4 *this, int4 a1);
int4 __thiscall sub_4a2ca0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_SBox__dtor(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a2cb0 */
extern void __thiscall Sprite_SBox__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a2cb0(int4 *this, int4 a1);
int4 __thiscall sub_4a2cb0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  Sprite_SBox__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a2cc0 */
extern void __thiscall Sprite_Seed__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a2cc0(int4 *this, int4 a1);
int4 __thiscall sub_4a2cc0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Seed__dtor(this_00);
  XSmartObject__dtor(this + 0x191);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a2cd0 */
extern void __thiscall Sprite_Seed__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a2cd0(int4 *this, int4 a1);
int4 __thiscall sub_4a2cd0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf24;
  Sprite_Seed__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a2ce0 */
#define xRam00669d84 (*(xunknown4 *)A(0x669d84))
#define iRam00669d80 (*(int4 *)A(0x669d80))
#define xRam005b315c (*(xunknown4 *)A(0x5b315c))
#define iRam005b3158 (*(int4 *)A(0x5b3158))
int4 __cdecl sub_4a2ce0(void);
int4 __cdecl sub_4a2ce0(void)

{
  iRam00669d80 = iRam005b3158;
  xRam00669d84 = xRam005b315c;
  return iRam005b3158;
}
#undef xRam00669d84
#undef iRam00669d80
#undef xRam005b315c
#undef iRam005b3158

/* 4a2d00 */
#define iRam00669d70 (*(int4 *)A(0x669d70))
#define xRam00669d74 (*(xunknown4 *)A(0x669d74))
#define xRam005b3164 (*(xunknown4 *)A(0x5b3164))
#define iRam005b3160 (*(int4 *)A(0x5b3160))
int4 __cdecl sub_4a2d00(void);
int4 __cdecl sub_4a2d00(void)

{
  iRam00669d70 = iRam005b3160;
  xRam00669d74 = xRam005b3164;
  return iRam005b3160;
}
#undef iRam00669d70
#undef xRam00669d74
#undef xRam005b3164
#undef iRam005b3160

/* 4a2d20 */
#define xRam005b316c (*(xunknown4 *)A(0x5b316c))
#define iRam00669d90 (*(int4 *)A(0x669d90))
#define iRam005b3168 (*(int4 *)A(0x5b3168))
#define xRam00669d94 (*(xunknown4 *)A(0x669d94))
int4 __cdecl sub_4a2d20(void);
int4 __cdecl sub_4a2d20(void)

{
  iRam00669d90 = iRam005b3168;
  xRam00669d94 = xRam005b316c;
  return iRam005b3168;
}
#undef xRam005b316c
#undef iRam00669d90
#undef iRam005b3168
#undef xRam00669d94

/* 4a2d40 */
#define fRam00669d78 (*(float8 *)A(0x669d78))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b3158 (*(float8 *)A(0x5b3158))
int4 __cdecl sub_4a2d40(void);
int4 __cdecl sub_4a2d40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d78 = fRam005a7668 / _iRam005b3158;
  return in_EAX;
}
#undef fRam00669d78
#undef fRam005a7668
#undef _iRam005b3158

/* 4a27f0 */
extern void __thiscall Sprite_SBox__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a27f0(int4 *this, int4 a1);
int4 __thiscall sub_4a27f0(int4 *this, int4 a1)

{
  Sprite_SBox__dtor(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a2c70 */
int4 __thiscall sub_4a2c70(int4 *this, int4 a1);
int4 __thiscall sub_4a2c70(int4 *this, int4 a1)

{
  if ((((*(int4 *)a1 < *this) || (this[2] <= *(int4 *)a1)) || (*(int4 *)(a1 + 4) < this[1])) ||
     (this[3] <= *(int4 *)(a1 + 4))) {
    return 0;
  }
  return 1;
}

/* 4a2d60 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669da0 (*(float8 *)A(0x669da0))
#define _iRam005b3158 (*(float8 *)A(0x5b3158))
int4 __cdecl sub_4a2d60(void);
int4 __cdecl sub_4a2d60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669da0 = _iRam005b3158 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669da0
#undef _iRam005b3158

/* 4a2d80 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b3168 (*(float8 *)A(0x5b3168))
#define fRam00669d88 (*(float8 *)A(0x669d88))
int4 __cdecl sub_4a2d80(void);
int4 __cdecl sub_4a2d80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d88 = fRam005a7678 / _iRam005b3168;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b3168
#undef fRam00669d88

/* 4a2da0 */
#define fRam00669d98 (*(float8 *)A(0x669d98))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b3168 (*(float8 *)A(0x5b3168))
int4 __cdecl sub_4a2da0(void);
int4 __cdecl sub_4a2da0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d98 = _iRam005b3168 * fRam005a7680;
  return in_EAX;
}
#undef fRam00669d98
#undef fRam005a7680
#undef _iRam005b3168

/* 4a2e90 */
extern void __thiscall Sprite_Shel__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a2e90(int4 *this, int4 a1);
int4 __thiscall sub_4a2e90(int4 *this, int4 a1)

{
  Sprite_Shel__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a2f50 */
extern void __thiscall Sprite_Shel__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a2f50(int4 *this, int4 a1);
int4 __thiscall sub_4a2f50(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Shel__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a2f60 */
extern void __thiscall Sprite_Shel__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a2f60(int4 *this, int4 a1);
int4 __thiscall sub_4a2f60(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  Sprite_Shel__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a2f70 */
#define iRam00669db8 (*(int4 *)A(0x669db8))
#define xRam005b34d4 (*(xunknown4 *)A(0x5b34d4))
#define iRam005b34d0 (*(int4 *)A(0x5b34d0))
#define xRam00669dbc (*(xunknown4 *)A(0x669dbc))
int4 __cdecl sub_4a2f70(void);
int4 __cdecl sub_4a2f70(void)

{
  iRam00669db8 = iRam005b34d0;
  xRam00669dbc = xRam005b34d4;
  return iRam005b34d0;
}
#undef iRam00669db8
#undef xRam005b34d4
#undef iRam005b34d0
#undef xRam00669dbc

/* 4a2f90 */
#define xRam00669dac (*(xunknown4 *)A(0x669dac))
#define iRam00669da8 (*(int4 *)A(0x669da8))
#define iRam005b34d8 (*(int4 *)A(0x5b34d8))
#define xRam005b34dc (*(xunknown4 *)A(0x5b34dc))
int4 __cdecl sub_4a2f90(void);
int4 __cdecl sub_4a2f90(void)

{
  iRam00669da8 = iRam005b34d8;
  xRam00669dac = xRam005b34dc;
  return iRam005b34d8;
}
#undef xRam00669dac
#undef iRam00669da8
#undef iRam005b34d8
#undef xRam005b34dc

/* 4a2fb0 */
#define iRam00669dc8 (*(int4 *)A(0x669dc8))
#define xRam00669dcc (*(xunknown4 *)A(0x669dcc))
#define xRam005b34e4 (*(xunknown4 *)A(0x5b34e4))
#define iRam005b34e0 (*(int4 *)A(0x5b34e0))
int4 __cdecl sub_4a2fb0(void);
int4 __cdecl sub_4a2fb0(void)

{
  iRam00669dc8 = iRam005b34e0;
  xRam00669dcc = xRam005b34e4;
  return iRam005b34e0;
}
#undef iRam00669dc8
#undef xRam00669dcc
#undef xRam005b34e4
#undef iRam005b34e0

/* 4a2fd0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669db0 (*(float8 *)A(0x669db0))
#define _iRam005b34d0 (*(float8 *)A(0x5b34d0))
int4 __cdecl sub_4a2fd0(void);
int4 __cdecl sub_4a2fd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669db0 = fRam005a7668 / _iRam005b34d0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00669db0
#undef _iRam005b34d0

/* 4a2ff0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b34d0 (*(float8 *)A(0x5b34d0))
#define fRam00669dd8 (*(float8 *)A(0x669dd8))
int4 __cdecl sub_4a2ff0(void);
int4 __cdecl sub_4a2ff0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669dd8 = _iRam005b34d0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b34d0
#undef fRam00669dd8
