#include "petz.h"

/* 467280 */
#define iRam005aa330 (*(int4 *)A(0x5aa330))
#define xRam005aa334 (*(xunknown4 *)A(0x5aa334))
#define iRam00663520 (*(int4 *)A(0x663520))
#define xRam00663524 (*(xunknown4 *)A(0x663524))
int4 __cdecl sub_467280(void);
int4 __cdecl sub_467280(void)

{
  iRam00663520 = iRam005aa330;
  xRam00663524 = xRam005aa334;
  return iRam005aa330;
}
#undef iRam005aa330
#undef xRam005aa334
#undef iRam00663520
#undef xRam00663524

/* 4672a0 */
#define xRam0066349c (*(xunknown4 *)A(0x66349c))
#define iRam00663498 (*(int4 *)A(0x663498))
#define xRam005aa33c (*(xunknown4 *)A(0x5aa33c))
#define iRam005aa338 (*(int4 *)A(0x5aa338))
int4 __cdecl sub_4672a0(void);
int4 __cdecl sub_4672a0(void)

{
  iRam00663498 = iRam005aa338;
  xRam0066349c = xRam005aa33c;
  return iRam005aa338;
}
#undef xRam0066349c
#undef iRam00663498
#undef xRam005aa33c
#undef iRam005aa338

/* 4672c0 */
#define xRam005aa344 (*(xunknown4 *)A(0x5aa344))
#define fRam006655f8 (*(float8 *)A(0x6655f8))
#define iRam005aa340 (*(int4 *)A(0x5aa340))
int4 __cdecl sub_4672c0(void);
int4 __cdecl sub_4672c0(void)

{
  (*(uint4*)((char*)&fRam006655f8+0)) = iRam005aa340;
  (*(uint4*)((char*)&fRam006655f8+4)) = xRam005aa344;
  return iRam005aa340;
}
#undef xRam005aa344
#undef fRam006655f8
#undef iRam005aa340

/* 4672e0 */
#define _iRam005aa330 (*(float8 *)A(0x5aa330))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00663508 (*(float8 *)A(0x663508))
int4 __cdecl sub_4672e0(void);
int4 __cdecl sub_4672e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663508 = fRam005a7668 / _iRam005aa330;
  return in_EAX;
}
#undef _iRam005aa330
#undef fRam005a7668
#undef fRam00663508

/* 467300 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005aa330 (*(float8 *)A(0x5aa330))
#define fRam00665610 (*(float8 *)A(0x665610))
int4 __cdecl sub_467300(void);
int4 __cdecl sub_467300(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665610 = _iRam005aa330 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005aa330
#undef fRam00665610

/* 467320 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005aa340 (*(float8 *)A(0x5aa340))
#define fRam00663528 (*(float8 *)A(0x663528))
int4 __cdecl sub_467320(void);
int4 __cdecl sub_467320(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663528 = fRam005a7678 / fRam005aa340;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005aa340
#undef fRam00663528

/* 467340 */
#define fRam005aa340 (*(float8 *)A(0x5aa340))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00665600 (*(float8 *)A(0x665600))
int4 __cdecl sub_467340(void);
int4 __cdecl sub_467340(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665600 = fRam005aa340 * fRam005a7680;
  return in_EAX;
}
#undef fRam005aa340
#undef fRam005a7680
#undef fRam00665600
