#include "petz.h"

/* 4fdce0 */
#define iRam0066afe8 (*(int4 *)A(0x66afe8))
#define xRam0066afec (*(xunknown4 *)A(0x66afec))
#define iRam005be000 (*(int4 *)A(0x5be000))
#define xRam005be004 (*(xunknown4 *)A(0x5be004))
int4 __cdecl sub_4fdce0(void);
int4 __cdecl sub_4fdce0(void)

{
  iRam0066afe8 = iRam005be000;
  xRam0066afec = xRam005be004;
  return iRam005be000;
}
#undef iRam0066afe8
#undef xRam0066afec
#undef iRam005be000
#undef xRam005be004

/* 4fdd00 */
#define iRam0066afd8 (*(int4 *)A(0x66afd8))
#define iRam005be008 (*(int4 *)A(0x5be008))
#define xRam0066afdc (*(xunknown4 *)A(0x66afdc))
#define xRam005be00c (*(xunknown4 *)A(0x5be00c))
int4 __cdecl sub_4fdd00(void);
int4 __cdecl sub_4fdd00(void)

{
  iRam0066afd8 = iRam005be008;
  xRam0066afdc = xRam005be00c;
  return iRam005be008;
}
#undef iRam0066afd8
#undef iRam005be008
#undef xRam0066afdc
#undef xRam005be00c

/* 4fdd20 */
#define iRam0066aff8 (*(int4 *)A(0x66aff8))
#define xRam0066affc (*(xunknown4 *)A(0x66affc))
#define xRam005be014 (*(xunknown4 *)A(0x5be014))
#define iRam005be010 (*(int4 *)A(0x5be010))
int4 __cdecl sub_4fdd20(void);
int4 __cdecl sub_4fdd20(void)

{
  iRam0066aff8 = iRam005be010;
  xRam0066affc = xRam005be014;
  return iRam005be010;
}
#undef iRam0066aff8
#undef xRam0066affc
#undef xRam005be014
#undef iRam005be010

/* 4fdd40 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066afe0 (*(float8 *)A(0x66afe0))
#define fRam005be000 (*(float8 *)A(0x5be000))
int4 __cdecl sub_4fdd40(void);
int4 __cdecl sub_4fdd40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066afe0 = fRam005a7668 / fRam005be000;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066afe0
#undef fRam005be000

/* 4fdd60 */
#define fRam005be000 (*(float8 *)A(0x5be000))
#define fRam0066b008 (*(float8 *)A(0x66b008))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_4fdd60(void);
int4 __cdecl sub_4fdd60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b008 = fRam005be000 * fRam005a7670;
  return in_EAX;
}
#undef fRam005be000
#undef fRam0066b008
#undef fRam005a7670

/* 4fdd80 */
#define fRam0066aff0 (*(float8 *)A(0x66aff0))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005be010 (*(float8 *)A(0x5be010))
int4 __cdecl sub_4fdd80(void);
int4 __cdecl sub_4fdd80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aff0 = fRam005a7678 / _iRam005be010;
  return in_EAX;
}
#undef fRam0066aff0
#undef fRam005a7678
#undef _iRam005be010

/* 4fdda0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005be010 (*(float8 *)A(0x5be010))
#define fRam0066b000 (*(float8 *)A(0x66b000))
int4 __cdecl sub_4fdda0(void);
int4 __cdecl sub_4fdda0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b000 = _iRam005be010 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005be010
#undef fRam0066b000
