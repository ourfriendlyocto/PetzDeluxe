#include "petz.h"

/* 4f9640 */
#define xRam005bde34 (*(xunknown4 *)A(0x5bde34))
#define xRam0066af0c (*(xunknown4 *)A(0x66af0c))
#define iRam005bde30 (*(int4 *)A(0x5bde30))
#define iRam0066af08 (*(int4 *)A(0x66af08))
int4 __cdecl sub_4f9640(void);
int4 __cdecl sub_4f9640(void)

{
  iRam0066af08 = iRam005bde30;
  xRam0066af0c = xRam005bde34;
  return iRam005bde30;
}
#undef xRam005bde34
#undef xRam0066af0c
#undef iRam005bde30
#undef iRam0066af08

/* 4f9660 */
#define iRam0066aef8 (*(int4 *)A(0x66aef8))
#define iRam005bde38 (*(int4 *)A(0x5bde38))
#define xRam005bde3c (*(xunknown4 *)A(0x5bde3c))
#define xRam0066aefc (*(xunknown4 *)A(0x66aefc))
int4 __cdecl sub_4f9660(void);
int4 __cdecl sub_4f9660(void)

{
  iRam0066aef8 = iRam005bde38;
  xRam0066aefc = xRam005bde3c;
  return iRam005bde38;
}
#undef iRam0066aef8
#undef iRam005bde38
#undef xRam005bde3c
#undef xRam0066aefc

/* 4f9680 */
#define xRam0066af1c (*(xunknown4 *)A(0x66af1c))
#define xRam005bde44 (*(xunknown4 *)A(0x5bde44))
#define iRam005bde40 (*(int4 *)A(0x5bde40))
#define iRam0066af18 (*(int4 *)A(0x66af18))
int4 __cdecl sub_4f9680(void);
int4 __cdecl sub_4f9680(void)

{
  iRam0066af18 = iRam005bde40;
  xRam0066af1c = xRam005bde44;
  return iRam005bde40;
}
#undef xRam0066af1c
#undef xRam005bde44
#undef iRam005bde40
#undef iRam0066af18

/* 4f96a0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066af00 (*(float8 *)A(0x66af00))
#define _iRam005bde30 (*(float8 *)A(0x5bde30))
int4 __cdecl sub_4f96a0(void);
int4 __cdecl sub_4f96a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af00 = fRam005a7668 / _iRam005bde30;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066af00
#undef _iRam005bde30

/* 4f96c0 */
#define fRam0066af28 (*(float8 *)A(0x66af28))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bde30 (*(float8 *)A(0x5bde30))
int4 __cdecl sub_4f96c0(void);
int4 __cdecl sub_4f96c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af28 = _iRam005bde30 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066af28
#undef fRam005a7670
#undef _iRam005bde30

/* 4f96e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bde40 (*(float8 *)A(0x5bde40))
#define fRam0066af10 (*(float8 *)A(0x66af10))
int4 __cdecl sub_4f96e0(void);
int4 __cdecl sub_4f96e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af10 = fRam005a7678 / _iRam005bde40;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bde40
#undef fRam0066af10

/* 4f9700 */
#define _iRam005bde40 (*(float8 *)A(0x5bde40))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066af20 (*(float8 *)A(0x66af20))
int4 __cdecl sub_4f9700(void);
int4 __cdecl sub_4f9700(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066af20 = _iRam005bde40 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bde40
#undef fRam005a7680
#undef fRam0066af20
