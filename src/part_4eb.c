#include "petz.h"

/* 4eb610 */
#define xRam0066ad14 (*(xunknown4 *)A(0x66ad14))
#define xRam005bc10c (*(xunknown4 *)A(0x5bc10c))
#define iRam005bc108 (*(int4 *)A(0x5bc108))
#define iRam0066ad10 (*(int4 *)A(0x66ad10))
int4 __cdecl sub_4eb610(void);
int4 __cdecl sub_4eb610(void)

{
  iRam0066ad10 = iRam005bc108;
  xRam0066ad14 = xRam005bc10c;
  return iRam005bc108;
}
#undef xRam0066ad14
#undef xRam005bc10c
#undef iRam005bc108
#undef iRam0066ad10

/* 4eb630 */
#define xRam005bc114 (*(xunknown4 *)A(0x5bc114))
#define xRam0066ad04 (*(xunknown4 *)A(0x66ad04))
#define iRam0066ad00 (*(int4 *)A(0x66ad00))
#define iRam005bc110 (*(int4 *)A(0x5bc110))
int4 __cdecl sub_4eb630(void);
int4 __cdecl sub_4eb630(void)

{
  iRam0066ad00 = iRam005bc110;
  xRam0066ad04 = xRam005bc114;
  return iRam005bc110;
}
#undef xRam005bc114
#undef xRam0066ad04
#undef iRam0066ad00
#undef iRam005bc110

/* 4eb650 */
#define xRam005bc11c (*(xunknown4 *)A(0x5bc11c))
#define iRam0066ad20 (*(int4 *)A(0x66ad20))
#define iRam005bc118 (*(int4 *)A(0x5bc118))
#define xRam0066ad24 (*(xunknown4 *)A(0x66ad24))
int4 __cdecl sub_4eb650(void);
int4 __cdecl sub_4eb650(void)

{
  iRam0066ad20 = iRam005bc118;
  xRam0066ad24 = xRam005bc11c;
  return iRam005bc118;
}
#undef xRam005bc11c
#undef iRam0066ad20
#undef iRam005bc118
#undef xRam0066ad24

/* 4eb670 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066ad08 (*(float8 *)A(0x66ad08))
#define _iRam005bc108 (*(float8 *)A(0x5bc108))
int4 __cdecl sub_4eb670(void);
int4 __cdecl sub_4eb670(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad08 = fRam005a7668 / _iRam005bc108;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066ad08
#undef _iRam005bc108

/* 4eb690 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bc108 (*(float8 *)A(0x5bc108))
#define fRam0066ad30 (*(float8 *)A(0x66ad30))
int4 __cdecl sub_4eb690(void);
int4 __cdecl sub_4eb690(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad30 = _iRam005bc108 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bc108
#undef fRam0066ad30

/* 4eb330 */
#define piRam00663500 (*(int4 **)A(0x663500))
int4 __thiscall sub_4eb330(int4 *this);
#define iStack_410 (*(int4 *)(_stk+0))
#define iStack_40c (*(int4 *)(_stk+4))
#define iStack_408 (*(int4 *)(_stk+8))
#define iStack_404 (*(int4 *)(_stk+12))
#define auStack_400 (*(uint4 (*) [5])(_stk+16))
#define xStack_3ec (*(xunknown4 *)(_stk+36))
#define xStack_3e8 (*(xunknown4 *)(_stk+40))
#define xStack_3e0 (*(xunknown4 *)(_stk+48))
#define xStack_3d4 (*(xunknown4 *)(_stk+60))
#define xStack_3d0 (*(xunknown4 *)(_stk+64))
#define xStack_3cc (*(xunknown4 *)(_stk+68))
#define xStack_3c8 (*(xunknown4 *)(_stk+72))
int4 __thiscall sub_4eb330(int4 *this)

{
  char _stk[1040] __attribute__((aligned(4)));

  uint1 *puVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  uint4 *puVar5;
  int4 iVar6;
  uint4 uVar7;












  
  iVar6 = 0;
  uVar4 = 0;
  puVar5 = auStack_400;
  do {
    *puVar5 = uVar4;
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar4 < 0x100);
  iStack_408 = this[5];
  uVar7 = 0;
  iStack_404 = iStack_408;
  iVar2 = this[3];
  auStack_400[1] = 1;
  auStack_400[2] = 2;
  auStack_400[3] = 3;
  xStack_3ec = 5;
  xStack_3e8 = 6;
  xStack_3e0 = 0xf4;
  xStack_3d4 = 0xf9;
  xStack_3d0 = 0xfa;
  xStack_3cc = 0xfb;
  xStack_3c8 = 0xfc;
  iStack_410 = 0;
  iStack_40c = 0;
  uVar4 = 0;
  if (iVar2 != 0) {
    do {
      iStack_410 = 0;
      uVar4 = 0;
      if (this[4] != 0) {
        do {
          puVar1 = (uint1 *)(this[2] + iVar6);
          iVar6 = iVar6 + 1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam00663500 + 0x18))))((int4)(piRam00663500),(int4)((int4)&iStack_410),(int4)(auStack_400[*puVar1]));
          iStack_410 = iStack_410 + this[5];
          iStack_408 = iStack_408 + this[5];
          uVar3 = this[4];
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar3);
      }
      iVar2 = this[5];
      iStack_408 = iStack_408 - iStack_410;
      iStack_410 = 0;
      uVar4 = this[3];
      iStack_40c = iStack_40c + iVar2;
      iStack_404 = iStack_404 + iVar2;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar4);
  }
  return uVar4;
}
#undef piRam00663500
#undef iStack_410
#undef iStack_40c
#undef iStack_408
#undef iStack_404
#undef auStack_400
#undef xStack_3ec
#undef xStack_3e8
#undef xStack_3e0
#undef xStack_3d4
#undef xStack_3d0
#undef xStack_3cc
#undef xStack_3c8

/* 4eb6b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ad18 (*(float8 *)A(0x66ad18))
#define _iRam005bc118 (*(float8 *)A(0x5bc118))
int4 __cdecl sub_4eb6b0(void);
int4 __cdecl sub_4eb6b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad18 = fRam005a7678 / _iRam005bc118;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066ad18
#undef _iRam005bc118

/* 4eb6d0 */
#define _iRam005bc118 (*(float8 *)A(0x5bc118))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066ad28 (*(float8 *)A(0x66ad28))
int4 __cdecl sub_4eb6d0(void);
int4 __cdecl sub_4eb6d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad28 = _iRam005bc118 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bc118
#undef fRam005a7680
#undef fRam0066ad28

/* 4eb6f0 */
#define xRam0066ad4c (*(xunknown4 *)A(0x66ad4c))
#define iRam005bc140 (*(int4 *)A(0x5bc140))
#define iRam0066ad48 (*(int4 *)A(0x66ad48))
#define xRam005bc144 (*(xunknown4 *)A(0x5bc144))
int4 __cdecl sub_4eb6f0(void);
int4 __cdecl sub_4eb6f0(void)

{
  iRam0066ad48 = iRam005bc140;
  xRam0066ad4c = xRam005bc144;
  return iRam005bc140;
}
#undef xRam0066ad4c
#undef iRam005bc140
#undef iRam0066ad48
#undef xRam005bc144

/* 4eb710 */
#define xRam0066ad3c (*(xunknown4 *)A(0x66ad3c))
#define iRam005bc148 (*(int4 *)A(0x5bc148))
#define xRam005bc14c (*(xunknown4 *)A(0x5bc14c))
#define iRam0066ad38 (*(int4 *)A(0x66ad38))
int4 __cdecl sub_4eb710(void);
int4 __cdecl sub_4eb710(void)

{
  iRam0066ad38 = iRam005bc148;
  xRam0066ad3c = xRam005bc14c;
  return iRam005bc148;
}
#undef xRam0066ad3c
#undef iRam005bc148
#undef xRam005bc14c
#undef iRam0066ad38

/* 4eb730 */
#define iRam005bc150 (*(int4 *)A(0x5bc150))
#define xRam005bc154 (*(xunknown4 *)A(0x5bc154))
#define xRam0066ad5c (*(xunknown4 *)A(0x66ad5c))
#define iRam0066ad58 (*(int4 *)A(0x66ad58))
int4 __cdecl sub_4eb730(void);
int4 __cdecl sub_4eb730(void)

{
  iRam0066ad58 = iRam005bc150;
  xRam0066ad5c = xRam005bc154;
  return iRam005bc150;
}
#undef iRam005bc150
#undef xRam005bc154
#undef xRam0066ad5c
#undef iRam0066ad58

/* 4eb750 */
#define fRam0066ad40 (*(float8 *)A(0x66ad40))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bc140 (*(float8 *)A(0x5bc140))
int4 __cdecl sub_4eb750(void);
int4 __cdecl sub_4eb750(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad40 = fRam005a7668 / _iRam005bc140;
  return in_EAX;
}
#undef fRam0066ad40
#undef fRam005a7668
#undef _iRam005bc140

/* 4eb770 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066ad68 (*(float8 *)A(0x66ad68))
#define _iRam005bc140 (*(float8 *)A(0x5bc140))
int4 __cdecl sub_4eb770(void);
int4 __cdecl sub_4eb770(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad68 = _iRam005bc140 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066ad68
#undef _iRam005bc140

/* 4eb790 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ad50 (*(float8 *)A(0x66ad50))
#define _iRam005bc150 (*(float8 *)A(0x5bc150))
int4 __cdecl sub_4eb790(void);
int4 __cdecl sub_4eb790(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad50 = fRam005a7678 / _iRam005bc150;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066ad50
#undef _iRam005bc150

/* 4eb7b0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bc150 (*(float8 *)A(0x5bc150))
#define fRam0066ad60 (*(float8 *)A(0x66ad60))
int4 __cdecl sub_4eb7b0(void);
int4 __cdecl sub_4eb7b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ad60 = _iRam005bc150 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005bc150
#undef fRam0066ad60
