#include "petz.h"

/* 440000 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8b18 (*(float8 *)A(0x5a8b18))
#define fRam00662248 (*(float8 *)A(0x662248))
int4 __cdecl sub_440000(void);
int4 __cdecl sub_440000(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662248 = fRam005a7678 / _iRam005a8b18;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8b18
#undef fRam00662248

/* 440020 */
#define fRam00662268 (*(float8 *)A(0x662268))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8b18 (*(float8 *)A(0x5a8b18))
int4 __cdecl sub_440020(void);
int4 __cdecl sub_440020(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662268 = _iRam005a8b18 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662268
#undef fRam005a7680
#undef _iRam005a8b18
