#include "petz.h"

/* 51f7a0 */
#define iRam005bf290 (*(int4 *)A(0x5bf290))
#define iRam0066b198 (*(int4 *)A(0x66b198))
#define xRam0066b19c (*(xunknown4 *)A(0x66b19c))
#define xRam005bf294 (*(xunknown4 *)A(0x5bf294))
int4 __cdecl sub_51f7a0(void);
int4 __cdecl sub_51f7a0(void)

{
  iRam0066b198 = iRam005bf290;
  xRam0066b19c = xRam005bf294;
  return iRam005bf290;
}
#undef iRam005bf290
#undef iRam0066b198
#undef xRam0066b19c
#undef xRam005bf294

/* 51f7c0 */
#define iRam0066b1b8 (*(int4 *)A(0x66b1b8))
#define xRam005bf29c (*(xunknown4 *)A(0x5bf29c))
#define xRam0066b1bc (*(xunknown4 *)A(0x66b1bc))
#define iRam005bf298 (*(int4 *)A(0x5bf298))
int4 __cdecl sub_51f7c0(void);
int4 __cdecl sub_51f7c0(void)

{
  iRam0066b1b8 = iRam005bf298;
  xRam0066b1bc = xRam005bf29c;
  return iRam005bf298;
}
#undef iRam0066b1b8
#undef xRam005bf29c
#undef xRam0066b1bc
#undef iRam005bf298

/* 51f7e0 */
#define fRam0066b1a0 (*(float8 *)A(0x66b1a0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf288 (*(float8 *)A(0x5bf288))
int4 __cdecl sub_51f7e0(void);
int4 __cdecl sub_51f7e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b1a0 = fRam005a7668 / _iRam005bf288;
  return in_EAX;
}
#undef fRam0066b1a0
#undef fRam005a7668
#undef _iRam005bf288

/* 51f800 */
#define fRam0066b1c8 (*(float8 *)A(0x66b1c8))
#define _iRam005bf288 (*(float8 *)A(0x5bf288))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_51f800(void);
int4 __cdecl sub_51f800(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b1c8 = _iRam005bf288 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066b1c8
#undef _iRam005bf288
#undef fRam005a7670

/* 51f820 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf298 (*(float8 *)A(0x5bf298))
#define fRam0066b1b0 (*(float8 *)A(0x66b1b0))
int4 __cdecl sub_51f820(void);
int4 __cdecl sub_51f820(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b1b0 = fRam005a7678 / _iRam005bf298;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf298
#undef fRam0066b1b0

/* 51f840 */
#define _iRam005bf298 (*(float8 *)A(0x5bf298))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b1c0 (*(float8 *)A(0x66b1c0))
int4 __cdecl sub_51f840(void);
int4 __cdecl sub_51f840(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b1c0 = _iRam005bf298 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bf298
#undef fRam005a7680
#undef fRam0066b1c0

/* 51f780 */
#define iRam005bf288 (*(int4 *)A(0x5bf288))
#define iRam0066b1a8 (*(int4 *)A(0x66b1a8))
#define xRam005bf28c (*(xunknown4 *)A(0x5bf28c))
#define xRam0066b1ac (*(xunknown4 *)A(0x66b1ac))
int4 __cdecl sub_51f780(void);
int4 __cdecl sub_51f780(void)

{
  iRam0066b1a8 = iRam005bf288;
  xRam0066b1ac = xRam005bf28c;
  return iRam005bf288;
}
#undef iRam005bf288
#undef iRam0066b1a8
#undef xRam005bf28c
#undef xRam0066b1ac
