#include "petz.h"

/* 46a6f0 */
#define xRam005aa37c (*(xunknown4 *)A(0x5aa37c))
#define iRam005aa378 (*(int4 *)A(0x5aa378))
#define iRam00665638 (*(int4 *)A(0x665638))
#define xRam0066563c (*(xunknown4 *)A(0x66563c))
int4 __cdecl sub_46a6f0(void);
int4 __cdecl sub_46a6f0(void)

{
  iRam00665638 = iRam005aa378;
  xRam0066563c = xRam005aa37c;
  return iRam005aa378;
}
#undef xRam005aa37c
#undef iRam005aa378
#undef iRam00665638
#undef xRam0066563c

/* 46a710 */
#define iRam005aa380 (*(int4 *)A(0x5aa380))
#define xRam0066562c (*(xunknown4 *)A(0x66562c))
#define xRam005aa384 (*(xunknown4 *)A(0x5aa384))
#define iRam00665628 (*(int4 *)A(0x665628))
int4 __cdecl sub_46a710(void);
int4 __cdecl sub_46a710(void)

{
  iRam00665628 = iRam005aa380;
  xRam0066562c = xRam005aa384;
  return iRam005aa380;
}
#undef iRam005aa380
#undef xRam0066562c
#undef xRam005aa384
#undef iRam00665628

/* 46a730 */
#define iRam00665648 (*(int4 *)A(0x665648))
#define xRam0066564c (*(xunknown4 *)A(0x66564c))
#define xRam005aa38c (*(xunknown4 *)A(0x5aa38c))
#define iRam005aa388 (*(int4 *)A(0x5aa388))
int4 __cdecl sub_46a730(void);
int4 __cdecl sub_46a730(void)

{
  iRam00665648 = iRam005aa388;
  xRam0066564c = xRam005aa38c;
  return iRam005aa388;
}
#undef iRam00665648
#undef xRam0066564c
#undef xRam005aa38c
#undef iRam005aa388

/* 46a750 */
#define _iRam005aa378 (*(float8 *)A(0x5aa378))
#define fRam00665630 (*(float8 *)A(0x665630))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_46a750(void);
int4 __cdecl sub_46a750(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665630 = fRam005a7668 / _iRam005aa378;
  return in_EAX;
}
#undef _iRam005aa378
#undef fRam00665630
#undef fRam005a7668

/* 46a770 */
#define _iRam005aa378 (*(float8 *)A(0x5aa378))
#define fRam00665658 (*(float8 *)A(0x665658))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_46a770(void);
int4 __cdecl sub_46a770(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665658 = _iRam005aa378 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005aa378
#undef fRam00665658
#undef fRam005a7670

/* 46a790 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00665640 (*(float8 *)A(0x665640))
#define _iRam005aa388 (*(float8 *)A(0x5aa388))
int4 __cdecl sub_46a790(void);
int4 __cdecl sub_46a790(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665640 = fRam005a7678 / _iRam005aa388;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00665640
#undef _iRam005aa388

/* 46a7b0 */
#define fRam00665650 (*(float8 *)A(0x665650))
#define _iRam005aa388 (*(float8 *)A(0x5aa388))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_46a7b0(void);
int4 __cdecl sub_46a7b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665650 = _iRam005aa388 * fRam005a7680;
  return in_EAX;
}
#undef fRam00665650
#undef _iRam005aa388
#undef fRam005a7680

/* 46ab70 */
int4 __thiscall sub_46ab70(int4 *this);
int4 __thiscall sub_46ab70(int4 *this)

{
  *this = -1;
  this[1] = -1;
  return (int4)this;
}
