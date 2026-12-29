#include "petz.h"
extern void __cdecl dlx_sprite_gone(int4 *s);

/* 420c10 */
int4 __thiscall XSprite__GetDrawRect(int4 *this);
int4 __thiscall XSprite__GetDrawRect(int4 *this)

{
  return (int4)(this + 0x50);
}

/* 420c20 */
int4 __thiscall XSprite__GetLevitateRect(int4 *this);
int4 __thiscall XSprite__GetLevitateRect(int4 *this)

{
  int4 iVar1;
  
                    
                    
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  return iVar1;
}

/* 420c30 */
bool __thiscall XSprite__GetIsBefore(int4 *this, int4 *a1);
bool __thiscall XSprite__GetIsBefore(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  return *(int4 *)(iVar1 + 0xc) < *(int4 *)(iVar2 + 0xc);
}

/* 420c60 */
bool __thiscall XSprite__GetIsBehind(int4 *this, int4 *a1);
bool __thiscall XSprite__GetIsBehind(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  return *(int4 *)(iVar2 + 0xc) < *(int4 *)(iVar1 + 0xc);
}

/* 420c90 */
bool __thiscall XSprite__GetShouldIBeDeleted(int4 *this);
bool __thiscall XSprite__GetShouldIBeDeleted(int4 *this)

{
  return (bool)(char)this[0x72];
}

/* 47c030 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSound__dtor(int4 *this);
void __thiscall XSprite__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall XSprite__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  dlx_sprite_gone(this);   /* DELUXE */
  {extern int4 __cdecl dlx_drop_target(int4*,int4,int4);
   dlx_drop_target(this,0,1);} /* DELUXE: discard interrupted falls */
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_4 = 0;
  pvVar1 = (void *)this[0x68];
  ((struct{uint4 l:8,h:24;}*)&iStack_4)->h = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_4 = 2;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x68] = 0;
  }
  pvVar1 = (void *)this[0x65];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x65] = 0;
  }
  pvVar1 = (void *)this[0x5b];
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x5b] = 0;
  }
  pvVar1 = (void *)this[0x58];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x58] = 0;
  }
  iStack_4 = 0xffffffff;
  XSound__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 482180 */
int4 __thiscall XSprite__SetDrawRect(int4 *this, int4 *a1);
int4 __thiscall XSprite__SetDrawRect(int4 *this, int4 *a1)

{
  this[0x50] = *a1;
  this[0x52] = a1[2];
  this[0x51] = a1[1];
  this[0x53] = a1[3];
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(1));
  return (int4)(this + 0x50);
}

/* 4821c0 */
int4 __thiscall XSprite__SetDrawPoint(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
int4 __thiscall XSprite__SetDrawPoint(int4 *this, int4 *ret, volatile int4 a1_0, volatile int4 a1_1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = a1_0 - (this[0x50] + this[0x52]) / 2;
  iVar2 = a1_1 - (this[0x51] + this[0x53]) / 2;
  this[0x50] = this[0x50] + iVar1;
  this[0x51] = this[0x51] + iVar2;
  this[0x52] = this[0x52] + iVar1;
  this[0x53] = this[0x53] + iVar2;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(1));
  *ret = a1_0;
  ret[1] = a1_1;
  return (int4)ret;
}

/* 482240 */
int4 __thiscall XSprite__SetHoldPoint(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
#define axStack_10 (*(xunknown1 (*) [8])(_stk+0))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
int4 __thiscall XSprite__SetHoldPoint(int4 *this, int4 *ret, volatile int4 a1_0, volatile int4 a1_1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;


  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)((int4)axStack_10));
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_8));
  iVar4 = ((piVar2[1] - piVar1[1]) + a1_1) - (this[0x53] + this[0x51]) / 2;
  iVar3 = ((*piVar2 - *piVar1) + a1_0) - (this[0x50] + this[0x52]) / 2;
  this[0x50] = this[0x50] + iVar3;
  this[0x52] = this[0x52] + iVar3;
  this[0x51] = this[0x51] + iVar4;
  this[0x53] = this[0x53] + iVar4;
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  *ret = a1_0;
  ret[1] = a1_1;
  return (int4)ret;
}
#undef axStack_10
#undef axStack_8

/* 482300 */
bool __thiscall XSprite__SetDirty_482300(int4 *this, bool a1);
bool __thiscall XSprite__SetDirty_482300(int4 *this, bool a1)

{
  if (a1) {
    *(xunknown1 *)((int4)this + 0x137) = 1;
    *(xunknown1 *)(this + 0x4f) = 1;
    return a1;
  }
  *(xunknown1 *)(this + 0x4f) = 1;
  return a1;
}

/* 482330 */
extern int4 __thiscall XRegion__RealAppend(int4 *this, int4 *a1);
int4 __thiscall XSprite__SetDirty(int4 *this, int4 *a1, bool a2);
int4 __thiscall XSprite__SetDirty(int4 *this, int4 *a1, bool a2)

{
  int4 iVar1;
  
  if (a2) {
    *(xunknown1 *)((int4)this + 0x137) = 1;
  }
  iVar1 = XRegion__RealAppend(this + 0x58,a1);
  return iVar1;
}

/* 482360 */
extern int4 __thiscall XRegion__RealAppend(int4 *this, int4 *a1);
int4 __thiscall XSprite__SetDirty_482360(int4 *this, int4 *a1, bool a2);
int4 __thiscall XSprite__SetDirty_482360(int4 *this, int4 *a1, bool a2)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  if (a2) {
    *(xunknown1 *)((int4)this + 0x137) = 1;
  }
  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    piVar2 = (int4 *)a1[0xb];
    if (piVar2 == (int4 *)0x0) {
      iVar1 = a1[1];
    }
    else {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(a1[0xc]));
    }
    if (iVar1 <= iVar3) break;
    piVar2 = (int4 *)a1[0xb];
    if (piVar2 == (int4 *)0x0) {
      piVar2 = (int4 *)(*a1 + iVar4);
    }
    else {
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(a1[0xc]));
    }
    XRegion__RealAppend(this + 0x58,piVar2);
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x10;
  }
  return (int4)a1;
}

/* 4823d0 */
bool __thiscall XSprite__SetShouldIBeDeleted(int4 *this, bool a1);
bool __thiscall XSprite__SetShouldIBeDeleted(int4 *this, bool a1)

{
  *(bool *)(this + 0x72) = a1;
  return a1;
}

/* 48cc20 */
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall XSound__ctor(int4 *this);
extern int4 __thiscall sub_439310(int4 *this);
extern int4 __thiscall sub_48d270(int4 *this, int4 a1);
int4 __thiscall XSprite__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XSprite__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *this_00;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0x73;
    this[0x4c] = A(0x5ab440);
    this[0x75] = (int4)piVar1;
    this[0x74] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  XSound__ctor(this);
  piVar1 = this + 0x58;
  xStack_4 = 1;
  sub_48d270(piVar1,0x32);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  sub_4cf360(this + 0x5b,0x32);
  this[0x5e] = 2000;
  this[99] = 0;
  this[100] = -1;
  this_00 = this + 0x65;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  sub_48d270(this_00,0x32);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_4cf360(this + 0x68,0x32);
  this[0x6b] = 2000;
  this[0x70] = 0;
  this[0x71] = -1;
  iVar2 = this[0x4c];
  *this = A(0x5ab3bc);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
  *(xunknown4 *)(*(int4 *)(iVar2 + 4) + 0x130 + (int4)this) = A(0x5ab3ac);
  *(xunknown1 *)((int4)this + 0x136) = 0;
  *(xunknown1 *)((int4)this + 0x137) = 0;
  this[0x4e] = 0;
  *(xunknown1 *)(this + 0x4f) = 0;
  *(xunknown1 *)((int4)this + 0x13d) = 1;
  this[0x54] = 0;
  this[0x55] = 0;
  this[0x56] = 0;
  this[0x57] = 0;
  this[0x50] = 0;
  this[0x51] = 0;
  this[0x52] = 0;
  this[0x53] = 0;
  CharacterSprite__DispatchGoals(this_00,*this_00,(int4 *)this[0x66]);
  this[0x66] = 0;
  CharacterSprite__DispatchGoals(this + 0x68,this[0x68],(int4 *)this[0x69]);
  this[0x69] = 0;
  sub_439310(this + 0x6c);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)this[0x59]);
  this[0x59] = 0;
  CharacterSprite__DispatchGoals(this + 0x5b,this[0x5b],(int4 *)this[0x5c]);
  this[0x5c] = 0;
  sub_439310(this + 0x5f);
  *(xunknown1 *)(this + 0x72) = 0;
  *(xunknown1 *)(this + 0x4d) = 0;
  *(xunknown1 *)((int4)this + 0x135) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48ce20 */
extern int4 __thiscall sub_48d360(int4 *this, int4 a1);
extern int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
void __thiscall XSprite__CloneCopy(int4 *this, int4 *a1);
void __thiscall XSprite__CloneCopy(int4 *this, int4 *a1)

{
  *(xunknown1 *)((int4)this + 0x136) = *(xunknown1 *)((int4)a1 + 0x136);
  *(xunknown1 *)((int4)this + 0x137) = *(xunknown1 *)((int4)a1 + 0x137);
  this[0x4e] = a1[0x4e];
  *(char *)(this + 0x4f) = (char)a1[0x4f];
  *(xunknown1 *)((int4)this + 0x13d) = *(xunknown1 *)((int4)a1 + 0x13d);
  this[0x50] = a1[0x50];
  this[0x52] = a1[0x52];
  this[0x51] = a1[0x51];
  this[0x53] = a1[0x53];
  this[0x54] = a1[0x54];
  this[0x56] = a1[0x56];
  this[0x55] = a1[0x55];
  this[0x57] = a1[0x57];
  sub_48d360(this + 0x58,a1[0x59]);
  sub_47b910(this[0x58],a1[0x58],this[0x59]);
  sub_4ca750(this + 0x5b,a1[0x5c]);
  sub_49f220(this[0x5b],a1[0x5b],this[0x5c]);
  this[0x5e] = a1[0x5e];
  this[0x5f] = a1[0x5f];
  this[0x61] = a1[0x61];
  this[0x60] = a1[0x60];
  this[0x62] = a1[0x62];
  this[99] = a1[99];
  this[100] = a1[100];
  sub_48d360(this + 0x65,a1[0x66]);
  sub_47b910(this[0x65],a1[0x65],this[0x66]);
  sub_4ca750(this + 0x68,a1[0x69]);
  sub_49f220(this[0x68],a1[0x68],this[0x69]);
  this[0x6b] = a1[0x6b];
  this[0x6c] = a1[0x6c];
  this[0x6e] = a1[0x6e];
  this[0x6d] = a1[0x6d];
  this[0x6f] = a1[0x6f];
  this[0x70] = a1[0x70];
  this[0x71] = a1[0x71];
  *(char *)(this + 0x72) = (char)a1[0x72];
  return;
}

/* 48d000 */
extern int4 __thiscall sub_48d360(int4 *this, int4 a1);
extern int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
void __thiscall XSprite__SetClean(int4 *this);
void __thiscall XSprite__SetClean(int4 *this)

{
  xunknown4 xVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  
  *(xunknown1 *)((int4)this + 0x137) = 0;
  *(xunknown1 *)(this + 0x4f) = 0;
  this[0x54] = this[0x50];
  this[0x56] = this[0x52];
  this[0x55] = this[0x51];
  this[0x57] = this[0x53];
  sub_48d360(this + 0x65,this[0x59]);
  sub_47b910(this[0x65],this[0x58],this[0x66]);
  sub_4ca750(this + 0x68,this[0x5c]);
  iVar2 = this[0x69];
  pxVar3 = (xunknown4 *)this[0x5b];
  pxVar4 = (xunknown4 *)this[0x68];
  if (0 < iVar2) {
    do {
      xVar1 = *pxVar3;
      pxVar3 = pxVar3 + 1;
      *pxVar4 = xVar1;
      pxVar4 = pxVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  this[0x6b] = this[0x5e];
  this[0x6c] = this[0x5f];
  this[0x6e] = this[0x61];
  this[0x6d] = this[0x60];
  this[0x6f] = this[0x62];
  this[0x70] = this[99];
  this[0x71] = this[100];
  this[0x59] = 0;
  this[0x5c] = 0;
  this[0x5f] = 0;
  this[0x60] = 0;
  this[0x61] = 0;
  this[0x62] = 0;
  return;
}

/* 48d110 */
extern int4 __thiscall XRegion__RealAppend(int4 *this, int4 *a1);
extern int4 __thiscall sub_48d440(int4 *this);
extern int4 __thiscall sub_48d460(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
#define iRam00668e30 (*(int4 *)A(0x668e30))
void __thiscall XSprite__FixStage(int4 *this);
void __thiscall XSprite__FixStage(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  
  if (*(char *)((int4)this + 0x136) == '\0') {
    piVar4 = (int4 *)(iRam00668e30 + 0x48);
  }
  else {
    piVar4 = (int4 *)(iRam00668e30 + 0x14);
  }
  XRegion__RealAppend(piVar4,this + 0x54);
  iVar1 = iRam00668e30;
  piVar4 = this + 0x65;
  if (*(char *)((int4)this + 0x136) == '\0') {
    iVar2 = 0;
    iVar5 = sub_48d440(piVar4);
    if (0 < iVar5) {
      do {
        piVar3 = (int4 *)sub_48d460(piVar4,iVar2);
        XRegion__RealAppend((int4 *)(iVar1 + 0x48),piVar3);
        iVar2 = iVar2 + 1;
        iVar5 = sub_48d440(piVar4);
      } while (iVar2 < iVar5);
    }
  }
  else {
    iVar5 = 0;
    while( true ) {
      piVar3 = (int4 *)this[0x70];
      if (piVar3 == (int4 *)0x0) {
        iVar2 = this[0x66];
      }
      else {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(this[0x71]));
      }
      if (iVar2 <= iVar5) break;
      piVar3 = (int4 *)sub_48d460(piVar4,iVar5);
      XRegion__RealAppend((int4 *)(iVar1 + 0x14),piVar3);
      iVar5 = iVar5 + 1;
    }
  }
  this[0x54] = 0;
  this[0x55] = 0;
  this[0x56] = 0;
  this[0x57] = 0;
  this[0x66] = 0;
  this[0x69] = 0;
  this[0x6c] = 0;
  this[0x6d] = 0;
  this[0x6e] = 0;
  this[0x6f] = 0;
  this[0x59] = 0;
  CharacterSprite__DispatchGoals(this + 0x5b,this[0x5b],(int4 *)this[0x5c]);
  this[0x5c] = 0;
  this[0x5f] = 0;
  this[0x60] = 0;
  this[0x61] = 0;
  this[0x62] = 0;
  return;
}
#undef iRam00668e30

/* 48d230 */
void __thiscall XSprite__DrawStacked(int4 *this, int4 *a1, int4 a2);
void __thiscall XSprite__DrawStacked(int4 *this, int4 *a1, int4 a2)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x74))))((int4)(this),(int4)((int4)(this + 0x50)),(int4)((int4)(this + 0x50)),(int4)((int4)a1),(int4)(a2));
  return;
}

/* 48d490 */
int4 __thiscall XSprite__GetDrawPoint(int4 *this, int4 *ret);
int4 __thiscall XSprite__GetDrawPoint(int4 *this, int4 *ret)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = this[0x51];
  iVar2 = this[0x53];
  *ret = (this[0x52] + this[0x50]) / 2;
  ret[1] = (iVar2 + iVar1) / 2;
  return (int4)ret;
}

/* 4a5b50 */
int4 __thiscall XSprite__Clone(int4 *this, bool a1);
int4 __thiscall XSprite__Clone(int4 *this, bool a1)

{
  return 0;
}
