#include "petz.h"

/* 4e9160 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e9160(int4 *this, int4 a1);
int4 __thiscall sub_4e9160(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xfe0;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e9170 */
#define xRam0066ac64 (*(xunknown4 *)A(0x66ac64))
#define iRam005bb6c8 (*(int4 *)A(0x5bb6c8))
#define xRam005bb6cc (*(xunknown4 *)A(0x5bb6cc))
#define iRam0066ac60 (*(int4 *)A(0x66ac60))
int4 __cdecl sub_4e9170(void);
int4 __cdecl sub_4e9170(void)

{
  iRam0066ac60 = iRam005bb6c8;
  xRam0066ac64 = xRam005bb6cc;
  return iRam005bb6c8;
}
#undef xRam0066ac64
#undef iRam005bb6c8
#undef xRam005bb6cc
#undef iRam0066ac60

/* 4e9190 */
#define iRam005bb6d0 (*(int4 *)A(0x5bb6d0))
#define iRam0066ac50 (*(int4 *)A(0x66ac50))
#define xRam005bb6d4 (*(xunknown4 *)A(0x5bb6d4))
#define xRam0066ac54 (*(xunknown4 *)A(0x66ac54))
int4 __cdecl sub_4e9190(void);
int4 __cdecl sub_4e9190(void)

{
  iRam0066ac50 = iRam005bb6d0;
  xRam0066ac54 = xRam005bb6d4;
  return iRam005bb6d0;
}
#undef iRam005bb6d0
#undef iRam0066ac50
#undef xRam005bb6d4
#undef xRam0066ac54

/* 4e91b0 */
#define xRam005bb6dc (*(xunknown4 *)A(0x5bb6dc))
#define iRam005bb6d8 (*(int4 *)A(0x5bb6d8))
#define iRam0066ac70 (*(int4 *)A(0x66ac70))
#define xRam0066ac74 (*(xunknown4 *)A(0x66ac74))
int4 __cdecl sub_4e91b0(void);
int4 __cdecl sub_4e91b0(void)

{
  iRam0066ac70 = iRam005bb6d8;
  xRam0066ac74 = xRam005bb6dc;
  return iRam005bb6d8;
}
#undef xRam005bb6dc
#undef iRam005bb6d8
#undef iRam0066ac70
#undef xRam0066ac74

/* 4e91d0 */
#define _iRam005bb6c8 (*(float8 *)A(0x5bb6c8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066ac58 (*(float8 *)A(0x66ac58))
int4 __cdecl sub_4e91d0(void);
int4 __cdecl sub_4e91d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac58 = fRam005a7668 / _iRam005bb6c8;
  return in_EAX;
}
#undef _iRam005bb6c8
#undef fRam005a7668
#undef fRam0066ac58

/* 4e91f0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bb6c8 (*(float8 *)A(0x5bb6c8))
#define fRam0066ac80 (*(float8 *)A(0x66ac80))
int4 __cdecl sub_4e91f0(void);
int4 __cdecl sub_4e91f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac80 = _iRam005bb6c8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bb6c8
#undef fRam0066ac80

/* 4e9210 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066ac68 (*(float8 *)A(0x66ac68))
#define fRam005bb6d8 (*(float8 *)A(0x5bb6d8))
int4 __cdecl sub_4e9210(void);
int4 __cdecl sub_4e9210(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac68 = fRam005a7678 / fRam005bb6d8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066ac68
#undef fRam005bb6d8

/* 4e9230 */
#define fRam0066ac78 (*(float8 *)A(0x66ac78))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005bb6d8 (*(float8 *)A(0x5bb6d8))
int4 __cdecl sub_4e9230(void);
int4 __cdecl sub_4e9230(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac78 = fRam005bb6d8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066ac78
#undef fRam005a7680
#undef fRam005bb6d8

/* 4e9150 */
extern void __thiscall BannerSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e9150(int4 *this, int4 a1);
int4 __thiscall sub_4e9150(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  BannerSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x24d);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e9250 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_4e9250(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4e9250(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5bba18);
    this[0xd0d] = A(0x5bba10);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5bb738);
  this[0xd0c] = A(0x5bb704);
  this[0xd93] = A(0x5bb6f4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bb6e4);
  *(xunknown1 *)(this + 0xf18) = 1;
  this[0xf19] = 6;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e9330 */
extern int4 __thiscall sub_4e9360(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e9330(int4 *this, int4 a1);
int4 __thiscall sub_4e9330(int4 *this, int4 a1)

{
  sub_4e9360(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4e9360 */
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
int4 __thiscall sub_4e9360(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_4e9360(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5bb738);
  this[0xd0c] = A(0x5bb704);
  this[0xd93] = A(0x5bb6f4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bb6e4);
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

/* 4e93a0 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4e93a0(int4 *this, int4 a1, int4 a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_4e93a0(int4 *this, int4 a1, int4 a2)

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
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x64aed4));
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
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x64aea8));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  iVar2 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = 20000;
  *(xunknown1 *)(this + 0xede) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e9490 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall AlpoSprite__SetDrawPoint(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
int4 __thiscall sub_4e9490(int4 *this, int4 a1);
#define iStack_118 (*(int4 *)(_stk+0))
#define iStack_114 (*(int4 *)(_stk+4))
#define aiStack_110 (*(int4 (*) [4])(_stk+8))
#define acStack_100 (*(char (*) [256])(_stk+24))
int4 __thiscall sub_4e9490(int4 *this, int4 a1)

{
  char _stk[280] __attribute__((aligned(4)));

  int4 iVar1;
  int4 a1_1;




  
  this[0xf19] = a1;
  switch((int4)(a1)) {
  case 0:
    iStack_118 = A(0x64af10);
    iVar1 = 400;
    a1_1 = 0x1a9;
    break;
  case 1:
    iStack_118 = A(0x64af00);
    iVar1 = 0x267;
    a1_1 = 0x1a9;
    break;
  case 2:
    iStack_118 = A(0x64af08);
    iVar1 = 0x2a3;
    a1_1 = 700;
    break;
  case 3:
    iStack_118 = A(0x64aef8);
    iVar1 = 900;
    a1_1 = 0x20d;
    break;
  case 4:
    iStack_118 = A(0x64aefc);
    iVar1 = 0x15e;
    a1_1 = 700;
    break;
  case 5:
    iStack_118 = A(0x64aef4);
    iVar1 = 0x73;
    a1_1 = 0x20d;
    break;
  default:
    iVar1 = iStack_118;
    a1_1 = iStack_114;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x64aee4)),(int4)(iStack_118));
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_100);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_110,acStack_100);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_110));
  AlpoSprite__SetDrawPoint(this,&iStack_118,iVar1,a1_1);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef iStack_118
#undef iStack_114
#undef aiStack_110
#undef acStack_100

/* 4e95c0 */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __thiscall AlpoSprite__SetDrawPoint(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
int4 __thiscall sub_4e95c0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define aiStack_10 (*(int4 (*) [4])(_stk+8))
int4 __thiscall sub_4e95c0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[24] __attribute__((aligned(4)));

  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;



  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),(char)this[0xf18]);
  if ((char)this[0xf18] != '\0') {
    Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_10,*(int2 *)(this[0xf09] + 0x112));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
    if (this[0xf19] != 6) {
      switch(this[0xf19]) {
      case 0:
        iStack_18 = 400;
        iStack_14 = 0x1a9;
        break;
      case 1:
        iStack_18 = 0x267;
        iStack_14 = 0x1a9;
        break;
      case 2:
        iStack_18 = 0x2a3;
        iStack_14 = 700;
        break;
      case 3:
        iStack_18 = 900;
        iStack_14 = 0x20d;
        break;
      case 4:
        iStack_18 = 0x15e;
        iStack_14 = 700;
        break;
      case 5:
        iStack_18 = 0x73;
        iStack_14 = 0x20d;
        break;
      default:
      }
      AlpoSprite__SetDrawPoint(this,&iStack_18,iStack_18,iStack_14);
    }
    AlpoSprite__Draw(this,(int4 *)a1,(int4 *)a2,(int4 *)a3,a4);
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef iStack_18
#undef iStack_14
#undef aiStack_10

/* 4e96b0 */
extern int4 __thiscall sub_4e9360(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e96b0(int4 *this, int4 a1);
int4 __thiscall sub_4e96b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_4e9360(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e96c0 */
extern int4 __thiscall sub_4e9360(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e96c0(int4 *this, int4 a1);
int4 __thiscall sub_4e96c0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_4e9360(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4e96d0 */
#define iRam005bba28 (*(int4 *)A(0x5bba28))
#define iRam0066ac98 (*(int4 *)A(0x66ac98))
#define xRam005bba2c (*(xunknown4 *)A(0x5bba2c))
#define xRam0066ac9c (*(xunknown4 *)A(0x66ac9c))
int4 __cdecl sub_4e96d0(void);
int4 __cdecl sub_4e96d0(void)

{
  iRam0066ac98 = iRam005bba28;
  xRam0066ac9c = xRam005bba2c;
  return iRam005bba28;
}
#undef iRam005bba28
#undef iRam0066ac98
#undef xRam005bba2c
#undef xRam0066ac9c

/* 4e96f0 */
#define xRam0066ac8c (*(xunknown4 *)A(0x66ac8c))
#define xRam005bba34 (*(xunknown4 *)A(0x5bba34))
#define iRam005bba30 (*(int4 *)A(0x5bba30))
#define iRam0066ac88 (*(int4 *)A(0x66ac88))
int4 __cdecl sub_4e96f0(void);
int4 __cdecl sub_4e96f0(void)

{
  iRam0066ac88 = iRam005bba30;
  xRam0066ac8c = xRam005bba34;
  return iRam005bba30;
}
#undef xRam0066ac8c
#undef xRam005bba34
#undef iRam005bba30
#undef iRam0066ac88

/* 4e9710 */
#define iRam0066aca8 (*(int4 *)A(0x66aca8))
#define xRam0066acac (*(xunknown4 *)A(0x66acac))
#define xRam005bba3c (*(xunknown4 *)A(0x5bba3c))
#define iRam005bba38 (*(int4 *)A(0x5bba38))
int4 __cdecl sub_4e9710(void);
int4 __cdecl sub_4e9710(void)

{
  iRam0066aca8 = iRam005bba38;
  xRam0066acac = xRam005bba3c;
  return iRam005bba38;
}
#undef iRam0066aca8
#undef xRam0066acac
#undef xRam005bba3c
#undef iRam005bba38

/* 4e9730 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066ac90 (*(float8 *)A(0x66ac90))
#define _iRam005bba28 (*(float8 *)A(0x5bba28))
int4 __cdecl sub_4e9730(void);
int4 __cdecl sub_4e9730(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ac90 = fRam005a7668 / _iRam005bba28;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066ac90
#undef _iRam005bba28

/* 4e9750 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066acb8 (*(float8 *)A(0x66acb8))
#define _iRam005bba28 (*(float8 *)A(0x5bba28))
int4 __cdecl sub_4e9750(void);
int4 __cdecl sub_4e9750(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066acb8 = _iRam005bba28 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066acb8
#undef _iRam005bba28

/* 4e9770 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066aca0 (*(float8 *)A(0x66aca0))
#define _iRam005bba38 (*(float8 *)A(0x5bba38))
int4 __cdecl sub_4e9770(void);
int4 __cdecl sub_4e9770(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066aca0 = fRam005a7678 / _iRam005bba38;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066aca0
#undef _iRam005bba38

/* 4e9790 */
#define fRam0066acb0 (*(float8 *)A(0x66acb0))
#define _iRam005bba38 (*(float8 *)A(0x5bba38))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4e9790(void);
int4 __cdecl sub_4e9790(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066acb0 = _iRam005bba38 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066acb0
#undef _iRam005bba38
#undef fRam005a7680

/* 4e99b0 */
extern void __thiscall Sprite_Prop__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4e99b0(int4 *this, int4 a1);
int4 __thiscall sub_4e99b0(int4 *this, int4 a1)

{
  Sprite_Prop__dtor(this);
  XSmartObject__dtor(this + 0xf2a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4e99e0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4e99e0(int4 *this);
int4 __thiscall sub_4e99e0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
