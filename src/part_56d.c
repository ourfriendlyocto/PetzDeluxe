#include "petz.h"

/* 56dc40 */
#define xRam0066b4ac (*(xunknown4 *)A(0x66b4ac))
#define iRam005bf538 (*(int4 *)A(0x5bf538))
#define xRam005bf53c (*(xunknown4 *)A(0x5bf53c))
#define iRam0066b4a8 (*(int4 *)A(0x66b4a8))
int4 __cdecl sub_56dc40(void);
int4 __cdecl sub_56dc40(void)

{
  iRam0066b4a8 = iRam005bf538;
  xRam0066b4ac = xRam005bf53c;
  return iRam005bf538;
}
#undef xRam0066b4ac
#undef iRam005bf538
#undef xRam005bf53c
#undef iRam0066b4a8

/* 56dc60 */
#define iRam005bf540 (*(int4 *)A(0x5bf540))
#define xRam005bf544 (*(xunknown4 *)A(0x5bf544))
#define iRam0066b478 (*(int4 *)A(0x66b478))
#define xRam0066b47c (*(xunknown4 *)A(0x66b47c))
int4 __cdecl sub_56dc60(void);
int4 __cdecl sub_56dc60(void)

{
  iRam0066b478 = iRam005bf540;
  xRam0066b47c = xRam005bf544;
  return iRam005bf540;
}
#undef iRam005bf540
#undef xRam005bf544
#undef iRam0066b478
#undef xRam0066b47c

/* 56dc80 */
#define xRam005bf54c (*(xunknown4 *)A(0x5bf54c))
#define xRam0066b4bc (*(xunknown4 *)A(0x66b4bc))
#define iRam0066b4b8 (*(int4 *)A(0x66b4b8))
#define iRam005bf548 (*(int4 *)A(0x5bf548))
int4 __cdecl sub_56dc80(void);
int4 __cdecl sub_56dc80(void)

{
  iRam0066b4b8 = iRam005bf548;
  xRam0066b4bc = xRam005bf54c;
  return iRam005bf548;
}
#undef xRam005bf54c
#undef xRam0066b4bc
#undef iRam0066b4b8
#undef iRam005bf548

/* 56dca0 */
#define fRam0066b480 (*(float8 *)A(0x66b480))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf538 (*(float8 *)A(0x5bf538))
int4 __cdecl sub_56dca0(void);
int4 __cdecl sub_56dca0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b480 = fRam005a7668 / _iRam005bf538;
  return in_EAX;
}
#undef fRam0066b480
#undef fRam005a7668
#undef _iRam005bf538

/* 56dcc0 */
#define fRam0066b4c8 (*(float8 *)A(0x66b4c8))
#define _iRam005bf538 (*(float8 *)A(0x5bf538))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_56dcc0(void);
int4 __cdecl sub_56dcc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b4c8 = _iRam005bf538 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066b4c8
#undef _iRam005bf538
#undef fRam005a7670

/* 56dce0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b4b0 (*(float8 *)A(0x66b4b0))
#define _iRam005bf548 (*(float8 *)A(0x5bf548))
int4 __cdecl sub_56dce0(void);
int4 __cdecl sub_56dce0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b4b0 = fRam005a7678 / _iRam005bf548;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b4b0
#undef _iRam005bf548

/* 56dd00 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b4c0 (*(float8 *)A(0x66b4c0))
#define fRam005bf548 (*(float8 *)A(0x5bf548))
int4 __cdecl sub_56dd00(void);
int4 __cdecl sub_56dd00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b4c0 = fRam005bf548 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066b4c0
#undef fRam005bf548

/* 56dd70 */
#define iRam005bf558 (*(int4 *)A(0x5bf558))
#define iRam0066b4e0 (*(int4 *)A(0x66b4e0))
#define xRam0066b4e4 (*(xunknown4 *)A(0x66b4e4))
#define xRam005bf55c (*(xunknown4 *)A(0x5bf55c))
int4 __cdecl sub_56dd70(void);
int4 __cdecl sub_56dd70(void)

{
  iRam0066b4e0 = iRam005bf558;
  xRam0066b4e4 = xRam005bf55c;
  return iRam005bf558;
}
#undef iRam005bf558
#undef iRam0066b4e0
#undef xRam0066b4e4
#undef xRam005bf55c

/* 56dd90 */
#define iRam005bf560 (*(int4 *)A(0x5bf560))
#define xRam005bf564 (*(xunknown4 *)A(0x5bf564))
#define iRam0066b4d0 (*(int4 *)A(0x66b4d0))
#define xRam0066b4d4 (*(xunknown4 *)A(0x66b4d4))
int4 __cdecl sub_56dd90(void);
int4 __cdecl sub_56dd90(void)

{
  iRam0066b4d0 = iRam005bf560;
  xRam0066b4d4 = xRam005bf564;
  return iRam005bf560;
}
#undef iRam005bf560
#undef xRam005bf564
#undef iRam0066b4d0
#undef xRam0066b4d4

/* 56ddb0 */
#define iRam005bf568 (*(int4 *)A(0x5bf568))
#define xRam005bf56c (*(xunknown4 *)A(0x5bf56c))
#define xRam0066b4f4 (*(xunknown4 *)A(0x66b4f4))
#define iRam0066b4f0 (*(int4 *)A(0x66b4f0))
int4 __cdecl sub_56ddb0(void);
int4 __cdecl sub_56ddb0(void)

{
  iRam0066b4f0 = iRam005bf568;
  xRam0066b4f4 = xRam005bf56c;
  return iRam005bf568;
}
#undef iRam005bf568
#undef xRam005bf56c
#undef xRam0066b4f4
#undef iRam0066b4f0

/* 56ddd0 */
#define _iRam005bf558 (*(float8 *)A(0x5bf558))
#define fRam0066b4d8 (*(float8 *)A(0x66b4d8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_56ddd0(void);
int4 __cdecl sub_56ddd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b4d8 = fRam005a7668 / _iRam005bf558;
  return in_EAX;
}
#undef _iRam005bf558
#undef fRam0066b4d8
#undef fRam005a7668

/* 56ddf0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bf558 (*(float8 *)A(0x5bf558))
#define fRam0066b500 (*(float8 *)A(0x66b500))
int4 __cdecl sub_56ddf0(void);
int4 __cdecl sub_56ddf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b500 = _iRam005bf558 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bf558
#undef fRam0066b500

/* 56de10 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf568 (*(float8 *)A(0x5bf568))
#define fRam0066b4e8 (*(float8 *)A(0x66b4e8))
int4 __cdecl sub_56de10(void);
int4 __cdecl sub_56de10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b4e8 = fRam005a7678 / _iRam005bf568;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf568
#undef fRam0066b4e8

/* 56de30 */
#define _iRam005bf568 (*(float8 *)A(0x5bf568))
#define fRam0066b4f8 (*(float8 *)A(0x66b4f8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_56de30(void);
int4 __cdecl sub_56de30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b4f8 = _iRam005bf568 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bf568
#undef fRam0066b4f8
#undef fRam005a7680
