#include "petz.h"

/* 504040 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall InteractionToken__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_503fb0(int4 a1, int4 a2);
int4 __thiscall sub_504040(int4 *this, int4 a1);
int4 __thiscall sub_504040(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *a1_01;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x28);
  *this = iVar1;
  sub_503fb0(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    piVar2 = (int4 *)*this;
    a1_01 = a1_00;
    do {
      InteractionToken__op(piVar2,a1_01);
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + 10;
      a1_01 = a1_01 + 10;
    } while (iVar1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 5040d0 */
#define iRam0066b090 (*(int4 *)A(0x66b090))
#define xRam0066b094 (*(xunknown4 *)A(0x66b094))
#define iRam005be0d8 (*(int4 *)A(0x5be0d8))
#define xRam005be0dc (*(xunknown4 *)A(0x5be0dc))
int4 __cdecl sub_5040d0(void);
int4 __cdecl sub_5040d0(void)

{
  iRam0066b090 = iRam005be0d8;
  xRam0066b094 = xRam005be0dc;
  return iRam005be0d8;
}
#undef iRam0066b090
#undef xRam0066b094
#undef iRam005be0d8
#undef xRam005be0dc

/* 5040f0 */
#define xRam005be0e4 (*(xunknown4 *)A(0x5be0e4))
#define iRam0066b080 (*(int4 *)A(0x66b080))
#define xRam0066b084 (*(xunknown4 *)A(0x66b084))
#define iRam005be0e0 (*(int4 *)A(0x5be0e0))
int4 __cdecl sub_5040f0(void);
int4 __cdecl sub_5040f0(void)

{
  iRam0066b080 = iRam005be0e0;
  xRam0066b084 = xRam005be0e4;
  return iRam005be0e0;
}
#undef xRam005be0e4
#undef iRam0066b080
#undef xRam0066b084
#undef iRam005be0e0

/* 504110 */
#define xRam0066b0a4 (*(xunknown4 *)A(0x66b0a4))
#define iRam005be0e8 (*(int4 *)A(0x5be0e8))
#define xRam005be0ec (*(xunknown4 *)A(0x5be0ec))
#define iRam0066b0a0 (*(int4 *)A(0x66b0a0))
int4 __cdecl sub_504110(void);
int4 __cdecl sub_504110(void)

{
  iRam0066b0a0 = iRam005be0e8;
  xRam0066b0a4 = xRam005be0ec;
  return iRam005be0e8;
}
#undef xRam0066b0a4
#undef iRam005be0e8
#undef xRam005be0ec
#undef iRam0066b0a0

/* 504130 */
#define fRam0066b088 (*(float8 *)A(0x66b088))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005be0d8 (*(float8 *)A(0x5be0d8))
int4 __cdecl sub_504130(void);
int4 __cdecl sub_504130(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b088 = fRam005a7668 / _iRam005be0d8;
  return in_EAX;
}
#undef fRam0066b088
#undef fRam005a7668
#undef _iRam005be0d8

/* 504150 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b0b0 (*(float8 *)A(0x66b0b0))
#define _iRam005be0d8 (*(float8 *)A(0x5be0d8))
int4 __cdecl sub_504150(void);
int4 __cdecl sub_504150(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b0b0 = _iRam005be0d8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b0b0
#undef _iRam005be0d8

/* 504170 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b098 (*(float8 *)A(0x66b098))
#define _iRam005be0e8 (*(float8 *)A(0x5be0e8))
int4 __cdecl sub_504170(void);
int4 __cdecl sub_504170(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b098 = fRam005a7678 / _iRam005be0e8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b098
#undef _iRam005be0e8

/* 504190 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b0a8 (*(float8 *)A(0x66b0a8))
#define _iRam005be0e8 (*(float8 *)A(0x5be0e8))
int4 __cdecl sub_504190(void);
int4 __cdecl sub_504190(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b0a8 = _iRam005be0e8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066b0a8
#undef _iRam005be0e8
