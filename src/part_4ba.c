#include "petz.h"

/* 4ba0c0 */
extern void __thiscall CommentInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4ba0c0(int4 *this, int4 a1);
int4 __thiscall sub_4ba0c0(int4 *this, int4 a1)

{
  CommentInfo__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4ba2c0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4ba2c0(int4 *this, int4 a1);
int4 __thiscall sub_4ba2c0(int4 *this, int4 a1)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  this[2] = *(int4 *)(a1 + 8);
  this[3] = *(int4 *)(a1 + 0xc);
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  if (this[2] < 1) {
    return (int4)this;
  }
  pcVar2 = (char *)sub_463ff0(this[2] + 1);
  uVar3 = 0xffffffff;
  this[1] = (int4)pcVar2;
  pcVar5 = *(char **)(a1 + 4);
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar2 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar2 = pcVar2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar2 = pcVar2 + 1;
  }
  *(xunknown1 *)(this[1] + this[2]) = 0;
  return (int4)this;
}

/* 4ba3e0 */
#define xRam0066a2dc (*(xunknown4 *)A(0x66a2dc))
#define iRam005b6410 (*(int4 *)A(0x5b6410))
#define xRam005b6414 (*(xunknown4 *)A(0x5b6414))
#define iRam0066a2d8 (*(int4 *)A(0x66a2d8))
int4 __cdecl sub_4ba3e0(void);
int4 __cdecl sub_4ba3e0(void)

{
  iRam0066a2d8 = iRam005b6410;
  xRam0066a2dc = xRam005b6414;
  return iRam005b6410;
}
#undef xRam0066a2dc
#undef iRam005b6410
#undef xRam005b6414
#undef iRam0066a2d8

/* 4ba400 */
#define iRam005b6418 (*(int4 *)A(0x5b6418))
#define iRam0066a2c8 (*(int4 *)A(0x66a2c8))
#define xRam005b641c (*(xunknown4 *)A(0x5b641c))
#define xRam0066a2cc (*(xunknown4 *)A(0x66a2cc))
int4 __cdecl sub_4ba400(void);
int4 __cdecl sub_4ba400(void)

{
  iRam0066a2c8 = iRam005b6418;
  xRam0066a2cc = xRam005b641c;
  return iRam005b6418;
}
#undef iRam005b6418
#undef iRam0066a2c8
#undef xRam005b641c
#undef xRam0066a2cc

/* 4ba420 */
#define iRam0066a2e8 (*(int4 *)A(0x66a2e8))
#define xRam0066a2ec (*(xunknown4 *)A(0x66a2ec))
#define xRam005b6424 (*(xunknown4 *)A(0x5b6424))
#define iRam005b6420 (*(int4 *)A(0x5b6420))
int4 __cdecl sub_4ba420(void);
int4 __cdecl sub_4ba420(void)

{
  iRam0066a2e8 = iRam005b6420;
  xRam0066a2ec = xRam005b6424;
  return iRam005b6420;
}
#undef iRam0066a2e8
#undef xRam0066a2ec
#undef xRam005b6424
#undef iRam005b6420

/* 4ba440 */
#define fRam0066a2d0 (*(float8 *)A(0x66a2d0))
#define _iRam005b6410 (*(float8 *)A(0x5b6410))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_4ba440(void);
int4 __cdecl sub_4ba440(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a2d0 = fRam005a7668 / _iRam005b6410;
  return in_EAX;
}
#undef fRam0066a2d0
#undef _iRam005b6410
#undef fRam005a7668

/* 4ba460 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b6410 (*(float8 *)A(0x5b6410))
#define fRam0066a2f8 (*(float8 *)A(0x66a2f8))
int4 __cdecl sub_4ba460(void);
int4 __cdecl sub_4ba460(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a2f8 = _iRam005b6410 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b6410
#undef fRam0066a2f8

/* 4ba480 */
#define fRam0066a2e0 (*(float8 *)A(0x66a2e0))
#define _iRam005b6420 (*(float8 *)A(0x5b6420))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_4ba480(void);
int4 __cdecl sub_4ba480(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a2e0 = fRam005a7678 / _iRam005b6420;
  return in_EAX;
}
#undef fRam0066a2e0
#undef _iRam005b6420
#undef fRam005a7678

/* 4ba4a0 */
#define _iRam005b6420 (*(float8 *)A(0x5b6420))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066a2f0 (*(float8 *)A(0x66a2f0))
int4 __cdecl sub_4ba4a0(void);
int4 __cdecl sub_4ba4a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a2f0 = _iRam005b6420 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b6420
#undef fRam005a7680
#undef fRam0066a2f0

/* 4ba4c0 */
#define xRam005b645c (*(xunknown4 *)A(0x5b645c))
#define iRam005b6458 (*(int4 *)A(0x5b6458))
#define xRam0066a314 (*(xunknown4 *)A(0x66a314))
#define iRam0066a310 (*(int4 *)A(0x66a310))
int4 __cdecl sub_4ba4c0(void);
int4 __cdecl sub_4ba4c0(void)

{
  iRam0066a310 = iRam005b6458;
  xRam0066a314 = xRam005b645c;
  return iRam005b6458;
}
#undef xRam005b645c
#undef iRam005b6458
#undef xRam0066a314
#undef iRam0066a310

/* 4ba4e0 */
#define xRam005b6464 (*(xunknown4 *)A(0x5b6464))
#define xRam0066a304 (*(xunknown4 *)A(0x66a304))
#define iRam0066a300 (*(int4 *)A(0x66a300))
#define iRam005b6460 (*(int4 *)A(0x5b6460))
int4 __cdecl sub_4ba4e0(void);
int4 __cdecl sub_4ba4e0(void)

{
  iRam0066a300 = iRam005b6460;
  xRam0066a304 = xRam005b6464;
  return iRam005b6460;
}
#undef xRam005b6464
#undef xRam0066a304
#undef iRam0066a300
#undef iRam005b6460

/* 4ba500 */
#define iRam0066a320 (*(int4 *)A(0x66a320))
#define xRam0066a324 (*(xunknown4 *)A(0x66a324))
#define iRam005b6468 (*(int4 *)A(0x5b6468))
#define xRam005b646c (*(xunknown4 *)A(0x5b646c))
int4 __cdecl sub_4ba500(void);
int4 __cdecl sub_4ba500(void)

{
  iRam0066a320 = iRam005b6468;
  xRam0066a324 = xRam005b646c;
  return iRam005b6468;
}
#undef iRam0066a320
#undef xRam0066a324
#undef iRam005b6468
#undef xRam005b646c

/* 4ba520 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a308 (*(float8 *)A(0x66a308))
#define _iRam005b6458 (*(float8 *)A(0x5b6458))
int4 __cdecl sub_4ba520(void);
int4 __cdecl sub_4ba520(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a308 = fRam005a7668 / _iRam005b6458;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066a308
#undef _iRam005b6458

/* 4ba540 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a330 (*(float8 *)A(0x66a330))
#define _iRam005b6458 (*(float8 *)A(0x5b6458))
int4 __cdecl sub_4ba540(void);
int4 __cdecl sub_4ba540(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a330 = _iRam005b6458 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066a330
#undef _iRam005b6458

/* 4ba560 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b6468 (*(float8 *)A(0x5b6468))
#define fRam0066a318 (*(float8 *)A(0x66a318))
int4 __cdecl sub_4ba560(void);
int4 __cdecl sub_4ba560(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a318 = fRam005a7678 / _iRam005b6468;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b6468
#undef fRam0066a318

/* 4ba580 */
#define _iRam005b6468 (*(float8 *)A(0x5b6468))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066a328 (*(float8 *)A(0x66a328))
int4 __cdecl sub_4ba580(void);
int4 __cdecl sub_4ba580(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a328 = _iRam005b6468 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b6468
#undef fRam005a7680
#undef fRam0066a328

/* 4ba5a0 */
#define iRam0066a338 (*(int4 *)A(0x66a338))
int4 __cdecl Get_g_CursorSprite(void);
int4 __cdecl Get_g_CursorSprite(void)

{
  return iRam0066a338;
}
#undef iRam0066a338

/* 4ba5b0 */
#define iRam0066a338 (*(int4 *)A(0x66a338))
int4 __cdecl sub_4ba5b0(int4 a1);
int4 __cdecl sub_4ba5b0(int4 a1)

{
  iRam0066a338 = a1;
  return a1;
}
#undef iRam0066a338

/* 4ba6a0 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4ba6a0(int4 *this, int4 a1);
int4 __thiscall sub_4ba6a0(int4 *this, int4 a1)

{
  BannerSprite__dtor(this);
  XSmartObject__dtor(this + 0xf34);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4baf90 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4baf90(int4 *this, int4 a1);
int4 __thiscall sub_4baf90(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x1a1);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4bafa0 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4bafa0(int4 *this, int4 a1);
int4 __thiscall sub_4bafa0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf34;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4bafb0 */
#define xRam005b67cc (*(xunknown4 *)A(0x5b67cc))
#define xRam0066a594 (*(xunknown4 *)A(0x66a594))
#define iRam005b67c8 (*(int4 *)A(0x5b67c8))
#define iRam0066a590 (*(int4 *)A(0x66a590))
int4 __cdecl sub_4bafb0(void);
int4 __cdecl sub_4bafb0(void)

{
  iRam0066a590 = iRam005b67c8;
  xRam0066a594 = xRam005b67cc;
  return iRam005b67c8;
}
#undef xRam005b67cc
#undef xRam0066a594
#undef iRam005b67c8
#undef iRam0066a590

/* 4bafd0 */
#define iRam0066a358 (*(int4 *)A(0x66a358))
#define iRam005b67d0 (*(int4 *)A(0x5b67d0))
#define xRam005b67d4 (*(xunknown4 *)A(0x5b67d4))
#define xRam0066a35c (*(xunknown4 *)A(0x66a35c))
int4 __cdecl sub_4bafd0(void);
int4 __cdecl sub_4bafd0(void)

{
  iRam0066a358 = iRam005b67d0;
  xRam0066a35c = xRam005b67d4;
  return iRam005b67d0;
}
#undef iRam0066a358
#undef iRam005b67d0
#undef xRam005b67d4
#undef xRam0066a35c

/* 4baff0 */
#define iRam005b67d8 (*(int4 *)A(0x5b67d8))
#define iRam0066a5b0 (*(int4 *)A(0x66a5b0))
#define xRam005b67dc (*(xunknown4 *)A(0x5b67dc))
#define xRam0066a5b4 (*(xunknown4 *)A(0x66a5b4))
int4 __cdecl sub_4baff0(void);
int4 __cdecl sub_4baff0(void)

{
  iRam0066a5b0 = iRam005b67d8;
  xRam0066a5b4 = xRam005b67dc;
  return iRam005b67d8;
}
#undef iRam005b67d8
#undef iRam0066a5b0
#undef xRam005b67dc
#undef xRam0066a5b4
