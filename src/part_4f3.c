#include "petz.h"

/* 4f3540 */
int4 __thiscall sub_4f3540(int4 *this, int4 a1);
int4 __thiscall sub_4f3540(int4 *this, int4 a1)

{
  return (int4)(this + 1);
}

/* 4f37b0 */
int4 __stdcall sub_4f37b0(int4 a1, int4 a2);
int4 __stdcall sub_4f37b0(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0xfffffffU) << 2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(int4 *)(a1 + 8) = a1;
        *(int4 *)(a1 + 4) = a1;
        *(xunknown4 *)(a1 + 0xc) = 0;
        *(xunknown4 *)a1 = A(0x5bdcf4);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 4f3800 */
extern int4 __cdecl sub_4b9610(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __cdecl sub_4f3800(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_4f3800(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  
  iVar1 = sub_4b9610(iRam0066a820,a1,a2,a3);
  return iVar1;
}
#undef iRam0066a820

/* 4f3820 */
#define iRam005bdd10 (*(int4 *)A(0x5bdd10))
#define xRam005bdd14 (*(xunknown4 *)A(0x5bdd14))
#define xRam0066ae2c (*(xunknown4 *)A(0x66ae2c))
#define iRam0066ae28 (*(int4 *)A(0x66ae28))
int4 __cdecl sub_4f3820(void);
int4 __cdecl sub_4f3820(void)

{
  iRam0066ae28 = iRam005bdd10;
  xRam0066ae2c = xRam005bdd14;
  return iRam005bdd10;
}
#undef iRam005bdd10
#undef xRam005bdd14
#undef xRam0066ae2c
#undef iRam0066ae28

/* 4f3840 */
#define iRam005bdd18 (*(int4 *)A(0x5bdd18))
#define xRam0066ae1c (*(xunknown4 *)A(0x66ae1c))
#define xRam005bdd1c (*(xunknown4 *)A(0x5bdd1c))
#define iRam0066ae18 (*(int4 *)A(0x66ae18))
int4 __cdecl sub_4f3840(void);
int4 __cdecl sub_4f3840(void)

{
  iRam0066ae18 = iRam005bdd18;
  xRam0066ae1c = xRam005bdd1c;
  return iRam005bdd18;
}
#undef iRam005bdd18
#undef xRam0066ae1c
#undef xRam005bdd1c
#undef iRam0066ae18

/* 4f3860 */
#define iRam005bdd20 (*(int4 *)A(0x5bdd20))
#define iRam0066ae38 (*(int4 *)A(0x66ae38))
#define xRam005bdd24 (*(xunknown4 *)A(0x5bdd24))
#define xRam0066ae3c (*(xunknown4 *)A(0x66ae3c))
int4 __cdecl sub_4f3860(void);
int4 __cdecl sub_4f3860(void)

{
  iRam0066ae38 = iRam005bdd20;
  xRam0066ae3c = xRam005bdd24;
  return iRam005bdd20;
}
#undef iRam005bdd20
#undef iRam0066ae38
#undef xRam005bdd24
#undef xRam0066ae3c

/* 4f3490 */
extern void __thiscall LiveMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4f3490(int4 *this, int4 a1);
int4 __thiscall sub_4f3490(int4 *this, int4 a1)

{
  LiveMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4f3880 */
#define _iRam005bdd10 (*(float8 *)A(0x5bdd10))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066ae20 (*(float8 *)A(0x66ae20))
int4 __cdecl sub_4f3880(void);
int4 __cdecl sub_4f3880(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae20 = fRam005a7668 / _iRam005bdd10;
  return in_EAX;
}
#undef _iRam005bdd10
#undef fRam005a7668
#undef fRam0066ae20

/* 4f38a0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066ae48 (*(float8 *)A(0x66ae48))
#define _iRam005bdd10 (*(float8 *)A(0x5bdd10))
int4 __cdecl sub_4f38a0(void);
int4 __cdecl sub_4f38a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae48 = _iRam005bdd10 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066ae48
#undef _iRam005bdd10

/* 4f38c0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ae30 (*(float8 *)A(0x66ae30))
#define _iRam005bdd20 (*(float8 *)A(0x5bdd20))
int4 __cdecl sub_4f38c0(void);
int4 __cdecl sub_4f38c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae30 = fRam005a7678 / _iRam005bdd20;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066ae30
#undef _iRam005bdd20

/* 4f38e0 */
#define _iRam005bdd20 (*(float8 *)A(0x5bdd20))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066ae40 (*(float8 *)A(0x66ae40))
int4 __cdecl sub_4f38e0(void);
int4 __cdecl sub_4f38e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae40 = _iRam005bdd20 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bdd20
#undef fRam005a7680
#undef fRam0066ae40
