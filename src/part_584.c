#include "petz.h"

/* 584130 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_584130(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_584130(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5c0930);
    this[0xd0d] = A(0x5c0928);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c064c);
  this[0xd0c] = A(0x5c0618);
  this[0xd93] = A(0x5c0608);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c05f8);
  this[0xf1a] = a2;
  this[0xf18] = a1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 584220 */
extern int4 __thiscall sub_584250(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_584220(int4 *this, int4 a1);
int4 __thiscall sub_584220(int4 *this, int4 a1)

{
  sub_584250(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 584250 */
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
int4 __thiscall sub_584250(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_584250(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c064c);
  this[0xd0c] = A(0x5c0618);
  this[0xd93] = A(0x5c0608);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c05f8);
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

/* 584290 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Area__AddLedge(int4 *this, int4 *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Ledge__ctor(int4 *this, int4 *a1, bool a2, bool a3);
int4 __thiscall sub_584290(int4 *this, int4 a1, int4 a2);
#define iStack_460 (*(int4 *)(_stk+0))
#define iStack_45c (*(int4 *)(_stk+4))
#define iStack_458 (*(int4 *)(_stk+8))
#define iStack_454 (*(int4 *)(_stk+12))
#define piStack_450 (*(int4 **)(_stk+16))
#define iStack_44c (*(int4 *)(_stk+20))
#define iStack_448 (*(int4 *)(_stk+24))
#define iStack_444 (*(int4 *)(_stk+28))
#define iStack_440 (*(int4 *)(_stk+32))
#define aiStack_43c (*(int4 (*) [268])(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+1108))
#define xStack_8 (*(xunknown4 *)(_stk+1112))
#define xStack_4 (*(xunknown4 *)(_stk+1116))
int4 __thiscall sub_584290(int4 *this, int4 a1, int4 a2)

{
  char _stk[1120] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;













  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 4;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x654a08));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar4));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piStack_450 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piStack_450 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piStack_450,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x654568));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x6549f4));
  Get_ShlGlobals();
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],&iStack_460,(char *)A(0x6549f4));
  iStack_460 = iStack_460 + 0x264;
  iStack_458 = iStack_458 + 0x264;
  iStack_45c = iStack_45c + 600;
  iStack_454 = iStack_454 + 600;
  iVar2 = *this;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)((int4)&iStack_460));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  piVar1 = (int4 *)this[0xf1a];
  if (piVar1 != (int4 *)0x0) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_44c = *piVar3;
    iStack_448 = piVar3[1];
    iStack_444 = piVar3[2];
    iStack_440 = piVar3[3];
    piStack_450 = (int4 *)sub_463ff0(0x30);
    xStack_4 = 1;
    if (piStack_450 == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)Ledge__ctor(piStack_450,&iStack_44c,true,true);
    }
    xStack_4 = 0xffffffff;
    this[0xf19] = (int4)piVar3;
    Area__AddLedge(piVar1,piVar3);
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iStack_460
#undef iStack_45c
#undef iStack_458
#undef iStack_454
#undef piStack_450
#undef iStack_44c
#undef iStack_448
#undef iStack_444
#undef iStack_440
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 584470 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_584470(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_584470(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5c0c74);
    this[0xd0d] = A(0x5c0c6c);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c0990);
  this[0xd0c] = A(0x5c095c);
  this[0xd93] = A(0x5c094c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c093c);
  this[0xf18] = 0;
  this[0xf19] = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 1;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 1;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xf1a] = a1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 584560 */
extern int4 __thiscall sub_584590(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_584560(int4 *this, int4 a1);
int4 __thiscall sub_584560(int4 *this, int4 a1)

{
  sub_584590(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 584590 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_584590(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_584590(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c0990);
  this[0xd0c] = A(0x5c095c);
  this[0xd93] = A(0x5c094c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c093c);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  piVar1 = (int4 *)this[0xf19];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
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

/* 584640 */
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_583df0(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_584130(int4 *this, int4 a1, int4 a2, int4 a3);
extern int2 __cdecl GetNewSessionID(int2 a1);
int4 __thiscall sub_584640(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_584640(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown2 extraout_var=0;
  xunknown2 extraout_var_00=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)sub_463ff0(0x3c7c);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_583df0(piVar2,(int4)this,this[0xf1a],1);
  }
  xStack_4 = 0xffffffff;
  this[0xf18] = iVar3;
  piVar2 = (int4 *)sub_463ff0(0x3c7c);
  xStack_4 = 1;
  if (piVar2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_584130(piVar2,(int4)this,this[0xf1a],1);
  }
  this[0xf19] = iVar3;
  piVar2 = (int4 *)this[0xf18];
  xStack_4 = 0xffffffff;
  iVar3 = *piVar2;
  iVar4 = a2;
  iVar1 = GetNewSessionID(4000);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2d8))))((int4)((int4 *)this[0xf18]),(int4)(CONCAT22(extraout_var,iVar1)),(int4)(iVar4));
  iVar3 = *(int4 *)this[0xf19];
  iVar1 = GetNewSessionID(4000);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2d8))))((int4)((int4 *)this[0xf19]),(int4)(CONCAT22(extraout_var_00,iVar1)),(int4)(a2));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  iVar3 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 584800 */
#define iRam0066b8e8 (*(int4 *)A(0x66b8e8))
#define xRam005c0c9c (*(xunknown4 *)A(0x5c0c9c))
#define iRam005c0c98 (*(int4 *)A(0x5c0c98))
#define xRam0066b8ec (*(xunknown4 *)A(0x66b8ec))
int4 __cdecl sub_584800(void);
int4 __cdecl sub_584800(void)

{
  iRam0066b8e8 = iRam005c0c98;
  xRam0066b8ec = xRam005c0c9c;
  return iRam005c0c98;
}
#undef iRam0066b8e8
#undef xRam005c0c9c
#undef iRam005c0c98
#undef xRam0066b8ec

/* 584820 */
#define fRam0066b8d0 (*(float8 *)A(0x66b8d0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c0c88 (*(float8 *)A(0x5c0c88))
int4 __cdecl sub_584820(void);
int4 __cdecl sub_584820(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b8d0 = fRam005a7668 / _iRam005c0c88;
  return in_EAX;
}
#undef fRam0066b8d0
#undef fRam005a7668
#undef _iRam005c0c88

/* 584840 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b8f8 (*(float8 *)A(0x66b8f8))
#define _iRam005c0c88 (*(float8 *)A(0x5c0c88))
int4 __cdecl sub_584840(void);
int4 __cdecl sub_584840(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b8f8 = _iRam005c0c88 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b8f8
#undef _iRam005c0c88

/* 584860 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c0c98 (*(float8 *)A(0x5c0c98))
#define fRam0066b8e0 (*(float8 *)A(0x66b8e0))
int4 __cdecl sub_584860(void);
int4 __cdecl sub_584860(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b8e0 = fRam005a7678 / _iRam005c0c98;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c0c98
#undef fRam0066b8e0

/* 584880 */
#define fRam0066b8f0 (*(float8 *)A(0x66b8f0))
#define _iRam005c0c98 (*(float8 *)A(0x5c0c98))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_584880(void);
int4 __cdecl sub_584880(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b8f0 = _iRam005c0c98 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b8f0
#undef _iRam005c0c98
#undef fRam005a7680

/* 5848a0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_5848a0(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5848a0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != 0) {
    piVar1 = this + 0xf18;
    this[0x4c] = A(0x5c0fdc);
    this[0xd0d] = A(0x5c0fd4);
    this[0xf1a] = (int4)piVar1;
    this[0xf19] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c0cf8);
  this[0xd0c] = A(0x5c0cc4);
  this[0xd93] = A(0x5c0cb4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c0ca4);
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

/* 584970 */
extern int4 __thiscall sub_5849a0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_584970(int4 *this, int4 a1);
int4 __thiscall sub_584970(int4 *this, int4 a1)

{
  sub_5849a0(this);
  XSmartObject__dtor(this + 0xf18);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5849a0 */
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
int4 __thiscall sub_5849a0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_5849a0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c0cf8);
  this[0xd0c] = A(0x5c0cc4);
  this[0xd93] = A(0x5c0cb4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c0ca4);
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

/* 584760 */
extern int4 __thiscall sub_584250(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_584760(int4 *this, int4 a1);
int4 __thiscall sub_584760(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_584250(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 584770 */
extern int4 __thiscall sub_584250(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_584770(int4 *this, int4 a1);
int4 __thiscall sub_584770(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  sub_584250(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 584780 */
extern int4 __thiscall sub_583f00(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_584780(int4 *this, int4 a1);
int4 __thiscall sub_584780(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_583f00(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 584790 */
extern int4 __thiscall sub_583f00(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_584790(int4 *this, int4 a1);
int4 __thiscall sub_584790(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  sub_583f00(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5847a0 */
extern int4 __thiscall sub_584590(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5847a0(int4 *this, int4 a1);
int4 __thiscall sub_5847a0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_584590(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5847b0 */
extern int4 __thiscall sub_584590(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5847b0(int4 *this, int4 a1);
int4 __thiscall sub_5847b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  sub_584590(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5847c0 */
#define xRam005c0c8c (*(xunknown4 *)A(0x5c0c8c))
#define xRam0066b8dc (*(xunknown4 *)A(0x66b8dc))
#define iRam005c0c88 (*(int4 *)A(0x5c0c88))
#define iRam0066b8d8 (*(int4 *)A(0x66b8d8))
int4 __cdecl sub_5847c0(void);
int4 __cdecl sub_5847c0(void)

{
  iRam0066b8d8 = iRam005c0c88;
  xRam0066b8dc = xRam005c0c8c;
  return iRam005c0c88;
}
#undef xRam005c0c8c
#undef xRam0066b8dc
#undef iRam005c0c88
#undef iRam0066b8d8

/* 5847e0 */
#define iRam0066b8c8 (*(int4 *)A(0x66b8c8))
#define xRam0066b8cc (*(xunknown4 *)A(0x66b8cc))
#define iRam005c0c90 (*(int4 *)A(0x5c0c90))
#define xRam005c0c94 (*(xunknown4 *)A(0x5c0c94))
int4 __cdecl sub_5847e0(void);
int4 __cdecl sub_5847e0(void)

{
  iRam0066b8c8 = iRam005c0c90;
  xRam0066b8cc = xRam005c0c94;
  return iRam005c0c90;
}
#undef iRam0066b8c8
#undef xRam0066b8cc
#undef iRam005c0c90
#undef xRam005c0c94

/* 584c90 */
#define xRam0066b904 (*(xunknown4 *)A(0x66b904))
#define iRam005c0ff8 (*(int4 *)A(0x5c0ff8))
#define iRam0066b900 (*(int4 *)A(0x66b900))
#define xRam005c0ffc (*(xunknown4 *)A(0x5c0ffc))
int4 __cdecl sub_584c90(void);
int4 __cdecl sub_584c90(void)

{
  iRam0066b900 = iRam005c0ff8;
  xRam0066b904 = xRam005c0ffc;
  return iRam005c0ff8;
}
#undef xRam0066b904
#undef iRam005c0ff8
#undef iRam0066b900
#undef xRam005c0ffc

/* 584cb0 */
#define iRam0066b920 (*(int4 *)A(0x66b920))
#define xRam0066b924 (*(xunknown4 *)A(0x66b924))
#define xRam005c1004 (*(xunknown4 *)A(0x5c1004))
#define iRam005c1000 (*(int4 *)A(0x5c1000))
int4 __cdecl sub_584cb0(void);
int4 __cdecl sub_584cb0(void)

{
  iRam0066b920 = iRam005c1000;
  xRam0066b924 = xRam005c1004;
  return iRam005c1000;
}
#undef iRam0066b920
#undef xRam0066b924
#undef xRam005c1004
#undef iRam005c1000

/* 584cd0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b908 (*(float8 *)A(0x66b908))
#define _iRam005c0ff0 (*(float8 *)A(0x5c0ff0))
int4 __cdecl sub_584cd0(void);
int4 __cdecl sub_584cd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b908 = fRam005a7668 / _iRam005c0ff0;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066b908
#undef _iRam005c0ff0

/* 584cf0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b930 (*(float8 *)A(0x66b930))
#define _iRam005c0ff0 (*(float8 *)A(0x5c0ff0))
int4 __cdecl sub_584cf0(void);
int4 __cdecl sub_584cf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b930 = _iRam005c0ff0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066b930
#undef _iRam005c0ff0

/* 584d10 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c1000 (*(float8 *)A(0x5c1000))
#define fRam0066b918 (*(float8 *)A(0x66b918))
int4 __cdecl sub_584d10(void);
int4 __cdecl sub_584d10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b918 = fRam005a7678 / _iRam005c1000;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c1000
#undef fRam0066b918

/* 584d30 */
#define fRam0066b928 (*(float8 *)A(0x66b928))
#define _iRam005c1000 (*(float8 *)A(0x5c1000))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_584d30(void);
int4 __cdecl sub_584d30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b928 = _iRam005c1000 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b928
#undef _iRam005c1000
#undef fRam005a7680

/* 584d50 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_584d50(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_584d50(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf20;
    this[0x4c] = A(0x5c1348);
    this[0xd0d] = A(0x5c1340);
    this[0xf22] = (int4)piVar1;
    this[0xf21] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c1060);
  this[0xd0c] = A(0x5c102c);
  this[0xd93] = A(0x5c101c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c100c);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *(xunknown1 *)(this + 0xf1e) = 0;
  this[0xf18] = a1;
  this[0xf1d] = -1;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)(this + 0xf19)));
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 584e40 */
int4 __cdecl sub_584e40(void);
int4 __cdecl sub_584e40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  
  return CONCAT22((int2)((uint4)in_EAX >> 0x10),0xd4);
}

/* 5849e0 */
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
int4 __thiscall sub_5849e0(int4 *this, int4 a1, int4 a2);
#define aiStack_44c (*(int4 (*) [4])(_stk+0))
#define aiStack_43c (*(int4 (*) [268])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+1088))
#define xStack_8 (*(xunknown4 *)(_stk+1092))
#define xStack_4 (*(xunknown4 *)(_stk+1096))
int4 __thiscall sub_5849e0(int4 *this, int4 a1, int4 a2)

{
  char _stk[1100] __attribute__((aligned(4)));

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
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x654b9c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  piVar1 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piVar1,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x654b78));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x654b6c));
  Get_ShlGlobals();
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_44c,(char *)A(0x654b6c));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_44c));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef aiStack_44c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 584b20 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
int4 __thiscall sub_584b20(int4 *this);
int4 __thiscall sub_584b20(int4 *this)

{
  int4 extraout_EAX=0;
  
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  AlpoSprite__RunUpdate(this);
  return extraout_EAX;
}

/* 584b40 */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall sub_584b40(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_584b40(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 extraout_EAX=0;

  
  Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_10,*(int2 *)(this[0xf09] + 0x112));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  AlpoSprite__Draw(this,(int4 *)a1,(int4 *)a2,(int4 *)a3,a4);
  return extraout_EAX;
}
#undef aiStack_10

/* 584b90 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_584b90(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_584b90(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;

  
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x654ba4));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,(char *)A(0x654ba4));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef aiStack_10

/* 584bf0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_584bf0(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_584bf0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;

  
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x654bb0));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,(char *)A(0x654bb0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return iVar1;
}
#undef aiStack_10

/* 584c50 */
extern int4 __thiscall sub_5849a0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_584c50(int4 *this, int4 a1);
int4 __thiscall sub_584c50(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_5849a0(this_00);
  XSmartObject__dtor(this + 0x185);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 584c60 */
extern int4 __thiscall sub_5849a0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_584c60(int4 *this, int4 a1);
int4 __thiscall sub_584c60(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf18;
  sub_5849a0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 584c70 */
#define xRam0066b914 (*(xunknown4 *)A(0x66b914))
#define xRam005c0ff4 (*(xunknown4 *)A(0x5c0ff4))
#define iRam005c0ff0 (*(int4 *)A(0x5c0ff0))
#define iRam0066b910 (*(int4 *)A(0x66b910))
int4 __cdecl sub_584c70(void);
int4 __cdecl sub_584c70(void)

{
  iRam0066b910 = iRam005c0ff0;
  xRam0066b914 = xRam005c0ff4;
  return iRam005c0ff0;
}
#undef xRam0066b914
#undef xRam005c0ff4
#undef iRam005c0ff0
#undef iRam0066b910

/* 584e50 */
int4 __thiscall sub_584e50(int4 *this, int4 a1);
int4 __thiscall sub_584e50(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  
  *(xunknown1 *)(this + 0xf1e) = (xunknown1)a1;
  return CONCAT31((unkint3)((uint4)in_EAX >> 8),(xunknown1)a1);
}

/* 584e60 */
extern int4 __thiscall sub_584e90(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_584e60(int4 *this, int4 a1);
int4 __thiscall sub_584e60(int4 *this, int4 a1)

{
  sub_584e90(this);
  XSmartObject__dtor(this + 0xf20);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 584e90 */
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
int4 __thiscall sub_584e90(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_584e90(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c1060);
  this[0xd0c] = A(0x5c102c);
  this[0xd93] = A(0x5c101c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c100c);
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

/* 584ed0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
int4 __thiscall sub_584ed0(int4 *this, int4 a1, int4 a2, int4 a3);
#define aiStack_64c (*(int4 (*) [4])(_stk+0))
#define acStack_63c (*(char (*) [256])(_stk+16))
#define acStack_53c (*(char (*) [256])(_stk+272))
#define aiStack_43c (*(int4 (*) [268])(_stk+528))
#define xStack_c (*(xunknown4 *)(_stk+1600))
#define xStack_8 (*(xunknown4 *)(_stk+1604))
#define xStack_4 (*(xunknown4 *)(_stk+1608))
int4 __thiscall sub_584ed0(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[1612] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)(this + 0xf19)));
  pcVar1 = pcRam005a7324;
  this[0xf1d] = a3;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_53c),(int4)(A(0x63b298)),(int4)(A(0x654dbc)),(int4)(*(int4 *)(a3 * 4 + A(0x654cd0))));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_63c),(int4)(A(0x63b758)),(int4)(*(int4 *)(a3 * 4 + A(0x654ce0))));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf18] + 0x28))))((int4)((int4 *)this[0xf18]));
  iVar3 = *this;
  iVar4 = 4;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x654d9c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar4));
  if (a2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar3;
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piVar2,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,acStack_53c);
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_63c);
  *(xunknown2 *)(this[0xf09] + 0x112) = 0;
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_64c,acStack_63c);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_64c));
  this[0xedb] = -20000;
  *(xunknown1 *)(this + 0xede) = 1;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef pcRam005a7324
#undef aiStack_64c
#undef acStack_63c
#undef acStack_53c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4
