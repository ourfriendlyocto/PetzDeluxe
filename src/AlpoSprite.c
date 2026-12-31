#include "petz.h"

/* 4205a0 */
bool __thiscall AlpoSprite__GetBaskable(int4 *this);
bool __thiscall AlpoSprite__GetBaskable(int4 *this)

{
  return (bool)(char)this[0xd97];
}

/* 4205b0 */
bool __thiscall AlpoSprite__GetCaseable(int4 *this);
bool __thiscall AlpoSprite__GetCaseable(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x365d);
}

/* 4205c0 */
bool __thiscall AlpoSprite__SetCaseable(int4 *this, bool a1);
bool __thiscall AlpoSprite__SetCaseable(int4 *this, bool a1)

{
  *(bool *)((int4)this + 0x365d) = a1;
  return a1;
}

/* 4205d0 */
bool __thiscall AlpoSprite__GetHoleable(int4 *this);
bool __thiscall AlpoSprite__GetHoleable(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x365e);
}

/* 4205e0 */
bool __thiscall AlpoSprite__GetPCanable(int4 *this);
bool __thiscall AlpoSprite__GetPCanable(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x365f);
}

/* 4205f0 */
bool __thiscall AlpoSprite__GetPresable(int4 *this);
bool __thiscall AlpoSprite__GetPresable(int4 *this)

{
  return (bool)(char)this[0xd98];
}

/* 420600 */
bool __thiscall AlpoSprite__GetSBoxable(int4 *this);
bool __thiscall AlpoSprite__GetSBoxable(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x3661);
}

/* 420610 */
bool __thiscall AlpoSprite__GetTBoxable(int4 *this);
bool __thiscall AlpoSprite__GetTBoxable(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x3662);
}

/* 420620 */
bool __thiscall AlpoSprite__GetClipable(int4 *this);
bool __thiscall AlpoSprite__GetClipable(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x3665);
}

/* 420630 */
bool __thiscall AlpoSprite__SetClipable(int4 *this, bool a1);
bool __thiscall AlpoSprite__SetClipable(int4 *this, bool a1)

{
  *(bool *)((int4)this + 0x3665) = a1;
  return a1;
}

/* 420640 */
bool __thiscall AlpoSprite__GetPhotable(int4 *this);
bool __thiscall AlpoSprite__GetPhotable(int4 *this)

{
  return (bool)(char)this[0xd9a];
}

/* 420650 */
bool __thiscall AlpoSprite__SetPhotable(int4 *this, bool a1);
bool __thiscall AlpoSprite__SetPhotable(int4 *this, bool a1)

{
  *(bool *)(this + 0xd9a) = a1;
  return a1;
}

/* 420660 */
bool __thiscall AlpoSprite__GetPhysical(int4 *this);
bool __thiscall AlpoSprite__GetPhysical(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x3669);
}

/* 420670 */
bool __thiscall AlpoSprite__SetPhysical(int4 *this, bool a1);
bool __thiscall AlpoSprite__SetPhysical(int4 *this, bool a1)

{
  *(bool *)((int4)this + 0x3669) = a1;
  return a1;
}

/* 420680 */
bool __thiscall AlpoSprite__GetSaveable(int4 *this);
bool __thiscall AlpoSprite__GetSaveable(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x366a);
}

/* 420690 */
bool __thiscall AlpoSprite__SetSaveable(int4 *this, bool a1);
bool __thiscall AlpoSprite__SetSaveable(int4 *this, bool a1)

{
  *(bool *)((int4)this + 0x366a) = a1;
  return a1;
}

/* 4206a0 */
int4 __thiscall AlpoSprite__GetGrabCurs(int4 *this);
int4 __thiscall AlpoSprite__GetGrabCurs(int4 *this)

{
  return this[0xd9b];
}

/* 4206b0 */
int4 __thiscall AlpoSprite__SetGrabCurs(int4 *this, int4 a1);
int4 __thiscall AlpoSprite__SetGrabCurs(int4 *this, int4 a1)

{
  this[0xd9b] = a1;
  return a1;
}

/* 4206c0 */
int4 __thiscall AlpoSprite__GetAdjValue(int4 *this, int4 a1);
int4 __thiscall AlpoSprite__GetAdjValue(int4 *this, int4 a1)

{
  return this[a1 + 0xeb1];
}

/* 4206d0 */
int4 __thiscall AlpoSprite__SetAdjValue(int4 *this, int4 a1, int4 a2);
int4 __thiscall AlpoSprite__SetAdjValue(int4 *this, int4 a1, int4 a2)

{
  this[a1 + 0xeb1] = a2;
  return a2;
}

/* 4206f0 */
int4 __thiscall AlpoSprite__GetCleanUpOrder(int4 *this);
int4 __thiscall AlpoSprite__GetCleanUpOrder(int4 *this)

{
  return this[0xee6];
}

/* 420700 */
int4 __thiscall AlpoSprite__SetCleanUpOrder(int4 *this, int4 a1);
int4 __thiscall AlpoSprite__SetCleanUpOrder(int4 *this, int4 a1)

{
  this[0xee6] = a1;
  return a1;
}

/* 420710 */
bool __thiscall AlpoSprite__GetGrabbed(int4 *this);
bool __thiscall AlpoSprite__GetGrabbed(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this));
  if ((iVar1 == 0) || (this[0xf12] != 0)) {
    return false;
  }
  return true;
}

/* 420740 */
bool __thiscall AlpoSprite__GetDropped(int4 *this);
bool __thiscall AlpoSprite__GetDropped(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this));
  if ((iVar1 == 0) && (this[0xf12] != 0)) {
    return true;
  }
  return false;
}

/* 420770 */
bool __thiscall AlpoSprite__GetBounced(int4 *this);
bool __thiscall AlpoSprite__GetBounced(int4 *this)

{
  return (bool)(char)this[0xee7];
}

/* 420780 */
bool __thiscall AlpoSprite__SetBounced(int4 *this, bool a1);
bool __thiscall AlpoSprite__SetBounced(int4 *this, bool a1)

{
  *(bool *)(this + 0xee7) = a1;
  return a1;
}

/* 420790 */
bool __thiscall AlpoSprite__GetFalling(int4 *this);
bool __thiscall AlpoSprite__GetFalling(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x3b9e);
}

/* 4207b0 */
extern int4 __thiscall XRegion__RealAppend(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
int4 __thiscall AlpoSprite__SetDirty(int4 *this, int4 *a1, uint4 a2_w)

{
  int4 iVar1;
  int4 *piVar2;
  unkbyte3 in_stack_00000009=0;
  
  if ((int4 *)this[0xed9] != (int4 *)0x0) {
    iVar1 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
    if (iVar1 != 0) {
      if ((int4 *)this[0xed9] == (int4 *)0x0) {
        piVar2 = (int4 *)0x0;
      }
      else {
        piVar2 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
      }
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x48))))((int4)(piVar2),(int4)((int4)a1),(int4)(_a2));
      return iVar1;
    }
  }
  if (a2) {
    *(xunknown1 *)((int4)this + 0x137) = 1;
  }
  iVar1 = XRegion__RealAppend(this + 0x58,a1);
  return iVar1;
}
#undef a2
#undef _a2

/* 420840 */
extern int4 __thiscall XRegion__RealAppend(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
int4 __thiscall AlpoSprite__SetDirty_420840(int4 *this, int4 *a1, uint4 a2_w)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  unkbyte3 in_stack_00000009=0;
  
  if ((int4 *)this[0xed9] != (int4 *)0x0) {
    iVar1 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
    if (iVar1 != 0) {
      if ((int4 *)this[0xed9] == (int4 *)0x0) {
        piVar2 = (int4 *)0x0;
      }
      else {
        piVar2 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
      }
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x44))))((int4)(piVar2),(int4)((int4)a1),(int4)(_a2));
      return iVar1;
    }
  }
  if (a2) {
    *(xunknown1 *)((int4)this + 0x137) = 1;
  }
  iVar1 = 0;
  iVar4 = 0;
  while( true ) {
    piVar2 = (int4 *)a1[0xb];
    if (piVar2 == (int4 *)0x0) {
      iVar3 = a1[1];
    }
    else {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(a1[0xc]));
    }
    if (iVar3 <= iVar1) break;
    piVar2 = (int4 *)a1[0xb];
    if (piVar2 == (int4 *)0x0) {
      piVar2 = (int4 *)(*a1 + iVar4);
    }
    else {
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(a1[0xc]));
    }
    XRegion__RealAppend(this + 0x58,piVar2);
    iVar1 = iVar1 + 1;
    iVar4 = iVar4 + 0x10;
  }
  return (int4)a1;
}
#undef a2
#undef _a2

/* 420910 */
int4 __thiscall AlpoSprite__GetLibraryListForBanner(int4 *this);
int4 __thiscall AlpoSprite__GetLibraryListForBanner(int4 *this)

{
  return this[-0xd92];
}

/* 420920 */
int4 __thiscall AlpoSprite__GetHoldMagic(int4 *this, int4 *ret);
int4 __thiscall AlpoSprite__GetHoldMagic(int4 *this, int4 *ret)

{
  *ret = 0x80;
  ret[1] = 0x5a;
  return (int4)ret;
}

/* 420940 */
bool __thiscall AlpoSprite__GetGrabable(int4 *this);
bool __thiscall AlpoSprite__GetGrabable(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x3667);
}

/* 420950 */
bool __thiscall AlpoSprite__SetGrabable(int4 *this, bool a1);
bool __thiscall AlpoSprite__SetGrabable(int4 *this, bool a1)

{
  *(bool *)((int4)this + 0x3667) = a1;
  return a1;
}

/* 420960 */
int4 __thiscall AlpoSprite__GetGrabbing(int4 *this);
int4 __thiscall AlpoSprite__GetGrabbing(int4 *this)

{
  return this[0xf0e];
}

/* 420970 */
int4 __thiscall AlpoSprite__GetGrabRect(int4 *this);
int4 __thiscall AlpoSprite__GetGrabRect(int4 *this)

{
  int4 iVar1;
  
  if ((((this[0xeec] == 0) && (this[0xeee] == 0)) && (this[0xeed] == 0)) && (this[0xeef] == 0)) {
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    return iVar1;
  }
  return (int4)(this + 0xeec);
}

/* 4209a0 */
int4 __thiscall AlpoSprite__SetGrabRect(int4 *this, int4 *a1);
int4 __thiscall AlpoSprite__SetGrabRect(int4 *this, int4 *a1)

{
  this[0xeec] = *a1;
  this[0xeee] = a1[2];
  this[0xeed] = a1[1];
  this[0xeef] = a1[3];
  return (int4)(this + 0xeec);
}

/* 4209d0 */
int4 __thiscall AlpoSprite__GetGrabPoint(int4 *this, int4 *ret);
int4 __thiscall AlpoSprite__GetGrabPoint(int4 *this, int4 *ret)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = this[0xeed];
  iVar2 = this[0xeef];
  *ret = (this[0xeee] + this[0xeec]) / 2;
  ret[1] = (iVar2 + iVar1) / 2;
  return (int4)ret;
}

/* 420a10 */
int4 __thiscall AlpoSprite__SetGrabPoint(int4 *this, int4 *ret, int4 *a1);
int4 __thiscall AlpoSprite__SetGrabPoint(int4 *this, int4 *ret, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = a1[1] - (this[0xeef] + this[0xeed]) / 2;
  iVar2 = *a1 - (this[0xeee] + this[0xeec]) / 2;
  this[0xeec] = this[0xeec] + iVar2;
  this[0xeed] = this[0xeed] + iVar1;
  this[0xeee] = this[0xeee] + iVar2;
  this[0xeef] = this[0xeef] + iVar1;
  *ret = *a1;
  ret[1] = a1[1];
  return (int4)ret;
}

/* 420aa0 */
bool __thiscall AlpoSprite__GetMoved(int4 *this);
bool __thiscall AlpoSprite__GetMoved(int4 *this)

{
  return (bool)(char)this[0xef3];
}

/* 420ab0 */
bool __thiscall AlpoSprite__SetMoved(int4 *this, bool a1);
bool __thiscall AlpoSprite__SetMoved(int4 *this, bool a1)

{
  *(bool *)(this + 0xef3) = a1;
  return a1;
}

/* 420ac0 */
#define iRam005a7d9c (*(int4 *)A(0x5a7d9c))
#define iRam005a7d98 (*(int4 *)A(0x5a7d98))
int4 __thiscall AlpoSprite__GetInBasketPoint(int4 *this, int4 *ret);
int4 __thiscall AlpoSprite__GetInBasketPoint(int4 *this, int4 *ret)

{
  *ret = iRam005a7d98;
  ret[1] = iRam005a7d9c;
  return (int4)ret;
}
#undef iRam005a7d9c
#undef iRam005a7d98

/* 420ae0 */
#define iRam005a7d9c (*(int4 *)A(0x5a7d9c))
#define iRam005a7d98 (*(int4 *)A(0x5a7d98))
int4 __thiscall AlpoSprite__GetCenterLipPoint(int4 *this, int4 *ret);
int4 __thiscall AlpoSprite__GetCenterLipPoint(int4 *this, int4 *ret)

{
  *ret = iRam005a7d98;
  ret[1] = iRam005a7d9c;
  return (int4)ret;
}
#undef iRam005a7d9c
#undef iRam005a7d98

/* 420b00 */
int4 __thiscall AlpoSprite__GetEatOffset(int4 *this, int4 *ret, int4 a1);
int4 __thiscall AlpoSprite__GetEatOffset(int4 *this, int4 *ret, int4 a1)

{
  *ret = 0;
  ret[1] = 0;
  return (int4)ret;
}

/* 420b10 */
bool __thiscall AlpoSprite__IsThisAPet(int4 *this, int4 *a1);
bool __thiscall AlpoSprite__IsThisAPet(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if (a1 == (int4 *)0x0) {
    return false;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x10))))((int4)(a1));
  return SUB41(iVar1,0);
}

/* 420b30 */
bool __thiscall AlpoSprite__IsThisAMouse(int4 *this, int4 *a1);
bool __thiscall AlpoSprite__IsThisAMouse(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if (a1 == (int4 *)0x0) {
    return false;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1c))))((int4)(a1));
  return SUB41(iVar1,0);
}

/* 420b50 */
float8 __thiscall AlpoSprite__GetSpeed(int4 *this);
float8 __thiscall AlpoSprite__GetSpeed(int4 *this)

{
  return *(float8 *)(this + 0xef4);
}

/* 420b60 */
float8 __thiscall AlpoSprite__SetSpeed(int4 *this, float8 a1);
float8 __thiscall AlpoSprite__SetSpeed(int4 *this, float8 a1)

{
  *(float8 *)(this + 0xef4) = a1;
  return a1;
}

/* 420b70 */
float8 __thiscall AlpoSprite__GetAngle(int4 *this);
float8 __thiscall AlpoSprite__GetAngle(int4 *this)

{
  return *(float8 *)(this + 0xef6);
}

/* 420b80 */
float8 __thiscall AlpoSprite__SetAngle(int4 *this, float8 a1);
float8 __thiscall AlpoSprite__SetAngle(int4 *this, float8 a1)

{
  *(float8 *)(this + 0xef6) = a1;
  return a1;
}

/* 420b90 */
bool __thiscall AlpoSprite__percentChance(int4 *this, int4 a1);
bool __thiscall AlpoSprite__percentChance(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  return (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100) < a1;
}

/* 4a6bf0 */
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
void __thiscall AlpoSprite__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall AlpoSprite__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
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
  return;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4a6de0 */
int4 __thiscall AlpoSprite__GetInHostName(int4 *this);
int4 __thiscall AlpoSprite__GetInHostName(int4 *this)

{
  if (this[0xed9] == 0) {
    return 0;
  }
  return this[0xed9] + 9;
}

/* 4a6e00 */
extern int4 __thiscall AlpoSprite__SetLoadInfo(int4 *this, int4 *a1);
void __thiscall AlpoSprite__InitAlpoSprite(int4 *this, int4 *a1, int4 a2);
void __thiscall AlpoSprite__InitAlpoSprite(int4 *this, int4 *a1, int4 a2)

{
  AlpoSprite__SetLoadInfo(this,a1);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(0),(int4)(a2));
  return;
}

/* 4a6e30 */
extern void __thiscall XDownload__DoInitDownload(int4 *this, int4 *a1, int4 *a2);
void __thiscall AlpoSprite__DoInitDownload(int4 *this, int4 *a1, int4 *a2);
void __thiscall AlpoSprite__DoInitDownload(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  XDownload__DoInitDownload(this,a1,a2);
  piVar2 = a1;
  piVar3 = this + 0xda5;
  for (iVar1 = 0x10c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  *(xunknown2 *)(this + 0xda5) = 0xffff;
  *(int2 *)((int4)this + 0x3692) = (int2)*a1;
  return;
}

/* 4a6e70 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int2 __thiscall AlpoSprite__FixSessionID(int4 *this);
int4 __thiscall AlpoSprite__SetLoadInfo(int4 *this, int4 *a1);
int4 __thiscall AlpoSprite__SetLoadInfo(int4 *this, int4 *a1)

{
  int4 *piVar1;
  char cVar2;
  int2 iVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  int4 *piVar8;
  char *pcVar9;
  int4 *piVar10;
  
  piVar1 = this + 0xda5;
  if (a1 != piVar1) {
    *(int2 *)piVar1 = (int2)*a1;
    this[0xe6d] = a1[200];
    this[0xe6e] = a1[0xc9];
    this[0xe6f] = a1[0xca];
    this[0xe70] = a1[0xcb];
    if (*(int2 *)((int4)this + 0x3692) == -1) {
      uVar5 = 0xffffffff;
      pcVar7 = (char *)((int4)a1 + 2);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = (char *)((int4)this + 0x3696);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = (char *)((int4)a1 + 0x102);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = (char *)((int4)this + 0x3796);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      piVar8 = a1 + 0xcc;
      do {
        piVar10 = piVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        piVar10 = (int4 *)((int4)piVar8 + 1);
        iVar4 = *piVar8;
        piVar8 = piVar10;
      } while ((char)iVar4 != '\0');
      uVar5 = ~uVar5;
      piVar8 = (int4 *)((int4)piVar10 - uVar5);
      piVar10 = this + 0xe71;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar10 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar10 = piVar10 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)piVar10 = (char)*piVar8;
        piVar8 = (int4 *)((int4)piVar8 + 1);
        piVar10 = (int4 *)((int4)piVar10 + 1);
      }
      this[0xe69] = a1[0xc4];
      this[0xe6a] = a1[0xc5];
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
    if ((char)iVar4 != '\0') {
      uVar5 = 0xffffffff;
      pcVar7 = (char *)((int4)a1 + 2);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = (char *)((int4)this + 0x3696);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
  }
  iVar4 = Get_ShlGlobals();
  if (((iVar4 != 0) && (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) != '\0')) &&
     (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this)), (char)iVar4 != '\0')) {
    iVar3 = GetNewSessionID(4000);
    *(int2 *)piVar1 = iVar3;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x188))))((int4)(this));
  *(int2 *)((int4)this + 0x3692) = (int2)iVar4;
  AlpoSprite__FixSessionID(this);
  return (int4)piVar1;
}

/* 4a6700 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_47bac0(int4 *this, int4 a1);
extern int4 __thiscall sub_48d360(int4 *this, int4 a1);
extern int4 __thiscall ScriptSprite__ctor(int4 *this, int4 x0);
extern int4 __thiscall sub_48d270(int4 *this, int4 a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__ctor(int4 *this, int4 x0);
extern int4 __stdcall sub_47b8f0(int4 a1, int4 a2);
extern int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3);
int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
#define iStack_20 (*(int4 *)(_stk+0))
#define uStack_1c (*(uint4 *)(_stk+4))
#define piStack_18 (*(int4 **)(_stk+8))
#define xStack_14 (*(xunknown4 *)(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+20))
int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  piStack_18 = this;
  uStack_1c = 0;
  if (x0 != 0) {
    piVar2 = this + 0xf18;
    this[0x4c] = A(0x5b5828);
    this[0xd0d] = A(0x5b5820);
    uStack_1c = 1;
    this[0xf1a] = (int4)piVar2;
    this[0xf19] = (int4)piVar2;
    *piVar2 = A(0x5a76d0);
    xStack_c = 0;
  }
  uStack_1c = (uint4)(x0 != 0);
  ScriptSprite__ctor(this,0);
  xStack_c = 1;
  Host__ctor(this + 0xd0c,0);
  (*(uint1*)((char*)&xStack_c+0)) = 2;
  (*(uint1*)((char*)&xStack_c+0)) = 2;
  this[0xd94] = 0;
  this[0xd95] = 0;
  this[0xd96] = 0;
  iVar1 = sub_463ff0(0);
  this[0xd94] = iVar1;
  this[0xd93] = A(0x5b5814);
  (*(uint1*)((char*)&xStack_c+0)) = 3;
  (*(uint1*)((char*)&xStack_c+0)) = 3;
  LoadInfo__ctor(this + 0xda5,-1,(char *)0x0);
  piVar2 = this + 0xed6;
  this[0xed8] = (int4)piVar2;
  this[0xed7] = (int4)piVar2;
  this[0xed9] = 0;
  *piVar2 = A(0x5b5800);
  piVar2 = this + 0xedf;
  this[0xee1] = (int4)piVar2;
  this[0xee0] = (int4)piVar2;
  this[0xee2] = 0;
  *piVar2 = A(0x5b57ec);
  (*(uint1*)((char*)&xStack_c+0)) = 5;
  (*(uint1*)((char*)&xStack_c+0)) = 5;
  sub_48d270(this + 0xee8,0);
  (*(uint1*)((char*)&xStack_c+0)) = 6;
  (*(uint1*)((char*)&xStack_c+0)) = 6;
  this[0xf06] = 0;
  this[0xf07] = 0;
  this[0xf08] = 0;
  iVar1 = sub_463ff0(0);
  this[0xf06] = iVar1;
  piVar2 = this + 0xf0b;
  this[0xf0d] = (int4)piVar2;
  this[0xf0c] = (int4)piVar2;
  this[0xf0e] = 0;
  *piVar2 = A(0x5b57ec);
  piVar2 = this + 0xf0f;
  this[0xf11] = (int4)piVar2;
  this[0xf10] = (int4)piVar2;
  this[0xf12] = 0;
  *piVar2 = A(0x5b57ec);
  piVar2 = this + 0xf13;
  this[0xf15] = (int4)piVar2;
  this[0xf14] = (int4)piVar2;
  this[0xf16] = 0;
  *piVar2 = A(0x5b57ec);
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  iVar1 = this[0x4c];
  (*(uint1*)((char*)&xStack_c+0)) = 10;
  xStack_c = CONCAT31((((uint4)xStack_c>>8)&0xffffff),10);
  *(xunknown4 *)(*(int4 *)(iVar1 + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  *(xunknown1 *)((int4)this + 0x365d) = 0;
  *(xunknown1 *)(this + 0xd97) = 0;
  *(xunknown1 *)((int4)this + 0x365e) = 0;
  *(xunknown1 *)((int4)this + 0x365f) = 0;
  *(xunknown1 *)(this + 0xd98) = 0;
  *(xunknown1 *)((int4)this + 0x3661) = 0;
  *(xunknown1 *)((int4)this + 0x3662) = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 1;
  *(xunknown1 *)((int4)this + 0x3666) = 1;
  *(xunknown1 *)((int4)this + 0x3667) = 1;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *(xunknown1 *)((int4)this + 0x3669) = 1;
  *(xunknown1 *)((int4)this + 0x366a) = 1;
  this[0xd9b] = 4;
  *(xunknown2 *)((int4)this + 0x3692) = 0xffff;
  piVar2 = this + 0xeb1;
  for (iVar1 = 0x25; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = -1;
    piVar2 = piVar2 + 1;
  }
  if (this[0xed9] != 0) {
    if ((int4 *)this[0xed7] != this + 0xed6) {
      XDLink__Detach(this + 0xed6);
    }
    this[0xed9] = 0;
  }
  *(xunknown1 *)(this + 0xeda) = 0;
  this[0xedb] = 0;
  this[0xedc] = 0;
  this[0xedd] = 0;
  *(xunknown1 *)(this + 0xede) = 0;
  *(xunknown1 *)(this + 0xee4) = 0;
  if (this[0xee2] != 0) {
    if ((int4 *)this[0xee0] != this + 0xedf) {
      XDLink__Detach(this + 0xedf);
    }
    this[0xee2] = 0;
  }
  piVar2 = this + 0xee8;
  this[0xee3] = -1;
  this[0xee5] = -1;
  this[0xee6] = 1;
  *(xunknown1 *)(this + 0xda4) = 1;
  *(xunknown1 *)(this + 0xee7) = 0;
  *(xunknown1 *)((int4)this + 0x3b9d) = 0;
  *(xunknown1 *)((int4)this + 0x3b9e) = 0;
  this[0xd9c] = -1;
  this[0xd9d] = -1;
  this[0xd9e] = 0;
  this[0xd9f] = 0;
  this[0xda0] = 0;
  this[0xda1] = 0;
  this[0xda2] = 0;
  this[0xda3] = 0;
  iStack_20 = *piVar2;
  this[0xeea] = 8;
  iVar1 = sub_463ff0(0x80);
  *piVar2 = iVar1;
  sub_47b8f0(iVar1,this[0xee9]);
  sub_47b910(*piVar2,iStack_20,this[0xee9]);
  sub_48ad00((int4)&iStack_20,this[0xee9]);
  *(xunknown1 *)(this + 0xeeb) = 1;
  if (this[0xf0e] != 0) {
    if ((int4 *)this[0xf0c] != this + 0xf0b) {
      XDLink__Detach(this + 0xf0b);
    }
    this[0xf0e] = 0;
  }
  if (this[0xf12] != 0) {
    if ((int4 *)this[0xf10] != this + 0xf0f) {
      XDLink__Detach(this + 0xf0f);
    }
    this[0xf12] = 0;
  }
  if (this[0xf16] != 0) {
    if ((int4 *)this[0xf14] != this + 0xf13) {
      XDLink__Detach(this + 0xf13);
    }
    this[0xf16] = 0;
  }
  this[0xeec] = 0;
  this[0xeed] = 0;
  this[0xeee] = 0;
  this[0xeef] = 0;
  this[0xef1] = 0;
  this[0xef2] = 0;
  this[0xef4] = 0;
  this[0xef6] = 0;
  *(xunknown1 *)(this + 0xef0) = 0;
  *(xunknown1 *)(this + 0xef3) = 1;
  this[0xef5] = 0;
  this[0xef7] = 0;
  this[0xef8] = 0;
  this[0xefa] = 0;
  this[0xef9] = 0;
  this[0xefb] = 0;
  this[0xefc] = 0;
  this[0xefe] = 0;
  this[0xefd] = 0;
  this[0xeff] = 0;
  this[0xf00] = 0;
  this[0xf01] = 0;
  this[0xf02] = 0;
  this[0xf03] = 0;
  this[0xf04] = 1;
  *(xunknown1 *)(this + 0xf05) = 1;
  this[0xf09] = 0;
  *(xunknown1 *)((int4)this + 0x3663) = 1;
  *(xunknown1 *)(this + 0xd99) = 0;
  sub_47bac0(this + 0xf06,5);
  sub_48d360(this + 0xf06,5);
  this[0xec6] = 0x32;
  this[0xec7] = 0;
  *unaff_FS_OFFSET = xStack_14;
  return (int4)this;
}
#undef iStack_20
#undef uStack_1c
#undef piStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c

/* 4a6fe0 */
int2 __thiscall AlpoSprite__GetClassID(int4 *this);
int2 __thiscall AlpoSprite__GetClassID(int4 *this)

{
  return *(int2 *)((int4)this + 0x3692);
}

/* 4a6ff0 */
extern int2 __cdecl GetNewSessionID(int2 a1);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define iRam005b5488 (*(int2 *)A(0x5b5488))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
int2 __thiscall AlpoSprite__FixSessionID(int4 *this);
#define piStack_4 (*(int4 **)(_stk+0))
int2 __thiscall AlpoSprite__FixSessionID(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[4] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *in_EAX=(void*)_rEAX;
  int4 **ppiVar2;
  int4 iVar3;
  int4 *piVar4;

  
  piStack_4 = this;
  iVar3 = 0;
  if (0 < iRam0066a860) {
    piVar4 = piRam0066a85c;
    do {
      in_EAX = (int4 *)*piVar4;
      if ((in_EAX != this) && ((int2)this[0xda5] == (int2)in_EAX[0xda5])) goto code_r0x004a7030;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iRam0066a860);
  }
  if ((int2)this[0xda5] < 100) {
code_r0x004a7030:
    iVar3 = this[0xda5];
    piStack_4 = (int4 *)CONCAT22((int2)((uint4)in_EAX >> 0x10),(int2)iVar3);
    ppiVar2 = &piStack_4;
    if ((int2)iVar3 <= iRam005b5488) {
      ppiVar2 = (int4 **)A(0x5b5488);
    }
    iVar1 = GetNewSessionID(*(int2 *)ppiVar2);
    *(int2 *)(this + 0xda5) = iVar1;
  }
  return (int2)this[0xda5];
}
#undef iRam0066a860
#undef iRam005b5488
#undef piRam0066a85c
#undef piStack_4

/* 4a7070 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Host__RunClicks(int4 *this);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XDLink__dtor(int4 *this);
#define fRam005b5490 (*(float8 *)A(0x5b5490))
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define iRam0066a0a4 (*(int4 *)A(0x66a0a4))
#define fRam005b54a0 (*(float8 *)A(0x5b54a0))
#define xRam0066a098 (*(xunknown4 *)A(0x66a098))
#define piRam0066a094 (*(int4 *)A(0x66a094))
#define iRam005b5498 (*(int4 *)A(0x5b5498))
#define piRam00663238 (*(int4 **)A(0x663238))
#define iRam005b549c (*(int4 *)A(0x5b549c))
void __thiscall AlpoSprite__RunClicks(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall AlpoSprite__RunClicks(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *a1;
  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *piVar6;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  {   /* DELUXE: the hands of the clock in the Haunted Mansion are not something to grab or pet */
    static const char *N="HauntedClock"; char *n=(char*)(this + -0xd0c) + 0x3696; int4 i=0; while(i<12&&n[i]==N[i])i++;
    if(i==12&&(n[12]=='H'||n[12]=='M'))*(char*)((int4)this+0x237)=0; }
  Host__RunClicks(this);
  sub_481e80(this + 0x203,this[0x202]);
  if (this[0x20a] != 0) {
    sub_481e80(this + 0x203,this[0x20a]);
    if (this[0x20a] != 0) {
      if ((int4 *)this[0x208] != this + 0x207) {
        XDLink__Detach(this + 0x207);
      }
      this[0x20a] = 0;
    }
  }
  if (*(char *)((int4)this + 0x237) != '\0') {
    a1 = this + -0xd0c;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(a1));
    if (((iVar2 == 0) && (piRam0066a094 == 0)) && (iRam0066a0a4 == 0)) {
      iVar2 = Get_ShlGlobals();
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
      if (((*piVar3 <= *(int4 *)(iVar2 + 0x2f8)) && (*(int4 *)(iVar2 + 0x2f8) < piVar3[2])) &&
         ((piVar3[1] <= *(int4 *)(iVar2 + 0x2fc) && (*(int4 *)(iVar2 + 0x2fc) < piVar3[3])))) {
        if (((int4 *)this[0x1cd] != (int4 *)0x0) &&
           (iVar2 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0), iVar2 != 0)) {
          sub_481e80(&xRam0066a098,(int4)a1);
        }
        iVar2 = Get_ShlGlobals();
        if ((*(char *)(iVar2 + 0x2d0) != '\0') &&
           (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2d1) == '\0')) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x194))))((int4)(a1));
        }
      }
      iVar2 = Get_ShlGlobals();
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x228))))((int4)(a1));
      if (((((*piVar3 <= *(int4 *)(iVar2 + 0x2f8)) && (*(int4 *)(iVar2 + 0x2f8) < piVar3[2])) &&
           (piVar3[1] <= *(int4 *)(iVar2 + 0x2fc))) &&
          ((*(int4 *)(iVar2 + 0x2fc) < piVar3[3] &&
           (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2da) != '\0')))) &&
         (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2db) == '\0')) {
        iVar2 = *a1;
        piVar6 = (int4 *)0x0;
        piVar3 = (int4 *)Get_g_CursorSprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x220))))((int4)(a1),(int4)(piVar3),(int4)(piVar6));
        XCursor__JumpCutToCursor(piRam00663238,0,false);
        iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x180))))((int4)(a1));
        XCursor__PushTransitionToNeutral(piRam00663238,iVar2);
        if ((int4 *)this[0x1cd] == (int4 *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0);
        }
        if ((iVar2 != iRam0066a820) && (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(4)), iVar2 == -1))
        {
          Oberon__MoveAlpoToHere((int4 *)A(0x66a810),a1,-1);
        }
        iVar2 = Get_ShlGlobals();
        *(xunknown4 *)(iVar2 + 0x514) = 10;
      }
    }
    iVar2 = Get_g_CursorSprite();
    if ((this[0x202] == iVar2) && (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2da) == '\0')) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x220))))((int4)(a1),(int4)((int4 *)0x0),(int4)((int4 *)0x0));
      XCursor__PushTransitionToNeutral(piRam00663238,0);
      iVar2 = Get_ShlGlobals();
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x298))))((int4)(a1),(int4)(&iStack_1c),(int4)(*(int4 *)(iVar2 + 0x2f8) - *(int4 *)(iVar4 + 0x300)),(int4)(*(int4 *)(iVar2 + 0x2fc) - *(int4 *)(iVar4 + 0x304)));
      if ((*(float8 *)(this + 0x1e8) < fRam005b54a0) &&
         (-fRam005b54a0 < *(float8 *)(this + 0x1e8))) {
        this[0x1e8] = 0;
        this[0x1e9] = 0;
      }
      iVar2 = iRam005b549c;
      if (F8(CONCAT44(iRam005b549c,iRam005b5498)) < *(float8 *)(this + 0x1e8)) {
        this[0x1e8] = iRam005b5498;
        this[0x1e9] = iVar2;
      }
      if (*(float8 *)(this + 0x1e8) < fRam005b5490) {
        iVar2 = this[0x1cd];
        XSmartObject__ctor(&iStack_1c);
        iStack_1c = A(0x5a79b8);
        xStack_10 = 0;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        sub_41b990(iVar2,(int4)&pvStack_28,(int4)&iStack_1c,4);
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
        iVar2 = iStack_24 + -1;
        if (-1 < iVar2) {
          do {
            iVar4 = iVar2 * 4;
            piVar3 = *(int4 **)(iVar4 + (int4)pvStack_28);
            if ((piVar3 != this + -0xd0c) &&
               (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x1bc))))((int4)(piVar3),(int4)(a1))&0xff)!=0), !bVar1)) {
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar4 + (int4)pvStack_28) + 0x1a4))))((int4)(*(int4 **)(iVar4 + (int4)pvStack_28)),(int4)((int4)a1));
              if (iVar5 != 1) {
                if (iVar5 != 2) goto code_r0x004a7474;
                piVar3 = (int4 *)(*(int4 *)(iVar4 + (int4)pvStack_28) + 0x3430);
                iVar2 = *piVar3;
                iVar4 = Get_g_CursorSprite();
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x14))))((int4)(piVar3),(int4)((int4)a1),(int4)(iVar4));
              }
              iVar2 = 0;
            }
code_r0x004a7474:
            iVar2 = iVar2 + -1;
          } while (-1 < iVar2);
        }
      }
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1d0))))((int4)(a1))&0xff)!=0);
    if (((bVar1) && (this[0x1cd] != 0)) && (*(int4 *)(this[0x1cd] + 0x10c) == 3)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x198))))((int4)(a1),(int4)((char *)0x0));
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1d4))))((int4)(a1))&0xff)!=0);
    if (((bVar1) && (this[0x1cd] != 0)) && (*(int4 *)(this[0x1cd] + 0x10c) == 3)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x19c))))((int4)(a1),(int4)((char *)0x0),(int4)((char *)0x0));
    }
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005b5490
#undef iRam0066a820
#undef iRam0066a0a4
#undef fRam005b54a0
#undef xRam0066a098
#undef piRam0066a094
#undef iRam005b5498
#undef piRam00663238
#undef iRam005b549c
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4a7500 */
extern void __thiscall Host__RunAlways(int4 *this);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_47bac0(int4 *this, int4 a1);
void __thiscall AlpoSprite__RunAlways(int4 *this);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
void __thiscall AlpoSprite__RunAlways(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  int4 *piVar6;

  
  Host__RunAlways(this);
  *(xunknown1 *)((int4)this + 0x236) = 1;
  *(xunknown1 *)(this + 0x98) = 1;
  *(xunknown1 *)(this + 0x1db) = 0;
  if (this[0x1dd] < 8) {
    pxVar4 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x28))))((int4)(this + -0xd0c));
    piVar1 = this + 0x1dc;
    if (this[0x1de] < this[0x1dd] + 1) {
      iVar5 = sub_42e0b0(piVar1,this[0x1dd] + 1);
      sub_47bac0(piVar1,iVar5);
    }
    iVar5 = this[0x1dd];
    this[0x1dd] = iVar5 + 1;
    if (0 < iVar5) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(*piVar1 + 0x10),(int4)(*piVar1),(int4)(iVar5 << 4));
    }
    pxVar2 = (xunknown4 *)*piVar1;
    *pxVar2 = 0;
    pxVar2[1] = 0;
    pxVar2[2] = 0;
    pxVar2[3] = 0;
    pxVar2 = (xunknown4 *)*piVar1;
    *pxVar2 = *pxVar4;
    pxVar2[2] = pxVar4[2];
    pxVar2[1] = pxVar4[1];
    pxVar2[3] = pxVar4[3];
    return;
  }
  piVar1 = this + 0x1dc;
  this[0x1dd] = this[0x1dd] + -1;
  pxVar4 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x28))))((int4)(this + -0xd0c));
  iVar5 = this[0x1dd] + 1;
  if (this[0x1de] < iVar5) {
    iVar3 = this[0x1de] * 2;
    aiStack_c[2] = iVar5;
    aiStack_c[1] = iVar3;
    aiStack_c[0] = 1;
    piVar6 = aiStack_c;
    if (0 < iVar3) {
      piVar6 = aiStack_c + 1;
    }
    if (*piVar6 < iVar5) {
      piVar6 = aiStack_c + 2;
    }
    sub_47bac0(piVar1,*piVar6);
  }
  iVar5 = this[0x1dd];
  this[0x1dd] = iVar5 + 1;
  if (0 < iVar5) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(*piVar1 + 0x10),(int4)(*piVar1),(int4)(iVar5 << 4));
  }
  pxVar2 = (xunknown4 *)*piVar1;
  *pxVar2 = 0;
  pxVar2[1] = 0;
  pxVar2[2] = 0;
  pxVar2[3] = 0;
  pxVar2 = (xunknown4 *)*piVar1;
  *pxVar2 = *pxVar4;
  pxVar2[2] = pxVar4[2];
  pxVar2[1] = pxVar4[1];
  pxVar2[3] = pxVar4[3];
  return;
}
#undef aiStack_c

/* 4a7670 */
extern void __thiscall Host__RunUpdate(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall AlpoSprite__RunUpdate(int4 *this);
void __thiscall AlpoSprite__RunUpdate(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  Host__RunUpdate(this);
  iVar1 = Get_g_CursorSprite();
  if (this[0x202] == iVar1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1a0))))((int4)(this + -0xd0c));
  }
  if (this[0x202] == 0) {
    piVar2 = this + -0xd0c;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x170))))((int4)(piVar2));
    if (((char)iVar1 != '\0') && ((int4 *)this[0x1cd] != (int4 *)0x0)) {
      iVar1 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0);
      if (iVar1 != 0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 700))))((int4)(piVar2));
      }
    }
  }
  return;
}

/* 4a76f0 */
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __thiscall AlpoSprite__RunClicksGrabbed(int4 *this, char *a1);
void __thiscall AlpoSprite__RunClicksGrabbed(int4 *this, char *a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(0),(int4)(-1));
  PushEventToAllPetz(2,this,(int4 *)this[0xf0e],(int4 *)0x0);
  return;
}

/* 4a7720 */
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define fRam005b5490 (*(float8 *)A(0x5b5490))
void __thiscall AlpoSprite__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall AlpoSprite__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  if (*(float8 *)(this + 0xef4) < fRam005b5490) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(1),(int4)(-1));
    PushEventToAllPetz(3,this,(int4 *)this[0xf12],(int4 *)0x0);
    return;
  }
  PushEventToAllPetz(5,this,(int4 *)this[0xf12],(int4 *)0x0);
  return;
}
#undef fRam005b5490

/* 4a7780 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XCursor__OffsetPointALittle(int4 *this, int4 *a1);
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall AlpoSprite__RunUpdateGrabbed(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
void __thiscall AlpoSprite__RunUpdateGrabbed(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;



  
  if ((char)this[0xeeb] != '\0') {
    iVar2 = Get_ShlGlobals();
    iStack_10 = *(int4 *)(iVar2 + 0x2f8);
    iStack_c = *(int4 *)(iVar2 + 0x2fc);
    XCursor__OffsetPointALittle(piRam00663238,&iStack_10);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(aiStack_8),(int4)(iStack_10),(int4)(iStack_c));
    return;
  }
  if ((char)this[0xef0] == '\0') {
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)aiStack_8));
    this[0xef1] = *piVar5;
    iVar2 = piVar5[1];
    *(xunknown1 *)(this + 0xef0) = 1;
    this[0xef2] = iVar2;
  }
  else {
    iVar3 = Get_ShlGlobals();
    iVar4 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar3 + 0x2fc);
    iVar1 = *(int4 *)(iVar4 + 0x304);
    this[0xef1] = this[0xef1] + (*(int4 *)(iVar3 + 0x2f8) - *(int4 *)(iVar4 + 0x300));
    this[0xef2] = this[0xef2] + (iVar2 - iVar1);
  }
  iStack_c = this[0xef2];
  iStack_10 = this[0xef1];
  XCursor__OffsetPointALittle(piRam00663238,&iStack_10);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(aiStack_8),(int4)(iStack_10),(int4)(iStack_c));
  return;
}
#undef piRam00663238
#undef iStack_10
#undef iStack_c
#undef aiStack_8

/* 4a7890 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall AlpoSprite__GetDropTest(int4 *this, int4 *a1);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall AlpoSprite__GetDropTest(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;

  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x34))))((int4)(a1),(int4)((int4)axStack_8));
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  if ((((*piVar1 < *piVar2) || (piVar2[2] <= *piVar1)) || (piVar1[1] < piVar2[1])) ||
     (piVar2[3] <= piVar1[1])) {
    iVar3 = Get_ShlGlobals();
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    if (*(int4 *)(iVar3 + 0x2f8) < *piVar1) {
      return 0;
    }
    if (piVar1[2] <= *(int4 *)(iVar3 + 0x2f8)) {
      return 0;
    }
    if (*(int4 *)(iVar3 + 0x2fc) < piVar1[1]) {
      return 0;
    }
    if (piVar1[3] <= *(int4 *)(iVar3 + 0x2fc)) {
      return 0;
    }
  }
  if (((int4 *)this[0xed9] == (int4 *)0x0) ||
     (iVar3 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0), iVar3 == 0)) {
    return 0;
  }
  return 1;
}
#undef axStack_8

/* 4a7940 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall AlpoSprite__GetIsBefore(int4 *this, int4 *a1, bool a2);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
bool __thiscall AlpoSprite__GetIsBefore(int4 *this, int4 *a1, bool a2)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2) {
    pvStack_28 = (void *)0x0;
    iStack_24 = 0;
    xStack_20 = 0;
    pvStack_28 = (void *)sub_463ff0(0);
    iStack_4 = 0;
    XSmartObject__ctor(aiStack_1c);
    aiStack_1c[0] = A(0x5a79b8);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)aiStack_1c,2);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(aiStack_1c);
    iVar3 = 0;
    if (0 < iStack_24) {
      do {
        if ((*(int4 **)((int4)pvStack_28 + iVar3 * 4) == this) &&
           (iVar3 = iVar3 + 1, iVar3 < iStack_24)) {
          piVar4 = (int4 *)((int4)pvStack_28 + iVar3 * 4);
          do {
            if ((int4 *)*piVar4 == a1) {
              iStack_4 = 0xffffffff;
              if (pvStack_28 != (void *)0x0) {
                PetzDelete(pvStack_28);
              }
              bVar1 = false;
              goto code_r0x004a7a42;
            }
            iVar3 = iVar3 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar3 < iStack_24);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iStack_24);
    }
    iStack_4 = 0xffffffff;
    if (pvStack_28 != (void *)0x0) {
      PetzDelete(pvStack_28);
    }
    bVar1 = true;
  }
  else {
    iVar3 = this[0xee5];
    iVar2 = RTDynamicCast(a1,0,A(0x63bf78),A(0x63bfb0),1);
    bVar1 = *(int4 *)(iVar2 + 0x3b94) < iVar3;
  }
code_r0x004a7a42:
  *unaff_FS_OFFSET = xStack_c;
  return bVar1;
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4a7a70 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall AlpoSprite__GetIsBehind(int4 *this, int4 *a1, bool a2);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
bool __thiscall AlpoSprite__GetIsBehind(int4 *this, int4 *a1, bool a2)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  if (a2) {
    XSmartObject__ctor(aiStack_1c);
    aiStack_1c[0] = A(0x5a79b8);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)aiStack_1c,2);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(aiStack_1c);
    iVar3 = 0;
    if (0 < iStack_24) {
      do {
        if ((*(int4 **)((int4)pvStack_28 + iVar3 * 4) == this) &&
           (iVar3 = iVar3 + 1, iVar3 < iStack_24)) {
          piVar4 = (int4 *)((int4)pvStack_28 + iVar3 * 4);
          do {
            if ((int4 *)*piVar4 == a1) {
              iStack_4 = 0xffffffff;
              if (pvStack_28 != (void *)0x0) {
                PetzDelete(pvStack_28);
              }
              bVar1 = true;
              goto code_r0x004a7b82;
            }
            iVar3 = iVar3 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar3 < iStack_24);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iStack_24);
    }
    iStack_4 = 0xffffffff;
    if (pvStack_28 != (void *)0x0) {
      PetzDelete(pvStack_28);
    }
    bVar1 = false;
  }
  else {
    iVar3 = this[0xee5];
    iVar2 = RTDynamicCast(a1,0,A(0x63bf78),A(0x63bfb0),1);
    bVar1 = iVar3 < *(int4 *)(iVar2 + 0x3b94);
    iStack_4 = 0xffffffff;
    sub_406510((int4)&pvStack_28);
  }
code_r0x004a7b82:
  *unaff_FS_OFFSET = xStack_c;
  return bVar1;
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4a7bb0 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iRam00000000 (*(int4 *)0x00000000)
bool __thiscall AlpoSprite__GetIsInside(int4 *this, int4 *a1);
bool __thiscall AlpoSprite__GetIsInside(int4 *this, int4 *a1)

{
  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  
  if ((int4 *)this[0xed9] != (int4 *)0x0) {
    iVar2 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
    if (iVar2 != 0) {
      return false;
    }
  }
  if ((int4 *)this[0xed9] == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
  }
  if (piVar3 == a1) {
    return true;
  }
  if ((int4 *)this[0xed9] == (int4 *)0x0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iRam00000000 + 0x1bc))))((int4)((int4 *)0x0),(int4)(a1))&0xff)!=0);
    return bVar1;
  }
  piVar3 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x1bc))))((int4)(piVar3),(int4)(a1))&0xff)!=0);
  return bVar1;
}
#undef iRam00000000

/* 4a7c60 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall AlpoSprite__GetIsInHere(int4 *this);
bool __thiscall AlpoSprite__GetIsInHere(int4 *this)

{
  int4 iVar1;
  
  if ((int4 *)this[0xed9] != (int4 *)0x0) {
    iVar1 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
    if (iVar1 != 0) {
      if ((int4 *)this[0xed9] == (int4 *)0x0) {
        return iRam0066a820 == 0;
      }
      iVar1 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
      return iRam0066a820 == iVar1;
    }
  }
  return false;
}
#undef iRam0066a820

/* 4a7cd0 */
int4 __thiscall AlpoSprite__SetLedge(int4 *this, int4 *a1);
int4 __thiscall AlpoSprite__SetLedge(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  this[0xd9e] = (int4)a1;
  return (int4)a1;
}

/* 4a7d00 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iRam00000000 (*(int4 *)0x00000000)
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
bool __thiscall AlpoSprite__SetDirty_4a7d00(int4 *this, uint4 a1_w)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  unkbyte3 in_stack_00000005=0;
  int4 iVar4;
  
  if ((int4 *)this[0xed9] != (int4 *)0x0) {
    iVar1 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
    if (iVar1 != 0) {
      if ((char)this[0x4f] == '\0') {
        if ((int4 *)this[0xed9] == (int4 *)0x0) {
          piVar2 = (int4 *)0x0;
        }
        else {
          piVar2 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
        }
        iVar1 = *piVar2;
      }
      else {
        if ((int4 *)this[0xed9] == (int4 *)0x0) {
          piVar2 = (int4 *)0x0;
        }
        else {
          piVar2 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
        }
        iVar1 = *piVar2;
        iVar4 = _a1;
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x48))))((int4)(piVar2),(int4)(iVar3),(int4)(iVar4));
        if ((int4 *)this[0xed9] == (int4 *)0x0) {
          piVar2 = (int4 *)0x0;
          iVar1 = iRam00000000;
        }
        else {
          piVar2 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
          iVar1 = *piVar2;
        }
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x44))))((int4)(piVar2),(int4)((int4)(this + 0x58)),(int4)(_a1));
      return a1;
    }
  }
  if (a1) {
    *(xunknown1 *)((int4)this + 0x137) = 1;
  }
  *(xunknown1 *)(this + 0x4f) = 1;
  return a1;
}
#undef iRam00000000
#undef a1
#undef _a1

/* 4a7e00 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall AlpoSprite__AddAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall AlpoSprite__AddAlpoExtraCode(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  
  if ((int4 *)this[0x1cd] != (int4 *)0x0) {
    iVar1 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x63bfb0),0);
    if (iVar1 != 0) {
      if ((int4 *)this[0x1cd] == (int4 *)0x0) {
        piVar2 = (int4 *)0x0;
      }
      else {
        piVar2 = (int4 *)RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x63bfb0),0);
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x1ac))))((int4)(piVar2),(int4)(1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x4c))))((int4)(this + -0xd0c),(int4)(1));
  return;
}

/* 4a7e70 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __thiscall AlpoSprite__AddInHostExtraCode(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall AlpoSprite__AddInHostExtraCode(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;



  
  if (this[0xf12] != 0) {
    iVar1 = Get_g_Case(&iStack_10);
    if (*(int4 *)(iVar1 + 0xc) == 0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)(*(int4 *)(iVar1 + 0xc) + 0x3430);
    }
    if (piStack_c != &iStack_10) {
      piStack_c[2] = iStack_8;
      *(int4 **)(iStack_8 + 4) = piStack_c;
    }
    if (a1 == piVar2) {
      PushEventToAllPetz(1,this,(int4 *)this[0xf12],(int4 *)0x0);
    }
  }
  return;
}
#undef iStack_10
#undef piStack_c
#undef iStack_8

/* 4a7ef0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __thiscall AlpoSprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall AlpoSprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;



  
  if (this[0xf0e] != 0) {
    iVar1 = Get_g_Case(&iStack_10);
    if (*(int4 *)(iVar1 + 0xc) == 0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)(*(int4 *)(iVar1 + 0xc) + 0x3430);
    }
    if (piStack_c != &iStack_10) {
      piStack_c[2] = iStack_8;
      *(int4 **)(iStack_8 + 4) = piStack_c;
    }
    if (a1 == piVar2) {
      PushEventToAllPetz(0,this,(int4 *)this[0xf0e],(int4 *)0x0);
    }
  }
  return;
}
#undef iStack_10
#undef piStack_c
#undef iStack_8

/* 4a7f70 */
extern bool __thiscall Petz5Filmstrip__Update(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall AlpoSprite__UpdateFilmstripAndRect(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall AlpoSprite__UpdateFilmstripAndRect(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;




  
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_10 = *piVar2;
  iStack_c = piVar2[1];
  iStack_8 = piVar2[2];
  iStack_4 = piVar2[3];
  iVar3 = this[0xda4];
  if ((char)iVar3 != '\0') {
    *(xunknown1 *)(this + 0xda4) = 0;
    if ((int4 *)this[0xf09] != (int4 *)0x0) {
      bVar1 = Petz5Filmstrip__Update((int4 *)this[0xf09],&iStack_10);
      if (bVar1) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)(&iStack_10));
        if ((int4 *)this[0xed9] != (int4 *)0x0) {
          iVar3 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
          if (iVar3 != 0) {
            if ((int4 *)this[0xed9] == (int4 *)0x0) {
              piVar2 = (int4 *)0x0;
            }
            else {
              piVar2 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
            }
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x1ac))))((int4)(piVar2),(int4)(((int4)(1)&0xff)!=0));
          }
        }
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
  }
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4a8040 */
int4 __thiscall AlpoSprite__SetDrawRect(int4 *this, int4 *a1);
int4 __thiscall AlpoSprite__SetDrawRect(int4 *this, int4 *a1)

{
  *(xunknown1 *)(this + 0xef3) = 1;
  this[0xeec] = 0;
  this[0xeed] = 0;
  this[0xeee] = 0;
  this[0xeef] = 0;
  this[0x50] = *a1;
  this[0x52] = a1[2];
  this[0x51] = a1[1];
  this[0x53] = a1[3];
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x208))))((int4)(this));
  return (int4)(this + 0x50);
}

/* 4a80a0 */
int4 __thiscall AlpoSprite__SetDrawPoint(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
int4 __thiscall AlpoSprite__SetDrawPoint(int4 *this, int4 *ret, volatile int4 a1_0, volatile int4 a1_1)

{
  int4 iVar1;
  int4 iVar2;
  
  *(xunknown1 *)(this + 0xef3) = 1;
  this[0xeec] = 0;
  this[0xeed] = 0;
  this[0xeee] = 0;
  this[0xeef] = 0;
  iVar2 = a1_1 - (this[0x53] + this[0x51]) / 2;
  this[0x51] = this[0x51] + iVar2;
  iVar1 = a1_0 - (this[0x52] + this[0x50]) / 2;
  this[0x50] = this[0x50] + iVar1;
  this[0x52] = this[0x52] + iVar1;
  this[0x53] = this[0x53] + iVar2;
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x208))))((int4)(this));
  iVar1 = this[0x51];
  iVar2 = this[0x53];
  *ret = (this[0x52] + this[0x50]) / 2;
  ret[1] = (iVar2 + iVar1) / 2;
  return (int4)ret;
}

/* 4a8180 */
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall ScriptSprite__GetHoldPoint(int4 *this, int4 *ret);
int4 __thiscall AlpoSprite__GetHoldPoint(int4 *this, int4 *ret);
#define aiStack_20 (*(int4 (*) [2])(_stk+0))
#define axStack_18 (*(xunknown1 (*) [8])(_stk+8))
#define aiStack_10 (*(int4 (*) [4])(_stk+16))
int4 __thiscall AlpoSprite__GetHoldPoint(int4 *this, int4 *ret)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;



  
  if (this[0xf09] != 0) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(5));
    if (iVar5 != 100) {
      piVar7 = (int4 *)this[0xcc8];
      if (piVar7 != (int4 *)0x0) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7));
        if (((char)iVar5 != '\0') && (piVar7 = (int4 *)this[0xcc8], piVar7 != (int4 *)0x0)) {
          iVar5 = piVar7[0xcc4];
          iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0xe8))))((int4)(piVar7),(int4)(3));
          if (iVar5 == iVar6) {
            piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
            iVar5 = piVar7[1];
            *ret = (piVar7[2] + *piVar7) / 2;
            ret[1] = (iVar5 * 2 + 0x14) / 2;
            return (int4)ret;
          }
        }
      }
      piVar7 = (int4 *)Petz5Filmstrip__GetBounds
                                 ((int4 *)this[0xf09],aiStack_10,*(int2 *)(this[0xf09] + 0x112));
      iVar5 = piVar7[2];
      iVar6 = *piVar7;
      iVar1 = piVar7[1];
      iVar2 = piVar7[3];
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x204))))((int4)(this),(int4)(aiStack_20));
      iVar3 = *piVar7;
      iVar4 = piVar7[1];
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_18));
      iVar5 = *piVar7 + (iVar3 - (iVar5 + iVar6) / 2);
      piVar7[1] = piVar7[1] + (iVar4 - (iVar2 + iVar1) / 2);
      *piVar7 = iVar5;
      *ret = iVar5;
      ret[1] = piVar7[1];
      return (int4)ret;
    }
  }
  ScriptSprite__GetHoldPoint(this,ret);
  return (int4)ret;
}
#undef aiStack_20
#undef axStack_18
#undef aiStack_10

/* 4a82b0 */
extern int4 __thiscall ScriptSprite__GetHoldPoint(int4 *this, int4 *ret);
int4 __thiscall AlpoSprite__SetHoldPoint(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
#define aiStack_10 (*(int4 (*) [2])(_stk+0))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
int4 __thiscall AlpoSprite__SetHoldPoint(int4 *this, int4 *ret, volatile int4 a1_0, volatile int4 a1_1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;


  
  *(xunknown1 *)(this + 0xef3) = 1;
  this[0xeec] = 0;
  this[0xeed] = 0;
  this[0xeee] = 0;
  this[0xeef] = 0;
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)(aiStack_10));
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_8));
  iVar4 = (a1_1 + (piVar2[1] - piVar1[1])) - (this[0x53] + this[0x51]) / 2;
  iVar3 = ((*piVar2 - *piVar1) + a1_0) - (this[0x50] + this[0x52]) / 2;
  this[0x50] = this[0x50] + iVar3;
  this[0x52] = this[0x52] + iVar3;
  this[0x51] = this[0x51] + iVar4;
  this[0x53] = this[0x53] + iVar4;
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x208))))((int4)(this));
  ScriptSprite__GetHoldPoint(this,ret);
  return (int4)ret;
}
#undef aiStack_10
#undef axStack_8

/* 4a83a0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall AlpoSprite__ClipToPlaypen(int4 *this);
#define iStack_48 (*(int4 *)(_stk+0))
#define iStack_44 (*(int4 *)(_stk+4))
#define iStack_40 (*(int4 *)(_stk+8))
#define iStack_3c (*(int4 *)(_stk+12))
#define iStack_38 (*(int4 *)(_stk+16))
#define iStack_34 (*(int4 *)(_stk+20))
#define iStack_30 (*(int4 *)(_stk+24))
#define iStack_2c (*(int4 *)(_stk+28))
#define iStack_28 (*(int4 *)(_stk+32))
#define iStack_24 (*(int4 *)(_stk+36))
#define iStack_20 (*(int4 *)(_stk+40))
#define iStack_1c (*(int4 *)(_stk+44))
#define iStack_18 (*(int4 *)(_stk+48))
#define iStack_14 (*(int4 *)(_stk+52))
#define iStack_10 (*(int4 *)(_stk+56))
#define piStack_c (*(int4 **)(_stk+60))
void __thiscall AlpoSprite__ClipToPlaypen(int4 *this)

{
  char _stk[72] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
















  
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x160))))((int4)(this))&0xff)!=0);
  if (!bVar2) {
    return;
  }
  if ((int4 *)this[0xed9] == (int4 *)0x0) {
    return;
  }
  iVar3 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
  if (iVar3 == 0) {
    return;
  }
  if (piRam0066a820 != (int4 *)0x0) {
    iVar3 = Get_g_Case(&iStack_10);
    piVar4 = *(int4 **)(iVar3 + 0xc);
    iStack_10 = A(0x5a76ac);
    if (piStack_c != &iStack_10) {
      XDLink__Detach(&iStack_10);
    }
    if (this != piVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xf0))))((int4)(piRam0066a820),(int4)(&iStack_20));
      goto code_r0x004a8463;
    }
  }
  iVar3 = Get_ShlGlobals();
  iStack_20 = *(int4 *)(iVar3 + 0x2ac);
  iStack_18 = *(int4 *)(iVar3 + 0x2b4);
  iStack_1c = *(int4 *)(iVar3 + 0x2b0);
  iStack_14 = *(int4 *)(iVar3 + 0x2b8);
code_r0x004a8463:
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_40 = *piVar4;
  iStack_38 = piVar4[2];
  iStack_3c = piVar4[1];
  iStack_34 = piVar4[3];
  iVar3 = *this;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x228))))((int4)(this));
  iVar3 = iStack_38;
  iStack_30 = *piVar4;
  iStack_28 = piVar4[2];
  iStack_2c = piVar4[1];
  iStack_24 = piVar4[3];
  iStack_44 = (iStack_3c + iStack_34) / 2;
  iStack_48 = (iStack_38 + iStack_40) / 2;
  if (iStack_18 < iStack_38) {
    iStack_40 = iStack_40 + (iStack_18 - iStack_38);
    iStack_38 = iStack_38 + (iStack_18 - iStack_38);
  }
  bVar2 = iStack_34 <= iStack_14;
  if (!bVar2) {
    iStack_3c = iStack_3c + (iStack_14 - iStack_34);
    iStack_34 = iStack_34 + (iStack_14 - iStack_34);
  }
  bVar1 = iStack_20 <= iStack_40;
  if (!bVar1) {
    iVar5 = iStack_20 - iStack_40;
    iStack_40 = iStack_40 + iVar5;
    iStack_38 = iStack_38 + iVar5;
  }
  if (iStack_3c < iStack_1c) {
    iVar3 = iStack_1c - iStack_3c;
    iStack_3c = iStack_3c + iVar3;
    iStack_34 = iStack_34 + iVar3;
  }
  else if (bVar1 && (bVar2 && iVar3 <= iStack_18)) {
    return;
  }
  *(xunknown1 *)(this + 0xef3) = 1;
  sub_4063a0(this + 0x50,(int4)&iStack_40);
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  if ((((iStack_30 != 0) || (iStack_28 != 0)) || (iStack_2c != 0)) || (iStack_24 != 0)) {
    iStack_48 = (iStack_40 + iStack_38) / 2 - iStack_48;
    iStack_44 = (iStack_3c + iStack_34) / 2 - iStack_44;
    sub_42c510(&iStack_30,(int4)&iStack_48);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x22c))))((int4)(this),(int4)(&iStack_30));
  }
  return;
}
#undef piRam0066a820
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef piStack_c

/* 4a85e0 */
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
bool __thiscall AlpoSprite__SetShouldIBeDeleted(int4 *this, bool a1);
bool __thiscall AlpoSprite__SetShouldIBeDeleted(int4 *this, bool a1)

{
  int4 *a2;
  int4 a3;
  
  if ((a1) && ((char)this[0xeda] != '\0')) {
    a3 = -1;
    a2 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x646f44));
    Oberon__MoveAlpoToHost((int4 *)A(0x66a810),this,a2,a3);
  }
  *(bool *)(this + 0x72) = a1;
  return a1;
}

/* 4a8620 */
extern int4 __thiscall Host__GetHostSize(int4 *this, int4 *a1, int4 a2);
bool __thiscall AlpoSprite__GetContainsPet(int4 *this);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define pxStack_14 (*(xunknown1 **)(_stk+8))
#define xStack_10 (*(xunknown4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
bool __thiscall AlpoSprite__GetContainsPet(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((char)this[0xd0e] != '\0') {
    pxStack_14 = (xunknown1 *)&iStack_1c;
    piStack_18 = &iStack_1c;
    iStack_1c = A(0x5a76e0);
    xStack_10 = 0;
    xStack_4 = 0;
    piStack_18 = &iStack_1c;
    pxStack_14 = (xunknown1 *)&iStack_1c;
    iVar1 = Host__GetHostSize(this + 0xd0c,&iStack_1c,0);
    iStack_1c = A(0x5a76d0);
    xStack_4 = 1;
    if (piStack_18 != &iStack_1c) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
      } while (piStack_18 != &iStack_1c);
    }
    if (iVar1 != 0) {
      *unaff_FS_OFFSET = xStack_c;
      return true;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return false;
}
#undef iStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a86e0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 **)A(0x66a08c))
#define iRam0066a088 (*(int4 *)A(0x66a088))
#define iRam0066a090 (*(int4 **)A(0x66a090))
int4 __thiscall AlpoSprite__SetGrabbing(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall AlpoSprite__SetGrabbing(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = Get_g_CursorSprite();
  /* DELUXE: include pickups directly from the case and by Petz. */
  if(a1 && (int4)a1!=this[0xf0e]){
    extern void __cdecl dlx_berry_grab(int4*);
    extern void __cdecl dlx_berry_play(int4*);
    if((int4)a1==iVar1)dlx_berry_grab(this);
    else if((int2)a1[0xda5]>=3000&&(int2)a1[0xda5]<4000)dlx_berry_play(this);
  }
  if ((this[0xf0e] == iVar1) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != &iRam0066a088) {
      iRam0066a08c[2] = (int4)iRam0066a090;
      iRam0066a090[1] = (int4)iRam0066a08c;
      iRam0066a090 = &iRam0066a088;
      iRam0066a08c = &iRam0066a088;
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar2 = (int4 *)Get_g_CursorSprite();
  if (a1 == piVar2) {
    if (this != piRam0066a094) {
      if (iRam0066a08c != &iRam0066a088) {
        iRam0066a08c[2] = (int4)iRam0066a090;
        iRam0066a090[1] = (int4)iRam0066a08c;
        iRam0066a090 = &iRam0066a088;
        iRam0066a08c = &iRam0066a088;
      }
      piRam0066a094 = this;
      if (this != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iRam0066a088 + 4))))((int4)(&iRam0066a088),(int4)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this));
      }
    }
    *(xunknown1 *)(this + 0xef0) = 0;
    this[0xedc] = this[0xedb];
    piVar2 = this + 0xedf;
    this[0xedb] = 10000;
    *(xunknown1 *)(this + 0xede) = 1;
    if (this[0xee2] != 0) {
      if ((int4 *)this[0xee0] != piVar2) {
        ((int4 *)this[0xee0])[2] = this[0xee1];
        *(int4 *)(this[0xee1] + 4) = this[0xee0];
        this[0xee1] = (int4)piVar2;
        this[0xee0] = (int4)piVar2;
      }
      this[0xee2] = 0;
    }
    this[0xee3] = -1;
  }
  if (a1 == (int4 *)0x0) {
    this[0xedb] = this[0xedc];
  }
  else {
    *(xunknown1 *)((int4)this + 0x3b9e) = 0;
    this[0xf04] = 1;
  }
  piVar2 = this + 0xf0b;
  if (a1 != (int4 *)this[0xf0e]) {
    if ((int4 *)this[0xf0c] != piVar2) {
      XDLink__Detach(piVar2);
    }
    this[0xf0e] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  piVar2 = this + 0xf13;
  if (a2 != (int4 *)this[0xf16]) {
    if ((int4 *)this[0xf14] != piVar2) {
      XDLink__Detach(piVar2);
    }
    this[0xf16] = (int4)a2;
    if (a2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
    }
  }
  return this[0xf0e];
}
#undef piRam0066a094
#undef iRam0066a08c
#undef iRam0066a088
#undef iRam0066a090

/* 4a88b0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall AlpoSprite__AttachedToGrabbing(int4 *this);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
void __thiscall AlpoSprite__AttachedToGrabbing(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;

  
  piVar4 = (int4 *)0x0;
  iVar1 = *this;
  piVar2 = (int4 *)Get_g_CursorSprite();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x220))))((int4)(this),(int4)(piVar2),(int4)(piVar4));
  iVar1 = *this;
  iVar3 = Get_ShlGlobals();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x40))))((int4)(this),(int4)(aiStack_8),(int4)(*(int4 *)(iVar3 + 0x2f8)),(int4)(*(int4 *)(iVar3 + 0x2fc)));
  return;
}
#undef aiStack_8

/* 4a88f0 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define fRam005b5490 (*(float8 *)A(0x5b5490))
void __thiscall AlpoSprite__SetUsed(int4 *this, int4 *a1);
void __thiscall AlpoSprite__SetUsed(int4 *this, int4 *a1)

{
  int4 iVar1;
  int2 iVar2;
  
  if ((int4 *)this[0xf09] != (int4 *)0x0) {
    iVar2 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],(char *)A(0x64510c));
    if (-1 < iVar2) {
      iVar1 = ((int4 *)this[0xf09])[0x45];
      if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x64510c));
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x6453f4));
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(1),(int4)(-1));
      return;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x220))))((int4)(this),(int4)((int4 *)0x0),(int4)(a1));
  if (fRam005b5490 <= *(float8 *)(this + 0xef4)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(1),(int4)(-1));
  }
  return;
}
#undef fRam005b5490

/* 4a8990 */
int4 __thiscall AlpoSprite__GetVelocity(int4 *this, int4 *ret);
int4 __thiscall AlpoSprite__GetVelocity(int4 *this, int4 *ret)

{
  float8 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = *(float8 *)(this + 0xef4);
  fVar2 = F8(fcos((float10)*(float8 *)(this + 0xef6)));
  fVar3 = F8(fsin((float10)*(float8 *)(this + 0xef6)));
  *(float8 *)ret = (float8)(fVar2 * (float10)fVar1);
  *(float8 *)(ret + 2) = (float8)(fVar3 * (float10)fVar1);
  return (int4)ret;
}

/* 4a89e0 */
#define fRam005a9590 (*(float4 *)A(0x5a9590))
int4 __thiscall AlpoSprite__SetVelocity_4a89e0(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
int4 __thiscall AlpoSprite__SetVelocity_4a89e0(int4 *this, int4 *ret, volatile int4 a1_0, volatile int4 a1_1)

{
  float10 fVar1;
  
  fVar1 = (float10)a1_0;
  *(float8 *)(this + 0xef4) = (float8)SQRT(fVar1 * fVar1 + (float10)a1_1 * (float10)a1_1);
  if ((a1_0 == 0) && (a1_1 == 0)) {
    fVar1 = (float10)fRam005a9590;
  }
  else {
    fVar1 = F8(fpatan((float10)a1_1,fVar1));
  }
  *(float8 *)(this + 0xef6) = (float8)fVar1;
  this[0xef8] = 0;
  this[0xefa] = 0;
  this[0xef9] = 0;
  this[0xefb] = 0;
  *(float8 *)ret = (float8)a1_0;
  *(float8 *)(ret + 2) = (float8)a1_1;
  return (int4)ret;
}
#undef fRam005a9590

/* 4a8a80 */
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9590 (*(float4 *)A(0x5a9590))
int4 __thiscall AlpoSprite__SetVelocity_4a8a80(int4 *this, int4 *ret, int4 a1_0, int4 a1_1, int4 a1_2, int4 a1_3);
int4 __thiscall AlpoSprite__SetVelocity_4a8a80(int4 *this, int4 *ret, volatile int4 a1_0, volatile int4 a1_1, volatile int4 a1_2, volatile int4 a1_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)F8(CONCAT44(a1_1,a1_0));
  fVar2 = (float10)F8(CONCAT44(a1_3,a1_2));
  *(float8 *)(this + 0xef4) = (float8)SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  if ((F8(CONCAT44(a1_1,a1_0)) == fRam005a9578) &&
     (F8(CONCAT44(a1_3,a1_2)) == fRam005a9578)) {
    fVar1 = (float10)fRam005a9590;
  }
  else {
    fVar1 = F8(fpatan((float10)(float4)F8(CONCAT44(a1_3,a1_2)),fVar1));
  }
  *(float8 *)(this + 0xef6) = (float8)fVar1;
  this[0xef8] = 0;
  this[0xefa] = 0;
  this[0xef9] = 0;
  this[0xefb] = 0;
  *ret = a1_0;
  ret[1] = a1_1;
  ret[2] = a1_2;
  ret[3] = a1_3;
  return (int4)ret;
}
#undef fRam005a9578
#undef fRam005a9590

/* 4a8b20 */
int4 __thiscall AlpoSprite__SetVelocity(int4 *this, int4 *ret, float8 a1, float8 a2);
int4 __thiscall AlpoSprite__SetVelocity(int4 *this, int4 *ret, float8 a1, float8 a2)

{
  float8 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  *(float8 *)(this + 0xef4) = a1;
  *(float8 *)(this + 0xef6) = a2;
  this[0xef8] = 0;
  this[0xefa] = 0;
  this[0xef9] = 0;
  this[0xefb] = 0;
  fVar1 = *(float8 *)(this + 0xef4);
  fVar2 = F8(fcos((float10)*(float8 *)(this + 0xef6)));
  fVar3 = F8(fsin((float10)*(float8 *)(this + 0xef6)));
  *(float8 *)ret = (float8)(fVar2 * (float10)fVar1);
  *(float8 *)(ret + 2) = (float8)(fVar3 * (float10)fVar1);
  return (int4)ret;
}

/* 4a8bb0 */
int4 __thiscall AlpoSprite__AddVelocity_4a8bb0(int4 *this, int4 *ret, int4 a1_0, int4 a1_1, int4 a1_2, int4 a1_3);
#define _a1_0 (*(float8*)&a1_0)
#define _a1_2 (*(float8*)&a1_2)
int4 __thiscall AlpoSprite__AddVelocity_4a8bb0(int4 *this, int4 *ret, volatile int4 a1_0, volatile int4 a1_1, volatile int4 a1_2, volatile int4 a1_3)

{
  float8 fVar1;
  float10 fVar2;
  
  fVar2 = F8(fcos((float10)*(float8 *)(this + 0xef6)));
  fVar1 = (float8)(fVar2 * (float10)*(float8 *)(this + 0xef4) + (float10)_a1_0);
  fVar2 = F8(fsin((float10)*(float8 *)(this + 0xef6)));
  a1_0 = SUB84(fVar1,0);
  a1_1 = (int4)(B8(fVar1) >> 0x20);
  fVar1 = (float8)(fVar2 * (float10)*(float8 *)(this + 0xef4) + (float10)_a1_2);
  a1_2 = SUB84(fVar1,0);
  a1_3 = (int4)(B8(fVar1) >> 0x20);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x294))))((int4)(this),(int4)(ret),(int4)(a1_0),(int4)(a1_1),(int4)(a1_2),(int4)(a1_3));
  return (int4)ret;
}
#undef _a1_0
#undef _a1_2

/* 4a8c10 */
int4 __thiscall AlpoSprite__AddVelocity(int4 *this, int4 *ret, float8 a1, float8 a2);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
int4 __thiscall AlpoSprite__AddVelocity(int4 *this, int4 *ret, float8 a1, float8 a2)

{
  char _stk[16] __attribute__((aligned(4)));

  float8 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;




  
  fVar2 = F8(fcos((float10)*(float8 *)(this + 0xef6)));
  fVar3 = F8(fsin((float10)*(float8 *)(this + 0xef6)));
  fVar4 = F8(fcos((float10)a2));
  fVar1 = (float8)(fVar4 * (float10)a1 +
                  (float10)(float8)(fVar2 * (float10)*(float8 *)(this + 0xef4)));
  fVar2 = F8(fsin((float10)a2));
  iStack_10 = SUB84(fVar1,0);
  iStack_c = (int4)(B8(fVar1) >> 0x20);
  fVar1 = (float8)(fVar2 * (float10)a1 + fVar3 * (float10)*(float8 *)(this + 0xef4));
  iStack_8 = SUB84(fVar1,0);
  iStack_4 = (int4)(B8(fVar1) >> 0x20);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x294))))((int4)(this),(int4)(ret),(int4)(iStack_10),(int4)(iStack_c),(int4)(iStack_8),(int4)(iStack_4));
  return (int4)ret;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4a8c90 */
extern int4 __thiscall XSound__XSoundPlay(int4 *this, int4 *ret, uint4 a1, int4 *a2, void *a3);
int4 __thiscall AlpoSprite__PlaySoundIndex(int4 *this, int4 *ret, int4 a1, bool a2, int4 a3, int4 a4, int4 a5);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define bStack_4 (*(bool *)(_stk+12))
int4 __thiscall AlpoSprite__PlaySoundIndex(int4 *this, int4 *ret, int4 a1, bool a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[16] __attribute__((aligned(4)));





  
  bStack_4 = a2;
  iStack_10 = a3;
  iStack_c = a4;
  iStack_8 = a5;
  XSound__XSoundPlay(this,ret,a1,&iStack_10,(void *)0x0);
  return (int4)ret;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef bStack_4

/* 4a8ce0 */
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern void __thiscall XSound__XSoundStopAll(int4 *this);
extern int4 __thiscall XSound__XSoundPlay(int4 *this, int4 *ret, uint4 a1, int4 *a2, void *a3);
#define cRam0066a0c0 (*(char *)A(0x66a0c0))
void __thiscall AlpoSprite__PlayFoleySound(int4 *this, int4 a1, int4 a2);
#define aiStack_280 (*(int4 (*) [5])(_stk+0))
#define aiStack_26c (*(int4 (*) [5])(_stk+20))
#define aiStack_258 (*(int4 (*) [5])(_stk+40))
#define aiStack_244 (*(int4 (*) [5])(_stk+60))
#define aiStack_230 (*(int4 (*) [5])(_stk+80))
#define aiStack_21c (*(int4 (*) [5])(_stk+100))
#define aiStack_208 (*(int4 (*) [5])(_stk+120))
#define aiStack_1f4 (*(int4 (*) [5])(_stk+140))
#define aiStack_1e0 (*(int4 (*) [5])(_stk+160))
#define aiStack_1cc (*(int4 (*) [5])(_stk+180))
#define aiStack_1b8 (*(int4 (*) [5])(_stk+200))
#define aiStack_1a4 (*(int4 (*) [5])(_stk+220))
#define aiStack_190 (*(int4 (*) [5])(_stk+240))
#define aiStack_17c (*(int4 (*) [5])(_stk+260))
#define aiStack_168 (*(int4 (*) [5])(_stk+280))
#define aiStack_154 (*(int4 (*) [5])(_stk+300))
#define aiStack_140 (*(int4 (*) [5])(_stk+320))
#define aiStack_12c (*(int4 (*) [5])(_stk+340))
#define aiStack_118 (*(int4 (*) [5])(_stk+360))
#define aiStack_104 (*(int4 (*) [5])(_stk+380))
#define aiStack_f0 (*(int4 (*) [5])(_stk+400))
#define aiStack_dc (*(int4 (*) [5])(_stk+420))
#define aiStack_c8 (*(int4 (*) [5])(_stk+440))
#define aiStack_b4 (*(int4 (*) [5])(_stk+460))
#define aiStack_a0 (*(int4 (*) [5])(_stk+480))
#define aiStack_8c (*(int4 (*) [5])(_stk+500))
#define aiStack_78 (*(int4 (*) [5])(_stk+520))
#define aiStack_64 (*(int4 (*) [5])(_stk+540))
#define aiStack_50 (*(int4 (*) [5])(_stk+560))
#define aiStack_3c (*(int4 (*) [5])(_stk+580))
#define aiStack_28 (*(int4 (*) [5])(_stk+600))
#define aiStack_14 (*(int4 (*) [5])(_stk+620))
void __thiscall AlpoSprite__PlayFoleySound(int4 *this, int4 a1, int4 a2)

{
  char _stk[640] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *ret;
  uint4 uVar2;
  void *a3;
































  
  if ((cRam0066a0c0 == '\0') &&
     (cRam0066a0c0 = XSound__XSoundInit((int4 *)A(0x669f40),(char *)A(0x6473f0)),
     !(bool)cRam0066a0c0)) {
    return;
  }
  if (a1 == 1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ac))))((int4)(this));
  }
  if (a2 == -1) {
    a2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(7));
  }
  switch((int4)(a2)) {
  case 8:
    switch((int4)(a1)) {
    case 0:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 3) + 0x2a;
      ret = aiStack_140;
      break;
    case 1:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 3) + 0x1d;
      ret = aiStack_258;
      break;
    case 2:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 6) + 10;
      ret = aiStack_a0;
      break;
    case 3:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000007;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
      }
      uVar2 = uVar2 + 0x32;
      ret = aiStack_230;
      break;
    case 4:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 3) + 0x1d;
      ret = aiStack_118;
      break;
    default:
      goto code_r0x004a9250;
    }
    break;
  default:
    switch((int4)(a1)) {
    case 0:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000001;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      uVar2 = uVar2 + 0x1a;
      ret = aiStack_1cc;
      break;
    case 1:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000001;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      uVar2 = uVar2 + 0x1a;
      ret = aiStack_1a4;
      break;
    case 2:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000001;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      uVar2 = uVar2 + 0x1a;
      ret = aiStack_17c;
      break;
    case 3:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000001;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      uVar2 = uVar2 + 0x30;
      ret = aiStack_154;
      break;
    case 4:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000001;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      uVar2 = uVar2 + 0x1a;
      ret = aiStack_12c;
      break;
    default:
      goto code_r0x004a9250;
    case 0xf:
      this = this + 2;
      a3 = (void *)0x0;
      uVar2 = 0x3e;
      ret = aiStack_104;
      break;
    case 0x10:
      this = this + 2;
      a3 = (void *)0x0;
      ret = aiStack_dc;
      uVar2 = 0x3f;
      break;
    case 0x11:
      XSound__XSoundStopAll(this);
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000003;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      uVar2 = uVar2 + 0x41;
      ret = aiStack_b4;
      break;
    case 0x12:
      XSound__XSoundStopAll(this);
      this = this + 2;
      a3 = (void *)0x0;
      uVar2 = 0x40;
      ret = aiStack_8c;
      break;
    case 0x13:
      this = this + 2;
      a3 = (void *)0x0;
      ret = aiStack_64;
      uVar2 = 0x45;
      break;
    case 0x14:
      this = this + 2;
      a3 = (void *)0x0;
      ret = aiStack_3c;
      uVar2 = 0x46;
      break;
    case 0x15:
      this = this + 2;
      a3 = (void *)0x0;
      uVar2 = 0x47;
      ret = aiStack_14;
    }
    break;
  case 10:
  case 0x11:
  case 0x13:
  case 0x15:
    switch((int4)(a1)) {
    case 0:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000003;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      uVar2 = uVar2 + 0x23;
      ret = aiStack_208;
      break;
    case 1:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 7) + 0x10;
      ret = aiStack_50;
      break;
    case 2:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (uint4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 5);
      ret = aiStack_1e0;
      break;
    case 3:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000001;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      uVar2 = uVar2 + 0x30;
      ret = aiStack_f0;
      break;
    case 4:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 7) + 0x10;
      ret = aiStack_1b8;
      break;
    default:
      goto code_r0x004a9250;
    }
    break;
  case 0xb:
  case 0xc:
  case 0x17:
    switch((int4)(a1)) {
    case 0:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 3) + 0x2d;
      ret = aiStack_78;
      break;
    case 1:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 3) + 0x20;
      ret = aiStack_190;
      break;
    case 2:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 6) + 10;
      ret = aiStack_c8;
      break;
    case 3:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000003;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      uVar2 = uVar2 + 0x3a;
      ret = aiStack_168;
      break;
    case 4:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 3) + 0x20;
      ret = aiStack_28;
      break;
    default:
      goto code_r0x004a9250;
    }
    break;
  case 0xd:
    switch((int4)(a1)) {
    case 0:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 3) + 0x27;
      ret = aiStack_280;
      break;
    case 1:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 3) + 0x17;
      ret = aiStack_26c;
      break;
    case 2:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 5) + 5;
      ret = aiStack_244;
      break;
    case 3:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = iVar1 >> 2 & 0x80000001;
      if ((int4)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      uVar2 = uVar2 + 0x32;
      ret = aiStack_21c;
      break;
    case 4:
      this = this + 2;
      a3 = (void *)0x0;
      iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar2 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 3) + 0x17;
      ret = aiStack_1f4;
      break;
    default:
      goto code_r0x004a9250;
    }
  }
  XSound__XSoundPlay((int4 *)A(0x669f40),ret,uVar2,this,a3);
code_r0x004a9250:
  return;
}
#undef cRam0066a0c0
#undef aiStack_280
#undef aiStack_26c
#undef aiStack_258
#undef aiStack_244
#undef aiStack_230
#undef aiStack_21c
#undef aiStack_208
#undef aiStack_1f4
#undef aiStack_1e0
#undef aiStack_1cc
#undef aiStack_1b8
#undef aiStack_1a4
#undef aiStack_190
#undef aiStack_17c
#undef aiStack_168
#undef aiStack_154
#undef aiStack_140
#undef aiStack_12c
#undef aiStack_118
#undef aiStack_104
#undef aiStack_f0
#undef aiStack_dc
#undef aiStack_c8
#undef aiStack_b4
#undef aiStack_a0
#undef aiStack_8c
#undef aiStack_78
#undef aiStack_64
#undef aiStack_50
#undef aiStack_3c
#undef aiStack_28
#undef aiStack_14

/* 4a9320 */
extern int4 __thiscall XSound__XSoundPlay(int4 *this, int4 *ret, uint4 a1, int4 *a2, void *a3);
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define cRam0066a0c0 (*(char *)A(0x66a0c0))
void __thiscall AlpoSprite__PlaySurfaceContactSound(int4 *this);
#define axStack_30 (*(xunknown1 (*) [8])(_stk+0))
#define aiStack_28 (*(int4 (*) [5])(_stk+8))
#define aiStack_14 (*(int4 (*) [5])(_stk+28))
void __thiscall AlpoSprite__PlaySurfaceContactSound(int4 *this)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  void *pvVar4;



  
  piVar1 = piRam0066a820;
  if (cRam0066a0c0 != '\0') {
    iVar3 = *piRam0066a820;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_30));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xb8))))((int4)(piVar1),(int4)(iVar2));
    if (iVar3 == 0) {
      this = this + 2;
      pvVar4 = (void *)0x0;
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      XSound__XSoundPlay((int4 *)A(0x669f40),aiStack_14,
                         (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 7) + 0x4f,this,pvVar4);
    }
    else if ((0 < iVar3) && (iVar3 < 3)) {
      this = this + 2;
      pvVar4 = (void *)0x0;
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      XSound__XSoundPlay((int4 *)A(0x669f40),aiStack_28,
                         (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 7) + 0x48,this,pvVar4);
      return;
    }
  }
  return;
}
#undef piRam0066a820
#undef cRam0066a0c0
#undef axStack_30
#undef aiStack_28
#undef aiStack_14

/* 4a93c0 */
bool __thiscall AlpoSprite__percentChance_4a93c0(int4 *this, int4 a1, char *a2);
bool __thiscall AlpoSprite__percentChance_4a93c0(int4 *this, int4 a1, char *a2)

{
  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf0a] + 8))))((int4)((int4 *)this[0xf0a]),(int4)((int4)a2),(int4)(a1));
  iVar1 = *this;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf0a] + 0x10))))((int4)((int4 *)this[0xf0a]),(int4)((int4)a2));
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2b8))))((int4)(this),(int4)(iVar3))&0xff)!=0);
  return bVar2;
}

/* 4a9400 */
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall AlpoSprite__DoPhysics(int4 *this);
void __thiscall AlpoSprite__DoPhysics(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xa4))))((int4)(piRam0066a820),(int4)((int4)this));
  return;
}
#undef piRam0066a820

/* 4ac810 */
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a098 (*(int4 *)A(0x66a098))
#define iRam0066a09c (*(int4 **)A(0x66a09c))
#define iRam0066a0a0 (*(int4 **)A(0x66a0a0))
#define piRam0066a094 (*(int4 *)A(0x66a094))
#define piRam0066a0a4 (*(int4 **)A(0x66a0a4))
bool __thiscall AlpoSprite__WasClicked(int4 *this);
#define bStack_11 (*(bool *)(_stk+3))
bool __thiscall AlpoSprite__WasClicked(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;

  
  bStack_11 = false;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this));
  if (((iVar4 == 0) && (piRam0066a094 == 0)) && (piRam0066a0a4 == (int4 *)0x0)) {
    iVar4 = Get_ShlGlobals();
    if (*(char *)(iVar4 + 0x2da) != '\0') {
      iVar4 = Get_ShlGlobals();
      if (*(char *)(iVar4 + 0x2db) == '\0') {
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
        iVar4 = *piVar5;
        iVar1 = piVar5[1];
        iVar2 = piVar5[2];
        iVar3 = piVar5[3];
        iVar6 = Get_ShlGlobals();
        if (((iVar4 <= *(int4 *)(iVar6 + 0x2f8)) && (*(int4 *)(iVar6 + 0x2f8) < iVar2)) &&
           ((iVar1 <= *(int4 *)(iVar6 + 0x2fc) && (*(int4 *)(iVar6 + 0x2fc) < iVar3)))) {
          bStack_11 = true;
          if (this != piRam0066a0a4) {
            if (iRam0066a09c != &iRam0066a098) {
              iRam0066a09c[2] = (int4)iRam0066a0a0;
              iRam0066a0a0[1] = (int4)iRam0066a09c;
              iRam0066a0a0 = &iRam0066a098;
              iRam0066a09c = &iRam0066a098;
            }
            piRam0066a0a4 = this;
            if (this != (int4 *)0x0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iRam0066a098 + 4))))((int4)(&iRam0066a098),(int4)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this));
            }
          }
          iVar4 = Get_ShlGlobals();
          *(xunknown4 *)(iVar4 + 0x514) = 10;
        }
      }
    }
  }
  return bStack_11;
}
#undef iRam0066a098
#undef iRam0066a09c
#undef iRam0066a0a0
#undef piRam0066a094
#undef piRam0066a0a4
#undef bStack_11

/* 4a9420 */
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005abc40 (*(float8 *)A(0x5abc40))
#define fRam0066a078 (*(float8 *)A(0x66a078))
#define fRam0066a0a8 (*(float8 *)A(0x66a0a8))
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
#define fRam005aa508 (*(float8 *)A(0x5aa508))
void __thiscall AlpoSprite__Do2DPhysics(int4 *this);
#define fStack_50 (*(float8 *)(_stk+0))
#define fStack_48 (*(float8 *)(_stk+8))
#define iStack_38 (*(int4 *)(_stk+24))
#define iStack_34 (*(int4 *)(_stk+28))
#define iStack_30 (*(int4 *)(_stk+32))
#define iStack_2c (*(int4 *)(_stk+36))
#define iStack_28 (*(int4 *)(_stk+40))
#define iStack_24 (*(int4 *)(_stk+44))
#define iStack_20 (*(int4 *)(_stk+48))
#define iStack_1c (*(int4 *)(_stk+52))
#define fStack_18 (*(float8 *)(_stk+56))
#define iStack_c (*(int4 *)(_stk+68))
void __thiscall AlpoSprite__Do2DPhysics(int4 *this)

{
  char _stk[80] __attribute__((aligned(4)));

  float8 fVar1;
  float8 fVar2;
  int4 iVar3;
  int4 iVar4;
  bool bVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  float10 fVar10;
  float10 fVar11;












  
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_28 = *piVar6;
  iStack_24 = piVar6[1];
  iStack_20 = piVar6[2];
  iStack_1c = piVar6[3];
  iVar8 = *this;
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x28))))((int4)(this));
  iStack_38 = *piVar6;
  iStack_34 = piVar6[1];
  iStack_30 = piVar6[2];
  iStack_2c = piVar6[3];
  iVar7 = Get_ShlGlobals();
  iVar8 = *this;
  iVar9 = *(int4 *)(iVar7 + 0x2ac);
  iVar3 = *(int4 *)(iVar7 + 0x2b0);
  iVar4 = *(int4 *)(iVar7 + 0x2b4);
  iStack_c = *(int4 *)(iVar7 + 0x2b8);
  iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0x18c))))((int4)(this),(int4)(10));
  fVar1 = (float8)(100 - iVar8) * fRam005a89e8;
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1d4))))((int4)(this))&0xff)!=0);
  if (bVar5) {
    this[0xef8] = 0;
    this[0xefa] = 0;
    this[0xef9] = 0;
    this[0xefb] = 0;
  }
  if (fRam0066a078 < *(float8 *)(this + 0xef6)) {
    do {
      fVar2 = *(float8 *)(this + 0xef6) - fRam0066a0a8;
      *(float8 *)(this + 0xef6) = fVar2;
    } while (fRam0066a078 < fVar2);
  }
  if (*(float8 *)(this + 0xef6) < -fRam0066a078) {
    do {
      fVar2 = fRam0066a0a8 + *(float8 *)(this + 0xef6);
      *(float8 *)(this + 0xef6) = fVar2;
    } while (fVar2 < -fRam0066a078);
  }
  fVar10 = F8(fcos((float10)*(float8 *)(this + 0xef6)));
  fStack_50 = (float8)(fVar10 * (float10)*(float8 *)(this + 0xef4));
  fVar10 = F8(fsin((float10)*(float8 *)(this + 0xef6)));
  fStack_48 = (float8)(fVar10 * (float10)*(float8 *)(this + 0xef4));
  if ((iStack_38 < iVar9) &&
     (((*(float8 *)(this + 0xef6) <= fRam0066a078 * fRam005abc40 ||
       (fRam0066a078 * fRam005a9570 <= *(float8 *)(this + 0xef6))) &&
      (fStack_50 = fStack_50 * fRam005aa508, fRam005a9578 < *(float8 *)(this + 0xef4)))))
  {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(4),(int4)(-1));
  }
  if (((iVar4 < iStack_30) && (fRam0066a078 * fRam005abc40 <= *(float8 *)(this + 0xef6)))
     && ((*(float8 *)(this + 0xef6) < fRam0066a078 * fRam005a9570 &&
         (fStack_50 = fStack_50 * fRam005aa508, fRam005a9578 < *(float8 *)(this + 0xef4)))
        )) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(4),(int4)(-1));
  }
  if (((iStack_34 < iVar3) && (-fRam0066a078 <= *(float8 *)(this + 0xef6))) &&
     ((*(float8 *)(this + 0xef6) <= fRam005a9578 &&
      (fStack_48 = fStack_48 * fRam005aa508, fRam005a9578 < *(float8 *)(this + 0xef4)))))
  {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(4),(int4)(-1));
  }
  if ((((iStack_c < iStack_2c) && (fRam005a9578 <= *(float8 *)(this + 0xef6))) &&
      (*(float8 *)(this + 0xef6) <= fRam0066a078)) &&
     (fStack_48 = fStack_48 * fRam005aa508, fRam005a9578 < *(float8 *)(this + 0xef4))) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(4),(int4)(-1));
  }
  fVar10 = F8(fpatan((float10)fStack_48,(float10)fStack_50));
  *(float8 *)(this + 0xef6) = (float8)fVar10;
  fVar1 = SQRT(fStack_50 * fStack_50 + fStack_48 * fStack_48) * fVar1;
  *(float8 *)(this + 0xef4) = fVar1;
  if (fVar1 < fRam005a9540) {
    this[0xef4] = 0;
    this[0xef5] = 0;
  }
  if (fRam0066a078 < *(float8 *)(this + 0xef6)) {
    do {
      fVar1 = *(float8 *)(this + 0xef6) - fRam0066a0a8;
      *(float8 *)(this + 0xef6) = fVar1;
    } while (fRam0066a078 < fVar1);
  }
  if (*(float8 *)(this + 0xef6) < -fRam0066a078) {
    do {
      fVar1 = fRam0066a0a8 + *(float8 *)(this + 0xef6);
      *(float8 *)(this + 0xef6) = fVar1;
    } while (fVar1 < -fRam0066a078);
  }
  fVar1 = *(float8 *)(this + 0xef6);
  fVar10 = F8(fcos((float10)fVar1));
  fVar2 = *(float8 *)(this + 0xef4);
  fStack_18 = (float8)(fVar10 * (float10)fVar2);
  fVar11 = F8(fsin((float10)fVar1));
  fVar1 = *(float8 *)(this + 0xef4);
  iVar8 = (int4)(fVar11 * (float10)fVar1);
  iVar9 = (int4)(fVar10 * (float10)fVar2);
  iStack_38 = iStack_38 + iVar9;
  iStack_30 = iStack_30 + iVar9;
  iStack_34 = iStack_34 + iVar8;
  iStack_2c = iStack_2c + iVar8;
  fVar2 = (fStack_18 - (float8)iVar9) + *(float8 *)(this + 0xef8);
  *(float8 *)(this + 0xef8) = fVar2;
  fVar10 = (fVar11 * (float10)fVar1 - (float10)iVar8) + (float10)*(float8 *)(this + 0xefa);
  *(float8 *)(this + 0xefa) = (float8)fVar10;
  if (fRam005a9540 <= fVar2) {
    iStack_38 = iStack_38 + 1;
    iStack_30 = iStack_30 + 1;
    *(float8 *)(this + 0xef8) = fVar2 - fRam005a9540;
  }
  if (*(float8 *)(this + 0xef8) <= fRam005aa508) {
    fVar1 = *(float8 *)(this + 0xef8);
    iStack_38 = iStack_38 + -1;
    iStack_30 = iStack_30 + -1;
    *(float8 *)(this + 0xef8) = fVar1 + fRam005a9540;
  }
  if ((float10)fRam005a9540 <= fVar10) {
    iStack_34 = iStack_34 + 1;
    iStack_2c = iStack_2c + 1;
    *(float8 *)(this + 0xefa) = (float8)(fVar10 - (float10)fRam005a9540);
  }
  if (*(float8 *)(this + 0xefa) <= fRam005aa508) {
    fVar1 = *(float8 *)(this + 0xefa);
    iStack_34 = iStack_34 + -1;
    iStack_2c = iStack_2c + -1;
    *(float8 *)(this + 0xefa) = fVar1 + fRam005a9540;
  }
  if (((iStack_38 != iStack_28) || (iStack_34 != iStack_24)) ||
     ((iStack_30 != iStack_20 || (iStack_2c != iStack_1c)))) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)(&iStack_38));
  }
  return;
}
#undef fRam005a9570
#undef fRam005a9578
#undef fRam005abc40
#undef fRam0066a078
#undef fRam0066a0a8
#undef fRam005a9540
#undef fRam005a89e8
#undef fRam005aa508
#undef fStack_50
#undef fStack_48
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef fStack_18
#undef iStack_c

/* 4a9950 */
void __thiscall AlpoSprite__SpurtFromShelf(int4 *this, int4 a1, int4 a2);
void __thiscall AlpoSprite__SpurtFromShelf(int4 *this, int4 a1, int4 a2)

{
  *(float8 *)(this + 0xef4) = (float8)a1;
  *(float8 *)(this + 0xef6) = (float8)a2;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c0))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  return;
}

/* 4a9980 */
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall AlpoSprite__GetAddH(int4 *this);
int4 __thiscall AlpoSprite__GetAddH(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  if ((this[0xf04] == 0) || (this[0xf04] == 3)) {
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xc0))))((int4)(piRam0066a820),(int4)(*piVar2),(int4)(piVar2[2]));
    iVar1 = iVar1 - this[0xf03];
    if (iVar1 < 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
#undef piRam0066a820

/* 4a99c0 */
void __thiscall AlpoSprite__SetGrabbingOldNull(int4 *this);
void __thiscall AlpoSprite__SetGrabbingOldNull(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 0xf0f;
  if (this[0xf12] != 0) {
    if ((int4 *)this[0xf10] != piVar1) {
      ((int4 *)this[0xf10])[2] = this[0xf11];
      *(int4 *)(this[0xf11] + 4) = this[0xf10];
      this[0xf11] = (int4)piVar1;
      this[0xf10] = (int4)piVar1;
    }
    this[0xf12] = 0;
  }
  return;
}

/* 4a9a00 */
extern int4 __cdecl Get_g_Case(int4 *ret);
bool __thiscall AlpoSprite__IsLevitatingOverCase(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
bool __thiscall AlpoSprite__IsLevitatingOverCase(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = Get_g_Case(&iStack_1c);
  piVar3 = *(int4 **)(iVar2 + 0xc);
  xStack_4 = 0;
  if (piVar3 != this) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    if ((((*a1 < piVar3[2]) && (a1[1] < piVar3[3])) && (*piVar3 < a1[2])) && (piVar3[1] < a1[3])) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      if (*(int4 *)(iVar2 + 0xc) + 10 < a1[3]) {
        bVar1 = true;
        goto code_r0x004a9a83;
      }
    }
  }
  bVar1 = false;
code_r0x004a9a83:
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = iStack_14;
    *(int4 **)(iStack_14 + 4) = piStack_18;
  }
  *unaff_FS_OFFSET = xStack_c;
  return bVar1;
}
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a9ac0 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall sub_41b260(int4 *this, int4 a1);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
extern int4 __thiscall sub_48f9a0(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_45b320(float8 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall sub_41b230(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005aa920 (*(float8 *)A(0x5aa920))
#define fRam005abc40 (*(float8 *)A(0x5abc40))
#define fRam005b5848 (*(float8 *)A(0x5b5848))
#define fRam005b5870 (*(float8 *)A(0x5b5870))
#define fRam0066a078 (*(float8 *)A(0x66a078))
#define fRam005b5878 (*(float8 *)A(0x5b5878))
#define fRam005b5890 (*(float8 *)A(0x5b5890))
#define fRam005b5880 (*(float8 *)A(0x5b5880))
#define fRam005b5850 (*(float8 *)A(0x5b5850))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
#define fRam005b58a0 (*(float8 *)A(0x5b58a0))
#define fRam005b5840 (*(float8 *)A(0x5b5840))
#define fRam005aa3a8 (*(float8 *)A(0x5aa3a8))
#define fRam005b54b0 (*(float8 *)A(0x5b54b0))
#define fRam005a79e0 (*(float8 *)A(0x5a79e0))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define fRam005b5838 (*(float8 *)A(0x5b5838))
#define fRam005a9590 (*(float4 *)A(0x5a9590))
#define fRam005b58b8 (*(float8 *)A(0x5b58b8))
#define fRam005b5868 (*(float8 *)A(0x5b5868))
#define fRam005a9588 (*(float8 *)A(0x5a9588))
#define fRam005b54a8 (*(float8 *)A(0x5b54a8))
#define fRam005b5888 (*(float8 *)A(0x5b5888))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define fRam005b5858 (*(float8 *)A(0x5b5858))
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005aa508 (*(float8 *)A(0x5aa508))
#define fRam005b58a8 (*(float8 *)A(0x5b58a8))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005b58b0 (*(float8 *)A(0x5b58b0))
#define fRam005b5830 (*(float8 *)A(0x5b5830))
#define fRam0066a0a8 (*(float8 *)A(0x66a0a8))
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define fRam005b5860 (*(float8 *)A(0x5b5860))
#define fRam005b5898 (*(float8 *)A(0x5b5898))
void __thiscall AlpoSprite__DoDefaultPhysics(int4 *this, bool a1);
#define piStack_204 (*(int4 **)(_stk+0))
#define iStack_200 (*(int4 *)(_stk+4))
#define iStack_1fc (*(int4 *)(_stk+8))
#define iStack_1f8 (*(int4 *)(_stk+12))
#define iStack_1f4 (*(int4 *)(_stk+16))
#define xStack_1f0 (*(xunknown8 *)(_stk+20))
#define cStack_1e1 (*(char *)(_stk+35))
#define iStack_1e0 (*(int4 *)(_stk+36))
#define cStack_1da (*(char *)(_stk+42))
#define cStack_1d9 (*(char *)(_stk+43))
#define iStack_1d8 (*(int4 *)(_stk+44))
#define iStack_1d4 (*(int4 *)(_stk+48))
#define iStack_1d0 (*(int4 *)(_stk+52))
#define iStack_1cc (*(int4 *)(_stk+56))
#define fStack_1c8 (*(float8 *)(_stk+60))
#define iStack_1bc (*(int4 *)(_stk+72))
#define piStack_1b8 (*(int4 **)(_stk+76))
#define iStack_1b4 (*(int4 *)(_stk+80))
#define xStack_1b0 (*(xunknown4 *)(_stk+84))
#define iStack_1ac (*(int4 *)(_stk+88))
#define iStack_1a8 (*(int4 *)(_stk+92))
#define iStack_1a4 (*(int4 *)(_stk+96))
#define iStack_1a0 (*(int4 *)(_stk+100))
#define iStack_19c (*(int4 *)(_stk+104))
#define xStack_198 (*(xunknown8 *)(_stk+108))
#define xStack_190 (*(xunknown8 *)(_stk+116))
#define pvStack_184 (*(void **)(_stk+128))
#define iStack_180 (*(int4 *)(_stk+132))
#define xStack_17c (*(xunknown4 *)(_stk+136))
#define iStack_178 (*(int4 *)(_stk+140))
#define iStack_174 (*(int4 *)(_stk+144))
#define iStack_170 (*(int4 *)(_stk+148))
#define iStack_16c (*(int4 *)(_stk+152))
#define iStack_168 (*(int4 *)(_stk+156))
#define iStack_164 (*(int4 *)(_stk+160))
#define iStack_160 (*(int4 *)(_stk+164))
#define iStack_15c (*(int4 *)(_stk+168))
#define xStack_158 (*(xunknown8 *)(_stk+172))
#define fStack_148 (*(float8 *)(_stk+188))
#define iStack_140 (*(int4 *)(_stk+196))
#define piStack_13c (*(int4 **)(_stk+200))
#define piStack_138 (*(int4 **)(_stk+204))
#define iStack_130 (*(int4 *)(_stk+212))
#define piStack_12c (*(int4 **)(_stk+216))
#define piStack_128 (*(int4 **)(_stk+220))
#define iStack_120 (*(int4 *)(_stk+228))
#define piStack_11c (*(int4 **)(_stk+232))
#define piStack_118 (*(int4 **)(_stk+236))
#define iStack_110 (*(int4 *)(_stk+244))
#define iStack_10c (*(int4 *)(_stk+248))
#define iStack_108 (*(int4 *)(_stk+252))
#define iStack_104 (*(int4 *)(_stk+256))
#define fStack_100 (*(float8 *)(_stk+260))
#define iStack_f8 (*(int4 *)(_stk+268))
#define iStack_f4 (*(int4 *)(_stk+272))
#define iStack_ec (*(int4 *)(_stk+280))
#define iStack_e8 (*(int4 *)(_stk+284))
#define iStack_e4 (*(int4 *)(_stk+288))
#define xStack_e0 (*(xunknown4 *)(_stk+292))
#define iStack_dc (*(int4 *)(_stk+296))
#define iStack_d8 (*(int4 *)(_stk+300))
#define iStack_d4 (*(int4 *)(_stk+304))
#define fStack_d0 (*(float8 *)(_stk+308))
#define aiStack_c4 (*(int4 (*) [3])(_stk+320))
#define iStack_b8 (*(int4 *)(_stk+332))
#define aiStack_b4 (*(int4 (*) [3])(_stk+336))
#define xStack_a8 (*(xunknown4 *)(_stk+348))
#define iStack_a4 (*(int4 *)(_stk+352))
#define piStack_a0 (*(int4 **)(_stk+356))
#define iStack_94 (*(int4 *)(_stk+368))
#define piStack_90 (*(int4 **)(_stk+372))
#define iStack_84 (*(int4 *)(_stk+384))
#define piStack_80 (*(int4 **)(_stk+388))
#define iStack_70 (*(int4 *)(_stk+404))
#define iStack_6c (*(int4 *)(_stk+408))
#define iStack_5c (*(int4 *)(_stk+424))
#define iStack_58 (*(int4 *)(_stk+428))
#define aiStack_54 (*(int4 (*) [4])(_stk+432))
#define aiStack_44 (*(int4 (*) [4])(_stk+448))
#define aiStack_34 (*(int4 (*) [6])(_stk+464))
#define fStack_1c (*(float8 *)(_stk+488))
#define xStack_14 (*(xunknown4 *)(_stk+496))
#define xStack_10 (*(xunknown4 *)(_stk+500))
#define iStack_c (*(int4 *)(_stk+504))
/* DELUXE: a thing that lies still was worked out twenty times a second, with every other thing in the room: a beach full of
   shells cost half of all the time on a phone.  Four times a second is enough until something moves it. */
static int dlx_at_rest(int4 *t){
  static struct { int4 *t,x,y; uint4 n; } was[1024]; int k=((uint4)t>>5)*0x9e3779b1u>>22,same=was[k].t==t&&was[k].x==t[0x50]&&was[k].y==t[0x51];
  if(t[0xf04]!=1||t[0xef4]||t[0xef5]||t[0xd9f]||(char)t[0xf05]||*((char*)t+0x3b9d)||t==*(int4**)A(0x66a094))return 0;
  if(!same){ was[k].t=t;was[k].x=t[0x50];was[k].y=t[0x51];was[k].n=0; return 0; }
  { extern int4 dlx_phone; return ++was[k].n>8&&(was[k].n+k)%(dlx_phone&&was[k].n>40?20:5); }
}
void __thiscall AlpoSprite__DoDefaultPhysics(int4 *this, bool a1)

{
  char _stk[516] __attribute__((aligned(4)));

  float8 *pfVar1;
  xunknown4 *pxVar2;
  float8 fVar3;
  char cVar4;
  code *pcVar5;
  xunknown4 xVar6;
  bool bVar7;
  xunknown1 xVar8;
  int4 *piVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int4 *piVar15;
  int4 *piVar16;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float8 fVar21;




















































































  
  if (!a1 && dlx_at_rest(this)) return;
  iStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  cStack_1da = '\0';
  piStack_1b8 = (int4 *)0x0;
  iStack_1b4 = 0;
  xStack_1b0 = 0;
  piStack_1b8 = (int4 *)sub_463ff0(0);
  iStack_c = 0;
  iStack_19c = 0;
  do {
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_200 = *piVar9;
    iStack_1f8 = piVar9[2];
    iStack_1fc = piVar9[1];
    iStack_1f4 = piVar9[3];
    iStack_168 = iStack_200;
    iStack_160 = iStack_1f8;
    iStack_164 = iStack_1fc;
    iStack_15c = iStack_1f4;
    iVar10 = Get_ShlGlobals();
    iStack_1a4 = *(int4 *)(iVar10 + 0x2b4);
    iStack_1ac = *(int4 *)(iVar10 + 0x2ac);
    iStack_1a0 = *(int4 *)(iVar10 + 0x2b8);
    iStack_1a8 = *(int4 *)(iVar10 + 0x2b0);
    iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xc0))))((int4)(piRam0066a820),(int4)(iStack_200),(int4)(iStack_1f8));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xf0))))((int4)(piRam0066a820),(int4)(&iStack_110));
    iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(10));
    iVar10 = *this;
    iVar12 = 100 - iVar12;
    (*(uint4*)((char*)&xStack_1f0+0)) = iVar12;
    fStack_100 = (float8)iVar12 * fRam005a89e8;
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0x18c))))((int4)(this),(int4)(0x16));
    iStack_1e0 = iVar11 + iVar10;
    iVar10 = this[0xd9f];
    if ((iVar10 != 0) &&
       ((((*(int4 *)(iVar10 + 0xc) != this[0xda0] || (*(int4 *)(iVar10 + 0x10) != this[0xda1])) ||
         (*(int4 *)(iVar10 + 0x14) != this[0xda2])) || (*(int4 *)(iVar10 + 0x18) != this[0xda3]))))
    {
      iStack_ec = *(int4 *)(iVar10 + 0x10);
      iVar11 = *(int4 *)(iVar10 + 0xc);
      iStack_e8 = *(int4 *)(iVar10 + 0x14);
      iVar12 = this[0xda2];
      iStack_e4 = *(int4 *)(iVar10 + 0x18);
      iVar10 = this[0xda0];
      if ((iStack_e8 - iVar11 == iVar12 - iVar10) &&
         (iStack_e4 - iStack_ec == this[0xda3] - this[0xda1])) {
        iVar13 = Get_ShlGlobals();
        iVar14 = Get_ShlGlobals();
        iVar10 = *(int4 *)(iVar13 + 0x30c);
        iVar12 = *(int4 *)(iVar14 + 0x314);
        (*(uint4*)((char*)&xStack_1f0+0)) = *(int4 *)(iVar13 + 0x308) - *(int4 *)(iVar14 + 0x310);
        fVar21 = (float8)(iVar10 - iVar12);
        xStack_198 = B8(SQRT((float8)(int4)xStack_1f0 * (float8)(int4)xStack_1f0 + fVar21 * fVar21));
        iVar10 = Get_ShlGlobals();
        iVar12 = Get_ShlGlobals();
        (*(uint4*)((char*)&xStack_1f0+0)) = *(int4 *)(iVar10 + 0x30c) - *(int4 *)(iVar12 + 0x314);
        iVar10 = *(int4 *)(iVar10 + 0x308);
        iVar10 = iVar10 - *(int4 *)(iVar12 + 0x310);
        if ((iVar10 == 0) && ((int4)xStack_1f0 == 0)) {
          fVar17 = (float10)fRam005a9590;
        }
        else {
          fVar17 = F8(fpatan((float10)(int4)xStack_1f0,(float10)iVar10));
        }
        fStack_1c8 = (float8)fVar17;
        iVar13 = Get_ShlGlobals();
        iVar14 = Get_ShlGlobals();
        iVar10 = *(int4 *)(iVar13 + 0x2fc);
        iVar12 = *(int4 *)(iVar14 + 0x304);
        (*(uint4*)((char*)&xStack_1f0+0)) = *(int4 *)(iVar13 + 0x2f8) - *(int4 *)(iVar14 + 0x300);
        fVar21 = (float8)(iVar10 - iVar12);
        xStack_190 = B8(SQRT((float8)(int4)xStack_1f0 * (float8)(int4)xStack_1f0 + fVar21 * fVar21));
        iVar10 = Get_ShlGlobals();
        iVar13 = Get_ShlGlobals();
        iVar12 = iStack_ec;
        pcVar5 = pcRam005a73a8;
        (*(uint4*)((char*)&xStack_1f0+0)) = *(int4 *)(iVar10 + 0x2fc) - *(int4 *)(iVar13 + 0x304);
        iVar10 = *(int4 *)(iVar10 + 0x2f8);
        iVar10 = iVar10 - *(int4 *)(iVar13 + 0x300);
        if ((iVar10 == 0) && ((int4)xStack_1f0 == 0)) {
          fVar17 = (float10)fRam005a9590;
        }
        else {
          fVar17 = F8(fpatan((float10)(int4)xStack_1f0,(float10)iVar10));
        }
        fStack_148 = (float8)fVar17;
        fVar17 = F8(fcos(fVar17));
        fVar18 = F8(fcos((float10)fStack_1c8));
        fVar20 = fVar17 * (float10)f8_(xStack_190) - fVar18 * (float10)f8_(xStack_198);
        fVar17 = F8(fsin((float10)fStack_148));
        fVar18 = F8(fsin((float10)fStack_1c8));
        fVar17 = fVar17 * (float10)f8_(xStack_190) - fVar18 * (float10)f8_(xStack_198);
        fStack_1c = (float8)fVar17;
        if ((float10)fRam005b58b8 <= SQRT(fVar20 * fVar20 + fVar17 * fVar17)) {
          this[0xd9f] = 0;
          this[0xda0] = 0;
          this[0xda1] = 0;
          this[0xda2] = 0;
          this[0xda3] = 0;
          this[0xf04] = 0;
          iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          (*(uint4*)((char*)&xStack_1f0+0)) = iVar10 % 2000;
          *(float8 *)(this + 0xef4) =
               f8_(xStack_198) * fRam005b58a8 + (float8)(int4)xStack_1f0 * fRam005b58b0;
          iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          (*(uint4*)((char*)&xStack_1f0+0)) = iVar10 % 600;
          *(float8 *)(this + 0xef6) =
               (fStack_1c8 - fRam005a79e0) + (float8)(int4)xStack_1f0 * fRam005b58b0;
          if (fRam0066a078 < *(float8 *)(this + 0xef6)) {
            do {
              fVar21 = *(float8 *)(this + 0xef6) - fRam0066a0a8;
              *(float8 *)(this + 0xef6) = fVar21;
            } while (fRam0066a078 < fVar21);
          }
          if (*(float8 *)(this + 0xef6) < -fRam0066a078) {
            do {
              fVar21 = fRam0066a0a8 + *(float8 *)(this + 0xef6);
              *(float8 *)(this + 0xef6) = fVar21;
            } while (fVar21 < -fRam0066a078);
          }
          goto code_r0x004aa002;
        }
        iStack_f4 = iStack_ec - this[0xda1];
        iStack_f8 = iVar11 - this[0xda0];
        sub_42c510(&iStack_200,(int4)&iStack_f8);
        this[0xda0] = iVar11;
        this[0xda2] = iStack_e8;
        this[0xda1] = iVar12;
        this[0xda3] = iStack_e4;
      }
      else {
        iVar10 = (iStack_1f8 + iStack_200) / 2;
        if ((iVar10 < iVar11) || (iStack_e8 < iVar10)) {
          this[0xd9f] = 0;
          this[0xda0] = 0;
          this[0xda1] = 0;
          this[0xda2] = 0;
          this[0xda3] = 0;
          this[0xef4] = 0;
          this[0xf04] = 0;
          this[0xef5] = 0;
          *(float8 *)(this + 0xef6) = fRam0066a078 * fRam005a9570;
code_r0x004aa002:
          a1 = true;
        }
        else {
          iVar10 = this[0xda3];
          iStack_1fc = iStack_1fc + (iStack_e4 - iVar10);
          this[0xda0] = iVar11;
          iStack_1f4 = iStack_1f4 + (iStack_e4 - iVar10);
          this[0xda2] = iStack_e8;
          this[0xda1] = iStack_ec;
          this[0xda3] = iStack_e4;
        }
      }
    }
    iVar10 = iStack_1a0 + -4;
    if (iVar10 < iStack_1e0) {
      iStack_1e0 = iVar10;
    }
    iStack_1bc = 100;
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x647414),&iStack_1bc,4,4,false);
    iVar10 = *this;
    fStack_148 = (float8)iStack_1bc * fRam005b54b0 * fRam005a89e8;
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0x18c))))((int4)(this),(int4)(0x15));
    (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
    xStack_1f0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_1f0+4)),iVar10)));
    fVar21 = f8_(xStack_1f0);
    pvStack_184 = (void *)0x0;
    iStack_180 = 0;
    xStack_17c = 0;
    xStack_190 = B8((float8)iVar10);
    fStack_148 = (float8)iVar10 * fStack_148 * fRam005a9588;
    xStack_1f0 = B8(fVar21);
    pvStack_184 = (void *)sub_463ff0(0);
    piVar9 = piRam0066a820;
    XSmartObject__ctor(aiStack_b4);
    aiStack_b4[0] = A(0x5a79b8);
    xStack_a8 = 0;
    (*(uint1*)((char*)&iStack_c+0)) = 2;
    (*(uint1*)((char*)&iStack_c+0)) = 2;
    sub_41b990((int4)piVar9,(int4)&pvStack_184,(int4)aiStack_b4,0);
    (*(uint1*)((char*)&iStack_c+0)) = 1;
    (*(uint1*)((char*)&iStack_c+0)) = 1;
    XSmartObject__dtor(aiStack_b4);
    iVar10 = *this;
    iStack_1d8 = 0;
    iStack_1d4 = 0;
    iStack_1d0 = 0;
    iStack_1cc = 0;
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0x18c))))((int4)(this),(int4)(0));
    if ((iVar10 == 4) || (iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(0)), iVar10 == 5)) {
      iVar10 = Get_g_Case(&iStack_84);
      piVar9 = *(int4 **)(iVar10 + 0xc);
      iStack_84 = A(0x5a76ac);
      if (piStack_80 != &iStack_84) {
        XDLink__Detach(&iStack_84);
      }
      if (this == piVar9) goto code_r0x004aa17d;
    }
    else {
code_r0x004aa17d:
      fVar21 = fStack_1c8;
      (*(uint4*)((char*)&fStack_1c8+0)) = 0;
      fStack_1c8 = F8(B8(fVar21) & 0xffffffff00000000);
      if (0 < iStack_180) {
        int4 mine[4]; { int4 *r_ = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this)); mine[0]=r_[0];mine[1]=r_[1];mine[2]=r_[2];mine[3]=r_[3]; }
        do {
          piVar9 = *(int4 **)((int4)pvStack_184 + (*(uint4*)((char*)&fStack_1c8+0)) * 4);
          /* DELUXE: only what touches it can matter below; asking that first saves four other questions for each of some 350 things */
          { int4 *r_ = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x30))))((int4)(piVar9)); if (!(mine[0] < r_[2] && mine[1] < r_[3] && r_[0] < mine[2] && r_[1] < mine[3])) goto code_r0x004aa2d4; }
          if ((((piVar9 != this) && (piVar15 = (int4 *)Get_g_CursorSprite(), piVar9 != piVar15)) &&
              (bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x1b4))))((int4)(this),(int4)(piVar9),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0), bVar7)) &&
             (fVar21 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x27c))))((int4)(piVar9)), fVar21 < fRam005a9540)) {
            iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x18c))))((int4)(piVar9),(int4)(0));
            if ((iVar10 == 4) || (iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x18c))))((int4)(piVar9),(int4)(0)), iVar10 == 5)) {
              iVar10 = Get_g_Case(&iStack_94);
              piVar15 = *(int4 **)(iVar10 + 0xc);
              iStack_94 = A(0x5a76ac);
              if (piStack_90 != &iStack_94) {
                XDLink__Detach(&iStack_94);
              }
              if (piVar9 != piVar15) goto code_r0x004aa2d4;
            }
            if (piVar9 != piRam0066a094) {
              piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x30))))((int4)(piVar9));
              piVar16 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
              if ((((*piVar16 < piVar15[2]) && (piVar16[1] < piVar15[3])) &&
                  ((*piVar15 < piVar16[2] && (piVar15[1] < piVar16[3])))) &&
                 ((((piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x30))))((int4)(piVar9)), *piVar9 != 0 ||
                    (piVar9[2] != 0)) || (piVar9[1] != 0)) || (piVar9[3] != 0)))) {
                iVar10 = sub_41b230(&iStack_1d8);
                if ((char)iVar10 == '\0') {
                  piVar9 = (int4 *)sub_41b260(&iStack_1d8,(int4)piVar9);
                }
                sub_4063a0(&iStack_1d8,(int4)piVar9);
              }
            }
          }
code_r0x004aa2d4:
          iVar10 = (*(uint4*)((char*)&fStack_1c8+0)) + 1;
          (*(uint4*)((char*)&fStack_1c8+0)) = iVar10;
          fStack_1c8 = F8(CONCAT44((*(uint4*)((char*)&fStack_1c8+4)),iVar10));
        } while (iVar10 < iStack_180);
      }
    }
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(0x1a));
    fVar21 = (float8)iVar10;
    if ((float8)iVar10 < fRam005a9578) {
      fVar21 = fRam005a9578;
    }
    fStack_d0 = fVar21 * fRam005a89e8;
    iStack_d4 = (iStack_1f4 + iStack_1fc) / 2;
    iStack_d8 = (iStack_1f8 + iStack_200) / 2;
    fVar21 = ((float8(__attribute__((thiscall))*)(int4,int4,float8))((int4)(*(code **)(*piRam0066a820 + 0xd8))))((int4)(piRam0066a820),(int4)(&iStack_d8),(float8)(100.0));
    xStack_198 = B8(fVar21);
    if (fVar21 == fRam005a9578) {
      (*(uint4*)((char*)&xStack_198+0)) = 0;
      xStack_198 = B8(F8(B8(fVar21) & 0xffffffff00000000));
      (*(uint4*)((char*)&xStack_198+0)) = 0;
      (*(uint4*)((char*)&xStack_198+4)) = 0x3ff00000;
      xStack_198 = B8(1.0);
    }
    iVar10 = Get_ShlGlobals();
    if (*(char *)(iVar10 + 0x3f1) != '\0') {
      iStack_1a0 = iStack_1a0 + -0x23;
    }
    if ((this[0xf04] == 0) || (this[0xf04] == 3)) {
      xVar8 = 1;
    }
    else {
      xVar8 = 0;
    }
    *(xunknown1 *)((int4)this + 0x3b9e) = xVar8;
    if ((char)this[0xf05] != '\0') {
      *(xunknown1 *)(this + 0xf05) = 0;
      piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      this[0xf00] = *piVar9;
      this[0xf02] = piVar9[2];
      this[0xf01] = piVar9[1];
      this[0xf03] = piVar9[3];
    }
    if (fRam0066a078 < *(float8 *)(this + 0xef6)) {
      do {
        fVar21 = *(float8 *)(this + 0xef6) - fRam0066a0a8;
        *(float8 *)(this + 0xef6) = fVar21;
      } while (fRam0066a078 < fVar21);
    }
    if (*(float8 *)(this + 0xef6) < -fRam0066a078) {
      do {
        fVar21 = fRam0066a0a8 + *(float8 *)(this + 0xef6);
        *(float8 *)(this + 0xef6) = fVar21;
      } while (fVar21 < -fRam0066a078);
    }
    if (*(char *)((int4)this + 0x3b9d) != '\0') {
      *(xunknown1 *)((int4)this + 0x3b9d) = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(4),(int4)(-1));
    }
    bVar7 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1d4))))((int4)(this))&0xff)!=0);
    if ((bVar7) || (a1 != false)) {
      *(xunknown1 *)((int4)this + 0x3b9d) = 0;
      this[0xef8] = 0;
      this[0xefa] = 0;
      this[0xef9] = 0;
      this[0xefb] = 0;
      this[0xda0] = 0;
      this[0xda1] = 0;
      this[0xda2] = 0;
      this[0xda3] = 0;
      this[0xefc] = 0;
      this[0xefe] = 0;
      a1 = false;
      this[0xd9f] = 0;
      this[0xefd] = 0;
      this[0xeff] = 0x3ff00000;
      piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      iVar10 = *piVar9;
      (*(uint4*)((char*)&fStack_1c8+0)) = 5;
      fStack_1c8 = F8(CONCAT44((*(uint4*)((char*)&fStack_1c8+4)),5));
      this[0xf00] = iVar10;
      this[0xf02] = piVar9[2];
      this[0xf01] = piVar9[1];
      this[0xf03] = piVar9[3];
      do {
        iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
        piStack_204 = (int4 *)this[0xf07];
        if (0 < (int4)piStack_204) {
          piVar9 = (int4 *)this[0xf06];
          do {
            sub_4063a0(piVar9,iVar10);
            piStack_204 = (int4 *)((int4)piStack_204 + -1);
            piVar9 = piVar9 + 4;
          } while (piStack_204 != (int4 *)0x0);
        }
        iVar10 = (*(uint4*)((char*)&fStack_1c8+0)) + -1;
        (*(uint4*)((char*)&fStack_1c8+0)) = iVar10;
        fStack_1c8 = F8(CONCAT44((*(uint4*)((char*)&fStack_1c8+4)),iVar10));
      } while (iVar10 != 0);
      iVar10 = Get_g_Case(&iStack_a4);
      piVar9 = *(int4 **)(iVar10 + 0xc);
      iStack_a4 = A(0x5a76ac);
      if (piStack_a0 != &iStack_a4) {
        XDLink__Detach(&iStack_a4);
      }
      if ((this == piVar9) && (fRam005b58a0 < *(float8 *)(this + 0xef4))) {
        this[0xef4] = 0;
        this[0xef5] = 0x402e0000;
      }
      if ((int4)xStack_1f0 < 0x32) {
        *(float8 *)(this + 0xef4) = f8_(xStack_190) * *(float8 *)(this + 0xef4) * fRam005a9588;
      }
      iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      if (*(int4 *)(iVar10 + 0xc) < iStack_1e0) {
        if (*(float8 *)(this + 0xef4) < fRam005b54a8) {
          iVar10 = Get_g_Case(aiStack_54);
          piVar9 = *(int4 **)(iVar10 + 0xc);
          (*(uint1*)((char*)&iStack_c+0)) = 3;
          iStack_c = CONCAT31((((uint4)iStack_c>>8)&0xffffff),3);
          if (piVar9 == this) {
code_r0x004aa67d:
            bVar7 = false;
          }
          else {
            iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
            iVar10 = sub_48f9a0(&iStack_1d8,iVar10);
            if (((char)iVar10 == '\0') ||
               (iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this)),
               iStack_1cc <= *(int4 *)(iVar10 + 0xc) + 10)) goto code_r0x004aa67d;
            bVar7 = true;
          }
          (*(uint1*)((char*)&iStack_c+0)) = 1;
          (*(uint1*)((char*)&iStack_c+0)) = 1;
          aiStack_54[0] = A(0x5b1524);
          XDLink__dtor(aiStack_54);
          if (bVar7) {
            this[0xf04] = 3;
            goto code_r0x004aac17;
          }
        }
        this[0xf04] = 0;
        if ((*(char *)((int4)this + 0x3663) == '\0') ||
           (fRam005b54a8 <= *(float8 *)(this + 0xef4))) goto code_r0x004aac17;
        iVar10 = Get_g_Case(aiStack_44);
        piVar9 = *(int4 **)(iVar10 + 0xc);
        (*(uint1*)((char*)&iStack_c+0)) = 4;
        iStack_c = CONCAT31((((uint4)iStack_c>>8)&0xffffff),4);
        if (piVar9 == this) {
code_r0x004aa732:
          bVar7 = false;
        }
        else {
          iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
          iVar10 = sub_48f9a0(&iStack_1d8,iVar10);
          if (((char)iVar10 == '\0') ||
             (iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this)), iStack_1cc <= *(int4 *)(iVar10 + 0xc) + 10
             )) goto code_r0x004aa732;
          bVar7 = true;
        }
        (*(uint1*)((char*)&iStack_c+0)) = 1;
        (*(uint1*)((char*)&iStack_c+0)) = 1;
        aiStack_44[0] = A(0x5b1524);
        XDLink__dtor(aiStack_44);
        if (!bVar7) {
          iVar10 = (int4)((iStack_1f8 - iStack_200) + (iStack_1f8 - iStack_200 >> 0x1f & 3U)) >> 2;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xac))))((int4)(piRam0066a820),(int4)((int4 *)&piStack_1b8),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(true)&0xff)!=0));
          fVar21 = fStack_1c8;
          (*(uint4*)((char*)&fStack_1c8+0)) = 0;
          fStack_1c8 = F8(B8(fVar21) & 0xffffffff00000000);
          if (0 < iStack_1b4) {
            piStack_204 = piStack_1b8 + 3;
            do {
              iVar11 = *piStack_204;
              iVar12 = *(int4 *)(iVar11 + 0xc);
              iVar13 = *(int4 *)(iVar11 + 0x10);
              iVar14 = *(int4 *)(iVar11 + 0x14);
              iVar11 = *(int4 *)(iVar11 + 0x18);
              if ((((iVar12 - iVar10 < iStack_200) && (iStack_1f8 < iVar14 + iVar10)) &&
                  (iStack_1f4 < iVar11 + 0x26 /* DELUXE: was 0xf; let go a little too low still counts */)) && (iVar13 + -0x1b < iStack_1f4)) {
                this[0xd9f] = piStack_1b8[(*(uint4*)((char*)&fStack_1c8+0)) * 4 + 3];
                iVar10 = piStack_1b8[(*(uint4*)((char*)&fStack_1c8+0)) * 4 + 3];
                this[0xda0] = *(int4 *)(iVar10 + 0xc);
                this[0xda2] = *(int4 *)(iVar10 + 0x14);
                this[0xda1] = *(int4 *)(iVar10 + 0x10);
                this[0xda3] = *(int4 *)(iVar10 + 0x18);
                { /* DELUXE: and it is put on the ledge */ int4 up = iStack_1f4 - this[0xda3] - 8, r[4]; if (up > 0) { r[0] = iStack_200; r[1] = iStack_1fc - up; r[2] = iStack_1f8; r[3] = iStack_1f4 - up; ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4 *)(*this + 0x2c)))((int4)this, (int4)r); this[0xf01] = r[1]; this[0xf03] = r[3]; } }
                this[0xf04] = 2;
                break;
              }
              iVar11 = (*(uint4*)((char*)&fStack_1c8+0)) + 1;
              piStack_204 = piStack_204 + 4;
              (*(uint4*)((char*)&fStack_1c8+0)) = iVar11;
              fStack_1c8 = F8(CONCAT44((*(uint4*)((char*)&fStack_1c8+4)),iVar11));
            } while (iVar11 < iStack_1b4);
          }
        }
      }
      else {
        iVar10 = Get_g_Case(aiStack_34);
        piVar9 = *(int4 **)(iVar10 + 0xc);
        (*(uint1*)((char*)&iStack_c+0)) = 5;
        iStack_c = CONCAT31((((uint4)iStack_c>>8)&0xffffff),5);
        if (piVar9 == this) {
code_r0x004aa8d0:
          bVar7 = false;
        }
        else {
          piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
          if (((iStack_1d8 < piVar9[2]) && (iStack_1d4 < piVar9[3])) &&
             ((*piVar9 < iStack_1d0 && (piVar9[1] < iStack_1cc)))) {
            bVar7 = false;
          }
          else {
            bVar7 = true;
          }
          if ((bVar7) ||
             (iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this)), iStack_1cc <= *(int4 *)(iVar10 + 0xc) + 10
             )) goto code_r0x004aa8d0;
          bVar7 = true;
        }
        (*(uint1*)((char*)&iStack_c+0)) = 1;
        (*(uint1*)((char*)&iStack_c+0)) = 1;
        XDLink__dtor(aiStack_34);
        xVar6 = (*(uint4*)((char*)&xStack_1f0+4));
        if (bVar7) {
          iVar10 = this[0xf03] - iStack_1e0;
          this[0xefe] = 0;
          (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
          xStack_1f0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_1f0+4)),iVar10)));
          this[0xf04] = 3;
          this[0xeff] = 0x3ff00000;
          (*(uint4*)((char*)&xStack_1f0+0)) = (int4)((float8)iVar10 * fRam005b5898);
          (*(uint4*)((char*)&xStack_1f0+4)) = xVar6;
          iVar10 = *this;
          *(float8 *)(this + 0xefc) = (float8)(int4)xStack_1f0;
          iVar11 = (int4)xStack_1f0;
          iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x28))))((int4)(this));
          xVar6 = (*(uint4*)((char*)&xStack_1f0+4));
          iVar10 = (iStack_1cc - *(int4 *)(iVar10 + 0xc)) / 3;
          (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
          xStack_1f0 = B8(F8(CONCAT44(xVar6,iVar10)));
          fVar21 = *(float8 *)(this + 0xefc);
          *(float8 *)(this + 0xefc) = (float8)iVar10 + fVar21;
          fVar21 = ((float8)iVar10 + fVar21) * fRam005b5890;
          iVar10 = (iStack_1a4 + iStack_1ac) / 2;
          (*(uint4*)((char*)&xStack_1f0+4)) = xVar6;
          (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
          xStack_1f0 = B8(F8(CONCAT44(xVar6,iVar10)));
          fVar3 = f8_(xStack_1f0);
          iStack_1bc = (int4)(((float8)iVar10 * fVar21 + (float8)((iStack_1f8 + iStack_200) / 2)) /
                             (fVar21 + fRam005a9540));
          fVar21 = *(float8 *)(this + 0xefc) * fRam005b5888;
          iVar10 = (iStack_1bc - (this[0xf02] - this[0xf00]) / 2) - this[0xf00];
          this[0xf00] = this[0xf00] + iVar10;
          this[0xf01] = this[0xf01] + (int4)fVar21;
          this[0xf02] = this[0xf02] + iVar10;
          this[0xf03] = this[0xf03] + (int4)fVar21;
          fVar21 = *(float8 *)(this + 0xef6);
          fVar17 = F8(fcos((float10)fVar21));
          xStack_158 = B8((float8)(fVar17 * (float10)*(float8 *)(this + 0xef4)));
          fVar17 = F8(fsin((float10)fVar21));
          fVar17 = fVar17 * (float10)*(float8 *)(this + 0xef4);
          fVar18 = (float10)f8_(xStack_158) * (float10)fRam005aa920;
          *(float8 *)(this + 0xef4) = (float8)SQRT(fVar18 * fVar18 + fVar17 * fVar17);
          fVar17 = F8(fpatan(fVar17,fVar18));
          *(float8 *)(this + 0xef6) = (float8)fVar17;
          xStack_1f0 = B8(fVar3);
        }
        else if ((*(float8 *)(this + 0xef6) < fRam005a9578) ||
                (fRam0066a078 < *(float8 *)(this + 0xef6))) {
          this[0xf04] = 0;
          this[0xefe] = 0;
          this[0xeff] = -0x40100000;
          iVar10 = this[0xf03] - iStack_1e0;
          (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
          xStack_1f0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_1f0+4)),iVar10)));
          iVar10 = (int4)((float8)iVar10 * fRam005b5898);
          (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
          xStack_1f0 = B8(F8(CONCAT44(xVar6,iVar10)));
          *(float8 *)(this + 0xefc) = (float8)iVar10;
          iVar11 = (iStack_1a4 + iStack_1ac) / 2;
          (*(uint4*)((char*)&xStack_1f0+4)) = xVar6;
          (*(uint4*)((char*)&xStack_1f0+0)) = iVar11;
          xStack_1f0 = B8(F8(CONCAT44(xVar6,iVar11)));
          fVar3 = f8_(xStack_1f0);
          iStack_1bc = (int4)(((float8)iVar11 * (float8)iVar10 * fRam005b5890 +
                              (float8)((iStack_1f8 + iStack_200) / 2)) /
                             ((float8)iVar10 * fRam005b5890 + fRam005a9540));
          fVar21 = *(float8 *)(this + 0xefc) * fRam005b5888;
          iVar10 = (iStack_1bc - (this[0xf02] - this[0xf00]) / 2) - this[0xf00];
          this[0xf00] = this[0xf00] + iVar10;
          this[0xf01] = this[0xf01] + (int4)fVar21;
          this[0xf02] = this[0xf02] + iVar10;
          this[0xf03] = this[0xf03] + (int4)fVar21;
          fVar21 = *(float8 *)(this + 0xef6);
          fVar17 = F8(fcos((float10)fVar21));
          xStack_158 = B8((float8)(fVar17 * (float10)*(float8 *)(this + 0xef4)));
          fVar17 = F8(fsin((float10)fVar21));
          fVar17 = fVar17 * (float10)*(float8 *)(this + 0xef4);
          fVar18 = (float10)f8_(xStack_158) * (float10)fRam005aa920;
          fVar20 = SQRT(fVar18 * fVar18 + fVar17 * fVar17);
          *(float8 *)(this + 0xef4) = (float8)fVar20;
          fVar17 = F8(fpatan(fVar17,fVar18));
          *(float8 *)(this + 0xef6) = (float8)fVar17;
          xStack_1f0 = B8(fVar3);
          if (fVar20 < (float10)fRam005b5880) {
            this[0xf04] = 1;
            piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
            this[0xf00] = *piVar9;
            this[0xf02] = piVar9[2];
            this[0xf01] = piVar9[1];
            this[0xf03] = piVar9[3];
          }
        }
        else {
          this[0xf04] = 1;
        }
      }
    }
code_r0x004aac17:
    iStack_110 = iStack_1ac + -100;
    iStack_104 = iStack_1a0 + 100;
    iStack_10c = iStack_1a8 + -100;
    iVar10 = this[0xf04];
    iStack_108 = iStack_1a4 + 100;
    if (iVar10 == 2) {
      fVar17 = F8(fcos((float10)*(float8 *)(this + 0xef6)));
      iVar10 = this[0xda3];
      fVar21 = *(float8 *)(this + 0xef4);
      iStack_200 = iStack_200 + (int4)(fVar17 * (float10)fVar21);
      iStack_1fc = iStack_1fc + (iVar10 - iStack_1f4);
      fVar3 = fStack_100 * *(float8 *)(this + 0xef4) * fRam005a9570;
      iStack_1f8 = iStack_1f8 + (int4)(fVar17 * (float10)fVar21);
      iStack_1f4 = iStack_1f4 + (iVar10 - iStack_1f4);
      *(float8 *)(this + 0xef4) = fVar3;
      if (fVar3 < fRam005a9540) {
        this[0xef4] = 0;
        this[0xefa] = 0;
        this[0xef8] = 0;
        this[0xef5] = 0;
        this[0xefb] = 0;
        this[0xef9] = 0;
      }
      goto code_r0x004ac387;
    }
    if ((iVar10 == 0) || (iVar10 == 3)) {
      fVar21 = *(float8 *)(this + 0xefc);
      *(float8 *)(this + 0xefc) = fVar21 + *(float8 *)(this + 0xefe);
      if (fVar21 + *(float8 *)(this + 0xefe) < fRam005a9578) {
        fVar21 = *(float8 *)(this + 0xefe) * fRam005aa508;
        this[0xefc] = 0;
        this[0xefd] = 0;
        *(float8 *)(this + 0xefe) = fVar21;
      }
      iVar10 = this[0xf02];
      iVar11 = this[0xf00];
      cStack_1e1 = '\0';
      cStack_1d9 = '\0';
      iVar12 = this[0xf03];
      iVar10 = (iVar10 + iVar11) / 2 - (iStack_1f8 + iStack_200) / 2;
      iStack_1fc = iStack_1fc + (iVar12 - iStack_1f4);
      iStack_200 = iStack_200 + iVar10;
      iStack_1f8 = iStack_1f8 + iVar10;
      iStack_178 = 0;
      iStack_174 = 0;
      iStack_170 = 0;
      iStack_16c = 0;
      cVar4 = *(char *)((int4)this + 0x3663);
      iStack_1f4 = iStack_1f4 + (iVar12 - iStack_1f4);
      if (cVar4 != '\0') {
        iVar10 = (iStack_1f8 - iStack_200) / 3;
        (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
        xStack_1f0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_1f0+4)),iVar10)));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xac))))((int4)(piRam0066a820),(int4)((int4 *)&piStack_1b8),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(true)&0xff)!=0));
        iVar10 = 0;
        if (0 < iStack_1b4) {
          piStack_204 = piStack_1b8 + 3;
          do {
            iVar11 = *piStack_204;
            iVar12 = *(int4 *)(iVar11 + 0xc);
            iVar13 = *(int4 *)(iVar11 + 0x10);
            iStack_5c = *(int4 *)(iVar11 + 0x14);
            iStack_58 = *(int4 *)(iVar11 + 0x18);
            if (((iVar12 - (int4)xStack_1f0 < iStack_200) &&
                (iStack_1f8 < (int4)xStack_1f0 + iStack_5c)) && (iStack_1f4 <= iVar13)) {
              iStack_178 = iVar12;
              cStack_1e1 = ((char)0x01);
              iStack_16c = iStack_58;
              iStack_19c = piStack_1b8[iVar10 * 4 + 3];
              iVar10 = *this;
              iStack_170 = iStack_5c;
              iStack_174 = iVar13;
              iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x28))))((int4)(this));
              if (*(int4 *)(iVar10 + 0xc) <= iVar13) {
                cStack_1d9 = ((char)0x01);
              }
              break;
            }
            iVar10 = iVar10 + 1;
            piStack_204 = piStack_204 + 4;
          } while (iVar10 < iStack_1b4);
        }
      }
      iVar10 = iStack_1e0;
      if (fRam0066a078 < *(float8 *)(this + 0xef6)) {
        do {
          fVar21 = *(float8 *)(this + 0xef6) - fRam0066a0a8;
          *(float8 *)(this + 0xef6) = fVar21;
        } while (fRam0066a078 < fVar21);
      }
      if (*(float8 *)(this + 0xef6) < -fRam0066a078) {
        do {
          fVar21 = fRam0066a0a8 + *(float8 *)(this + 0xef6);
          *(float8 *)(this + 0xef6) = fVar21;
        } while (fVar21 < -fRam0066a078);
      }
      if (((*(float8 *)(this + 0xef6) < fRam005a9578) ||
          (fRam0066a078 < *(float8 *)(this + 0xef6))) || (iStack_1f4 < iStack_1e0)) {
code_r0x004abd68:
        if (fRam0066a078 < *(float8 *)(this + 0xef6)) {
          do {
            fVar21 = *(float8 *)(this + 0xef6) - fRam0066a0a8;
            *(float8 *)(this + 0xef6) = fVar21;
          } while (fRam0066a078 < fVar21);
        }
        if (*(float8 *)(this + 0xef6) < -fRam0066a078) {
          do {
            fVar21 = fRam0066a0a8 + *(float8 *)(this + 0xef6);
            *(float8 *)(this + 0xef6) = fVar21;
          } while (fVar21 < -fRam0066a078);
        }
        if ((iStack_108 < iStack_1f8) &&
           (fVar21 = *(float8 *)(this + 0xef6), fRam0066a078 * fRam005abc40 <= fVar21)) {
          xStack_1f0 = B8(fRam0066a078 * fRam005a9570);
          if (fVar21 < f8_(xStack_1f0)) {
            fVar21 = (f8_(xStack_1f0) + *(float8 *)(this + 0xef6)) * fRam005aa508;
            *(float8 *)(this + 0xef6) = fVar21;
            *(float8 *)(this + 0xef6) = fVar21 - fRam0066a078 * fRam005a9570;
          }
        }
        if ((iStack_200 < iStack_110) &&
           ((*(float8 *)(this + 0xef6) <= fRam0066a078 * fRam005abc40 ||
            (fRam0066a078 * fRam005a9570 <= *(float8 *)(this + 0xef6))))) {
          fVar21 = fRam0066a078 * fRam005abc40 -
                   *(float8 *)(this + 0xef6) * fRam005a9540;
          *(float8 *)(this + 0xef6) = fVar21;
          *(float8 *)(this + 0xef6) = fVar21 - fRam0066a078 * fRam005a9570;
        }
        fVar21 = *(float8 *)(this + 0xef6);
        fVar17 = F8(fcos((float10)fVar21));
        xStack_158 = B8((float8)(fVar17 * (float10)*(float8 *)(this + 0xef4)));
        fVar17 = F8(fsin((float10)fVar21));
        fVar17 = fVar17 * (float10)*(float8 *)(this + 0xef4) * (float10)fRam005b5848 +
                 (float10)fStack_148;
        if (cStack_1da != '\0') {
          fVar17 = fVar17 * (float10)f8_(xStack_198) * (float10)fStack_d0;
        }
        *(float8 *)(this + 0xef4) =
             (float8)SQRT((float10)f8_(xStack_158) * (float10)f8_(xStack_158) + fVar17 * fVar17);
        fVar17 = F8(fpatan(fVar17,(float10)f8_(xStack_158)));
        *(float8 *)(this + 0xef6) = (float8)fVar17;
        if (fRam0066a078 < *(float8 *)(this + 0xef6)) {
          do {
            fVar21 = *(float8 *)(this + 0xef6) - fRam0066a0a8;
            *(float8 *)(this + 0xef6) = fVar21;
          } while (fRam0066a078 < fVar21);
        }
        if (*(float8 *)(this + 0xef6) < -fRam0066a078) {
          do {
            fVar21 = fRam0066a0a8 + *(float8 *)(this + 0xef6);
            *(float8 *)(this + 0xef6) = fVar21;
          } while (fVar21 < -fRam0066a078);
        }
        fVar17 = F8(fsin((float10)*(float8 *)(this + 0xef6)));
        fVar18 = F8(fcos((float10)*(float8 *)(this + 0xef6)));
        this[0xf00] = this[0xf00] + (int4)(fVar18 * (float10)*(float8 *)(this + 0xef4));
        this[0xf01] = this[0xf01] + (int4)(fVar17 * (float10)*(float8 *)(this + 0xef4));
        iVar10 = this[0xf03] + (int4)(fVar17 * (float10)*(float8 *)(this + 0xef4));
        this[0xf02] = this[0xf02] + (int4)(fVar18 * (float10)*(float8 *)(this + 0xef4));
        this[0xf03] = iVar10;
        if ((this[0xf04] == 0) && (iStack_1e0 <= iVar10)) {
          iVar10 = (iStack_1e0 - iVar10) + 1;
          this[0xf01] = this[0xf01] + iVar10;
          this[0xf03] = this[0xf03] + iVar10;
        }
        fVar21 = *(float8 *)(this + 0xefc);
        iStack_1bc = (((this[0xf02] + this[0xf00]) / 2 - (iStack_1a4 + iStack_1ac) / 2) *
                     (int4)*(float8 *)(this + 0xefc)) / 0x1c2;
        iVar10 = this[0xf02];
        iVar11 = this[0xf03];
        iVar12 = (iVar10 + this[0xf00]) / 2 - (iStack_200 + iStack_1f8) / 2;
        iVar10 = iStack_200 + iVar12;
        iVar13 = iStack_1fc + (iVar11 - iStack_1f4);
        iStack_200 = iVar10;
        iStack_1fc = iVar13;
        iVar12 = iStack_1f8 + iVar12;
        iVar11 = iStack_1f4 + (iVar11 - iStack_1f4);
        iStack_1f8 = iVar12;
        iStack_1f4 = iVar11;
        iStack_200 = iVar10 + (int4)((float8)iStack_1bc * fRam005b5840);
        iStack_1fc = iVar13 + (int4)(fVar21 * fRam005b5840);
        iStack_1f8 = iVar12 + (int4)((float8)iStack_1bc * fRam005b5840);
        iStack_1f4 = iVar11 + (int4)(fVar21 * fRam005b5840);
        if (cStack_1da != '\0') {
          iVar10 = 0x40;
          do {
            pxVar2 = (xunknown4 *)(iVar10 + this[0xf06]);
            iVar10 = iVar10 + -0x10;
            *pxVar2 = pxVar2[-4];
            pxVar2[2] = pxVar2[-2];
            pxVar2[1] = pxVar2[-3];
            pxVar2[3] = pxVar2[-1];
          } while (iVar10 != 0);
          piVar9 = (int4 *)this[0xf06];
          *piVar9 = iStack_200;
          piVar9[2] = iStack_1f8;
          piVar9[1] = iStack_1fc;
          piVar9[3] = iStack_1f4;
        }
        if (cStack_1e1 == '\0') goto code_r0x004ac387;
        iVar10 = Get_g_Case(aiStack_c4);
        piVar9 = *(int4 **)(iVar10 + 0xc);
        (*(uint1*)((char*)&iStack_c+0)) = 8;
        iStack_c = CONCAT31((((uint4)iStack_c>>8)&0xffffff),8);
        if (piVar9 == this) {
code_r0x004ac1fc:
          cStack_1e1 = '\0';
        }
        else {
          piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
          if ((((iStack_1d8 < piVar9[2]) && (iStack_1d4 < piVar9[3])) && (*piVar9 < iStack_1d0)) &&
             (piVar9[1] < iStack_1cc)) {
            bVar7 = false;
          }
          else {
            bVar7 = true;
          }
          if ((bVar7) ||
             (iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this)), iStack_1cc <= *(int4 *)(iVar10 + 0xc) + 10
             )) goto code_r0x004ac1fc;
          cStack_1e1 = ((char)0x01);
        }
        (*(uint1*)((char*)&iStack_c+0)) = 1;
        (*(uint1*)((char*)&iStack_c+0)) = 1;
        XDLink__dtor(aiStack_c4);
        if ((cStack_1d9 != '\0') &&   /* DELUXE: also when it touches something that already stands there; it fell through */
           ((iStack_174 <= iStack_1f4 &&
            ((iVar10 = (iStack_200 + iStack_1f8) / 2, iStack_178 < iVar10 && (iVar10 < iStack_170)))
            ))) {
          *(float8 *)(this + 0xef6) = *(float8 *)(this + 0xef6) * fRam005aa508;
          *(float8 *)(this + 0xef4) = *(float8 *)(this + 0xef4) * fRam005b5858;
          iVar10 = iStack_16c;
          if (iStack_16c - iStack_174 < 4) {
            iVar10 = iStack_174 + 4;
          }
          iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          *(xunknown1 *)(this + 0xee7) = 1;
          *(xunknown1 *)((int4)this + 0x3b9d) = 1;
          fVar21 = *(float8 *)(this + 0xef4);
          iVar11 = (iVar10 - (int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) %
                                   (int8)((int4)((iVar10 - iStack_174 >> 0x1f & 3U) +
                                                (iVar10 - iStack_174)) >> 2))) - iStack_1f4;
          if (fVar21 >= fRam005b5838) {   /* DELUXE: it bounces: back on top of the ledge, or it would fall through the next time */
            iVar11 = iStack_174 - iStack_1f4;
            this[0xf01] = this[0xf01] + iVar11;
            this[0xf03] = this[0xf03] + iVar11;
          }
          iStack_1fc = iStack_1fc + iVar11;
          iStack_1f4 = iStack_1f4 + iVar11;
          if (fVar21 < fRam005b5838) {
            this[0xf04] = 2;
            this[0xf00] = iStack_200;
            this[0xf02] = iStack_1f8;
            this[0xf01] = iStack_1fc;
            this[0xf03] = iStack_1f4;
            this[0xefc] = 0;
            this[0xefe] = 0;
            this[0xefd] = 0;
            this[0xeff] = 0;
            this[0xda0] = iStack_178;
            this[0xda2] = iStack_170;
            this[0xda1] = iStack_174;
            this[0xda3] = iVar10;
            this[0xd9f] = iStack_19c;
          }
        }
code_r0x004ac387:
        if ((char)this[0xd99] == '\0') {
          piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x228))))((int4)(this));
          iVar10 = *piVar9;
          iVar11 = piVar9[1];
          iVar12 = piVar9[2];
          iStack_b8 = piVar9[3];
          if ((((iVar12 <= iStack_1ac) || (iStack_1a4 <= iVar10)) || (iStack_1a0 <= iVar11)) &&
             (*(float8 *)(this + 0xef4) == fRam005a9578)) {
            this[0xd9f] = 0;
            this[0xda0] = 0;
            this[0xda1] = 0;
            this[0xda2] = 0;
            this[0xda3] = 0;
            iVar10 = iStack_1ac + 0x96;
            iVar11 = iStack_1e0 + 0x96;
            (*(uint4*)((char*)&xStack_158+0)) = iVar10;
            xStack_158 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_158+4)),iVar10)));
            (*(uint4*)((char*)&xStack_158+4)) = iVar11;
            iVar12 = iStack_1a4 + -0x96;
            iVar13 = iStack_1a0 + -0x96;
            if (iVar12 <= iVar10) {
              iVar14 = ((iVar10 - iVar12) + 2) / 2;
              iVar10 = iVar10 - iVar14;
              iVar12 = iVar12 + iVar14;
              (*(uint4*)((char*)&xStack_158+0)) = iVar10;
            }
            if (iVar13 <= iVar11) {
              iVar14 = ((iVar11 - iVar13) + 2) / 2;
              iVar11 = iVar11 - iVar14;
              iVar13 = iVar13 + iVar14;
              (*(uint4*)((char*)&xStack_158+0)) = iVar10;
              (*(uint4*)((char*)&xStack_158+4)) = iVar11;
            }
            xStack_158 = B8(F8(CONCAT44(iVar11,iVar10)));
            iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iVar14 = (int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % (int8)(iVar12 - (int4)xStack_158)
                           ) + (int4)xStack_158;
            iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iVar12 = (int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % (int8)(iVar13 - (*(uint4*)((char*)&xStack_158+4)))
                           ) + (*(uint4*)((char*)&xStack_158+4));
            iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_d8));
            iVar10 = *this;
            iStack_19c = *(int4 *)(iVar11 + 4) - iVar12;
            fStack_d0 = (float8)iStack_19c;
            piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0x34))))((int4)(this),(int4)((int4)&iStack_f8));
            iStack_19c = iVar14 - *piVar9;
            fVar17 = F8(fpatan((float10)fStack_d0,(float10)iStack_19c));
            *(float8 *)(this + 0xef6) = (float8)-fVar17;
            fVar21 = (fRam005a9540 - fStack_100) * fRam005b5830 + fRam005b5880;
            *(float8 *)(this + 0xef4) = fVar21;
            if (fVar21 < fRam005a9578) {
              this[0xef4] = 0;
              this[0xef5] = 0;
            }
            if (iStack_1f8 < iStack_1ac) {
              iStack_200 = iStack_200 + (iStack_1ac - iStack_1f8);
              iStack_1f8 = iStack_1f8 + (iStack_1ac - iStack_1f8);
            }
            if (iStack_1a4 < iStack_200) {
              iVar10 = iStack_1a4 - iStack_200;
              iStack_200 = iStack_200 + iVar10;
              iStack_1f8 = iStack_1f8 + iVar10;
            }
            if (iStack_1a0 < iStack_1fc) {
              iVar10 = iStack_1a0 - iStack_1fc;
              iStack_1fc = iStack_1fc + iVar10;
              iStack_1f4 = iStack_1f4 + iVar10;
            }
            this[0xf04] = 1;
          }
        }
        if (((iStack_168 != iStack_200) || (iStack_164 != iStack_1fc)) ||
           ((iStack_160 != iStack_1f8 || (iStack_15c != iStack_1f4)))) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)(&iStack_200));
        }
        (*(uint1*)((char*)&iStack_c+0)) = 0;
        iStack_c = (uint4)(((uint4)iStack_c>>8)&0xffffff) << 8;
        if (pvStack_184 != (void *)0x0) {
          PetzDelete(pvStack_184);
          pvStack_184 = (void *)0x0;
        }
        iStack_c = 0xffffffff;
        if (iStack_1b4 != 0) {
          piVar9 = piStack_1b8;
          iVar10 = iStack_1b4;
          do {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 8))))((int4)(piVar9),(int4)(0));
            piVar9 = piVar9 + 4;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        if (piStack_1b8 != (int4 *)0x0) {
          PetzDelete(piStack_1b8);
        }
        *unaff_FS_OFFSET = xStack_14;
        return;
      }
      fVar17 = F8(fsin((float10)*(float8 *)(this + 0xef6)));
      *(xunknown1 *)((int4)this + 0x3b9d) = 1;
      if ((((float10)fRam005b54a8 <= fVar17 * (float10)*(float8 *)(this + 0xef4)) ||
          (fVar17 * (float10)*(float8 *)(this + 0xef4) <= -(float10)fRam005b54a8)) ||
         ((*(float8 *)(this + 0xef6) < fRam005a9578 ||
          (fRam0066a078 < *(float8 *)(this + 0xef6))))) {
        iVar10 = Get_g_Case(aiStack_c4);
        piVar9 = *(int4 **)(iVar10 + 0xc);
        (*(uint1*)((char*)&iStack_c+0)) = 7;
        iStack_c = CONCAT31((((uint4)iStack_c>>8)&0xffffff),7);
        if (piVar9 == this) {
code_r0x004abd30:
          bVar7 = false;
        }
        else {
          piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
          if ((((iStack_1d8 < piVar9[2]) && (iStack_1d4 < piVar9[3])) && (*piVar9 < iStack_1d0)) &&
             (piVar9[1] < iStack_1cc)) {
            bVar7 = false;
          }
          else {
            bVar7 = true;
          }
          if ((bVar7) ||
             (iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this)), iStack_1cc <= *(int4 *)(iVar10 + 0xc) + 10
             )) goto code_r0x004abd30;
          bVar7 = true;
        }
        (*(uint1*)((char*)&iStack_c+0)) = 1;
        (*(uint1*)((char*)&iStack_c+0)) = 1;
        XDLink__dtor(aiStack_c4);
        if (!bVar7) {
          *(float8 *)(this + 0xef6) = -*(float8 *)(this + 0xef6);
          cStack_1da = ((char)0x01);
          *(xunknown1 *)(this + 0xee7) = 1;
        }
        goto code_r0x004abd68;
      }
      iVar11 = Get_g_Case(aiStack_c4);
      piVar9 = *(int4 **)(iVar11 + 0xc);
      (*(uint1*)((char*)&iStack_c+0)) = 6;
      iStack_c = CONCAT31((((uint4)iStack_c>>8)&0xffffff),6);
      if (piVar9 == this) {
code_r0x004ab8a3:
        bVar7 = false;
      }
      else {
        piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
        if ((((iStack_1d8 < piVar9[2]) && (iStack_1d4 < piVar9[3])) && (*piVar9 < iStack_1d0)) &&
           (piVar9[1] < iStack_1cc)) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        if ((bVar7) ||
           (iVar11 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this)), iStack_1cc <= *(int4 *)(iVar11 + 0xc) + 10))
        goto code_r0x004ab8a3;
        bVar7 = true;
      }
      (*(uint1*)((char*)&iStack_c+0)) = 1;
      (*(uint1*)((char*)&iStack_c+0)) = 1;
      XDLink__dtor(aiStack_c4);
      if ((!bVar7) || (this[0xf04] != 0)) {
        this[0xf04] = 1;
        piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
        fVar21 = fStack_1c8;
        this[0xf00] = *piVar9;
        this[0xf02] = piVar9[2];
        this[0xf01] = piVar9[1];
        this[0xf03] = piVar9[3];
        (*(uint4*)((char*)&fStack_1c8+0)) = 0;
        fStack_1c8 = F8(B8(fVar21) & 0xffffffff00000000);
        piStack_204 = (int4 *)0x0;
        do {
          piVar9 = (int4 *)((int4)piStack_204 + this[0xf06]);
          iVar11 = (this[0xf01] + this[0xf03]) / 2 - (piVar9[3] + piVar9[1]) / 2;
          iVar10 = (this[0xf00] + this[0xf02]) / 2 - (piVar9[2] + *piVar9) / 2;
          iVar10 = iVar11 * iVar11 + iVar10 * iVar10;
          (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
          xStack_1f0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_1f0+4)),iVar10)));
          fVar3 = f8_(xStack_1f0);
          fVar21 = SQRT((float8)iVar10);
          xStack_190 = B8(fVar21);
          (*(uint4*)((char*)&xStack_190+4)) = (xunknown4)(B8(fVar21) >> 0x20);
          (*(uint4*)((char*)&xStack_190+0)) = SUB84(fVar21,0);
          xStack_1f0 = B8(fVar3);
          iVar11 = sub_45b320(fVar21);
          iVar10 = (*(uint4*)((char*)&fStack_1c8+0));
          if (0x19 < iVar11) break;
          iVar10 = (*(uint4*)((char*)&fStack_1c8+0)) + 1;
          piStack_204 = (int4 *)((int4)piStack_204 + 0x10);
          (*(uint4*)((char*)&fStack_1c8+0)) = iVar10;
          fStack_1c8 = F8(CONCAT44((*(uint4*)((char*)&fStack_1c8+4)),iVar10));
        } while ((int4)piStack_204 < 0x50);
        if (iVar10 == 5) {
          iVar10 = 4;
        }
        piVar9 = (int4 *)(iVar10 * 0x10 + this[0xf06]);
        iVar10 = *piVar9;
        iVar11 = piVar9[2];
        iVar12 = this[0xf00];
        iVar13 = this[0xf02];
        iVar14 = (this[0xf03] + this[0xf01]) / 2 - (piVar9[3] + piVar9[1]) / 2;
        (*(uint4*)((char*)&xStack_1f0+0)) = iVar14;
        xStack_1f0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_1f0+4)),iVar14)));
        fVar21 = f8_(xStack_1f0);
        fVar17 = F8(fpatan((float10)iVar14,
                               (float10)((iVar13 + iVar12) / 2 - (iVar11 + iVar10) / 2)));
        *(float8 *)(this + 0xef6) = (float8)fVar17;
        fVar17 = F8(fcos(fVar17));
        fVar17 = fVar17 * (float10)fRam005b5858;
        if (fVar17 < (float10)fRam005a9578) {
          fVar17 = -fVar17;
        }
        fVar17 = (fVar17 + (float10)fRam005b5850) * (float10)*(float8 *)(this + 0xef4);
        *(float8 *)(this + 0xef4) = (float8)fVar17;
        if (fVar17 < (float10)fRam005b5880) {
          this[0xef4] = 0;
          this[0xef5] = 0x40000000;
        }
        (*(uint1*)((char*)&iStack_c+0)) = 0;
        iStack_c = (uint4)(((uint4)iStack_c>>8)&0xffffff) << 8;
        xStack_1f0 = B8(fVar21);
        sub_406510((int4)&pvStack_184);
      }
      else {
        this[0xf04] = 3;
        piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
        this[0xf00] = *piVar9;
        this[0xf02] = piVar9[2];
        this[0xf01] = piVar9[1];
        iStack_200 = this[0xf00];
        iStack_1f8 = this[0xf02];
        this[0xf03] = piVar9[3];
        iStack_1f4 = this[0xf03];
        iStack_1fc = this[0xf01];
        iVar10 = iStack_1f4 - iVar10;
        (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
        xStack_1f0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_1f0+4)),iVar10)));
        (*(uint4*)((char*)&xStack_1f0+0)) = (int4)((float8)iVar10 * fRam005b5898);
        iVar10 = *this;
        *(float8 *)(this + 0xefc) = (float8)(int4)xStack_1f0;
        iVar11 = (int4)xStack_1f0;
        iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar10 + 0x28))))((int4)(this));
        xVar6 = (*(uint4*)((char*)&xStack_1f0+4));
        iVar10 = iStack_1cc - *(int4 *)(iVar10 + 4);
        iVar10 = (int4)(iVar10 + (iVar10 >> 0x1f & 3U)) >> 2;
        (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
        xStack_1f0 = B8(F8(CONCAT44(xVar6,iVar10)));
        fVar21 = *(float8 *)(this + 0xefc);
        *(float8 *)(this + 0xefc) = (float8)iVar10 + fVar21;
        fVar21 = ((float8)iVar10 + fVar21) * fRam005b5890;
        iVar10 = (iStack_1a4 + iStack_1ac) / 2;
        (*(uint4*)((char*)&xStack_1f0+4)) = xVar6;
        (*(uint4*)((char*)&xStack_1f0+0)) = iVar10;
        xStack_1f0 = B8(F8(CONCAT44(xVar6,iVar10)));
        fVar3 = f8_(xStack_1f0);
        iStack_1bc = (int4)(((float8)iVar10 * fVar21 + (float8)((iStack_1f8 + iStack_200) / 2)) /
                           (fVar21 + fRam005a9540));
        fVar21 = *(float8 *)(this + 0xefc) * fRam005b5888;
        iVar10 = (iStack_1bc - (this[0xf02] - this[0xf00]) / 2) - this[0xf00];
        this[0xf00] = this[0xf00] + iVar10;
        this[0xf01] = this[0xf01] + (int4)fVar21;
        this[0xf02] = this[0xf02] + iVar10;
        this[0xf03] = this[0xf03] + (int4)fVar21;
        (*(uint1*)((char*)&iStack_c+0)) = 0;
        iStack_c = (uint4)(((uint4)iStack_c>>8)&0xffffff) << 8;
        xStack_1f0 = B8(fVar3);
        sub_406510((int4)&pvStack_184);
      }
    }
    else {
      if (iVar10 != 1) goto code_r0x004ac387;
      piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      iVar10 = *piVar9;
      iStack_200 = iVar10;
      iVar11 = piVar9[2];
      iStack_1f8 = iVar11;
      iVar12 = piVar9[1];
      iStack_1fc = iVar12;
      iVar13 = piVar9[3];
      iStack_1f4 = iVar13;
      if (((iStack_104 < iVar13) && (fRam005a9578 <= *(float8 *)(this + 0xef6))) &&
         (*(float8 *)(this + 0xef6) <= fRam0066a078)) {
        *(float8 *)(this + 0xef6) = -*(float8 *)(this + 0xef6);
      }
      if ((iStack_108 < iVar11) &&
         (fVar21 = *(float8 *)(this + 0xef6), fRam0066a078 * fRam005abc40 <= fVar21)) {
        xStack_1f0 = B8(fRam0066a078 * fRam005a9570);
        if (fVar21 < f8_(xStack_1f0)) {
          fVar21 = (f8_(xStack_1f0) + *(float8 *)(this + 0xef6)) * fRam005aa508;
          *(float8 *)(this + 0xef6) = fVar21;
          *(float8 *)(this + 0xef6) = fVar21 - fRam0066a078 * fRam005a9570;
        }
      }
      if (((iVar12 < iStack_10c) && (-fRam0066a078 <= *(float8 *)(this + 0xef6))) &&
         (*(float8 *)(this + 0xef6) <= fRam005a9578)) {
        *(float8 *)(this + 0xef6) = *(float8 *)(this + 0xef6) * fRam005aa508;
      }
      if ((iVar10 < iStack_110) &&
         ((*(float8 *)(this + 0xef6) <= fRam0066a078 * fRam005abc40 ||
          (fRam0066a078 * fRam005a9570 <= *(float8 *)(this + 0xef6))))) {
        fVar21 = fRam0066a078 * fRam005abc40 -
                 *(float8 *)(this + 0xef6) * fRam005a9540;
        *(float8 *)(this + 0xef6) = fVar21;
        *(float8 *)(this + 0xef6) = fVar21 - fRam0066a078 * fRam005a9570;
      }
      if (fRam0066a078 < *(float8 *)(this + 0xef6)) {
        do {
          fVar21 = *(float8 *)(this + 0xef6) - fRam0066a0a8;
          *(float8 *)(this + 0xef6) = fVar21;
        } while (fRam0066a078 < fVar21);
      }
      if (*(float8 *)(this + 0xef6) < -fRam0066a078) {
        do {
          fVar21 = fRam0066a0a8 + *(float8 *)(this + 0xef6);
          *(float8 *)(this + 0xef6) = fVar21;
        } while (fVar21 < -fRam0066a078);
      }
      if (((iVar12 < iStack_1e0) && (-fRam0066a078 <= *(float8 *)(this + 0xef6))) &&
         (*(float8 *)(this + 0xef6) <= fRam005a9578)) {
        *(float8 *)(this + 0xef6) = *(float8 *)(this + 0xef6) * fRam005aa508;
      }
      if (((iStack_1e0 < iVar12) && (*(float8 *)(this + 0xef6) < fRam005b5878)) &&
         ((float10)fRam005b5870 - (float10)fRam0066a078 <
          (float10)*(float8 *)(this + 0xef6))) {
        fVar17 = F8(fsin((float10)*(float8 *)(this + 0xef6)));
        fVar17 = fVar17 * (float10)*(float8 *)(this + 0xef4);
        if (fVar17 < (float10)fRam005a9578) {
          fVar17 = -fVar17;
        }
        fVar18 = F8(fsin(-(float10)*(float8 *)(this + 0xef6)));
        fVar18 = ((float10)fRam005b5860 /
                  (((float10)iVar12 - (float10)iStack_1e0) + (float10)fRam005aa3a8) +
                 fVar17 * (float10)fRam005b5868) * fVar18;
        if (fRam0066a078 * fRam005abc40 <= *(float8 *)(this + 0xef6)) {
          fVar18 = fVar18 + (float10)*(float8 *)(this + 0xef6);
        }
        else {
          fVar18 = (float10)*(float8 *)(this + 0xef6) - fVar18;
        }
        *(float8 *)(this + 0xef6) = (float8)fVar18;
      }
      if (fRam0066a078 < *(float8 *)(this + 0xef6)) {
        do {
          fVar21 = *(float8 *)(this + 0xef6) - fRam0066a0a8;
          *(float8 *)(this + 0xef6) = fVar21;
        } while (fRam0066a078 < fVar21);
      }
      if (*(float8 *)(this + 0xef6) < -fRam0066a078) {
        do {
          fVar21 = fRam0066a0a8 + *(float8 *)(this + 0xef6);
          *(float8 *)(this + 0xef6) = fVar21;
        } while (fVar21 < -fRam0066a078);
      }
      pfVar1 = (float8 *)(this + 0xef6);
      xStack_e0 = *(xunknown4 *)pfVar1;
      iStack_dc = this[0xef7];
      fVar3 = *pfVar1;
      fVar21 = *pfVar1;
      fVar20 = F8(fcos((float10)fVar21));
      fVar20 = fVar20 * (float10)*(float8 *)(this + 0xef4);
      fVar19 = F8(fsin((float10)fVar3));
      fVar19 = fVar19 * (float10)*(float8 *)(this + 0xef4);
      iVar14 = (int4)fVar20;
      (*(uint4*)((char*)&xStack_1f0+0)) = iVar14;
      xStack_1f0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_1f0+4)),iVar14)));
      fVar17 = (fVar20 - (float10)iVar14) + (float10)*(float8 *)(this + 0xef8);
      *(float8 *)(this + 0xef8) = (float8)fVar17;
      iVar14 = (int4)fVar19;
      (*(uint4*)((char*)&xStack_1f0+0)) = iVar14;
      xStack_1f0 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_1f0+4)),iVar14)));
      fVar21 = f8_(xStack_1f0);
      fVar18 = (fVar19 - (float10)iVar14) + (float10)*(float8 *)(this + 0xefa);
      xStack_190 = B8((float8)fVar18);
      *(float8 *)(this + 0xefa) = (float8)fVar18;
      if ((float10)fRam005a9540 <= fVar17) {
        *(float8 *)(this + 0xef8) = (float8)(fVar17 - (float10)fRam005a9540);
        fVar20 = fVar20 + (float10)fRam005a9540;
      }
      if (*(float8 *)(this + 0xef8) <= fRam005aa508) {
        *(float8 *)(this + 0xef8) = *(float8 *)(this + 0xef8) + fRam005a9540;
        fVar20 = fVar20 - (float10)fRam005a9540;
      }
      if (fRam005a9540 <= f8_(xStack_190)) {
        *(float8 *)(this + 0xefa) = f8_(xStack_190) - fRam005a9540;
        fVar19 = fVar19 + (float10)fRam005a9540;
      }
      if (*(float8 *)(this + 0xefa) <= fRam005aa508) {
        *(float8 *)(this + 0xefa) = *(float8 *)(this + 0xefa) + fRam005a9540;
        fVar19 = fVar19 - (float10)fRam005a9540;
      }
      iStack_200 = iVar10 + (int4)fVar20;
      iStack_1f8 = iVar11 + (int4)fVar20;
      iStack_1fc = iVar12 + (int4)fVar19;
      this[0xf00] = iStack_200;
      iStack_1f4 = iVar13 + (int4)fVar19;
      this[0xf02] = iStack_1f8;
      this[0xf01] = iStack_1fc;
      this[0xf03] = iStack_1f4;
      fVar3 = *(float8 *)(this + 0xef4);
      if (fVar3 < fRam005a9540) {
        this[0xef4] = 0;
        this[0xefa] = 0;
        this[0xef8] = 0;
        this[0xef5] = 0;
        this[0xefb] = 0;
        this[0xef9] = 0;
      }
      fVar3 = fStack_100 * *(float8 *)(this + 0xef4);
      xStack_198 = B8(fVar3);
      (*(uint4*)((char*)&xStack_198+0)) = SUB84(fVar3,0);
      (*(uint4*)((char*)&xStack_198+4)) = (xunknown4)(B8(fVar3) >> 0x20);
      *(float8 *)(this + 0xef4) = fVar3;
      xStack_1f0 = B8(fVar21);
      if (this[0xda0] == 0) {
        if (this[0xda2] == 0) {
          if (this[0xda1] == 0) {
            if (this[0xda3] == 0) {
              if (fVar3 == fRam005a9578) {
                if (iStack_200 == iStack_168) {
                  if (iStack_1fc == iStack_164) {
                    if (iStack_1f8 == iStack_160) {
                      if (iStack_1f4 == iStack_15c) {
                        iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
                        if (*(int4 *)(iVar10 + 0xc) < iStack_1e0) {
                          iVar10 = Get_g_Case(&iStack_140);
                          piVar9 = *(int4 **)(iVar10 + 0xc);
                          iStack_140 = A(0x5a76ac);
                          if (piStack_13c != &iStack_140) {
                            piStack_13c[2] = (int4)piStack_138;
                            piStack_138[1] = (int4)piStack_13c;
                            piStack_138 = &iStack_140;
                            piStack_13c = &iStack_140;
                          }
                          if (this != piVar9) {
                            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xac))))((int4)(piRam0066a820),(int4)((int4 *)&piStack_1b8),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(true)&0xff)!=0));
                            iVar10 = 0;
                            if (0 < iStack_1b4) {
                              piVar9 = piStack_1b8 + 3;
                              do {
                                iVar11 = *piVar9;
                                iVar12 = *(int4 *)(iVar11 + 0xc);
                                iStack_70 = *(int4 *)(iVar11 + 0x10);
                                iStack_6c = *(int4 *)(iVar11 + 0x14);
                                iVar11 = *(int4 *)(iVar11 + 0x18);
                                if (iVar11 == iStack_1f4) {
                                  this[0xd9f] = piStack_1b8[iVar10 * 4 + 3];
                                  this[0xda0] = iVar12;
                                  this[0xda2] = iStack_6c;
                                  this[0xda1] = iStack_70;
                                  this[0xda3] = iVar11;
                                  this[0xf04] = 2;
                                  break;
                                }
                                iVar10 = iVar10 + 1;
                                piVar9 = piVar9 + 4;
                              } while (iVar10 < iStack_1b4);
                            }
                            if (iVar10 != iStack_1b4) goto code_r0x004ab363;
                          }
                          this[0xf04] = 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
code_r0x004ab363:
      iVar10 = Get_g_Case(&iStack_130);
      piVar9 = *(int4 **)(iVar10 + 0xc);
      (*(uint1*)((char*)&iStack_c+0)) = 9;
      iStack_c = CONCAT31((((uint4)iStack_c>>8)&0xffffff),9);
      if (((this == piVar9) || (*(float8 *)(this + 0xef4) != fRam005a9578)) ||
         ((iStack_200 != iStack_168 ||
          ((((iStack_1fc != iStack_164 || (iStack_1f8 != iStack_160)) || (iStack_1f4 != iStack_15c))
           || (iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this)), *(int4 *)(iVar10 + 0xc) <= iStack_1e0))))
         )) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      (*(uint1*)((char*)&iStack_c+0)) = 1;
      (*(uint1*)((char*)&iStack_c+0)) = 1;
      iStack_130 = A(0x5a76ac);
      if (piStack_12c != &iStack_130) {
        piStack_12c[2] = (int4)piStack_128;
        piStack_128[1] = (int4)piStack_12c;
        piStack_128 = &iStack_130;
        piStack_12c = &iStack_130;
      }
      if (!bVar7) goto code_r0x004ac387;
      iVar10 = Get_g_Case(&iStack_120);
      piVar9 = *(int4 **)(iVar10 + 0xc);
      (*(uint1*)((char*)&iStack_c+0)) = 10;
      iStack_c = CONCAT31((((uint4)iStack_c>>8)&0xffffff),10);
      if (piVar9 == this) {
code_r0x004ab4d4:
        bVar7 = false;
      }
      else {
        piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
        if (((iStack_1d8 < piVar9[2]) && (iStack_1d4 < piVar9[3])) &&
           ((*piVar9 < iStack_1d0 && (piVar9[1] < iStack_1cc)))) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        if ((bVar7) ||
           (iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this)), iStack_1cc <= *(int4 *)(iVar10 + 0xc) + 10))
        goto code_r0x004ab4d4;
        bVar7 = true;
      }
      (*(uint1*)((char*)&iStack_c+0)) = 1;
      (*(uint1*)((char*)&iStack_c+0)) = 1;
      iStack_120 = A(0x5a76ac);
      if (piStack_11c != &iStack_120) {
        piStack_11c[2] = (int4)piStack_118;
        piStack_118[1] = (int4)piStack_11c;
        piStack_118 = &iStack_120;
        piStack_11c = &iStack_120;
      }
      if (!bVar7) goto code_r0x004ac387;
      a1 = true;
      (*(uint1*)((char*)&iStack_c+0)) = 0;
      iStack_c = (uint4)(((uint4)iStack_c>>8)&0xffffff) << 8;
      if (pvStack_184 != (void *)0x0) {
        PetzDelete(pvStack_184);
        pvStack_184 = (void *)0x0;
      }
    }
  } while( true );
}
#undef fRam005a9570
#undef fRam005aa920
#undef fRam005abc40
#undef fRam005b5848
#undef fRam005b5870
#undef fRam0066a078
#undef fRam005b5878
#undef fRam005b5890
#undef fRam005b5880
#undef fRam005b5850
#undef fRam005a89e8
#undef fRam005b58a0
#undef fRam005b5840
#undef fRam005aa3a8
#undef fRam005b54b0
#undef fRam005a79e0
#undef piRam0066a820
#undef fRam005b5838
#undef fRam005a9590
#undef fRam005b58b8
#undef fRam005b5868
#undef fRam005a9588
#undef fRam005b54a8
#undef fRam005b5888
#undef pcRam005a73a8
#undef fRam005b5858
#undef fRam005a9540
#undef fRam005aa508
#undef fRam005b58a8
#undef fRam005a9578
#undef fRam005b58b0
#undef fRam005b5830
#undef fRam0066a0a8
#undef piRam0066a094
#undef fRam005b5860
#undef fRam005b5898
#undef piStack_204
#undef iStack_200
#undef iStack_1fc
#undef iStack_1f8
#undef iStack_1f4
#undef xStack_1f0
#undef cStack_1e1
#undef iStack_1e0
#undef cStack_1da
#undef cStack_1d9
#undef iStack_1d8
#undef iStack_1d4
#undef iStack_1d0
#undef iStack_1cc
#undef fStack_1c8
#undef iStack_1bc
#undef piStack_1b8
#undef iStack_1b4
#undef xStack_1b0
#undef iStack_1ac
#undef iStack_1a8
#undef iStack_1a4
#undef iStack_1a0
#undef iStack_19c
#undef xStack_198
#undef xStack_190
#undef pvStack_184
#undef iStack_180
#undef xStack_17c
#undef iStack_178
#undef iStack_174
#undef iStack_170
#undef iStack_16c
#undef iStack_168
#undef iStack_164
#undef iStack_160
#undef iStack_15c
#undef xStack_158
#undef fStack_148
#undef iStack_140
#undef piStack_13c
#undef piStack_138
#undef iStack_130
#undef piStack_12c
#undef piStack_128
#undef iStack_120
#undef piStack_11c
#undef piStack_118
#undef iStack_110
#undef iStack_10c
#undef iStack_108
#undef iStack_104
#undef fStack_100
#undef iStack_f8
#undef iStack_f4
#undef iStack_ec
#undef iStack_e8
#undef iStack_e4
#undef xStack_e0
#undef iStack_dc
#undef iStack_d8
#undef iStack_d4
#undef fStack_d0
#undef aiStack_c4
#undef iStack_b8
#undef aiStack_b4
#undef xStack_a8
#undef iStack_a4
#undef piStack_a0
#undef iStack_94
#undef piStack_90
#undef iStack_84
#undef piStack_80
#undef iStack_70
#undef iStack_6c
#undef iStack_5c
#undef iStack_58
#undef aiStack_54
#undef aiStack_44
#undef aiStack_34
#undef fStack_1c
#undef xStack_14
#undef xStack_10
#undef iStack_c

/* 4ac660 */
void __thiscall AlpoSprite__SmoothPolarOffset(int4 *this, float8 a1, float8 a2);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define fStack_8 (*(float8 *)(_stk+24))
void __thiscall AlpoSprite__SmoothPolarOffset(int4 *this, float8 a1, float8 a2)

{
  char _stk[32] __attribute__((aligned(4)));

  float8 fVar1;
  float8 fVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  float10 fVar6;
  float10 fVar7;





  
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_18));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_20));
  fStack_8 = (float8)iStack_1c;
  fVar6 = F8(fcos((float10)a2));
  fVar7 = fVar6 * (float10)a1 + (float10)iStack_20;
  fVar6 = F8(fsin((float10)a2));
  fVar6 = fVar6 * (float10)a1 + (float10)iStack_1c;
  fStack_8 = (float8)fVar6;
  iVar3 = (int4)fVar7;
  iStack_20 = iVar3;
  iVar4 = (int4)fVar6;
  iStack_1c = iVar4;
  fVar6 = (fVar7 - (float10)iVar3) + (float10)*(float8 *)(this + 0xef8);
  *(float8 *)(this + 0xef8) = (float8)fVar6;
  fVar2 = (fStack_8 - (float8)iVar4) + *(float8 *)(this + 0xefa);
  a2 = fVar2;
  *(float8 *)(this + 0xefa) = fVar2;
  iStack_20 = iVar3 + (int4)fVar6;
  fVar1 = *(float8 *)(this + 0xef8);
  iStack_1c = iVar4 + (int4)fVar2;
  iVar3 = (int4)fVar1;
  (*(uint4*)((char*)&a2+4)) = (xunknown4)(B8(fVar2) >> 0x20);
  (*(uint4*)((char*)&a2+0)) = iVar3;
  a2 = F8(CONCAT44((*(uint4*)((char*)&a2+4)),iVar3));
  *(float8 *)(this + 0xef8) = *(float8 *)(this + 0xef8) - (float8)iVar3;
  iVar4 = (int4)*(float8 *)(this + 0xefa);
  iVar3 = *this;
  (*(uint4*)((char*)&a2+0)) = iVar4;
  a2 = F8(CONCAT44((*(uint4*)((char*)&a2+4)),iVar4));
  fVar1 = a2;
  *(float8 *)(this + 0xefa) = *(float8 *)(this + 0xefa) - (float8)iVar4;
  a2 = fVar1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x38))))((int4)(this),(int4)((int4 *)&a2),(int4)(iStack_20),(int4)(iStack_1c));
  if ((((this[0xeec] != 0) || (this[0xeee] != 0)) || (this[0xeed] != 0)) || (this[0xeef] != 0)) {
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&a2));
    iVar3 = *piVar5;
    iVar4 = piVar5[1];
    this[0xeec] = this[0xeec] + (iVar3 - iStack_18);
    this[0xeed] = this[0xeed] + (iVar4 - iStack_14);
    this[0xeee] = this[0xeee] + (iVar3 - iStack_18);
    this[0xeef] = this[0xeef] + (iVar4 - iStack_14);
  }
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef fStack_8

/* 4ac7e0 */
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  int4 *this_00;
  
  this_00 = (int4 *)this[0xf09];
  if (this_00 != (int4 *)0x0) {
    Petz5Filmstrip__DrawFilmstripImage(this_00,*(int2 *)((int4)this_00 + 0x112),a3,a2,a1,0xfd);
  }
  return;
}
