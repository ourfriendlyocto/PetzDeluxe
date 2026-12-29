#include "petz.h"

/* 4fb7c0 */
#define _iRam005bdf30 (*(float8 *)A(0x5bdf30))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066afc8 (*(float8 *)A(0x66afc8))
int4 __cdecl sub_4fb7c0(void);
int4 __cdecl sub_4fb7c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066afc8 = _iRam005bdf30 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bdf30
#undef fRam005a7680
#undef fRam0066afc8

/* 4fb700 */
#define iRam0066afb0 (*(int4 *)A(0x66afb0))
#define xRam005bdf24 (*(xunknown4 *)A(0x5bdf24))
#define iRam005bdf20 (*(int4 *)A(0x5bdf20))
#define xRam0066afb4 (*(xunknown4 *)A(0x66afb4))
int4 __cdecl sub_4fb700(void);
int4 __cdecl sub_4fb700(void)

{
  iRam0066afb0 = iRam005bdf20;
  xRam0066afb4 = xRam005bdf24;
  return iRam005bdf20;
}
#undef iRam0066afb0
#undef xRam005bdf24
#undef iRam005bdf20
#undef xRam0066afb4

/* 4fb720 */
#define iRam0066afa0 (*(int4 *)A(0x66afa0))
#define xRam0066afa4 (*(xunknown4 *)A(0x66afa4))
#define xRam005bdf2c (*(xunknown4 *)A(0x5bdf2c))
#define iRam005bdf28 (*(int4 *)A(0x5bdf28))
int4 __cdecl sub_4fb720(void);
int4 __cdecl sub_4fb720(void)

{
  iRam0066afa0 = iRam005bdf28;
  xRam0066afa4 = xRam005bdf2c;
  return iRam005bdf28;
}
#undef iRam0066afa0
#undef xRam0066afa4
#undef xRam005bdf2c
#undef iRam005bdf28

/* 4fb740 */
#define iRam005bdf30 (*(int4 *)A(0x5bdf30))
#define iRam0066afc0 (*(int4 *)A(0x66afc0))
#define xRam005bdf34 (*(xunknown4 *)A(0x5bdf34))
#define xRam0066afc4 (*(xunknown4 *)A(0x66afc4))
int4 __cdecl sub_4fb740(void);
int4 __cdecl sub_4fb740(void)

{
  iRam0066afc0 = iRam005bdf30;
  xRam0066afc4 = xRam005bdf34;
  return iRam005bdf30;
}
#undef iRam005bdf30
#undef iRam0066afc0
#undef xRam005bdf34
#undef xRam0066afc4

/* 4fb760 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066afa8 (*(float8 *)A(0x66afa8))
#define _iRam005bdf20 (*(float8 *)A(0x5bdf20))
int4 __cdecl sub_4fb760(void);
int4 __cdecl sub_4fb760(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066afa8 = fRam005a7668 / _iRam005bdf20;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066afa8
#undef _iRam005bdf20

/* 4fb780 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bdf20 (*(float8 *)A(0x5bdf20))
#define fRam0066afd0 (*(float8 *)A(0x66afd0))
int4 __cdecl sub_4fb780(void);
int4 __cdecl sub_4fb780(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066afd0 = _iRam005bdf20 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bdf20
#undef fRam0066afd0

/* 4fb7a0 */
#define fRam0066afb8 (*(float8 *)A(0x66afb8))
#define _iRam005bdf30 (*(float8 *)A(0x5bdf30))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_4fb7a0(void);
int4 __cdecl sub_4fb7a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066afb8 = fRam005a7678 / _iRam005bdf30;
  return in_EAX;
}
#undef fRam0066afb8
#undef _iRam005bdf30
#undef fRam005a7678
