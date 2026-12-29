#include "petz.h"

/* 430e30 */
#define xRam00662094 (*(xunknown4 *)A(0x662094))
#define iRam005a8a00 (*(int4 *)A(0x5a8a00))
#define iRam00662090 (*(int4 *)A(0x662090))
#define xRam005a8a04 (*(xunknown4 *)A(0x5a8a04))
int4 __cdecl sub_430e30(void);
int4 __cdecl sub_430e30(void)

{
  iRam00662090 = iRam005a8a00;
  xRam00662094 = xRam005a8a04;
  return iRam005a8a00;
}
#undef xRam00662094
#undef iRam005a8a00
#undef iRam00662090
#undef xRam005a8a04

/* 430e50 */
#define xRam0066206c (*(xunknown4 *)A(0x66206c))
#define xRam005a8a0c (*(xunknown4 *)A(0x5a8a0c))
#define iRam005a8a08 (*(int4 *)A(0x5a8a08))
#define iRam00662068 (*(int4 *)A(0x662068))
int4 __cdecl sub_430e50(void);
int4 __cdecl sub_430e50(void)

{
  iRam00662068 = iRam005a8a08;
  xRam0066206c = xRam005a8a0c;
  return iRam005a8a08;
}
#undef xRam0066206c
#undef xRam005a8a0c
#undef iRam005a8a08
#undef iRam00662068

/* 430e70 */
#define xRam006620a4 (*(xunknown4 *)A(0x6620a4))
#define iRam005a8a10 (*(int4 *)A(0x5a8a10))
#define iRam006620a0 (*(int4 *)A(0x6620a0))
#define xRam005a8a14 (*(xunknown4 *)A(0x5a8a14))
int4 __cdecl sub_430e70(void);
int4 __cdecl sub_430e70(void)

{
  iRam006620a0 = iRam005a8a10;
  xRam006620a4 = xRam005a8a14;
  return iRam005a8a10;
}
#undef xRam006620a4
#undef iRam005a8a10
#undef iRam006620a0
#undef xRam005a8a14

/* 430e90 */
#define fRam005a8a00 (*(float8 *)A(0x5a8a00))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662088 (*(float8 *)A(0x662088))
int4 __cdecl sub_430e90(void);
int4 __cdecl sub_430e90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662088 = fRam005a7668 / fRam005a8a00;
  return in_EAX;
}
#undef fRam005a8a00
#undef fRam005a7668
#undef fRam00662088

/* 430eb0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005a8a00 (*(float8 *)A(0x5a8a00))
#define fRam006620b8 (*(float8 *)A(0x6620b8))
int4 __cdecl sub_430eb0(void);
int4 __cdecl sub_430eb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006620b8 = fRam005a8a00 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005a8a00
#undef fRam006620b8

/* 430ed0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a8a10 (*(float8 *)A(0x5a8a10))
#define fRam00662098 (*(float8 *)A(0x662098))
int4 __cdecl sub_430ed0(void);
int4 __cdecl sub_430ed0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662098 = fRam005a7678 / fRam005a8a10;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005a8a10
#undef fRam00662098

/* 430ef0 */
#define fRam005a8a10 (*(float8 *)A(0x5a8a10))
#define fRam006620a8 (*(float8 *)A(0x6620a8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_430ef0(void);
int4 __cdecl sub_430ef0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006620a8 = fRam005a8a10 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a8a10
#undef fRam006620a8
#undef fRam005a7680
