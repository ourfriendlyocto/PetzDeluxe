#include "petz.h"

/* 4a6540 */
extern void __thiscall Sprite_WCan__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a6540(int4 *this, int4 a1);
int4 __thiscall sub_4a6540(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_WCan__dtor(this_00);
  XSmartObject__dtor(this + 0x18d);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a6550 */
extern void __thiscall Sprite_WCan__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a6550(int4 *this, int4 a1);
int4 __thiscall sub_4a6550(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf20;
  Sprite_WCan__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a6560 */
#define iRam0066a078 (*(int4 *)A(0x66a078))
#define xRam0066a07c (*(xunknown4 *)A(0x66a07c))
#define xRam005b5474 (*(xunknown4 *)A(0x5b5474))
#define iRam005b5470 (*(int4 *)A(0x5b5470))
int4 __cdecl sub_4a6560(void);
int4 __cdecl sub_4a6560(void)

{
  iRam0066a078 = iRam005b5470;
  xRam0066a07c = xRam005b5474;
  return iRam005b5470;
}
#undef iRam0066a078
#undef xRam0066a07c
#undef xRam005b5474
#undef iRam005b5470

/* 4a6580 */
#define iRam00669f38 (*(int4 *)A(0x669f38))
#define xRam005b547c (*(xunknown4 *)A(0x5b547c))
#define xRam00669f3c (*(xunknown4 *)A(0x669f3c))
#define iRam005b5478 (*(int4 *)A(0x5b5478))
int4 __cdecl sub_4a6580(void);
int4 __cdecl sub_4a6580(void)

{
  iRam00669f38 = iRam005b5478;
  xRam00669f3c = xRam005b547c;
  return iRam005b5478;
}
#undef iRam00669f38
#undef xRam005b547c
#undef xRam00669f3c
#undef iRam005b5478

/* 4a65a0 */
#define xRam0066a0ac (*(xunknown4 *)A(0x66a0ac))
#define iRam0066a0a8 (*(int4 *)A(0x66a0a8))
#define xRam005b5484 (*(xunknown4 *)A(0x5b5484))
#define iRam005b5480 (*(int4 *)A(0x5b5480))
int4 __cdecl sub_4a65a0(void);
int4 __cdecl sub_4a65a0(void)

{
  iRam0066a0a8 = iRam005b5480;
  xRam0066a0ac = xRam005b5484;
  return iRam005b5480;
}
#undef xRam0066a0ac
#undef iRam0066a0a8
#undef xRam005b5484
#undef iRam005b5480

/* 4a65c0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b5470 (*(float8 *)A(0x5b5470))
#define fRam0066a070 (*(float8 *)A(0x66a070))
int4 __cdecl sub_4a65c0(void);
int4 __cdecl sub_4a65c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a070 = fRam005a7668 / _iRam005b5470;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005b5470
#undef fRam0066a070

/* 4a65e0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a0b8 (*(float8 *)A(0x66a0b8))
#define _iRam005b5470 (*(float8 *)A(0x5b5470))
int4 __cdecl sub_4a65e0(void);
int4 __cdecl sub_4a65e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a0b8 = _iRam005b5470 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066a0b8
#undef _iRam005b5470

/* 4a6600 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066a080 (*(float8 *)A(0x66a080))
#define _iRam005b5480 (*(float8 *)A(0x5b5480))
int4 __cdecl sub_4a6600(void);
int4 __cdecl sub_4a6600(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a080 = fRam005a7678 / _iRam005b5480;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066a080
#undef _iRam005b5480

/* 4a6ba0 */
extern void __thiscall BannerAble__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4a6ba0(int4 *this, int4 a1);
int4 __thiscall sub_4a6ba0(int4 *this, int4 a1)

{
  BannerAble__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a6bc0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a6bc0(int4 *this, int4 a1);
int4 __thiscall sub_4a6bc0(int4 *this, int4 a1)

{
  AlpoSprite__dtor(this);
  XSmartObject__dtor(this + 0xf18);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a6620 */
#define fRam0066a0b0 (*(float8 *)A(0x66a0b0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b5480 (*(float8 *)A(0x5b5480))
int4 __cdecl sub_4a6620(void);
int4 __cdecl sub_4a6620(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a0b0 = _iRam005b5480 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a0b0
#undef fRam005a7680
#undef _iRam005b5480

/* 4a6640 */
extern char fn_4a6660[] __asm__("_sub_4a6660");
extern int4 __thiscall sub_4acbd0(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4a6640(void);
int4 __cdecl sub_4a6640(void)

{
  int4 iVar1;
  
  sub_4acbd0((int4 *)A(0x66a088));
  iVar1 = sub_59428c(FN(fn_4a6660));
  return iVar1;
}

/* 4a6660 */
#define uRam00669f30 (*(uint1 *)A(0x669f30))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
#define iRam0066a090 (*(int4 *)A(0x66a090))
#define xRam0066a088 (*(xunknown4 *)A(0x66a088))
int4 __cdecl sub_4a6660(void);
int4 __cdecl sub_4a6660(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  
  if ((uRam00669f30 & 1) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  }
  uRam00669f30 = uRam00669f30 | 1;
  xRam0066a088 = A(0x5a76ac);
  iVar1 = iRam0066a08c;
  if (iRam0066a08c != A(0x66a088)) {
    *(int4 *)(iRam0066a08c + 8) = iRam0066a090;
    iVar1 = iRam0066a090;
    *(int4 *)(iRam0066a090 + 4) = iRam0066a08c;
    iRam0066a090 = A(0x66a088);
    iRam0066a08c = A(0x66a088);
  }
  return iVar1;
}
#undef uRam00669f30
#undef iRam0066a08c
#undef iRam0066a090
#undef xRam0066a088

/* 4a6680 */
extern char fn_4a66a0[] __asm__("_sub_4a66a0");
extern int4 __thiscall sub_4acbd0(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4a6680(void);
int4 __cdecl sub_4a6680(void)

{
  int4 iVar1;
  
  sub_4acbd0((int4 *)A(0x66a098));
  iVar1 = sub_59428c(FN(fn_4a66a0));
  return iVar1;
}

/* 4a66a0 */
#define uRam00669f30 (*(uint1 *)A(0x669f30))
#define iRam0066a0a0 (*(int4 *)A(0x66a0a0))
#define iRam0066a09c (*(int4 *)A(0x66a09c))
#define xRam0066a098 (*(xunknown4 *)A(0x66a098))
int4 __cdecl sub_4a66a0(void);
int4 __cdecl sub_4a66a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  
  if ((uRam00669f30 & 2) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),2);
  }
  uRam00669f30 = uRam00669f30 | 2;
  xRam0066a098 = A(0x5a76ac);
  iVar1 = iRam0066a09c;
  if (iRam0066a09c != A(0x66a098)) {
    *(int4 *)(iRam0066a09c + 8) = iRam0066a0a0;
    iVar1 = iRam0066a0a0;
    *(int4 *)(iRam0066a0a0 + 4) = iRam0066a09c;
    iRam0066a0a0 = A(0x66a098);
    iRam0066a09c = A(0x66a098);
  }
  return iVar1;
}
#undef uRam00669f30
#undef iRam0066a0a0
#undef iRam0066a09c
#undef xRam0066a098

/* 4a66c0 */
extern char fn_4a66e0[] __asm__("_sub_4a66e0");
extern int4 __thiscall XSound__ctor(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4a66c0(void);
int4 __cdecl sub_4a66c0(void)

{
  int4 iVar1;
  
  XSound__ctor((int4 *)A(0x669f40));
  iVar1 = sub_59428c(FN(fn_4a66e0));
  return iVar1;
}

/* 4a66e0 */
extern void __thiscall XDownload__dtor(int4 *this);
#define xRam00669f40 (*(xunknown4 *)A(0x669f40))
#define pxRam00669f60 (*(int4 **)A(0x669f60))
#define pxRam00669f68 (*(int4 **)A(0x669f68))
#define pxRam00669f64 (*(int4 **)A(0x669f64))
#define uRam00669f30 (*(uint1 *)A(0x669f30))
int4 __cdecl sub_4a66e0(void);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __cdecl sub_4a66e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[12] __attribute__((aligned(4)));

  int4 extraout_EAX=0;
  xunknown4 in_EAX=_rEAX;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  if ((uRam00669f30 & 4) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),4);
  }
  uRam00669f30 = uRam00669f30 | 4;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xRam00669f40 = A(0x5ab380);
  xStack_4 = 0;
  if (pxRam00669f64 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*pxRam00669f64)))((int4)(pxRam00669f64),(int4)(1));
    pxRam00669f64 = (int4 *)0x0;
  }
  if (pxRam00669f60 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*pxRam00669f60)))((int4)(pxRam00669f60),(int4)(1));
    pxRam00669f60 = (int4 *)0x0;
  }
  if (pxRam00669f68 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*pxRam00669f68)))((int4)(pxRam00669f68),(int4)(1));
    pxRam00669f68 = (int4 *)0x0;
  }
  xStack_4 = 0xffffffff;
  XDownload__dtor(&xRam00669f40);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xRam00669f40
#undef pxRam00669f60
#undef pxRam00669f68
#undef pxRam00669f64
#undef uRam00669f30
#undef xStack_c
#undef xStack_8
#undef xStack_4
