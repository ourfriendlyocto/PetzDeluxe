#include "petz.h"

/* 552490 */
#define iRam0066b450 (*(int4 *)A(0x66b450))
#define iRam005bf508 (*(int4 *)A(0x5bf508))
#define xRam005bf50c (*(xunknown4 *)A(0x5bf50c))
#define xRam0066b454 (*(xunknown4 *)A(0x66b454))
int4 __cdecl sub_552490(void);
int4 __cdecl sub_552490(void)

{
  iRam0066b450 = iRam005bf508;
  xRam0066b454 = xRam005bf50c;
  return iRam005bf508;
}
#undef iRam0066b450
#undef iRam005bf508
#undef xRam005bf50c
#undef xRam0066b454

/* 5524b0 */
#define iRam005bf510 (*(int4 *)A(0x5bf510))
#define xRam005bf514 (*(xunknown4 *)A(0x5bf514))
#define xRam0066b444 (*(xunknown4 *)A(0x66b444))
#define iRam0066b440 (*(int4 *)A(0x66b440))
int4 __cdecl sub_5524b0(void);
int4 __cdecl sub_5524b0(void)

{
  iRam0066b440 = iRam005bf510;
  xRam0066b444 = xRam005bf514;
  return iRam005bf510;
}
#undef iRam005bf510
#undef xRam005bf514
#undef xRam0066b444
#undef iRam0066b440

/* 5524d0 */
#define iRam0066b460 (*(int4 *)A(0x66b460))
#define xRam005bf51c (*(xunknown4 *)A(0x5bf51c))
#define iRam005bf518 (*(int4 *)A(0x5bf518))
#define xRam0066b464 (*(xunknown4 *)A(0x66b464))
int4 __cdecl sub_5524d0(void);
int4 __cdecl sub_5524d0(void)

{
  iRam0066b460 = iRam005bf518;
  xRam0066b464 = xRam005bf51c;
  return iRam005bf518;
}
#undef iRam0066b460
#undef xRam005bf51c
#undef iRam005bf518
#undef xRam0066b464

/* 5524f0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b448 (*(float8 *)A(0x66b448))
#define _iRam005bf508 (*(float8 *)A(0x5bf508))
int4 __cdecl sub_5524f0(void);
int4 __cdecl sub_5524f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b448 = fRam005a7668 / _iRam005bf508;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066b448
#undef _iRam005bf508

/* 552510 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b470 (*(float8 *)A(0x66b470))
#define _iRam005bf508 (*(float8 *)A(0x5bf508))
int4 __cdecl sub_552510(void);
int4 __cdecl sub_552510(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b470 = _iRam005bf508 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b470
#undef _iRam005bf508

/* 552530 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf518 (*(float8 *)A(0x5bf518))
#define fRam0066b458 (*(float8 *)A(0x66b458))
int4 __cdecl sub_552530(void);
int4 __cdecl sub_552530(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b458 = fRam005a7678 / _iRam005bf518;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf518
#undef fRam0066b458

/* 552550 */
#define fRam0066b468 (*(float8 *)A(0x66b468))
#define _iRam005bf518 (*(float8 *)A(0x5bf518))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_552550(void);
int4 __cdecl sub_552550(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b468 = _iRam005bf518 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b468
#undef _iRam005bf518
#undef fRam005a7680
