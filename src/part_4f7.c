#include "petz.h"

/* 4f7a70 */
#define iRam005bdda0 (*(int4 *)A(0x5bdda0))
#define iRam0066ae98 (*(int4 *)A(0x66ae98))
#define xRam0066ae9c (*(xunknown4 *)A(0x66ae9c))
#define xRam005bdda4 (*(xunknown4 *)A(0x5bdda4))
int4 __cdecl sub_4f7a70(void);
int4 __cdecl sub_4f7a70(void)

{
  iRam0066ae98 = iRam005bdda0;
  xRam0066ae9c = xRam005bdda4;
  return iRam005bdda0;
}
#undef iRam005bdda0
#undef iRam0066ae98
#undef xRam0066ae9c
#undef xRam005bdda4

/* 4f7a90 */
#define xRam005bddac (*(xunknown4 *)A(0x5bddac))
#define xRam0066ae8c (*(xunknown4 *)A(0x66ae8c))
#define iRam0066ae88 (*(int4 *)A(0x66ae88))
#define iRam005bdda8 (*(int4 *)A(0x5bdda8))
int4 __cdecl sub_4f7a90(void);
int4 __cdecl sub_4f7a90(void)

{
  iRam0066ae88 = iRam005bdda8;
  xRam0066ae8c = xRam005bddac;
  return iRam005bdda8;
}
#undef xRam005bddac
#undef xRam0066ae8c
#undef iRam0066ae88
#undef iRam005bdda8

/* 4f7ab0 */
#define xRam005bddb4 (*(xunknown4 *)A(0x5bddb4))
#define xRam0066aeac (*(xunknown4 *)A(0x66aeac))
#define iRam005bddb0 (*(int4 *)A(0x5bddb0))
#define iRam0066aea8 (*(int4 *)A(0x66aea8))
int4 __cdecl sub_4f7ab0(void);
int4 __cdecl sub_4f7ab0(void)

{
  iRam0066aea8 = iRam005bddb0;
  xRam0066aeac = xRam005bddb4;
  return iRam005bddb0;
}
#undef xRam005bddb4
#undef xRam0066aeac
#undef iRam005bddb0
#undef iRam0066aea8

/* 4f7ad0 */
#define fRam0066ae90 (*(float8 *)A(0x66ae90))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bdda0 (*(float8 *)A(0x5bdda0))
int4 __cdecl sub_4f7ad0(void);
int4 __cdecl sub_4f7ad0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae90 = fRam005a7668 / _iRam005bdda0;
  return in_EAX;
}
#undef fRam0066ae90
#undef fRam005a7668
#undef _iRam005bdda0

/* 4f7af0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066aeb8 (*(float8 *)A(0x66aeb8))
#define _iRam005bdda0 (*(float8 *)A(0x5bdda0))
int4 __cdecl sub_4f7af0(void);
int4 __cdecl sub_4f7af0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aeb8 = _iRam005bdda0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066aeb8
#undef _iRam005bdda0

/* 4f7b10 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066aea0 (*(float8 *)A(0x66aea0))
#define _iRam005bddb0 (*(float8 *)A(0x5bddb0))
int4 __cdecl sub_4f7b10(void);
int4 __cdecl sub_4f7b10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aea0 = fRam005a7678 / _iRam005bddb0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066aea0
#undef _iRam005bddb0

/* 4f7b30 */
#define fRam0066aeb0 (*(float8 *)A(0x66aeb0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bddb0 (*(float8 *)A(0x5bddb0))
int4 __cdecl sub_4f7b30(void);
int4 __cdecl sub_4f7b30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aeb0 = _iRam005bddb0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066aeb0
#undef fRam005a7680
#undef _iRam005bddb0

/* 4f7b50 */
#define iRam0066aed0 (*(int4 *)A(0x66aed0))
#define xRam0066aed4 (*(xunknown4 *)A(0x66aed4))
#define xRam005bddc4 (*(xunknown4 *)A(0x5bddc4))
#define iRam005bddc0 (*(int4 *)A(0x5bddc0))
int4 __cdecl sub_4f7b50(void);
int4 __cdecl sub_4f7b50(void)

{
  iRam0066aed0 = iRam005bddc0;
  xRam0066aed4 = xRam005bddc4;
  return iRam005bddc0;
}
#undef iRam0066aed0
#undef xRam0066aed4
#undef xRam005bddc4
#undef iRam005bddc0

/* 4f7b70 */
#define xRam0066aec4 (*(xunknown4 *)A(0x66aec4))
#define iRam005bddc8 (*(int4 *)A(0x5bddc8))
#define iRam0066aec0 (*(int4 *)A(0x66aec0))
#define xRam005bddcc (*(xunknown4 *)A(0x5bddcc))
int4 __cdecl sub_4f7b70(void);
int4 __cdecl sub_4f7b70(void)

{
  iRam0066aec0 = iRam005bddc8;
  xRam0066aec4 = xRam005bddcc;
  return iRam005bddc8;
}
#undef xRam0066aec4
#undef iRam005bddc8
#undef iRam0066aec0
#undef xRam005bddcc

/* 4f7b90 */
#define iRam005bddd0 (*(int4 *)A(0x5bddd0))
#define iRam0066aee0 (*(int4 *)A(0x66aee0))
#define xRam005bddd4 (*(xunknown4 *)A(0x5bddd4))
#define xRam0066aee4 (*(xunknown4 *)A(0x66aee4))
int4 __cdecl sub_4f7b90(void);
int4 __cdecl sub_4f7b90(void)

{
  iRam0066aee0 = iRam005bddd0;
  xRam0066aee4 = xRam005bddd4;
  return iRam005bddd0;
}
#undef iRam005bddd0
#undef iRam0066aee0
#undef xRam005bddd4
#undef xRam0066aee4

/* 4f7bb0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066aec8 (*(float8 *)A(0x66aec8))
#define _iRam005bddc0 (*(float8 *)A(0x5bddc0))
int4 __cdecl sub_4f7bb0(void);
int4 __cdecl sub_4f7bb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aec8 = fRam005a7668 / _iRam005bddc0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066aec8
#undef _iRam005bddc0

/* 4f7bd0 */
#define _iRam005bddc0 (*(float8 *)A(0x5bddc0))
#define fRam0066aef0 (*(float8 *)A(0x66aef0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_4f7bd0(void);
int4 __cdecl sub_4f7bd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aef0 = _iRam005bddc0 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005bddc0
#undef fRam0066aef0
#undef fRam005a7670

/* 4f7bf0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066aed8 (*(float8 *)A(0x66aed8))
#define fRam005bddd0 (*(float8 *)A(0x5bddd0))
int4 __cdecl sub_4f7bf0(void);
int4 __cdecl sub_4f7bf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aed8 = fRam005a7678 / fRam005bddd0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066aed8
#undef fRam005bddd0

/* 4f7c10 */
#define fRam0066aee8 (*(float8 *)A(0x66aee8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005bddd0 (*(float8 *)A(0x5bddd0))
int4 __cdecl sub_4f7c10(void);
int4 __cdecl sub_4f7c10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aee8 = fRam005bddd0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066aee8
#undef fRam005a7680
#undef fRam005bddd0
