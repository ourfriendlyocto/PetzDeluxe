#include "petz.h"

/* 47e5d0 */
#define iRam00668ad8 (*(int4 *)A(0x668ad8))
#define xRam005aa764 (*(xunknown4 *)A(0x5aa764))
#define xRam00668adc (*(xunknown4 *)A(0x668adc))
#define iRam005aa760 (*(int4 *)A(0x5aa760))
int4 __cdecl sub_47e5d0(void);
int4 __cdecl sub_47e5d0(void)

{
  iRam00668ad8 = iRam005aa760;
  xRam00668adc = xRam005aa764;
  return iRam005aa760;
}
#undef iRam00668ad8
#undef xRam005aa764
#undef xRam00668adc
#undef iRam005aa760

/* 47e600 */
#define xRam00668acc (*(xunknown4 *)A(0x668acc))
#define iRam005aa768 (*(int4 *)A(0x5aa768))
#define xRam005aa76c (*(xunknown4 *)A(0x5aa76c))
#define iRam00668ac8 (*(int4 *)A(0x668ac8))
int4 __cdecl sub_47e600(void);
int4 __cdecl sub_47e600(void)

{
  iRam00668ac8 = iRam005aa768;
  xRam00668acc = xRam005aa76c;
  return iRam005aa768;
}
#undef xRam00668acc
#undef iRam005aa768
#undef xRam005aa76c
#undef iRam00668ac8

/* 47e640 */
#define iRam005aa770 (*(int4 *)A(0x5aa770))
#define xRam00668aec (*(xunknown4 *)A(0x668aec))
#define xRam005aa774 (*(xunknown4 *)A(0x5aa774))
#define iRam00668ae8 (*(int4 *)A(0x668ae8))
int4 __cdecl sub_47e640(void);
int4 __cdecl sub_47e640(void)

{
  iRam00668ae8 = iRam005aa770;
  xRam00668aec = xRam005aa774;
  return iRam005aa770;
}
#undef iRam005aa770
#undef xRam00668aec
#undef xRam005aa774
#undef iRam00668ae8

/* 47e680 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00668ad0 (*(float8 *)A(0x668ad0))
#define _iRam005aa760 (*(float8 *)A(0x5aa760))
int4 __cdecl sub_47e680(void);
int4 __cdecl sub_47e680(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668ad0 = fRam005a7668 / _iRam005aa760;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00668ad0
#undef _iRam005aa760

/* 47e6c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00668af8 (*(float8 *)A(0x668af8))
#define _iRam005aa760 (*(float8 *)A(0x5aa760))
int4 __cdecl sub_47e6c0(void);
int4 __cdecl sub_47e6c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668af8 = _iRam005aa760 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00668af8
#undef _iRam005aa760

/* 47e6e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005aa770 (*(float8 *)A(0x5aa770))
#define fRam00668ae0 (*(float8 *)A(0x668ae0))
int4 __cdecl sub_47e6e0(void);
int4 __cdecl sub_47e6e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668ae0 = fRam005a7678 / _iRam005aa770;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005aa770
#undef fRam00668ae0

/* 47e750 */
#define fRam00668af0 (*(float8 *)A(0x668af0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005aa770 (*(float8 *)A(0x5aa770))
int4 __cdecl sub_47e750(void);
int4 __cdecl sub_47e750(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668af0 = _iRam005aa770 * fRam005a7680;
  return in_EAX;
}
#undef fRam00668af0
#undef fRam005a7680
#undef _iRam005aa770
