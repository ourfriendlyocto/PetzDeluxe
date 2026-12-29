#include "petz.h"

/* 4f64d0 */
#define iRam0066ae60 (*(int4 *)A(0x66ae60))
#define iRam005bdd30 (*(int4 *)A(0x5bdd30))
#define xRam005bdd34 (*(xunknown4 *)A(0x5bdd34))
#define xRam0066ae64 (*(xunknown4 *)A(0x66ae64))
int4 __cdecl sub_4f64d0(void);
int4 __cdecl sub_4f64d0(void)

{
  iRam0066ae60 = iRam005bdd30;
  xRam0066ae64 = xRam005bdd34;
  return iRam005bdd30;
}
#undef iRam0066ae60
#undef iRam005bdd30
#undef xRam005bdd34
#undef xRam0066ae64

/* 4f64f0 */
#define xRam005bdd3c (*(xunknown4 *)A(0x5bdd3c))
#define xRam0066ae54 (*(xunknown4 *)A(0x66ae54))
#define iRam0066ae50 (*(int4 *)A(0x66ae50))
#define iRam005bdd38 (*(int4 *)A(0x5bdd38))
int4 __cdecl sub_4f64f0(void);
int4 __cdecl sub_4f64f0(void)

{
  iRam0066ae50 = iRam005bdd38;
  xRam0066ae54 = xRam005bdd3c;
  return iRam005bdd38;
}
#undef xRam005bdd3c
#undef xRam0066ae54
#undef iRam0066ae50
#undef iRam005bdd38

/* 4f6510 */
#define xRam0066ae74 (*(xunknown4 *)A(0x66ae74))
#define iRam0066ae70 (*(int4 *)A(0x66ae70))
#define xRam005bdd44 (*(xunknown4 *)A(0x5bdd44))
#define iRam005bdd40 (*(int4 *)A(0x5bdd40))
int4 __cdecl sub_4f6510(void);
int4 __cdecl sub_4f6510(void)

{
  iRam0066ae70 = iRam005bdd40;
  xRam0066ae74 = xRam005bdd44;
  return iRam005bdd40;
}
#undef xRam0066ae74
#undef iRam0066ae70
#undef xRam005bdd44
#undef iRam005bdd40

/* 4f6530 */
#define _iRam005bdd30 (*(float8 *)A(0x5bdd30))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066ae58 (*(float8 *)A(0x66ae58))
int4 __cdecl sub_4f6530(void);
int4 __cdecl sub_4f6530(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae58 = fRam005a7668 / _iRam005bdd30;
  return in_EAX;
}
#undef _iRam005bdd30
#undef fRam005a7668
#undef fRam0066ae58

/* 4f6550 */
#define _iRam005bdd30 (*(float8 *)A(0x5bdd30))
#define fRam0066ae80 (*(float8 *)A(0x66ae80))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_4f6550(void);
int4 __cdecl sub_4f6550(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae80 = _iRam005bdd30 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005bdd30
#undef fRam0066ae80
#undef fRam005a7670

/* 4f6570 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ae68 (*(float8 *)A(0x66ae68))
#define _iRam005bdd40 (*(float8 *)A(0x5bdd40))
int4 __cdecl sub_4f6570(void);
int4 __cdecl sub_4f6570(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae68 = fRam005a7678 / _iRam005bdd40;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066ae68
#undef _iRam005bdd40

/* 4f6590 */
#define fRam0066ae78 (*(float8 *)A(0x66ae78))
#define _iRam005bdd40 (*(float8 *)A(0x5bdd40))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4f6590(void);
int4 __cdecl sub_4f6590(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae78 = _iRam005bdd40 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066ae78
#undef _iRam005bdd40
#undef fRam005a7680
