#include "petz.h"

/* 57b580 */
#define iRam0066b710 (*(int4 *)A(0x66b710))
#define xRam005bf754 (*(xunknown4 *)A(0x5bf754))
#define iRam005bf750 (*(int4 *)A(0x5bf750))
#define xRam0066b714 (*(xunknown4 *)A(0x66b714))
int4 __cdecl sub_57b580(void);
int4 __cdecl sub_57b580(void)

{
  iRam0066b710 = iRam005bf750;
  xRam0066b714 = xRam005bf754;
  return iRam005bf750;
}
#undef iRam0066b710
#undef xRam005bf754
#undef iRam005bf750
#undef xRam0066b714

/* 57b5a0 */
#define iRam005bf758 (*(int4 *)A(0x5bf758))
#define xRam005bf75c (*(xunknown4 *)A(0x5bf75c))
#define xRam0066b704 (*(xunknown4 *)A(0x66b704))
#define iRam0066b700 (*(int4 *)A(0x66b700))
int4 __cdecl sub_57b5a0(void);
int4 __cdecl sub_57b5a0(void)

{
  iRam0066b700 = iRam005bf758;
  xRam0066b704 = xRam005bf75c;
  return iRam005bf758;
}
#undef iRam005bf758
#undef xRam005bf75c
#undef xRam0066b704
#undef iRam0066b700

/* 57b5c0 */
#define iRam0066b720 (*(int4 *)A(0x66b720))
#define xRam005bf764 (*(xunknown4 *)A(0x5bf764))
#define xRam0066b724 (*(xunknown4 *)A(0x66b724))
#define iRam005bf760 (*(int4 *)A(0x5bf760))
int4 __cdecl sub_57b5c0(void);
int4 __cdecl sub_57b5c0(void)

{
  iRam0066b720 = iRam005bf760;
  xRam0066b724 = xRam005bf764;
  return iRam005bf760;
}
#undef iRam0066b720
#undef xRam005bf764
#undef xRam0066b724
#undef iRam005bf760

/* 57b5e0 */
#define fRam0066b708 (*(float8 *)A(0x66b708))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf750 (*(float8 *)A(0x5bf750))
int4 __cdecl sub_57b5e0(void);
int4 __cdecl sub_57b5e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b708 = fRam005a7668 / _iRam005bf750;
  return in_EAX;
}
#undef fRam0066b708
#undef fRam005a7668
#undef _iRam005bf750

/* 57b600 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b730 (*(float8 *)A(0x66b730))
#define _iRam005bf750 (*(float8 *)A(0x5bf750))
int4 __cdecl sub_57b600(void);
int4 __cdecl sub_57b600(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b730 = _iRam005bf750 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b730
#undef _iRam005bf750

/* 57b620 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b718 (*(float8 *)A(0x66b718))
#define _iRam005bf760 (*(float8 *)A(0x5bf760))
int4 __cdecl sub_57b620(void);
int4 __cdecl sub_57b620(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b718 = fRam005a7678 / _iRam005bf760;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b718
#undef _iRam005bf760

/* 57b640 */
#define fRam0066b728 (*(float8 *)A(0x66b728))
#define fRam005bf760 (*(float8 *)A(0x5bf760))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_57b640(void);
int4 __cdecl sub_57b640(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b728 = fRam005bf760 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b728
#undef fRam005bf760
#undef fRam005a7680
