#include "petz.h"

/* 43fda0 */
#define iRam005a8b08 (*(int4 *)A(0x5a8b08))
#define xRam005a8b0c (*(xunknown4 *)A(0x5a8b0c))
#define iRam00662240 (*(int4 *)A(0x662240))
#define xRam00662244 (*(xunknown4 *)A(0x662244))
int4 __cdecl sub_43fda0(void);
int4 __cdecl sub_43fda0(void)

{
  iRam00662240 = iRam005a8b08;
  xRam00662244 = xRam005a8b0c;
  return iRam005a8b08;
}
#undef iRam005a8b08
#undef xRam005a8b0c
#undef iRam00662240
#undef xRam00662244

/* 43ff80 */
#define xRam00662234 (*(xunknown4 *)A(0x662234))
#define iRam00662230 (*(int4 *)A(0x662230))
#define iRam005a8b10 (*(int4 *)A(0x5a8b10))
#define xRam005a8b14 (*(xunknown4 *)A(0x5a8b14))
int4 __cdecl sub_43ff80(void);
int4 __cdecl sub_43ff80(void)

{
  iRam00662230 = iRam005a8b10;
  xRam00662234 = xRam005a8b14;
  return iRam005a8b10;
}
#undef xRam00662234
#undef iRam00662230
#undef iRam005a8b10
#undef xRam005a8b14

/* 43ffa0 */
#define iRam005a8b18 (*(int4 *)A(0x5a8b18))
#define xRam0066225c (*(xunknown4 *)A(0x66225c))
#define iRam00662258 (*(int4 *)A(0x662258))
#define xRam005a8b1c (*(xunknown4 *)A(0x5a8b1c))
int4 __cdecl sub_43ffa0(void);
int4 __cdecl sub_43ffa0(void)

{
  iRam00662258 = iRam005a8b18;
  xRam0066225c = xRam005a8b1c;
  return iRam005a8b18;
}
#undef iRam005a8b18
#undef xRam0066225c
#undef iRam00662258
#undef xRam005a8b1c

/* 43ffc0 */
#define _iRam005a8b08 (*(float8 *)A(0x5a8b08))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662238 (*(float8 *)A(0x662238))
int4 __cdecl sub_43ffc0(void);
int4 __cdecl sub_43ffc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662238 = fRam005a7668 / _iRam005a8b08;
  return in_EAX;
}
#undef _iRam005a8b08
#undef fRam005a7668
#undef fRam00662238

/* 43ffe0 */
#define _iRam005a8b08 (*(float8 *)A(0x5a8b08))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam006626a0 (*(float8 *)A(0x6626a0))
int4 __cdecl sub_43ffe0(void);
int4 __cdecl sub_43ffe0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006626a0 = _iRam005a8b08 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a8b08
#undef fRam005a7670
#undef fRam006626a0
