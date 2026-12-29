#include "petz.h"

/* 495040 */
extern void __thiscall Sprite_Bowl__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_495040(int4 *this, int4 a1);
int4 __thiscall sub_495040(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Bowl__dtor(this_00);
  XSmartObject__dtor(this + 399);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 495050 */
extern void __thiscall Sprite_Bowl__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_495050(int4 *this, int4 a1);
int4 __thiscall sub_495050(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf22;
  Sprite_Bowl__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 495060 */
#define iRam00669878 (*(int4 *)A(0x669878))
#define iRam005acac0 (*(int4 *)A(0x5acac0))
#define xRam005acac4 (*(xunknown4 *)A(0x5acac4))
#define xRam0066987c (*(xunknown4 *)A(0x66987c))
int4 __cdecl sub_495060(void);
int4 __cdecl sub_495060(void)

{
  iRam00669878 = iRam005acac0;
  xRam0066987c = xRam005acac4;
  return iRam005acac0;
}
#undef iRam00669878
#undef iRam005acac0
#undef xRam005acac4
#undef xRam0066987c

/* 495080 */
#define iRam00669868 (*(int4 *)A(0x669868))
#define xRam005acacc (*(xunknown4 *)A(0x5acacc))
#define xRam0066986c (*(xunknown4 *)A(0x66986c))
#define iRam005acac8 (*(int4 *)A(0x5acac8))
int4 __cdecl sub_495080(void);
int4 __cdecl sub_495080(void)

{
  iRam00669868 = iRam005acac8;
  xRam0066986c = xRam005acacc;
  return iRam005acac8;
}
#undef iRam00669868
#undef xRam005acacc
#undef xRam0066986c
#undef iRam005acac8

/* 4950a0 */
#define xRam005acad4 (*(xunknown4 *)A(0x5acad4))
#define iRam005acad0 (*(int4 *)A(0x5acad0))
#define iRam00669888 (*(int4 *)A(0x669888))
#define xRam0066988c (*(xunknown4 *)A(0x66988c))
int4 __cdecl sub_4950a0(void);
int4 __cdecl sub_4950a0(void)

{
  iRam00669888 = iRam005acad0;
  xRam0066988c = xRam005acad4;
  return iRam005acad0;
}
#undef xRam005acad4
#undef iRam005acad0
#undef iRam00669888
#undef xRam0066988c

/* 4950c0 */
#define fRam00669870 (*(float8 *)A(0x669870))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005acac0 (*(float8 *)A(0x5acac0))
int4 __cdecl sub_4950c0(void);
int4 __cdecl sub_4950c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669870 = fRam005a7668 / _iRam005acac0;
  return in_EAX;
}
#undef fRam00669870
#undef fRam005a7668
#undef _iRam005acac0

/* 4950e0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005acac0 (*(float8 *)A(0x5acac0))
#define fRam00669898 (*(float8 *)A(0x669898))
int4 __cdecl sub_4950e0(void);
int4 __cdecl sub_4950e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669898 = _iRam005acac0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005acac0
#undef fRam00669898

/* 4954d0 */
extern void __thiscall Sprite_Brus__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4954d0(int4 *this, int4 a1);
int4 __thiscall sub_4954d0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  Sprite_Brus__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4954e0 */
#define xRam005ace3c (*(xunknown4 *)A(0x5ace3c))
#define iRam006698b0 (*(int4 *)A(0x6698b0))
#define xRam006698b4 (*(xunknown4 *)A(0x6698b4))
#define iRam005ace38 (*(int4 *)A(0x5ace38))
int4 __cdecl sub_4954e0(void);
int4 __cdecl sub_4954e0(void)

{
  iRam006698b0 = iRam005ace38;
  xRam006698b4 = xRam005ace3c;
  return iRam005ace38;
}
#undef xRam005ace3c
#undef iRam006698b0
#undef xRam006698b4
#undef iRam005ace38

/* 495500 */
#define xRam006698a4 (*(xunknown4 *)A(0x6698a4))
#define iRam006698a0 (*(int4 *)A(0x6698a0))
#define iRam005ace40 (*(int4 *)A(0x5ace40))
#define xRam005ace44 (*(xunknown4 *)A(0x5ace44))
int4 __cdecl sub_495500(void);
int4 __cdecl sub_495500(void)

{
  iRam006698a0 = iRam005ace40;
  xRam006698a4 = xRam005ace44;
  return iRam005ace40;
}
#undef xRam006698a4
#undef iRam006698a0
#undef iRam005ace40
#undef xRam005ace44

/* 495520 */
#define xRam005ace4c (*(xunknown4 *)A(0x5ace4c))
#define iRam006698c0 (*(int4 *)A(0x6698c0))
#define iRam005ace48 (*(int4 *)A(0x5ace48))
#define xRam006698c4 (*(xunknown4 *)A(0x6698c4))
int4 __cdecl sub_495520(void);
int4 __cdecl sub_495520(void)

{
  iRam006698c0 = iRam005ace48;
  xRam006698c4 = xRam005ace4c;
  return iRam005ace48;
}
#undef xRam005ace4c
#undef iRam006698c0
#undef iRam005ace48
#undef xRam006698c4

/* 495540 */
#define fRam006698a8 (*(float8 *)A(0x6698a8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005ace38 (*(float8 *)A(0x5ace38))
int4 __cdecl sub_495540(void);
int4 __cdecl sub_495540(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006698a8 = fRam005a7668 / _iRam005ace38;
  return in_EAX;
}
#undef fRam006698a8
#undef fRam005a7668
#undef _iRam005ace38

/* 495560 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam006698d0 (*(float8 *)A(0x6698d0))
#define _iRam005ace38 (*(float8 *)A(0x5ace38))
int4 __cdecl sub_495560(void);
int4 __cdecl sub_495560(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006698d0 = _iRam005ace38 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam006698d0
#undef _iRam005ace38

/* 495580 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006698b8 (*(float8 *)A(0x6698b8))
#define _iRam005ace48 (*(float8 *)A(0x5ace48))
int4 __cdecl sub_495580(void);
int4 __cdecl sub_495580(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006698b8 = fRam005a7678 / _iRam005ace48;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006698b8
#undef _iRam005ace48

/* 4955a0 */
#define _iRam005ace48 (*(float8 *)A(0x5ace48))
#define fRam006698c8 (*(float8 *)A(0x6698c8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4955a0(void);
int4 __cdecl sub_4955a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006698c8 = _iRam005ace48 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005ace48
#undef fRam006698c8
#undef fRam005a7680

/* 495100 */
#define fRam00669880 (*(float8 *)A(0x669880))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005acad0 (*(float8 *)A(0x5acad0))
int4 __cdecl sub_495100(void);
int4 __cdecl sub_495100(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669880 = fRam005a7678 / _iRam005acad0;
  return in_EAX;
}
#undef fRam00669880
#undef fRam005a7678
#undef _iRam005acad0

/* 495120 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005acad0 (*(float8 *)A(0x5acad0))
#define fRam00669890 (*(float8 *)A(0x669890))
int4 __cdecl sub_495120(void);
int4 __cdecl sub_495120(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669890 = _iRam005acad0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005acad0
#undef fRam00669890

/* 495210 */
extern void __thiscall Sprite_Brus__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_495210(int4 *this, int4 a1);
int4 __thiscall sub_495210(int4 *this, int4 a1)

{
  Sprite_Brus__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4954c0 */
extern void __thiscall Sprite_Brus__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4954c0(int4 *this, int4 a1);
int4 __thiscall sub_4954c0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Brus__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4956b0 */
extern int4 __thiscall sub_4956e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4956b0(int4 *this, int4 a1);
int4 __thiscall sub_4956b0(int4 *this, int4 a1)

{
  sub_4956e0(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4956e0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_4956e0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4956e0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 495810 */
extern int4 __thiscall sub_4956e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_495810(int4 *this, int4 a1);
int4 __thiscall sub_495810(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_4956e0(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 495820 */
extern int4 __thiscall sub_4956e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_495820(int4 *this, int4 a1);
int4 __thiscall sub_495820(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  sub_4956e0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 495830 */
#define iRam005ad1b0 (*(int4 *)A(0x5ad1b0))
#define xRam006698ec (*(xunknown4 *)A(0x6698ec))
#define iRam006698e8 (*(int4 *)A(0x6698e8))
#define xRam005ad1b4 (*(xunknown4 *)A(0x5ad1b4))
int4 __cdecl sub_495830(void);
int4 __cdecl sub_495830(void)

{
  iRam006698e8 = iRam005ad1b0;
  xRam006698ec = xRam005ad1b4;
  return iRam005ad1b0;
}
#undef iRam005ad1b0
#undef xRam006698ec
#undef iRam006698e8
#undef xRam005ad1b4

/* 495ae0 */
extern void __thiscall Sprite_Chew__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_495ae0(int4 *this, int4 a1);
int4 __thiscall sub_495ae0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Chew__dtor(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 495af0 */
extern void __thiscall Sprite_Chew__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_495af0(int4 *this, int4 a1);
int4 __thiscall sub_495af0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  Sprite_Chew__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 495b00 */
#define xRam005ad52c (*(xunknown4 *)A(0x5ad52c))
#define xRam00669924 (*(xunknown4 *)A(0x669924))
#define iRam00669920 (*(int4 *)A(0x669920))
#define iRam005ad528 (*(int4 *)A(0x5ad528))
int4 __cdecl sub_495b00(void);
int4 __cdecl sub_495b00(void)

{
  iRam00669920 = iRam005ad528;
  xRam00669924 = xRam005ad52c;
  return iRam005ad528;
}
#undef xRam005ad52c
#undef xRam00669924
#undef iRam00669920
#undef iRam005ad528

/* 495b20 */
#define iRam00669910 (*(int4 *)A(0x669910))
#define xRam005ad534 (*(xunknown4 *)A(0x5ad534))
#define xRam00669914 (*(xunknown4 *)A(0x669914))
#define iRam005ad530 (*(int4 *)A(0x5ad530))
int4 __cdecl sub_495b20(void);
int4 __cdecl sub_495b20(void)

{
  iRam00669910 = iRam005ad530;
  xRam00669914 = xRam005ad534;
  return iRam005ad530;
}
#undef iRam00669910
#undef xRam005ad534
#undef xRam00669914
#undef iRam005ad530

/* 495b40 */
#define xRam005ad53c (*(xunknown4 *)A(0x5ad53c))
#define iRam00669930 (*(int4 *)A(0x669930))
#define iRam005ad538 (*(int4 *)A(0x5ad538))
#define xRam00669934 (*(xunknown4 *)A(0x669934))
int4 __cdecl sub_495b40(void);
int4 __cdecl sub_495b40(void)

{
  iRam00669930 = iRam005ad538;
  xRam00669934 = xRam005ad53c;
  return iRam005ad538;
}
#undef xRam005ad53c
#undef iRam00669930
#undef iRam005ad538
#undef xRam00669934

/* 495b60 */
#define fRam00669918 (*(float8 *)A(0x669918))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005ad528 (*(float8 *)A(0x5ad528))
int4 __cdecl sub_495b60(void);
int4 __cdecl sub_495b60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669918 = fRam005a7668 / _iRam005ad528;
  return in_EAX;
}
#undef fRam00669918
#undef fRam005a7668
#undef _iRam005ad528

/* 495850 */
#define iRam005ad1b8 (*(int4 *)A(0x5ad1b8))
#define xRam006698dc (*(xunknown4 *)A(0x6698dc))
#define iRam006698d8 (*(int4 *)A(0x6698d8))
#define xRam005ad1bc (*(xunknown4 *)A(0x5ad1bc))
int4 __cdecl sub_495850(void);
int4 __cdecl sub_495850(void)

{
  iRam006698d8 = iRam005ad1b8;
  xRam006698dc = xRam005ad1bc;
  return iRam005ad1b8;
}
#undef iRam005ad1b8
#undef xRam006698dc
#undef iRam006698d8
#undef xRam005ad1bc

/* 495870 */
#define xRam005ad1c4 (*(xunknown4 *)A(0x5ad1c4))
#define iRam005ad1c0 (*(int4 *)A(0x5ad1c0))
#define iRam006698f8 (*(int4 *)A(0x6698f8))
#define xRam006698fc (*(xunknown4 *)A(0x6698fc))
int4 __cdecl sub_495870(void);
int4 __cdecl sub_495870(void)

{
  iRam006698f8 = iRam005ad1c0;
  xRam006698fc = xRam005ad1c4;
  return iRam005ad1c0;
}
#undef xRam005ad1c4
#undef iRam005ad1c0
#undef iRam006698f8
#undef xRam006698fc

/* 495890 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006698e0 (*(float8 *)A(0x6698e0))
#define _iRam005ad1b0 (*(float8 *)A(0x5ad1b0))
int4 __cdecl sub_495890(void);
int4 __cdecl sub_495890(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006698e0 = fRam005a7668 / _iRam005ad1b0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam006698e0
#undef _iRam005ad1b0

/* 4958b0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669908 (*(float8 *)A(0x669908))
#define _iRam005ad1b0 (*(float8 *)A(0x5ad1b0))
int4 __cdecl sub_4958b0(void);
int4 __cdecl sub_4958b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669908 = _iRam005ad1b0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669908
#undef _iRam005ad1b0

/* 4958d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006698f0 (*(float8 *)A(0x6698f0))
#define _iRam005ad1c0 (*(float8 *)A(0x5ad1c0))
int4 __cdecl sub_4958d0(void);
int4 __cdecl sub_4958d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006698f0 = fRam005a7678 / _iRam005ad1c0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006698f0
#undef _iRam005ad1c0

/* 4958f0 */
#define _iRam005ad1c0 (*(float8 *)A(0x5ad1c0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669900 (*(float8 *)A(0x669900))
int4 __cdecl sub_4958f0(void);
int4 __cdecl sub_4958f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669900 = _iRam005ad1c0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005ad1c0
#undef fRam005a7680
#undef fRam00669900

/* 4959e0 */
extern void __thiscall Sprite_Chew__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4959e0(int4 *this, int4 a1);
int4 __thiscall sub_4959e0(int4 *this, int4 a1)

{
  Sprite_Chew__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 495b80 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005ad528 (*(float8 *)A(0x5ad528))
#define fRam00669940 (*(float8 *)A(0x669940))
int4 __cdecl sub_495b80(void);
int4 __cdecl sub_495b80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669940 = _iRam005ad528 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005ad528
#undef fRam00669940

/* 495ba0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669928 (*(float8 *)A(0x669928))
#define _iRam005ad538 (*(float8 *)A(0x5ad538))
int4 __cdecl sub_495ba0(void);
int4 __cdecl sub_495ba0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669928 = fRam005a7678 / _iRam005ad538;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669928
#undef _iRam005ad538

/* 495bc0 */
#define fRam00669938 (*(float8 *)A(0x669938))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005ad538 (*(float8 *)A(0x5ad538))
int4 __cdecl sub_495bc0(void);
int4 __cdecl sub_495bc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669938 = _iRam005ad538 * fRam005a7680;
  return in_EAX;
}
#undef fRam00669938
#undef fRam005a7680
#undef _iRam005ad538

/* 495cd0 */
extern void __thiscall Sprite_Cloc__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_495cd0(int4 *this, int4 a1);
int4 __thiscall sub_495cd0(int4 *this, int4 a1)

{
  Sprite_Cloc__dtor(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
