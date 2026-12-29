#include "petz.h"

/* 4c9270 */
#define iRam0066a790 (*(int4 *)A(0x66a790))
#define xRam005b7054 (*(xunknown4 *)A(0x5b7054))
#define xRam0066a794 (*(xunknown4 *)A(0x66a794))
#define iRam005b7050 (*(int4 *)A(0x5b7050))
int4 __cdecl sub_4c9270(void);
int4 __cdecl sub_4c9270(void)

{
  iRam0066a790 = iRam005b7050;
  xRam0066a794 = xRam005b7054;
  return iRam005b7050;
}
#undef iRam0066a790
#undef xRam005b7054
#undef xRam0066a794
#undef iRam005b7050

/* 4c9290 */
#define xRam0066a784 (*(xunknown4 *)A(0x66a784))
#define xRam005b705c (*(xunknown4 *)A(0x5b705c))
#define iRam005b7058 (*(int4 *)A(0x5b7058))
#define iRam0066a780 (*(int4 *)A(0x66a780))
int4 __cdecl sub_4c9290(void);
int4 __cdecl sub_4c9290(void)

{
  iRam0066a780 = iRam005b7058;
  xRam0066a784 = xRam005b705c;
  return iRam005b7058;
}
#undef xRam0066a784
#undef xRam005b705c
#undef iRam005b7058
#undef iRam0066a780

/* 4c92b0 */
#define xRam0066a7a4 (*(xunknown4 *)A(0x66a7a4))
#define iRam0066a7a0 (*(int4 *)A(0x66a7a0))
#define iRam005b7060 (*(int4 *)A(0x5b7060))
#define xRam005b7064 (*(xunknown4 *)A(0x5b7064))
int4 __cdecl sub_4c92b0(void);
int4 __cdecl sub_4c92b0(void)

{
  iRam0066a7a0 = iRam005b7060;
  xRam0066a7a4 = xRam005b7064;
  return iRam005b7060;
}
#undef xRam0066a7a4
#undef iRam0066a7a0
#undef iRam005b7060
#undef xRam005b7064

/* 4c92d0 */
#define fRam005b7050 (*(float8 *)A(0x5b7050))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a788 (*(float8 *)A(0x66a788))
int4 __cdecl sub_4c92d0(void);
int4 __cdecl sub_4c92d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a788 = fRam005a7668 / fRam005b7050;
  return in_EAX;
}
#undef fRam005b7050
#undef fRam005a7668
#undef fRam0066a788

/* 4c92f0 */
#define fRam005b7050 (*(float8 *)A(0x5b7050))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a7b0 (*(float8 *)A(0x66a7b0))
int4 __cdecl sub_4c92f0(void);
int4 __cdecl sub_4c92f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a7b0 = fRam005b7050 * fRam005a7670;
  return in_EAX;
}
#undef fRam005b7050
#undef fRam005a7670
#undef fRam0066a7b0

/* 4c9310 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005b7060 (*(float8 *)A(0x5b7060))
#define fRam0066a798 (*(float8 *)A(0x66a798))
int4 __cdecl sub_4c9310(void);
int4 __cdecl sub_4c9310(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a798 = fRam005a7678 / fRam005b7060;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005b7060
#undef fRam0066a798

/* 4c9330 */
#define fRam005b7060 (*(float8 *)A(0x5b7060))
#define fRam0066a7a8 (*(float8 *)A(0x66a7a8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4c9330(void);
int4 __cdecl sub_4c9330(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a7a8 = fRam005b7060 * fRam005a7680;
  return in_EAX;
}
#undef fRam005b7060
#undef fRam0066a7a8
#undef fRam005a7680
