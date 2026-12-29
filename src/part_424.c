#include "petz.h"

/* 424010 */
#define xRam005a8684 (*(xunknown4 *)A(0x5a8684))
#define iRam0065ad00 (*(int4 *)A(0x65ad00))
#define xRam0065ad04 (*(xunknown4 *)A(0x65ad04))
#define iRam005a8680 (*(int4 *)A(0x5a8680))
int4 __cdecl sub_424010(void);
int4 __cdecl sub_424010(void)

{
  iRam0065ad00 = iRam005a8680;
  xRam0065ad04 = xRam005a8684;
  return iRam005a8680;
}
#undef xRam005a8684
#undef iRam0065ad00
#undef xRam0065ad04
#undef iRam005a8680

/* 424030 */
#define xRam005a868c (*(xunknown4 *)A(0x5a868c))
#define iRam0065ad20 (*(int4 *)A(0x65ad20))
#define iRam005a8688 (*(int4 *)A(0x5a8688))
#define xRam0065ad24 (*(xunknown4 *)A(0x65ad24))
int4 __cdecl sub_424030(void);
int4 __cdecl sub_424030(void)

{
  iRam0065ad20 = iRam005a8688;
  xRam0065ad24 = xRam005a868c;
  return iRam005a8688;
}
#undef xRam005a868c
#undef iRam0065ad20
#undef iRam005a8688
#undef xRam0065ad24

/* 424050 */
#define fRam0065ad08 (*(float8 *)A(0x65ad08))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8678 (*(float8 *)A(0x5a8678))
int4 __cdecl sub_424050(void);
int4 __cdecl sub_424050(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad08 = fRam005a7668 / _iRam005a8678;
  return in_EAX;
}
#undef fRam0065ad08
#undef fRam005a7668
#undef _iRam005a8678

/* 424070 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065ad30 (*(float8 *)A(0x65ad30))
#define _iRam005a8678 (*(float8 *)A(0x5a8678))
int4 __cdecl sub_424070(void);
int4 __cdecl sub_424070(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad30 = _iRam005a8678 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065ad30
#undef _iRam005a8678

/* 424090 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8688 (*(float8 *)A(0x5a8688))
#define fRam0065ad18 (*(float8 *)A(0x65ad18))
int4 __cdecl sub_424090(void);
int4 __cdecl sub_424090(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad18 = fRam005a7678 / _iRam005a8688;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8688
#undef fRam0065ad18

/* 4240b0 */
#define _iRam005a8688 (*(float8 *)A(0x5a8688))
#define fRam0065ad28 (*(float8 *)A(0x65ad28))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4240b0(void);
int4 __cdecl sub_4240b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad28 = _iRam005a8688 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8688
#undef fRam0065ad28
#undef fRam005a7680

/* 4240d0 */
#define iRam005a8690 (*(int4 *)A(0x5a8690))
#define xRam0065ad4c (*(xunknown4 *)A(0x65ad4c))
#define iRam0065ad48 (*(int4 *)A(0x65ad48))
#define xRam005a8694 (*(xunknown4 *)A(0x5a8694))
int4 __cdecl sub_4240d0(void);
int4 __cdecl sub_4240d0(void)

{
  iRam0065ad48 = iRam005a8690;
  xRam0065ad4c = xRam005a8694;
  return iRam005a8690;
}
#undef iRam005a8690
#undef xRam0065ad4c
#undef iRam0065ad48
#undef xRam005a8694

/* 4240f0 */
#define xRam005a869c (*(xunknown4 *)A(0x5a869c))
#define iRam005a8698 (*(int4 *)A(0x5a8698))
#define xRam0065ad3c (*(xunknown4 *)A(0x65ad3c))
#define iRam0065ad38 (*(int4 *)A(0x65ad38))
int4 __cdecl sub_4240f0(void);
int4 __cdecl sub_4240f0(void)

{
  iRam0065ad38 = iRam005a8698;
  xRam0065ad3c = xRam005a869c;
  return iRam005a8698;
}
#undef xRam005a869c
#undef iRam005a8698
#undef xRam0065ad3c
#undef iRam0065ad38

/* 424110 */
#define xRam005a86a4 (*(xunknown4 *)A(0x5a86a4))
#define iRam005a86a0 (*(int4 *)A(0x5a86a0))
#define xRam0065ad5c (*(xunknown4 *)A(0x65ad5c))
#define iRam0065ad58 (*(int4 *)A(0x65ad58))
int4 __cdecl sub_424110(void);
int4 __cdecl sub_424110(void)

{
  iRam0065ad58 = iRam005a86a0;
  xRam0065ad5c = xRam005a86a4;
  return iRam005a86a0;
}
#undef xRam005a86a4
#undef iRam005a86a0
#undef xRam0065ad5c
#undef iRam0065ad58

/* 424130 */
#define _iRam005a8690 (*(float8 *)A(0x5a8690))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065ad40 (*(float8 *)A(0x65ad40))
int4 __cdecl sub_424130(void);
int4 __cdecl sub_424130(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad40 = fRam005a7668 / _iRam005a8690;
  return in_EAX;
}
#undef _iRam005a8690
#undef fRam005a7668
#undef fRam0065ad40

/* 424150 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8690 (*(float8 *)A(0x5a8690))
#define fRam0065ad68 (*(float8 *)A(0x65ad68))
int4 __cdecl sub_424150(void);
int4 __cdecl sub_424150(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad68 = _iRam005a8690 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8690
#undef fRam0065ad68

/* 424170 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065ad50 (*(float8 *)A(0x65ad50))
#define fRam005a86a0 (*(float8 *)A(0x5a86a0))
int4 __cdecl sub_424170(void);
int4 __cdecl sub_424170(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad50 = fRam005a7678 / fRam005a86a0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065ad50
#undef fRam005a86a0

/* 424190 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005a86a0 (*(float8 *)A(0x5a86a0))
#define fRam0065ad60 (*(float8 *)A(0x65ad60))
int4 __cdecl sub_424190(void);
int4 __cdecl sub_424190(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad60 = fRam005a86a0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam005a86a0
#undef fRam0065ad60

/* 4241b0 */
#define xRam0065ad84 (*(xunknown4 *)A(0x65ad84))
#define iRam0065ad80 (*(int4 *)A(0x65ad80))
#define xRam005a86ac (*(xunknown4 *)A(0x5a86ac))
#define iRam005a86a8 (*(int4 *)A(0x5a86a8))
int4 __cdecl sub_4241b0(void);
int4 __cdecl sub_4241b0(void)

{
  iRam0065ad80 = iRam005a86a8;
  xRam0065ad84 = xRam005a86ac;
  return iRam005a86a8;
}
#undef xRam0065ad84
#undef iRam0065ad80
#undef xRam005a86ac
#undef iRam005a86a8

/* 4241d0 */
#define xRam005a86b4 (*(xunknown4 *)A(0x5a86b4))
#define iRam0065ad70 (*(int4 *)A(0x65ad70))
#define xRam0065ad74 (*(xunknown4 *)A(0x65ad74))
#define iRam005a86b0 (*(int4 *)A(0x5a86b0))
int4 __cdecl sub_4241d0(void);
int4 __cdecl sub_4241d0(void)

{
  iRam0065ad70 = iRam005a86b0;
  xRam0065ad74 = xRam005a86b4;
  return iRam005a86b0;
}
#undef xRam005a86b4
#undef iRam0065ad70
#undef xRam0065ad74
#undef iRam005a86b0

/* 4241f0 */
#define iRam005a86b8 (*(int4 *)A(0x5a86b8))
#define xRam005a86bc (*(xunknown4 *)A(0x5a86bc))
#define xRam0065ad94 (*(xunknown4 *)A(0x65ad94))
#define iRam0065ad90 (*(int4 *)A(0x65ad90))
int4 __cdecl sub_4241f0(void);
int4 __cdecl sub_4241f0(void)

{
  iRam0065ad90 = iRam005a86b8;
  xRam0065ad94 = xRam005a86bc;
  return iRam005a86b8;
}
#undef iRam005a86b8
#undef xRam005a86bc
#undef xRam0065ad94
#undef iRam0065ad90

/* 424210 */
#define _iRam005a86a8 (*(float8 *)A(0x5a86a8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065ad78 (*(float8 *)A(0x65ad78))
int4 __cdecl sub_424210(void);
int4 __cdecl sub_424210(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad78 = fRam005a7668 / _iRam005a86a8;
  return in_EAX;
}
#undef _iRam005a86a8
#undef fRam005a7668
#undef fRam0065ad78

/* 424230 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a86a8 (*(float8 *)A(0x5a86a8))
#define fRam0065ada0 (*(float8 *)A(0x65ada0))
int4 __cdecl sub_424230(void);
int4 __cdecl sub_424230(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ada0 = _iRam005a86a8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a86a8
#undef fRam0065ada0

/* 424250 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a86b8 (*(float8 *)A(0x5a86b8))
#define fRam0065ad88 (*(float8 *)A(0x65ad88))
int4 __cdecl sub_424250(void);
int4 __cdecl sub_424250(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad88 = fRam005a7678 / _iRam005a86b8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a86b8
#undef fRam0065ad88

/* 424270 */
#define _iRam005a86b8 (*(float8 *)A(0x5a86b8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065ad98 (*(float8 *)A(0x65ad98))
int4 __cdecl sub_424270(void);
int4 __cdecl sub_424270(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ad98 = _iRam005a86b8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a86b8
#undef fRam005a7680
#undef fRam0065ad98

/* 424290 */
#define xRam005a86c4 (*(xunknown4 *)A(0x5a86c4))
#define iRam005a86c0 (*(int4 *)A(0x5a86c0))
#define xRam0065adbc (*(xunknown4 *)A(0x65adbc))
#define iRam0065adb8 (*(int4 *)A(0x65adb8))
int4 __cdecl sub_424290(void);
int4 __cdecl sub_424290(void)

{
  iRam0065adb8 = iRam005a86c0;
  xRam0065adbc = xRam005a86c4;
  return iRam005a86c0;
}
#undef xRam005a86c4
#undef iRam005a86c0
#undef xRam0065adbc
#undef iRam0065adb8

/* 4242b0 */
#define xRam005a86cc (*(xunknown4 *)A(0x5a86cc))
#define xRam0065adac (*(xunknown4 *)A(0x65adac))
#define iRam005a86c8 (*(int4 *)A(0x5a86c8))
#define iRam0065ada8 (*(int4 *)A(0x65ada8))
int4 __cdecl sub_4242b0(void);
int4 __cdecl sub_4242b0(void)

{
  iRam0065ada8 = iRam005a86c8;
  xRam0065adac = xRam005a86cc;
  return iRam005a86c8;
}
#undef xRam005a86cc
#undef xRam0065adac
#undef iRam005a86c8
#undef iRam0065ada8

/* 4242d0 */
#define xRam005a86d4 (*(xunknown4 *)A(0x5a86d4))
#define iRam005a86d0 (*(int4 *)A(0x5a86d0))
#define iRam0065adc8 (*(int4 *)A(0x65adc8))
#define xRam0065adcc (*(xunknown4 *)A(0x65adcc))
int4 __cdecl sub_4242d0(void);
int4 __cdecl sub_4242d0(void)

{
  iRam0065adc8 = iRam005a86d0;
  xRam0065adcc = xRam005a86d4;
  return iRam005a86d0;
}
#undef xRam005a86d4
#undef iRam005a86d0
#undef iRam0065adc8
#undef xRam0065adcc

/* 4242f0 */
#define fRam0065adb0 (*(float8 *)A(0x65adb0))
#define _iRam005a86c0 (*(float8 *)A(0x5a86c0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_4242f0(void);
int4 __cdecl sub_4242f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065adb0 = fRam005a7668 / _iRam005a86c0;
  return in_EAX;
}
#undef fRam0065adb0
#undef _iRam005a86c0
#undef fRam005a7668

/* 424310 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a86c0 (*(float8 *)A(0x5a86c0))
#define fRam0065add8 (*(float8 *)A(0x65add8))
int4 __cdecl sub_424310(void);
int4 __cdecl sub_424310(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065add8 = _iRam005a86c0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a86c0
#undef fRam0065add8

/* 424330 */
#define fRam0065adc0 (*(float8 *)A(0x65adc0))
#define _iRam005a86d0 (*(float8 *)A(0x5a86d0))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_424330(void);
int4 __cdecl sub_424330(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065adc0 = fRam005a7678 / _iRam005a86d0;
  return in_EAX;
}
#undef fRam0065adc0
#undef _iRam005a86d0
#undef fRam005a7678

/* 424350 */
#define _iRam005a86d0 (*(float8 *)A(0x5a86d0))
#define fRam0065add0 (*(float8 *)A(0x65add0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_424350(void);
int4 __cdecl sub_424350(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065add0 = _iRam005a86d0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a86d0
#undef fRam0065add0
#undef fRam005a7680

/* 424370 */
#define iRam005a86d8 (*(int4 *)A(0x5a86d8))
#define iRam0065adf0 (*(int4 *)A(0x65adf0))
#define xRam005a86dc (*(xunknown4 *)A(0x5a86dc))
#define xRam0065adf4 (*(xunknown4 *)A(0x65adf4))
int4 __cdecl sub_424370(void);
int4 __cdecl sub_424370(void)

{
  iRam0065adf0 = iRam005a86d8;
  xRam0065adf4 = xRam005a86dc;
  return iRam005a86d8;
}
#undef iRam005a86d8
#undef iRam0065adf0
#undef xRam005a86dc
#undef xRam0065adf4

/* 424390 */
#define iRam005a86e0 (*(int4 *)A(0x5a86e0))
#define iRam0065ade0 (*(int4 *)A(0x65ade0))
#define xRam005a86e4 (*(xunknown4 *)A(0x5a86e4))
#define xRam0065ade4 (*(xunknown4 *)A(0x65ade4))
int4 __cdecl sub_424390(void);
int4 __cdecl sub_424390(void)

{
  iRam0065ade0 = iRam005a86e0;
  xRam0065ade4 = xRam005a86e4;
  return iRam005a86e0;
}
#undef iRam005a86e0
#undef iRam0065ade0
#undef xRam005a86e4
#undef xRam0065ade4

/* 4243b0 */
#define iRam005a86e8 (*(int4 *)A(0x5a86e8))
#define xRam005a86ec (*(xunknown4 *)A(0x5a86ec))
#define xRam0065ae04 (*(xunknown4 *)A(0x65ae04))
#define iRam0065ae00 (*(int4 *)A(0x65ae00))
int4 __cdecl sub_4243b0(void);
int4 __cdecl sub_4243b0(void)

{
  iRam0065ae00 = iRam005a86e8;
  xRam0065ae04 = xRam005a86ec;
  return iRam005a86e8;
}
#undef iRam005a86e8
#undef xRam005a86ec
#undef xRam0065ae04
#undef iRam0065ae00

/* 4243d0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065ade8 (*(float8 *)A(0x65ade8))
#define _iRam005a86d8 (*(float8 *)A(0x5a86d8))
int4 __cdecl sub_4243d0(void);
int4 __cdecl sub_4243d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ade8 = fRam005a7668 / _iRam005a86d8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065ade8
#undef _iRam005a86d8

/* 4243f0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065ae10 (*(float8 *)A(0x65ae10))
#define _iRam005a86d8 (*(float8 *)A(0x5a86d8))
int4 __cdecl sub_4243f0(void);
int4 __cdecl sub_4243f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae10 = _iRam005a86d8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065ae10
#undef _iRam005a86d8

/* 424410 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065adf8 (*(float8 *)A(0x65adf8))
#define _iRam005a86e8 (*(float8 *)A(0x5a86e8))
int4 __cdecl sub_424410(void);
int4 __cdecl sub_424410(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065adf8 = fRam005a7678 / _iRam005a86e8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065adf8
#undef _iRam005a86e8

/* 424430 */
#define fRam0065ae08 (*(float8 *)A(0x65ae08))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a86e8 (*(float8 *)A(0x5a86e8))
int4 __cdecl sub_424430(void);
int4 __cdecl sub_424430(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae08 = _iRam005a86e8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065ae08
#undef fRam005a7680
#undef _iRam005a86e8

/* 424450 */
#define xRam005a86f4 (*(xunknown4 *)A(0x5a86f4))
#define xRam0065ae2c (*(xunknown4 *)A(0x65ae2c))
#define iRam0065ae28 (*(int4 *)A(0x65ae28))
#define iRam005a86f0 (*(int4 *)A(0x5a86f0))
int4 __cdecl sub_424450(void);
int4 __cdecl sub_424450(void)

{
  iRam0065ae28 = iRam005a86f0;
  xRam0065ae2c = xRam005a86f4;
  return iRam005a86f0;
}
#undef xRam005a86f4
#undef xRam0065ae2c
#undef iRam0065ae28
#undef iRam005a86f0

/* 424470 */
#define xRam0065ae1c (*(xunknown4 *)A(0x65ae1c))
#define iRam005a86f8 (*(int4 *)A(0x5a86f8))
#define iRam0065ae18 (*(int4 *)A(0x65ae18))
#define xRam005a86fc (*(xunknown4 *)A(0x5a86fc))
int4 __cdecl sub_424470(void);
int4 __cdecl sub_424470(void)

{
  iRam0065ae18 = iRam005a86f8;
  xRam0065ae1c = xRam005a86fc;
  return iRam005a86f8;
}
#undef xRam0065ae1c
#undef iRam005a86f8
#undef iRam0065ae18
#undef xRam005a86fc

/* 424490 */
#define xRam005a8704 (*(xunknown4 *)A(0x5a8704))
#define iRam005a8700 (*(int4 *)A(0x5a8700))
#define iRam0065ae38 (*(int4 *)A(0x65ae38))
#define xRam0065ae3c (*(xunknown4 *)A(0x65ae3c))
int4 __cdecl sub_424490(void);
int4 __cdecl sub_424490(void)

{
  iRam0065ae38 = iRam005a8700;
  xRam0065ae3c = xRam005a8704;
  return iRam005a8700;
}
#undef xRam005a8704
#undef iRam005a8700
#undef iRam0065ae38
#undef xRam0065ae3c

/* 4244b0 */
#define fRam005a86f0 (*(float8 *)A(0x5a86f0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065ae20 (*(float8 *)A(0x65ae20))
int4 __cdecl sub_4244b0(void);
int4 __cdecl sub_4244b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae20 = fRam005a7668 / fRam005a86f0;
  return in_EAX;
}
#undef fRam005a86f0
#undef fRam005a7668
#undef fRam0065ae20

/* 4244d0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065ae48 (*(float8 *)A(0x65ae48))
#define fRam005a86f0 (*(float8 *)A(0x5a86f0))
int4 __cdecl sub_4244d0(void);
int4 __cdecl sub_4244d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae48 = fRam005a86f0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065ae48
#undef fRam005a86f0

/* 4244f0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065ae30 (*(float8 *)A(0x65ae30))
#define _iRam005a8700 (*(float8 *)A(0x5a8700))
int4 __cdecl sub_4244f0(void);
int4 __cdecl sub_4244f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae30 = fRam005a7678 / _iRam005a8700;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065ae30
#undef _iRam005a8700

/* 424510 */
#define fRam0065ae40 (*(float8 *)A(0x65ae40))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8700 (*(float8 *)A(0x5a8700))
int4 __cdecl sub_424510(void);
int4 __cdecl sub_424510(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae40 = _iRam005a8700 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065ae40
#undef fRam005a7680
#undef _iRam005a8700

/* 424530 */
#define xRam0065ae64 (*(xunknown4 *)A(0x65ae64))
#define iRam0065ae60 (*(int4 *)A(0x65ae60))
#define xRam005a870c (*(xunknown4 *)A(0x5a870c))
#define iRam005a8708 (*(int4 *)A(0x5a8708))
int4 __cdecl sub_424530(void);
int4 __cdecl sub_424530(void)

{
  iRam0065ae60 = iRam005a8708;
  xRam0065ae64 = xRam005a870c;
  return iRam005a8708;
}
#undef xRam0065ae64
#undef iRam0065ae60
#undef xRam005a870c
#undef iRam005a8708

/* 424550 */
#define xRam0065ae54 (*(xunknown4 *)A(0x65ae54))
#define xRam005a8714 (*(xunknown4 *)A(0x5a8714))
#define iRam005a8710 (*(int4 *)A(0x5a8710))
#define iRam0065ae50 (*(int4 *)A(0x65ae50))
int4 __cdecl sub_424550(void);
int4 __cdecl sub_424550(void)

{
  iRam0065ae50 = iRam005a8710;
  xRam0065ae54 = xRam005a8714;
  return iRam005a8710;
}
#undef xRam0065ae54
#undef xRam005a8714
#undef iRam005a8710
#undef iRam0065ae50

/* 424570 */
#define xRam0065ae74 (*(xunknown4 *)A(0x65ae74))
#define iRam0065ae70 (*(int4 *)A(0x65ae70))
#define xRam005a871c (*(xunknown4 *)A(0x5a871c))
#define iRam005a8718 (*(int4 *)A(0x5a8718))
int4 __cdecl sub_424570(void);
int4 __cdecl sub_424570(void)

{
  iRam0065ae70 = iRam005a8718;
  xRam0065ae74 = xRam005a871c;
  return iRam005a8718;
}
#undef xRam0065ae74
#undef iRam0065ae70
#undef xRam005a871c
#undef iRam005a8718

/* 424590 */
#define fRam0065ae58 (*(float8 *)A(0x65ae58))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8708 (*(float8 *)A(0x5a8708))
int4 __cdecl sub_424590(void);
int4 __cdecl sub_424590(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae58 = fRam005a7668 / _iRam005a8708;
  return in_EAX;
}
#undef fRam0065ae58
#undef fRam005a7668
#undef _iRam005a8708

/* 4245b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065ae80 (*(float8 *)A(0x65ae80))
#define _iRam005a8708 (*(float8 *)A(0x5a8708))
int4 __cdecl sub_4245b0(void);
int4 __cdecl sub_4245b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae80 = _iRam005a8708 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065ae80
#undef _iRam005a8708

/* 4245d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065ae68 (*(float8 *)A(0x65ae68))
#define _iRam005a8718 (*(float8 *)A(0x5a8718))
int4 __cdecl sub_4245d0(void);
int4 __cdecl sub_4245d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae68 = fRam005a7678 / _iRam005a8718;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065ae68
#undef _iRam005a8718

/* 4245f0 */
#define _iRam005a8718 (*(float8 *)A(0x5a8718))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065ae78 (*(float8 *)A(0x65ae78))
int4 __cdecl sub_4245f0(void);
int4 __cdecl sub_4245f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae78 = _iRam005a8718 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8718
#undef fRam005a7680
#undef fRam0065ae78

/* 424610 */
#define iRam005a8720 (*(int4 *)A(0x5a8720))
#define xRam005a8724 (*(xunknown4 *)A(0x5a8724))
#define iRam0065ae98 (*(int4 *)A(0x65ae98))
#define xRam0065ae9c (*(xunknown4 *)A(0x65ae9c))
int4 __cdecl sub_424610(void);
int4 __cdecl sub_424610(void)

{
  iRam0065ae98 = iRam005a8720;
  xRam0065ae9c = xRam005a8724;
  return iRam005a8720;
}
#undef iRam005a8720
#undef xRam005a8724
#undef iRam0065ae98
#undef xRam0065ae9c

/* 424630 */
#define xRam005a872c (*(xunknown4 *)A(0x5a872c))
#define iRam0065ae88 (*(int4 *)A(0x65ae88))
#define xRam0065ae8c (*(xunknown4 *)A(0x65ae8c))
#define iRam005a8728 (*(int4 *)A(0x5a8728))
int4 __cdecl sub_424630(void);
int4 __cdecl sub_424630(void)

{
  iRam0065ae88 = iRam005a8728;
  xRam0065ae8c = xRam005a872c;
  return iRam005a8728;
}
#undef xRam005a872c
#undef iRam0065ae88
#undef xRam0065ae8c
#undef iRam005a8728

/* 424650 */
#define iRam005a8730 (*(int4 *)A(0x5a8730))
#define xRam0065aeac (*(xunknown4 *)A(0x65aeac))
#define xRam005a8734 (*(xunknown4 *)A(0x5a8734))
#define iRam0065aea8 (*(int4 *)A(0x65aea8))
int4 __cdecl sub_424650(void);
int4 __cdecl sub_424650(void)

{
  iRam0065aea8 = iRam005a8730;
  xRam0065aeac = xRam005a8734;
  return iRam005a8730;
}
#undef iRam005a8730
#undef xRam0065aeac
#undef xRam005a8734
#undef iRam0065aea8

/* 424670 */
#define fRam0065ae90 (*(float8 *)A(0x65ae90))
#define _iRam005a8720 (*(float8 *)A(0x5a8720))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_424670(void);
int4 __cdecl sub_424670(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065ae90 = fRam005a7668 / _iRam005a8720;
  return in_EAX;
}
#undef fRam0065ae90
#undef _iRam005a8720
#undef fRam005a7668

/* 424690 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8720 (*(float8 *)A(0x5a8720))
#define fRam0065aeb8 (*(float8 *)A(0x65aeb8))
int4 __cdecl sub_424690(void);
int4 __cdecl sub_424690(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065aeb8 = _iRam005a8720 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8720
#undef fRam0065aeb8

/* 4246b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8730 (*(float8 *)A(0x5a8730))
#define fRam0065aea0 (*(float8 *)A(0x65aea0))
int4 __cdecl sub_4246b0(void);
int4 __cdecl sub_4246b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065aea0 = fRam005a7678 / _iRam005a8730;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8730
#undef fRam0065aea0

/* 4246d0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065aeb0 (*(float8 *)A(0x65aeb0))
#define _iRam005a8730 (*(float8 *)A(0x5a8730))
int4 __cdecl sub_4246d0(void);
int4 __cdecl sub_4246d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065aeb0 = _iRam005a8730 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0065aeb0
#undef _iRam005a8730

/* 4246f0 */
#define iRam0065aed0 (*(int4 *)A(0x65aed0))
#define xRam0065aed4 (*(xunknown4 *)A(0x65aed4))
#define iRam005a8738 (*(int4 *)A(0x5a8738))
#define xRam005a873c (*(xunknown4 *)A(0x5a873c))
int4 __cdecl sub_4246f0(void);
int4 __cdecl sub_4246f0(void)

{
  iRam0065aed0 = iRam005a8738;
  xRam0065aed4 = xRam005a873c;
  return iRam005a8738;
}
#undef iRam0065aed0
#undef xRam0065aed4
#undef iRam005a8738
#undef xRam005a873c

/* 424710 */
#define iRam0065aec0 (*(int4 *)A(0x65aec0))
#define xRam0065aec4 (*(xunknown4 *)A(0x65aec4))
#define iRam005a8740 (*(int4 *)A(0x5a8740))
#define xRam005a8744 (*(xunknown4 *)A(0x5a8744))
int4 __cdecl sub_424710(void);
int4 __cdecl sub_424710(void)

{
  iRam0065aec0 = iRam005a8740;
  xRam0065aec4 = xRam005a8744;
  return iRam005a8740;
}
#undef iRam0065aec0
#undef xRam0065aec4
#undef iRam005a8740
#undef xRam005a8744

/* 424730 */
#define iRam005a8748 (*(int4 *)A(0x5a8748))
#define xRam005a874c (*(xunknown4 *)A(0x5a874c))
#define xRam0065aee4 (*(xunknown4 *)A(0x65aee4))
#define iRam0065aee0 (*(int4 *)A(0x65aee0))
int4 __cdecl sub_424730(void);
int4 __cdecl sub_424730(void)

{
  iRam0065aee0 = iRam005a8748;
  xRam0065aee4 = xRam005a874c;
  return iRam005a8748;
}
#undef iRam005a8748
#undef xRam005a874c
#undef xRam0065aee4
#undef iRam0065aee0

/* 424750 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8738 (*(float8 *)A(0x5a8738))
#define fRam0065aec8 (*(float8 *)A(0x65aec8))
int4 __cdecl sub_424750(void);
int4 __cdecl sub_424750(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065aec8 = fRam005a7668 / _iRam005a8738;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a8738
#undef fRam0065aec8

/* 424770 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065aef0 (*(float8 *)A(0x65aef0))
#define _iRam005a8738 (*(float8 *)A(0x5a8738))
int4 __cdecl sub_424770(void);
int4 __cdecl sub_424770(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065aef0 = _iRam005a8738 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065aef0
#undef _iRam005a8738

/* 424790 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8748 (*(float8 *)A(0x5a8748))
#define fRam0065aed8 (*(float8 *)A(0x65aed8))
int4 __cdecl sub_424790(void);
int4 __cdecl sub_424790(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065aed8 = fRam005a7678 / _iRam005a8748;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8748
#undef fRam0065aed8

/* 4247b0 */
#define fRam0065aee8 (*(float8 *)A(0x65aee8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005a8748 (*(float8 *)A(0x5a8748))
int4 __cdecl sub_4247b0(void);
int4 __cdecl sub_4247b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065aee8 = fRam005a8748 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065aee8
#undef fRam005a7680
#undef fRam005a8748

/* 4247d0 */
#define xRam0065af0c (*(xunknown4 *)A(0x65af0c))
#define iRam005a8750 (*(int4 *)A(0x5a8750))
#define iRam0065af08 (*(int4 *)A(0x65af08))
#define xRam005a8754 (*(xunknown4 *)A(0x5a8754))
int4 __cdecl sub_4247d0(void);
int4 __cdecl sub_4247d0(void)

{
  iRam0065af08 = iRam005a8750;
  xRam0065af0c = xRam005a8754;
  return iRam005a8750;
}
#undef xRam0065af0c
#undef iRam005a8750
#undef iRam0065af08
#undef xRam005a8754

/* 4247f0 */
#define iRam005a8758 (*(int4 *)A(0x5a8758))
#define iRam0065aef8 (*(int4 *)A(0x65aef8))
#define xRam0065aefc (*(xunknown4 *)A(0x65aefc))
#define xRam005a875c (*(xunknown4 *)A(0x5a875c))
int4 __cdecl sub_4247f0(void);
int4 __cdecl sub_4247f0(void)

{
  iRam0065aef8 = iRam005a8758;
  xRam0065aefc = xRam005a875c;
  return iRam005a8758;
}
#undef iRam005a8758
#undef iRam0065aef8
#undef xRam0065aefc
#undef xRam005a875c

/* 424810 */
#define xRam005a8764 (*(xunknown4 *)A(0x5a8764))
#define xRam0065af1c (*(xunknown4 *)A(0x65af1c))
#define iRam005a8760 (*(int4 *)A(0x5a8760))
#define iRam0065af18 (*(int4 *)A(0x65af18))
int4 __cdecl sub_424810(void);
int4 __cdecl sub_424810(void)

{
  iRam0065af18 = iRam005a8760;
  xRam0065af1c = xRam005a8764;
  return iRam005a8760;
}
#undef xRam005a8764
#undef xRam0065af1c
#undef iRam005a8760
#undef iRam0065af18

/* 424830 */
#define fRam0065af00 (*(float8 *)A(0x65af00))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8750 (*(float8 *)A(0x5a8750))
int4 __cdecl sub_424830(void);
int4 __cdecl sub_424830(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af00 = fRam005a7668 / _iRam005a8750;
  return in_EAX;
}
#undef fRam0065af00
#undef fRam005a7668
#undef _iRam005a8750

/* 424850 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8750 (*(float8 *)A(0x5a8750))
#define fRam0065af28 (*(float8 *)A(0x65af28))
int4 __cdecl sub_424850(void);
int4 __cdecl sub_424850(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af28 = _iRam005a8750 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8750
#undef fRam0065af28

/* 424870 */
#define fRam0065af10 (*(float8 *)A(0x65af10))
#define _iRam005a8760 (*(float8 *)A(0x5a8760))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_424870(void);
int4 __cdecl sub_424870(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af10 = fRam005a7678 / _iRam005a8760;
  return in_EAX;
}
#undef fRam0065af10
#undef _iRam005a8760
#undef fRam005a7678

/* 424890 */
#define fRam0065af20 (*(float8 *)A(0x65af20))
#define _iRam005a8760 (*(float8 *)A(0x5a8760))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_424890(void);
int4 __cdecl sub_424890(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af20 = _iRam005a8760 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065af20
#undef _iRam005a8760
#undef fRam005a7680

/* 4248b0 */
#define iRam0065af40 (*(int4 *)A(0x65af40))
#define iRam005a8768 (*(int4 *)A(0x5a8768))
#define xRam005a876c (*(xunknown4 *)A(0x5a876c))
#define xRam0065af44 (*(xunknown4 *)A(0x65af44))
int4 __cdecl sub_4248b0(void);
int4 __cdecl sub_4248b0(void)

{
  iRam0065af40 = iRam005a8768;
  xRam0065af44 = xRam005a876c;
  return iRam005a8768;
}
#undef iRam0065af40
#undef iRam005a8768
#undef xRam005a876c
#undef xRam0065af44

/* 4248d0 */
#define iRam005a8770 (*(int4 *)A(0x5a8770))
#define xRam005a8774 (*(xunknown4 *)A(0x5a8774))
#define xRam0065af34 (*(xunknown4 *)A(0x65af34))
#define iRam0065af30 (*(int4 *)A(0x65af30))
int4 __cdecl sub_4248d0(void);
int4 __cdecl sub_4248d0(void)

{
  iRam0065af30 = iRam005a8770;
  xRam0065af34 = xRam005a8774;
  return iRam005a8770;
}
#undef iRam005a8770
#undef xRam005a8774
#undef xRam0065af34
#undef iRam0065af30

/* 4248f0 */
#define iRam0065af50 (*(int4 *)A(0x65af50))
#define xRam0065af54 (*(xunknown4 *)A(0x65af54))
#define xRam005a877c (*(xunknown4 *)A(0x5a877c))
#define iRam005a8778 (*(int4 *)A(0x5a8778))
int4 __cdecl sub_4248f0(void);
int4 __cdecl sub_4248f0(void)

{
  iRam0065af50 = iRam005a8778;
  xRam0065af54 = xRam005a877c;
  return iRam005a8778;
}
#undef iRam0065af50
#undef xRam0065af54
#undef xRam005a877c
#undef iRam005a8778

/* 424910 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065af38 (*(float8 *)A(0x65af38))
#define _iRam005a8768 (*(float8 *)A(0x5a8768))
int4 __cdecl sub_424910(void);
int4 __cdecl sub_424910(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af38 = fRam005a7668 / _iRam005a8768;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065af38
#undef _iRam005a8768

/* 424930 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065af60 (*(float8 *)A(0x65af60))
#define _iRam005a8768 (*(float8 *)A(0x5a8768))
int4 __cdecl sub_424930(void);
int4 __cdecl sub_424930(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af60 = _iRam005a8768 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065af60
#undef _iRam005a8768

/* 424a50 */
#define _iRam005a8790 (*(float8 *)A(0x5a8790))
#define fRam0065af90 (*(float8 *)A(0x65af90))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_424a50(void);
int4 __cdecl sub_424a50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af90 = _iRam005a8790 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8790
#undef fRam0065af90
#undef fRam005a7680

/* 424a70 */
#define iRam005a8798 (*(int4 *)A(0x5a8798))
#define iRam0065afb0 (*(int4 *)A(0x65afb0))
#define xRam005a879c (*(xunknown4 *)A(0x5a879c))
#define xRam0065afb4 (*(xunknown4 *)A(0x65afb4))
int4 __cdecl sub_424a70(void);
int4 __cdecl sub_424a70(void)

{
  iRam0065afb0 = iRam005a8798;
  xRam0065afb4 = xRam005a879c;
  return iRam005a8798;
}
#undef iRam005a8798
#undef iRam0065afb0
#undef xRam005a879c
#undef xRam0065afb4

/* 424a90 */
#define xRam005a87a4 (*(xunknown4 *)A(0x5a87a4))
#define xRam0065afa4 (*(xunknown4 *)A(0x65afa4))
#define iRam005a87a0 (*(int4 *)A(0x5a87a0))
#define iRam0065afa0 (*(int4 *)A(0x65afa0))
int4 __cdecl sub_424a90(void);
int4 __cdecl sub_424a90(void)

{
  iRam0065afa0 = iRam005a87a0;
  xRam0065afa4 = xRam005a87a4;
  return iRam005a87a0;
}
#undef xRam005a87a4
#undef xRam0065afa4
#undef iRam005a87a0
#undef iRam0065afa0

/* 424ab0 */
#define iRam0065afc0 (*(int4 *)A(0x65afc0))
#define xRam005a87ac (*(xunknown4 *)A(0x5a87ac))
#define iRam005a87a8 (*(int4 *)A(0x5a87a8))
#define xRam0065afc4 (*(xunknown4 *)A(0x65afc4))
int4 __cdecl sub_424ab0(void);
int4 __cdecl sub_424ab0(void)

{
  iRam0065afc0 = iRam005a87a8;
  xRam0065afc4 = xRam005a87ac;
  return iRam005a87a8;
}
#undef iRam0065afc0
#undef xRam005a87ac
#undef iRam005a87a8
#undef xRam0065afc4

/* 424ad0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065afa8 (*(float8 *)A(0x65afa8))
#define fRam005a8798 (*(float8 *)A(0x5a8798))
int4 __cdecl sub_424ad0(void);
int4 __cdecl sub_424ad0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065afa8 = fRam005a7668 / fRam005a8798;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065afa8
#undef fRam005a8798

/* 424af0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065afd0 (*(float8 *)A(0x65afd0))
#define fRam005a8798 (*(float8 *)A(0x5a8798))
int4 __cdecl sub_424af0(void);
int4 __cdecl sub_424af0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065afd0 = fRam005a8798 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065afd0
#undef fRam005a8798

/* 424b10 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065afb8 (*(float8 *)A(0x65afb8))
#define fRam005a87a8 (*(float8 *)A(0x5a87a8))
int4 __cdecl sub_424b10(void);
int4 __cdecl sub_424b10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065afb8 = fRam005a7678 / fRam005a87a8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065afb8
#undef fRam005a87a8

/* 424b30 */
#define fRam0065afc8 (*(float8 *)A(0x65afc8))
#define fRam005a87a8 (*(float8 *)A(0x5a87a8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_424b30(void);
int4 __cdecl sub_424b30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065afc8 = fRam005a87a8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065afc8
#undef fRam005a87a8
#undef fRam005a7680

/* 424950 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065af48 (*(float8 *)A(0x65af48))
#define _iRam005a8778 (*(float8 *)A(0x5a8778))
int4 __cdecl sub_424950(void);
int4 __cdecl sub_424950(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af48 = fRam005a7678 / _iRam005a8778;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065af48
#undef _iRam005a8778

/* 424970 */
#define fRam0065af58 (*(float8 *)A(0x65af58))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8778 (*(float8 *)A(0x5a8778))
int4 __cdecl sub_424970(void);
int4 __cdecl sub_424970(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af58 = _iRam005a8778 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065af58
#undef fRam005a7680
#undef _iRam005a8778

/* 424990 */
#define xRam0065af7c (*(xunknown4 *)A(0x65af7c))
#define iRam0065af78 (*(int4 *)A(0x65af78))
#define iRam005a8780 (*(int4 *)A(0x5a8780))
#define xRam005a8784 (*(xunknown4 *)A(0x5a8784))
int4 __cdecl sub_424990(void);
int4 __cdecl sub_424990(void)

{
  iRam0065af78 = iRam005a8780;
  xRam0065af7c = xRam005a8784;
  return iRam005a8780;
}
#undef xRam0065af7c
#undef iRam0065af78
#undef iRam005a8780
#undef xRam005a8784

/* 4249b0 */
#define xRam005a878c (*(xunknown4 *)A(0x5a878c))
#define iRam0065af68 (*(int4 *)A(0x65af68))
#define iRam005a8788 (*(int4 *)A(0x5a8788))
#define xRam0065af6c (*(xunknown4 *)A(0x65af6c))
int4 __cdecl sub_4249b0(void);
int4 __cdecl sub_4249b0(void)

{
  iRam0065af68 = iRam005a8788;
  xRam0065af6c = xRam005a878c;
  return iRam005a8788;
}
#undef xRam005a878c
#undef iRam0065af68
#undef iRam005a8788
#undef xRam0065af6c

/* 4249d0 */
#define iRam0065af88 (*(int4 *)A(0x65af88))
#define iRam005a8790 (*(int4 *)A(0x5a8790))
#define xRam005a8794 (*(xunknown4 *)A(0x5a8794))
#define xRam0065af8c (*(xunknown4 *)A(0x65af8c))
int4 __cdecl sub_4249d0(void);
int4 __cdecl sub_4249d0(void)

{
  iRam0065af88 = iRam005a8790;
  xRam0065af8c = xRam005a8794;
  return iRam005a8790;
}
#undef iRam0065af88
#undef iRam005a8790
#undef xRam005a8794
#undef xRam0065af8c

/* 4249f0 */
#define fRam0065af70 (*(float8 *)A(0x65af70))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8780 (*(float8 *)A(0x5a8780))
int4 __cdecl sub_4249f0(void);
int4 __cdecl sub_4249f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af70 = fRam005a7668 / _iRam005a8780;
  return in_EAX;
}
#undef fRam0065af70
#undef fRam005a7668
#undef _iRam005a8780

/* 424a10 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065af98 (*(float8 *)A(0x65af98))
#define _iRam005a8780 (*(float8 *)A(0x5a8780))
int4 __cdecl sub_424a10(void);
int4 __cdecl sub_424a10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af98 = _iRam005a8780 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065af98
#undef _iRam005a8780

/* 424a30 */
#define fRam0065af80 (*(float8 *)A(0x65af80))
#define _iRam005a8790 (*(float8 *)A(0x5a8790))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_424a30(void);
int4 __cdecl sub_424a30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065af80 = fRam005a7678 / _iRam005a8790;
  return in_EAX;
}
#undef fRam0065af80
#undef _iRam005a8790
#undef fRam005a7678

/* 424b50 */
#define iRam005a87b0 (*(int4 *)A(0x5a87b0))
#define iRam0065afe8 (*(int4 *)A(0x65afe8))
#define xRam0065afec (*(xunknown4 *)A(0x65afec))
#define xRam005a87b4 (*(xunknown4 *)A(0x5a87b4))
int4 __cdecl sub_424b50(void);
int4 __cdecl sub_424b50(void)

{
  iRam0065afe8 = iRam005a87b0;
  xRam0065afec = xRam005a87b4;
  return iRam005a87b0;
}
#undef iRam005a87b0
#undef iRam0065afe8
#undef xRam0065afec
#undef xRam005a87b4

/* 424b70 */
#define iRam005a87b8 (*(int4 *)A(0x5a87b8))
#define xRam0065afdc (*(xunknown4 *)A(0x65afdc))
#define xRam005a87bc (*(xunknown4 *)A(0x5a87bc))
#define iRam0065afd8 (*(int4 *)A(0x65afd8))
int4 __cdecl sub_424b70(void);
int4 __cdecl sub_424b70(void)

{
  iRam0065afd8 = iRam005a87b8;
  xRam0065afdc = xRam005a87bc;
  return iRam005a87b8;
}
#undef iRam005a87b8
#undef xRam0065afdc
#undef xRam005a87bc
#undef iRam0065afd8

/* 424b90 */
#define iRam005a87c0 (*(int4 *)A(0x5a87c0))
#define iRam0065aff8 (*(int4 *)A(0x65aff8))
#define xRam005a87c4 (*(xunknown4 *)A(0x5a87c4))
#define xRam0065affc (*(xunknown4 *)A(0x65affc))
int4 __cdecl sub_424b90(void);
int4 __cdecl sub_424b90(void)

{
  iRam0065aff8 = iRam005a87c0;
  xRam0065affc = xRam005a87c4;
  return iRam005a87c0;
}
#undef iRam005a87c0
#undef iRam0065aff8
#undef xRam005a87c4
#undef xRam0065affc

/* 424bb0 */
#define _iRam005a87b0 (*(float8 *)A(0x5a87b0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065afe0 (*(float8 *)A(0x65afe0))
int4 __cdecl sub_424bb0(void);
int4 __cdecl sub_424bb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065afe0 = fRam005a7668 / _iRam005a87b0;
  return in_EAX;
}
#undef _iRam005a87b0
#undef fRam005a7668
#undef fRam0065afe0

/* 424bd0 */
#define _iRam005a87b0 (*(float8 *)A(0x5a87b0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065b008 (*(float8 *)A(0x65b008))
int4 __cdecl sub_424bd0(void);
int4 __cdecl sub_424bd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b008 = _iRam005a87b0 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a87b0
#undef fRam005a7670
#undef fRam0065b008

/* 424bf0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065aff0 (*(float8 *)A(0x65aff0))
#define _iRam005a87c0 (*(float8 *)A(0x5a87c0))
int4 __cdecl sub_424bf0(void);
int4 __cdecl sub_424bf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065aff0 = fRam005a7678 / _iRam005a87c0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065aff0
#undef _iRam005a87c0

/* 424c10 */
#define fRam0065b000 (*(float8 *)A(0x65b000))
#define _iRam005a87c0 (*(float8 *)A(0x5a87c0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_424c10(void);
int4 __cdecl sub_424c10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b000 = _iRam005a87c0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065b000
#undef _iRam005a87c0
#undef fRam005a7680

/* 424c30 */
#define iRam005a87c8 (*(int4 *)A(0x5a87c8))
#define xRam0065b024 (*(xunknown4 *)A(0x65b024))
#define xRam005a87cc (*(xunknown4 *)A(0x5a87cc))
#define iRam0065b020 (*(int4 *)A(0x65b020))
int4 __cdecl sub_424c30(void);
int4 __cdecl sub_424c30(void)

{
  iRam0065b020 = iRam005a87c8;
  xRam0065b024 = xRam005a87cc;
  return iRam005a87c8;
}
#undef iRam005a87c8
#undef xRam0065b024
#undef xRam005a87cc
#undef iRam0065b020

/* 424c50 */
#define iRam0065b010 (*(int4 *)A(0x65b010))
#define xRam005a87d4 (*(xunknown4 *)A(0x5a87d4))
#define iRam005a87d0 (*(int4 *)A(0x5a87d0))
#define xRam0065b014 (*(xunknown4 *)A(0x65b014))
int4 __cdecl sub_424c50(void);
int4 __cdecl sub_424c50(void)

{
  iRam0065b010 = iRam005a87d0;
  xRam0065b014 = xRam005a87d4;
  return iRam005a87d0;
}
#undef iRam0065b010
#undef xRam005a87d4
#undef iRam005a87d0
#undef xRam0065b014

/* 424c70 */
#define xRam0065b034 (*(xunknown4 *)A(0x65b034))
#define iRam0065b030 (*(int4 *)A(0x65b030))
#define xRam005a87dc (*(xunknown4 *)A(0x5a87dc))
#define iRam005a87d8 (*(int4 *)A(0x5a87d8))
int4 __cdecl sub_424c70(void);
int4 __cdecl sub_424c70(void)

{
  iRam0065b030 = iRam005a87d8;
  xRam0065b034 = xRam005a87dc;
  return iRam005a87d8;
}
#undef xRam0065b034
#undef iRam0065b030
#undef xRam005a87dc
#undef iRam005a87d8

/* 424c90 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0065b018 (*(float8 *)A(0x65b018))
#define _iRam005a87c8 (*(float8 *)A(0x5a87c8))
int4 __cdecl sub_424c90(void);
int4 __cdecl sub_424c90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b018 = fRam005a7668 / _iRam005a87c8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0065b018
#undef _iRam005a87c8

/* 424cb0 */
#define fRam0065b040 (*(float8 *)A(0x65b040))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a87c8 (*(float8 *)A(0x5a87c8))
int4 __cdecl sub_424cb0(void);
int4 __cdecl sub_424cb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b040 = _iRam005a87c8 * fRam005a7670;
  return in_EAX;
}
#undef fRam0065b040
#undef fRam005a7670
#undef _iRam005a87c8

/* 424cd0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065b028 (*(float8 *)A(0x65b028))
#define _iRam005a87d8 (*(float8 *)A(0x5a87d8))
int4 __cdecl sub_424cd0(void);
int4 __cdecl sub_424cd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b028 = fRam005a7678 / _iRam005a87d8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065b028
#undef _iRam005a87d8

/* 424cf0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065b038 (*(float8 *)A(0x65b038))
#define _iRam005a87d8 (*(float8 *)A(0x5a87d8))
int4 __cdecl sub_424cf0(void);
int4 __cdecl sub_424cf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b038 = _iRam005a87d8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0065b038
#undef _iRam005a87d8

/* 424d10 */
#define xRam0065b05c (*(xunknown4 *)A(0x65b05c))
#define iRam0065b058 (*(int4 *)A(0x65b058))
#define iRam005a87e0 (*(int4 *)A(0x5a87e0))
#define xRam005a87e4 (*(xunknown4 *)A(0x5a87e4))
int4 __cdecl sub_424d10(void);
int4 __cdecl sub_424d10(void)

{
  iRam0065b058 = iRam005a87e0;
  xRam0065b05c = xRam005a87e4;
  return iRam005a87e0;
}
#undef xRam0065b05c
#undef iRam0065b058
#undef iRam005a87e0
#undef xRam005a87e4

/* 424d30 */
#define xRam005a87ec (*(xunknown4 *)A(0x5a87ec))
#define iRam005a87e8 (*(int4 *)A(0x5a87e8))
#define xRam0065b04c (*(xunknown4 *)A(0x65b04c))
#define iRam0065b048 (*(int4 *)A(0x65b048))
int4 __cdecl sub_424d30(void);
int4 __cdecl sub_424d30(void)

{
  iRam0065b048 = iRam005a87e8;
  xRam0065b04c = xRam005a87ec;
  return iRam005a87e8;
}
#undef xRam005a87ec
#undef iRam005a87e8
#undef xRam0065b04c
#undef iRam0065b048

/* 424d50 */
#define xRam0065b06c (*(xunknown4 *)A(0x65b06c))
#define xRam005a87f4 (*(xunknown4 *)A(0x5a87f4))
#define iRam005a87f0 (*(int4 *)A(0x5a87f0))
#define iRam0065b068 (*(int4 *)A(0x65b068))
int4 __cdecl sub_424d50(void);
int4 __cdecl sub_424d50(void)

{
  iRam0065b068 = iRam005a87f0;
  xRam0065b06c = xRam005a87f4;
  return iRam005a87f0;
}
#undef xRam0065b06c
#undef xRam005a87f4
#undef iRam005a87f0
#undef iRam0065b068

/* 424d70 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a87e0 (*(float8 *)A(0x5a87e0))
#define fRam0065b050 (*(float8 *)A(0x65b050))
int4 __cdecl sub_424d70(void);
int4 __cdecl sub_424d70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b050 = fRam005a7668 / _iRam005a87e0;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a87e0
#undef fRam0065b050

/* 424d90 */
#define fRam0065b078 (*(float8 *)A(0x65b078))
#define _iRam005a87e0 (*(float8 *)A(0x5a87e0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_424d90(void);
int4 __cdecl sub_424d90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b078 = _iRam005a87e0 * fRam005a7670;
  return in_EAX;
}
#undef fRam0065b078
#undef _iRam005a87e0
#undef fRam005a7670

/* 424db0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a87f0 (*(float8 *)A(0x5a87f0))
#define fRam0065b060 (*(float8 *)A(0x65b060))
int4 __cdecl sub_424db0(void);
int4 __cdecl sub_424db0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b060 = fRam005a7678 / _iRam005a87f0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a87f0
#undef fRam0065b060

/* 424dd0 */
#define fRam0065b070 (*(float8 *)A(0x65b070))
#define _iRam005a87f0 (*(float8 *)A(0x5a87f0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_424dd0(void);
int4 __cdecl sub_424dd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b070 = _iRam005a87f0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065b070
#undef _iRam005a87f0
#undef fRam005a7680

/* 424df0 */
#define xRam0065b094 (*(xunknown4 *)A(0x65b094))
#define iRam005a87f8 (*(int4 *)A(0x5a87f8))
#define xRam005a87fc (*(xunknown4 *)A(0x5a87fc))
#define iRam0065b090 (*(int4 *)A(0x65b090))
int4 __cdecl sub_424df0(void);
int4 __cdecl sub_424df0(void)

{
  iRam0065b090 = iRam005a87f8;
  xRam0065b094 = xRam005a87fc;
  return iRam005a87f8;
}
#undef xRam0065b094
#undef iRam005a87f8
#undef xRam005a87fc
#undef iRam0065b090

/* 424e10 */
#define iRam005a8800 (*(int4 *)A(0x5a8800))
#define iRam0065b080 (*(int4 *)A(0x65b080))
#define xRam0065b084 (*(xunknown4 *)A(0x65b084))
#define xRam005a8804 (*(xunknown4 *)A(0x5a8804))
int4 __cdecl sub_424e10(void);
int4 __cdecl sub_424e10(void)

{
  iRam0065b080 = iRam005a8800;
  xRam0065b084 = xRam005a8804;
  return iRam005a8800;
}
#undef iRam005a8800
#undef iRam0065b080
#undef xRam0065b084
#undef xRam005a8804

/* 424e30 */
#define xRam0065b0a4 (*(xunknown4 *)A(0x65b0a4))
#define xRam005a880c (*(xunknown4 *)A(0x5a880c))
#define iRam0065b0a0 (*(int4 *)A(0x65b0a0))
#define iRam005a8808 (*(int4 *)A(0x5a8808))
int4 __cdecl sub_424e30(void);
int4 __cdecl sub_424e30(void)

{
  iRam0065b0a0 = iRam005a8808;
  xRam0065b0a4 = xRam005a880c;
  return iRam005a8808;
}
#undef xRam0065b0a4
#undef xRam005a880c
#undef iRam0065b0a0
#undef iRam005a8808

/* 424e50 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a87f8 (*(float8 *)A(0x5a87f8))
#define fRam0065b088 (*(float8 *)A(0x65b088))
int4 __cdecl sub_424e50(void);
int4 __cdecl sub_424e50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b088 = fRam005a7668 / _iRam005a87f8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a87f8
#undef fRam0065b088

/* 424e70 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065b0b0 (*(float8 *)A(0x65b0b0))
#define _iRam005a87f8 (*(float8 *)A(0x5a87f8))
int4 __cdecl sub_424e70(void);
int4 __cdecl sub_424e70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b0b0 = _iRam005a87f8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065b0b0
#undef _iRam005a87f8

/* 424e90 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065b098 (*(float8 *)A(0x65b098))
#define _iRam005a8808 (*(float8 *)A(0x5a8808))
int4 __cdecl sub_424e90(void);
int4 __cdecl sub_424e90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b098 = fRam005a7678 / _iRam005a8808;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065b098
#undef _iRam005a8808

/* 424eb0 */
#define fRam0065b0a8 (*(float8 *)A(0x65b0a8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8808 (*(float8 *)A(0x5a8808))
int4 __cdecl sub_424eb0(void);
int4 __cdecl sub_424eb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b0a8 = _iRam005a8808 * fRam005a7680;
  return in_EAX;
}
#undef fRam0065b0a8
#undef fRam005a7680
#undef _iRam005a8808

/* 424ed0 */
#define iRam005a8810 (*(int4 *)A(0x5a8810))
#define iRam0065b0c8 (*(int4 *)A(0x65b0c8))
#define xRam005a8814 (*(xunknown4 *)A(0x5a8814))
#define xRam0065b0cc (*(xunknown4 *)A(0x65b0cc))
int4 __cdecl sub_424ed0(void);
int4 __cdecl sub_424ed0(void)

{
  iRam0065b0c8 = iRam005a8810;
  xRam0065b0cc = xRam005a8814;
  return iRam005a8810;
}
#undef iRam005a8810
#undef iRam0065b0c8
#undef xRam005a8814
#undef xRam0065b0cc

/* 424ef0 */
#define xRam0065b0bc (*(xunknown4 *)A(0x65b0bc))
#define iRam005a8818 (*(int4 *)A(0x5a8818))
#define iRam0065b0b8 (*(int4 *)A(0x65b0b8))
#define xRam005a881c (*(xunknown4 *)A(0x5a881c))
int4 __cdecl sub_424ef0(void);
int4 __cdecl sub_424ef0(void)

{
  iRam0065b0b8 = iRam005a8818;
  xRam0065b0bc = xRam005a881c;
  return iRam005a8818;
}
#undef xRam0065b0bc
#undef iRam005a8818
#undef iRam0065b0b8
#undef xRam005a881c

/* 424f10 */
#define xRam005a8824 (*(xunknown4 *)A(0x5a8824))
#define xRam0065b0dc (*(xunknown4 *)A(0x65b0dc))
#define iRam0065b0d8 (*(int4 *)A(0x65b0d8))
#define iRam005a8820 (*(int4 *)A(0x5a8820))
int4 __cdecl sub_424f10(void);
int4 __cdecl sub_424f10(void)

{
  iRam0065b0d8 = iRam005a8820;
  xRam0065b0dc = xRam005a8824;
  return iRam005a8820;
}
#undef xRam005a8824
#undef xRam0065b0dc
#undef iRam0065b0d8
#undef iRam005a8820

/* 424f30 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8810 (*(float8 *)A(0x5a8810))
#define fRam0065b0c0 (*(float8 *)A(0x65b0c0))
int4 __cdecl sub_424f30(void);
int4 __cdecl sub_424f30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b0c0 = fRam005a7668 / _iRam005a8810;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a8810
#undef fRam0065b0c0

/* 424f50 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0065b0e8 (*(float8 *)A(0x65b0e8))
#define _iRam005a8810 (*(float8 *)A(0x5a8810))
int4 __cdecl sub_424f50(void);
int4 __cdecl sub_424f50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b0e8 = _iRam005a8810 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0065b0e8
#undef _iRam005a8810

/* 424f70 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0065b0d0 (*(float8 *)A(0x65b0d0))
#define _iRam005a8820 (*(float8 *)A(0x5a8820))
int4 __cdecl sub_424f70(void);
int4 __cdecl sub_424f70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b0d0 = fRam005a7678 / _iRam005a8820;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0065b0d0
#undef _iRam005a8820

/* 424f90 */
#define _iRam005a8820 (*(float8 *)A(0x5a8820))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0065b0e0 (*(float8 *)A(0x65b0e0))
int4 __cdecl sub_424f90(void);
int4 __cdecl sub_424f90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0065b0e0 = _iRam005a8820 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8820
#undef fRam005a7680
#undef fRam0065b0e0

/* 424fb0 */
#define xRam0065b104 (*(xunknown4 *)A(0x65b104))
#define iRam005a8828 (*(int4 *)A(0x5a8828))
#define xRam005a882c (*(xunknown4 *)A(0x5a882c))
#define iRam0065b100 (*(int4 *)A(0x65b100))
int4 __cdecl sub_424fb0(void);
int4 __cdecl sub_424fb0(void)

{
  iRam0065b100 = iRam005a8828;
  xRam0065b104 = xRam005a882c;
  return iRam005a8828;
}
#undef xRam0065b104
#undef iRam005a8828
#undef xRam005a882c
#undef iRam0065b100

/* 424fd0 */
#define xRam0065b0f4 (*(xunknown4 *)A(0x65b0f4))
#define iRam0065b0f0 (*(int4 *)A(0x65b0f0))
#define xRam005a8834 (*(xunknown4 *)A(0x5a8834))
#define iRam005a8830 (*(int4 *)A(0x5a8830))
int4 __cdecl sub_424fd0(void);
int4 __cdecl sub_424fd0(void)

{
  iRam0065b0f0 = iRam005a8830;
  xRam0065b0f4 = xRam005a8834;
  return iRam005a8830;
}
#undef xRam0065b0f4
#undef iRam0065b0f0
#undef xRam005a8834
#undef iRam005a8830

/* 424ff0 */
#define xRam0065b114 (*(xunknown4 *)A(0x65b114))
#define iRam0065b110 (*(int4 *)A(0x65b110))
#define iRam005a8838 (*(int4 *)A(0x5a8838))
#define xRam005a883c (*(xunknown4 *)A(0x5a883c))
int4 __cdecl sub_424ff0(void);
int4 __cdecl sub_424ff0(void)

{
  iRam0065b110 = iRam005a8838;
  xRam0065b114 = xRam005a883c;
  return iRam005a8838;
}
#undef xRam0065b114
#undef iRam0065b110
#undef iRam005a8838
#undef xRam005a883c
