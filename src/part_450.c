#include "petz.h"

/* 450080 */
int4 __cdecl sub_450080(int4 a1);
int4 __cdecl sub_450080(int4 a1)

{
  *(xunknown1 *)(*(int4 *)(a1 + 0x1a8) + 0x1c) = 1;
  return a1;
}

/* 450090 */
#define iRam00662c48 (*(int4 *)A(0x662c48))
#define xRam005a92e4 (*(xunknown4 *)A(0x5a92e4))
#define xRam00662c4c (*(xunknown4 *)A(0x662c4c))
#define iRam005a92e0 (*(int4 *)A(0x5a92e0))
int4 __cdecl sub_450090(void);
int4 __cdecl sub_450090(void)

{
  iRam00662c48 = iRam005a92e0;
  xRam00662c4c = xRam005a92e4;
  return iRam005a92e0;
}
#undef iRam00662c48
#undef xRam005a92e4
#undef xRam00662c4c
#undef iRam005a92e0

/* 4500b0 */
#define xRam005a92ec (*(xunknown4 *)A(0x5a92ec))
#define iRam005a92e8 (*(int4 *)A(0x5a92e8))
#define xRam00662c3c (*(xunknown4 *)A(0x662c3c))
#define iRam00662c38 (*(int4 *)A(0x662c38))
int4 __cdecl sub_4500b0(void);
int4 __cdecl sub_4500b0(void)

{
  iRam00662c38 = iRam005a92e8;
  xRam00662c3c = xRam005a92ec;
  return iRam005a92e8;
}
#undef xRam005a92ec
#undef iRam005a92e8
#undef xRam00662c3c
#undef iRam00662c38

/* 4500d0 */
#define iRam005a92f0 (*(int4 *)A(0x5a92f0))
#define xRam005a92f4 (*(xunknown4 *)A(0x5a92f4))
#define iRam00662c58 (*(int4 *)A(0x662c58))
#define xRam00662c5c (*(xunknown4 *)A(0x662c5c))
int4 __cdecl sub_4500d0(void);
int4 __cdecl sub_4500d0(void)

{
  iRam00662c58 = iRam005a92f0;
  xRam00662c5c = xRam005a92f4;
  return iRam005a92f0;
}
#undef iRam005a92f0
#undef xRam005a92f4
#undef iRam00662c58
#undef xRam00662c5c

/* 4500f0 */
#define fRam00662c40 (*(float8 *)A(0x662c40))
#define _iRam005a92e0 (*(float8 *)A(0x5a92e0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_4500f0(void);
int4 __cdecl sub_4500f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c40 = fRam005a7668 / _iRam005a92e0;
  return in_EAX;
}
#undef fRam00662c40
#undef _iRam005a92e0
#undef fRam005a7668

/* 450110 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a92e0 (*(float8 *)A(0x5a92e0))
#define fRam00662c68 (*(float8 *)A(0x662c68))
int4 __cdecl sub_450110(void);
int4 __cdecl sub_450110(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c68 = _iRam005a92e0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a92e0
#undef fRam00662c68

/* 450130 */
#define fRam00662c50 (*(float8 *)A(0x662c50))
#define fRam005a92f0 (*(float8 *)A(0x5a92f0))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_450130(void);
int4 __cdecl sub_450130(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c50 = fRam005a7678 / fRam005a92f0;
  return in_EAX;
}
#undef fRam00662c50
#undef fRam005a92f0
#undef fRam005a7678

/* 450150 */
#define fRam00662c60 (*(float8 *)A(0x662c60))
#define fRam005a92f0 (*(float8 *)A(0x5a92f0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_450150(void);
int4 __cdecl sub_450150(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c60 = fRam005a92f0 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662c60
#undef fRam005a92f0
#undef fRam005a7680

/* 450170 */
int4 __cdecl sub_450170(int4 a1, int4 a2);
int4 __cdecl sub_450170(int4 a1, int4 a2)

{
  return (a1 + -1 + a2) / a2;
}

/* 450180 */
int4 __cdecl sub_450180(int4 a1, int4 a2);
int4 __cdecl sub_450180(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a1 + -1 + a2;
  return iVar1 - iVar1 % a2;
}

/* 4501a0 */
int4 __cdecl sub_4501a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl sub_4501a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  xunknown4 *pxVar1;
  uint4 uVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  pxVar1 = (xunknown4 *)(a1 + a2 * 4);
  pxVar3 = (xunknown4 *)(a3 + a4 * 4);
  if (0 < a5) {
    do {
      pxVar4 = (xunknown4 *)*pxVar1;
      pxVar5 = (xunknown4 *)*pxVar3;
      for (uVar2 = (uint4)a6 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pxVar5 = *pxVar4;
        pxVar4 = pxVar4 + 1;
        pxVar5 = pxVar5 + 1;
      }
      pxVar1 = pxVar1 + 1;
      pxVar3 = pxVar3 + 1;
      a5 = a5 + -1;
      for (uVar2 = a6 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(xunknown1 *)pxVar5 = *(xunknown1 *)pxVar4;
        pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
        pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
      }
    } while (a5 != 0);
  }
  return (int4)pxVar1;
}

/* 4501f0 */
int4 __cdecl sub_4501f0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_4501f0(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  
  pxVar2 = (xunknown4 *)a1;
  pxVar3 = (xunknown4 *)a2;
  for (iVar1 = (a3 & 0x1ffffffU) << 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = *pxVar2;
    pxVar2 = pxVar2 + 1;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar3 = *(xunknown1 *)pxVar2;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  return a3 << 7;
}

/* 450220 */
int4 __cdecl sub_450220(int4 a1, int4 a2);
int4 __cdecl sub_450220(int4 a1, int4 a2)

{
  uint4 uVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (uVar1 = (uint4)a2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (uVar1 = a2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  return 0;
}

/* 450240 */
#define iRam005a92f8 (*(int4 *)A(0x5a92f8))
#define xRam00662c84 (*(xunknown4 *)A(0x662c84))
#define iRam00662c80 (*(int4 *)A(0x662c80))
#define xRam005a92fc (*(xunknown4 *)A(0x5a92fc))
int4 __cdecl sub_450240(void);
int4 __cdecl sub_450240(void)

{
  iRam00662c80 = iRam005a92f8;
  xRam00662c84 = xRam005a92fc;
  return iRam005a92f8;
}
#undef iRam005a92f8
#undef xRam00662c84
#undef iRam00662c80
#undef xRam005a92fc

/* 450a50 */
#define xRam005a9454 (*(xunknown4 *)A(0x5a9454))
#define iRam006630e0 (*(int4 *)A(0x6630e0))
#define xRam006630e4 (*(xunknown4 *)A(0x6630e4))
#define iRam005a9450 (*(int4 *)A(0x5a9450))
int4 __cdecl sub_450a50(void);
int4 __cdecl sub_450a50(void)

{
  iRam006630e0 = iRam005a9450;
  xRam006630e4 = xRam005a9454;
  return iRam005a9450;
}
#undef xRam005a9454
#undef iRam006630e0
#undef xRam006630e4
#undef iRam005a9450

/* 450a70 */
#define xRam005a945c (*(xunknown4 *)A(0x5a945c))
#define iRam00662ca8 (*(int4 *)A(0x662ca8))
#define xRam00662cac (*(xunknown4 *)A(0x662cac))
#define iRam005a9458 (*(int4 *)A(0x5a9458))
int4 __cdecl sub_450a70(void);
int4 __cdecl sub_450a70(void)

{
  iRam00662ca8 = iRam005a9458;
  xRam00662cac = xRam005a945c;
  return iRam005a9458;
}
#undef xRam005a945c
#undef iRam00662ca8
#undef xRam00662cac
#undef iRam005a9458

/* 450a90 */
#define xRam005a9464 (*(xunknown4 *)A(0x5a9464))
#define iRam005a9460 (*(int4 *)A(0x5a9460))
#define iRam006630f0 (*(int4 *)A(0x6630f0))
#define xRam006630f4 (*(xunknown4 *)A(0x6630f4))
int4 __cdecl sub_450a90(void);
int4 __cdecl sub_450a90(void)

{
  iRam006630f0 = iRam005a9460;
  xRam006630f4 = xRam005a9464;
  return iRam005a9460;
}
#undef xRam005a9464
#undef iRam005a9460
#undef iRam006630f0
#undef xRam006630f4

/* 450ab0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006630d8 (*(float8 *)A(0x6630d8))
#define _iRam005a9450 (*(float8 *)A(0x5a9450))
int4 __cdecl sub_450ab0(void);
int4 __cdecl sub_450ab0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006630d8 = fRam005a7668 / _iRam005a9450;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam006630d8
#undef _iRam005a9450

/* 450ad0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00663100 (*(float8 *)A(0x663100))
#define _iRam005a9450 (*(float8 *)A(0x5a9450))
int4 __cdecl sub_450ad0(void);
int4 __cdecl sub_450ad0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663100 = _iRam005a9450 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00663100
#undef _iRam005a9450

/* 450af0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006630e8 (*(float8 *)A(0x6630e8))
#define _iRam005a9460 (*(float8 *)A(0x5a9460))
int4 __cdecl sub_450af0(void);
int4 __cdecl sub_450af0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006630e8 = fRam005a7678 / _iRam005a9460;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006630e8
#undef _iRam005a9460

/* 450b10 */
#define fRam006630f8 (*(float8 *)A(0x6630f8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a9460 (*(float8 *)A(0x5a9460))
int4 __cdecl sub_450b10(void);
int4 __cdecl sub_450b10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006630f8 = _iRam005a9460 * fRam005a7680;
  return in_EAX;
}
#undef fRam006630f8
#undef fRam005a7680
#undef _iRam005a9460

/* 450260 */
#define iRam005a9300 (*(int4 *)A(0x5a9300))
#define xRam00662c74 (*(xunknown4 *)A(0x662c74))
#define xRam005a9304 (*(xunknown4 *)A(0x5a9304))
#define iRam00662c70 (*(int4 *)A(0x662c70))
int4 __cdecl sub_450260(void);
int4 __cdecl sub_450260(void)

{
  iRam00662c70 = iRam005a9300;
  xRam00662c74 = xRam005a9304;
  return iRam005a9300;
}
#undef iRam005a9300
#undef xRam00662c74
#undef xRam005a9304
#undef iRam00662c70

/* 450280 */
#define iRam005a9308 (*(int4 *)A(0x5a9308))
#define xRam005a930c (*(xunknown4 *)A(0x5a930c))
#define xRam00662c94 (*(xunknown4 *)A(0x662c94))
#define iRam00662c90 (*(int4 *)A(0x662c90))
int4 __cdecl sub_450280(void);
int4 __cdecl sub_450280(void)

{
  iRam00662c90 = iRam005a9308;
  xRam00662c94 = xRam005a930c;
  return iRam005a9308;
}
#undef iRam005a9308
#undef xRam005a930c
#undef xRam00662c94
#undef iRam00662c90

/* 4502a0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662c78 (*(float8 *)A(0x662c78))
#define _iRam005a92f8 (*(float8 *)A(0x5a92f8))
int4 __cdecl sub_4502a0(void);
int4 __cdecl sub_4502a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c78 = fRam005a7668 / _iRam005a92f8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00662c78
#undef _iRam005a92f8

/* 4502c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00662ca0 (*(float8 *)A(0x662ca0))
#define _iRam005a92f8 (*(float8 *)A(0x5a92f8))
int4 __cdecl sub_4502c0(void);
int4 __cdecl sub_4502c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662ca0 = _iRam005a92f8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00662ca0
#undef _iRam005a92f8

/* 4502e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00662c88 (*(float8 *)A(0x662c88))
#define _iRam005a9308 (*(float8 *)A(0x5a9308))
int4 __cdecl sub_4502e0(void);
int4 __cdecl sub_4502e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c88 = fRam005a7678 / _iRam005a9308;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00662c88
#undef _iRam005a9308

/* 450300 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00662c98 (*(float8 *)A(0x662c98))
#define _iRam005a9308 (*(float8 *)A(0x5a9308))
int4 __cdecl sub_450300(void);
int4 __cdecl sub_450300(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c98 = _iRam005a9308 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00662c98
#undef _iRam005a9308
