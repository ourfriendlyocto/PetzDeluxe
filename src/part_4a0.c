#include "petz.h"

/* 4a0160 */
extern void __thiscall Sprite_Pict__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a0160(int4 *this, int4 a1);
int4 __thiscall sub_4a0160(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Pict__dtor(this_00);
  XSmartObject__dtor(this + 0x275);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a0170 */
extern void __thiscall Sprite_Pict__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a0170(int4 *this, int4 a1);
int4 __thiscall sub_4a0170(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x1008;
  Sprite_Pict__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a0180 */
#define iRam00669ca0 (*(int4 *)A(0x669ca0))
#define xRam00669ca4 (*(xunknown4 *)A(0x669ca4))
#define xRam005b1cb4 (*(xunknown4 *)A(0x5b1cb4))
#define iRam005b1cb0 (*(int4 *)A(0x5b1cb0))
int4 __cdecl sub_4a0180(void);
int4 __cdecl sub_4a0180(void)

{
  iRam00669ca0 = iRam005b1cb0;
  xRam00669ca4 = xRam005b1cb4;
  return iRam005b1cb0;
}
#undef iRam00669ca0
#undef xRam00669ca4
#undef xRam005b1cb4
#undef iRam005b1cb0

/* 4a01a0 */
#define iRam00669c90 (*(int4 *)A(0x669c90))
#define xRam005b1cbc (*(xunknown4 *)A(0x5b1cbc))
#define iRam005b1cb8 (*(int4 *)A(0x5b1cb8))
#define xRam00669c94 (*(xunknown4 *)A(0x669c94))
int4 __cdecl sub_4a01a0(void);
int4 __cdecl sub_4a01a0(void)

{
  iRam00669c90 = iRam005b1cb8;
  xRam00669c94 = xRam005b1cbc;
  return iRam005b1cb8;
}
#undef iRam00669c90
#undef xRam005b1cbc
#undef iRam005b1cb8
#undef xRam00669c94

/* 4a01c0 */
#define iRam00669cb0 (*(int4 *)A(0x669cb0))
#define iRam005b1cc0 (*(int4 *)A(0x5b1cc0))
#define xRam00669cb4 (*(xunknown4 *)A(0x669cb4))
#define xRam005b1cc4 (*(xunknown4 *)A(0x5b1cc4))
int4 __cdecl sub_4a01c0(void);
int4 __cdecl sub_4a01c0(void)

{
  iRam00669cb0 = iRam005b1cc0;
  xRam00669cb4 = xRam005b1cc4;
  return iRam005b1cc0;
}
#undef iRam00669cb0
#undef iRam005b1cc0
#undef xRam00669cb4
#undef xRam005b1cc4

/* 4a01e0 */
#define fRam00669c98 (*(float8 *)A(0x669c98))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b1cb0 (*(float8 *)A(0x5b1cb0))
int4 __cdecl sub_4a01e0(void);
int4 __cdecl sub_4a01e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c98 = fRam005a7668 / _iRam005b1cb0;
  return in_EAX;
}
#undef fRam00669c98
#undef fRam005a7668
#undef _iRam005b1cb0

/* 4a0200 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669cc0 (*(float8 *)A(0x669cc0))
#define _iRam005b1cb0 (*(float8 *)A(0x5b1cb0))
int4 __cdecl sub_4a0200(void);
int4 __cdecl sub_4a0200(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669cc0 = _iRam005b1cb0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669cc0
#undef _iRam005b1cb0

/* 4a0220 */
#define fRam00669ca8 (*(float8 *)A(0x669ca8))
#define _iRam005b1cc0 (*(float8 *)A(0x5b1cc0))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_4a0220(void);
int4 __cdecl sub_4a0220(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ca8 = fRam005a7678 / _iRam005b1cc0;
  return in_EAX;
}
#undef fRam00669ca8
#undef _iRam005b1cc0
#undef fRam005a7678

/* 4a0240 */
#define _iRam005b1cc0 (*(float8 *)A(0x5b1cc0))
#define fRam00669cb8 (*(float8 *)A(0x669cb8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4a0240(void);
int4 __cdecl sub_4a0240(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669cb8 = _iRam005b1cc0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b1cc0
#undef fRam00669cb8
#undef fRam005a7680

/* 4a0310 */
extern void __thiscall Sprite_Pill__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a0310(int4 *this, int4 a1);
int4 __thiscall sub_4a0310(int4 *this, int4 a1)

{
  Sprite_Pill__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a05b0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b2028 (*(float8 *)A(0x5b2028))
#define fRam00669cd0 (*(float8 *)A(0x669cd0))
int4 __cdecl sub_4a05b0(void);
int4 __cdecl sub_4a05b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669cd0 = fRam005a7668 / _iRam005b2028;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005b2028
#undef fRam00669cd0

/* 4a05d0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669cf8 (*(float8 *)A(0x669cf8))
#define _iRam005b2028 (*(float8 *)A(0x5b2028))
int4 __cdecl sub_4a05d0(void);
int4 __cdecl sub_4a05d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669cf8 = _iRam005b2028 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669cf8
#undef _iRam005b2028

/* 4a05f0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b2038 (*(float8 *)A(0x5b2038))
#define fRam00669ce0 (*(float8 *)A(0x669ce0))
int4 __cdecl sub_4a05f0(void);
int4 __cdecl sub_4a05f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ce0 = fRam005a7678 / _iRam005b2038;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b2038
#undef fRam00669ce0

/* 4a0610 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b2038 (*(float8 *)A(0x5b2038))
#define fRam00669cf0 (*(float8 *)A(0x669cf0))
int4 __cdecl sub_4a0610(void);
int4 __cdecl sub_4a0610(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669cf0 = _iRam005b2038 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005b2038
#undef fRam00669cf0

/* 4a06f0 */
extern void __thiscall Sprite_Post__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a06f0(int4 *this, int4 a1);
int4 __thiscall sub_4a06f0(int4 *this, int4 a1)

{
  Sprite_Post__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a0530 */
extern void __thiscall Sprite_Pill__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a0530(int4 *this, int4 a1);
int4 __thiscall sub_4a0530(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Pill__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a0540 */
extern void __thiscall Sprite_Pill__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a0540(int4 *this, int4 a1);
int4 __thiscall sub_4a0540(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  Sprite_Pill__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a0550 */
#define xRam005b202c (*(xunknown4 *)A(0x5b202c))
#define iRam00669cd8 (*(int4 *)A(0x669cd8))
#define xRam00669cdc (*(xunknown4 *)A(0x669cdc))
#define iRam005b2028 (*(int4 *)A(0x5b2028))
int4 __cdecl sub_4a0550(void);
int4 __cdecl sub_4a0550(void)

{
  iRam00669cd8 = iRam005b2028;
  xRam00669cdc = xRam005b202c;
  return iRam005b2028;
}
#undef xRam005b202c
#undef iRam00669cd8
#undef xRam00669cdc
#undef iRam005b2028

/* 4a0570 */
#define xRam005b2034 (*(xunknown4 *)A(0x5b2034))
#define iRam00669cc8 (*(int4 *)A(0x669cc8))
#define iRam005b2030 (*(int4 *)A(0x5b2030))
#define xRam00669ccc (*(xunknown4 *)A(0x669ccc))
int4 __cdecl sub_4a0570(void);
int4 __cdecl sub_4a0570(void)

{
  iRam00669cc8 = iRam005b2030;
  xRam00669ccc = xRam005b2034;
  return iRam005b2030;
}
#undef xRam005b2034
#undef iRam00669cc8
#undef iRam005b2030
#undef xRam00669ccc

/* 4a0590 */
#define iRam00669ce8 (*(int4 *)A(0x669ce8))
#define xRam005b203c (*(xunknown4 *)A(0x5b203c))
#define xRam00669cec (*(xunknown4 *)A(0x669cec))
#define iRam005b2038 (*(int4 *)A(0x5b2038))
int4 __cdecl sub_4a0590(void);
int4 __cdecl sub_4a0590(void)

{
  iRam00669ce8 = iRam005b2038;
  xRam00669cec = xRam005b203c;
  return iRam005b2038;
}
#undef iRam00669ce8
#undef xRam005b203c
#undef xRam00669cec
#undef iRam005b2038

/* 4a0860 */
extern void __thiscall Sprite_Post__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a0860(int4 *this, int4 a1);
int4 __thiscall sub_4a0860(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Post__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a0870 */
extern void __thiscall Sprite_Post__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a0870(int4 *this, int4 a1);
int4 __thiscall sub_4a0870(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  Sprite_Post__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a0880 */
#define xRam005b23a4 (*(xunknown4 *)A(0x5b23a4))
#define xRam00669d14 (*(xunknown4 *)A(0x669d14))
#define iRam00669d10 (*(int4 *)A(0x669d10))
#define iRam005b23a0 (*(int4 *)A(0x5b23a0))
int4 __cdecl sub_4a0880(void);
int4 __cdecl sub_4a0880(void)

{
  iRam00669d10 = iRam005b23a0;
  xRam00669d14 = xRam005b23a4;
  return iRam005b23a0;
}
#undef xRam005b23a4
#undef xRam00669d14
#undef iRam00669d10
#undef iRam005b23a0

/* 4a08a0 */
#define xRam00669d04 (*(xunknown4 *)A(0x669d04))
#define xRam005b23ac (*(xunknown4 *)A(0x5b23ac))
#define iRam005b23a8 (*(int4 *)A(0x5b23a8))
#define iRam00669d00 (*(int4 *)A(0x669d00))
int4 __cdecl sub_4a08a0(void);
int4 __cdecl sub_4a08a0(void)

{
  iRam00669d00 = iRam005b23a8;
  xRam00669d04 = xRam005b23ac;
  return iRam005b23a8;
}
#undef xRam00669d04
#undef xRam005b23ac
#undef iRam005b23a8
#undef iRam00669d00

/* 4a08c0 */
#define xRam00669d24 (*(xunknown4 *)A(0x669d24))
#define xRam005b23b4 (*(xunknown4 *)A(0x5b23b4))
#define iRam005b23b0 (*(int4 *)A(0x5b23b0))
#define iRam00669d20 (*(int4 *)A(0x669d20))
int4 __cdecl sub_4a08c0(void);
int4 __cdecl sub_4a08c0(void)

{
  iRam00669d20 = iRam005b23b0;
  xRam00669d24 = xRam005b23b4;
  return iRam005b23b0;
}
#undef xRam00669d24
#undef xRam005b23b4
#undef iRam005b23b0
#undef iRam00669d20

/* 4a08e0 */
#define fRam00669d08 (*(float8 *)A(0x669d08))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b23a0 (*(float8 *)A(0x5b23a0))
int4 __cdecl sub_4a08e0(void);
int4 __cdecl sub_4a08e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d08 = fRam005a7668 / _iRam005b23a0;
  return in_EAX;
}
#undef fRam00669d08
#undef fRam005a7668
#undef _iRam005b23a0

/* 4a0900 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669d30 (*(float8 *)A(0x669d30))
#define _iRam005b23a0 (*(float8 *)A(0x5b23a0))
int4 __cdecl sub_4a0900(void);
int4 __cdecl sub_4a0900(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d30 = _iRam005b23a0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669d30
#undef _iRam005b23a0

/* 4a0920 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669d18 (*(float8 *)A(0x669d18))
#define _iRam005b23b0 (*(float8 *)A(0x5b23b0))
int4 __cdecl sub_4a0920(void);
int4 __cdecl sub_4a0920(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d18 = fRam005a7678 / _iRam005b23b0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669d18
#undef _iRam005b23b0

/* 4a0940 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669d28 (*(float8 *)A(0x669d28))
#define _iRam005b23b0 (*(float8 *)A(0x5b23b0))
int4 __cdecl sub_4a0940(void);
int4 __cdecl sub_4a0940(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669d28 = _iRam005b23b0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00669d28
#undef _iRam005b23b0

/* 4a0a30 */
extern void __thiscall Sprite_PLid__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a0a30(int4 *this, int4 a1);
int4 __thiscall sub_4a0a30(int4 *this, int4 a1)

{
  Sprite_PLid__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a0c80 */
extern void __thiscall Sprite_Pres__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a0c80(int4 *this, int4 a1);
int4 __thiscall sub_4a0c80(int4 *this, int4 a1)

{
  Sprite_Pres__dtor(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
