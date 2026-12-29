#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 587000 */
#define iRam005c2430 (*(int4 *)A(0x5c2430))
#define xRam005c2434 (*(xunknown4 *)A(0x5c2434))
#define xRam0066b9f4 (*(xunknown4 *)A(0x66b9f4))
#define iRam0066b9f0 (*(int4 *)A(0x66b9f0))
int4 __cdecl sub_587000(void);
int4 __cdecl sub_587000(void)

{
  iRam0066b9f0 = iRam005c2430;
  xRam0066b9f4 = xRam005c2434;
  return iRam005c2430;
}
#undef iRam005c2430
#undef xRam005c2434
#undef xRam0066b9f4
#undef iRam0066b9f0

/* 587020 */
#define iRam005c2438 (*(int4 *)A(0x5c2438))
#define xRam0066ba14 (*(xunknown4 *)A(0x66ba14))
#define xRam005c243c (*(xunknown4 *)A(0x5c243c))
#define iRam0066ba10 (*(int4 *)A(0x66ba10))
int4 __cdecl sub_587020(void);
int4 __cdecl sub_587020(void)

{
  iRam0066ba10 = iRam005c2438;
  xRam0066ba14 = xRam005c243c;
  return iRam005c2438;
}
#undef iRam005c2438
#undef xRam0066ba14
#undef xRam005c243c
#undef iRam0066ba10

/* 587040 */
#define fRam0066b9f8 (*(float8 *)A(0x66b9f8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005c2428 (*(float8 *)A(0x5c2428))
int4 __cdecl sub_587040(void);
int4 __cdecl sub_587040(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b9f8 = fRam005a7668 / fRam005c2428;
  return in_EAX;
}
#undef fRam0066b9f8
#undef fRam005a7668
#undef fRam005c2428

/* 587060 */
#define fRam0066ba20 (*(float8 *)A(0x66ba20))
#define fRam005c2428 (*(float8 *)A(0x5c2428))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_587060(void);
int4 __cdecl sub_587060(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba20 = fRam005c2428 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066ba20
#undef fRam005c2428
#undef fRam005a7670

/* 587080 */
#define fRam0066ba08 (*(float8 *)A(0x66ba08))
#define _iRam005c2438 (*(float8 *)A(0x5c2438))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_587080(void);
int4 __cdecl sub_587080(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba08 = fRam005a7678 / _iRam005c2438;
  return in_EAX;
}
#undef fRam0066ba08
#undef _iRam005c2438
#undef fRam005a7678

/* 5870a0 */
#define _iRam005c2438 (*(float8 *)A(0x5c2438))
#define fRam0066ba18 (*(float8 *)A(0x66ba18))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_5870a0(void);
int4 __cdecl sub_5870a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba18 = _iRam005c2438 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005c2438
#undef fRam0066ba18
#undef fRam005a7680

/* 5870c0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_5870c0(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5870c0(int4 *this, int4 a1, int4 a2)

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
    this[0x4c] = A(0x5c2780);
    this[0xd0d] = A(0x5c2778);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c2498);
  this[0xd0c] = A(0x5c2464);
  this[0xd93] = A(0x5c2454);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c2444);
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

/* 5871a0 */
extern int4 __thiscall sub_5871d0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5871a0(int4 *this, int4 a1);
int4 __thiscall sub_5871a0(int4 *this, int4 a1)

{
  sub_5871d0(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5871d0 */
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
int4 __thiscall sub_5871d0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_5871d0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c2498);
  this[0xd0c] = A(0x5c2464);
  this[0xd93] = A(0x5c2454);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c2444);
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

/* 587210 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_587210(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_587210(int4 *this, int4 a1, int4 a2)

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
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x65541c));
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
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x6553f8));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  iVar2 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 587300 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_587300(int4 *this, int4 a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_587300(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;

  
  iVar3 = 1;
  iVar2 = *this;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x28))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(this),(int4)(iVar1),(int4)(iVar3));
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(a1 * 4 + A(0x655388)));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,*(char **)(a1 * 4 + A(0x655388)));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar2;
}
#undef aiStack_10

/* 587370 */
extern int4 __thiscall sub_5871d0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_587370(int4 *this, int4 a1);
int4 __thiscall sub_587370(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_5871d0(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 587380 */
extern int4 __thiscall sub_5871d0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_587380(int4 *this, int4 a1);
int4 __thiscall sub_587380(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_5871d0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 587390 */
#define xRam0066ba3c (*(xunknown4 *)A(0x66ba3c))
#define iRam005c2790 (*(int4 *)A(0x5c2790))
#define iRam0066ba38 (*(int4 *)A(0x66ba38))
#define xRam005c2794 (*(xunknown4 *)A(0x5c2794))
int4 __cdecl sub_587390(void);
int4 __cdecl sub_587390(void)

{
  iRam0066ba38 = iRam005c2790;
  xRam0066ba3c = xRam005c2794;
  return iRam005c2790;
}
#undef xRam0066ba3c
#undef iRam005c2790
#undef iRam0066ba38
#undef xRam005c2794

/* 5873b0 */
#define xRam005c279c (*(xunknown4 *)A(0x5c279c))
#define iRam0066ba28 (*(int4 *)A(0x66ba28))
#define xRam0066ba2c (*(xunknown4 *)A(0x66ba2c))
#define iRam005c2798 (*(int4 *)A(0x5c2798))
int4 __cdecl sub_5873b0(void);
int4 __cdecl sub_5873b0(void)

{
  iRam0066ba28 = iRam005c2798;
  xRam0066ba2c = xRam005c279c;
  return iRam005c2798;
}
#undef xRam005c279c
#undef iRam0066ba28
#undef xRam0066ba2c
#undef iRam005c2798

/* 5873d0 */
#define xRam0066ba4c (*(xunknown4 *)A(0x66ba4c))
#define iRam005c27a0 (*(int4 *)A(0x5c27a0))
#define iRam0066ba48 (*(int4 *)A(0x66ba48))
#define xRam005c27a4 (*(xunknown4 *)A(0x5c27a4))
int4 __cdecl sub_5873d0(void);
int4 __cdecl sub_5873d0(void)

{
  iRam0066ba48 = iRam005c27a0;
  xRam0066ba4c = xRam005c27a4;
  return iRam005c27a0;
}
#undef xRam0066ba4c
#undef iRam005c27a0
#undef iRam0066ba48
#undef xRam005c27a4

/* 5873f0 */
#define fRam0066ba30 (*(float8 *)A(0x66ba30))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c2790 (*(float8 *)A(0x5c2790))
int4 __cdecl sub_5873f0(void);
int4 __cdecl sub_5873f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba30 = fRam005a7668 / _iRam005c2790;
  return in_EAX;
}
#undef fRam0066ba30
#undef fRam005a7668
#undef _iRam005c2790

/* 587410 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066ba58 (*(float8 *)A(0x66ba58))
#define _iRam005c2790 (*(float8 *)A(0x5c2790))
int4 __cdecl sub_587410(void);
int4 __cdecl sub_587410(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba58 = _iRam005c2790 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066ba58
#undef _iRam005c2790

/* 587430 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c27a0 (*(float8 *)A(0x5c27a0))
#define fRam0066ba40 (*(float8 *)A(0x66ba40))
int4 __cdecl sub_587430(void);
int4 __cdecl sub_587430(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba40 = fRam005a7678 / _iRam005c27a0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c27a0
#undef fRam0066ba40

/* 587450 */
#define fRam0066ba50 (*(float8 *)A(0x66ba50))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c27a0 (*(float8 *)A(0x5c27a0))
int4 __cdecl sub_587450(void);
int4 __cdecl sub_587450(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba50 = _iRam005c27a0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066ba50
#undef fRam005a7680
#undef _iRam005c27a0

/* 587470 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_587470(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_587470(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar1 = this + 0xf1e;
    this[0x4c] = A(0x5c2ae8);
    this[0xd0d] = A(0x5c2ae0);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c2800);
  this[0xd0c] = A(0x5c27cc);
  this[0xd93] = A(0x5c27bc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c27ac);
  this[0xf18] = a1;
  *(xunknown1 *)(this + 0xf19) = 0;
  this[0xf1c] = a2;
  this[0xf1d] = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  switch((int4)(a1)) {
  case 0:
    this[0xf1a] = 499;
    this[0xf1b] = 0x1bf;
    break;
  case 1:
    this[0xf1a] = 0x278;
    this[0xf1b] = 0x1c2;
    break;
  case 2:
    this[0xf1a] = 0x326;
    this[0xf1b] = 0x1db;
    break;
  case 3:
    this[0xf1a] = 0x389;
    this[0xf1b] = 0x1dd;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5875d0 */
extern int4 __thiscall sub_587600(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5875d0(int4 *this, int4 a1);
int4 __thiscall sub_5875d0(int4 *this, int4 a1)

{
  sub_587600(this);
  XSmartObject__dtor(this + 0xf1e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 587600 */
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
int4 __thiscall sub_587600(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_587600(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c2800);
  this[0xd0c] = A(0x5c27cc);
  this[0xd93] = A(0x5c27bc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c27ac);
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

/* 587640 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_587640(int4 *this, int4 a1, int4 a2);
#define iStack_550 (*(int4 *)(_stk+0))
#define iStack_54c (*(int4 *)(_stk+4))
#define iStack_548 (*(int4 *)(_stk+8))
#define iStack_544 (*(int4 *)(_stk+12))
#define piStack_540 (*(int4 **)(_stk+16))
#define acStack_53c (*(char (*) [256])(_stk+20))
#define aiStack_43c (*(int4 (*) [268])(_stk+276))
#define xStack_c (*(xunknown4 *)(_stk+1348))
#define xStack_8 (*(xunknown4 *)(_stk+1352))
#define xStack_4 (*(xunknown4 *)(_stk+1356))
int4 __thiscall sub_587640(int4 *this, int4 a1, int4 a2)

{
  char _stk[1360] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;










  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_53c),(int4)(A(0x655580)),(int4)(this[0xf18] + 1));
  iVar2 = *this;
  iVar3 = 4;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x655578));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piStack_540 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piStack_540 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piStack_540,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x655554));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_53c);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],&iStack_550,acStack_53c);
  iVar2 = this[0xf1b];
  iVar3 = this[0xf1a];
  iStack_54c = iStack_54c + iVar2;
  iStack_550 = iStack_550 + iVar3;
  iStack_544 = iStack_544 + iVar2;
  iVar2 = *this;
  iStack_548 = iStack_548 + iVar3;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)((int4)&iStack_550));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iStack_550
#undef iStack_54c
#undef iStack_548
#undef iStack_544
#undef piStack_540
#undef acStack_53c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 587f80 */
#define fRam0066ba68 (*(float8 *)A(0x66ba68))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c2af8 (*(float8 *)A(0x5c2af8))
int4 __cdecl sub_587f80(void);
int4 __cdecl sub_587f80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba68 = fRam005a7668 / _iRam005c2af8;
  return in_EAX;
}
#undef fRam0066ba68
#undef fRam005a7668
#undef _iRam005c2af8

/* 587fa0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066ba90 (*(float8 *)A(0x66ba90))
#define _iRam005c2af8 (*(float8 *)A(0x5c2af8))
int4 __cdecl sub_587fa0(void);
int4 __cdecl sub_587fa0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba90 = _iRam005c2af8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066ba90
#undef _iRam005c2af8

/* 587fc0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c2b08 (*(float8 *)A(0x5c2b08))
#define fRam0066ba78 (*(float8 *)A(0x66ba78))
int4 __cdecl sub_587fc0(void);
int4 __cdecl sub_587fc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba78 = fRam005a7678 / _iRam005c2b08;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c2b08
#undef fRam0066ba78

/* 587fe0 */
#define fRam0066ba88 (*(float8 *)A(0x66ba88))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c2b08 (*(float8 *)A(0x5c2b08))
int4 __cdecl sub_587fe0(void);
int4 __cdecl sub_587fe0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ba88 = _iRam005c2b08 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066ba88
#undef fRam005a7680
#undef _iRam005c2b08

/* 5877c0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_5877c0(int4 *this, int4 a1);
#define iStack_110 (*(int4 *)(_stk+0))
#define iStack_10c (*(int4 *)(_stk+4))
#define iStack_108 (*(int4 *)(_stk+8))
#define iStack_104 (*(int4 *)(_stk+12))
#define acStack_100 (*(char (*) [256])(_stk+16))
int4 __thiscall sub_5877c0(int4 *this, int4 a1)

{
  char _stk[272] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;





  
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x655580)),(int4)(this[0xf18] + 1));
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_100);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],&iStack_110,acStack_100);
  iVar2 = this[0xf1a];
  iVar1 = this[0xf1b];
  iStack_110 = iStack_110 + iVar2;
  iStack_10c = iStack_10c + iVar1;
  iStack_108 = iStack_108 + iVar2;
  iStack_104 = iStack_104 + iVar1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)&iStack_110));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar2;
}
#undef iStack_110
#undef iStack_10c
#undef iStack_108
#undef iStack_104
#undef acStack_100

/* 587870 */
int4 __thiscall sub_587870(int4 *this, int4 a1);
int4 __thiscall sub_587870(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)this[0xf1d];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf1d] = 0;
  }
  iVar2 = this[0xf18];
  switch(this[0xf18]) {
  case 0:
    this[0xf1a] = 499;
    this[0xf1b] = 0x1bf;
    *(xunknown1 *)(this + 0xf19) = (xunknown1)a1;
    return iVar2;
  case 1:
    this[0xf1a] = 0x278;
    this[0xf1b] = 0x1c2;
    *(xunknown1 *)(this + 0xf19) = (xunknown1)a1;
    return iVar2;
  case 2:
    this[0xf1a] = 0x326;
    this[0xf1b] = 0x1db;
    *(xunknown1 *)(this + 0xf19) = (xunknown1)a1;
    return iVar2;
  case 3:
    this[0xf1a] = 0x389;
    this[0xf1b] = 0x1dd;
  }
  *(xunknown1 *)(this + 0xf19) = (xunknown1)a1;
  return iVar2;
}

/* 587940 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall sub_592a00(int4 *this);
extern int4 __thiscall sub_588c00(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall sub_588ab0(int4 *this, int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_5929f0(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall sub_587940(int4 *this);
#define pxStack_138 (*(xunknown4 **)(_stk+0))
#define piStack_134 (*(int4 **)(_stk+4))
#define xStack_130 (*(xunknown4 *)(_stk+8))
#define iStack_12c (*(int4 *)(_stk+12))
#define iStack_128 (*(int4 *)(_stk+16))
#define iStack_124 (*(int4 *)(_stk+20))
#define iStack_120 (*(int4 *)(_stk+24))
#define apiStack_11c (*(int4 *(*) [3])(_stk+28))
#define xStack_110 (*(xunknown4 *)(_stk+40))
#define acStack_10c (*(char (*) [256])(_stk+44))
#define xStack_c (*(xunknown4 *)(_stk+300))
#define xStack_8 (*(xunknown4 *)(_stk+304))
#define iStack_4 (*(int4 *)(_stk+308))
int4 __thiscall sub_587940(int4 *this)

{
  char _stk[312] __attribute__((aligned(4)));

  int4 iVar1;
  code *pcVar2;
  int2 iVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 *piVar6;
  int4 *piVar7;
  xunknown2 extraout_var=0;
  int4 *piVar8;
  xunknown2 extraout_var_00=0;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;













  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxStack_138 = (xunknown4 *)0x0;
  piStack_134 = (int4 *)0x0;
  xStack_130 = 0;
  pxStack_138 = (xunknown4 *)sub_463ff0(0);
  iStack_4 = 0;
  Match__ctor((int4 *)apiStack_11c,0);
  apiStack_11c[0] = (int4 *)A(0x5a76e0);
  xStack_110 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pxStack_138,(int4)apiStack_11c,0);
  dlx_player((int4 *)&pxStack_138,(int4)0);   /* DELUXE */
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor((int4 *)apiStack_11c);
  AlpoSprite__RunUpdate(this);
  if ((char)this[0x20d] == '\0') {
    iStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&pxStack_138,(int4)pxStack_138,piStack_134);
    iVar4 = sub_406510((int4)&pxStack_138);
  }
  else {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x655580)),(int4)(this[0x20c] + 1));
    pcVar2 = pcRam005a73a8;
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar5 = iVar4 >> 2 & 0x80000001;
    bVar9 = uVar5 == 0;
    if ((int4)uVar5 < 0) {
      bVar9 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar9) {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar5 = iVar4 >> 2 & 0x80000007;
      if ((int4)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
      }
      iVar4 = this[0x20e] - uVar5;
    }
    else {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar5 = iVar4 >> 2 & 0x80000007;
      if ((int4)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
      }
      iVar4 = this[0x20e] + uVar5;
    }
    this[0x20e] = iVar4;
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar5 = iVar4 >> 2 & 0x8000000f;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
    }
    this[0x20f] = this[0x20f] + uVar5;
    Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0x1fd],&iStack_12c,acStack_10c);
    iVar4 = this[0x20e];
    iVar1 = this[0x20f];
    iStack_12c = iStack_12c + iVar4;
    iStack_124 = iStack_124 + iVar4;
    iStack_120 = iStack_120 + iVar1;
    piVar8 = this + -0xd0c;
    iStack_128 = iStack_128 + iVar1;
    iVar4 = *piVar8;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2c))))((int4)(piVar8),(int4)((int4)&iStack_12c));
    if (piStack_134 == (int4 *)0x1) {
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)*pxStack_138 + 0x28))))((int4)((int4 *)*pxStack_138));
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x28))))((int4)(piVar8));
      if ((((*piVar7 < piVar6[2]) && (piVar7[1] < piVar6[3])) && (*piVar6 < piVar7[2])) &&
         (piVar6[1] < piVar7[3])) {
        *(xunknown1 *)(this + 0x20d) = 0;
        sub_592a00((int4 *)this[0x210]);
        apiStack_11c[0] = (int4 *)sub_463ff0(0x3c74);
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        if (apiStack_11c[0] == (int4 *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = sub_588ab0(apiStack_11c[0],1);
        }
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        this[0x211] = iVar4;
        iVar3 = GetNewSessionID(4000);
        sub_588c00((int4 *)this[0x211],CONCAT22(extraout_var,iVar3));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x28))))((int4)(piVar8));
        piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x28))))((int4)(piVar8));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x211] + 0x38))))((int4)((int4 *)this[0x211]),(int4)((int4)apiStack_11c),(int4)((piVar8[2] - *piVar8) / 2 + this[0x20e]),(int4)((*(int4 *)(iVar4 + 0xc) - *(int4 *)(iVar4 + 4)) / 2 + this[0x20f]));
        switch(this[0x20c]) {
        case 0:
          this[0x20e] = 499;
          this[0x20f] = 0x1bf;
          break;
        case 1:
          this[0x20e] = 0x278;
          this[0x20f] = 0x1c2;
          break;
        case 2:
          this[0x20e] = 0x326;
          this[0x20f] = 0x1db;
          break;
        case 3:
          this[0x20e] = 0x389;
          this[0x20f] = 0x1dd;
        }
        iStack_4 = 0xffffffff;
        iVar4 = sub_406510((int4)&pxStack_138);
        goto code_r0x00587eab;
      }
    }
    piVar6 = (int4 *)Get_g_CursorSprite();
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x28))))((int4)(piVar8));
    if (((*piVar7 < piVar6[2]) && (piVar7[1] < piVar6[3])) &&
       ((*piVar6 < piVar7[2] && (piVar6[1] < piVar7[3])))) {
      *(xunknown1 *)(this + 0x20d) = 0;
      sub_592a00((int4 *)this[0x210]);
      apiStack_11c[0] = (int4 *)sub_463ff0(0x3c74);
      (*(uint1*)((char*)&iStack_4+0)) = 3;
      (*(uint1*)((char*)&iStack_4+0)) = 3;
      if (apiStack_11c[0] == (int4 *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = sub_588ab0(apiStack_11c[0],1);
      }
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      this[0x211] = iVar4;
      iVar3 = GetNewSessionID(4000);
      sub_588c00((int4 *)this[0x211],CONCAT22(extraout_var_00,iVar3));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x28))))((int4)(piVar8));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x28))))((int4)(piVar8));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x211] + 0x38))))((int4)((int4 *)this[0x211]),(int4)((int4)apiStack_11c),(int4)((piVar6[2] - *piVar6) / 2 + this[0x20e]),(int4)((*(int4 *)(iVar4 + 0xc) - *(int4 *)(iVar4 + 4)) / 2 + this[0x20f]));
      switch(this[0x20c]) {
      case 0:
        this[0x20e] = 499;
        this[0x20f] = 0x1bf;
        break;
      case 1:
        this[0x20e] = 0x278;
        this[0x20f] = 0x1c2;
        break;
      case 2:
        this[0x20e] = 0x326;
        this[0x20f] = 0x1db;
        break;
      case 3:
        this[0x20e] = 0x389;
        this[0x20f] = 0x1dd;
      }
    }
    iVar4 = Get_ShlGlobals();
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x28))))((int4)(piVar8));
    if (((*(int4 *)(iVar4 + 0x2b4) <= *piVar8) || (*(int4 *)(iVar4 + 0x2b8) <= piVar8[1])) ||
       ((piVar8[2] <= *(int4 *)(iVar4 + 0x2ac) || (piVar8[3] <= *(int4 *)(iVar4 + 0x2b0))))) {
      *(xunknown1 *)(this + 0x20d) = 0;
      sub_5929f0((int4 *)this[0x210]);
      switch(this[0x20c]) {
      case 0:
        this[0x20e] = 499;
        this[0x20f] = 0x1bf;
        break;
      case 1:
        this[0x20e] = 0x278;
        this[0x20f] = 0x1c2;
        break;
      case 2:
        this[0x20e] = 0x326;
        this[0x20f] = 0x1db;
        break;
      case 3:
        this[0x20e] = 0x389;
        this[0x20f] = 0x1dd;
      }
    }
    iStack_4 = 0xffffffff;
    iVar4 = 0;
    if (pxStack_138 != (xunknown4 *)0x0) {
      PetzDelete(pxStack_138);
      iVar4 = extraout_EAX;
    }
  }
code_r0x00587eab:
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iRam0066a820
#undef pcRam005a73a8
#undef pxStack_138
#undef piStack_134
#undef xStack_130
#undef iStack_12c
#undef iStack_128
#undef iStack_124
#undef iStack_120
#undef apiStack_11c
#undef xStack_110
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 587f00 */
extern int4 __thiscall sub_587600(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_587f00(int4 *this, int4 a1);
int4 __thiscall sub_587f00(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_587600(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 587f10 */
extern int4 __thiscall sub_587600(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_587f10(int4 *this, int4 a1);
int4 __thiscall sub_587f10(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  sub_587600(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 587f20 */
#define xRam0066ba74 (*(xunknown4 *)A(0x66ba74))
#define xRam005c2afc (*(xunknown4 *)A(0x5c2afc))
#define iRam0066ba70 (*(int4 *)A(0x66ba70))
#define iRam005c2af8 (*(int4 *)A(0x5c2af8))
int4 __cdecl sub_587f20(void);
int4 __cdecl sub_587f20(void)

{
  iRam0066ba70 = iRam005c2af8;
  xRam0066ba74 = xRam005c2afc;
  return iRam005c2af8;
}
#undef xRam0066ba74
#undef xRam005c2afc
#undef iRam0066ba70
#undef iRam005c2af8

/* 587f40 */
#define iRam005c2b00 (*(int4 *)A(0x5c2b00))
#define xRam005c2b04 (*(xunknown4 *)A(0x5c2b04))
#define xRam0066ba64 (*(xunknown4 *)A(0x66ba64))
#define iRam0066ba60 (*(int4 *)A(0x66ba60))
int4 __cdecl sub_587f40(void);
int4 __cdecl sub_587f40(void)

{
  iRam0066ba60 = iRam005c2b00;
  xRam0066ba64 = xRam005c2b04;
  return iRam005c2b00;
}
#undef iRam005c2b00
#undef xRam005c2b04
#undef xRam0066ba64
#undef iRam0066ba60

/* 587f60 */
#define iRam005c2b08 (*(int4 *)A(0x5c2b08))
#define xRam005c2b0c (*(xunknown4 *)A(0x5c2b0c))
#define xRam0066ba84 (*(xunknown4 *)A(0x66ba84))
#define iRam0066ba80 (*(int4 *)A(0x66ba80))
int4 __cdecl sub_587f60(void);
int4 __cdecl sub_587f60(void)

{
  iRam0066ba80 = iRam005c2b08;
  xRam0066ba84 = xRam005c2b0c;
  return iRam005c2b08;
}
#undef iRam005c2b08
#undef xRam005c2b0c
#undef xRam0066ba84
#undef iRam0066ba80
