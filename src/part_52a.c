#include "petz.h"

/* 52ac50 */
#define xRam0066b28c (*(xunknown4 *)A(0x66b28c))
#define xRam005bf39c (*(xunknown4 *)A(0x5bf39c))
#define iRam0066b288 (*(int4 *)A(0x66b288))
#define iRam005bf398 (*(int4 *)A(0x5bf398))
int4 __cdecl sub_52ac50(void);
int4 __cdecl sub_52ac50(void)

{
  iRam0066b288 = iRam005bf398;
  xRam0066b28c = xRam005bf39c;
  return iRam005bf398;
}
#undef xRam0066b28c
#undef xRam005bf39c
#undef iRam0066b288
#undef iRam005bf398

/* 52ac70 */
#define iRam005bf3a0 (*(int4 *)A(0x5bf3a0))
#define xRam005bf3a4 (*(xunknown4 *)A(0x5bf3a4))
#define iRam0066b278 (*(int4 *)A(0x66b278))
#define xRam0066b27c (*(xunknown4 *)A(0x66b27c))
int4 __cdecl sub_52ac70(void);
int4 __cdecl sub_52ac70(void)

{
  iRam0066b278 = iRam005bf3a0;
  xRam0066b27c = xRam005bf3a4;
  return iRam005bf3a0;
}
#undef iRam005bf3a0
#undef xRam005bf3a4
#undef iRam0066b278
#undef xRam0066b27c

/* 52ac90 */
#define iRam0066b298 (*(int4 *)A(0x66b298))
#define xRam005bf3ac (*(xunknown4 *)A(0x5bf3ac))
#define xRam0066b29c (*(xunknown4 *)A(0x66b29c))
#define iRam005bf3a8 (*(int4 *)A(0x5bf3a8))
int4 __cdecl sub_52ac90(void);
int4 __cdecl sub_52ac90(void)

{
  iRam0066b298 = iRam005bf3a8;
  xRam0066b29c = xRam005bf3ac;
  return iRam005bf3a8;
}
#undef iRam0066b298
#undef xRam005bf3ac
#undef xRam0066b29c
#undef iRam005bf3a8

/* 52acb0 */
#define _iRam005bf398 (*(float8 *)A(0x5bf398))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b280 (*(float8 *)A(0x66b280))
int4 __cdecl sub_52acb0(void);
int4 __cdecl sub_52acb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b280 = fRam005a7668 / _iRam005bf398;
  return in_EAX;
}
#undef _iRam005bf398
#undef fRam005a7668
#undef fRam0066b280

/* 52acd0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bf398 (*(float8 *)A(0x5bf398))
#define fRam0066b2a8 (*(float8 *)A(0x66b2a8))
int4 __cdecl sub_52acd0(void);
int4 __cdecl sub_52acd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b2a8 = _iRam005bf398 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bf398
#undef fRam0066b2a8

/* 52acf0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf3a8 (*(float8 *)A(0x5bf3a8))
#define fRam0066b290 (*(float8 *)A(0x66b290))
int4 __cdecl sub_52acf0(void);
int4 __cdecl sub_52acf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b290 = fRam005a7678 / _iRam005bf3a8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf3a8
#undef fRam0066b290

/* 52ad10 */
#define fRam0066b2a0 (*(float8 *)A(0x66b2a0))
#define _iRam005bf3a8 (*(float8 *)A(0x5bf3a8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_52ad10(void);
int4 __cdecl sub_52ad10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b2a0 = _iRam005bf3a8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b2a0
#undef _iRam005bf3a8
#undef fRam005a7680
