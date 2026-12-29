#include "petz.h"

/* 49b0a0 */
extern void __thiscall Sprite_Crum__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49b0a0(int4 *this, int4 a1);
int4 __thiscall sub_49b0a0(int4 *this, int4 a1)

{
  Sprite_Crum__dtor(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 49b270 */
extern void __thiscall Sprite_Food__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49b270(int4 *this, int4 a1);
int4 __thiscall sub_49b270(int4 *this, int4 a1)

{
  Sprite_Food__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 49b390 */
extern void __thiscall Sprite_Crum__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49b390(int4 *this, int4 a1);
int4 __thiscall sub_49b390(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Crum__dtor(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49b3a0 */
extern void __thiscall Sprite_Crum__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49b3a0(int4 *this, int4 a1);
int4 __thiscall sub_49b3a0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  Sprite_Crum__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49b3b0 */
extern void __thiscall Sprite_Food__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49b3b0(int4 *this, int4 a1);
int4 __thiscall sub_49b3b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Food__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49b3c0 */
extern void __thiscall Sprite_Food__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49b3c0(int4 *this, int4 a1);
int4 __thiscall sub_49b3c0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  Sprite_Food__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49b3d0 */
#define xRam005afc5c (*(xunknown4 *)A(0x5afc5c))
#define xRam00669ae4 (*(xunknown4 *)A(0x669ae4))
#define iRam00669ae0 (*(int4 *)A(0x669ae0))
#define iRam005afc58 (*(int4 *)A(0x5afc58))
int4 __cdecl sub_49b3d0(void);
int4 __cdecl sub_49b3d0(void)

{
  iRam00669ae0 = iRam005afc58;
  xRam00669ae4 = xRam005afc5c;
  return iRam005afc58;
}
#undef xRam005afc5c
#undef xRam00669ae4
#undef iRam00669ae0
#undef iRam005afc58

/* 49b3f0 */
#define xRam005afc64 (*(xunknown4 *)A(0x5afc64))
#define iRam005afc60 (*(int4 *)A(0x5afc60))
#define xRam00669ad4 (*(xunknown4 *)A(0x669ad4))
#define iRam00669ad0 (*(int4 *)A(0x669ad0))
int4 __cdecl sub_49b3f0(void);
int4 __cdecl sub_49b3f0(void)

{
  iRam00669ad0 = iRam005afc60;
  xRam00669ad4 = xRam005afc64;
  return iRam005afc60;
}
#undef xRam005afc64
#undef iRam005afc60
#undef xRam00669ad4
#undef iRam00669ad0

/* 49b410 */
#define xRam005afc6c (*(xunknown4 *)A(0x5afc6c))
#define xRam00669af4 (*(xunknown4 *)A(0x669af4))
#define iRam005afc68 (*(int4 *)A(0x5afc68))
#define iRam00669af0 (*(int4 *)A(0x669af0))
int4 __cdecl sub_49b410(void);
int4 __cdecl sub_49b410(void)

{
  iRam00669af0 = iRam005afc68;
  xRam00669af4 = xRam005afc6c;
  return iRam005afc68;
}
#undef xRam005afc6c
#undef xRam00669af4
#undef iRam005afc68
#undef iRam00669af0

/* 49b430 */
#define fRam00669ad8 (*(float8 *)A(0x669ad8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005afc58 (*(float8 *)A(0x5afc58))
int4 __cdecl sub_49b430(void);
int4 __cdecl sub_49b430(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ad8 = fRam005a7668 / _iRam005afc58;
  return in_EAX;
}
#undef fRam00669ad8
#undef fRam005a7668
#undef _iRam005afc58

/* 49b450 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005afc58 (*(float8 *)A(0x5afc58))
#define fRam00669b00 (*(float8 *)A(0x669b00))
int4 __cdecl sub_49b450(void);
int4 __cdecl sub_49b450(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b00 = _iRam005afc58 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005afc58
#undef fRam00669b00

/* 49b470 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005afc68 (*(float8 *)A(0x5afc68))
#define fRam00669ae8 (*(float8 *)A(0x669ae8))
int4 __cdecl sub_49b470(void);
int4 __cdecl sub_49b470(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ae8 = fRam005a7678 / _iRam005afc68;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005afc68
#undef fRam00669ae8

/* 49b490 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005afc68 (*(float8 *)A(0x5afc68))
#define fRam00669af8 (*(float8 *)A(0x669af8))
int4 __cdecl sub_49b490(void);
int4 __cdecl sub_49b490(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669af8 = _iRam005afc68 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005afc68
#undef fRam00669af8

/* 49b830 */
#define iRam005affe0 (*(int4 *)A(0x5affe0))
#define iRam00669b28 (*(int4 *)A(0x669b28))
#define xRam00669b2c (*(xunknown4 *)A(0x669b2c))
#define xRam005affe4 (*(xunknown4 *)A(0x5affe4))
int4 __cdecl sub_49b830(void);
int4 __cdecl sub_49b830(void)

{
  iRam00669b28 = iRam005affe0;
  xRam00669b2c = xRam005affe4;
  return iRam005affe0;
}
#undef iRam005affe0
#undef iRam00669b28
#undef xRam00669b2c
#undef xRam005affe4

/* 49b850 */
#define _iRam005affd0 (*(float8 *)A(0x5affd0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669b10 (*(float8 *)A(0x669b10))
int4 __cdecl sub_49b850(void);
int4 __cdecl sub_49b850(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b10 = fRam005a7668 / _iRam005affd0;
  return in_EAX;
}
#undef _iRam005affd0
#undef fRam005a7668
#undef fRam00669b10

/* 49b870 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005affd0 (*(float8 *)A(0x5affd0))
#define fRam00669b38 (*(float8 *)A(0x669b38))
int4 __cdecl sub_49b870(void);
int4 __cdecl sub_49b870(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b38 = _iRam005affd0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005affd0
#undef fRam00669b38

/* 49b890 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005affe0 (*(float8 *)A(0x5affe0))
#define fRam00669b20 (*(float8 *)A(0x669b20))
int4 __cdecl sub_49b890(void);
int4 __cdecl sub_49b890(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b20 = fRam005a7678 / _iRam005affe0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005affe0
#undef fRam00669b20

/* 49b8b0 */
#define _iRam005affe0 (*(float8 *)A(0x5affe0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669b30 (*(float8 *)A(0x669b30))
int4 __cdecl sub_49b8b0(void);
int4 __cdecl sub_49b8b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b30 = _iRam005affe0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005affe0
#undef fRam005a7680
#undef fRam00669b30

/* 49b590 */
extern void __thiscall Sprite_Fthr__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49b590(int4 *this, int4 a1);
int4 __thiscall sub_49b590(int4 *this, int4 a1)

{
  Sprite_Fthr__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 49b7d0 */
extern void __thiscall Sprite_Fthr__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49b7d0(int4 *this, int4 a1);
int4 __thiscall sub_49b7d0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Fthr__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49b7e0 */
extern void __thiscall Sprite_Fthr__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49b7e0(int4 *this, int4 a1);
int4 __thiscall sub_49b7e0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  Sprite_Fthr__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49b7f0 */
#define iRam005affd0 (*(int4 *)A(0x5affd0))
#define xRam005affd4 (*(xunknown4 *)A(0x5affd4))
#define xRam00669b1c (*(xunknown4 *)A(0x669b1c))
#define iRam00669b18 (*(int4 *)A(0x669b18))
int4 __cdecl sub_49b7f0(void);
int4 __cdecl sub_49b7f0(void)

{
  iRam00669b18 = iRam005affd0;
  xRam00669b1c = xRam005affd4;
  return iRam005affd0;
}
#undef iRam005affd0
#undef xRam005affd4
#undef xRam00669b1c
#undef iRam00669b18

/* 49b810 */
#define iRam005affd8 (*(int4 *)A(0x5affd8))
#define xRam00669b0c (*(xunknown4 *)A(0x669b0c))
#define xRam005affdc (*(xunknown4 *)A(0x5affdc))
#define iRam00669b08 (*(int4 *)A(0x669b08))
int4 __cdecl sub_49b810(void);
int4 __cdecl sub_49b810(void)

{
  iRam00669b08 = iRam005affd8;
  xRam00669b0c = xRam005affdc;
  return iRam005affd8;
}
#undef iRam005affd8
#undef xRam00669b0c
#undef xRam005affdc
#undef iRam00669b08

/* 49b9d0 */
extern void __thiscall Sprite_Hole__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49b9d0(int4 *this, int4 a1);
int4 __thiscall sub_49b9d0(int4 *this, int4 a1)

{
  Sprite_Hole__dtor(this);
  XSmartObject__dtor(this + 0xf20);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
