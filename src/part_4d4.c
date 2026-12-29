#include "petz.h"

/* 4d4010 */
int4 __thiscall sub_4d4010(int4 *this);
int4 __thiscall sub_4d4010(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5b9c78);
  return (int4)this;
}

/* 4d4030 */
int4 __stdcall sub_4d4030(int4 a1, int4 a2);
int4 __stdcall sub_4d4030(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)a1)))((int4)((int4 *)a1),(int4)(0));
      a1 = a1 + 0x28;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 4d4060 */
extern void __cdecl PetzDelete(void *a1);
int4 __stdcall sub_4d4060(int4 a1, int4 a2);
int4 __stdcall sub_4d4060(int4 a1, int4 a2)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = *(int4 **)a1;
  if (a2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  iVar1 = 0;
  if (*(void **)a1 != (void *)0x0) {
    PetzDelete(*(void **)a1);
    *(xunknown4 *)a1 = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 4d40a0 */
extern void __thiscall SliderWindow__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d40a0(int4 *this, int4 a1);
int4 __thiscall sub_4d40a0(int4 *this, int4 a1)

{
  SliderWindow__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4d40c0 */
extern void __thiscall WatchWindow__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d40c0(int4 *this, int4 a1);
int4 __thiscall sub_4d40c0(int4 *this, int4 a1)

{
  WatchWindow__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4d40e0 */
extern void __thiscall Personality__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d40e0(int4 *this, int4 a1);
int4 __thiscall sub_4d40e0(int4 *this, int4 a1)

{
  Personality__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4d4100 */
extern void __thiscall PetSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4d4100(int4 *this, int4 a1);
int4 __thiscall sub_4d4100(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  PetSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x563);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4d4110 */
extern void __thiscall PetSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4d4110(int4 *this, int4 a1);
int4 __thiscall sub_4d4110(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf40;
  PetSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x3b6);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4d4120 */
extern void __thiscall PetSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4d4120(int4 *this, int4 a1);
int4 __thiscall sub_4d4120(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x12f6;
  PetSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4d4130 */
extern void __thiscall CatSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4d4130(int4 *this, int4 a1);
int4 __thiscall sub_4d4130(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  CatSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x563);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4d4140 */
extern void __thiscall CatSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4d4140(int4 *this, int4 a1);
int4 __thiscall sub_4d4140(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf40;
  CatSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x3b6);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4d4150 */
extern void __thiscall CatSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4d4150(int4 *this, int4 a1);
int4 __thiscall sub_4d4150(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x12f6;
  CatSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4d4160 */
#define xRam005b9c94 (*(xunknown4 *)A(0x5b9c94))
#define xRam0066a8f4 (*(xunknown4 *)A(0x66a8f4))
#define iRam0066a8f0 (*(int4 *)A(0x66a8f0))
#define iRam005b9c90 (*(int4 *)A(0x5b9c90))
int4 __cdecl sub_4d4160(void);
int4 __cdecl sub_4d4160(void)

{
  iRam0066a8f0 = iRam005b9c90;
  xRam0066a8f4 = xRam005b9c94;
  return iRam005b9c90;
}
#undef xRam005b9c94
#undef xRam0066a8f4
#undef iRam0066a8f0
#undef iRam005b9c90

/* 4d4180 */
#define iRam005b9c98 (*(int4 *)A(0x5b9c98))
#define iRam0066a8e0 (*(int4 *)A(0x66a8e0))
#define xRam005b9c9c (*(xunknown4 *)A(0x5b9c9c))
#define xRam0066a8e4 (*(xunknown4 *)A(0x66a8e4))
int4 __cdecl sub_4d4180(void);
int4 __cdecl sub_4d4180(void)

{
  iRam0066a8e0 = iRam005b9c98;
  xRam0066a8e4 = xRam005b9c9c;
  return iRam005b9c98;
}
#undef iRam005b9c98
#undef iRam0066a8e0
#undef xRam005b9c9c
#undef xRam0066a8e4

/* 4d41a0 */
#define xRam005b9ca4 (*(xunknown4 *)A(0x5b9ca4))
#define iRam0066a900 (*(int4 *)A(0x66a900))
#define iRam005b9ca0 (*(int4 *)A(0x5b9ca0))
#define xRam0066a904 (*(xunknown4 *)A(0x66a904))
int4 __cdecl sub_4d41a0(void);
int4 __cdecl sub_4d41a0(void)

{
  iRam0066a900 = iRam005b9ca0;
  xRam0066a904 = xRam005b9ca4;
  return iRam005b9ca0;
}
#undef xRam005b9ca4
#undef iRam0066a900
#undef iRam005b9ca0
#undef xRam0066a904

/* 4d41c0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a8e8 (*(float8 *)A(0x66a8e8))
#define _iRam005b9c90 (*(float8 *)A(0x5b9c90))
int4 __cdecl sub_4d41c0(void);
int4 __cdecl sub_4d41c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a8e8 = fRam005a7668 / _iRam005b9c90;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066a8e8
#undef _iRam005b9c90

/* 4d41e0 */
#define fRam0066a910 (*(float8 *)A(0x66a910))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b9c90 (*(float8 *)A(0x5b9c90))
int4 __cdecl sub_4d41e0(void);
int4 __cdecl sub_4d41e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a910 = _iRam005b9c90 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066a910
#undef fRam005a7670
#undef _iRam005b9c90

/* 4d4200 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066a8f8 (*(float8 *)A(0x66a8f8))
#define _iRam005b9ca0 (*(float8 *)A(0x5b9ca0))
int4 __cdecl sub_4d4200(void);
int4 __cdecl sub_4d4200(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a8f8 = fRam005a7678 / _iRam005b9ca0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066a8f8
#undef _iRam005b9ca0

/* 4d4220 */
#define fRam0066a908 (*(float8 *)A(0x66a908))
#define _iRam005b9ca0 (*(float8 *)A(0x5b9ca0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4d4220(void);
int4 __cdecl sub_4d4220(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a908 = _iRam005b9ca0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a908
#undef _iRam005b9ca0
#undef fRam005a7680

/* 4d42c0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d42c0(int4 *this, int4 a1);
int4 __thiscall sub_4d42c0(int4 *this, int4 a1)

{
  int4 *piVar1;
  
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
