#include "petz.h"

/* 49c220 */
extern void __thiscall Sprite_Hole__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49c220(int4 *this, int4 a1);
int4 __thiscall sub_49c220(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Hole__dtor(this_00);
  XSmartObject__dtor(this + 0x18d);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49c230 */
extern void __thiscall Sprite_Hole__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49c230(int4 *this, int4 a1);
int4 __thiscall sub_49c230(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf20;
  Sprite_Hole__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49c240 */
#define iRam005b0348 (*(int4 *)A(0x5b0348))
#define xRam00669b54 (*(xunknown4 *)A(0x669b54))
#define iRam00669b50 (*(int4 *)A(0x669b50))
#define xRam005b034c (*(xunknown4 *)A(0x5b034c))
int4 __cdecl sub_49c240(void);
int4 __cdecl sub_49c240(void)

{
  iRam00669b50 = iRam005b0348;
  xRam00669b54 = xRam005b034c;
  return iRam005b0348;
}
#undef iRam005b0348
#undef xRam00669b54
#undef iRam00669b50
#undef xRam005b034c

/* 49c260 */
#define iRam00669b40 (*(int4 *)A(0x669b40))
#define xRam00669b44 (*(xunknown4 *)A(0x669b44))
#define iRam005b0350 (*(int4 *)A(0x5b0350))
#define xRam005b0354 (*(xunknown4 *)A(0x5b0354))
int4 __cdecl sub_49c260(void);
int4 __cdecl sub_49c260(void)

{
  iRam00669b40 = iRam005b0350;
  xRam00669b44 = xRam005b0354;
  return iRam005b0350;
}
#undef iRam00669b40
#undef xRam00669b44
#undef iRam005b0350
#undef xRam005b0354

/* 49c280 */
#define iRam00669b60 (*(int4 *)A(0x669b60))
#define xRam00669b64 (*(xunknown4 *)A(0x669b64))
#define xRam005b035c (*(xunknown4 *)A(0x5b035c))
#define iRam005b0358 (*(int4 *)A(0x5b0358))
int4 __cdecl sub_49c280(void);
int4 __cdecl sub_49c280(void)

{
  iRam00669b60 = iRam005b0358;
  xRam00669b64 = xRam005b035c;
  return iRam005b0358;
}
#undef iRam00669b60
#undef xRam00669b64
#undef xRam005b035c
#undef iRam005b0358

/* 49c2a0 */
#define fRam005b0348 (*(float8 *)A(0x5b0348))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669b48 (*(float8 *)A(0x669b48))
int4 __cdecl sub_49c2a0(void);
int4 __cdecl sub_49c2a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b48 = fRam005a7668 / fRam005b0348;
  return in_EAX;
}
#undef fRam005b0348
#undef fRam005a7668
#undef fRam00669b48

/* 49c2c0 */
#define fRam005b0348 (*(float8 *)A(0x5b0348))
#define fRam00669b70 (*(float8 *)A(0x669b70))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_49c2c0(void);
int4 __cdecl sub_49c2c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b70 = fRam005b0348 * fRam005a7670;
  return in_EAX;
}
#undef fRam005b0348
#undef fRam00669b70
#undef fRam005a7670

/* 49c2e0 */
#define fRam00669b58 (*(float8 *)A(0x669b58))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b0358 (*(float8 *)A(0x5b0358))
int4 __cdecl sub_49c2e0(void);
int4 __cdecl sub_49c2e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b58 = fRam005a7678 / _iRam005b0358;
  return in_EAX;
}
#undef fRam00669b58
#undef fRam005a7678
#undef _iRam005b0358

/* 49c300 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669b68 (*(float8 *)A(0x669b68))
#define _iRam005b0358 (*(float8 *)A(0x5b0358))
int4 __cdecl sub_49c300(void);
int4 __cdecl sub_49c300(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b68 = _iRam005b0358 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00669b68
#undef _iRam005b0358

/* 49c400 */
extern int4 __thiscall sub_49c430(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49c400(int4 *this, int4 a1);
int4 __thiscall sub_49c400(int4 *this, int4 a1)

{
  sub_49c430(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 49c430 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_49c430(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_49c430(int4 *this)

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

/* 49c5a0 */
extern int4 __thiscall sub_49c430(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49c5a0(int4 *this, int4 a1);
int4 __thiscall sub_49c5a0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_49c430(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49c5b0 */
extern int4 __thiscall sub_49c430(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49c5b0(int4 *this, int4 a1);
int4 __thiscall sub_49c5b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_49c430(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49c5c0 */
#define xRam005b06c4 (*(xunknown4 *)A(0x5b06c4))
#define xRam00669b8c (*(xunknown4 *)A(0x669b8c))
#define iRam00669b88 (*(int4 *)A(0x669b88))
#define iRam005b06c0 (*(int4 *)A(0x5b06c0))
int4 __cdecl sub_49c5c0(void);
int4 __cdecl sub_49c5c0(void)

{
  iRam00669b88 = iRam005b06c0;
  xRam00669b8c = xRam005b06c4;
  return iRam005b06c0;
}
#undef xRam005b06c4
#undef xRam00669b8c
#undef iRam00669b88
#undef iRam005b06c0

/* 49c5e0 */
#define iRam00669b78 (*(int4 *)A(0x669b78))
#define iRam005b06c8 (*(int4 *)A(0x5b06c8))
#define xRam005b06cc (*(xunknown4 *)A(0x5b06cc))
#define xRam00669b7c (*(xunknown4 *)A(0x669b7c))
int4 __cdecl sub_49c5e0(void);
int4 __cdecl sub_49c5e0(void)

{
  iRam00669b78 = iRam005b06c8;
  xRam00669b7c = xRam005b06cc;
  return iRam005b06c8;
}
#undef iRam00669b78
#undef iRam005b06c8
#undef xRam005b06cc
#undef xRam00669b7c

/* 49c600 */
#define xRam00669b9c (*(xunknown4 *)A(0x669b9c))
#define xRam005b06d4 (*(xunknown4 *)A(0x5b06d4))
#define iRam005b06d0 (*(int4 *)A(0x5b06d0))
#define iRam00669b98 (*(int4 *)A(0x669b98))
int4 __cdecl sub_49c600(void);
int4 __cdecl sub_49c600(void)

{
  iRam00669b98 = iRam005b06d0;
  xRam00669b9c = xRam005b06d4;
  return iRam005b06d0;
}
#undef xRam00669b9c
#undef xRam005b06d4
#undef iRam005b06d0
#undef iRam00669b98

/* 49c620 */
#define _iRam005b06c0 (*(float8 *)A(0x5b06c0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669b80 (*(float8 *)A(0x669b80))
int4 __cdecl sub_49c620(void);
int4 __cdecl sub_49c620(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b80 = fRam005a7668 / _iRam005b06c0;
  return in_EAX;
}
#undef _iRam005b06c0
#undef fRam005a7668
#undef fRam00669b80

/* 49c640 */
#define _iRam005b06c0 (*(float8 *)A(0x5b06c0))
#define fRam00669ba8 (*(float8 *)A(0x669ba8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_49c640(void);
int4 __cdecl sub_49c640(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ba8 = _iRam005b06c0 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005b06c0
#undef fRam00669ba8
#undef fRam005a7670

/* 49c660 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b06d0 (*(float8 *)A(0x5b06d0))
#define fRam00669b90 (*(float8 *)A(0x669b90))
int4 __cdecl sub_49c660(void);
int4 __cdecl sub_49c660(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669b90 = fRam005a7678 / _iRam005b06d0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b06d0
#undef fRam00669b90

/* 49c680 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b06d0 (*(float8 *)A(0x5b06d0))
#define fRam00669ba0 (*(float8 *)A(0x669ba0))
int4 __cdecl sub_49c680(void);
int4 __cdecl sub_49c680(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ba0 = _iRam005b06d0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005b06d0
#undef fRam00669ba0

/* 49c7a0 */
extern void __thiscall Sprite_HotC__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49c7a0(int4 *this, int4 a1);
int4 __thiscall sub_49c7a0(int4 *this, int4 a1)

{
  Sprite_HotC__dtor(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 49ca30 */
extern void __thiscall Sprite_HotC__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49ca30(int4 *this, int4 a1);
int4 __thiscall sub_49ca30(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_HotC__dtor(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49ca40 */
extern void __thiscall Sprite_HotC__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49ca40(int4 *this, int4 a1);
int4 __thiscall sub_49ca40(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  Sprite_HotC__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49ca50 */
#define iRam00669bc0 (*(int4 *)A(0x669bc0))
#define xRam005b0a54 (*(xunknown4 *)A(0x5b0a54))
#define xRam00669bc4 (*(xunknown4 *)A(0x669bc4))
#define iRam005b0a50 (*(int4 *)A(0x5b0a50))
int4 __cdecl sub_49ca50(void);
int4 __cdecl sub_49ca50(void)

{
  iRam00669bc0 = iRam005b0a50;
  xRam00669bc4 = xRam005b0a54;
  return iRam005b0a50;
}
#undef iRam00669bc0
#undef xRam005b0a54
#undef xRam00669bc4
#undef iRam005b0a50

/* 49ca70 */
#define xRam00669bb4 (*(xunknown4 *)A(0x669bb4))
#define xRam005b0a5c (*(xunknown4 *)A(0x5b0a5c))
#define iRam005b0a58 (*(int4 *)A(0x5b0a58))
#define iRam00669bb0 (*(int4 *)A(0x669bb0))
int4 __cdecl sub_49ca70(void);
int4 __cdecl sub_49ca70(void)

{
  iRam00669bb0 = iRam005b0a58;
  xRam00669bb4 = xRam005b0a5c;
  return iRam005b0a58;
}
#undef xRam00669bb4
#undef xRam005b0a5c
#undef iRam005b0a58
#undef iRam00669bb0

/* 49ca90 */
#define iRam00669bd0 (*(int4 *)A(0x669bd0))
#define iRam005b0a60 (*(int4 *)A(0x5b0a60))
#define xRam00669bd4 (*(xunknown4 *)A(0x669bd4))
#define xRam005b0a64 (*(xunknown4 *)A(0x5b0a64))
int4 __cdecl sub_49ca90(void);
int4 __cdecl sub_49ca90(void)

{
  iRam00669bd0 = iRam005b0a60;
  xRam00669bd4 = xRam005b0a64;
  return iRam005b0a60;
}
#undef iRam00669bd0
#undef iRam005b0a60
#undef xRam00669bd4
#undef xRam005b0a64

/* 49cab0 */
#define fRam00669bb8 (*(float8 *)A(0x669bb8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b0a50 (*(float8 *)A(0x5b0a50))
int4 __cdecl sub_49cab0(void);
int4 __cdecl sub_49cab0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669bb8 = fRam005a7668 / _iRam005b0a50;
  return in_EAX;
}
#undef fRam00669bb8
#undef fRam005a7668
#undef _iRam005b0a50

/* 49cad0 */
#define fRam00669be0 (*(float8 *)A(0x669be0))
#define _iRam005b0a50 (*(float8 *)A(0x5b0a50))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_49cad0(void);
int4 __cdecl sub_49cad0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669be0 = _iRam005b0a50 * fRam005a7670;
  return in_EAX;
}
#undef fRam00669be0
#undef _iRam005b0a50
#undef fRam005a7670

/* 49caf0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669bc8 (*(float8 *)A(0x669bc8))
#define _iRam005b0a60 (*(float8 *)A(0x5b0a60))
int4 __cdecl sub_49caf0(void);
int4 __cdecl sub_49caf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669bc8 = fRam005a7678 / _iRam005b0a60;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669bc8
#undef _iRam005b0a60

/* 49cb10 */
#define _iRam005b0a60 (*(float8 *)A(0x5b0a60))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669bd8 (*(float8 *)A(0x669bd8))
int4 __cdecl sub_49cb10(void);
int4 __cdecl sub_49cb10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669bd8 = _iRam005b0a60 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b0a60
#undef fRam005a7680
#undef fRam00669bd8

/* 49cff0 */
#define iRam00669bf8 (*(int4 *)A(0x669bf8))
#define xRam005b0dbc (*(xunknown4 *)A(0x5b0dbc))
#define iRam005b0db8 (*(int4 *)A(0x5b0db8))
#define xRam00669bfc (*(xunknown4 *)A(0x669bfc))
int4 __cdecl sub_49cff0(void);
int4 __cdecl sub_49cff0(void)

{
  iRam00669bf8 = iRam005b0db8;
  xRam00669bfc = xRam005b0dbc;
  return iRam005b0db8;
}
#undef iRam00669bf8
#undef xRam005b0dbc
#undef iRam005b0db8
#undef xRam00669bfc
