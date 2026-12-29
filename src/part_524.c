#include "petz.h"

/* 5248b0 */
#define iRam0066b218 (*(int4 *)A(0x66b218))
#define xRam005bf33c (*(xunknown4 *)A(0x5bf33c))
#define iRam005bf338 (*(int4 *)A(0x5bf338))
#define xRam0066b21c (*(xunknown4 *)A(0x66b21c))
int4 __cdecl sub_5248b0(void);
int4 __cdecl sub_5248b0(void)

{
  iRam0066b218 = iRam005bf338;
  xRam0066b21c = xRam005bf33c;
  return iRam005bf338;
}
#undef iRam0066b218
#undef xRam005bf33c
#undef iRam005bf338
#undef xRam0066b21c

/* 5248d0 */
#define iRam005bf340 (*(int4 *)A(0x5bf340))
#define iRam0066b208 (*(int4 *)A(0x66b208))
#define xRam0066b20c (*(xunknown4 *)A(0x66b20c))
#define xRam005bf344 (*(xunknown4 *)A(0x5bf344))
int4 __cdecl sub_5248d0(void);
int4 __cdecl sub_5248d0(void)

{
  iRam0066b208 = iRam005bf340;
  xRam0066b20c = xRam005bf344;
  return iRam005bf340;
}
#undef iRam005bf340
#undef iRam0066b208
#undef xRam0066b20c
#undef xRam005bf344

/* 5248f0 */
#define iRam0066b228 (*(int4 *)A(0x66b228))
#define xRam0066b22c (*(xunknown4 *)A(0x66b22c))
#define xRam005bf34c (*(xunknown4 *)A(0x5bf34c))
#define iRam005bf348 (*(int4 *)A(0x5bf348))
int4 __cdecl sub_5248f0(void);
int4 __cdecl sub_5248f0(void)

{
  iRam0066b228 = iRam005bf348;
  xRam0066b22c = xRam005bf34c;
  return iRam005bf348;
}
#undef iRam0066b228
#undef xRam0066b22c
#undef xRam005bf34c
#undef iRam005bf348

/* 524910 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b210 (*(float8 *)A(0x66b210))
#define _iRam005bf338 (*(float8 *)A(0x5bf338))
int4 __cdecl sub_524910(void);
int4 __cdecl sub_524910(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b210 = fRam005a7668 / _iRam005bf338;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066b210
#undef _iRam005bf338

/* 524930 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b238 (*(float8 *)A(0x66b238))
#define _iRam005bf338 (*(float8 *)A(0x5bf338))
int4 __cdecl sub_524930(void);
int4 __cdecl sub_524930(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b238 = _iRam005bf338 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b238
#undef _iRam005bf338

/* 524950 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf348 (*(float8 *)A(0x5bf348))
#define fRam0066b220 (*(float8 *)A(0x66b220))
int4 __cdecl sub_524950(void);
int4 __cdecl sub_524950(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b220 = fRam005a7678 / _iRam005bf348;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf348
#undef fRam0066b220

/* 524970 */
#define _iRam005bf348 (*(float8 *)A(0x5bf348))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b230 (*(float8 *)A(0x66b230))
int4 __cdecl sub_524970(void);
int4 __cdecl sub_524970(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b230 = _iRam005bf348 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bf348
#undef fRam005a7680
#undef fRam0066b230
