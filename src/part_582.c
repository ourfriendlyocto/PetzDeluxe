#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 582c50 */
#define iRam005bf868 (*(int4 *)A(0x5bf868))
#define iRam0066b7f8 (*(int4 *)A(0x66b7f8))
#define xRam005bf86c (*(xunknown4 *)A(0x5bf86c))
#define xRam0066b7fc (*(xunknown4 *)A(0x66b7fc))
int4 __cdecl sub_582c50(void);
int4 __cdecl sub_582c50(void)

{
  iRam0066b7f8 = iRam005bf868;
  xRam0066b7fc = xRam005bf86c;
  return iRam005bf868;
}
#undef iRam005bf868
#undef iRam0066b7f8
#undef xRam005bf86c
#undef xRam0066b7fc

/* 582c70 */
#define iRam0066b7e8 (*(int4 *)A(0x66b7e8))
#define iRam005bf870 (*(int4 *)A(0x5bf870))
#define xRam0066b7ec (*(xunknown4 *)A(0x66b7ec))
#define xRam005bf874 (*(xunknown4 *)A(0x5bf874))
int4 __cdecl sub_582c70(void);
int4 __cdecl sub_582c70(void)

{
  iRam0066b7e8 = iRam005bf870;
  xRam0066b7ec = xRam005bf874;
  return iRam005bf870;
}
#undef iRam0066b7e8
#undef iRam005bf870
#undef xRam0066b7ec
#undef xRam005bf874

/* 582c90 */
#define xRam0066b80c (*(xunknown4 *)A(0x66b80c))
#define xRam005bf87c (*(xunknown4 *)A(0x5bf87c))
#define iRam005bf878 (*(int4 *)A(0x5bf878))
#define iRam0066b808 (*(int4 *)A(0x66b808))
int4 __cdecl sub_582c90(void);
int4 __cdecl sub_582c90(void)

{
  iRam0066b808 = iRam005bf878;
  xRam0066b80c = xRam005bf87c;
  return iRam005bf878;
}
#undef xRam0066b80c
#undef xRam005bf87c
#undef iRam005bf878
#undef iRam0066b808

/* 582cb0 */
#define fRam0066b7f0 (*(float8 *)A(0x66b7f0))
#define _iRam005bf868 (*(float8 *)A(0x5bf868))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_582cb0(void);
int4 __cdecl sub_582cb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b7f0 = fRam005a7668 / _iRam005bf868;
  return in_EAX;
}
#undef fRam0066b7f0
#undef _iRam005bf868
#undef fRam005a7668

/* 582cd0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bf868 (*(float8 *)A(0x5bf868))
#define fRam0066b818 (*(float8 *)A(0x66b818))
int4 __cdecl sub_582cd0(void);
int4 __cdecl sub_582cd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b818 = _iRam005bf868 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bf868
#undef fRam0066b818

/* 582cf0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b800 (*(float8 *)A(0x66b800))
#define _iRam005bf878 (*(float8 *)A(0x5bf878))
int4 __cdecl sub_582cf0(void);
int4 __cdecl sub_582cf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b800 = fRam005a7678 / _iRam005bf878;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b800
#undef _iRam005bf878

/* 582d10 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b810 (*(float8 *)A(0x66b810))
#define _iRam005bf878 (*(float8 *)A(0x5bf878))
int4 __cdecl sub_582d10(void);
int4 __cdecl sub_582d10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b810 = _iRam005bf878 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066b810
#undef _iRam005bf878

/* 582d30 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_582d30(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_582d30(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a4 != 0) {
    piVar1 = this + 0xf2e;
    this[0x4c] = A(0x5bfbbc);
    this[0xd0d] = A(0x5bfbb4);
    this[0xf30] = (int4)piVar1;
    this[0xf2f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5bf8d8);
  this[0xd0c] = A(0x5bf8a4);
  this[0xd93] = A(0x5bf894);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bf884);
  this[0xf1a] = a2;
  this[0xf1b] = a3;
  this[0xf18] = a1;
  this[0xf2d] = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  iVar2 = 0;
  piVar1 = this + 0xf1f;
  do {
    *(xunknown1 *)((int4)this + iVar2 + 0x3c70) = 0;
    piVar1[-2] = 0;
    piVar1[-1] = 0;
    *piVar1 = 0;
    piVar1[1] = 0;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 4;
  } while (iVar2 < 4);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 582e40 */
extern int4 __thiscall sub_582e70(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_582e40(int4 *this, int4 a1);
int4 __thiscall sub_582e40(int4 *this, int4 a1)

{
  sub_582e70(this);
  XSmartObject__dtor(this + 0xf2e);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 582e70 */
extern void __thiscall Area__RemoveLedge(int4 *this, int4 *a1);
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_582e70(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_582e70(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *a1;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5bf8d8);
  this[0xd0c] = A(0x5bf8a4);
  this[0xd93] = A(0x5bf894);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bf884);
  a1 = (int4 *)this[0xf19];
  xStack_4 = 0;
  if (a1 != (int4 *)0x0) {
    Area__RemoveLedge((int4 *)this[0xf18],a1);
    this[0xf19] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 582f10 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Ledge__SetBounds(int4 *this, int4 *a1);
extern void __thiscall Area__AddLedge(int4 *this, int4 *a1);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Ledge__ctor(int4 *this, int4 *a1, bool a2, bool a3);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XDLink__Detach(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_582f10(int4 *this, int4 a1, int4 a2);
#define iStack_47c (*(int4 *)(_stk+0))
#define piStack_478 (*(int4 **)(_stk+4))
#define iStack_474 (*(int4 *)(_stk+8))
#define iStack_470 (*(int4 *)(_stk+12))
#define iStack_46c (*(int4 *)(_stk+16))
#define iStack_468 (*(int4 *)(_stk+20))
#define iStack_464 (*(int4 *)(_stk+24))
#define iStack_460 (*(int4 *)(_stk+28))
#define piStack_45c (*(int4 **)(_stk+32))
#define xStack_458 (*(xunknown4 *)(_stk+36))
#define xStack_454 (*(xunknown4 *)(_stk+40))
#define piStack_450 (*(int4 **)(_stk+44))
#define iStack_440 (*(int4 *)(_stk+60))
#define aiStack_43c (*(int4 (*) [268])(_stk+64))
#define xStack_c (*(xunknown4 *)(_stk+1136))
#define xStack_8 (*(xunknown4 *)(_stk+1140))
#define iStack_4 (*(int4 *)(_stk+1144))
int4 __thiscall sub_582f10(int4 *this, int4 a1, int4 a2)

{
  char _stk[1148] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 extraout_EAX=0;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar7;

















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_45c = (int4 *)0x0;
  xStack_458 = 0;
  xStack_454 = 0;
  piStack_45c = (int4 *)sub_463ff0(0);
  iVar2 = *this;
  iVar7 = 4;
  iStack_4 = 0;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x654594));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar7));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piStack_450 = (int4 *)sub_463ff0(0x150);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (piStack_450 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piStack_450,(int4 *)this[1]);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x654568));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x65455c));
  Get_ShlGlobals();
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],&iStack_46c,(char *)A(0x65455c));
  iVar2 = 0x200 - (iStack_464 - iStack_46c) / 2;
  iStack_46c = iStack_46c + iVar2;
  iStack_464 = iStack_464 + iVar2;
  iVar2 = *this;
  iStack_468 = iStack_468 + 500;
  iStack_460 = iStack_460 + 500;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)((int4)&iStack_46c));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  piVar1 = (int4 *)this[0xf18];
  if (piVar1 != (int4 *)0x0) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_47c = *piVar3;
    piStack_478 = (int4 *)piVar3[1];
    iStack_474 = piVar3[2];
    iStack_470 = piVar3[3];
    piStack_450 = (int4 *)sub_463ff0(0x30);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    if (piStack_450 == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)Ledge__ctor(piStack_450,&iStack_47c,true,true);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    this[0xf19] = (int4)piVar3;
    Ledge__SetBounds(piVar3,&iStack_47c);
    Area__AddLedge(piVar1,(int4 *)this[0xf19]);
  }
  XSmartObject__ctor(&iStack_47c);
  iStack_47c = A(0x5a76e0);
  iStack_470 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  sub_41b990(iRam0066a820,(int4)&piStack_45c,(int4)&iStack_47c,0);
  dlx_player((int4 *)&piStack_45c,(int4)0);   /* DELUXE */
  iStack_47c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  if (piStack_478 != &iStack_47c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_478)))((int4)(piStack_478));
    } while (piStack_478 != &iStack_47c);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  iStack_47c = A(0x5a76ac);
  if (piStack_478 != &iStack_47c) {
    XDLink__Detach(&iStack_47c);
  }
  this[0xf2d] = *piStack_45c;
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar2 = *piVar1;
  iVar7 = piVar1[1];
  iVar5 = piVar1[2];
  iStack_440 = piVar1[3];
  uVar4 = iVar5 - iVar2 & 0x80000003;
  if ((int4)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
  }
  iVar5 = uVar4 + (iVar5 - iVar2);
  this = this + 0xf1f;
  iVar6 = 4;
  do {
    this[-2] = iVar2;
    iVar2 = iVar2 + ((int4)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2);
    this[-1] = iVar7 + -200;
    *this = iVar2;
    this[1] = iVar7;
    this = this + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iStack_4 = 0xffffffff;
  iVar2 = 0;
  if (piStack_45c != (int4 *)0x0) {
    PetzDelete(piStack_45c);
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iRam0066a820
#undef iStack_47c
#undef piStack_478
#undef iStack_474
#undef iStack_470
#undef iStack_46c
#undef iStack_468
#undef iStack_464
#undef iStack_460
#undef piStack_45c
#undef xStack_458
#undef xStack_454
#undef piStack_450
#undef iStack_440
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef iStack_4
