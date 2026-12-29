#include "petz.h"

/* 4866c0 */
#define xRam00668b84 (*(xunknown4 *)A(0x668b84))
#define xRam005aa94c (*(xunknown4 *)A(0x5aa94c))
#define iRam00668b80 (*(int4 *)A(0x668b80))
#define iRam005aa948 (*(int4 *)A(0x5aa948))
int4 __cdecl sub_4866c0(void);
int4 __cdecl sub_4866c0(void)

{
  iRam00668b80 = iRam005aa948;
  xRam00668b84 = xRam005aa94c;
  return iRam005aa948;
}
#undef xRam00668b84
#undef xRam005aa94c
#undef iRam00668b80
#undef iRam005aa948

/* 4866e0 */
#define xRam005aa954 (*(xunknown4 *)A(0x5aa954))
#define xRam00668b44 (*(xunknown4 *)A(0x668b44))
#define iRam005aa950 (*(int4 *)A(0x5aa950))
#define iRam00668b40 (*(int4 *)A(0x668b40))
int4 __cdecl sub_4866e0(void);
int4 __cdecl sub_4866e0(void)

{
  iRam00668b40 = iRam005aa950;
  xRam00668b44 = xRam005aa954;
  return iRam005aa950;
}
#undef xRam005aa954
#undef xRam00668b44
#undef iRam005aa950
#undef iRam00668b40

/* 486700 */
#define xRam00668b94 (*(xunknown4 *)A(0x668b94))
#define iRam005aa958 (*(int4 *)A(0x5aa958))
#define xRam005aa95c (*(xunknown4 *)A(0x5aa95c))
#define iRam00668b90 (*(int4 *)A(0x668b90))
int4 __cdecl sub_486700(void);
int4 __cdecl sub_486700(void)

{
  iRam00668b90 = iRam005aa958;
  xRam00668b94 = xRam005aa95c;
  return iRam005aa958;
}
#undef xRam00668b94
#undef iRam005aa958
#undef xRam005aa95c
#undef iRam00668b90

/* 486720 */
#define fRam00668b78 (*(float8 *)A(0x668b78))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005aa948 (*(float8 *)A(0x5aa948))
int4 __cdecl sub_486720(void);
int4 __cdecl sub_486720(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668b78 = fRam005a7668 / _iRam005aa948;
  return in_EAX;
}
#undef fRam00668b78
#undef fRam005a7668
#undef _iRam005aa948

/* 486740 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00668ba0 (*(float8 *)A(0x668ba0))
#define _iRam005aa948 (*(float8 *)A(0x5aa948))
int4 __cdecl sub_486740(void);
int4 __cdecl sub_486740(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668ba0 = _iRam005aa948 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00668ba0
#undef _iRam005aa948

/* 486760 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00668b88 (*(float8 *)A(0x668b88))
#define _iRam005aa958 (*(float8 *)A(0x5aa958))
int4 __cdecl sub_486760(void);
int4 __cdecl sub_486760(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668b88 = fRam005a7678 / _iRam005aa958;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00668b88
#undef _iRam005aa958

/* 486780 */
#define fRam00668b98 (*(float8 *)A(0x668b98))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005aa958 (*(float8 *)A(0x5aa958))
int4 __cdecl sub_486780(void);
int4 __cdecl sub_486780(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668b98 = _iRam005aa958 * fRam005a7680;
  return in_EAX;
}
#undef fRam00668b98
#undef fRam005a7680
#undef _iRam005aa958

/* 486d10 */
#define xRam005aa964 (*(xunknown4 *)A(0x5aa964))
#define xRam00668bc4 (*(xunknown4 *)A(0x668bc4))
#define iRam005aa960 (*(int4 *)A(0x5aa960))
#define iRam00668bc0 (*(int4 *)A(0x668bc0))
int4 __cdecl sub_486d10(void);
int4 __cdecl sub_486d10(void)

{
  iRam00668bc0 = iRam005aa960;
  xRam00668bc4 = xRam005aa964;
  return iRam005aa960;
}
#undef xRam005aa964
#undef xRam00668bc4
#undef iRam005aa960
#undef iRam00668bc0

/* 486d70 */
#define iRam00668bb0 (*(int4 *)A(0x668bb0))
#define xRam005aa96c (*(xunknown4 *)A(0x5aa96c))
#define iRam005aa968 (*(int4 *)A(0x5aa968))
#define xRam00668bb4 (*(xunknown4 *)A(0x668bb4))
int4 __cdecl sub_486d70(void);
int4 __cdecl sub_486d70(void)

{
  iRam00668bb0 = iRam005aa968;
  xRam00668bb4 = xRam005aa96c;
  return iRam005aa968;
}
#undef iRam00668bb0
#undef xRam005aa96c
#undef iRam005aa968
#undef xRam00668bb4

/* 486d90 */
#define xRam00668bd4 (*(xunknown4 *)A(0x668bd4))
#define xRam005aa974 (*(xunknown4 *)A(0x5aa974))
#define iRam00668bd0 (*(int4 *)A(0x668bd0))
#define iRam005aa970 (*(int4 *)A(0x5aa970))
int4 __cdecl sub_486d90(void);
int4 __cdecl sub_486d90(void)

{
  iRam00668bd0 = iRam005aa970;
  xRam00668bd4 = xRam005aa974;
  return iRam005aa970;
}
#undef xRam00668bd4
#undef xRam005aa974
#undef iRam00668bd0
#undef iRam005aa970

/* 486db0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00668bb8 (*(float8 *)A(0x668bb8))
#define _iRam005aa960 (*(float8 *)A(0x5aa960))
int4 __cdecl sub_486db0(void);
int4 __cdecl sub_486db0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668bb8 = fRam005a7668 / _iRam005aa960;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00668bb8
#undef _iRam005aa960
