#include "petz.h"

/* 48b8a0 */
#define iRam005aaa78 (*(int4 *)A(0x5aaa78))
#define iRam00668bf8 (*(int4 *)A(0x668bf8))
#define xRam005aaa7c (*(xunknown4 *)A(0x5aaa7c))
#define xRam00668bfc (*(xunknown4 *)A(0x668bfc))
int4 __cdecl sub_48b8a0(void);
int4 __cdecl sub_48b8a0(void)

{
  iRam00668bf8 = iRam005aaa78;
  xRam00668bfc = xRam005aaa7c;
  return iRam005aaa78;
}
#undef iRam005aaa78
#undef iRam00668bf8
#undef xRam005aaa7c
#undef xRam00668bfc

/* 48b8c0 */
#define iRam00668be8 (*(int4 *)A(0x668be8))
#define xRam00668bec (*(xunknown4 *)A(0x668bec))
#define iRam005aaa80 (*(int4 *)A(0x5aaa80))
#define xRam005aaa84 (*(xunknown4 *)A(0x5aaa84))
int4 __cdecl sub_48b8c0(void);
int4 __cdecl sub_48b8c0(void)

{
  iRam00668be8 = iRam005aaa80;
  xRam00668bec = xRam005aaa84;
  return iRam005aaa80;
}
#undef iRam00668be8
#undef xRam00668bec
#undef iRam005aaa80
#undef xRam005aaa84

/* 48b8e0 */
#define xRam005aaa8c (*(xunknown4 *)A(0x5aaa8c))
#define xRam00668c0c (*(xunknown4 *)A(0x668c0c))
#define iRam005aaa88 (*(int4 *)A(0x5aaa88))
#define iRam00668c08 (*(int4 *)A(0x668c08))
int4 __cdecl sub_48b8e0(void);
int4 __cdecl sub_48b8e0(void)

{
  iRam00668c08 = iRam005aaa88;
  xRam00668c0c = xRam005aaa8c;
  return iRam005aaa88;
}
#undef xRam005aaa8c
#undef xRam00668c0c
#undef iRam005aaa88
#undef iRam00668c08

/* 48b900 */
#define _iRam005aaa78 (*(float8 *)A(0x5aaa78))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00668bf0 (*(float8 *)A(0x668bf0))
int4 __cdecl sub_48b900(void);
int4 __cdecl sub_48b900(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668bf0 = fRam005a7668 / _iRam005aaa78;
  return in_EAX;
}
#undef _iRam005aaa78
#undef fRam005a7668
#undef fRam00668bf0

/* 48b920 */
#define _iRam005aaa78 (*(float8 *)A(0x5aaa78))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00668c30 (*(float8 *)A(0x668c30))
int4 __cdecl sub_48b920(void);
int4 __cdecl sub_48b920(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668c30 = _iRam005aaa78 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005aaa78
#undef fRam005a7670
#undef fRam00668c30

/* 48b940 */
#define fRam00668c00 (*(float8 *)A(0x668c00))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005aaa88 (*(float8 *)A(0x5aaa88))
int4 __cdecl sub_48b940(void);
int4 __cdecl sub_48b940(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668c00 = fRam005a7678 / _iRam005aaa88;
  return in_EAX;
}
#undef fRam00668c00
#undef fRam005a7678
#undef _iRam005aaa88

/* 48b960 */
#define _iRam005aaa88 (*(float8 *)A(0x5aaa88))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00668c10 (*(float8 *)A(0x668c10))
int4 __cdecl sub_48b960(void);
int4 __cdecl sub_48b960(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668c10 = _iRam005aaa88 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005aaa88
#undef fRam005a7680
#undef fRam00668c10

/* 48b980 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_48b980(int4 *this, int4 a1);
int4 __thiscall sub_48b980(int4 *this, int4 a1)

{
  int4 iVar1;
  
  *this = a1;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = sub_463ff0(0);
  this[1] = iVar1;
  return (int4)this;
}

/* 48b9f0 */
extern void __thiscall XSound__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_48b9f0(int4 *this, int4 a1);
int4 __thiscall sub_48b9f0(int4 *this, int4 a1)

{
  XSound__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 48bd20 */
extern void __thiscall XSound_XSoundManager__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_48bd20(int4 *this, int4 a1);
int4 __thiscall sub_48bd20(int4 *this, int4 a1)

{
  XSound_XSoundManager__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
