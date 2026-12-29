#include "petz.h"

/* 536410 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b3c8 (*(float8 *)A(0x66b3c8))
#define _iRam005bf4b8 (*(float8 *)A(0x5bf4b8))
int4 __cdecl sub_536410(void);
int4 __cdecl sub_536410(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b3c8 = fRam005a7678 / _iRam005bf4b8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b3c8
#undef _iRam005bf4b8

/* 536430 */
#define _iRam005bf4b8 (*(float8 *)A(0x5bf4b8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b3d8 (*(float8 *)A(0x66b3d8))
int4 __cdecl sub_536430(void);
int4 __cdecl sub_536430(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b3d8 = _iRam005bf4b8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bf4b8
#undef fRam005a7680
#undef fRam0066b3d8

/* 536370 */
#define iRam0066b3c0 (*(int4 *)A(0x66b3c0))
#define xRam005bf4ac (*(xunknown4 *)A(0x5bf4ac))
#define iRam005bf4a8 (*(int4 *)A(0x5bf4a8))
#define xRam0066b3c4 (*(xunknown4 *)A(0x66b3c4))
int4 __cdecl sub_536370(void);
int4 __cdecl sub_536370(void)

{
  iRam0066b3c0 = iRam005bf4a8;
  xRam0066b3c4 = xRam005bf4ac;
  return iRam005bf4a8;
}
#undef iRam0066b3c0
#undef xRam005bf4ac
#undef iRam005bf4a8
#undef xRam0066b3c4

/* 536390 */
#define xRam005bf4b4 (*(xunknown4 *)A(0x5bf4b4))
#define iRam005bf4b0 (*(int4 *)A(0x5bf4b0))
#define xRam0066b3b4 (*(xunknown4 *)A(0x66b3b4))
#define iRam0066b3b0 (*(int4 *)A(0x66b3b0))
int4 __cdecl sub_536390(void);
int4 __cdecl sub_536390(void)

{
  iRam0066b3b0 = iRam005bf4b0;
  xRam0066b3b4 = xRam005bf4b4;
  return iRam005bf4b0;
}
#undef xRam005bf4b4
#undef iRam005bf4b0
#undef xRam0066b3b4
#undef iRam0066b3b0

/* 5363b0 */
#define iRam0066b3d0 (*(int4 *)A(0x66b3d0))
#define iRam005bf4b8 (*(int4 *)A(0x5bf4b8))
#define xRam005bf4bc (*(xunknown4 *)A(0x5bf4bc))
#define xRam0066b3d4 (*(xunknown4 *)A(0x66b3d4))
int4 __cdecl sub_5363b0(void);
int4 __cdecl sub_5363b0(void)

{
  iRam0066b3d0 = iRam005bf4b8;
  xRam0066b3d4 = xRam005bf4bc;
  return iRam005bf4b8;
}
#undef iRam0066b3d0
#undef iRam005bf4b8
#undef xRam005bf4bc
#undef xRam0066b3d4

/* 5363d0 */
#define fRam0066b3b8 (*(float8 *)A(0x66b3b8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf4a8 (*(float8 *)A(0x5bf4a8))
int4 __cdecl sub_5363d0(void);
int4 __cdecl sub_5363d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b3b8 = fRam005a7668 / _iRam005bf4a8;
  return in_EAX;
}
#undef fRam0066b3b8
#undef fRam005a7668
#undef _iRam005bf4a8

/* 5363f0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b3e0 (*(float8 *)A(0x66b3e0))
#define _iRam005bf4a8 (*(float8 *)A(0x5bf4a8))
int4 __cdecl sub_5363f0(void);
int4 __cdecl sub_5363f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b3e0 = _iRam005bf4a8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b3e0
#undef _iRam005bf4a8
