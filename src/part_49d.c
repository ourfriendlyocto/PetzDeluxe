#include "petz.h"

/* 49d070 */
#define fRam005b0db8 (*(float8 *)A(0x5b0db8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669c18 (*(float8 *)A(0x669c18))
int4 __cdecl sub_49d070(void);
int4 __cdecl sub_49d070(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c18 = fRam005b0db8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005b0db8
#undef fRam005a7670
#undef fRam00669c18

/* 49d090 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005b0dc8 (*(float8 *)A(0x5b0dc8))
#define fRam00669c00 (*(float8 *)A(0x669c00))
int4 __cdecl sub_49d090(void);
int4 __cdecl sub_49d090(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c00 = fRam005a7678 / fRam005b0dc8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005b0dc8
#undef fRam00669c00

/* 49d0b0 */
#define fRam00669c10 (*(float8 *)A(0x669c10))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005b0dc8 (*(float8 *)A(0x5b0dc8))
int4 __cdecl sub_49d0b0(void);
int4 __cdecl sub_49d0b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c10 = fRam005b0dc8 * fRam005a7680;
  return in_EAX;
}
#undef fRam00669c10
#undef fRam005a7680
#undef fRam005b0dc8

/* 49d1e0 */
extern void __thiscall Sprite_Bone__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49d1e0(int4 *this, int4 a1);
int4 __thiscall sub_49d1e0(int4 *this, int4 a1)

{
  Sprite_Bone__dtor(this);
  XSmartObject__dtor(this + 0xf2a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 49d010 */
#define xRam005b0dc4 (*(xunknown4 *)A(0x5b0dc4))
#define xRam00669bec (*(xunknown4 *)A(0x669bec))
#define iRam00669be8 (*(int4 *)A(0x669be8))
#define iRam005b0dc0 (*(int4 *)A(0x5b0dc0))
int4 __cdecl sub_49d010(void);
int4 __cdecl sub_49d010(void)

{
  iRam00669be8 = iRam005b0dc0;
  xRam00669bec = xRam005b0dc4;
  return iRam005b0dc0;
}
#undef xRam005b0dc4
#undef xRam00669bec
#undef iRam00669be8
#undef iRam005b0dc0

/* 49d030 */
#define iRam005b0dc8 (*(int4 *)A(0x5b0dc8))
#define iRam00669c08 (*(int4 *)A(0x669c08))
#define xRam00669c0c (*(xunknown4 *)A(0x669c0c))
#define xRam005b0dcc (*(xunknown4 *)A(0x5b0dcc))
int4 __cdecl sub_49d030(void);
int4 __cdecl sub_49d030(void)

{
  iRam00669c08 = iRam005b0dc8;
  xRam00669c0c = xRam005b0dcc;
  return iRam005b0dc8;
}
#undef iRam005b0dc8
#undef iRam00669c08
#undef xRam00669c0c
#undef xRam005b0dcc

/* 49d050 */
#define fRam005b0db8 (*(float8 *)A(0x5b0db8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669bf0 (*(float8 *)A(0x669bf0))
int4 __cdecl sub_49d050(void);
int4 __cdecl sub_49d050(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669bf0 = fRam005a7668 / fRam005b0db8;
  return in_EAX;
}
#undef fRam005b0db8
#undef fRam005a7668
#undef fRam00669bf0

/* 49d2d0 */
#define iRam00669c30 (*(int4 *)A(0x669c30))
#define iRam005b1178 (*(int4 *)A(0x5b1178))
#define xRam00669c34 (*(xunknown4 *)A(0x669c34))
#define xRam005b117c (*(xunknown4 *)A(0x5b117c))
int4 __cdecl sub_49d2d0(void);
int4 __cdecl sub_49d2d0(void)

{
  iRam00669c30 = iRam005b1178;
  xRam00669c34 = xRam005b117c;
  return iRam005b1178;
}
#undef iRam00669c30
#undef iRam005b1178
#undef xRam00669c34
#undef xRam005b117c

/* 49d2f0 */
#define xRam00669c24 (*(xunknown4 *)A(0x669c24))
#define iRam005b1180 (*(int4 *)A(0x5b1180))
#define iRam00669c20 (*(int4 *)A(0x669c20))
#define xRam005b1184 (*(xunknown4 *)A(0x5b1184))
int4 __cdecl sub_49d2f0(void);
int4 __cdecl sub_49d2f0(void)

{
  iRam00669c20 = iRam005b1180;
  xRam00669c24 = xRam005b1184;
  return iRam005b1180;
}
#undef xRam00669c24
#undef iRam005b1180
#undef iRam00669c20
#undef xRam005b1184

/* 49d310 */
#define xRam005b118c (*(xunknown4 *)A(0x5b118c))
#define iRam005b1188 (*(int4 *)A(0x5b1188))
#define iRam00669c40 (*(int4 *)A(0x669c40))
#define xRam00669c44 (*(xunknown4 *)A(0x669c44))
int4 __cdecl sub_49d310(void);
int4 __cdecl sub_49d310(void)

{
  iRam00669c40 = iRam005b1188;
  xRam00669c44 = xRam005b118c;
  return iRam005b1188;
}
#undef xRam005b118c
#undef iRam005b1188
#undef iRam00669c40
#undef xRam00669c44

/* 49d330 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669c28 (*(float8 *)A(0x669c28))
#define _iRam005b1178 (*(float8 *)A(0x5b1178))
int4 __cdecl sub_49d330(void);
int4 __cdecl sub_49d330(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c28 = fRam005a7668 / _iRam005b1178;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00669c28
#undef _iRam005b1178

/* 49d350 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669c50 (*(float8 *)A(0x669c50))
#define _iRam005b1178 (*(float8 *)A(0x5b1178))
int4 __cdecl sub_49d350(void);
int4 __cdecl sub_49d350(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c50 = _iRam005b1178 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669c50
#undef _iRam005b1178

/* 49d370 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669c38 (*(float8 *)A(0x669c38))
#define _iRam005b1188 (*(float8 *)A(0x5b1188))
int4 __cdecl sub_49d370(void);
int4 __cdecl sub_49d370(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c38 = fRam005a7678 / _iRam005b1188;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669c38
#undef _iRam005b1188

/* 49d390 */
#define fRam00669c48 (*(float8 *)A(0x669c48))
#define _iRam005b1188 (*(float8 *)A(0x5b1188))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_49d390(void);
int4 __cdecl sub_49d390(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669c48 = _iRam005b1188 * fRam005a7680;
  return in_EAX;
}
#undef fRam00669c48
#undef _iRam005b1188
#undef fRam005a7680

/* 49db70 */
extern void __thiscall ChrzMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_49db70(int4 *this, int4 a1);
int4 __thiscall sub_49db70(int4 *this, int4 a1)

{
  ChrzMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 49de10 */
extern void __thiscall ManyMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_49de10(int4 *this, int4 a1);
int4 __thiscall sub_49de10(int4 *this, int4 a1)

{
  ManyMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 49d4a0 */
extern void __thiscall Sprite_PBru__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49d4a0(int4 *this, int4 a1);
int4 __thiscall sub_49d4a0(int4 *this, int4 a1)

{
  Sprite_PBru__dtor(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
