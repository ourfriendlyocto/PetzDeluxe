#include "petz.h"

/* 4a5000 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669eb8 (*(float8 *)A(0x669eb8))
#define fRam005b49b0 (*(float8 *)A(0x5b49b0))
int4 __cdecl sub_4a5000(void);
int4 __cdecl sub_4a5000(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669eb8 = fRam005b49b0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669eb8
#undef fRam005b49b0

/* 4a5020 */
#define fRam00669ea0 (*(float8 *)A(0x669ea0))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005b49c0 (*(float8 *)A(0x5b49c0))
int4 __cdecl sub_4a5020(void);
int4 __cdecl sub_4a5020(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ea0 = fRam005a7678 / fRam005b49c0;
  return in_EAX;
}
#undef fRam00669ea0
#undef fRam005a7678
#undef fRam005b49c0

/* 4a5040 */
#define fRam00669eb0 (*(float8 *)A(0x669eb0))
#define fRam005b49c0 (*(float8 *)A(0x5b49c0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4a5040(void);
int4 __cdecl sub_4a5040(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669eb0 = fRam005b49c0 * fRam005a7680;
  return in_EAX;
}
#undef fRam00669eb0
#undef fRam005b49c0
#undef fRam005a7680

/* 4a5180 */
extern void __thiscall Sprite_Toss__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a5180(int4 *this, int4 a1);
int4 __thiscall sub_4a5180(int4 *this, int4 a1)

{
  Sprite_Toss__dtor(this);
  XSmartObject__dtor(this + 0xf30);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4a5960 */
#define iRam00669ee0 (*(int4 *)A(0x669ee0))
#define xRam005b4d4c (*(xunknown4 *)A(0x5b4d4c))
#define iRam005b4d48 (*(int4 *)A(0x5b4d48))
#define xRam00669ee4 (*(xunknown4 *)A(0x669ee4))
int4 __cdecl sub_4a5960(void);
int4 __cdecl sub_4a5960(void)

{
  iRam00669ee0 = iRam005b4d48;
  xRam00669ee4 = xRam005b4d4c;
  return iRam005b4d48;
}
#undef iRam00669ee0
#undef xRam005b4d4c
#undef iRam005b4d48
#undef xRam00669ee4

/* 4a5980 */
#define _iRam005b4d38 (*(float8 *)A(0x5b4d38))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669ec8 (*(float8 *)A(0x669ec8))
int4 __cdecl sub_4a5980(void);
int4 __cdecl sub_4a5980(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ec8 = fRam005a7668 / _iRam005b4d38;
  return in_EAX;
}
#undef _iRam005b4d38
#undef fRam005a7668
#undef fRam00669ec8

/* 4a59a0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b4d38 (*(float8 *)A(0x5b4d38))
#define fRam00669ef0 (*(float8 *)A(0x669ef0))
int4 __cdecl sub_4a59a0(void);
int4 __cdecl sub_4a59a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ef0 = _iRam005b4d38 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b4d38
#undef fRam00669ef0

/* 4a59c0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669ed8 (*(float8 *)A(0x669ed8))
#define _iRam005b4d48 (*(float8 *)A(0x5b4d48))
int4 __cdecl sub_4a59c0(void);
int4 __cdecl sub_4a59c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ed8 = fRam005a7678 / _iRam005b4d48;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669ed8
#undef _iRam005b4d48

/* 4a59e0 */
#define _iRam005b4d48 (*(float8 *)A(0x5b4d48))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669ee8 (*(float8 *)A(0x669ee8))
int4 __cdecl sub_4a59e0(void);
int4 __cdecl sub_4a59e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ee8 = _iRam005b4d48 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b4d48
#undef fRam005a7680
#undef fRam00669ee8

/* 4a5c30 */
extern void __thiscall Sprite_Bone__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a5c30(int4 *this, int4 a1);
int4 __thiscall sub_4a5c30(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Bone__dtor(this_00);
  XSmartObject__dtor(this + 0x197);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a5c40 */
extern void __thiscall Sprite_Bone__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a5c40(int4 *this, int4 a1);
int4 __thiscall sub_4a5c40(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf2a;
  Sprite_Bone__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a5c50 */
#define xRam005b50fc (*(xunknown4 *)A(0x5b50fc))
#define xRam00669f0c (*(xunknown4 *)A(0x669f0c))
#define iRam00669f08 (*(int4 *)A(0x669f08))
#define iRam005b50f8 (*(int4 *)A(0x5b50f8))
int4 __cdecl sub_4a5c50(void);
int4 __cdecl sub_4a5c50(void)

{
  iRam00669f08 = iRam005b50f8;
  xRam00669f0c = xRam005b50fc;
  return iRam005b50f8;
}
#undef xRam005b50fc
#undef xRam00669f0c
#undef iRam00669f08
#undef iRam005b50f8

/* 4a5c70 */
#define iRam00669ef8 (*(int4 *)A(0x669ef8))
#define xRam00669efc (*(xunknown4 *)A(0x669efc))
#define xRam005b5104 (*(xunknown4 *)A(0x5b5104))
#define iRam005b5100 (*(int4 *)A(0x5b5100))
int4 __cdecl sub_4a5c70(void);
int4 __cdecl sub_4a5c70(void)

{
  iRam00669ef8 = iRam005b5100;
  xRam00669efc = xRam005b5104;
  return iRam005b5100;
}
#undef iRam00669ef8
#undef xRam00669efc
#undef xRam005b5104
#undef iRam005b5100

/* 4a5c90 */
#define xRam005b510c (*(xunknown4 *)A(0x5b510c))
#define iRam005b5108 (*(int4 *)A(0x5b5108))
#define iRam00669f18 (*(int4 *)A(0x669f18))
#define xRam00669f1c (*(xunknown4 *)A(0x669f1c))
int4 __cdecl sub_4a5c90(void);
int4 __cdecl sub_4a5c90(void)

{
  iRam00669f18 = iRam005b5108;
  xRam00669f1c = xRam005b510c;
  return iRam005b5108;
}
#undef xRam005b510c
#undef iRam005b5108
#undef iRam00669f18
#undef xRam00669f1c

/* 4a5cb0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669f00 (*(float8 *)A(0x669f00))
#define _iRam005b50f8 (*(float8 *)A(0x5b50f8))
int4 __cdecl sub_4a5cb0(void);
int4 __cdecl sub_4a5cb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669f00 = fRam005a7668 / _iRam005b50f8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00669f00
#undef _iRam005b50f8

/* 4a5900 */
extern void __thiscall Sprite_Toss__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a5900(int4 *this, int4 a1);
int4 __thiscall sub_4a5900(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Toss__dtor(this_00);
  XSmartObject__dtor(this + 0x19d);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a5910 */
extern void __thiscall Sprite_Toss__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a5910(int4 *this, int4 a1);
int4 __thiscall sub_4a5910(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf30;
  Sprite_Toss__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4a5920 */
#define iRam00669ed0 (*(int4 *)A(0x669ed0))
#define xRam00669ed4 (*(xunknown4 *)A(0x669ed4))
#define xRam005b4d3c (*(xunknown4 *)A(0x5b4d3c))
#define iRam005b4d38 (*(int4 *)A(0x5b4d38))
int4 __cdecl sub_4a5920(void);
int4 __cdecl sub_4a5920(void)

{
  iRam00669ed0 = iRam005b4d38;
  xRam00669ed4 = xRam005b4d3c;
  return iRam005b4d38;
}
#undef iRam00669ed0
#undef xRam00669ed4
#undef xRam005b4d3c
#undef iRam005b4d38

/* 4a5940 */
#define xRam00669ec4 (*(xunknown4 *)A(0x669ec4))
#define xRam005b4d44 (*(xunknown4 *)A(0x5b4d44))
#define iRam005b4d40 (*(int4 *)A(0x5b4d40))
#define iRam00669ec0 (*(int4 *)A(0x669ec0))
int4 __cdecl sub_4a5940(void);
int4 __cdecl sub_4a5940(void)

{
  iRam00669ec0 = iRam005b4d40;
  xRam00669ec4 = xRam005b4d44;
  return iRam005b4d40;
}
#undef xRam00669ec4
#undef xRam005b4d44
#undef iRam005b4d40
#undef iRam00669ec0

/* 4a5cd0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b50f8 (*(float8 *)A(0x5b50f8))
#define fRam00669f28 (*(float8 *)A(0x669f28))
int4 __cdecl sub_4a5cd0(void);
int4 __cdecl sub_4a5cd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669f28 = _iRam005b50f8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b50f8
#undef fRam00669f28

/* 4a5cf0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669f10 (*(float8 *)A(0x669f10))
#define _iRam005b5108 (*(float8 *)A(0x5b5108))
int4 __cdecl sub_4a5cf0(void);
int4 __cdecl sub_4a5cf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669f10 = fRam005a7678 / _iRam005b5108;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669f10
#undef _iRam005b5108

/* 4a5d10 */
#define _iRam005b5108 (*(float8 *)A(0x5b5108))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669f20 (*(float8 *)A(0x669f20))
int4 __cdecl sub_4a5d10(void);
int4 __cdecl sub_4a5d10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669f20 = _iRam005b5108 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b5108
#undef fRam005a7680
#undef fRam00669f20

/* 4a5e10 */
extern void __thiscall Sprite_WCan__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4a5e10(int4 *this, int4 a1);
int4 __thiscall sub_4a5e10(int4 *this, int4 a1)

{
  Sprite_WCan__dtor(this);
  XSmartObject__dtor(this + 0xf20);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
