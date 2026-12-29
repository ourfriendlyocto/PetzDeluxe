#include "petz.h"

/* 581e20 */
#define xRam0066b7c4 (*(xunknown4 *)A(0x66b7c4))
#define iRam0066b7c0 (*(int4 *)A(0x66b7c0))
#define iRam005bf818 (*(int4 *)A(0x5bf818))
#define xRam005bf81c (*(xunknown4 *)A(0x5bf81c))
int4 __cdecl sub_581e20(void);
int4 __cdecl sub_581e20(void)

{
  iRam0066b7c0 = iRam005bf818;
  xRam0066b7c4 = xRam005bf81c;
  return iRam005bf818;
}
#undef xRam0066b7c4
#undef iRam0066b7c0
#undef iRam005bf818
#undef xRam005bf81c

/* 581e40 */
#define xRam005bf824 (*(xunknown4 *)A(0x5bf824))
#define xRam0066b7b4 (*(xunknown4 *)A(0x66b7b4))
#define iRam0066b7b0 (*(int4 *)A(0x66b7b0))
#define iRam005bf820 (*(int4 *)A(0x5bf820))
int4 __cdecl sub_581e40(void);
int4 __cdecl sub_581e40(void)

{
  iRam0066b7b0 = iRam005bf820;
  xRam0066b7b4 = xRam005bf824;
  return iRam005bf820;
}
#undef xRam005bf824
#undef xRam0066b7b4
#undef iRam0066b7b0
#undef iRam005bf820

/* 581e60 */
#define xRam005bf82c (*(xunknown4 *)A(0x5bf82c))
#define xRam0066b7d4 (*(xunknown4 *)A(0x66b7d4))
#define iRam0066b7d0 (*(int4 *)A(0x66b7d0))
#define iRam005bf828 (*(int4 *)A(0x5bf828))
int4 __cdecl sub_581e60(void);
int4 __cdecl sub_581e60(void)

{
  iRam0066b7d0 = iRam005bf828;
  xRam0066b7d4 = xRam005bf82c;
  return iRam005bf828;
}
#undef xRam005bf82c
#undef xRam0066b7d4
#undef iRam0066b7d0
#undef iRam005bf828

/* 581e80 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b7b8 (*(float8 *)A(0x66b7b8))
#define _iRam005bf818 (*(float8 *)A(0x5bf818))
int4 __cdecl sub_581e80(void);
int4 __cdecl sub_581e80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b7b8 = fRam005a7668 / _iRam005bf818;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066b7b8
#undef _iRam005bf818

/* 581ea0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b7e0 (*(float8 *)A(0x66b7e0))
#define _iRam005bf818 (*(float8 *)A(0x5bf818))
int4 __cdecl sub_581ea0(void);
int4 __cdecl sub_581ea0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b7e0 = _iRam005bf818 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b7e0
#undef _iRam005bf818

/* 581ec0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b7c8 (*(float8 *)A(0x66b7c8))
#define _iRam005bf828 (*(float8 *)A(0x5bf828))
int4 __cdecl sub_581ec0(void);
int4 __cdecl sub_581ec0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b7c8 = fRam005a7678 / _iRam005bf828;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b7c8
#undef _iRam005bf828

/* 581ee0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b7d8 (*(float8 *)A(0x66b7d8))
#define _iRam005bf828 (*(float8 *)A(0x5bf828))
int4 __cdecl sub_581ee0(void);
int4 __cdecl sub_581ee0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b7d8 = _iRam005bf828 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066b7d8
#undef _iRam005bf828
