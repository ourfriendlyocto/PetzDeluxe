#include "petz.h"

/* 487120 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005aa960 (*(float8 *)A(0x5aa960))
#define fRam00668be0 (*(float8 *)A(0x668be0))
int4 __cdecl sub_487120(void);
int4 __cdecl sub_487120(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668be0 = _iRam005aa960 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005aa960
#undef fRam00668be0

/* 487140 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00668bc8 (*(float8 *)A(0x668bc8))
#define _iRam005aa970 (*(float8 *)A(0x5aa970))
int4 __cdecl sub_487140(void);
int4 __cdecl sub_487140(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668bc8 = fRam005a7678 / _iRam005aa970;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00668bc8
#undef _iRam005aa970

/* 487160 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005aa970 (*(float8 *)A(0x5aa970))
#define fRam00668bd8 (*(float8 *)A(0x668bd8))
int4 __cdecl sub_487160(void);
int4 __cdecl sub_487160(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668bd8 = fRam005aa970 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam005aa970
#undef fRam00668bd8
