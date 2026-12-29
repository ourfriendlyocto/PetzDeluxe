#include "petz.h"

/* 46d020 */
#define xRam005aa444 (*(xunknown4 *)A(0x5aa444))
#define iRam005aa440 (*(int4 *)A(0x5aa440))
#define xRam006656ac (*(xunknown4 *)A(0x6656ac))
#define iRam006656a8 (*(int4 *)A(0x6656a8))
int4 __cdecl sub_46d020(void);
int4 __cdecl sub_46d020(void)

{
  iRam006656a8 = iRam005aa440;
  xRam006656ac = xRam005aa444;
  return iRam005aa440;
}
#undef xRam005aa444
#undef iRam005aa440
#undef xRam006656ac
#undef iRam006656a8

/* 46d040 */
#define xRam0066569c (*(xunknown4 *)A(0x66569c))
#define xRam005aa44c (*(xunknown4 *)A(0x5aa44c))
#define iRam00665698 (*(int4 *)A(0x665698))
#define iRam005aa448 (*(int4 *)A(0x5aa448))
int4 __cdecl sub_46d040(void);
int4 __cdecl sub_46d040(void)

{
  iRam00665698 = iRam005aa448;
  xRam0066569c = xRam005aa44c;
  return iRam005aa448;
}
#undef xRam0066569c
#undef xRam005aa44c
#undef iRam00665698
#undef iRam005aa448

/* 46d060 */
#define iRam006656c8 (*(int4 *)A(0x6656c8))
#define xRam006656cc (*(xunknown4 *)A(0x6656cc))
#define iRam005aa450 (*(int4 *)A(0x5aa450))
#define xRam005aa454 (*(xunknown4 *)A(0x5aa454))
int4 __cdecl sub_46d060(void);
int4 __cdecl sub_46d060(void)

{
  iRam006656c8 = iRam005aa450;
  xRam006656cc = xRam005aa454;
  return iRam005aa450;
}
#undef iRam006656c8
#undef xRam006656cc
#undef iRam005aa450
#undef xRam005aa454

/* 46d080 */
#define fRam006656a0 (*(float8 *)A(0x6656a0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005aa440 (*(float8 *)A(0x5aa440))
int4 __cdecl sub_46d080(void);
int4 __cdecl sub_46d080(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006656a0 = fRam005a7668 / _iRam005aa440;
  return in_EAX;
}
#undef fRam006656a0
#undef fRam005a7668
#undef _iRam005aa440

/* 46d0a0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005aa440 (*(float8 *)A(0x5aa440))
#define fRam006656d8 (*(float8 *)A(0x6656d8))
int4 __cdecl sub_46d0a0(void);
int4 __cdecl sub_46d0a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006656d8 = _iRam005aa440 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005aa440
#undef fRam006656d8

/* 46d0c0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006656c0 (*(float8 *)A(0x6656c0))
#define _iRam005aa450 (*(float8 *)A(0x5aa450))
int4 __cdecl sub_46d0c0(void);
int4 __cdecl sub_46d0c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006656c0 = fRam005a7678 / _iRam005aa450;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006656c0
#undef _iRam005aa450

/* 46d0e0 */
#define fRam006656d0 (*(float8 *)A(0x6656d0))
#define _iRam005aa450 (*(float8 *)A(0x5aa450))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_46d0e0(void);
int4 __cdecl sub_46d0e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006656d0 = _iRam005aa450 * fRam005a7680;
  return in_EAX;
}
#undef fRam006656d0
#undef _iRam005aa450
#undef fRam005a7680

/* 46d100 */
extern char fn_46d130[] __asm__("_sub_46d130");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define iRam006656e0 (*(int4 *)A(0x6656e0))
#define xRam006656e4 (*(xunknown4 *)A(0x6656e4))
#define xRam006656e8 (*(xunknown4 *)A(0x6656e8))
int4 __cdecl sub_46d100(void);
int4 __cdecl sub_46d100(void)

{
  int4 iVar1;
  
  iRam006656e0 = 0;
  xRam006656e4 = 0;
  xRam006656e8 = 0;
  iRam006656e0 = sub_463ff0(0);
  iVar1 = sub_59428c(FN(fn_46d130));
  return iVar1;
}
#undef iRam006656e0
#undef xRam006656e4
#undef xRam006656e8

/* 46d130 */
extern void __cdecl PetzDelete(void *a1);
#define iRam006656e0 (*(void **)A(0x6656e0))
#define uRam00665720 (*(uint1 *)A(0x665720))
int4 __cdecl sub_46d130(void);
int4 __cdecl sub_46d130(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  if ((uRam00665720 & 1) == 0) {
    uRam00665720 = uRam00665720 | 1;
    iVar1 = 0;
    if (iRam006656e0 != (void *)0x0) {
      PetzDelete(iRam006656e0);
      iRam006656e0 = (void *)0x0;
      iVar1 = extraout_EAX;
    }
  }
  return iVar1;
}
#undef iRam006656e0
#undef uRam00665720

/* 46d7e0 */
#define xRam006656f4 (*(xunknown4 *)A(0x6656f4))
#define xRam005aa464 (*(xunknown4 *)A(0x5aa464))
#define iRam005aa460 (*(int4 *)A(0x5aa460))
#define iRam006656f0 (*(int4 *)A(0x6656f0))
int4 __cdecl sub_46d7e0(void);
int4 __cdecl sub_46d7e0(void)

{
  iRam006656f0 = iRam005aa460;
  xRam006656f4 = xRam005aa464;
  return iRam005aa460;
}
#undef xRam006656f4
#undef xRam005aa464
#undef iRam005aa460
#undef iRam006656f0

/* 46d800 */
#define xRam005aa46c (*(xunknown4 *)A(0x5aa46c))
#define iRam005aa468 (*(int4 *)A(0x5aa468))
#define xRam00665714 (*(xunknown4 *)A(0x665714))
#define iRam00665710 (*(int4 *)A(0x665710))
int4 __cdecl sub_46d800(void);
int4 __cdecl sub_46d800(void)

{
  iRam00665710 = iRam005aa468;
  xRam00665714 = xRam005aa46c;
  return iRam005aa468;
}
#undef xRam005aa46c
#undef iRam005aa468
#undef xRam00665714
#undef iRam00665710

/* 46d820 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006656f8 (*(float8 *)A(0x6656f8))
#define _iRam005aa458 (*(float8 *)A(0x5aa458))
int4 __cdecl sub_46d820(void);
int4 __cdecl sub_46d820(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006656f8 = fRam005a7668 / _iRam005aa458;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam006656f8
#undef _iRam005aa458

/* 46d840 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005aa458 (*(float8 *)A(0x5aa458))
#define fRam00665728 (*(float8 *)A(0x665728))
int4 __cdecl sub_46d840(void);
int4 __cdecl sub_46d840(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665728 = fRam005aa458 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005aa458
#undef fRam00665728

/* 46d860 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00665708 (*(float8 *)A(0x665708))
#define fRam005aa468 (*(float8 *)A(0x5aa468))
int4 __cdecl sub_46d860(void);
int4 __cdecl sub_46d860(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665708 = fRam005a7678 / fRam005aa468;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00665708
#undef fRam005aa468

/* 46d880 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00665718 (*(float8 *)A(0x665718))
#define fRam005aa468 (*(float8 *)A(0x5aa468))
int4 __cdecl sub_46d880(void);
int4 __cdecl sub_46d880(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665718 = fRam005aa468 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00665718
#undef fRam005aa468

/* 46d440 */
extern void __thiscall XLibraryListLarge__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_46d440(int4 *this, int4 a1);
int4 __thiscall sub_46d440(int4 *this, int4 a1)

{
  XLibraryListLarge__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 46d7c0 */
#define iRam005aa458 (*(int4 *)A(0x5aa458))
#define iRam00665700 (*(int4 *)A(0x665700))
#define xRam00665704 (*(xunknown4 *)A(0x665704))
#define xRam005aa45c (*(xunknown4 *)A(0x5aa45c))
int4 __cdecl sub_46d7c0(void);
int4 __cdecl sub_46d7c0(void)

{
  iRam00665700 = iRam005aa458;
  xRam00665704 = xRam005aa45c;
  return iRam005aa458;
}
#undef iRam005aa458
#undef iRam00665700
#undef xRam00665704
#undef xRam005aa45c

/* 46dbd0 */
extern void __thiscall Linez__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_46dbd0(int4 *this, int4 a1);
int4 __thiscall sub_46dbd0(int4 *this, int4 a1)

{
  Linez__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 46dbf0 */
extern char fn_46dc10[] __asm__("_TextureInfo__dtor");
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall sub_46dbf0(int4 *this);
int4 __thiscall sub_46dbf0(int4 *this)

{
  int4 iVar1;
  
  iVar1 = sub_594394((int4)this,0x14,0x200,FN(fn_46dc10));
  return iVar1;
}
