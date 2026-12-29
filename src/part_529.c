#include "petz.h"

/* 529b10 */
#define iRam0066b250 (*(int4 *)A(0x66b250))
#define iRam005bf368 (*(int4 *)A(0x5bf368))
#define xRam0066b254 (*(xunknown4 *)A(0x66b254))
#define xRam005bf36c (*(xunknown4 *)A(0x5bf36c))
int4 __cdecl sub_529b10(void);
int4 __cdecl sub_529b10(void)

{
  iRam0066b250 = iRam005bf368;
  xRam0066b254 = xRam005bf36c;
  return iRam005bf368;
}
#undef iRam0066b250
#undef iRam005bf368
#undef xRam0066b254
#undef xRam005bf36c

/* 529b30 */
#define xRam005bf374 (*(xunknown4 *)A(0x5bf374))
#define xRam0066b244 (*(xunknown4 *)A(0x66b244))
#define iRam0066b240 (*(int4 *)A(0x66b240))
#define iRam005bf370 (*(int4 *)A(0x5bf370))
int4 __cdecl sub_529b30(void);
int4 __cdecl sub_529b30(void)

{
  iRam0066b240 = iRam005bf370;
  xRam0066b244 = xRam005bf374;
  return iRam005bf370;
}
#undef xRam005bf374
#undef xRam0066b244
#undef iRam0066b240
#undef iRam005bf370

/* 529b50 */
#define iRam0066b260 (*(int4 *)A(0x66b260))
#define xRam0066b264 (*(xunknown4 *)A(0x66b264))
#define xRam005bf37c (*(xunknown4 *)A(0x5bf37c))
#define iRam005bf378 (*(int4 *)A(0x5bf378))
int4 __cdecl sub_529b50(void);
int4 __cdecl sub_529b50(void)

{
  iRam0066b260 = iRam005bf378;
  xRam0066b264 = xRam005bf37c;
  return iRam005bf378;
}
#undef iRam0066b260
#undef xRam0066b264
#undef xRam005bf37c
#undef iRam005bf378

/* 529b70 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf368 (*(float8 *)A(0x5bf368))
#define fRam0066b248 (*(float8 *)A(0x66b248))
int4 __cdecl sub_529b70(void);
int4 __cdecl sub_529b70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b248 = fRam005a7668 / _iRam005bf368;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005bf368
#undef fRam0066b248

/* 529b90 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bf368 (*(float8 *)A(0x5bf368))
#define fRam0066b270 (*(float8 *)A(0x66b270))
int4 __cdecl sub_529b90(void);
int4 __cdecl sub_529b90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b270 = _iRam005bf368 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bf368
#undef fRam0066b270

/* 529bb0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf378 (*(float8 *)A(0x5bf378))
#define fRam0066b258 (*(float8 *)A(0x66b258))
int4 __cdecl sub_529bb0(void);
int4 __cdecl sub_529bb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b258 = fRam005a7678 / _iRam005bf378;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf378
#undef fRam0066b258

/* 529bd0 */
#define _iRam005bf378 (*(float8 *)A(0x5bf378))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b268 (*(float8 *)A(0x66b268))
int4 __cdecl sub_529bd0(void);
int4 __cdecl sub_529bd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b268 = _iRam005bf378 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bf378
#undef fRam005a7680
#undef fRam0066b268
