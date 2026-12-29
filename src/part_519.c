#include "petz.h"

/* 519190 */
#define iRam0066b138 (*(int4 *)A(0x66b138))
#define xRam005bf19c (*(xunknown4 *)A(0x5bf19c))
#define iRam005bf198 (*(int4 *)A(0x5bf198))
#define xRam0066b13c (*(xunknown4 *)A(0x66b13c))
int4 __cdecl sub_519190(void);
int4 __cdecl sub_519190(void)

{
  iRam0066b138 = iRam005bf198;
  xRam0066b13c = xRam005bf19c;
  return iRam005bf198;
}
#undef iRam0066b138
#undef xRam005bf19c
#undef iRam005bf198
#undef xRam0066b13c

/* 5191b0 */
#define iRam005bf1a0 (*(int4 *)A(0x5bf1a0))
#define xRam005bf1a4 (*(xunknown4 *)A(0x5bf1a4))
#define xRam0066b12c (*(xunknown4 *)A(0x66b12c))
#define iRam0066b128 (*(int4 *)A(0x66b128))
int4 __cdecl sub_5191b0(void);
int4 __cdecl sub_5191b0(void)

{
  iRam0066b128 = iRam005bf1a0;
  xRam0066b12c = xRam005bf1a4;
  return iRam005bf1a0;
}
#undef iRam005bf1a0
#undef xRam005bf1a4
#undef xRam0066b12c
#undef iRam0066b128

/* 5191d0 */
#define iRam005bf1a8 (*(int4 *)A(0x5bf1a8))
#define iRam0066b148 (*(int4 *)A(0x66b148))
#define xRam005bf1ac (*(xunknown4 *)A(0x5bf1ac))
#define xRam0066b14c (*(xunknown4 *)A(0x66b14c))
int4 __cdecl sub_5191d0(void);
int4 __cdecl sub_5191d0(void)

{
  iRam0066b148 = iRam005bf1a8;
  xRam0066b14c = xRam005bf1ac;
  return iRam005bf1a8;
}
#undef iRam005bf1a8
#undef iRam0066b148
#undef xRam005bf1ac
#undef xRam0066b14c

/* 5191f0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b130 (*(float8 *)A(0x66b130))
#define _iRam005bf198 (*(float8 *)A(0x5bf198))
int4 __cdecl sub_5191f0(void);
int4 __cdecl sub_5191f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b130 = fRam005a7668 / _iRam005bf198;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066b130
#undef _iRam005bf198

/* 519210 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b158 (*(float8 *)A(0x66b158))
#define _iRam005bf198 (*(float8 *)A(0x5bf198))
int4 __cdecl sub_519210(void);
int4 __cdecl sub_519210(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b158 = _iRam005bf198 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b158
#undef _iRam005bf198

/* 519230 */
#define fRam0066b140 (*(float8 *)A(0x66b140))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf1a8 (*(float8 *)A(0x5bf1a8))
int4 __cdecl sub_519230(void);
int4 __cdecl sub_519230(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b140 = fRam005a7678 / _iRam005bf1a8;
  return in_EAX;
}
#undef fRam0066b140
#undef fRam005a7678
#undef _iRam005bf1a8

/* 519250 */
#define fRam0066b150 (*(float8 *)A(0x66b150))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bf1a8 (*(float8 *)A(0x5bf1a8))
int4 __cdecl sub_519250(void);
int4 __cdecl sub_519250(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b150 = _iRam005bf1a8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b150
#undef fRam005a7680
#undef _iRam005bf1a8
