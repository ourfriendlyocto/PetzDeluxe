#include "petz.h"

/* 576b30 */
#define iRam0066b5f8 (*(int4 *)A(0x66b5f8))
#define xRam0066b5fc (*(xunknown4 *)A(0x66b5fc))
#define iRam005bf638 (*(int4 *)A(0x5bf638))
#define xRam005bf63c (*(xunknown4 *)A(0x5bf63c))
int4 __cdecl sub_576b30(void);
int4 __cdecl sub_576b30(void)

{
  iRam0066b5f8 = iRam005bf638;
  xRam0066b5fc = xRam005bf63c;
  return iRam005bf638;
}
#undef iRam0066b5f8
#undef xRam0066b5fc
#undef iRam005bf638
#undef xRam005bf63c

/* 576b50 */
#define xRam0066b5ec (*(xunknown4 *)A(0x66b5ec))
#define iRam005bf640 (*(int4 *)A(0x5bf640))
#define iRam0066b5e8 (*(int4 *)A(0x66b5e8))
#define xRam005bf644 (*(xunknown4 *)A(0x5bf644))
int4 __cdecl sub_576b50(void);
int4 __cdecl sub_576b50(void)

{
  iRam0066b5e8 = iRam005bf640;
  xRam0066b5ec = xRam005bf644;
  return iRam005bf640;
}
#undef xRam0066b5ec
#undef iRam005bf640
#undef iRam0066b5e8
#undef xRam005bf644

/* 576b70 */
#define iRam005bf648 (*(int4 *)A(0x5bf648))
#define xRam005bf64c (*(xunknown4 *)A(0x5bf64c))
#define iRam0066b608 (*(int4 *)A(0x66b608))
#define xRam0066b60c (*(xunknown4 *)A(0x66b60c))
int4 __cdecl sub_576b70(void);
int4 __cdecl sub_576b70(void)

{
  iRam0066b608 = iRam005bf648;
  xRam0066b60c = xRam005bf64c;
  return iRam005bf648;
}
#undef iRam005bf648
#undef xRam005bf64c
#undef iRam0066b608
#undef xRam0066b60c

/* 576b90 */
#define _iRam005bf638 (*(float8 *)A(0x5bf638))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b5f0 (*(float8 *)A(0x66b5f0))
int4 __cdecl sub_576b90(void);
int4 __cdecl sub_576b90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b5f0 = fRam005a7668 / _iRam005bf638;
  return in_EAX;
}
#undef _iRam005bf638
#undef fRam005a7668
#undef fRam0066b5f0

/* 576bb0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bf638 (*(float8 *)A(0x5bf638))
#define fRam0066b618 (*(float8 *)A(0x66b618))
int4 __cdecl sub_576bb0(void);
int4 __cdecl sub_576bb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b618 = _iRam005bf638 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bf638
#undef fRam0066b618

/* 576bd0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b600 (*(float8 *)A(0x66b600))
#define _iRam005bf648 (*(float8 *)A(0x5bf648))
int4 __cdecl sub_576bd0(void);
int4 __cdecl sub_576bd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b600 = fRam005a7678 / _iRam005bf648;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b600
#undef _iRam005bf648

/* 576bf0 */
#define fRam0066b610 (*(float8 *)A(0x66b610))
#define _iRam005bf648 (*(float8 *)A(0x5bf648))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_576bf0(void);
int4 __cdecl sub_576bf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b610 = _iRam005bf648 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b610
#undef _iRam005bf648
#undef fRam005a7680
