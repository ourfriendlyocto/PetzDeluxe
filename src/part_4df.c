#include "petz.h"

/* 4df160 */
#define xRam0066aaf4 (*(xunknown4 *)A(0x66aaf4))
#define xRam005ba1a4 (*(xunknown4 *)A(0x5ba1a4))
#define iRam005ba1a0 (*(int4 *)A(0x5ba1a0))
#define iRam0066aaf0 (*(int4 *)A(0x66aaf0))
int4 __cdecl sub_4df160(void);
int4 __cdecl sub_4df160(void)

{
  iRam0066aaf0 = iRam005ba1a0;
  xRam0066aaf4 = xRam005ba1a4;
  return iRam005ba1a0;
}
#undef xRam0066aaf4
#undef xRam005ba1a4
#undef iRam005ba1a0
#undef iRam0066aaf0

/* 4df180 */
#define xRam0066aae4 (*(xunknown4 *)A(0x66aae4))
#define iRam0066aae0 (*(int4 *)A(0x66aae0))
#define iRam005ba1a8 (*(int4 *)A(0x5ba1a8))
#define xRam005ba1ac (*(xunknown4 *)A(0x5ba1ac))
int4 __cdecl sub_4df180(void);
int4 __cdecl sub_4df180(void)

{
  iRam0066aae0 = iRam005ba1a8;
  xRam0066aae4 = xRam005ba1ac;
  return iRam005ba1a8;
}
#undef xRam0066aae4
#undef iRam0066aae0
#undef iRam005ba1a8
#undef xRam005ba1ac

/* 4df1a0 */
#define iRam005ba1b0 (*(int4 *)A(0x5ba1b0))
#define iRam0066ab00 (*(int4 *)A(0x66ab00))
#define xRam005ba1b4 (*(xunknown4 *)A(0x5ba1b4))
#define xRam0066ab04 (*(xunknown4 *)A(0x66ab04))
int4 __cdecl sub_4df1a0(void);
int4 __cdecl sub_4df1a0(void)

{
  iRam0066ab00 = iRam005ba1b0;
  xRam0066ab04 = xRam005ba1b4;
  return iRam005ba1b0;
}
#undef iRam005ba1b0
#undef iRam0066ab00
#undef xRam005ba1b4
#undef xRam0066ab04

/* 4df1c0 */
#define fRam0066aae8 (*(float8 *)A(0x66aae8))
#define _iRam005ba1a0 (*(float8 *)A(0x5ba1a0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_4df1c0(void);
int4 __cdecl sub_4df1c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aae8 = fRam005a7668 / _iRam005ba1a0;
  return in_EAX;
}
#undef fRam0066aae8
#undef _iRam005ba1a0
#undef fRam005a7668

/* 4df1e0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005ba1a0 (*(float8 *)A(0x5ba1a0))
#define fRam0066ab10 (*(float8 *)A(0x66ab10))
int4 __cdecl sub_4df1e0(void);
int4 __cdecl sub_4df1e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ab10 = _iRam005ba1a0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005ba1a0
#undef fRam0066ab10

/* 4df200 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005ba1b0 (*(float8 *)A(0x5ba1b0))
#define fRam0066aaf8 (*(float8 *)A(0x66aaf8))
int4 __cdecl sub_4df200(void);
int4 __cdecl sub_4df200(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aaf8 = fRam005a7678 / _iRam005ba1b0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005ba1b0
#undef fRam0066aaf8

/* 4df220 */
#define _iRam005ba1b0 (*(float8 *)A(0x5ba1b0))
#define fRam0066ab08 (*(float8 *)A(0x66ab08))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4df220(void);
int4 __cdecl sub_4df220(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ab08 = _iRam005ba1b0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005ba1b0
#undef fRam0066ab08
#undef fRam005a7680

/* 4df120 */
int4 __thiscall sub_4df120(int4 *this);
int4 __thiscall sub_4df120(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5ba188);
  return (int4)this;
}

/* 4df140 */
extern void __thiscall Sprite_Adpt__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4df140(int4 *this, int4 a1);
int4 __thiscall sub_4df140(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Adpt__dtor(this_00);
  XSmartObject__dtor(this + 0x1b5);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4df150 */
extern void __thiscall Sprite_Adpt__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4df150(int4 *this, int4 a1);
int4 __thiscall sub_4df150(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf48;
  Sprite_Adpt__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4df3a0 */
extern void __thiscall Sprite_Cabn__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4df3a0(int4 *this, int4 a1);
int4 __thiscall sub_4df3a0(int4 *this, int4 a1)

{
  Sprite_Cabn__dtor(this);
  XSmartObject__dtor(this + 0xf32);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
