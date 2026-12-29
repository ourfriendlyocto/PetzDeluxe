#include "petz.h"

/* 433f10 */
#define xRam005a8a24 (*(xunknown4 *)A(0x5a8a24))
#define xRam006620d4 (*(xunknown4 *)A(0x6620d4))
#define iRam006620d0 (*(int4 *)A(0x6620d0))
#define iRam005a8a20 (*(int4 *)A(0x5a8a20))
int4 __cdecl sub_433f10(void);
int4 __cdecl sub_433f10(void)

{
  iRam006620d0 = iRam005a8a20;
  xRam006620d4 = xRam005a8a24;
  return iRam005a8a20;
}
#undef xRam005a8a24
#undef xRam006620d4
#undef iRam006620d0
#undef iRam005a8a20

/* 433f30 */
#define xRam005a8a2c (*(xunknown4 *)A(0x5a8a2c))
#define xRam006620c4 (*(xunknown4 *)A(0x6620c4))
#define iRam005a8a28 (*(int4 *)A(0x5a8a28))
#define iRam006620c0 (*(int4 *)A(0x6620c0))
int4 __cdecl sub_433f30(void);
int4 __cdecl sub_433f30(void)

{
  iRam006620c0 = iRam005a8a28;
  xRam006620c4 = xRam005a8a2c;
  return iRam005a8a28;
}
#undef xRam005a8a2c
#undef xRam006620c4
#undef iRam005a8a28
#undef iRam006620c0

/* 433f50 */
#define iRam006620e0 (*(int4 *)A(0x6620e0))
#define xRam005a8a34 (*(xunknown4 *)A(0x5a8a34))
#define xRam006620e4 (*(xunknown4 *)A(0x6620e4))
#define iRam005a8a30 (*(int4 *)A(0x5a8a30))
int4 __cdecl sub_433f50(void);
int4 __cdecl sub_433f50(void)

{
  iRam006620e0 = iRam005a8a30;
  xRam006620e4 = xRam005a8a34;
  return iRam005a8a30;
}
#undef iRam006620e0
#undef xRam005a8a34
#undef xRam006620e4
#undef iRam005a8a30

/* 433f70 */
#define fRam006620c8 (*(float8 *)A(0x6620c8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005a8a20 (*(float8 *)A(0x5a8a20))
int4 __cdecl sub_433f70(void);
int4 __cdecl sub_433f70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006620c8 = fRam005a7668 / fRam005a8a20;
  return in_EAX;
}
#undef fRam006620c8
#undef fRam005a7668
#undef fRam005a8a20

/* 433f90 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005a8a20 (*(float8 *)A(0x5a8a20))
#define fRam006620f0 (*(float8 *)A(0x6620f0))
int4 __cdecl sub_433f90(void);
int4 __cdecl sub_433f90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006620f0 = fRam005a8a20 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005a8a20
#undef fRam006620f0

/* 433fb0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006620d8 (*(float8 *)A(0x6620d8))
#define fRam005a8a30 (*(float8 *)A(0x5a8a30))
int4 __cdecl sub_433fb0(void);
int4 __cdecl sub_433fb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006620d8 = fRam005a7678 / fRam005a8a30;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006620d8
#undef fRam005a8a30

/* 433fd0 */
#define fRam006620e8 (*(float8 *)A(0x6620e8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005a8a30 (*(float8 *)A(0x5a8a30))
int4 __cdecl sub_433fd0(void);
int4 __cdecl sub_433fd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006620e8 = fRam005a8a30 * fRam005a7680;
  return in_EAX;
}
#undef fRam006620e8
#undef fRam005a7680
#undef fRam005a8a30

/* 433ff0 */
extern void __thiscall CachedEntry__dtor(int4 *this);
int4 __thiscall sub_433ff0(int4 *this);
int4 __thiscall sub_433ff0(int4 *this)

{
  int4 iVar1;
  int4 *this_00;
  
  iVar1 = this[1];
  this_00 = (int4 *)*this;
  if (iVar1 == 0) {
    this[1] = 0;
    return (int4)this;
  }
  do {
    CachedEntry__dtor(this_00);
    this_00 = this_00 + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  this[1] = 0;
  return (int4)this;
}
