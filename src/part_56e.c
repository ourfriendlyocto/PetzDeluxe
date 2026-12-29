#include "petz.h"

/* 56e730 */
#define xRam005bf57c (*(xunknown4 *)A(0x5bf57c))
#define iRam0066b518 (*(int4 *)A(0x66b518))
#define iRam005bf578 (*(int4 *)A(0x5bf578))
#define xRam0066b51c (*(xunknown4 *)A(0x66b51c))
int4 __cdecl sub_56e730(void);
int4 __cdecl sub_56e730(void)

{
  iRam0066b518 = iRam005bf578;
  xRam0066b51c = xRam005bf57c;
  return iRam005bf578;
}
#undef xRam005bf57c
#undef iRam0066b518
#undef iRam005bf578
#undef xRam0066b51c

/* 56e750 */
#define iRam005bf580 (*(int4 *)A(0x5bf580))
#define xRam005bf584 (*(xunknown4 *)A(0x5bf584))
#define iRam0066b508 (*(int4 *)A(0x66b508))
#define xRam0066b50c (*(xunknown4 *)A(0x66b50c))
int4 __cdecl sub_56e750(void);
int4 __cdecl sub_56e750(void)

{
  iRam0066b508 = iRam005bf580;
  xRam0066b50c = xRam005bf584;
  return iRam005bf580;
}
#undef iRam005bf580
#undef xRam005bf584
#undef iRam0066b508
#undef xRam0066b50c

/* 56e770 */
#define xRam0066b52c (*(xunknown4 *)A(0x66b52c))
#define iRam005bf588 (*(int4 *)A(0x5bf588))
#define iRam0066b528 (*(int4 *)A(0x66b528))
#define xRam005bf58c (*(xunknown4 *)A(0x5bf58c))
int4 __cdecl sub_56e770(void);
int4 __cdecl sub_56e770(void)

{
  iRam0066b528 = iRam005bf588;
  xRam0066b52c = xRam005bf58c;
  return iRam005bf588;
}
#undef xRam0066b52c
#undef iRam005bf588
#undef iRam0066b528
#undef xRam005bf58c

/* 56e790 */
#define _iRam005bf578 (*(float8 *)A(0x5bf578))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b510 (*(float8 *)A(0x66b510))
int4 __cdecl sub_56e790(void);
int4 __cdecl sub_56e790(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b510 = fRam005a7668 / _iRam005bf578;
  return in_EAX;
}
#undef _iRam005bf578
#undef fRam005a7668
#undef fRam0066b510

/* 56e7b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b538 (*(float8 *)A(0x66b538))
#define _iRam005bf578 (*(float8 *)A(0x5bf578))
int4 __cdecl sub_56e7b0(void);
int4 __cdecl sub_56e7b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b538 = _iRam005bf578 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b538
#undef _iRam005bf578

/* 56e7d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf588 (*(float8 *)A(0x5bf588))
#define fRam0066b520 (*(float8 *)A(0x66b520))
int4 __cdecl sub_56e7d0(void);
int4 __cdecl sub_56e7d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b520 = fRam005a7678 / _iRam005bf588;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf588
#undef fRam0066b520

/* 56e7f0 */
#define _iRam005bf588 (*(float8 *)A(0x5bf588))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b530 (*(float8 *)A(0x66b530))
int4 __cdecl sub_56e7f0(void);
int4 __cdecl sub_56e7f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b530 = _iRam005bf588 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bf588
#undef fRam005a7680
#undef fRam0066b530
