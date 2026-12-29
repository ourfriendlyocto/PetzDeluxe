#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 5864f0 */
extern int4 __thiscall sub_585f50(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5864f0(int4 *this, int4 a1);
int4 __thiscall sub_5864f0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf26;
  sub_585f50(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 586500 */
#define iRam0066b9c8 (*(int4 *)A(0x66b9c8))
#define xRam0066b9cc (*(xunknown4 *)A(0x66b9cc))
#define xRam005c1d84 (*(xunknown4 *)A(0x5c1d84))
#define iRam005c1d80 (*(int4 *)A(0x5c1d80))
int4 __cdecl sub_586500(void);
int4 __cdecl sub_586500(void)

{
  iRam0066b9c8 = iRam005c1d80;
  xRam0066b9cc = xRam005c1d84;
  return iRam005c1d80;
}
#undef iRam0066b9c8
#undef xRam0066b9cc
#undef xRam005c1d84
#undef iRam005c1d80

/* 586520 */
#define xRam005c1d8c (*(xunknown4 *)A(0x5c1d8c))
#define iRam0066b9b8 (*(int4 *)A(0x66b9b8))
#define xRam0066b9bc (*(xunknown4 *)A(0x66b9bc))
#define iRam005c1d88 (*(int4 *)A(0x5c1d88))
int4 __cdecl sub_586520(void);
int4 __cdecl sub_586520(void)

{
  iRam0066b9b8 = iRam005c1d88;
  xRam0066b9bc = xRam005c1d8c;
  return iRam005c1d88;
}
#undef xRam005c1d8c
#undef iRam0066b9b8
#undef xRam0066b9bc
#undef iRam005c1d88

/* 586540 */
#define iRam0066b9d8 (*(int4 *)A(0x66b9d8))
#define xRam0066b9dc (*(xunknown4 *)A(0x66b9dc))
#define xRam005c1d94 (*(xunknown4 *)A(0x5c1d94))
#define iRam005c1d90 (*(int4 *)A(0x5c1d90))
int4 __cdecl sub_586540(void);
int4 __cdecl sub_586540(void)

{
  iRam0066b9d8 = iRam005c1d90;
  xRam0066b9dc = xRam005c1d94;
  return iRam005c1d90;
}
#undef iRam0066b9d8
#undef xRam0066b9dc
#undef xRam005c1d94
#undef iRam005c1d90

/* 586560 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b9c0 (*(float8 *)A(0x66b9c0))
#define _iRam005c1d80 (*(float8 *)A(0x5c1d80))
int4 __cdecl sub_586560(void);
int4 __cdecl sub_586560(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b9c0 = fRam005a7668 / _iRam005c1d80;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066b9c0
#undef _iRam005c1d80

/* 586580 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005c1d80 (*(float8 *)A(0x5c1d80))
#define fRam0066b9e8 (*(float8 *)A(0x66b9e8))
int4 __cdecl sub_586580(void);
int4 __cdecl sub_586580(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b9e8 = _iRam005c1d80 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005c1d80
#undef fRam0066b9e8

/* 5865a0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b9d0 (*(float8 *)A(0x66b9d0))
#define _iRam005c1d90 (*(float8 *)A(0x5c1d90))
int4 __cdecl sub_5865a0(void);
int4 __cdecl sub_5865a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b9d0 = fRam005a7678 / _iRam005c1d90;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066b9d0
#undef _iRam005c1d90

/* 5865c0 */
#define fRam0066b9e0 (*(float8 *)A(0x66b9e0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c1d90 (*(float8 *)A(0x5c1d90))
int4 __cdecl sub_5865c0(void);
int4 __cdecl sub_5865c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b9e0 = _iRam005c1d90 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b9e0
#undef fRam005a7680
#undef _iRam005c1d90

/* 586290 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall sub_590200(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall sub_590170(int4 *this, int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_586290(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define piStack_24 (*(int4 **)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_586290(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  piStack_24 = (int4 *)0x0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  AlpoSprite__RunUpdate(this);
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,0);
  dlx_player((int4 *)&pvStack_28,(int4)0);   /* DELUXE */
  iStack_1c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XDLink__dtor(&iStack_1c);
  if (piStack_24 != (int4 *)0x1) {
    sub_590200((int4 *)this[0x210],this[0x20c]);
    iStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&pvStack_28,(int4)pvStack_28,piStack_24);
    iVar1 = sub_406510((int4)&pvStack_28);
    *unaff_FS_OFFSET = xStack_c;
    return iVar1;
  }
  iVar1 = this[0x20f];
  if (iVar1 != 0) {
    if ((*(int4 *)(iVar1 + 0x367c) != this[0x20e]) && ((char)this[0x219] != '\0')) {
      *(xunknown1 *)(this + 0x219) = 0;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)(this + 0x215)));
      if (*(uint2 *)((int4)this + 0x84e) == *(uint2 *)((int4)this + 0x85e)) {
        iVar1 = (uint4)*(uint2 *)(this + 0x218) - (uint4)*(uint2 *)(this + 0x214);
      }
      else {
        iVar1 = (((uint4)*(uint2 *)((int4)this + 0x85e) - (uint4)*(uint2 *)((int4)this + 0x84e)) *
                 0x3c - (uint4)*(uint2 *)(this + 0x214)) + (uint4)*(uint2 *)(this + 0x218);
      }
      if (0xe < iVar1) {
        sub_590170((int4 *)this[0x210],this[0x20c]);
      }
      iStack_4 = 0xffffffff;
      iVar1 = sub_406510((int4)&pvStack_28);
      *unaff_FS_OFFSET = xStack_c;
      return iVar1;
    }
    if (((iVar1 != 0) && (*(int4 *)(iVar1 + 0x367c) == this[0x20e])) && ((char)this[0x219] == '\0'))
    {
      *(xunknown1 *)(this + 0x219) = 1;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)(this + 0x211)));
      iStack_4 = 0xffffffff;
      goto joined_r0x005864b6;
    }
  }
  iStack_4 = 0xffffffff;
joined_r0x005864b6:
  iVar1 = 0;
  if (pvStack_28 != (void *)0x0) {
    iStack_4 = 0xffffffff;
    PetzDelete(pvStack_28);
    iVar1 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef iRam0066a820
#undef pvStack_28
#undef piStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 5864e0 */
extern int4 __thiscall sub_585f50(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5864e0(int4 *this, int4 a1);
int4 __thiscall sub_5864e0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_585f50(this_00);
  XSmartObject__dtor(this + 0x193);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5865e0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_5865e0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5865e0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a4 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5c20d4);
    this[0xd0d] = A(0x5c20cc);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c1df0);
  this[0xd0c] = A(0x5c1dbc);
  this[0xd93] = A(0x5c1dac);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c1d9c);
  this[0xf1a] = a2;
  this[0xf18] = a3;
  this[0xf19] = a1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5866d0 */
extern int4 __thiscall sub_586700(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5866d0(int4 *this, int4 a1);
int4 __thiscall sub_5866d0(int4 *this, int4 a1)

{
  sub_586700(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 586700 */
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
int4 __thiscall sub_586700(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_586700(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c1df0);
  this[0xd0c] = A(0x5c1dbc);
  this[0xd93] = A(0x5c1dac);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c1d9c);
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

/* 586740 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall sub_586740(int4 *this, int4 a1, int4 a2);
#define iStack_450 (*(int4 *)(_stk+0))
#define iStack_44c (*(int4 *)(_stk+4))
#define iStack_448 (*(int4 *)(_stk+8))
#define iStack_444 (*(int4 *)(_stk+12))
#define piStack_440 (*(int4 **)(_stk+16))
#define aiStack_43c (*(int4 (*) [268])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+1092))
#define xStack_8 (*(xunknown4 *)(_stk+1096))
#define xStack_4 (*(xunknown4 *)(_stk+1100))
int4 __thiscall sub_586740(int4 *this, int4 a1, int4 a2)

{
  char _stk[1104] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;









  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 4;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x655230));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piStack_440 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piStack_440 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piStack_440,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x654568));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x655224));
  Get_ShlGlobals();
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],&iStack_450,(char *)A(0x655224));
  iVar2 = (this[0xf1a] + 1) * 0xfa;
  iStack_450 = iStack_450 + iVar2;
  iStack_448 = iStack_448 + iVar2;
  iStack_44c = iStack_44c + 400;
  iVar2 = *this;
  iStack_444 = iStack_444 + 400;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)((int4)&iStack_450));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iStack_450
#undef iStack_44c
#undef iStack_448
#undef iStack_444
#undef piStack_440
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5868b0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_5868b0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5868b0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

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
    piVar1 = this + 0xf30;
    this[0x4c] = A(0x5c2418);
    this[0xd0d] = A(0x5c2410);
    this[0xf32] = (int4)piVar1;
    this[0xf31] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c2134);
  this[0xd0c] = A(0x5c2100);
  this[0xd93] = A(0x5c20f0);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c20e0);
  this[0xf1d] = a1;
  this[0xf19] = a2;
  this[0xf18] = a3;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  iVar2 = 0;
  this[0xf1c] = 0;
  this[0xf1e] = 0;
  piVar1 = this + 0xf22;
  do {
    *(xunknown1 *)((int4)this + iVar2 + 0x3c7c) = 0;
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

/* 5869d0 */
extern int4 __thiscall sub_586a00(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5869d0(int4 *this, int4 a1);
int4 __thiscall sub_5869d0(int4 *this, int4 a1)

{
  sub_586a00(this);
  XSmartObject__dtor(this + 0xf30);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 586a00 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_586a00(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_586a00(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 extraout_EAX=0;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c2134);
  this[0xd0c] = A(0x5c2100);
  this[0xd93] = A(0x5c20f0);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c20e0);
  xStack_4 = 0;
  piVar3 = this + 0xf1a;
  iVar2 = 3;
  do {
    piVar1 = (int4 *)*piVar3;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *piVar3 = 0;
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 586aa0 */
extern int4 __thiscall sub_5865e0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall sub_586da0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_586aa0(int4 *this, int4 a1, int4 a2);
#define iStack_45c (*(int4 *)(_stk+0))
#define piStack_458 (*(int4 **)(_stk+4))
#define xStack_450 (*(xunknown4 *)(_stk+12))
#define piStack_44c (*(int4 **)(_stk+16))
#define xStack_448 (*(xunknown4 *)(_stk+20))
#define xStack_444 (*(xunknown4 *)(_stk+24))
#define piStack_440 (*(int4 **)(_stk+28))
#define aiStack_43c (*(int4 (*) [268])(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+1104))
#define xStack_8 (*(xunknown4 *)(_stk+1108))
#define iStack_4 (*(int4 *)(_stk+1112))
int4 __thiscall sub_586aa0(int4 *this, int4 a1, int4 a2)

{
  char _stk[1116] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  xunknown2 extraout_var=0;
  int4 *piVar3;
  int4 extraout_EAX=0;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar5;
  int4 iVar6;











  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_44c = (int4 *)0x0;
  xStack_448 = 0;
  xStack_444 = 0;
  piStack_44c = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  iVar4 = 0;
  piVar3 = this + 0xf1a;
  do {
    piStack_440 = (int4 *)sub_463ff0(0x3c7c);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    if (piStack_440 == (int4 *)0x0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)sub_5865e0(piStack_440,this[0xf1d],iVar4,(int4)this,1);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    *piVar3 = (int4)piVar2;
    iVar6 = *piVar2;
    iVar5 = a2;
    iVar1 = GetNewSessionID(4000);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x2d8))))((int4)((int4 *)*piVar3),(int4)(CONCAT22(extraout_var,iVar1)),(int4)(iVar5));
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 3);
  XDLink__ctor(&iStack_45c);
  iStack_45c = A(0x5a76e0);
  xStack_450 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  sub_41b990(iRam0066a820,(int4)&piStack_44c,(int4)&iStack_45c,0);
  dlx_player((int4 *)&piStack_44c,(int4)this[0xf1e]);   /* DELUXE */
  iStack_45c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (piStack_458 != &iStack_45c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_458)))((int4)(piStack_458));
    } while (piStack_458 != &iStack_45c);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  iStack_45c = A(0x5a76ac);
  if (piStack_458 != &iStack_45c) {
    XDLink__Detach(&iStack_45c);
  }
  this[0xf1e] = *piStack_44c;
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  iVar4 = *this;
  iVar6 = 4;
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x65525c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 500))))((int4)(this),(int4)(piVar3),(int4)(iVar6));
  piVar3 = (int4 *)this[1];
  if (piVar3 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3));
  }
  this[1] = iVar4;
  sub_586da0(this);
  iStack_4 = 0xffffffff;
  iVar4 = 0;
  if (piStack_44c != (int4 *)0x0) {
    PetzDelete(piStack_44c);
    iVar4 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iRam0066a820
#undef iStack_45c
#undef piStack_458
#undef xStack_450
#undef piStack_44c
#undef xStack_448
#undef xStack_444
#undef piStack_440
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 586c80 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_586c80(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
int4 __thiscall sub_586c80(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  xunknown4 extraout_EAX=0;
  xunknown4 xVar1;
  uint4 extraout_EAX_00=0;
  uint4 uVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  xStack_4 = 0;
  XDLink__ctor(&iStack_1c);
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&piStack_28,(int4)&iStack_1c,0);
  dlx_player((int4 *)&piStack_28,(int4)this[0xf1e]);   /* DELUXE */
  iStack_1c = A(0x5a76d0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  if ((iStack_24 == 1) && (*piStack_28 == this[0xf1e])) {
    xStack_4 = 0xffffffff;
    xVar1 = 0;
    if (piStack_28 != (int4 *)0x0) {
      PetzDelete(piStack_28);
      xVar1 = extraout_EAX;
    }
    *unaff_FS_OFFSET = xStack_c;
    return CONCAT31((unkint3)((uint4)xVar1 >> 8),1);
  }
  this[0xf1e] = 0;
  xStack_4 = 0xffffffff;
  uVar2 = 0;
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
    uVar2 = extraout_EAX_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return uVar2 & 0xffffff00;
}
#undef iRam0066a820
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 586da0 */
int4 __thiscall sub_586da0(int4 *this);
int4 __thiscall sub_586da0(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf1a] + 0x28))))((int4)((int4 *)this[0xf1a]));
  iVar1 = *(int4 *)(iVar4 + 0xc);
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf1a] + 0x28))))((int4)((int4 *)this[0xf1a]));
  iVar2 = *piVar5;
  iVar4 = iVar1 + -0x32;
  this[0xf20] = 0;
  this[0xf21] = iVar4;
  this[0xf22] = iVar2 + -5;
  this[0xf23] = iVar1;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf1b] + 0x28))))((int4)((int4 *)this[0xf1b]));
  iVar2 = *piVar5;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf1a] + 0x28))))((int4)((int4 *)this[0xf1a]));
  iVar3 = *piVar5;
  this[0xf25] = iVar4;
  this[0xf26] = iVar2 + -5;
  this[0xf24] = iVar3 + 5;
  this[0xf27] = iVar1;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf1c] + 0x28))))((int4)((int4 *)this[0xf1c]));
  iVar2 = *piVar5;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf1b] + 0x28))))((int4)((int4 *)this[0xf1b]));
  iVar3 = *piVar5;
  this[0xf29] = iVar4;
  this[0xf2a] = iVar2 + -5;
  this[0xf28] = iVar3 + 5;
  this[0xf2b] = iVar1;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf1c] + 0x28))))((int4)((int4 *)this[0xf1c]));
  iVar2 = *piVar5;
  this[0xf2f] = iVar1;
  this[0xf2d] = iVar4;
  this[0xf2c] = iVar2 + 5;
  this[0xf2e] = 0x400;
  return iVar2 + 5;
}

/* 586e90 */
extern int4 __thiscall sub_590200(int4 *this, int4 a1);
extern int4 __thiscall sub_586c80(int4 *this);
extern int4 __thiscall sub_586da0(int4 *this);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __thiscall sub_590170(int4 *this, int4 a1);
int4 __thiscall sub_586e90(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_586e90(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *this_00;
  char cVar1;
  int4 iVar2;
  int4 *piVar3;


  
  AlpoSprite__RunUpdate(this);
  this_00 = this + -0xd0c;
  iVar2 = sub_586c80(this_00);
  if ((char)iVar2 == '\0') {
    iVar2 = sub_590200((int4 *)this[0x20d],this[0x20c]);
    return iVar2;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x212] + 0x34))))((int4)((int4 *)this[0x212]),(int4)((int4)&iStack_8));
  iVar2 = 0;
  piVar3 = this + 0x215;
  while ((((iStack_8 < piVar3[-1] || (piVar3[1] <= iStack_8)) || (iStack_4 < *piVar3)) ||
         (piVar3[2] <= iStack_4))) {
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 4;
    if (3 < iVar2) {
code_r0x00586f12:
      cVar1 = *(char *)((int4)this + 0x84d);
      iVar2 = CONCAT31((unkint3)((uint4)piVar3 >> 8),cVar1);
      if (((cVar1 != '\0') || (*(char *)((int4)this + 0x84e) != '\0')) &&
         (((char)this[0x213] != '\0' || (*(char *)((int4)this + 0x84f) != '\0')))) {
        iVar2 = 0;
        piVar3 = this + 0x216;
        do {
          *(xunknown1 *)((int4)this + iVar2 + 0x84c) = 0;
          piVar3[-2] = 0;
          piVar3[-1] = 0;
          *piVar3 = 0;
          piVar3[1] = 0;
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 4;
        } while (iVar2 < 4);
        iVar2 = sub_586da0(this_00);
        return iVar2;
      }
      if (((cVar1 != '\0') && (*(char *)((int4)this + 0x84e) != '\0')) &&
         ((char)this[0x213] == '\0')) {
        if (*(char *)((int4)this + 0x84f) != '\0') {
          return iVar2;
        }
        iVar2 = sub_590170((int4 *)this[0x20d],this[0x20c]);
      }
      return iVar2;
    }
  }
  if (-1 < iVar2) {
    *(xunknown1 *)(iVar2 + 0x3c7c + (int4)this_00) = 1;
  }
  goto code_r0x00586f12;
}
#undef iStack_8
#undef iStack_4

/* 586fa0 */
extern int4 __thiscall sub_586a00(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_586fa0(int4 *this, int4 a1);
int4 __thiscall sub_586fa0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_586a00(this_00);
  XSmartObject__dtor(this + 0x19d);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 586fb0 */
extern int4 __thiscall sub_586a00(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_586fb0(int4 *this, int4 a1);
int4 __thiscall sub_586fb0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf30;
  sub_586a00(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 586fc0 */
extern int4 __thiscall sub_586700(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_586fc0(int4 *this, int4 a1);
int4 __thiscall sub_586fc0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_586700(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 586fd0 */
extern int4 __thiscall sub_586700(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_586fd0(int4 *this, int4 a1);
int4 __thiscall sub_586fd0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  sub_586700(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 586fe0 */
#define xRam005c242c (*(xunknown4 *)A(0x5c242c))
#define iRam005c2428 (*(int4 *)A(0x5c2428))
#define iRam0066ba00 (*(int4 *)A(0x66ba00))
#define xRam0066ba04 (*(xunknown4 *)A(0x66ba04))
int4 __cdecl sub_586fe0(void);
int4 __cdecl sub_586fe0(void)

{
  iRam0066ba00 = iRam005c2428;
  xRam0066ba04 = xRam005c242c;
  return iRam005c2428;
}
#undef xRam005c242c
#undef iRam005c2428
#undef iRam0066ba00
#undef xRam0066ba04
