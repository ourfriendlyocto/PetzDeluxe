#include "petz.h"

/* 4285d0 */
#define iRam005a8930 (*(int4 *)A(0x5a8930))
#define xRam005a8934 (*(xunknown4 *)A(0x5a8934))
#define iRam0065b368 (*(int4 *)A(0x65b368))
#define xRam0065b36c (*(xunknown4 *)A(0x65b36c))
int4 __cdecl sub_4285d0(void);
int4 __cdecl sub_4285d0(void)

{
  iRam0065b368 = iRam005a8930;
  xRam0065b36c = xRam005a8934;
  return iRam005a8930;
}
#undef iRam005a8930
#undef xRam005a8934
#undef iRam0065b368
#undef xRam0065b36c

/* 4285f0 */
#define iRam005a8938 (*(int4 *)A(0x5a8938))
#define xRam005a893c (*(xunknown4 *)A(0x5a893c))
#define xRam0065b35c (*(xunknown4 *)A(0x65b35c))
#define iRam0065b358 (*(int4 *)A(0x65b358))
int4 __cdecl sub_4285f0(void);
int4 __cdecl sub_4285f0(void)

{
  iRam0065b358 = iRam005a8938;
  xRam0065b35c = xRam005a893c;
  return iRam005a8938;
}
#undef iRam005a8938
#undef xRam005a893c
#undef xRam0065b35c
#undef iRam0065b358

/* 428610 */
#define xRam005a8944 (*(xunknown4 *)A(0x5a8944))
#define iRam005a8940 (*(int4 *)A(0x5a8940))
#define iRam0065b378 (*(int4 *)A(0x65b378))
#define xRam0065b37c (*(xunknown4 *)A(0x65b37c))
int4 __cdecl sub_428610(void);
int4 __cdecl sub_428610(void)

{
  iRam0065b378 = iRam005a8940;
  xRam0065b37c = xRam005a8944;
  return iRam005a8940;
}
#undef xRam005a8944
#undef iRam005a8940
#undef iRam0065b378
#undef xRam0065b37c

/* 428630 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065b360 (*(float8 *)A(0x65b360))
#define _iRam005a8930 (*(float8 *)A(0x5a8930))
int4 __cdecl sub_428630(void);
int4 __cdecl sub_428630(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b360 = fRam005a7668 / _iRam005a8930;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065b360
#undef _iRam005a8930

/* 428650 */
#define fRam0065b388 (*(float8 *)A(0x65b388))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8930 (*(float8 *)A(0x5a8930))
int4 __cdecl sub_428650(void);
int4 __cdecl sub_428650(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b388 = _iRam005a8930 * fRam005a7670;
  return in_EAX;
}
#undef fRam0065b388
#undef fRam005a7670
#undef _iRam005a8930

/* 428670 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065b370 (*(float8 *)A(0x65b370))
#define _iRam005a8940 (*(float8 *)A(0x5a8940))
int4 __cdecl sub_428670(void);
int4 __cdecl sub_428670(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b370 = fRam005a7678 / _iRam005a8940;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065b370
#undef _iRam005a8940

/* 428690 */
#define _iRam005a8940 (*(float8 *)A(0x5a8940))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065b380 (*(float8 *)A(0x65b380))
int4 __cdecl sub_428690(void);
int4 __cdecl sub_428690(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b380 = _iRam005a8940 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8940
#undef fRam005a7680
#undef fRam0065b380
