#include "petz.h"

/* 50ba80 */
#define iRam0066b110 (*(int4 *)A(0x66b110))
#define iRam005be1d0 (*(int4 *)A(0x5be1d0))
#define xRam0066b114 (*(xunknown4 *)A(0x66b114))
#define xRam005be1d4 (*(xunknown4 *)A(0x5be1d4))
int4 __cdecl sub_50ba80(void);
int4 __cdecl sub_50ba80(void)

{
  iRam0066b110 = iRam005be1d0;
  xRam0066b114 = xRam005be1d4;
  return iRam005be1d0;
}
#undef iRam0066b110
#undef iRam005be1d0
#undef xRam0066b114
#undef xRam005be1d4

/* 50baa0 */
#define fRam0066b0f8 (*(float8 *)A(0x66b0f8))
#define fRam005be1c0 (*(float8 *)A(0x5be1c0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_50baa0(void);
int4 __cdecl sub_50baa0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b0f8 = fRam005a7668 / fRam005be1c0;
  return in_EAX;
}
#undef fRam0066b0f8
#undef fRam005be1c0
#undef fRam005a7668

/* 50bac0 */
#define fRam0066b120 (*(float8 *)A(0x66b120))
#define fRam005be1c0 (*(float8 *)A(0x5be1c0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_50bac0(void);
int4 __cdecl sub_50bac0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b120 = fRam005be1c0 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066b120
#undef fRam005be1c0
#undef fRam005a7670

/* 50bae0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b108 (*(float8 *)A(0x66b108))
#define fRam005be1d0 (*(float8 *)A(0x5be1d0))
int4 __cdecl sub_50bae0(void);
int4 __cdecl sub_50bae0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b108 = fRam005a7678 / fRam005be1d0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b108
#undef fRam005be1d0

/* 50bb00 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005be1d0 (*(float8 *)A(0x5be1d0))
#define fRam0066b118 (*(float8 *)A(0x66b118))
int4 __cdecl sub_50bb00(void);
int4 __cdecl sub_50bb00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b118 = fRam005be1d0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam005be1d0
#undef fRam0066b118

/* 50bb20 */
extern char fn_50bb50[] __asm__("_sub_50bb50");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
#define xRam0066b0c8 (*(xunknown4 *)A(0x66b0c8))
#define xRam0066b0c4 (*(xunknown4 *)A(0x66b0c4))
int4 __cdecl sub_50bb20(void);
int4 __cdecl sub_50bb20(void)

{
  int4 iVar1;
  
  iRam0066b0c0 = 0;
  xRam0066b0c4 = 0;
  xRam0066b0c8 = 0;
  iRam0066b0c0 = sub_463ff0(0);
  iVar1 = sub_59428c(FN(fn_50bb50));
  return iVar1;
}
#undef iRam0066b0c0
#undef xRam0066b0c8
#undef xRam0066b0c4

/* 50bb50 */
extern void __cdecl PetzDelete(void *a1);
#define iRam0066b0c0 (*(void **)A(0x66b0c0))
#define uRam0066b0b8 (*(uint1 *)A(0x66b0b8))
int4 __cdecl sub_50bb50(void);
int4 __cdecl sub_50bb50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  if ((uRam0066b0b8 & 1) == 0) {
    uRam0066b0b8 = uRam0066b0b8 | 1;
    iVar1 = 0;
    if (iRam0066b0c0 != (void *)0x0) {
      PetzDelete(iRam0066b0c0);
      iRam0066b0c0 = (void *)0x0;
      iVar1 = extraout_EAX;
    }
  }
  return iVar1;
}
#undef iRam0066b0c0
#undef uRam0066b0b8

/* 50bb90 */
extern char fn_50bbc0[] __asm__("_sub_50bbc0");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define xRam0066b0e0 (*(xunknown4 *)A(0x66b0e0))
#define iRam0066b0d8 (*(int4 *)A(0x66b0d8))
#define xRam0066b0dc (*(xunknown4 *)A(0x66b0dc))
int4 __cdecl sub_50bb90(void);
int4 __cdecl sub_50bb90(void)

{
  int4 iVar1;
  
  iRam0066b0d8 = 0;
  xRam0066b0dc = 0;
  xRam0066b0e0 = 0;
  iRam0066b0d8 = sub_463ff0(0);
  iVar1 = sub_59428c(FN(fn_50bbc0));
  return iVar1;
}
#undef xRam0066b0e0
#undef iRam0066b0d8
#undef xRam0066b0dc

/* 50ba40 */
#define xRam005be1c4 (*(xunknown4 *)A(0x5be1c4))
#define iRam0066b100 (*(int4 *)A(0x66b100))
#define xRam0066b104 (*(xunknown4 *)A(0x66b104))
#define iRam005be1c0 (*(int4 *)A(0x5be1c0))
int4 __cdecl sub_50ba40(void);
int4 __cdecl sub_50ba40(void)

{
  iRam0066b100 = iRam005be1c0;
  xRam0066b104 = xRam005be1c4;
  return iRam005be1c0;
}
#undef xRam005be1c4
#undef iRam0066b100
#undef xRam0066b104
#undef iRam005be1c0

/* 50ba60 */
#define iRam005be1c8 (*(int4 *)A(0x5be1c8))
#define xRam0066b0d4 (*(xunknown4 *)A(0x66b0d4))
#define iRam0066b0d0 (*(int4 *)A(0x66b0d0))
#define xRam005be1cc (*(xunknown4 *)A(0x5be1cc))
int4 __cdecl sub_50ba60(void);
int4 __cdecl sub_50ba60(void)

{
  iRam0066b0d0 = iRam005be1c8;
  xRam0066b0d4 = xRam005be1cc;
  return iRam005be1c8;
}
#undef iRam005be1c8
#undef xRam0066b0d4
#undef iRam0066b0d0
#undef xRam005be1cc

/* 50bbc0 */
extern void __cdecl PetzDelete(void *a1);
#define iRam0066b0d8 (*(void **)A(0x66b0d8))
#define uRam0066b0b8 (*(uint1 *)A(0x66b0b8))
int4 __cdecl sub_50bbc0(void);
int4 __cdecl sub_50bbc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),2);
  if ((uRam0066b0b8 & 2) == 0) {
    uRam0066b0b8 = uRam0066b0b8 | 2;
    iVar1 = 0;
    if (iRam0066b0d8 != (void *)0x0) {
      PetzDelete(iRam0066b0d8);
      iRam0066b0d8 = (void *)0x0;
      iVar1 = extraout_EAX;
    }
  }
  return iVar1;
}
#undef iRam0066b0d8
#undef uRam0066b0b8

/* 50bc00 */
extern char fn_50bc30[] __asm__("_sub_50bc30");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define iRam0066b0e8 (*(int4 *)A(0x66b0e8))
#define xRam0066b0f0 (*(xunknown4 *)A(0x66b0f0))
#define xRam0066b0ec (*(xunknown4 *)A(0x66b0ec))
int4 __cdecl sub_50bc00(void);
int4 __cdecl sub_50bc00(void)

{
  int4 iVar1;
  
  iRam0066b0e8 = 0;
  xRam0066b0ec = 0;
  xRam0066b0f0 = 0;
  iRam0066b0e8 = sub_463ff0(0);
  iVar1 = sub_59428c(FN(fn_50bc30));
  return iVar1;
}
#undef iRam0066b0e8
#undef xRam0066b0f0
#undef xRam0066b0ec

/* 50bc30 */
extern void __cdecl PetzDelete(void *a1);
#define iRam0066b0e8 (*(void **)A(0x66b0e8))
#define uRam0066b0b8 (*(uint1 *)A(0x66b0b8))
int4 __cdecl sub_50bc30(void);
int4 __cdecl sub_50bc30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),4);
  if ((uRam0066b0b8 & 4) == 0) {
    uRam0066b0b8 = uRam0066b0b8 | 4;
    iVar1 = 0;
    if (iRam0066b0e8 != (void *)0x0) {
      PetzDelete(iRam0066b0e8);
      iRam0066b0e8 = (void *)0x0;
      iVar1 = extraout_EAX;
    }
  }
  return iVar1;
}
#undef iRam0066b0e8
#undef uRam0066b0b8
