#include "petz.h"

/* 551e90 */
#define xRam005bf4ec (*(xunknown4 *)A(0x5bf4ec))
#define iRam0066b418 (*(int4 *)A(0x66b418))
#define iRam005bf4e8 (*(int4 *)A(0x5bf4e8))
#define xRam0066b41c (*(xunknown4 *)A(0x66b41c))
int4 __cdecl sub_551e90(void);
int4 __cdecl sub_551e90(void)

{
  iRam0066b418 = iRam005bf4e8;
  xRam0066b41c = xRam005bf4ec;
  return iRam005bf4e8;
}
#undef xRam005bf4ec
#undef iRam0066b418
#undef iRam005bf4e8
#undef xRam0066b41c

/* 551eb0 */
#define iRam0066b408 (*(int4 *)A(0x66b408))
#define xRam0066b40c (*(xunknown4 *)A(0x66b40c))
#define iRam005bf4f0 (*(int4 *)A(0x5bf4f0))
#define xRam005bf4f4 (*(xunknown4 *)A(0x5bf4f4))
int4 __cdecl sub_551eb0(void);
int4 __cdecl sub_551eb0(void)

{
  iRam0066b408 = iRam005bf4f0;
  xRam0066b40c = xRam005bf4f4;
  return iRam005bf4f0;
}
#undef iRam0066b408
#undef xRam0066b40c
#undef iRam005bf4f0
#undef xRam005bf4f4

/* 551ed0 */
#define xRam0066b42c (*(xunknown4 *)A(0x66b42c))
#define iRam0066b428 (*(int4 *)A(0x66b428))
#define iRam005bf4f8 (*(int4 *)A(0x5bf4f8))
#define xRam005bf4fc (*(xunknown4 *)A(0x5bf4fc))
int4 __cdecl sub_551ed0(void);
int4 __cdecl sub_551ed0(void)

{
  iRam0066b428 = iRam005bf4f8;
  xRam0066b42c = xRam005bf4fc;
  return iRam005bf4f8;
}
#undef xRam0066b42c
#undef iRam0066b428
#undef iRam005bf4f8
#undef xRam005bf4fc

/* 551ef0 */
#define _iRam005bf4e8 (*(float8 *)A(0x5bf4e8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b410 (*(float8 *)A(0x66b410))
int4 __cdecl sub_551ef0(void);
int4 __cdecl sub_551ef0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b410 = fRam005a7668 / _iRam005bf4e8;
  return in_EAX;
}
#undef _iRam005bf4e8
#undef fRam005a7668
#undef fRam0066b410

/* 551f10 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bf4e8 (*(float8 *)A(0x5bf4e8))
#define fRam0066b438 (*(float8 *)A(0x66b438))
int4 __cdecl sub_551f10(void);
int4 __cdecl sub_551f10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b438 = _iRam005bf4e8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bf4e8
#undef fRam0066b438

/* 551f30 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf4f8 (*(float8 *)A(0x5bf4f8))
#define fRam0066b420 (*(float8 *)A(0x66b420))
int4 __cdecl sub_551f30(void);
int4 __cdecl sub_551f30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b420 = fRam005a7678 / _iRam005bf4f8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf4f8
#undef fRam0066b420

/* 551f50 */
#define fRam005bf4f8 (*(float8 *)A(0x5bf4f8))
#define fRam0066b430 (*(float8 *)A(0x66b430))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_551f50(void);
int4 __cdecl sub_551f50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b430 = fRam005bf4f8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005bf4f8
#undef fRam0066b430
#undef fRam005a7680
