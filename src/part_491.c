#include "petz.h"

/* 491640 */
#define iRam005ab4f8 (*(int4 *)A(0x5ab4f8))
#define xRam005ab4fc (*(xunknown4 *)A(0x5ab4fc))
#define iRam006696d8 (*(int4 *)A(0x6696d8))
#define xRam006696dc (*(xunknown4 *)A(0x6696dc))
int4 __cdecl sub_491640(void);
int4 __cdecl sub_491640(void)

{
  iRam006696d8 = iRam005ab4f8;
  xRam006696dc = xRam005ab4fc;
  return iRam005ab4f8;
}
#undef iRam005ab4f8
#undef xRam005ab4fc
#undef iRam006696d8
#undef xRam006696dc

/* 491660 */
#define xRam006696cc (*(xunknown4 *)A(0x6696cc))
#define iRam006696c8 (*(int4 *)A(0x6696c8))
#define xRam005ab504 (*(xunknown4 *)A(0x5ab504))
#define iRam005ab500 (*(int4 *)A(0x5ab500))
int4 __cdecl sub_491660(void);
int4 __cdecl sub_491660(void)

{
  iRam006696c8 = iRam005ab500;
  xRam006696cc = xRam005ab504;
  return iRam005ab500;
}
#undef xRam006696cc
#undef iRam006696c8
#undef xRam005ab504
#undef iRam005ab500

/* 491680 */
#define xRam006696ec (*(xunknown4 *)A(0x6696ec))
#define iRam006696e8 (*(int4 *)A(0x6696e8))
#define xRam005ab50c (*(xunknown4 *)A(0x5ab50c))
#define iRam005ab508 (*(int4 *)A(0x5ab508))
int4 __cdecl sub_491680(void);
int4 __cdecl sub_491680(void)

{
  iRam006696e8 = iRam005ab508;
  xRam006696ec = xRam005ab50c;
  return iRam005ab508;
}
#undef xRam006696ec
#undef iRam006696e8
#undef xRam005ab50c
#undef iRam005ab508

/* 4916a0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006696d0 (*(float8 *)A(0x6696d0))
#define _iRam005ab4f8 (*(float8 *)A(0x5ab4f8))
int4 __cdecl sub_4916a0(void);
int4 __cdecl sub_4916a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006696d0 = fRam005a7668 / _iRam005ab4f8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam006696d0
#undef _iRam005ab4f8

/* 4916c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005ab4f8 (*(float8 *)A(0x5ab4f8))
#define fRam006696f8 (*(float8 *)A(0x6696f8))
int4 __cdecl sub_4916c0(void);
int4 __cdecl sub_4916c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006696f8 = _iRam005ab4f8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005ab4f8
#undef fRam006696f8

/* 4916e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006696e0 (*(float8 *)A(0x6696e0))
#define _iRam005ab508 (*(float8 *)A(0x5ab508))
int4 __cdecl sub_4916e0(void);
int4 __cdecl sub_4916e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006696e0 = fRam005a7678 / _iRam005ab508;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006696e0
#undef _iRam005ab508

/* 491700 */
#define fRam006696f0 (*(float8 *)A(0x6696f0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005ab508 (*(float8 *)A(0x5ab508))
int4 __cdecl sub_491700(void);
int4 __cdecl sub_491700(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006696f0 = _iRam005ab508 * fRam005a7680;
  return in_EAX;
}
#undef fRam006696f0
#undef fRam005a7680
#undef _iRam005ab508

/* 491720 */
extern char fn_491750[] __asm__("_sub_491750");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define xRam00669708 (*(xunknown4 *)A(0x669708))
#define xRam00669704 (*(xunknown4 *)A(0x669704))
#define iRam00669700 (*(int4 *)A(0x669700))
int4 __cdecl sub_491720(void);
int4 __cdecl sub_491720(void)

{
  int4 iVar1;
  
  iRam00669700 = 0;
  xRam00669704 = 0;
  xRam00669708 = 0;
  iRam00669700 = sub_463ff0(0);
  iVar1 = sub_59428c(FN(fn_491750));
  return iVar1;
}
#undef xRam00669708
#undef xRam00669704
#undef iRam00669700

/* 491750 */
extern void __cdecl PetzDelete(void *a1);
#define xRam00669704 (*(int4 *)A(0x669704))
#define uRam00669740 (*(uint1 *)A(0x669740))
#define iRam00669700 (*(int4 **)A(0x669700))
int4 __cdecl sub_491750(void);
int4 __cdecl sub_491750(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  int4 *piVar2;
  int4 iVar3;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  if ((uRam00669740 & 1) == 0) {
    uRam00669740 = uRam00669740 | 1;
    iVar1 = xRam00669704 + -1;
    if (xRam00669704 != 0) {
      piVar2 = iRam00669700;
      iVar3 = xRam00669704;
      do {
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
        piVar2 = piVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iRam00669700 != (int4 *)0x0) {
      PetzDelete(iRam00669700);
      iRam00669700 = (int4 *)0x0;
      iVar1 = extraout_EAX;
    }
  }
  return iVar1;
}
#undef xRam00669704
#undef uRam00669740
#undef iRam00669700

/* 4918c0 */
extern void __thiscall XTexture_XTiled__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4918c0(int4 *this, int4 a1);
int4 __thiscall sub_4918c0(int4 *this, int4 a1)

{
  XTexture_XTiled__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
