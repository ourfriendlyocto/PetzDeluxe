#include "petz.h"

/* 58d010 */
#define xRam0066bde4 (*(xunknown4 *)A(0x66bde4))
#define iRam0066bde0 (*(int4 *)A(0x66bde0))
#define xRam005c6e8c (*(xunknown4 *)A(0x5c6e8c))
#define iRam005c6e88 (*(int4 *)A(0x5c6e88))
int4 __cdecl sub_58d010(void);
int4 __cdecl sub_58d010(void)

{
  iRam0066bde0 = iRam005c6e88;
  xRam0066bde4 = xRam005c6e8c;
  return iRam005c6e88;
}
#undef xRam0066bde4
#undef iRam0066bde0
#undef xRam005c6e8c
#undef iRam005c6e88

/* 58d030 */
#define iRam0066be00 (*(int4 *)A(0x66be00))
#define xRam005c6e94 (*(xunknown4 *)A(0x5c6e94))
#define iRam005c6e90 (*(int4 *)A(0x5c6e90))
#define xRam0066be04 (*(xunknown4 *)A(0x66be04))
int4 __cdecl sub_58d030(void);
int4 __cdecl sub_58d030(void)

{
  iRam0066be00 = iRam005c6e90;
  xRam0066be04 = xRam005c6e94;
  return iRam005c6e90;
}
#undef iRam0066be00
#undef xRam005c6e94
#undef iRam005c6e90
#undef xRam0066be04

/* 58d050 */
#define fRam0066bde8 (*(float8 *)A(0x66bde8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c6e80 (*(float8 *)A(0x5c6e80))
int4 __cdecl sub_58d050(void);
int4 __cdecl sub_58d050(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bde8 = fRam005a7668 / _iRam005c6e80;
  return in_EAX;
}
#undef fRam0066bde8
#undef fRam005a7668
#undef _iRam005c6e80

/* 58d070 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005c6e80 (*(float8 *)A(0x5c6e80))
#define fRam0066be10 (*(float8 *)A(0x66be10))
int4 __cdecl sub_58d070(void);
int4 __cdecl sub_58d070(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be10 = _iRam005c6e80 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005c6e80
#undef fRam0066be10

/* 58d090 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066bdf8 (*(float8 *)A(0x66bdf8))
#define _iRam005c6e90 (*(float8 *)A(0x5c6e90))
int4 __cdecl sub_58d090(void);
int4 __cdecl sub_58d090(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bdf8 = fRam005a7678 / _iRam005c6e90;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066bdf8
#undef _iRam005c6e90

/* 58d0b0 */
#define fRam0066be08 (*(float8 *)A(0x66be08))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c6e90 (*(float8 *)A(0x5c6e90))
int4 __cdecl sub_58d0b0(void);
int4 __cdecl sub_58d0b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be08 = _iRam005c6e90 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066be08
#undef fRam005a7680
#undef _iRam005c6e90

/* 58d0d0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_58d0d0(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58d0d0(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5c71d8);
    this[0xd0d] = A(0x5c71d0);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c6ef0);
  this[0xd0c] = A(0x5c6ebc);
  this[0xd93] = A(0x5c6eac);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c6e9c);
  this[0xf18] = a1;
  *(xunknown1 *)(this + 0xf19) = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58d1b0 */
extern int4 __thiscall sub_58d1e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58d1b0(int4 *this, int4 a1);
int4 __thiscall sub_58d1b0(int4 *this, int4 a1)

{
  sub_58d1e0(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58d1e0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_58d1e0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_58d1e0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c6ef0);
  this[0xd0c] = A(0x5c6ebc);
  this[0xd93] = A(0x5c6eac);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c6e9c);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 58d220 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_58d220(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_58d220(int4 *this, int4 a1, int4 a2)

{
  char _stk[1084] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  iVar1 = *this;
  iVar4 = 4;
  this[1] = iVar2;
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x65758c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar3),(int4)(iVar4));
  piVar3 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)Petz5Filmstrip__ctor(piVar3,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar3;
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x657564));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  iVar2 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -20000;
  *(xunknown1 *)(this + 0xede) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58d310 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_58d310(int4 *this, int4 a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_58d310(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;

  
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(a1 * 4 + A(0x65750c)));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,*(char **)(a1 * 4 + A(0x65750c))); { extern void __cdecl dlx_knight(int4*,int4); dlx_knight((int4*)aiStack_10,0); }   /* DELUXE */
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef aiStack_10

/* 58d380 */
extern int4 __thiscall sub_58d1e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58d380(int4 *this, int4 a1);
int4 __thiscall sub_58d380(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58d1e0(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58d390 */
extern int4 __thiscall sub_58d1e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58d390(int4 *this, int4 a1);
int4 __thiscall sub_58d390(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_58d1e0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58d3a0 */
#define iRam0066be28 (*(int4 *)A(0x66be28))
#define xRam005c71ec (*(xunknown4 *)A(0x5c71ec))
#define iRam005c71e8 (*(int4 *)A(0x5c71e8))
#define xRam0066be2c (*(xunknown4 *)A(0x66be2c))
int4 __cdecl sub_58d3a0(void);
int4 __cdecl sub_58d3a0(void)

{
  iRam0066be28 = iRam005c71e8;
  xRam0066be2c = xRam005c71ec;
  return iRam005c71e8;
}
#undef iRam0066be28
#undef xRam005c71ec
#undef iRam005c71e8
#undef xRam0066be2c

/* 58d3c0 */
#define iRam0066be18 (*(int4 *)A(0x66be18))
#define xRam005c71f4 (*(xunknown4 *)A(0x5c71f4))
#define xRam0066be1c (*(xunknown4 *)A(0x66be1c))
#define iRam005c71f0 (*(int4 *)A(0x5c71f0))
int4 __cdecl sub_58d3c0(void);
int4 __cdecl sub_58d3c0(void)

{
  iRam0066be18 = iRam005c71f0;
  xRam0066be1c = xRam005c71f4;
  return iRam005c71f0;
}
#undef iRam0066be18
#undef xRam005c71f4
#undef xRam0066be1c
#undef iRam005c71f0

/* 58d3e0 */
#define xRam005c71fc (*(xunknown4 *)A(0x5c71fc))
#define xRam0066be3c (*(xunknown4 *)A(0x66be3c))
#define iRam0066be38 (*(int4 *)A(0x66be38))
#define iRam005c71f8 (*(int4 *)A(0x5c71f8))
int4 __cdecl sub_58d3e0(void);
int4 __cdecl sub_58d3e0(void)

{
  iRam0066be38 = iRam005c71f8;
  xRam0066be3c = xRam005c71fc;
  return iRam005c71f8;
}
#undef xRam005c71fc
#undef xRam0066be3c
#undef iRam0066be38
#undef iRam005c71f8

/* 58d400 */
#define _iRam005c71e8 (*(float8 *)A(0x5c71e8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066be20 (*(float8 *)A(0x66be20))
int4 __cdecl sub_58d400(void);
int4 __cdecl sub_58d400(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be20 = fRam005a7668 / _iRam005c71e8;
  return in_EAX;
}
#undef _iRam005c71e8
#undef fRam005a7668
#undef fRam0066be20

/* 58d420 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066be48 (*(float8 *)A(0x66be48))
#define _iRam005c71e8 (*(float8 *)A(0x5c71e8))
int4 __cdecl sub_58d420(void);
int4 __cdecl sub_58d420(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be48 = _iRam005c71e8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066be48
#undef _iRam005c71e8

/* 58d440 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066be30 (*(float8 *)A(0x66be30))
#define _iRam005c71f8 (*(float8 *)A(0x5c71f8))
int4 __cdecl sub_58d440(void);
int4 __cdecl sub_58d440(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be30 = fRam005a7678 / _iRam005c71f8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066be30
#undef _iRam005c71f8

/* 58d460 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c71f8 (*(float8 *)A(0x5c71f8))
#define fRam0066be40 (*(float8 *)A(0x66be40))
int4 __cdecl sub_58d460(void);
int4 __cdecl sub_58d460(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be40 = _iRam005c71f8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005c71f8
#undef fRam0066be40

/* 58d480 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_58d480(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58d480(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5c7540);
    this[0xd0d] = A(0x5c7538);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c7258);
  this[0xd0c] = A(0x5c7224);
  this[0xd93] = A(0x5c7214);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c7204);
  this[0xf18] = a1;
  *(xunknown1 *)(this + 0xf19) = 1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58d560 */
extern int4 __thiscall sub_58d590(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58d560(int4 *this, int4 a1);
int4 __thiscall sub_58d560(int4 *this, int4 a1)

{
  sub_58d590(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58d7a0 */
#define fRam0066be58 (*(float8 *)A(0x66be58))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c7550 (*(float8 *)A(0x5c7550))
int4 __cdecl sub_58d7a0(void);
int4 __cdecl sub_58d7a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be58 = fRam005a7668 / _iRam005c7550;
  return in_EAX;
}
#undef fRam0066be58
#undef fRam005a7668
#undef _iRam005c7550

/* 58d7c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066be80 (*(float8 *)A(0x66be80))
#define _iRam005c7550 (*(float8 *)A(0x5c7550))
int4 __cdecl sub_58d7c0(void);
int4 __cdecl sub_58d7c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be80 = _iRam005c7550 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066be80
#undef _iRam005c7550

/* 58d7e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c7560 (*(float8 *)A(0x5c7560))
#define fRam0066be68 (*(float8 *)A(0x66be68))
int4 __cdecl sub_58d7e0(void);
int4 __cdecl sub_58d7e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be68 = fRam005a7678 / _iRam005c7560;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c7560
#undef fRam0066be68

/* 58d800 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c7560 (*(float8 *)A(0x5c7560))
#define fRam0066be78 (*(float8 *)A(0x66be78))
int4 __cdecl sub_58d800(void);
int4 __cdecl sub_58d800(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066be78 = _iRam005c7560 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005c7560
#undef fRam0066be78

/* 58d820 */
extern int4 __thiscall sub_5935a0(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_58d820(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58d820(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar2 = this + 0x10b8;
    this[0x4c] = A(0x5c78f0);
    this[0xd0d] = A(0x5c78e8);
    this[0x10ba] = (int4)piVar2;
    this[0x10b9] = (int4)piVar2;
    *piVar2 = A(0x5a76d0);
    xStack_4 = 0;
  }
  sub_5935a0(this,a1,0);
  xStack_4 = 1;
  this[0x10a3] = 0;
  this[0x10a4] = 0;
  this[0x10a5] = 0;
  iVar1 = sub_463ff0(0);
  this[0x10a3] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  this[0x10a6] = 0;
  this[0x10a7] = 0;
  this[0x10a8] = 0;
  iVar1 = sub_463ff0(0);
  this[0x10a6] = iVar1;
  *this = A(0x5c75c0);
  this[0xd0c] = A(0x5c758c);
  this[0xd93] = A(0x5c757c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c756c);
  this[0xf19] = a2;
  this[0x10b6] = 0;
  *(xunknown1 *)((int4)this + 0x4281) = 0;
  *(xunknown1 *)((int4)this + 0x4282) = 0;
  this[0x10a1] = 2;
  this[0x10a2] = 0;
  *(xunknown1 *)(this + 0x10a0) = 0;
  this[0x10af] = 0;
  this[0x10b0] = 0;
  *(xunknown1 *)(this + 0x109f) = 0;
  piVar2 = this + 0x10a9;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  pxVar3 = (xunknown4 *)this[0x10a3];
  for (iVar1 = this[0x10a4]; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  pxVar3 = (xunknown4 *)this[0x10a6];
  for (iVar1 = this[0x10a7]; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58d990 */
extern int4 __thiscall sub_58d9c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58d990(int4 *this, int4 a1);
int4 __thiscall sub_58d990(int4 *this, int4 a1)

{
  sub_58d9c0(this);
  XSmartObject__dtor(this + 0x10b8);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58d9c0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_593780(int4 *this);
int4 __thiscall sub_58d9c0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_58d9c0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  void *pvVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c75c0);
  this[0xd0c] = A(0x5c758c);
  this[0xd93] = A(0x5c757c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c756c);
  iStack_4 = 2;
  piVar4 = this + 0x10a9;
  iVar3 = 6;
  do {
    piVar1 = (int4 *)*piVar4;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar4 = (int4 *)this[0x10b0];
  if (piVar4 != (int4 *)0x0) {
    if (piVar4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
      this[0x10b0] = 0;
    }
    this[0x10b0] = 0;
  }
  piVar4 = (int4 *)this[0x10af];
  if (piVar4 != (int4 *)0x0) {
    if (piVar4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
      this[0x10af] = 0;
    }
    this[0x10af] = 0;
  }
  pvVar2 = (void *)this[0x10a6];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[0x10a6] = 0;
  }
  pvVar2 = (void *)this[0x10a3];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[0x10a3] = 0;
  }
  iStack_4 = 0xffffffff;
  iVar3 = sub_593780(this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 58dae0 */
extern int4 __thiscall sub_589780(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_4e93a0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_589340(int4 *this, int4 a1);
extern int4 __thiscall sub_593850(int4 *this, int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall sub_5898f0(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4e9250(int4 *this, int4 a1);
int4 __thiscall sub_58dae0(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58dae0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown2 extraout_var=0;
  int4 *piVar4;
  xunknown2 extraout_var_00=0;
  xunknown2 extraout_var_01=0;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  sub_593850(this,a1);
  iVar5 = 0;
  piVar4 = this + 0x10a9;
  do {
    piVar2 = (int4 *)sub_463ff0(0x3c84);
    xStack_4 = 0;
    if (piVar2 == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = sub_589780(piVar2,iVar5,1);
    }
    *piVar4 = iVar3;
    piVar2 = (int4 *)this[0xf19];
    xStack_4 = 0xffffffff;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
    iVar1 = GetNewSessionID(4000);
    sub_5898f0((int4 *)*piVar4,CONCAT22(extraout_var,iVar1),iVar3);
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 6);
  piVar4 = (int4 *)sub_463ff0(0x3c74);
  xStack_4 = 1;
  if (piVar4 == (int4 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = sub_4e9250(piVar4,1);
  }
  piVar4 = (int4 *)this[0xf19];
  this[0x10b0] = iVar5;
  xStack_4 = 0xffffffff;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0xa8))))((int4)(piVar4));
  iVar1 = GetNewSessionID(4000);
  sub_4e93a0((int4 *)this[0x10b0],CONCAT22(extraout_var_00,iVar1),iVar5);
  piVar4 = (int4 *)sub_463ff0(0x3c6c);
  xStack_4 = 2;
  if (piVar4 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)sub_589340(piVar4,1);
  }
  piVar2 = (int4 *)this[0xf19];
  this[0x10af] = (int4)piVar4;
  iVar5 = *piVar4;
  xStack_4 = 0xffffffff;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
  iVar1 = GetNewSessionID(4000);
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2d8))))((int4)((int4 *)this[0x10af]),(int4)(CONCAT22(extraout_var_01,iVar1)),(int4)(iVar3));
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)iVar5 >> 8),1);
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58d590 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_58d590(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_58d590(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c7258);
  this[0xd0c] = A(0x5c7224);
  this[0xd93] = A(0x5c7214);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c7204);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 58d5d0 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_58d5d0(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_58d5d0(int4 *this, int4 a1, int4 a2)

{
  char _stk[1084] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  iVar1 = *this;
  iVar4 = 4;
  this[1] = iVar2;
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x657708));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar3),(int4)(iVar4));
  piVar3 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)Petz5Filmstrip__ctor(piVar3,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar3;
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x6576d8));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  iVar2 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -30000;
  *(xunknown1 *)(this + 0xede) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58d6c0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define pcRam006576ac (*(char **)A(0x6576ac))
int4 __thiscall sub_58d6c0(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_58d6c0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;

  
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],pcRam006576ac);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,pcRam006576ac); { extern void __cdecl dlx_knight(int4*,int4); dlx_knight((int4*)aiStack_10,0); }   /* DELUXE */
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef pcRam006576ac
#undef aiStack_10

/* 58d720 */
extern int4 __thiscall sub_58d590(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58d720(int4 *this, int4 a1);
int4 __thiscall sub_58d720(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58d590(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58d730 */
extern int4 __thiscall sub_58d590(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58d730(int4 *this, int4 a1);
int4 __thiscall sub_58d730(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_58d590(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58d740 */
#define xRam005c7554 (*(xunknown4 *)A(0x5c7554))
#define iRam005c7550 (*(int4 *)A(0x5c7550))
#define xRam0066be64 (*(xunknown4 *)A(0x66be64))
#define iRam0066be60 (*(int4 *)A(0x66be60))
int4 __cdecl sub_58d740(void);
int4 __cdecl sub_58d740(void)

{
  iRam0066be60 = iRam005c7550;
  xRam0066be64 = xRam005c7554;
  return iRam005c7550;
}
#undef xRam005c7554
#undef iRam005c7550
#undef xRam0066be64
#undef iRam0066be60

/* 58d760 */
#define iRam0066be50 (*(int4 *)A(0x66be50))
#define iRam005c7558 (*(int4 *)A(0x5c7558))
#define xRam0066be54 (*(xunknown4 *)A(0x66be54))
#define xRam005c755c (*(xunknown4 *)A(0x5c755c))
int4 __cdecl sub_58d760(void);
int4 __cdecl sub_58d760(void)

{
  iRam0066be50 = iRam005c7558;
  xRam0066be54 = xRam005c755c;
  return iRam005c7558;
}
#undef iRam0066be50
#undef iRam005c7558
#undef xRam0066be54
#undef xRam005c755c

/* 58d780 */
#define xRam0066be74 (*(xunknown4 *)A(0x66be74))
#define iRam005c7560 (*(int4 *)A(0x5c7560))
#define xRam005c7564 (*(xunknown4 *)A(0x5c7564))
#define iRam0066be70 (*(int4 *)A(0x66be70))
int4 __cdecl sub_58d780(void);
int4 __cdecl sub_58d780(void)

{
  iRam0066be70 = iRam005c7560;
  xRam0066be74 = xRam005c7564;
  return iRam005c7560;
}
#undef xRam0066be74
#undef iRam005c7560
#undef xRam005c7564
#undef iRam0066be70

/* 58dc40 */
int4 __thiscall sub_58dc40(int4 *this, int4 a1);
#define aiStack_64 (*(int4 (*) [5])(_stk+0))
#define aiStack_50 (*(int4 (*) [5])(_stk+20))
#define aiStack_3c (*(int4 (*) [5])(_stk+40))
#define aiStack_28 (*(int4 (*) [5])(_stk+60))
#define aiStack_14 (*(int4 (*) [5])(_stk+80))
int4 __thiscall sub_58dc40(int4 *this, int4 a1)

{
  char _stk[100] __attribute__((aligned(4)));

  int4 iVar1;





  
  switch((int4)(a1)) {
  case 0:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_64),(int4)(0x17),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 2:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_50),(int4)(10),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 3:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_3c),(int4)(0x18),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 4:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_28),(int4)(0x28),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 5:
    a1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_14),(int4)(2),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
  }
  return a1;
}
#undef aiStack_64
#undef aiStack_50
#undef aiStack_3c
#undef aiStack_28
#undef aiStack_14

/* 58dd30 */
int4 __thiscall sub_58dd30(int4 *this);
int4 __thiscall sub_58dd30(int4 *this)

{
  int4 iVar1;
  
  if (((*(char *)((int4)this + 0x4281) == '\0') &&
      (iVar1 = *(int4 *)(*(int4 *)(this[0x10af] + 0x3c24) + 0x114),
      *(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98))) && ((char)this[0x10a0] == '\0')) {
    *(xunknown1 *)(this + 0x10a0) = 1;
  }
  iVar1 = *(int4 *)(*(int4 *)(this[0x10af] + 0x3c24) + 0x114);
  if ((*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) &&
     (iVar1 = CONCAT31((unkint3)((uint4)iVar1 >> 8),(char)this[0x10a0]), (char)this[0x10a0] != '\0')
     ) {
    *(xunknown1 *)((int4)this + 0x4281) = 1;
  }
  if (*(char *)((int4)this + 0x4281) != '\0') {
    this[0xf1b] = 1;
  }
  return CONCAT31((unkint3)((uint4)iVar1 >> 8),*(char *)((int4)this + 0x4281));
}

/* 58ddc0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall sub_58ddc0(int4 *this);
#define iStack_14 (*(int4 *)(_stk+0))
#define iStack_10 (*(int4 *)(_stk+4))
#define aiStack_c (*(int4 (*) [3])(_stk+8))
int4 __thiscall sub_58ddc0(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  int4 iVar7;



  
  piVar1 = this + 0x10a3;
  iStack_10 = this[0x10a2] + 1;
  this[0x10a4] = 0;
  if (0 < iStack_10) {
    do {
      pcVar2 = pcRam005a73a8;
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 5);
      if ((0 < this[0x10a4]) && (iVar3 == *(int4 *)(*piVar1 + -4 + this[0x10a4] * 4))) {
        do {
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 5);
        } while (iVar3 == *(int4 *)(*piVar1 + -4 + this[0x10a4] * 4));
      }
      iVar7 = this[0x10a4] + 1;
      if (this[0x10a5] < iVar7) {
        iVar4 = this[0x10a5] * 2;
        aiStack_c[1] = iVar4;
        aiStack_c[2] = iVar7;
        aiStack_c[0] = 1;
        piVar5 = aiStack_c;
        if (0 < iVar4) {
          piVar5 = aiStack_c + 1;
        }
        if (*piVar5 < iVar7) {
          piVar5 = aiStack_c + 2;
        }
        iVar7 = *piVar5;
        iStack_14 = *piVar1;
        this[0x10a5] = iVar7;
        pxVar6 = (xunknown4 *)sub_463ff0(iVar7 * 4);
        iVar7 = this[0x10a4];
        *piVar1 = (int4)pxVar6;
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pxVar6 = 0;
          pxVar6 = pxVar6 + 1;
        }
        sub_49f220(*piVar1,iStack_14,this[0x10a4]);
        sub_48ad00((int4)&iStack_14,this[0x10a4]);
      }
      iVar7 = this[0x10a4];
      this[0x10a4] = iVar7 + 1;
      piVar5 = (int4 *)(*piVar1 + -4 + (iVar7 + 1) * 4);
      *piVar5 = 0;
      *piVar5 = iVar3;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
    iStack_10 = 0;
  }
  this[0x10b6] = 0;
  this[0xf1b] = 2;
  *(xunknown1 *)((int4)this + 0x4282) = 0;
  return iStack_10;
}
#undef pcRam005a73a8
#undef iStack_14
#undef iStack_10
#undef aiStack_c

/* 58df00 */
int4 __thiscall sub_58df00(int4 *this);
#define axStack_10 (*(xunknown1 (*) [12])(_stk+0))
#define uStack_4 (*(uint4 *)(_stk+12))
int4 __thiscall sub_58df00(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[16] __attribute__((aligned(4)));

  int4 in_EAX=_rEAX;
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;


  
  if (*(char *)((int4)this + 0x4282) != '\0') {
    this[0xf1b] = 3;
    return in_EAX;
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)axStack_10));
  iVar3 = *(int4 *)(this[0x10a3] + this[0x10b6] * 4);
  if (*(char *)(this[iVar3 + 0x10a9] + 0x3c64) == '\0') {
    iVar1 = this[0x10a1] + (uStack_4 & 0xffff);
    this[0x10b5] = iVar1;
    if (0x3b < iVar1) {
      this[0x10b5] = iVar1 + -0x3c;
    }
  }
  if ((uStack_4 & 0xffff) == this[0x10b5]) {
    iVar4 = 1;
    *(xunknown1 *)(this[iVar3 + 0x10a9] + 0x3c64) = 0;
    iVar1 = *(int4 *)this[iVar3 + 0x10a9];
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar1 + 0x28))))((int4)((int4 *)this[iVar3 + 0x10a9]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x48))))((int4)((int4 *)this[iVar3 + 0x10a9]),(int4)(iVar2),(int4)(iVar4));
    iVar1 = this[0x10b6];
    this[0x10b6] = iVar1 + 1;
    if (iVar1 + 1 == this[0x10a2] + 1) {
      *(xunknown1 *)((int4)this + 0x4282) = 1;
    }
  }
  else {
    *(xunknown1 *)(this[iVar3 + 0x10a9] + 0x3c64) = 1;
    *(xunknown1 *)((int4)this + 0x4282) = 0;
  }
  iVar4 = 1;
  iVar1 = *(int4 *)this[iVar3 + 0x10a9];
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar1 + 0x28))))((int4)((int4 *)this[iVar3 + 0x10a9]));
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x48))))((int4)((int4 *)this[iVar3 + 0x10a9]),(int4)(iVar2),(int4)(iVar4));
  return iVar3;
}
#undef axStack_10
#undef uStack_4

/* 58dd00 */
int4 __thiscall sub_58dd00(int4 *this);
int4 __thiscall sub_58dd00(int4 *this)

{
  int4 iVar1;
  
  this[0xf1b] = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x30c))))((int4)(this),(int4)(0));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(0));
  return iVar1;
}
