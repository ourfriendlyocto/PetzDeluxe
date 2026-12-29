#include "petz.h"

/* 521480 */
#define xRam005bf2b4 (*(xunknown4 *)A(0x5bf2b4))
#define xRam0066b1d4 (*(xunknown4 *)A(0x66b1d4))
#define iRam005bf2b0 (*(int4 *)A(0x5bf2b0))
#define iRam0066b1d0 (*(int4 *)A(0x66b1d0))
int4 __cdecl sub_521480(void);
int4 __cdecl sub_521480(void)

{
  iRam0066b1d0 = iRam005bf2b0;
  xRam0066b1d4 = xRam005bf2b4;
  return iRam005bf2b0;
}
#undef xRam005bf2b4
#undef xRam0066b1d4
#undef iRam005bf2b0
#undef iRam0066b1d0

/* 5214a0 */
#define iRam0066b1f0 (*(int4 *)A(0x66b1f0))
#define iRam005bf2b8 (*(int4 *)A(0x5bf2b8))
#define xRam0066b1f4 (*(xunknown4 *)A(0x66b1f4))
#define xRam005bf2bc (*(xunknown4 *)A(0x5bf2bc))
int4 __cdecl sub_5214a0(void);
int4 __cdecl sub_5214a0(void)

{
  iRam0066b1f0 = iRam005bf2b8;
  xRam0066b1f4 = xRam005bf2bc;
  return iRam005bf2b8;
}
#undef iRam0066b1f0
#undef iRam005bf2b8
#undef xRam0066b1f4
#undef xRam005bf2bc

/* 5214c0 */
#define fRam0066b1d8 (*(float8 *)A(0x66b1d8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005bf2a8 (*(float8 *)A(0x5bf2a8))
int4 __cdecl sub_5214c0(void);
int4 __cdecl sub_5214c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b1d8 = fRam005a7668 / fRam005bf2a8;
  return in_EAX;
}
#undef fRam0066b1d8
#undef fRam005a7668
#undef fRam005bf2a8

/* 5214e0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b200 (*(float8 *)A(0x66b200))
#define fRam005bf2a8 (*(float8 *)A(0x5bf2a8))
int4 __cdecl sub_5214e0(void);
int4 __cdecl sub_5214e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b200 = fRam005bf2a8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b200
#undef fRam005bf2a8

/* 521500 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b1e8 (*(float8 *)A(0x66b1e8))
#define fRam005bf2b8 (*(float8 *)A(0x5bf2b8))
int4 __cdecl sub_521500(void);
int4 __cdecl sub_521500(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b1e8 = fRam005a7678 / fRam005bf2b8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b1e8
#undef fRam005bf2b8

/* 521520 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005bf2b8 (*(float8 *)A(0x5bf2b8))
#define fRam0066b1f8 (*(float8 *)A(0x66b1f8))
int4 __cdecl sub_521520(void);
int4 __cdecl sub_521520(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b1f8 = fRam005bf2b8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam005bf2b8
#undef fRam0066b1f8

/* 521460 */
#define iRam005bf2a8 (*(int4 *)A(0x5bf2a8))
#define xRam0066b1e4 (*(xunknown4 *)A(0x66b1e4))
#define iRam0066b1e0 (*(int4 *)A(0x66b1e0))
#define xRam005bf2ac (*(xunknown4 *)A(0x5bf2ac))
int4 __cdecl sub_521460(void);
int4 __cdecl sub_521460(void)

{
  iRam0066b1e0 = iRam005bf2a8;
  xRam0066b1e4 = xRam005bf2ac;
  return iRam005bf2a8;
}
#undef iRam005bf2a8
#undef xRam0066b1e4
#undef iRam0066b1e0
#undef xRam005bf2ac
