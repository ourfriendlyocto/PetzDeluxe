#include "petz.h"

/* 41f000 */
#define iRam00659b10 (*(int4 *)A(0x659b10))
#define xRam005a7b7c (*(xunknown4 *)A(0x5a7b7c))
#define xRam00659b14 (*(xunknown4 *)A(0x659b14))
#define iRam005a7b78 (*(int4 *)A(0x5a7b78))
int4 __cdecl sub_41f000(void);
int4 __cdecl sub_41f000(void)

{
  iRam00659b10 = iRam005a7b78;
  xRam00659b14 = xRam005a7b7c;
  return iRam005a7b78;
}
#undef iRam00659b10
#undef xRam005a7b7c
#undef xRam00659b14
#undef iRam005a7b78

/* 41f020 */
#define xRam005a7b84 (*(xunknown4 *)A(0x5a7b84))
#define iRam00659b30 (*(int4 *)A(0x659b30))
#define xRam00659b34 (*(xunknown4 *)A(0x659b34))
#define iRam005a7b80 (*(int4 *)A(0x5a7b80))
int4 __cdecl sub_41f020(void);
int4 __cdecl sub_41f020(void)

{
  iRam00659b30 = iRam005a7b80;
  xRam00659b34 = xRam005a7b84;
  return iRam005a7b80;
}
#undef xRam005a7b84
#undef iRam00659b30
#undef xRam00659b34
#undef iRam005a7b80

/* 41f040 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005a7b70 (*(float8 *)A(0x5a7b70))
#define fRam00659b18 (*(float8 *)A(0x659b18))
int4 __cdecl sub_41f040(void);
int4 __cdecl sub_41f040(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b18 = fRam005a7668 / fRam005a7b70;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam005a7b70
#undef fRam00659b18

/* 41f060 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005a7b70 (*(float8 *)A(0x5a7b70))
#define fRam00659b40 (*(float8 *)A(0x659b40))
int4 __cdecl sub_41f060(void);
int4 __cdecl sub_41f060(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b40 = fRam005a7b70 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005a7b70
#undef fRam00659b40

/* 41f080 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7b80 (*(float8 *)A(0x5a7b80))
#define fRam00659b28 (*(float8 *)A(0x659b28))
int4 __cdecl sub_41f080(void);
int4 __cdecl sub_41f080(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b28 = fRam005a7678 / _iRam005a7b80;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7b80
#undef fRam00659b28

/* 41f0a0 */
#define _iRam005a7b80 (*(float8 *)A(0x5a7b80))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659b38 (*(float8 *)A(0x659b38))
int4 __cdecl sub_41f0a0(void);
int4 __cdecl sub_41f0a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b38 = _iRam005a7b80 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7b80
#undef fRam005a7680
#undef fRam00659b38

/* 41f0c0 */
#define xRam00659b5c (*(xunknown4 *)A(0x659b5c))
#define iRam00659b58 (*(int4 *)A(0x659b58))
#define xRam005a7b8c (*(xunknown4 *)A(0x5a7b8c))
#define iRam005a7b88 (*(int4 *)A(0x5a7b88))
int4 __cdecl sub_41f0c0(void);
int4 __cdecl sub_41f0c0(void)

{
  iRam00659b58 = iRam005a7b88;
  xRam00659b5c = xRam005a7b8c;
  return iRam005a7b88;
}
#undef xRam00659b5c
#undef iRam00659b58
#undef xRam005a7b8c
#undef iRam005a7b88

/* 41f0e0 */
#define xRam005a7b94 (*(xunknown4 *)A(0x5a7b94))
#define xRam00659b4c (*(xunknown4 *)A(0x659b4c))
#define iRam00659b48 (*(int4 *)A(0x659b48))
#define iRam005a7b90 (*(int4 *)A(0x5a7b90))
int4 __cdecl sub_41f0e0(void);
int4 __cdecl sub_41f0e0(void)

{
  iRam00659b48 = iRam005a7b90;
  xRam00659b4c = xRam005a7b94;
  return iRam005a7b90;
}
#undef xRam005a7b94
#undef xRam00659b4c
#undef iRam00659b48
#undef iRam005a7b90

/* 41f100 */
#define xRam005a7b9c (*(xunknown4 *)A(0x5a7b9c))
#define iRam005a7b98 (*(int4 *)A(0x5a7b98))
#define xRam00659b6c (*(xunknown4 *)A(0x659b6c))
#define iRam00659b68 (*(int4 *)A(0x659b68))
int4 __cdecl sub_41f100(void);
int4 __cdecl sub_41f100(void)

{
  iRam00659b68 = iRam005a7b98;
  xRam00659b6c = xRam005a7b9c;
  return iRam005a7b98;
}
#undef xRam005a7b9c
#undef iRam005a7b98
#undef xRam00659b6c
#undef iRam00659b68

/* 41f120 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7b88 (*(float8 *)A(0x5a7b88))
#define fRam00659b50 (*(float8 *)A(0x659b50))
int4 __cdecl sub_41f120(void);
int4 __cdecl sub_41f120(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b50 = fRam005a7668 / _iRam005a7b88;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a7b88
#undef fRam00659b50

/* 41f140 */
#define fRam00659b78 (*(float8 *)A(0x659b78))
#define _iRam005a7b88 (*(float8 *)A(0x5a7b88))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_41f140(void);
int4 __cdecl sub_41f140(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b78 = _iRam005a7b88 * fRam005a7670;
  return in_EAX;
}
#undef fRam00659b78
#undef _iRam005a7b88
#undef fRam005a7670

/* 41f160 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659b60 (*(float8 *)A(0x659b60))
#define _iRam005a7b98 (*(float8 *)A(0x5a7b98))
int4 __cdecl sub_41f160(void);
int4 __cdecl sub_41f160(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b60 = fRam005a7678 / _iRam005a7b98;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659b60
#undef _iRam005a7b98

/* 41f180 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659b70 (*(float8 *)A(0x659b70))
#define _iRam005a7b98 (*(float8 *)A(0x5a7b98))
int4 __cdecl sub_41f180(void);
int4 __cdecl sub_41f180(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b70 = _iRam005a7b98 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00659b70
#undef _iRam005a7b98

/* 41f1a0 */
#define iRam005a7ba0 (*(int4 *)A(0x5a7ba0))
#define xRam00659b94 (*(xunknown4 *)A(0x659b94))
#define iRam00659b90 (*(int4 *)A(0x659b90))
#define xRam005a7ba4 (*(xunknown4 *)A(0x5a7ba4))
int4 __cdecl sub_41f1a0(void);
int4 __cdecl sub_41f1a0(void)

{
  iRam00659b90 = iRam005a7ba0;
  xRam00659b94 = xRam005a7ba4;
  return iRam005a7ba0;
}
#undef iRam005a7ba0
#undef xRam00659b94
#undef iRam00659b90
#undef xRam005a7ba4

/* 41f1c0 */
#define xRam005a7bac (*(xunknown4 *)A(0x5a7bac))
#define iRam005a7ba8 (*(int4 *)A(0x5a7ba8))
#define xRam00659b84 (*(xunknown4 *)A(0x659b84))
#define iRam00659b80 (*(int4 *)A(0x659b80))
int4 __cdecl sub_41f1c0(void);
int4 __cdecl sub_41f1c0(void)

{
  iRam00659b80 = iRam005a7ba8;
  xRam00659b84 = xRam005a7bac;
  return iRam005a7ba8;
}
#undef xRam005a7bac
#undef iRam005a7ba8
#undef xRam00659b84
#undef iRam00659b80

/* 41f1e0 */
#define iRam005a7bb0 (*(int4 *)A(0x5a7bb0))
#define xRam00659ba4 (*(xunknown4 *)A(0x659ba4))
#define iRam00659ba0 (*(int4 *)A(0x659ba0))
#define xRam005a7bb4 (*(xunknown4 *)A(0x5a7bb4))
int4 __cdecl sub_41f1e0(void);
int4 __cdecl sub_41f1e0(void)

{
  iRam00659ba0 = iRam005a7bb0;
  xRam00659ba4 = xRam005a7bb4;
  return iRam005a7bb0;
}
#undef iRam005a7bb0
#undef xRam00659ba4
#undef iRam00659ba0
#undef xRam005a7bb4

/* 41f200 */
#define _iRam005a7ba0 (*(float8 *)A(0x5a7ba0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659b88 (*(float8 *)A(0x659b88))
int4 __cdecl sub_41f200(void);
int4 __cdecl sub_41f200(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b88 = fRam005a7668 / _iRam005a7ba0;
  return in_EAX;
}
#undef _iRam005a7ba0
#undef fRam005a7668
#undef fRam00659b88

/* 41f220 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7ba0 (*(float8 *)A(0x5a7ba0))
#define fRam00659bb0 (*(float8 *)A(0x659bb0))
int4 __cdecl sub_41f220(void);
int4 __cdecl sub_41f220(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659bb0 = _iRam005a7ba0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7ba0
#undef fRam00659bb0

/* 41f240 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659b98 (*(float8 *)A(0x659b98))
#define _iRam005a7bb0 (*(float8 *)A(0x5a7bb0))
int4 __cdecl sub_41f240(void);
int4 __cdecl sub_41f240(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b98 = fRam005a7678 / _iRam005a7bb0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659b98
#undef _iRam005a7bb0

/* 41f260 */
#define _iRam005a7bb0 (*(float8 *)A(0x5a7bb0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659ba8 (*(float8 *)A(0x659ba8))
int4 __cdecl sub_41f260(void);
int4 __cdecl sub_41f260(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ba8 = _iRam005a7bb0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7bb0
#undef fRam005a7680
#undef fRam00659ba8

/* 41f280 */
#define iRam005a7bb8 (*(int4 *)A(0x5a7bb8))
#define xRam005a7bbc (*(xunknown4 *)A(0x5a7bbc))
#define xRam00659bcc (*(xunknown4 *)A(0x659bcc))
#define iRam00659bc8 (*(int4 *)A(0x659bc8))
int4 __cdecl sub_41f280(void);
int4 __cdecl sub_41f280(void)

{
  iRam00659bc8 = iRam005a7bb8;
  xRam00659bcc = xRam005a7bbc;
  return iRam005a7bb8;
}
#undef iRam005a7bb8
#undef xRam005a7bbc
#undef xRam00659bcc
#undef iRam00659bc8

/* 41f2a0 */
#define iRam00659bb8 (*(int4 *)A(0x659bb8))
#define xRam00659bbc (*(xunknown4 *)A(0x659bbc))
#define iRam005a7bc0 (*(int4 *)A(0x5a7bc0))
#define xRam005a7bc4 (*(xunknown4 *)A(0x5a7bc4))
int4 __cdecl sub_41f2a0(void);
int4 __cdecl sub_41f2a0(void)

{
  iRam00659bb8 = iRam005a7bc0;
  xRam00659bbc = xRam005a7bc4;
  return iRam005a7bc0;
}
#undef iRam00659bb8
#undef xRam00659bbc
#undef iRam005a7bc0
#undef xRam005a7bc4

/* 41f2c0 */
#define iRam00659bd8 (*(int4 *)A(0x659bd8))
#define xRam00659bdc (*(xunknown4 *)A(0x659bdc))
#define iRam005a7bc8 (*(int4 *)A(0x5a7bc8))
#define xRam005a7bcc (*(xunknown4 *)A(0x5a7bcc))
int4 __cdecl sub_41f2c0(void);
int4 __cdecl sub_41f2c0(void)

{
  iRam00659bd8 = iRam005a7bc8;
  xRam00659bdc = xRam005a7bcc;
  return iRam005a7bc8;
}
#undef iRam00659bd8
#undef xRam00659bdc
#undef iRam005a7bc8
#undef xRam005a7bcc

/* 41f2e0 */
#define _iRam005a7bb8 (*(float8 *)A(0x5a7bb8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659bc0 (*(float8 *)A(0x659bc0))
int4 __cdecl sub_41f2e0(void);
int4 __cdecl sub_41f2e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659bc0 = fRam005a7668 / _iRam005a7bb8;
  return in_EAX;
}
#undef _iRam005a7bb8
#undef fRam005a7668
#undef fRam00659bc0

/* 41f300 */
#define _iRam005a7bb8 (*(float8 *)A(0x5a7bb8))
#define fRam00659be8 (*(float8 *)A(0x659be8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_41f300(void);
int4 __cdecl sub_41f300(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659be8 = _iRam005a7bb8 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a7bb8
#undef fRam00659be8
#undef fRam005a7670

/* 41f320 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659bd0 (*(float8 *)A(0x659bd0))
#define fRam005a7bc8 (*(float8 *)A(0x5a7bc8))
int4 __cdecl sub_41f320(void);
int4 __cdecl sub_41f320(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659bd0 = fRam005a7678 / fRam005a7bc8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659bd0
#undef fRam005a7bc8

/* 41f340 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659be0 (*(float8 *)A(0x659be0))
#define fRam005a7bc8 (*(float8 *)A(0x5a7bc8))
int4 __cdecl sub_41f340(void);
int4 __cdecl sub_41f340(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659be0 = fRam005a7bc8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00659be0
#undef fRam005a7bc8

/* 41f360 */
#define iRam005a7bd0 (*(int4 *)A(0x5a7bd0))
#define xRam00659c04 (*(xunknown4 *)A(0x659c04))
#define xRam005a7bd4 (*(xunknown4 *)A(0x5a7bd4))
#define iRam00659c00 (*(int4 *)A(0x659c00))
int4 __cdecl sub_41f360(void);
int4 __cdecl sub_41f360(void)

{
  iRam00659c00 = iRam005a7bd0;
  xRam00659c04 = xRam005a7bd4;
  return iRam005a7bd0;
}
#undef iRam005a7bd0
#undef xRam00659c04
#undef xRam005a7bd4
#undef iRam00659c00

/* 41f380 */
#define xRam00659bf4 (*(xunknown4 *)A(0x659bf4))
#define iRam00659bf0 (*(int4 *)A(0x659bf0))
#define iRam005a7bd8 (*(int4 *)A(0x5a7bd8))
#define xRam005a7bdc (*(xunknown4 *)A(0x5a7bdc))
int4 __cdecl sub_41f380(void);
int4 __cdecl sub_41f380(void)

{
  iRam00659bf0 = iRam005a7bd8;
  xRam00659bf4 = xRam005a7bdc;
  return iRam005a7bd8;
}
#undef xRam00659bf4
#undef iRam00659bf0
#undef iRam005a7bd8
#undef xRam005a7bdc

/* 41f3a0 */
#define iRam005a7be0 (*(int4 *)A(0x5a7be0))
#define iRam00659c10 (*(int4 *)A(0x659c10))
#define xRam00659c14 (*(xunknown4 *)A(0x659c14))
#define xRam005a7be4 (*(xunknown4 *)A(0x5a7be4))
int4 __cdecl sub_41f3a0(void);
int4 __cdecl sub_41f3a0(void)

{
  iRam00659c10 = iRam005a7be0;
  xRam00659c14 = xRam005a7be4;
  return iRam005a7be0;
}
#undef iRam005a7be0
#undef iRam00659c10
#undef xRam00659c14
#undef xRam005a7be4

/* 41f3c0 */
#define fRam00659bf8 (*(float8 *)A(0x659bf8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7bd0 (*(float8 *)A(0x5a7bd0))
int4 __cdecl sub_41f3c0(void);
int4 __cdecl sub_41f3c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659bf8 = fRam005a7668 / _iRam005a7bd0;
  return in_EAX;
}
#undef fRam00659bf8
#undef fRam005a7668
#undef _iRam005a7bd0

/* 41f3e0 */
#define fRam00659c20 (*(float8 *)A(0x659c20))
#define _iRam005a7bd0 (*(float8 *)A(0x5a7bd0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_41f3e0(void);
int4 __cdecl sub_41f3e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c20 = _iRam005a7bd0 * fRam005a7670;
  return in_EAX;
}
#undef fRam00659c20
#undef _iRam005a7bd0
#undef fRam005a7670

/* 41f400 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659c08 (*(float8 *)A(0x659c08))
#define _iRam005a7be0 (*(float8 *)A(0x5a7be0))
int4 __cdecl sub_41f400(void);
int4 __cdecl sub_41f400(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c08 = fRam005a7678 / _iRam005a7be0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659c08
#undef _iRam005a7be0

/* 41f420 */
#define _iRam005a7be0 (*(float8 *)A(0x5a7be0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659c18 (*(float8 *)A(0x659c18))
int4 __cdecl sub_41f420(void);
int4 __cdecl sub_41f420(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c18 = _iRam005a7be0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7be0
#undef fRam005a7680
#undef fRam00659c18

/* 41f440 */
#define xRam00659c3c (*(xunknown4 *)A(0x659c3c))
#define iRam00659c38 (*(int4 *)A(0x659c38))
#define xRam005a7bec (*(xunknown4 *)A(0x5a7bec))
#define iRam005a7be8 (*(int4 *)A(0x5a7be8))
int4 __cdecl sub_41f440(void);
int4 __cdecl sub_41f440(void)

{
  iRam00659c38 = iRam005a7be8;
  xRam00659c3c = xRam005a7bec;
  return iRam005a7be8;
}
#undef xRam00659c3c
#undef iRam00659c38
#undef xRam005a7bec
#undef iRam005a7be8

/* 41f460 */
#define iRam00659c28 (*(int4 *)A(0x659c28))
#define iRam005a7bf0 (*(int4 *)A(0x5a7bf0))
#define xRam00659c2c (*(xunknown4 *)A(0x659c2c))
#define xRam005a7bf4 (*(xunknown4 *)A(0x5a7bf4))
int4 __cdecl sub_41f460(void);
int4 __cdecl sub_41f460(void)

{
  iRam00659c28 = iRam005a7bf0;
  xRam00659c2c = xRam005a7bf4;
  return iRam005a7bf0;
}
#undef iRam00659c28
#undef iRam005a7bf0
#undef xRam00659c2c
#undef xRam005a7bf4

/* 41f480 */
#define xRam005a7bfc (*(xunknown4 *)A(0x5a7bfc))
#define xRam00659c4c (*(xunknown4 *)A(0x659c4c))
#define iRam005a7bf8 (*(int4 *)A(0x5a7bf8))
#define iRam00659c48 (*(int4 *)A(0x659c48))
int4 __cdecl sub_41f480(void);
int4 __cdecl sub_41f480(void)

{
  iRam00659c48 = iRam005a7bf8;
  xRam00659c4c = xRam005a7bfc;
  return iRam005a7bf8;
}
#undef xRam005a7bfc
#undef xRam00659c4c
#undef iRam005a7bf8
#undef iRam00659c48

/* 41f4a0 */
#define fRam00659c30 (*(float8 *)A(0x659c30))
#define _iRam005a7be8 (*(float8 *)A(0x5a7be8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_41f4a0(void);
int4 __cdecl sub_41f4a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c30 = fRam005a7668 / _iRam005a7be8;
  return in_EAX;
}
#undef fRam00659c30
#undef _iRam005a7be8
#undef fRam005a7668

/* 41f4c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659c58 (*(float8 *)A(0x659c58))
#define _iRam005a7be8 (*(float8 *)A(0x5a7be8))
int4 __cdecl sub_41f4c0(void);
int4 __cdecl sub_41f4c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c58 = _iRam005a7be8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659c58
#undef _iRam005a7be8

/* 41f4e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7bf8 (*(float8 *)A(0x5a7bf8))
#define fRam00659c40 (*(float8 *)A(0x659c40))
int4 __cdecl sub_41f4e0(void);
int4 __cdecl sub_41f4e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c40 = fRam005a7678 / _iRam005a7bf8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7bf8
#undef fRam00659c40

/* 41f500 */
#define fRam00659c50 (*(float8 *)A(0x659c50))
#define _iRam005a7bf8 (*(float8 *)A(0x5a7bf8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_41f500(void);
int4 __cdecl sub_41f500(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c50 = _iRam005a7bf8 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659c50
#undef _iRam005a7bf8
#undef fRam005a7680

/* 41f520 */
#define iRam005a7c00 (*(int4 *)A(0x5a7c00))
#define xRam00659c74 (*(xunknown4 *)A(0x659c74))
#define iRam00659c70 (*(int4 *)A(0x659c70))
#define xRam005a7c04 (*(xunknown4 *)A(0x5a7c04))
int4 __cdecl sub_41f520(void);
int4 __cdecl sub_41f520(void)

{
  iRam00659c70 = iRam005a7c00;
  xRam00659c74 = xRam005a7c04;
  return iRam005a7c00;
}
#undef iRam005a7c00
#undef xRam00659c74
#undef iRam00659c70
#undef xRam005a7c04

/* 41f540 */
#define iRam005a7c08 (*(int4 *)A(0x5a7c08))
#define iRam00659c60 (*(int4 *)A(0x659c60))
#define xRam00659c64 (*(xunknown4 *)A(0x659c64))
#define xRam005a7c0c (*(xunknown4 *)A(0x5a7c0c))
int4 __cdecl sub_41f540(void);
int4 __cdecl sub_41f540(void)

{
  iRam00659c60 = iRam005a7c08;
  xRam00659c64 = xRam005a7c0c;
  return iRam005a7c08;
}
#undef iRam005a7c08
#undef iRam00659c60
#undef xRam00659c64
#undef xRam005a7c0c

/* 41f560 */
#define iRam00659c80 (*(int4 *)A(0x659c80))
#define xRam00659c84 (*(xunknown4 *)A(0x659c84))
#define iRam005a7c10 (*(int4 *)A(0x5a7c10))
#define xRam005a7c14 (*(xunknown4 *)A(0x5a7c14))
int4 __cdecl sub_41f560(void);
int4 __cdecl sub_41f560(void)

{
  iRam00659c80 = iRam005a7c10;
  xRam00659c84 = xRam005a7c14;
  return iRam005a7c10;
}
#undef iRam00659c80
#undef xRam00659c84
#undef iRam005a7c10
#undef xRam005a7c14

/* 41f580 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659c68 (*(float8 *)A(0x659c68))
#define _iRam005a7c00 (*(float8 *)A(0x5a7c00))
int4 __cdecl sub_41f580(void);
int4 __cdecl sub_41f580(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c68 = fRam005a7668 / _iRam005a7c00;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00659c68
#undef _iRam005a7c00

/* 41f5a0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659c90 (*(float8 *)A(0x659c90))
#define _iRam005a7c00 (*(float8 *)A(0x5a7c00))
int4 __cdecl sub_41f5a0(void);
int4 __cdecl sub_41f5a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c90 = _iRam005a7c00 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659c90
#undef _iRam005a7c00

/* 41f5c0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659c78 (*(float8 *)A(0x659c78))
#define _iRam005a7c10 (*(float8 *)A(0x5a7c10))
int4 __cdecl sub_41f5c0(void);
int4 __cdecl sub_41f5c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c78 = fRam005a7678 / _iRam005a7c10;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659c78
#undef _iRam005a7c10

/* 41f5e0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7c10 (*(float8 *)A(0x5a7c10))
#define fRam00659c88 (*(float8 *)A(0x659c88))
int4 __cdecl sub_41f5e0(void);
int4 __cdecl sub_41f5e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659c88 = _iRam005a7c10 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005a7c10
#undef fRam00659c88

/* 41f600 */
#define xRam005a7c1c (*(xunknown4 *)A(0x5a7c1c))
#define iRam005a7c18 (*(int4 *)A(0x5a7c18))
#define iRam00659ca8 (*(int4 *)A(0x659ca8))
#define xRam00659cac (*(xunknown4 *)A(0x659cac))
int4 __cdecl sub_41f600(void);
int4 __cdecl sub_41f600(void)

{
  iRam00659ca8 = iRam005a7c18;
  xRam00659cac = xRam005a7c1c;
  return iRam005a7c18;
}
#undef xRam005a7c1c
#undef iRam005a7c18
#undef iRam00659ca8
#undef xRam00659cac

/* 41f620 */
#define iRam005a7c20 (*(int4 *)A(0x5a7c20))
#define xRam00659c9c (*(xunknown4 *)A(0x659c9c))
#define iRam00659c98 (*(int4 *)A(0x659c98))
#define xRam005a7c24 (*(xunknown4 *)A(0x5a7c24))
int4 __cdecl sub_41f620(void);
int4 __cdecl sub_41f620(void)

{
  iRam00659c98 = iRam005a7c20;
  xRam00659c9c = xRam005a7c24;
  return iRam005a7c20;
}
#undef iRam005a7c20
#undef xRam00659c9c
#undef iRam00659c98
#undef xRam005a7c24

/* 41f640 */
#define iRam00659cb8 (*(int4 *)A(0x659cb8))
#define iRam005a7c28 (*(int4 *)A(0x5a7c28))
#define xRam00659cbc (*(xunknown4 *)A(0x659cbc))
#define xRam005a7c2c (*(xunknown4 *)A(0x5a7c2c))
int4 __cdecl sub_41f640(void);
int4 __cdecl sub_41f640(void)

{
  iRam00659cb8 = iRam005a7c28;
  xRam00659cbc = xRam005a7c2c;
  return iRam005a7c28;
}
#undef iRam00659cb8
#undef iRam005a7c28
#undef xRam00659cbc
#undef xRam005a7c2c

/* 41f660 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659ca0 (*(float8 *)A(0x659ca0))
#define fRam005a7c18 (*(float8 *)A(0x5a7c18))
int4 __cdecl sub_41f660(void);
int4 __cdecl sub_41f660(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ca0 = fRam005a7668 / fRam005a7c18;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00659ca0
#undef fRam005a7c18

/* 41f680 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659cc8 (*(float8 *)A(0x659cc8))
#define fRam005a7c18 (*(float8 *)A(0x5a7c18))
int4 __cdecl sub_41f680(void);
int4 __cdecl sub_41f680(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659cc8 = fRam005a7c18 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659cc8
#undef fRam005a7c18

/* 41f6a0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7c28 (*(float8 *)A(0x5a7c28))
#define fRam00659cb0 (*(float8 *)A(0x659cb0))
int4 __cdecl sub_41f6a0(void);
int4 __cdecl sub_41f6a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659cb0 = fRam005a7678 / _iRam005a7c28;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7c28
#undef fRam00659cb0

/* 41f6c0 */
#define _iRam005a7c28 (*(float8 *)A(0x5a7c28))
#define fRam00659cc0 (*(float8 *)A(0x659cc0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_41f6c0(void);
int4 __cdecl sub_41f6c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659cc0 = _iRam005a7c28 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7c28
#undef fRam00659cc0
#undef fRam005a7680

/* 41f6e0 */
#define iRam005a7c30 (*(int4 *)A(0x5a7c30))
#define xRam005a7c34 (*(xunknown4 *)A(0x5a7c34))
#define xRam00659ce4 (*(xunknown4 *)A(0x659ce4))
#define iRam00659ce0 (*(int4 *)A(0x659ce0))
int4 __cdecl sub_41f6e0(void);
int4 __cdecl sub_41f6e0(void)

{
  iRam00659ce0 = iRam005a7c30;
  xRam00659ce4 = xRam005a7c34;
  return iRam005a7c30;
}
#undef iRam005a7c30
#undef xRam005a7c34
#undef xRam00659ce4
#undef iRam00659ce0

/* 41f700 */
#define xRam00659cd4 (*(xunknown4 *)A(0x659cd4))
#define xRam005a7c3c (*(xunknown4 *)A(0x5a7c3c))
#define iRam00659cd0 (*(int4 *)A(0x659cd0))
#define iRam005a7c38 (*(int4 *)A(0x5a7c38))
int4 __cdecl sub_41f700(void);
int4 __cdecl sub_41f700(void)

{
  iRam00659cd0 = iRam005a7c38;
  xRam00659cd4 = xRam005a7c3c;
  return iRam005a7c38;
}
#undef xRam00659cd4
#undef xRam005a7c3c
#undef iRam00659cd0
#undef iRam005a7c38

/* 41f720 */
#define iRam005a7c40 (*(int4 *)A(0x5a7c40))
#define xRam00659cf4 (*(xunknown4 *)A(0x659cf4))
#define xRam005a7c44 (*(xunknown4 *)A(0x5a7c44))
#define iRam00659cf0 (*(int4 *)A(0x659cf0))
int4 __cdecl sub_41f720(void);
int4 __cdecl sub_41f720(void)

{
  iRam00659cf0 = iRam005a7c40;
  xRam00659cf4 = xRam005a7c44;
  return iRam005a7c40;
}
#undef iRam005a7c40
#undef xRam00659cf4
#undef xRam005a7c44
#undef iRam00659cf0

/* 41f740 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7c30 (*(float8 *)A(0x5a7c30))
#define fRam00659cd8 (*(float8 *)A(0x659cd8))
int4 __cdecl sub_41f740(void);
int4 __cdecl sub_41f740(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659cd8 = fRam005a7668 / _iRam005a7c30;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a7c30
#undef fRam00659cd8

/* 41f760 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659d00 (*(float8 *)A(0x659d00))
#define _iRam005a7c30 (*(float8 *)A(0x5a7c30))
int4 __cdecl sub_41f760(void);
int4 __cdecl sub_41f760(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d00 = _iRam005a7c30 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659d00
#undef _iRam005a7c30

/* 41f780 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7c40 (*(float8 *)A(0x5a7c40))
#define fRam00659ce8 (*(float8 *)A(0x659ce8))
int4 __cdecl sub_41f780(void);
int4 __cdecl sub_41f780(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ce8 = fRam005a7678 / _iRam005a7c40;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7c40
#undef fRam00659ce8

/* 41f7a0 */
#define fRam00659cf8 (*(float8 *)A(0x659cf8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7c40 (*(float8 *)A(0x5a7c40))
int4 __cdecl sub_41f7a0(void);
int4 __cdecl sub_41f7a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659cf8 = _iRam005a7c40 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659cf8
#undef fRam005a7680
#undef _iRam005a7c40

/* 41f7c0 */
#define iRam00659d18 (*(int4 *)A(0x659d18))
#define xRam00659d1c (*(xunknown4 *)A(0x659d1c))
#define xRam005a7c4c (*(xunknown4 *)A(0x5a7c4c))
#define iRam005a7c48 (*(int4 *)A(0x5a7c48))
int4 __cdecl sub_41f7c0(void);
int4 __cdecl sub_41f7c0(void)

{
  iRam00659d18 = iRam005a7c48;
  xRam00659d1c = xRam005a7c4c;
  return iRam005a7c48;
}
#undef iRam00659d18
#undef xRam00659d1c
#undef xRam005a7c4c
#undef iRam005a7c48

/* 41f7e0 */
#define xRam005a7c54 (*(xunknown4 *)A(0x5a7c54))
#define iRam005a7c50 (*(int4 *)A(0x5a7c50))
#define xRam00659d0c (*(xunknown4 *)A(0x659d0c))
#define iRam00659d08 (*(int4 *)A(0x659d08))
int4 __cdecl sub_41f7e0(void);
int4 __cdecl sub_41f7e0(void)

{
  iRam00659d08 = iRam005a7c50;
  xRam00659d0c = xRam005a7c54;
  return iRam005a7c50;
}
#undef xRam005a7c54
#undef iRam005a7c50
#undef xRam00659d0c
#undef iRam00659d08

/* 41f800 */
#define iRam00659d28 (*(int4 *)A(0x659d28))
#define iRam005a7c58 (*(int4 *)A(0x5a7c58))
#define xRam005a7c5c (*(xunknown4 *)A(0x5a7c5c))
#define xRam00659d2c (*(xunknown4 *)A(0x659d2c))
int4 __cdecl sub_41f800(void);
int4 __cdecl sub_41f800(void)

{
  iRam00659d28 = iRam005a7c58;
  xRam00659d2c = xRam005a7c5c;
  return iRam005a7c58;
}
#undef iRam00659d28
#undef iRam005a7c58
#undef xRam005a7c5c
#undef xRam00659d2c

/* 41f820 */
#define _iRam005a7c48 (*(float8 *)A(0x5a7c48))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659d10 (*(float8 *)A(0x659d10))
int4 __cdecl sub_41f820(void);
int4 __cdecl sub_41f820(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d10 = fRam005a7668 / _iRam005a7c48;
  return in_EAX;
}
#undef _iRam005a7c48
#undef fRam005a7668
#undef fRam00659d10

/* 41f840 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7c48 (*(float8 *)A(0x5a7c48))
#define fRam00659d38 (*(float8 *)A(0x659d38))
int4 __cdecl sub_41f840(void);
int4 __cdecl sub_41f840(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d38 = _iRam005a7c48 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7c48
#undef fRam00659d38

/* 41f860 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7c58 (*(float8 *)A(0x5a7c58))
#define fRam00659d20 (*(float8 *)A(0x659d20))
int4 __cdecl sub_41f860(void);
int4 __cdecl sub_41f860(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d20 = fRam005a7678 / _iRam005a7c58;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7c58
#undef fRam00659d20

/* 41f880 */
#define fRam00659d30 (*(float8 *)A(0x659d30))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7c58 (*(float8 *)A(0x5a7c58))
int4 __cdecl sub_41f880(void);
int4 __cdecl sub_41f880(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d30 = _iRam005a7c58 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659d30
#undef fRam005a7680
#undef _iRam005a7c58

/* 41f8a0 */
#define xRam00659d54 (*(xunknown4 *)A(0x659d54))
#define xRam005a7c64 (*(xunknown4 *)A(0x5a7c64))
#define iRam005a7c60 (*(int4 *)A(0x5a7c60))
#define iRam00659d50 (*(int4 *)A(0x659d50))
int4 __cdecl sub_41f8a0(void);
int4 __cdecl sub_41f8a0(void)

{
  iRam00659d50 = iRam005a7c60;
  xRam00659d54 = xRam005a7c64;
  return iRam005a7c60;
}
#undef xRam00659d54
#undef xRam005a7c64
#undef iRam005a7c60
#undef iRam00659d50

/* 41f8c0 */
#define xRam00659d44 (*(xunknown4 *)A(0x659d44))
#define iRam00659d40 (*(int4 *)A(0x659d40))
#define xRam005a7c6c (*(xunknown4 *)A(0x5a7c6c))
#define iRam005a7c68 (*(int4 *)A(0x5a7c68))
int4 __cdecl sub_41f8c0(void);
int4 __cdecl sub_41f8c0(void)

{
  iRam00659d40 = iRam005a7c68;
  xRam00659d44 = xRam005a7c6c;
  return iRam005a7c68;
}
#undef xRam00659d44
#undef iRam00659d40
#undef xRam005a7c6c
#undef iRam005a7c68

/* 41f8e0 */
#define iRam00659d60 (*(int4 *)A(0x659d60))
#define xRam00659d64 (*(xunknown4 *)A(0x659d64))
#define xRam005a7c74 (*(xunknown4 *)A(0x5a7c74))
#define iRam005a7c70 (*(int4 *)A(0x5a7c70))
int4 __cdecl sub_41f8e0(void);
int4 __cdecl sub_41f8e0(void)

{
  iRam00659d60 = iRam005a7c70;
  xRam00659d64 = xRam005a7c74;
  return iRam005a7c70;
}
#undef iRam00659d60
#undef xRam00659d64
#undef xRam005a7c74
#undef iRam005a7c70

/* 41f900 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659d48 (*(float8 *)A(0x659d48))
#define _iRam005a7c60 (*(float8 *)A(0x5a7c60))
int4 __cdecl sub_41f900(void);
int4 __cdecl sub_41f900(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d48 = fRam005a7668 / _iRam005a7c60;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00659d48
#undef _iRam005a7c60

/* 41f920 */
#define _iRam005a7c60 (*(float8 *)A(0x5a7c60))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659d70 (*(float8 *)A(0x659d70))
int4 __cdecl sub_41f920(void);
int4 __cdecl sub_41f920(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d70 = _iRam005a7c60 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a7c60
#undef fRam005a7670
#undef fRam00659d70

/* 41f940 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7c70 (*(float8 *)A(0x5a7c70))
#define fRam00659d58 (*(float8 *)A(0x659d58))
int4 __cdecl sub_41f940(void);
int4 __cdecl sub_41f940(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d58 = fRam005a7678 / _iRam005a7c70;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7c70
#undef fRam00659d58

/* 41f960 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659d68 (*(float8 *)A(0x659d68))
#define fRam005a7c70 (*(float8 *)A(0x5a7c70))
int4 __cdecl sub_41f960(void);
int4 __cdecl sub_41f960(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d68 = fRam005a7c70 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00659d68
#undef fRam005a7c70

/* 41f980 */
#define iRam005a7c78 (*(int4 *)A(0x5a7c78))
#define iRam00659d88 (*(int4 *)A(0x659d88))
#define xRam005a7c7c (*(xunknown4 *)A(0x5a7c7c))
#define xRam00659d8c (*(xunknown4 *)A(0x659d8c))
int4 __cdecl sub_41f980(void);
int4 __cdecl sub_41f980(void)

{
  iRam00659d88 = iRam005a7c78;
  xRam00659d8c = xRam005a7c7c;
  return iRam005a7c78;
}
#undef iRam005a7c78
#undef iRam00659d88
#undef xRam005a7c7c
#undef xRam00659d8c

/* 41f9a0 */
#define iRam00659d78 (*(int4 *)A(0x659d78))
#define xRam00659d7c (*(xunknown4 *)A(0x659d7c))
#define xRam005a7c84 (*(xunknown4 *)A(0x5a7c84))
#define iRam005a7c80 (*(int4 *)A(0x5a7c80))
int4 __cdecl sub_41f9a0(void);
int4 __cdecl sub_41f9a0(void)

{
  iRam00659d78 = iRam005a7c80;
  xRam00659d7c = xRam005a7c84;
  return iRam005a7c80;
}
#undef iRam00659d78
#undef xRam00659d7c
#undef xRam005a7c84
#undef iRam005a7c80

/* 41f9c0 */
#define iRam00659d98 (*(int4 *)A(0x659d98))
#define iRam005a7c88 (*(int4 *)A(0x5a7c88))
#define xRam00659d9c (*(xunknown4 *)A(0x659d9c))
#define xRam005a7c8c (*(xunknown4 *)A(0x5a7c8c))
int4 __cdecl sub_41f9c0(void);
int4 __cdecl sub_41f9c0(void)

{
  iRam00659d98 = iRam005a7c88;
  xRam00659d9c = xRam005a7c8c;
  return iRam005a7c88;
}
#undef iRam00659d98
#undef iRam005a7c88
#undef xRam00659d9c
#undef xRam005a7c8c

/* 41f9e0 */
#define fRam00659d80 (*(float8 *)A(0x659d80))
#define _iRam005a7c78 (*(float8 *)A(0x5a7c78))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_41f9e0(void);
int4 __cdecl sub_41f9e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d80 = fRam005a7668 / _iRam005a7c78;
  return in_EAX;
}
#undef fRam00659d80
#undef _iRam005a7c78
#undef fRam005a7668

/* 41fa00 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7c78 (*(float8 *)A(0x5a7c78))
#define fRam00659da8 (*(float8 *)A(0x659da8))
int4 __cdecl sub_41fa00(void);
int4 __cdecl sub_41fa00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659da8 = _iRam005a7c78 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7c78
#undef fRam00659da8

/* 41fa20 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659d90 (*(float8 *)A(0x659d90))
#define _iRam005a7c88 (*(float8 *)A(0x5a7c88))
int4 __cdecl sub_41fa20(void);
int4 __cdecl sub_41fa20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659d90 = fRam005a7678 / _iRam005a7c88;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659d90
#undef _iRam005a7c88

/* 41fa40 */
#define fRam00659da0 (*(float8 *)A(0x659da0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7c88 (*(float8 *)A(0x5a7c88))
int4 __cdecl sub_41fa40(void);
int4 __cdecl sub_41fa40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659da0 = _iRam005a7c88 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659da0
#undef fRam005a7680
#undef _iRam005a7c88

/* 41fa60 */
#define iRam005a7c90 (*(int4 *)A(0x5a7c90))
#define xRam005a7c94 (*(xunknown4 *)A(0x5a7c94))
#define xRam00659dc4 (*(xunknown4 *)A(0x659dc4))
#define iRam00659dc0 (*(int4 *)A(0x659dc0))
int4 __cdecl sub_41fa60(void);
int4 __cdecl sub_41fa60(void)

{
  iRam00659dc0 = iRam005a7c90;
  xRam00659dc4 = xRam005a7c94;
  return iRam005a7c90;
}
#undef iRam005a7c90
#undef xRam005a7c94
#undef xRam00659dc4
#undef iRam00659dc0

/* 41fa80 */
#define iRam00659db0 (*(int4 *)A(0x659db0))
#define xRam005a7c9c (*(xunknown4 *)A(0x5a7c9c))
#define xRam00659db4 (*(xunknown4 *)A(0x659db4))
#define iRam005a7c98 (*(int4 *)A(0x5a7c98))
int4 __cdecl sub_41fa80(void);
int4 __cdecl sub_41fa80(void)

{
  iRam00659db0 = iRam005a7c98;
  xRam00659db4 = xRam005a7c9c;
  return iRam005a7c98;
}
#undef iRam00659db0
#undef xRam005a7c9c
#undef xRam00659db4
#undef iRam005a7c98

/* 41faa0 */
#define xRam005a7ca4 (*(xunknown4 *)A(0x5a7ca4))
#define iRam005a7ca0 (*(int4 *)A(0x5a7ca0))
#define iRam00659dd0 (*(int4 *)A(0x659dd0))
#define xRam00659dd4 (*(xunknown4 *)A(0x659dd4))
int4 __cdecl sub_41faa0(void);
int4 __cdecl sub_41faa0(void)

{
  iRam00659dd0 = iRam005a7ca0;
  xRam00659dd4 = xRam005a7ca4;
  return iRam005a7ca0;
}
#undef xRam005a7ca4
#undef iRam005a7ca0
#undef iRam00659dd0
#undef xRam00659dd4

/* 41fac0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659db8 (*(float8 *)A(0x659db8))
#define _iRam005a7c90 (*(float8 *)A(0x5a7c90))
int4 __cdecl sub_41fac0(void);
int4 __cdecl sub_41fac0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659db8 = fRam005a7668 / _iRam005a7c90;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00659db8
#undef _iRam005a7c90

/* 41fae0 */
#define fRam00659de0 (*(float8 *)A(0x659de0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7c90 (*(float8 *)A(0x5a7c90))
int4 __cdecl sub_41fae0(void);
int4 __cdecl sub_41fae0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659de0 = _iRam005a7c90 * fRam005a7670;
  return in_EAX;
}
#undef fRam00659de0
#undef fRam005a7670
#undef _iRam005a7c90

/* 41fb00 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659dc8 (*(float8 *)A(0x659dc8))
#define _iRam005a7ca0 (*(float8 *)A(0x5a7ca0))
int4 __cdecl sub_41fb00(void);
int4 __cdecl sub_41fb00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659dc8 = fRam005a7678 / _iRam005a7ca0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659dc8
#undef _iRam005a7ca0

/* 41fb20 */
#define fRam00659dd8 (*(float8 *)A(0x659dd8))
#define _iRam005a7ca0 (*(float8 *)A(0x5a7ca0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_41fb20(void);
int4 __cdecl sub_41fb20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659dd8 = _iRam005a7ca0 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659dd8
#undef _iRam005a7ca0
#undef fRam005a7680

/* 41fb40 */
#define iRam005a7ca8 (*(int4 *)A(0x5a7ca8))
#define xRam00659dfc (*(xunknown4 *)A(0x659dfc))
#define iRam00659df8 (*(int4 *)A(0x659df8))
#define xRam005a7cac (*(xunknown4 *)A(0x5a7cac))
int4 __cdecl sub_41fb40(void);
int4 __cdecl sub_41fb40(void)

{
  iRam00659df8 = iRam005a7ca8;
  xRam00659dfc = xRam005a7cac;
  return iRam005a7ca8;
}
#undef iRam005a7ca8
#undef xRam00659dfc
#undef iRam00659df8
#undef xRam005a7cac

/* 41fb60 */
#define xRam005a7cb4 (*(xunknown4 *)A(0x5a7cb4))
#define iRam00659de8 (*(int4 *)A(0x659de8))
#define xRam00659dec (*(xunknown4 *)A(0x659dec))
#define iRam005a7cb0 (*(int4 *)A(0x5a7cb0))
int4 __cdecl sub_41fb60(void);
int4 __cdecl sub_41fb60(void)

{
  iRam00659de8 = iRam005a7cb0;
  xRam00659dec = xRam005a7cb4;
  return iRam005a7cb0;
}
#undef xRam005a7cb4
#undef iRam00659de8
#undef xRam00659dec
#undef iRam005a7cb0

/* 41fb80 */
#define xRam00659e0c (*(xunknown4 *)A(0x659e0c))
#define iRam00659e08 (*(int4 *)A(0x659e08))
#define xRam005a7cbc (*(xunknown4 *)A(0x5a7cbc))
#define iRam005a7cb8 (*(int4 *)A(0x5a7cb8))
int4 __cdecl sub_41fb80(void);
int4 __cdecl sub_41fb80(void)

{
  iRam00659e08 = iRam005a7cb8;
  xRam00659e0c = xRam005a7cbc;
  return iRam005a7cb8;
}
#undef xRam00659e0c
#undef iRam00659e08
#undef xRam005a7cbc
#undef iRam005a7cb8

/* 41fba0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659df0 (*(float8 *)A(0x659df0))
#define _iRam005a7ca8 (*(float8 *)A(0x5a7ca8))
int4 __cdecl sub_41fba0(void);
int4 __cdecl sub_41fba0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659df0 = fRam005a7668 / _iRam005a7ca8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00659df0
#undef _iRam005a7ca8

/* 41fbc0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7ca8 (*(float8 *)A(0x5a7ca8))
#define fRam00659e18 (*(float8 *)A(0x659e18))
int4 __cdecl sub_41fbc0(void);
int4 __cdecl sub_41fbc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e18 = _iRam005a7ca8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7ca8
#undef fRam00659e18

/* 41fbe0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659e00 (*(float8 *)A(0x659e00))
#define _iRam005a7cb8 (*(float8 *)A(0x5a7cb8))
int4 __cdecl sub_41fbe0(void);
int4 __cdecl sub_41fbe0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e00 = fRam005a7678 / _iRam005a7cb8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659e00
#undef _iRam005a7cb8

/* 41fc00 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7cb8 (*(float8 *)A(0x5a7cb8))
#define fRam00659e10 (*(float8 *)A(0x659e10))
int4 __cdecl sub_41fc00(void);
int4 __cdecl sub_41fc00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e10 = _iRam005a7cb8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005a7cb8
#undef fRam00659e10

/* 41fc20 */
#define xRam00659e34 (*(xunknown4 *)A(0x659e34))
#define iRam005a7cc0 (*(int4 *)A(0x5a7cc0))
#define iRam00659e30 (*(int4 *)A(0x659e30))
#define xRam005a7cc4 (*(xunknown4 *)A(0x5a7cc4))
int4 __cdecl sub_41fc20(void);
int4 __cdecl sub_41fc20(void)

{
  iRam00659e30 = iRam005a7cc0;
  xRam00659e34 = xRam005a7cc4;
  return iRam005a7cc0;
}
#undef xRam00659e34
#undef iRam005a7cc0
#undef iRam00659e30
#undef xRam005a7cc4

/* 41fc40 */
#define iRam005a7cc8 (*(int4 *)A(0x5a7cc8))
#define iRam00659e20 (*(int4 *)A(0x659e20))
#define xRam00659e24 (*(xunknown4 *)A(0x659e24))
#define xRam005a7ccc (*(xunknown4 *)A(0x5a7ccc))
int4 __cdecl sub_41fc40(void);
int4 __cdecl sub_41fc40(void)

{
  iRam00659e20 = iRam005a7cc8;
  xRam00659e24 = xRam005a7ccc;
  return iRam005a7cc8;
}
#undef iRam005a7cc8
#undef iRam00659e20
#undef xRam00659e24
#undef xRam005a7ccc

/* 41fc60 */
#define iRam00659e40 (*(int4 *)A(0x659e40))
#define xRam005a7cd4 (*(xunknown4 *)A(0x5a7cd4))
#define xRam00659e44 (*(xunknown4 *)A(0x659e44))
#define iRam005a7cd0 (*(int4 *)A(0x5a7cd0))
int4 __cdecl sub_41fc60(void);
int4 __cdecl sub_41fc60(void)

{
  iRam00659e40 = iRam005a7cd0;
  xRam00659e44 = xRam005a7cd4;
  return iRam005a7cd0;
}
#undef iRam00659e40
#undef xRam005a7cd4
#undef xRam00659e44
#undef iRam005a7cd0

/* 41fc80 */
#define fRam005a7cc0 (*(float8 *)A(0x5a7cc0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659e28 (*(float8 *)A(0x659e28))
int4 __cdecl sub_41fc80(void);
int4 __cdecl sub_41fc80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e28 = fRam005a7668 / fRam005a7cc0;
  return in_EAX;
}
#undef fRam005a7cc0
#undef fRam005a7668
#undef fRam00659e28

/* 41fca0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659e50 (*(float8 *)A(0x659e50))
#define fRam005a7cc0 (*(float8 *)A(0x5a7cc0))
int4 __cdecl sub_41fca0(void);
int4 __cdecl sub_41fca0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e50 = fRam005a7cc0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659e50
#undef fRam005a7cc0

/* 41fcc0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a7cd0 (*(float8 *)A(0x5a7cd0))
#define fRam00659e38 (*(float8 *)A(0x659e38))
int4 __cdecl sub_41fcc0(void);
int4 __cdecl sub_41fcc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e38 = fRam005a7678 / fRam005a7cd0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005a7cd0
#undef fRam00659e38

/* 41fce0 */
#define fRam00659e48 (*(float8 *)A(0x659e48))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005a7cd0 (*(float8 *)A(0x5a7cd0))
int4 __cdecl sub_41fce0(void);
int4 __cdecl sub_41fce0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e48 = fRam005a7cd0 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659e48
#undef fRam005a7680
#undef fRam005a7cd0

/* 41fd00 */
#define iRam00659e68 (*(int4 *)A(0x659e68))
#define iRam005a7cd8 (*(int4 *)A(0x5a7cd8))
#define xRam00659e6c (*(xunknown4 *)A(0x659e6c))
#define xRam005a7cdc (*(xunknown4 *)A(0x5a7cdc))
int4 __cdecl sub_41fd00(void);
int4 __cdecl sub_41fd00(void)

{
  iRam00659e68 = iRam005a7cd8;
  xRam00659e6c = xRam005a7cdc;
  return iRam005a7cd8;
}
#undef iRam00659e68
#undef iRam005a7cd8
#undef xRam00659e6c
#undef xRam005a7cdc

/* 41fd20 */
#define iRam00659e58 (*(int4 *)A(0x659e58))
#define xRam005a7ce4 (*(xunknown4 *)A(0x5a7ce4))
#define xRam00659e5c (*(xunknown4 *)A(0x659e5c))
#define iRam005a7ce0 (*(int4 *)A(0x5a7ce0))
int4 __cdecl sub_41fd20(void);
int4 __cdecl sub_41fd20(void)

{
  iRam00659e58 = iRam005a7ce0;
  xRam00659e5c = xRam005a7ce4;
  return iRam005a7ce0;
}
#undef iRam00659e58
#undef xRam005a7ce4
#undef xRam00659e5c
#undef iRam005a7ce0

/* 41fd40 */
#define xRam005a7cec (*(xunknown4 *)A(0x5a7cec))
#define iRam00659e78 (*(int4 *)A(0x659e78))
#define xRam00659e7c (*(xunknown4 *)A(0x659e7c))
#define iRam005a7ce8 (*(int4 *)A(0x5a7ce8))
int4 __cdecl sub_41fd40(void);
int4 __cdecl sub_41fd40(void)

{
  iRam00659e78 = iRam005a7ce8;
  xRam00659e7c = xRam005a7cec;
  return iRam005a7ce8;
}
#undef xRam005a7cec
#undef iRam00659e78
#undef xRam00659e7c
#undef iRam005a7ce8

/* 41fd60 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7cd8 (*(float8 *)A(0x5a7cd8))
#define fRam00659e60 (*(float8 *)A(0x659e60))
int4 __cdecl sub_41fd60(void);
int4 __cdecl sub_41fd60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e60 = fRam005a7668 / _iRam005a7cd8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a7cd8
#undef fRam00659e60

/* 41fd80 */
#define fRam00659e88 (*(float8 *)A(0x659e88))
#define _iRam005a7cd8 (*(float8 *)A(0x5a7cd8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_41fd80(void);
int4 __cdecl sub_41fd80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e88 = _iRam005a7cd8 * fRam005a7670;
  return in_EAX;
}
#undef fRam00659e88
#undef _iRam005a7cd8
#undef fRam005a7670

/* 41fda0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659e70 (*(float8 *)A(0x659e70))
#define _iRam005a7ce8 (*(float8 *)A(0x5a7ce8))
int4 __cdecl sub_41fda0(void);
int4 __cdecl sub_41fda0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e70 = fRam005a7678 / _iRam005a7ce8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659e70
#undef _iRam005a7ce8

/* 41fdc0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659e80 (*(float8 *)A(0x659e80))
#define _iRam005a7ce8 (*(float8 *)A(0x5a7ce8))
int4 __cdecl sub_41fdc0(void);
int4 __cdecl sub_41fdc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e80 = _iRam005a7ce8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00659e80
#undef _iRam005a7ce8

/* 41fde0 */
#define xRam005a7cf4 (*(xunknown4 *)A(0x5a7cf4))
#define xRam00659ea4 (*(xunknown4 *)A(0x659ea4))
#define iRam005a7cf0 (*(int4 *)A(0x5a7cf0))
#define iRam00659ea0 (*(int4 *)A(0x659ea0))
int4 __cdecl sub_41fde0(void);
int4 __cdecl sub_41fde0(void)

{
  iRam00659ea0 = iRam005a7cf0;
  xRam00659ea4 = xRam005a7cf4;
  return iRam005a7cf0;
}
#undef xRam005a7cf4
#undef xRam00659ea4
#undef iRam005a7cf0
#undef iRam00659ea0

/* 41fe00 */
#define iRam00659e90 (*(int4 *)A(0x659e90))
#define xRam00659e94 (*(xunknown4 *)A(0x659e94))
#define iRam005a7cf8 (*(int4 *)A(0x5a7cf8))
#define xRam005a7cfc (*(xunknown4 *)A(0x5a7cfc))
int4 __cdecl sub_41fe00(void);
int4 __cdecl sub_41fe00(void)

{
  iRam00659e90 = iRam005a7cf8;
  xRam00659e94 = xRam005a7cfc;
  return iRam005a7cf8;
}
#undef iRam00659e90
#undef xRam00659e94
#undef iRam005a7cf8
#undef xRam005a7cfc

/* 41fe20 */
#define xRam00659eb4 (*(xunknown4 *)A(0x659eb4))
#define iRam005a7d00 (*(int4 *)A(0x5a7d00))
#define iRam00659eb0 (*(int4 *)A(0x659eb0))
#define xRam005a7d04 (*(xunknown4 *)A(0x5a7d04))
int4 __cdecl sub_41fe20(void);
int4 __cdecl sub_41fe20(void)

{
  iRam00659eb0 = iRam005a7d00;
  xRam00659eb4 = xRam005a7d04;
  return iRam005a7d00;
}
#undef xRam00659eb4
#undef iRam005a7d00
#undef iRam00659eb0
#undef xRam005a7d04

/* 41fe40 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659e98 (*(float8 *)A(0x659e98))
#define _iRam005a7cf0 (*(float8 *)A(0x5a7cf0))
int4 __cdecl sub_41fe40(void);
int4 __cdecl sub_41fe40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659e98 = fRam005a7668 / _iRam005a7cf0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00659e98
#undef _iRam005a7cf0

/* 41fe60 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659ec0 (*(float8 *)A(0x659ec0))
#define _iRam005a7cf0 (*(float8 *)A(0x5a7cf0))
int4 __cdecl sub_41fe60(void);
int4 __cdecl sub_41fe60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ec0 = _iRam005a7cf0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659ec0
#undef _iRam005a7cf0

/* 41fe80 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659ea8 (*(float8 *)A(0x659ea8))
#define _iRam005a7d00 (*(float8 *)A(0x5a7d00))
int4 __cdecl sub_41fe80(void);
int4 __cdecl sub_41fe80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ea8 = fRam005a7678 / _iRam005a7d00;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659ea8
#undef _iRam005a7d00

/* 41fea0 */
#define fRam00659eb8 (*(float8 *)A(0x659eb8))
#define _iRam005a7d00 (*(float8 *)A(0x5a7d00))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_41fea0(void);
int4 __cdecl sub_41fea0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659eb8 = _iRam005a7d00 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659eb8
#undef _iRam005a7d00
#undef fRam005a7680

/* 41fec0 */
#define xRam00659edc (*(xunknown4 *)A(0x659edc))
#define iRam00659ed8 (*(int4 *)A(0x659ed8))
#define iRam005a7d08 (*(int4 *)A(0x5a7d08))
#define xRam005a7d0c (*(xunknown4 *)A(0x5a7d0c))
int4 __cdecl sub_41fec0(void);
int4 __cdecl sub_41fec0(void)

{
  iRam00659ed8 = iRam005a7d08;
  xRam00659edc = xRam005a7d0c;
  return iRam005a7d08;
}
#undef xRam00659edc
#undef iRam00659ed8
#undef iRam005a7d08
#undef xRam005a7d0c

/* 41fee0 */
#define xRam005a7d14 (*(xunknown4 *)A(0x5a7d14))
#define iRam00659ec8 (*(int4 *)A(0x659ec8))
#define xRam00659ecc (*(xunknown4 *)A(0x659ecc))
#define iRam005a7d10 (*(int4 *)A(0x5a7d10))
int4 __cdecl sub_41fee0(void);
int4 __cdecl sub_41fee0(void)

{
  iRam00659ec8 = iRam005a7d10;
  xRam00659ecc = xRam005a7d14;
  return iRam005a7d10;
}
#undef xRam005a7d14
#undef iRam00659ec8
#undef xRam00659ecc
#undef iRam005a7d10

/* 41ff00 */
#define xRam00659eec (*(xunknown4 *)A(0x659eec))
#define xRam005a7d1c (*(xunknown4 *)A(0x5a7d1c))
#define iRam005a7d18 (*(int4 *)A(0x5a7d18))
#define iRam00659ee8 (*(int4 *)A(0x659ee8))
int4 __cdecl sub_41ff00(void);
int4 __cdecl sub_41ff00(void)

{
  iRam00659ee8 = iRam005a7d18;
  xRam00659eec = xRam005a7d1c;
  return iRam005a7d18;
}
#undef xRam00659eec
#undef xRam005a7d1c
#undef iRam005a7d18
#undef iRam00659ee8

/* 41ff20 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659ed0 (*(float8 *)A(0x659ed0))
#define _iRam005a7d08 (*(float8 *)A(0x5a7d08))
int4 __cdecl sub_41ff20(void);
int4 __cdecl sub_41ff20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ed0 = fRam005a7668 / _iRam005a7d08;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00659ed0
#undef _iRam005a7d08

/* 41ff40 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7d08 (*(float8 *)A(0x5a7d08))
#define fRam00659ef8 (*(float8 *)A(0x659ef8))
int4 __cdecl sub_41ff40(void);
int4 __cdecl sub_41ff40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ef8 = _iRam005a7d08 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7d08
#undef fRam00659ef8

/* 41ff60 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7d18 (*(float8 *)A(0x5a7d18))
#define fRam00659ee0 (*(float8 *)A(0x659ee0))
int4 __cdecl sub_41ff60(void);
int4 __cdecl sub_41ff60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ee0 = fRam005a7678 / _iRam005a7d18;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7d18
#undef fRam00659ee0

/* 41ff80 */
#define fRam00659ef0 (*(float8 *)A(0x659ef0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7d18 (*(float8 *)A(0x5a7d18))
int4 __cdecl sub_41ff80(void);
int4 __cdecl sub_41ff80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ef0 = _iRam005a7d18 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659ef0
#undef fRam005a7680
#undef _iRam005a7d18

/* 41ffa0 */
#define xRam00659f14 (*(xunknown4 *)A(0x659f14))
#define iRam00659f10 (*(int4 *)A(0x659f10))
#define xRam005a7d24 (*(xunknown4 *)A(0x5a7d24))
#define iRam005a7d20 (*(int4 *)A(0x5a7d20))
int4 __cdecl sub_41ffa0(void);
int4 __cdecl sub_41ffa0(void)

{
  iRam00659f10 = iRam005a7d20;
  xRam00659f14 = xRam005a7d24;
  return iRam005a7d20;
}
#undef xRam00659f14
#undef iRam00659f10
#undef xRam005a7d24
#undef iRam005a7d20

/* 41ffc0 */
#define iRam005a7d28 (*(int4 *)A(0x5a7d28))
#define xRam00659f04 (*(xunknown4 *)A(0x659f04))
#define xRam005a7d2c (*(xunknown4 *)A(0x5a7d2c))
#define iRam00659f00 (*(int4 *)A(0x659f00))
int4 __cdecl sub_41ffc0(void);
int4 __cdecl sub_41ffc0(void)

{
  iRam00659f00 = iRam005a7d28;
  xRam00659f04 = xRam005a7d2c;
  return iRam005a7d28;
}
#undef iRam005a7d28
#undef xRam00659f04
#undef xRam005a7d2c
#undef iRam00659f00

/* 41ffe0 */
#define xRam005a7d34 (*(xunknown4 *)A(0x5a7d34))
#define xRam00659f24 (*(xunknown4 *)A(0x659f24))
#define iRam005a7d30 (*(int4 *)A(0x5a7d30))
#define iRam00659f20 (*(int4 *)A(0x659f20))
int4 __cdecl sub_41ffe0(void);
int4 __cdecl sub_41ffe0(void)

{
  iRam00659f20 = iRam005a7d30;
  xRam00659f24 = xRam005a7d34;
  return iRam005a7d30;
}
#undef xRam005a7d34
#undef xRam00659f24
#undef iRam005a7d30
#undef iRam00659f20
