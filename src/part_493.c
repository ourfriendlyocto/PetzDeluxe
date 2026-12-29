#include "petz.h"

/* 493160 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669790 (*(float8 *)A(0x669790))
#define _iRam005abc60 (*(float8 *)A(0x5abc60))
int4 __cdecl sub_493160(void);
int4 __cdecl sub_493160(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669790 = fRam005a7668 / _iRam005abc60;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00669790
#undef _iRam005abc60

/* 493180 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005abc60 (*(float8 *)A(0x5abc60))
#define fRam006697b8 (*(float8 *)A(0x6697b8))
int4 __cdecl sub_493180(void);
int4 __cdecl sub_493180(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006697b8 = _iRam005abc60 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005abc60
#undef fRam006697b8

/* 4931a0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006697a0 (*(float8 *)A(0x6697a0))
#define _iRam005abc70 (*(float8 *)A(0x5abc70))
int4 __cdecl sub_4931a0(void);
int4 __cdecl sub_4931a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006697a0 = fRam005a7678 / _iRam005abc70;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006697a0
#undef _iRam005abc70

/* 4931c0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006697b0 (*(float8 *)A(0x6697b0))
#define _iRam005abc70 (*(float8 *)A(0x5abc70))
int4 __cdecl sub_4931c0(void);
int4 __cdecl sub_4931c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006697b0 = _iRam005abc70 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam006697b0
#undef _iRam005abc70

/* 4930c0 */
extern void __thiscall ToySprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4930c0(int4 *this, int4 a1);
int4 __thiscall sub_4930c0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  ToySprite__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4930d0 */
extern void __thiscall ToySprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4930d0(int4 *this, int4 a1);
int4 __thiscall sub_4930d0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  ToySprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4930e0 */
extern void __thiscall Sprite_Ball__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4930e0(int4 *this, int4 a1);
int4 __thiscall sub_4930e0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Ball__dtor(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4930f0 */
extern void __thiscall Sprite_Ball__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4930f0(int4 *this, int4 a1);
int4 __thiscall sub_4930f0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  Sprite_Ball__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 493100 */
#define xRam005abc64 (*(xunknown4 *)A(0x5abc64))
#define iRam005abc60 (*(int4 *)A(0x5abc60))
#define xRam0066979c (*(xunknown4 *)A(0x66979c))
#define iRam00669798 (*(int4 *)A(0x669798))
int4 __cdecl sub_493100(void);
int4 __cdecl sub_493100(void)

{
  iRam00669798 = iRam005abc60;
  xRam0066979c = xRam005abc64;
  return iRam005abc60;
}
#undef xRam005abc64
#undef iRam005abc60
#undef xRam0066979c
#undef iRam00669798

/* 493120 */
#define xRam005abc6c (*(xunknown4 *)A(0x5abc6c))
#define xRam0066978c (*(xunknown4 *)A(0x66978c))
#define iRam005abc68 (*(int4 *)A(0x5abc68))
#define iRam00669788 (*(int4 *)A(0x669788))
int4 __cdecl sub_493120(void);
int4 __cdecl sub_493120(void)

{
  iRam00669788 = iRam005abc68;
  xRam0066978c = xRam005abc6c;
  return iRam005abc68;
}
#undef xRam005abc6c
#undef xRam0066978c
#undef iRam005abc68
#undef iRam00669788

/* 493140 */
#define xRam005abc74 (*(xunknown4 *)A(0x5abc74))
#define iRam006697a8 (*(int4 *)A(0x6697a8))
#define xRam006697ac (*(xunknown4 *)A(0x6697ac))
#define iRam005abc70 (*(int4 *)A(0x5abc70))
int4 __cdecl sub_493140(void);
int4 __cdecl sub_493140(void)

{
  iRam006697a8 = iRam005abc70;
  xRam006697ac = xRam005abc74;
  return iRam005abc70;
}
#undef xRam005abc74
#undef iRam006697a8
#undef xRam006697ac
#undef iRam005abc70

/* 493320 */
extern void __thiscall Sprite_Bask__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_493320(int4 *this, int4 a1);
int4 __thiscall sub_493320(int4 *this, int4 a1)

{
  Sprite_Bask__dtor(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 493cf0 */
#define iRam006697e0 (*(int4 *)A(0x6697e0))
#define xRam005abff4 (*(xunknown4 *)A(0x5abff4))
#define xRam006697e4 (*(xunknown4 *)A(0x6697e4))
#define iRam005abff0 (*(int4 *)A(0x5abff0))
int4 __cdecl sub_493cf0(void);
int4 __cdecl sub_493cf0(void)

{
  iRam006697e0 = iRam005abff0;
  xRam006697e4 = xRam005abff4;
  return iRam005abff0;
}
#undef iRam006697e0
#undef xRam005abff4
#undef xRam006697e4
#undef iRam005abff0

/* 493d10 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006697c8 (*(float8 *)A(0x6697c8))
#define _iRam005abfe0 (*(float8 *)A(0x5abfe0))
int4 __cdecl sub_493d10(void);
int4 __cdecl sub_493d10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006697c8 = fRam005a7668 / _iRam005abfe0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam006697c8
#undef _iRam005abfe0

/* 493d30 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam006697f0 (*(float8 *)A(0x6697f0))
#define _iRam005abfe0 (*(float8 *)A(0x5abfe0))
int4 __cdecl sub_493d30(void);
int4 __cdecl sub_493d30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006697f0 = _iRam005abfe0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam006697f0
#undef _iRam005abfe0

/* 493d50 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006697d8 (*(float8 *)A(0x6697d8))
#define _iRam005abff0 (*(float8 *)A(0x5abff0))
int4 __cdecl sub_493d50(void);
int4 __cdecl sub_493d50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006697d8 = fRam005a7678 / _iRam005abff0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006697d8
#undef _iRam005abff0

/* 493d70 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005abff0 (*(float8 *)A(0x5abff0))
#define fRam006697e8 (*(float8 *)A(0x6697e8))
int4 __cdecl sub_493d70(void);
int4 __cdecl sub_493d70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006697e8 = _iRam005abff0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005abff0
#undef fRam006697e8

/* 493e90 */
extern void __thiscall Sprite_Balloon__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_493e90(int4 *this, int4 a1);
int4 __thiscall sub_493e90(int4 *this, int4 a1)

{
  Sprite_Balloon__dtor(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 493c90 */
extern void __thiscall Sprite_Bask__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_493c90(int4 *this, int4 a1);
int4 __thiscall sub_493c90(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Bask__dtor(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 493ca0 */
extern void __thiscall Sprite_Bask__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_493ca0(int4 *this, int4 a1);
int4 __thiscall sub_493ca0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  Sprite_Bask__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 493cb0 */
#define xRam005abfe4 (*(xunknown4 *)A(0x5abfe4))
#define iRam006697d0 (*(int4 *)A(0x6697d0))
#define iRam005abfe0 (*(int4 *)A(0x5abfe0))
#define xRam006697d4 (*(xunknown4 *)A(0x6697d4))
int4 __cdecl sub_493cb0(void);
int4 __cdecl sub_493cb0(void)

{
  iRam006697d0 = iRam005abfe0;
  xRam006697d4 = xRam005abfe4;
  return iRam005abfe0;
}
#undef xRam005abfe4
#undef iRam006697d0
#undef iRam005abfe0
#undef xRam006697d4

/* 493cd0 */
#define xRam006697c4 (*(xunknown4 *)A(0x6697c4))
#define xRam005abfec (*(xunknown4 *)A(0x5abfec))
#define iRam006697c0 (*(int4 *)A(0x6697c0))
#define iRam005abfe8 (*(int4 *)A(0x5abfe8))
int4 __cdecl sub_493cd0(void);
int4 __cdecl sub_493cd0(void)

{
  iRam006697c0 = iRam005abfe8;
  xRam006697c4 = xRam005abfec;
  return iRam005abfe8;
}
#undef xRam006697c4
#undef xRam005abfec
#undef iRam006697c0
#undef iRam005abfe8
