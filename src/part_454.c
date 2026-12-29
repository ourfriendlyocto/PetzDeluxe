#include "petz.h"

/* 4540e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00663198 (*(float8 *)A(0x663198))
#define _iRam005a9490 (*(float8 *)A(0x5a9490))
int4 __cdecl sub_4540e0(void);
int4 __cdecl sub_4540e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663198 = fRam005a7678 / _iRam005a9490;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00663198
#undef _iRam005a9490

/* 454100 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006631a8 (*(float8 *)A(0x6631a8))
#define _iRam005a9490 (*(float8 *)A(0x5a9490))
int4 __cdecl sub_454100(void);
int4 __cdecl sub_454100(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006631a8 = _iRam005a9490 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam006631a8
#undef _iRam005a9490
