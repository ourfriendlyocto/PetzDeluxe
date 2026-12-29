#include "petz.h"

/* 4fa530 */
#define iRam0066af40 (*(int4 *)A(0x66af40))
#define iRam005bde80 (*(int4 *)A(0x5bde80))
#define xRam005bde84 (*(xunknown4 *)A(0x5bde84))
#define xRam0066af44 (*(xunknown4 *)A(0x66af44))
int4 __cdecl sub_4fa530(void);
int4 __cdecl sub_4fa530(void)

{
  iRam0066af40 = iRam005bde80;
  xRam0066af44 = xRam005bde84;
  return iRam005bde80;
}
#undef iRam0066af40
#undef iRam005bde80
#undef xRam005bde84
#undef xRam0066af44

/* 4fa550 */
#define xRam005bde8c (*(xunknown4 *)A(0x5bde8c))
#define xRam0066af34 (*(xunknown4 *)A(0x66af34))
#define iRam005bde88 (*(int4 *)A(0x5bde88))
#define iRam0066af30 (*(int4 *)A(0x66af30))
int4 __cdecl sub_4fa550(void);
int4 __cdecl sub_4fa550(void)

{
  iRam0066af30 = iRam005bde88;
  xRam0066af34 = xRam005bde8c;
  return iRam005bde88;
}
#undef xRam005bde8c
#undef xRam0066af34
#undef iRam005bde88
#undef iRam0066af30

/* 4fa570 */
#define iRam005bde90 (*(int4 *)A(0x5bde90))
#define iRam0066af50 (*(int4 *)A(0x66af50))
#define xRam0066af54 (*(xunknown4 *)A(0x66af54))
#define xRam005bde94 (*(xunknown4 *)A(0x5bde94))
int4 __cdecl sub_4fa570(void);
int4 __cdecl sub_4fa570(void)

{
  iRam0066af50 = iRam005bde90;
  xRam0066af54 = xRam005bde94;
  return iRam005bde90;
}
#undef iRam005bde90
#undef iRam0066af50
#undef xRam0066af54
#undef xRam005bde94

/* 4fa590 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005bde80 (*(float8 *)A(0x5bde80))
#define fRam0066af38 (*(float8 *)A(0x66af38))
int4 __cdecl sub_4fa590(void);
int4 __cdecl sub_4fa590(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af38 = fRam005a7668 / fRam005bde80;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam005bde80
#undef fRam0066af38

/* 4fa5b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066af60 (*(float8 *)A(0x66af60))
#define fRam005bde80 (*(float8 *)A(0x5bde80))
int4 __cdecl sub_4fa5b0(void);
int4 __cdecl sub_4fa5b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af60 = fRam005bde80 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066af60
#undef fRam005bde80

/* 4fa5d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066af48 (*(float8 *)A(0x66af48))
#define _iRam005bde90 (*(float8 *)A(0x5bde90))
int4 __cdecl sub_4fa5d0(void);
int4 __cdecl sub_4fa5d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af48 = fRam005a7678 / _iRam005bde90;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066af48
#undef _iRam005bde90

/* 4fa5f0 */
#define _iRam005bde90 (*(float8 *)A(0x5bde90))
#define fRam0066af58 (*(float8 *)A(0x66af58))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4fa5f0(void);
int4 __cdecl sub_4fa5f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af58 = _iRam005bde90 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bde90
#undef fRam0066af58
#undef fRam005a7680

/* 4fa7e0 */
#define xRam005bdea4 (*(xunknown4 *)A(0x5bdea4))
#define iRam005bdea0 (*(int4 *)A(0x5bdea0))
#define xRam0066af7c (*(xunknown4 *)A(0x66af7c))
#define iRam0066af78 (*(int4 *)A(0x66af78))
int4 __cdecl sub_4fa7e0(void);
int4 __cdecl sub_4fa7e0(void)

{
  iRam0066af78 = iRam005bdea0;
  xRam0066af7c = xRam005bdea4;
  return iRam005bdea0;
}
#undef xRam005bdea4
#undef iRam005bdea0
#undef xRam0066af7c
#undef iRam0066af78

/* 4fa800 */
#define iRam005bdea8 (*(int4 *)A(0x5bdea8))
#define xRam005bdeac (*(xunknown4 *)A(0x5bdeac))
#define xRam0066af6c (*(xunknown4 *)A(0x66af6c))
#define iRam0066af68 (*(int4 *)A(0x66af68))
int4 __cdecl sub_4fa800(void);
int4 __cdecl sub_4fa800(void)

{
  iRam0066af68 = iRam005bdea8;
  xRam0066af6c = xRam005bdeac;
  return iRam005bdea8;
}
#undef iRam005bdea8
#undef xRam005bdeac
#undef xRam0066af6c
#undef iRam0066af68

/* 4fa820 */
#define xRam005bdeb4 (*(xunknown4 *)A(0x5bdeb4))
#define xRam0066af8c (*(xunknown4 *)A(0x66af8c))
#define iRam0066af88 (*(int4 *)A(0x66af88))
#define iRam005bdeb0 (*(int4 *)A(0x5bdeb0))
int4 __cdecl sub_4fa820(void);
int4 __cdecl sub_4fa820(void)

{
  iRam0066af88 = iRam005bdeb0;
  xRam0066af8c = xRam005bdeb4;
  return iRam005bdeb0;
}
#undef xRam005bdeb4
#undef xRam0066af8c
#undef iRam0066af88
#undef iRam005bdeb0

/* 4fa840 */
#define _iRam005bdea0 (*(float8 *)A(0x5bdea0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066af70 (*(float8 *)A(0x66af70))
int4 __cdecl sub_4fa840(void);
int4 __cdecl sub_4fa840(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af70 = fRam005a7668 / _iRam005bdea0;
  return in_EAX;
}
#undef _iRam005bdea0
#undef fRam005a7668
#undef fRam0066af70

/* 4fa860 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066af98 (*(float8 *)A(0x66af98))
#define _iRam005bdea0 (*(float8 *)A(0x5bdea0))
int4 __cdecl sub_4fa860(void);
int4 __cdecl sub_4fa860(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af98 = _iRam005bdea0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066af98
#undef _iRam005bdea0

/* 4fa880 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bdeb0 (*(float8 *)A(0x5bdeb0))
#define fRam0066af80 (*(float8 *)A(0x66af80))
int4 __cdecl sub_4fa880(void);
int4 __cdecl sub_4fa880(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af80 = fRam005a7678 / _iRam005bdeb0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bdeb0
#undef fRam0066af80

/* 4fa8a0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bdeb0 (*(float8 *)A(0x5bdeb0))
#define fRam0066af90 (*(float8 *)A(0x66af90))
int4 __cdecl sub_4fa8a0(void);
int4 __cdecl sub_4fa8a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af90 = _iRam005bdeb0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005bdeb0
#undef fRam0066af90
