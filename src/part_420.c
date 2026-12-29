#include "petz.h"

/* 420000 */
#define _iRam005a7d20 (*(float8 *)A(0x5a7d20))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659f08 (*(float8 *)A(0x659f08))
int4 __cdecl sub_420000(void);
int4 __cdecl sub_420000(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f08 = fRam005a7668 / _iRam005a7d20;
  return in_EAX;
}
#undef _iRam005a7d20
#undef fRam005a7668
#undef fRam00659f08

/* 420020 */
#define _iRam005a7d20 (*(float8 *)A(0x5a7d20))
#define fRam00659f30 (*(float8 *)A(0x659f30))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_420020(void);
int4 __cdecl sub_420020(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f30 = _iRam005a7d20 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a7d20
#undef fRam00659f30
#undef fRam005a7670

/* 420040 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659f18 (*(float8 *)A(0x659f18))
#define _iRam005a7d30 (*(float8 *)A(0x5a7d30))
int4 __cdecl sub_420040(void);
int4 __cdecl sub_420040(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f18 = fRam005a7678 / _iRam005a7d30;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659f18
#undef _iRam005a7d30

/* 420060 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7d30 (*(float8 *)A(0x5a7d30))
#define fRam00659f28 (*(float8 *)A(0x659f28))
int4 __cdecl sub_420060(void);
int4 __cdecl sub_420060(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f28 = _iRam005a7d30 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005a7d30
#undef fRam00659f28

/* 420080 */
#define xRam00659f4c (*(xunknown4 *)A(0x659f4c))
#define xRam005a7d3c (*(xunknown4 *)A(0x5a7d3c))
#define iRam00659f48 (*(int4 *)A(0x659f48))
#define iRam005a7d38 (*(int4 *)A(0x5a7d38))
int4 __cdecl sub_420080(void);
int4 __cdecl sub_420080(void)

{
  iRam00659f48 = iRam005a7d38;
  xRam00659f4c = xRam005a7d3c;
  return iRam005a7d38;
}
#undef xRam00659f4c
#undef xRam005a7d3c
#undef iRam00659f48
#undef iRam005a7d38

/* 4200a0 */
#define iRam005a7d40 (*(int4 *)A(0x5a7d40))
#define xRam00659f3c (*(xunknown4 *)A(0x659f3c))
#define xRam005a7d44 (*(xunknown4 *)A(0x5a7d44))
#define iRam00659f38 (*(int4 *)A(0x659f38))
int4 __cdecl sub_4200a0(void);
int4 __cdecl sub_4200a0(void)

{
  iRam00659f38 = iRam005a7d40;
  xRam00659f3c = xRam005a7d44;
  return iRam005a7d40;
}
#undef iRam005a7d40
#undef xRam00659f3c
#undef xRam005a7d44
#undef iRam00659f38

/* 4200c0 */
#define iRam005a7d48 (*(int4 *)A(0x5a7d48))
#define xRam005a7d4c (*(xunknown4 *)A(0x5a7d4c))
#define iRam00659f58 (*(int4 *)A(0x659f58))
#define xRam00659f5c (*(xunknown4 *)A(0x659f5c))
int4 __cdecl sub_4200c0(void);
int4 __cdecl sub_4200c0(void)

{
  iRam00659f58 = iRam005a7d48;
  xRam00659f5c = xRam005a7d4c;
  return iRam005a7d48;
}
#undef iRam005a7d48
#undef xRam005a7d4c
#undef iRam00659f58
#undef xRam00659f5c

/* 4200e0 */
#define _iRam005a7d38 (*(float8 *)A(0x5a7d38))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659f40 (*(float8 *)A(0x659f40))
int4 __cdecl sub_4200e0(void);
int4 __cdecl sub_4200e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f40 = fRam005a7668 / _iRam005a7d38;
  return in_EAX;
}
#undef _iRam005a7d38
#undef fRam005a7668
#undef fRam00659f40

/* 420100 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659f68 (*(float8 *)A(0x659f68))
#define _iRam005a7d38 (*(float8 *)A(0x5a7d38))
int4 __cdecl sub_420100(void);
int4 __cdecl sub_420100(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f68 = _iRam005a7d38 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659f68
#undef _iRam005a7d38

/* 420120 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659f50 (*(float8 *)A(0x659f50))
#define _iRam005a7d48 (*(float8 *)A(0x5a7d48))
int4 __cdecl sub_420120(void);
int4 __cdecl sub_420120(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f50 = fRam005a7678 / _iRam005a7d48;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659f50
#undef _iRam005a7d48

/* 420140 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659f60 (*(float8 *)A(0x659f60))
#define _iRam005a7d48 (*(float8 *)A(0x5a7d48))
int4 __cdecl sub_420140(void);
int4 __cdecl sub_420140(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f60 = _iRam005a7d48 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00659f60
#undef _iRam005a7d48

/* 420160 */
#define iRam005a7d50 (*(int4 *)A(0x5a7d50))
#define xRam005a7d54 (*(xunknown4 *)A(0x5a7d54))
#define iRam00659f80 (*(int4 *)A(0x659f80))
#define xRam00659f84 (*(xunknown4 *)A(0x659f84))
int4 __cdecl sub_420160(void);
int4 __cdecl sub_420160(void)

{
  iRam00659f80 = iRam005a7d50;
  xRam00659f84 = xRam005a7d54;
  return iRam005a7d50;
}
#undef iRam005a7d50
#undef xRam005a7d54
#undef iRam00659f80
#undef xRam00659f84

/* 420180 */
#define iRam00659f70 (*(int4 *)A(0x659f70))
#define xRam00659f74 (*(xunknown4 *)A(0x659f74))
#define xRam005a7d5c (*(xunknown4 *)A(0x5a7d5c))
#define iRam005a7d58 (*(int4 *)A(0x5a7d58))
int4 __cdecl sub_420180(void);
int4 __cdecl sub_420180(void)

{
  iRam00659f70 = iRam005a7d58;
  xRam00659f74 = xRam005a7d5c;
  return iRam005a7d58;
}
#undef iRam00659f70
#undef xRam00659f74
#undef xRam005a7d5c
#undef iRam005a7d58

/* 4201a0 */
#define iRam00659f90 (*(int4 *)A(0x659f90))
#define xRam00659f94 (*(xunknown4 *)A(0x659f94))
#define iRam005a7d60 (*(int4 *)A(0x5a7d60))
#define xRam005a7d64 (*(xunknown4 *)A(0x5a7d64))
int4 __cdecl sub_4201a0(void);
int4 __cdecl sub_4201a0(void)

{
  iRam00659f90 = iRam005a7d60;
  xRam00659f94 = xRam005a7d64;
  return iRam005a7d60;
}
#undef iRam00659f90
#undef xRam00659f94
#undef iRam005a7d60
#undef xRam005a7d64

/* 4201c0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7d50 (*(float8 *)A(0x5a7d50))
#define fRam00659f78 (*(float8 *)A(0x659f78))
int4 __cdecl sub_4201c0(void);
int4 __cdecl sub_4201c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f78 = fRam005a7668 / _iRam005a7d50;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a7d50
#undef fRam00659f78

/* 4201e0 */
#define _iRam005a7d50 (*(float8 *)A(0x5a7d50))
#define fRam00659fa0 (*(float8 *)A(0x659fa0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_4201e0(void);
int4 __cdecl sub_4201e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659fa0 = _iRam005a7d50 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a7d50
#undef fRam00659fa0
#undef fRam005a7670

/* 420200 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659f88 (*(float8 *)A(0x659f88))
#define _iRam005a7d60 (*(float8 *)A(0x5a7d60))
int4 __cdecl sub_420200(void);
int4 __cdecl sub_420200(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f88 = fRam005a7678 / _iRam005a7d60;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659f88
#undef _iRam005a7d60

/* 420220 */
#define fRam00659f98 (*(float8 *)A(0x659f98))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7d60 (*(float8 *)A(0x5a7d60))
int4 __cdecl sub_420220(void);
int4 __cdecl sub_420220(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659f98 = _iRam005a7d60 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659f98
#undef fRam005a7680
#undef _iRam005a7d60

/* 420240 */
#define iRam005a7d68 (*(int4 *)A(0x5a7d68))
#define iRam00659fb8 (*(int4 *)A(0x659fb8))
#define xRam005a7d6c (*(xunknown4 *)A(0x5a7d6c))
#define xRam00659fbc (*(xunknown4 *)A(0x659fbc))
int4 __cdecl sub_420240(void);
int4 __cdecl sub_420240(void)

{
  iRam00659fb8 = iRam005a7d68;
  xRam00659fbc = xRam005a7d6c;
  return iRam005a7d68;
}
#undef iRam005a7d68
#undef iRam00659fb8
#undef xRam005a7d6c
#undef xRam00659fbc

/* 420260 */
#define xRam005a7d74 (*(xunknown4 *)A(0x5a7d74))
#define iRam00659fa8 (*(int4 *)A(0x659fa8))
#define iRam005a7d70 (*(int4 *)A(0x5a7d70))
#define xRam00659fac (*(xunknown4 *)A(0x659fac))
int4 __cdecl sub_420260(void);
int4 __cdecl sub_420260(void)

{
  iRam00659fa8 = iRam005a7d70;
  xRam00659fac = xRam005a7d74;
  return iRam005a7d70;
}
#undef xRam005a7d74
#undef iRam00659fa8
#undef iRam005a7d70
#undef xRam00659fac

/* 420280 */
#define iRam00659fc8 (*(int4 *)A(0x659fc8))
#define iRam005a7d78 (*(int4 *)A(0x5a7d78))
#define xRam00659fcc (*(xunknown4 *)A(0x659fcc))
#define xRam005a7d7c (*(xunknown4 *)A(0x5a7d7c))
int4 __cdecl sub_420280(void);
int4 __cdecl sub_420280(void)

{
  iRam00659fc8 = iRam005a7d78;
  xRam00659fcc = xRam005a7d7c;
  return iRam005a7d78;
}
#undef iRam00659fc8
#undef iRam005a7d78
#undef xRam00659fcc
#undef xRam005a7d7c

/* 4202a0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7d68 (*(float8 *)A(0x5a7d68))
#define fRam00659fb0 (*(float8 *)A(0x659fb0))
int4 __cdecl sub_4202a0(void);
int4 __cdecl sub_4202a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659fb0 = fRam005a7668 / _iRam005a7d68;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a7d68
#undef fRam00659fb0

/* 4202c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659fd8 (*(float8 *)A(0x659fd8))
#define fRam005a7d68 (*(float8 *)A(0x5a7d68))
int4 __cdecl sub_4202c0(void);
int4 __cdecl sub_4202c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659fd8 = fRam005a7d68 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659fd8
#undef fRam005a7d68

/* 4202e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a7d78 (*(float8 *)A(0x5a7d78))
#define fRam00659fc0 (*(float8 *)A(0x659fc0))
int4 __cdecl sub_4202e0(void);
int4 __cdecl sub_4202e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659fc0 = fRam005a7678 / fRam005a7d78;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005a7d78
#undef fRam00659fc0

/* 420300 */
#define fRam00659fd0 (*(float8 *)A(0x659fd0))
#define fRam005a7d78 (*(float8 *)A(0x5a7d78))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_420300(void);
int4 __cdecl sub_420300(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659fd0 = fRam005a7d78 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659fd0
#undef fRam005a7d78
#undef fRam005a7680

/* 420320 */
#define iRam00659ff0 (*(int4 *)A(0x659ff0))
#define xRam00659ff4 (*(xunknown4 *)A(0x659ff4))
#define xRam005a7d84 (*(xunknown4 *)A(0x5a7d84))
#define iRam005a7d80 (*(int4 *)A(0x5a7d80))
int4 __cdecl sub_420320(void);
int4 __cdecl sub_420320(void)

{
  iRam00659ff0 = iRam005a7d80;
  xRam00659ff4 = xRam005a7d84;
  return iRam005a7d80;
}
#undef iRam00659ff0
#undef xRam00659ff4
#undef xRam005a7d84
#undef iRam005a7d80

/* 420340 */
#define xRam00659fe4 (*(xunknown4 *)A(0x659fe4))
#define iRam005a7d88 (*(int4 *)A(0x5a7d88))
#define iRam00659fe0 (*(int4 *)A(0x659fe0))
#define xRam005a7d8c (*(xunknown4 *)A(0x5a7d8c))
int4 __cdecl sub_420340(void);
int4 __cdecl sub_420340(void)

{
  iRam00659fe0 = iRam005a7d88;
  xRam00659fe4 = xRam005a7d8c;
  return iRam005a7d88;
}
#undef xRam00659fe4
#undef iRam005a7d88
#undef iRam00659fe0
#undef xRam005a7d8c

/* 420360 */
#define iRam0065a000 (*(int4 *)A(0x65a000))
#define iRam005a7d90 (*(int4 *)A(0x5a7d90))
#define xRam005a7d94 (*(xunknown4 *)A(0x5a7d94))
#define xRam0065a004 (*(xunknown4 *)A(0x65a004))
int4 __cdecl sub_420360(void);
int4 __cdecl sub_420360(void)

{
  iRam0065a000 = iRam005a7d90;
  xRam0065a004 = xRam005a7d94;
  return iRam005a7d90;
}
#undef iRam0065a000
#undef iRam005a7d90
#undef xRam005a7d94
#undef xRam0065a004

/* 420380 */
#define fRam00659fe8 (*(float8 *)A(0x659fe8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7d80 (*(float8 *)A(0x5a7d80))
int4 __cdecl sub_420380(void);
int4 __cdecl sub_420380(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659fe8 = fRam005a7668 / _iRam005a7d80;
  return in_EAX;
}
#undef fRam00659fe8
#undef fRam005a7668
#undef _iRam005a7d80

/* 4203a0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a010 (*(float8 *)A(0x65a010))
#define _iRam005a7d80 (*(float8 *)A(0x5a7d80))
int4 __cdecl sub_4203a0(void);
int4 __cdecl sub_4203a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a010 = _iRam005a7d80 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a010
#undef _iRam005a7d80

/* 4203c0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659ff8 (*(float8 *)A(0x659ff8))
#define _iRam005a7d90 (*(float8 *)A(0x5a7d90))
int4 __cdecl sub_4203c0(void);
int4 __cdecl sub_4203c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ff8 = fRam005a7678 / _iRam005a7d90;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659ff8
#undef _iRam005a7d90

/* 4203e0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065a008 (*(float8 *)A(0x65a008))
#define _iRam005a7d90 (*(float8 *)A(0x5a7d90))
int4 __cdecl sub_4203e0(void);
int4 __cdecl sub_4203e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a008 = _iRam005a7d90 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0065a008
#undef _iRam005a7d90

/* 420400 */
#define xRam005a7da4 (*(xunknown4 *)A(0x5a7da4))
#define xRam0065a02c (*(xunknown4 *)A(0x65a02c))
#define iRam0065a028 (*(int4 *)A(0x65a028))
#define iRam005a7da0 (*(int4 *)A(0x5a7da0))
int4 __cdecl sub_420400(void);
int4 __cdecl sub_420400(void)

{
  iRam0065a028 = iRam005a7da0;
  xRam0065a02c = xRam005a7da4;
  return iRam005a7da0;
}
#undef xRam005a7da4
#undef xRam0065a02c
#undef iRam0065a028
#undef iRam005a7da0

/* 420420 */
#define xRam005a7dac (*(xunknown4 *)A(0x5a7dac))
#define iRam005a7da8 (*(int4 *)A(0x5a7da8))
#define xRam0065a01c (*(xunknown4 *)A(0x65a01c))
#define iRam0065a018 (*(int4 *)A(0x65a018))
int4 __cdecl sub_420420(void);
int4 __cdecl sub_420420(void)

{
  iRam0065a018 = iRam005a7da8;
  xRam0065a01c = xRam005a7dac;
  return iRam005a7da8;
}
#undef xRam005a7dac
#undef iRam005a7da8
#undef xRam0065a01c
#undef iRam0065a018

/* 420440 */
#define xRam0065a03c (*(xunknown4 *)A(0x65a03c))
#define iRam0065a038 (*(int4 *)A(0x65a038))
#define xRam005a7db4 (*(xunknown4 *)A(0x5a7db4))
#define iRam005a7db0 (*(int4 *)A(0x5a7db0))
int4 __cdecl sub_420440(void);
int4 __cdecl sub_420440(void)

{
  iRam0065a038 = iRam005a7db0;
  xRam0065a03c = xRam005a7db4;
  return iRam005a7db0;
}
#undef xRam0065a03c
#undef iRam0065a038
#undef xRam005a7db4
#undef iRam005a7db0

/* 420460 */
#define fRam0065a020 (*(float8 *)A(0x65a020))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7da0 (*(float8 *)A(0x5a7da0))
int4 __cdecl sub_420460(void);
int4 __cdecl sub_420460(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a020 = fRam005a7668 / _iRam005a7da0;
  return in_EAX;
}
#undef fRam0065a020
#undef fRam005a7668
#undef _iRam005a7da0

/* 420480 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a048 (*(float8 *)A(0x65a048))
#define _iRam005a7da0 (*(float8 *)A(0x5a7da0))
int4 __cdecl sub_420480(void);
int4 __cdecl sub_420480(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a048 = _iRam005a7da0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a048
#undef _iRam005a7da0

/* 4204a0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7db0 (*(float8 *)A(0x5a7db0))
#define fRam0065a030 (*(float8 *)A(0x65a030))
int4 __cdecl sub_4204a0(void);
int4 __cdecl sub_4204a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a030 = fRam005a7678 / _iRam005a7db0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7db0
#undef fRam0065a030

/* 4204c0 */
#define _iRam005a7db0 (*(float8 *)A(0x5a7db0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065a040 (*(float8 *)A(0x65a040))
int4 __cdecl sub_4204c0(void);
int4 __cdecl sub_4204c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a040 = _iRam005a7db0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7db0
#undef fRam005a7680
#undef fRam0065a040

/* 420bc0 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_420bc0(int4 *this, int4 a1);
int4 __thiscall sub_420bc0(int4 *this, int4 a1)

{
  BannerSprite__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 420bf0 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_420bf0(int4 *this, int4 a1);
int4 __thiscall sub_420bf0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 420c00 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_420c00(int4 *this, int4 a1);
int4 __thiscall sub_420c00(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 420d30 */
#define xRam0065a064 (*(xunknown4 *)A(0x65a064))
#define iRam005a8108 (*(int4 *)A(0x5a8108))
#define iRam0065a060 (*(int4 *)A(0x65a060))
#define xRam005a810c (*(xunknown4 *)A(0x5a810c))
int4 __cdecl sub_420d30(void);
int4 __cdecl sub_420d30(void)

{
  iRam0065a060 = iRam005a8108;
  xRam0065a064 = xRam005a810c;
  return iRam005a8108;
}
#undef xRam0065a064
#undef iRam005a8108
#undef iRam0065a060
#undef xRam005a810c

/* 420d50 */
#define iRam0065a050 (*(int4 *)A(0x65a050))
#define xRam005a8114 (*(xunknown4 *)A(0x5a8114))
#define xRam0065a054 (*(xunknown4 *)A(0x65a054))
#define iRam005a8110 (*(int4 *)A(0x5a8110))
int4 __cdecl sub_420d50(void);
int4 __cdecl sub_420d50(void)

{
  iRam0065a050 = iRam005a8110;
  xRam0065a054 = xRam005a8114;
  return iRam005a8110;
}
#undef iRam0065a050
#undef xRam005a8114
#undef xRam0065a054
#undef iRam005a8110

/* 420d70 */
#define iRam005a8118 (*(int4 *)A(0x5a8118))
#define iRam0065a070 (*(int4 *)A(0x65a070))
#define xRam0065a074 (*(xunknown4 *)A(0x65a074))
#define xRam005a811c (*(xunknown4 *)A(0x5a811c))
int4 __cdecl sub_420d70(void);
int4 __cdecl sub_420d70(void)

{
  iRam0065a070 = iRam005a8118;
  xRam0065a074 = xRam005a811c;
  return iRam005a8118;
}
#undef iRam005a8118
#undef iRam0065a070
#undef xRam0065a074
#undef xRam005a811c

/* 420d90 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a058 (*(float8 *)A(0x65a058))
#define _iRam005a8108 (*(float8 *)A(0x5a8108))
int4 __cdecl sub_420d90(void);
int4 __cdecl sub_420d90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a058 = fRam005a7668 / _iRam005a8108;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065a058
#undef _iRam005a8108

/* 420db0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a080 (*(float8 *)A(0x65a080))
#define _iRam005a8108 (*(float8 *)A(0x5a8108))
int4 __cdecl sub_420db0(void);
int4 __cdecl sub_420db0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a080 = _iRam005a8108 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a080
#undef _iRam005a8108

/* 420dd0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8118 (*(float8 *)A(0x5a8118))
#define fRam0065a068 (*(float8 *)A(0x65a068))
int4 __cdecl sub_420dd0(void);
int4 __cdecl sub_420dd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a068 = fRam005a7678 / _iRam005a8118;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8118
#undef fRam0065a068

/* 420df0 */
#define fRam0065a078 (*(float8 *)A(0x65a078))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8118 (*(float8 *)A(0x5a8118))
int4 __cdecl sub_420df0(void);
int4 __cdecl sub_420df0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a078 = _iRam005a8118 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a078
#undef fRam005a7680
#undef _iRam005a8118

/* 420e10 */
#define xRam0065a09c (*(xunknown4 *)A(0x65a09c))
#define xRam005a8124 (*(xunknown4 *)A(0x5a8124))
#define iRam005a8120 (*(int4 *)A(0x5a8120))
#define iRam0065a098 (*(int4 *)A(0x65a098))
int4 __cdecl sub_420e10(void);
int4 __cdecl sub_420e10(void)

{
  iRam0065a098 = iRam005a8120;
  xRam0065a09c = xRam005a8124;
  return iRam005a8120;
}
#undef xRam0065a09c
#undef xRam005a8124
#undef iRam005a8120
#undef iRam0065a098

/* 420e30 */
#define iRam0065a088 (*(int4 *)A(0x65a088))
#define xRam005a812c (*(xunknown4 *)A(0x5a812c))
#define iRam005a8128 (*(int4 *)A(0x5a8128))
#define xRam0065a08c (*(xunknown4 *)A(0x65a08c))
int4 __cdecl sub_420e30(void);
int4 __cdecl sub_420e30(void)

{
  iRam0065a088 = iRam005a8128;
  xRam0065a08c = xRam005a812c;
  return iRam005a8128;
}
#undef iRam0065a088
#undef xRam005a812c
#undef iRam005a8128
#undef xRam0065a08c

/* 420e50 */
#define xRam005a8134 (*(xunknown4 *)A(0x5a8134))
#define iRam0065a0a8 (*(int4 *)A(0x65a0a8))
#define iRam005a8130 (*(int4 *)A(0x5a8130))
#define xRam0065a0ac (*(xunknown4 *)A(0x65a0ac))
int4 __cdecl sub_420e50(void);
int4 __cdecl sub_420e50(void)

{
  iRam0065a0a8 = iRam005a8130;
  xRam0065a0ac = xRam005a8134;
  return iRam005a8130;
}
#undef xRam005a8134
#undef iRam0065a0a8
#undef iRam005a8130
#undef xRam0065a0ac

/* 420e70 */
#define _iRam005a8120 (*(float8 *)A(0x5a8120))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065a090 (*(float8 *)A(0x65a090))
int4 __cdecl sub_420e70(void);
int4 __cdecl sub_420e70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a090 = fRam005a7668 / _iRam005a8120;
  return in_EAX;
}
#undef _iRam005a8120
#undef fRam005a7668
#undef fRam0065a090

/* 420e90 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8120 (*(float8 *)A(0x5a8120))
#define fRam0065a0b8 (*(float8 *)A(0x65a0b8))
int4 __cdecl sub_420e90(void);
int4 __cdecl sub_420e90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a0b8 = _iRam005a8120 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8120
#undef fRam0065a0b8

/* 420eb0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065a0a0 (*(float8 *)A(0x65a0a0))
#define _iRam005a8130 (*(float8 *)A(0x5a8130))
int4 __cdecl sub_420eb0(void);
int4 __cdecl sub_420eb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a0a0 = fRam005a7678 / _iRam005a8130;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065a0a0
#undef _iRam005a8130

/* 420ed0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8130 (*(float8 *)A(0x5a8130))
#define fRam0065a0b0 (*(float8 *)A(0x65a0b0))
int4 __cdecl sub_420ed0(void);
int4 __cdecl sub_420ed0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a0b0 = _iRam005a8130 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005a8130
#undef fRam0065a0b0

/* 420ef0 */
#define iRam0065a0d0 (*(int4 *)A(0x65a0d0))
#define iRam005a8138 (*(int4 *)A(0x5a8138))
#define xRam0065a0d4 (*(xunknown4 *)A(0x65a0d4))
#define xRam005a813c (*(xunknown4 *)A(0x5a813c))
int4 __cdecl sub_420ef0(void);
int4 __cdecl sub_420ef0(void)

{
  iRam0065a0d0 = iRam005a8138;
  xRam0065a0d4 = xRam005a813c;
  return iRam005a8138;
}
#undef iRam0065a0d0
#undef iRam005a8138
#undef xRam0065a0d4
#undef xRam005a813c

/* 420f10 */
#define xRam005a8144 (*(xunknown4 *)A(0x5a8144))
#define iRam0065a0c0 (*(int4 *)A(0x65a0c0))
#define xRam0065a0c4 (*(xunknown4 *)A(0x65a0c4))
#define iRam005a8140 (*(int4 *)A(0x5a8140))
int4 __cdecl sub_420f10(void);
int4 __cdecl sub_420f10(void)

{
  iRam0065a0c0 = iRam005a8140;
  xRam0065a0c4 = xRam005a8144;
  return iRam005a8140;
}
#undef xRam005a8144
#undef iRam0065a0c0
#undef xRam0065a0c4
#undef iRam005a8140

/* 420f30 */
#define iRam0065a0e0 (*(int4 *)A(0x65a0e0))
#define xRam0065a0e4 (*(xunknown4 *)A(0x65a0e4))
#define xRam005a814c (*(xunknown4 *)A(0x5a814c))
#define iRam005a8148 (*(int4 *)A(0x5a8148))
int4 __cdecl sub_420f30(void);
int4 __cdecl sub_420f30(void)

{
  iRam0065a0e0 = iRam005a8148;
  xRam0065a0e4 = xRam005a814c;
  return iRam005a8148;
}
#undef iRam0065a0e0
#undef xRam0065a0e4
#undef xRam005a814c
#undef iRam005a8148

/* 420f50 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8138 (*(float8 *)A(0x5a8138))
#define fRam0065a0c8 (*(float8 *)A(0x65a0c8))
int4 __cdecl sub_420f50(void);
int4 __cdecl sub_420f50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a0c8 = fRam005a7668 / _iRam005a8138;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a8138
#undef fRam0065a0c8

/* 420f70 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065a0f0 (*(float8 *)A(0x65a0f0))
#define fRam005a8138 (*(float8 *)A(0x5a8138))
int4 __cdecl sub_420f70(void);
int4 __cdecl sub_420f70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a0f0 = fRam005a8138 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065a0f0
#undef fRam005a8138

/* 420f90 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a8148 (*(float8 *)A(0x5a8148))
#define fRam0065a0d8 (*(float8 *)A(0x65a0d8))
int4 __cdecl sub_420f90(void);
int4 __cdecl sub_420f90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a0d8 = fRam005a7678 / fRam005a8148;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005a8148
#undef fRam0065a0d8

/* 420fb0 */
#define fRam0065a0e8 (*(float8 *)A(0x65a0e8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005a8148 (*(float8 *)A(0x5a8148))
int4 __cdecl sub_420fb0(void);
int4 __cdecl sub_420fb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065a0e8 = fRam005a8148 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065a0e8
#undef fRam005a7680
#undef fRam005a8148

/* 420fd0 */
#define iRam005a8150 (*(int4 *)A(0x5a8150))
#define xRam005a8154 (*(xunknown4 *)A(0x5a8154))
#define iRam0065a108 (*(int4 *)A(0x65a108))
#define xRam0065a10c (*(xunknown4 *)A(0x65a10c))
int4 __cdecl sub_420fd0(void);
int4 __cdecl sub_420fd0(void)

{
  iRam0065a108 = iRam005a8150;
  xRam0065a10c = xRam005a8154;
  return iRam005a8150;
}
#undef iRam005a8150
#undef xRam005a8154
#undef iRam0065a108
#undef xRam0065a10c

/* 420ff0 */
#define iRam005a8158 (*(int4 *)A(0x5a8158))
#define xRam005a815c (*(xunknown4 *)A(0x5a815c))
#define iRam0065a0f8 (*(int4 *)A(0x65a0f8))
#define xRam0065a0fc (*(xunknown4 *)A(0x65a0fc))
int4 __cdecl sub_420ff0(void);
int4 __cdecl sub_420ff0(void)

{
  iRam0065a0f8 = iRam005a8158;
  xRam0065a0fc = xRam005a815c;
  return iRam005a8158;
}
#undef iRam005a8158
#undef xRam005a815c
#undef iRam0065a0f8
#undef xRam0065a0fc
