#include "petz.h"

/* 52f840 */
#define xRam0066b334 (*(xunknown4 *)A(0x66b334))
#define iRam0066b330 (*(int4 *)A(0x66b330))
#define iRam005bf420 (*(int4 *)A(0x5bf420))
#define xRam005bf424 (*(xunknown4 *)A(0x5bf424))
int4 __cdecl sub_52f840(void);
int4 __cdecl sub_52f840(void)

{
  iRam0066b330 = iRam005bf420;
  xRam0066b334 = xRam005bf424;
  return iRam005bf420;
}
#undef xRam0066b334
#undef iRam0066b330
#undef iRam005bf420
#undef xRam005bf424

/* 52f860 */
#define iRam0066b320 (*(int4 *)A(0x66b320))
#define xRam005bf42c (*(xunknown4 *)A(0x5bf42c))
#define xRam0066b324 (*(xunknown4 *)A(0x66b324))
#define iRam005bf428 (*(int4 *)A(0x5bf428))
int4 __cdecl sub_52f860(void);
int4 __cdecl sub_52f860(void)

{
  iRam0066b320 = iRam005bf428;
  xRam0066b324 = xRam005bf42c;
  return iRam005bf428;
}
#undef iRam0066b320
#undef xRam005bf42c
#undef xRam0066b324
#undef iRam005bf428

/* 52f880 */
#define iRam0066b340 (*(int4 *)A(0x66b340))
#define iRam005bf430 (*(int4 *)A(0x5bf430))
#define xRam005bf434 (*(xunknown4 *)A(0x5bf434))
#define xRam0066b344 (*(xunknown4 *)A(0x66b344))
int4 __cdecl sub_52f880(void);
int4 __cdecl sub_52f880(void)

{
  iRam0066b340 = iRam005bf430;
  xRam0066b344 = xRam005bf434;
  return iRam005bf430;
}
#undef iRam0066b340
#undef iRam005bf430
#undef xRam005bf434
#undef xRam0066b344

/* 52f8a0 */
#define _iRam005bf420 (*(float8 *)A(0x5bf420))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b328 (*(float8 *)A(0x66b328))
int4 __cdecl sub_52f8a0(void);
int4 __cdecl sub_52f8a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b328 = fRam005a7668 / _iRam005bf420;
  return in_EAX;
}
#undef _iRam005bf420
#undef fRam005a7668
#undef fRam0066b328

/* 52f8c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bf420 (*(float8 *)A(0x5bf420))
#define fRam0066b350 (*(float8 *)A(0x66b350))
int4 __cdecl sub_52f8c0(void);
int4 __cdecl sub_52f8c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b350 = _iRam005bf420 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bf420
#undef fRam0066b350

/* 52f8e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf430 (*(float8 *)A(0x5bf430))
#define fRam0066b338 (*(float8 *)A(0x66b338))
int4 __cdecl sub_52f8e0(void);
int4 __cdecl sub_52f8e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b338 = fRam005a7678 / _iRam005bf430;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf430
#undef fRam0066b338

/* 52f900 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bf430 (*(float8 *)A(0x5bf430))
#define fRam0066b348 (*(float8 *)A(0x66b348))
int4 __cdecl sub_52f900(void);
int4 __cdecl sub_52f900(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b348 = _iRam005bf430 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005bf430
#undef fRam0066b348
