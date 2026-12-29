#include "petz.h"

/* 57a060 */
#define xRam005bf73c (*(xunknown4 *)A(0x5bf73c))
#define iRam0066b6c8 (*(int4 *)A(0x66b6c8))
#define xRam0066b6cc (*(xunknown4 *)A(0x66b6cc))
#define iRam005bf738 (*(int4 *)A(0x5bf738))
int4 __cdecl sub_57a060(void);
int4 __cdecl sub_57a060(void)

{
  iRam0066b6c8 = iRam005bf738;
  xRam0066b6cc = xRam005bf73c;
  return iRam005bf738;
}
#undef xRam005bf73c
#undef iRam0066b6c8
#undef xRam0066b6cc
#undef iRam005bf738

/* 57a080 */
#define xRam005bf744 (*(xunknown4 *)A(0x5bf744))
#define iRam005bf740 (*(int4 *)A(0x5bf740))
#define xRam0066b6ec (*(xunknown4 *)A(0x66b6ec))
#define iRam0066b6e8 (*(int4 *)A(0x66b6e8))
int4 __cdecl sub_57a080(void);
int4 __cdecl sub_57a080(void)

{
  iRam0066b6e8 = iRam005bf740;
  xRam0066b6ec = xRam005bf744;
  return iRam005bf740;
}
#undef xRam005bf744
#undef iRam005bf740
#undef xRam0066b6ec
#undef iRam0066b6e8

/* 57a0a0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf730 (*(float8 *)A(0x5bf730))
#define fRam0066b6d0 (*(float8 *)A(0x66b6d0))
int4 __cdecl sub_57a0a0(void);
int4 __cdecl sub_57a0a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b6d0 = fRam005a7668 / _iRam005bf730;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005bf730
#undef fRam0066b6d0

/* 57a0c0 */
#define fRam0066b6f8 (*(float8 *)A(0x66b6f8))
#define _iRam005bf730 (*(float8 *)A(0x5bf730))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_57a0c0(void);
int4 __cdecl sub_57a0c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b6f8 = _iRam005bf730 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066b6f8
#undef _iRam005bf730
#undef fRam005a7670

/* 57a0e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf740 (*(float8 *)A(0x5bf740))
#define fRam0066b6e0 (*(float8 *)A(0x66b6e0))
int4 __cdecl sub_57a0e0(void);
int4 __cdecl sub_57a0e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b6e0 = fRam005a7678 / _iRam005bf740;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf740
#undef fRam0066b6e0

/* 57a100 */
#define fRam0066b6f0 (*(float8 *)A(0x66b6f0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bf740 (*(float8 *)A(0x5bf740))
int4 __cdecl sub_57a100(void);
int4 __cdecl sub_57a100(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b6f0 = _iRam005bf740 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b6f0
#undef fRam005a7680
#undef _iRam005bf740

/* 57a040 */
#define iRam0066b6d8 (*(int4 *)A(0x66b6d8))
#define iRam005bf730 (*(int4 *)A(0x5bf730))
#define xRam005bf734 (*(xunknown4 *)A(0x5bf734))
#define xRam0066b6dc (*(xunknown4 *)A(0x66b6dc))
int4 __cdecl sub_57a040(void);
int4 __cdecl sub_57a040(void)

{
  iRam0066b6d8 = iRam005bf730;
  xRam0066b6dc = xRam005bf734;
  return iRam005bf730;
}
#undef iRam0066b6d8
#undef iRam005bf730
#undef xRam005bf734
#undef xRam0066b6dc
