#include "petz.h"
extern int4 __cdecl dlx_desk_floor(void);
extern int4 __cdecl dlx_on(void);extern int4 __cdecl dlx_busy(void);

/* 4ad4c0 */
void __thiscall Area__ExitArea(int4 *this);
void __thiscall Area__ExitArea(int4 *this)

{
                    
                    
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x7c))))((int4)(this));
  return;
}

/* 4ad4d0 */
int4 __thiscall Area__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5);
int4 __thiscall Area__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5)

{
  return 0;
}

/* 4ad4e0 */
void __thiscall Area__InitArea(int4 *this);
void __thiscall Area__InitArea(int4 *this)

{
                    
                    
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x30))))((int4)(this));
  return;
}

/* 4ad4f0 */
void __thiscall Area__DoPhysics(int4 *this, int4 *a1);
void __thiscall Area__DoPhysics(int4 *this, int4 *a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x2c0))))((int4)(a1),(int4)(0));
  return;
}

/* 4ad510 */
int4 __thiscall Area__GetAdjRegion(int4 *this, int4 a1);
int4 __thiscall Area__GetAdjRegion(int4 *this, int4 a1)

{
  return this[0x19a] + a1 * 0x34;
}

/* 4ad530 */
int4 __thiscall Area__GetSurfaceAdjAt(int4 *this, int4 *a1);
int4 __thiscall Area__GetSurfaceAdjAt(int4 *this, int4 *a1)

{
  return 3;
}

/* 4ad540 */
int4 __thiscall Area__GetLowestHorizonAt(int4 *this, int4 a1, int4 a2);
int4 __thiscall Area__GetLowestHorizonAt(int4 *this, int4 a1, int4 a2)

{
  return dlx_desk_floor();
}

/* 4ad550 */
int4 __thiscall Area__GetLairList(int4 *this);
int4 __thiscall Area__GetLairList(int4 *this)

{
  return (int4)(this + 0x1a0);
}

/* 4ad0e0 */
extern int4 __stdcall sub_4b19c0(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_4b1be0(int4 *this, int4 a1);
extern int4 __thiscall XRegion__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Host__ctor(int4 *this, int4 x0);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4aecd0(int4 *this, int4 a1, int4 a2);
extern int4 __stdcall sub_4b1ad0(int4 a1, int4 a2);
extern int4 __thiscall sub_48d270(int4 *this, int4 a1);
extern int4 __stdcall sub_4b18f0(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
int4 __thiscall Area__ctor(int4 *this, int4 x0);
#define iStack_54 (*(int4 *)(_stk+0))
#define piStack_50 (*(int4 **)(_stk+4))
#define uStack_4c (*(uint4 *)(_stk+8))
#define piStack_48 (*(int4 **)(_stk+12))
#define iStack_44 (*(int4 *)(_stk+16))
#define iStack_40 (*(int4 *)(_stk+20))
#define piStack_3c (*(int4 **)(_stk+24))
#define iStack_34 (*(int4 *)(_stk+32))
#define iStack_30 (*(int4 *)(_stk+36))
#define xStack_28 (*(xunknown4 *)(_stk+44))
#define xStack_14 (*(xunknown4 *)(_stk+64))
#define xStack_10 (*(xunknown4 *)(_stk+68))
#define xStack_c (*(xunknown4 *)(_stk+72))
#define xStack_8 (*(xunknown4 *)(_stk+76))
#define xStack_4 (*(xunknown4 *)(_stk+80))
int4 __thiscall Area__ctor(int4 *this, int4 x0)

{
  char _stk[84] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown1 *pxVar3;
  int4 iVar4;
  uint4 uVar5;
  xunknown4 *pxVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_48 = this;
  uStack_4c = 0;
  if (x0 != 0) {
    piVar1 = this + 0x2ba;
    this[1] = A(0x5b5a30);
    uStack_4c = 1;
    this[700] = (int4)piVar1;
    this[699] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  uStack_4c = (uint4)(x0 != 0);
  Host__ctor(this,0);
  xStack_4 = 1;
  pxVar3 = (xunknown1 *)sub_463ff0(1);
  this[0x89] = (int4)pxVar3;
  *pxVar3 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  LoadInfo__ctor(this + 0x8a,-1,(char *)0x0);
  this[0x196] = 0;
  this[0x197] = 0;
  this[0x198] = 0;
  iVar4 = sub_463ff0(0);
  this[0x196] = iVar4;
  piVar1 = this + 0x19a;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  *piVar1 = 0;
  this[0x19b] = 0;
  this[0x19c] = 0;
  iVar4 = sub_463ff0(0);
  *piVar1 = iVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  this[0x1a0] = 0;
  this[0x1a1] = 0;
  this[0x1a2] = 0;
  iVar4 = sub_463ff0(0);
  this[0x1a0] = iVar4;
  *this = A(0x5b590c);
  iVar4 = this[1];
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  *(xunknown4 *)(*(int4 *)(iVar4 + 4) + 4 + (int4)this) = A(0x5b58fc);
  this[0x26e] = 0;
  *(xunknown1 *)(this + 0x26f) = 0;
  *(xunknown1 *)((int4)this + 0x9bd) = 0;
  *(xunknown1 *)(this + 0x1a5) = 0;
  *(xunknown1 *)(this + 0x88) = 0;
  *(xunknown1 *)(this + 0x1aa) = 0;
  *(xunknown1 *)((int4)this + 0x9be) = 0;
  this[0x1a4] = 0;
  this[0x1a6] = 0;
  this[0x1a7] = 0;
  this[0x1a8] = 0;
  iVar4 = Get_ShlGlobals();
  this[0x271] = (*(int4 *)(iVar4 + 0x4fc) == 3) + 1;
  iVar4 = Get_ShlGlobals();
  iVar4 = *(int4 *)(iVar4 + 0x4fc);
  *(xunknown1 *)(this + 0x272) = 0;
  this[0x1a9] = (uint4)(iVar4 == 3);
  *(xunknown1 *)((int4)this + 0x9c9) = 1;
  this[0x273] = 0;
  this[0x274] = 0x3e000000;
  *(xunknown1 *)((int4)this + 0x6aa) = 0;
  *(xunknown1 *)((int4)this + 0x7ae) = 0;
  *(xunknown1 *)((int4)this + 0x8b2) = 0;
  *(xunknown1 *)((int4)this + 0x6a9) = 0;
  *(xunknown1 *)((int4)this + 0x9bf) = 0;
  this[0x270] = 0;
  this[0x275] = 0;
  *(xunknown1 *)(this + 0x276) = 0;
  *(xunknown1 *)((int4)this + 0x9d9) = 0;
  this[0x2b8] = 0;
  this[0x87] = 0;
  this[0x19e] = 100;
  this[0x19f] = 500;
  *(xunknown1 *)(this + 0x1a3) = 0;
  piStack_50 = (int4 *)*piVar1;
  this[0x19c] = 0x1f;
  x0 = sub_463ff0(0x64c);
  iStack_54 = this[0x19b];
  *piVar1 = x0;
  pxVar6 = (xunknown4 *)x0;
  for (uVar5 = (uint4)(iStack_54 * 0x34) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(xunknown1 *)pxVar6 = 0;
    pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
  }
  if (iStack_54 != 0) {
    do {
      iStack_44 = x0;
      (*(uint1*)((char*)&xStack_4+0)) = 6;
      (*(uint1*)((char*)&xStack_4+0)) = 6;
      if (x0 != 0) {
        sub_4aecd0((int4 *)x0,0x32,2000);
      }
      x0 = x0 + 0x34;
      iStack_54 = iStack_54 + -1;
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      (*(uint1*)((char*)&xStack_4+0)) = 5;
    } while (iStack_54 != 0);
  }
  sub_4b19c0(*piVar1,(int4)piStack_50,this[0x19b]);
  sub_4b1ad0((int4)&piStack_50,this[0x19b]);
  x0 = 0;
  iVar4 = 0;
  do {
    sub_48d270(&iStack_40,0x32);
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    sub_4cf360(&iStack_34,0x32);
    xStack_28 = 0;
    xStack_14 = 0;
    xStack_10 = 0xffffffff;
    iVar2 = this[0x19b];
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    sub_4b1be0(piVar1,iVar2 + 1);
    iVar2 = this[0x19b];
    this[0x19b] = iVar2 + 1;
    piStack_50 = (int4 *)(*piVar1 + -0x34 + (iVar2 + 1) * 0x34);
    sub_4b18f0((int4)piStack_50,1);
    XRegion__op(piStack_50,&iStack_40);
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    sub_48ad00((int4)&iStack_34,iStack_30);
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    CharacterSprite__DispatchGoals(&iStack_40,iStack_40,piStack_3c);
    sub_406510((int4)&iStack_40);
    *(int4 *)(*piVar1 + 0x30 + iVar4) = x0;
    iVar4 = iVar4 + 0x34;
    x0 = x0 + 1;
  } while (iVar4 < 0x64c);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef iStack_54
#undef piStack_50
#undef uStack_4c
#undef piStack_48
#undef iStack_44
#undef iStack_40
#undef piStack_3c
#undef iStack_34
#undef iStack_30
#undef xStack_28
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ad470 */
extern int4 __cdecl Get_ShlGlobals(void);
bool __thiscall Area__GetShowWind(int4 *this);
bool __thiscall Area__GetShowWind(int4 *this)

{
  int4 iVar1;
  
  iVar1 = Get_ShlGlobals();
  if (iVar1 != 0) {
    iVar1 = Get_ShlGlobals();
    if (*(char *)(iVar1 + 0x2c) != '\0') {
      return true;
    }
  }
  return false;
}

/* 4ad490 */
void __thiscall Area__GetMinWindowSizeAbsolute(int4 *this, int4 *a1, int4 *a2);
void __thiscall Area__GetMinWindowSizeAbsolute(int4 *this, int4 *a1, int4 *a2)

{
  *a1 = 0x230;
  *a2 = 0x1b8;
  return;
}

/* 4ad4b0 */
void __thiscall Area__GoToArea(int4 *this);
void __thiscall Area__GoToArea(int4 *this)

{
                    
                    
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x78))))((int4)(this));
  return;
}

/* 4ad560 */
#define fRam005a9578 (*(float8 *)A(0x5a9578))
float8 __thiscall Area__GetBounceyAt(int4 *this, int4 *a1, float8 a2);
float8 __thiscall Area__GetBounceyAt(int4 *this, int4 *a1, float8 a2)

{
  return fRam005a9578;
}
#undef fRam005a9578

/* 4ad570 */
int4 __thiscall Area__GetLoveMood(int4 *this);
int4 __thiscall Area__GetLoveMood(int4 *this)

{
  return this[0x19d];
}

/* 4ad5d0 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall Host__dtor(int4 *this);
extern int4 __thiscall sub_4b1d60(int4 *this, int4 a1);
extern int4 __thiscall sub_4f1950(int4 *this);
extern int4 __thiscall sub_5933d0(int4 *this);
void __thiscall Area__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall Area__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[-0x2ba] = A(0x5b590c);
  *(xunknown4 *)(*(int4 *)(this[-0x2b9] + 4) + -0xae4 + (int4)this) = A(0x5b58fc);
  piVar4 = (int4 *)this[-0x233];
  iStack_4 = 4;
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[-0x233] = 0;
  }
  if ((void *)this[-0x116] != (void *)0x0) {
    PetzDelete((void *)this[-0x116]);
    this[-0x116] = 0;
  }
  piVar4 = (int4 *)this[-0x4c];
  if (piVar4 != (int4 *)0x0) {
    sub_4f1950(piVar4);
    PetzDelete(piVar4);
    this[-0x4c] = 0;
  }
  piVar4 = (int4 *)this[-0x45];
  if (piVar4 != (int4 *)0x0) {
    sub_5933d0(piVar4);
    PetzDelete(piVar4);
    this[-0x45] = 0;
  }
  iVar2 = this[-0x119];
  pxVar3 = (xunknown4 *)this[-0x11a];
  if (iVar2 != 0) {
    do {
      piVar4 = (int4 *)*pxVar3;
      if (piVar4 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  this[-0x119] = 0;
  pvVar1 = (void *)this[-0x11a];
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x11a] = 0;
  }
  iVar2 = this[-0x11f];
  piVar4 = (int4 *)this[-0x120];
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
  if (iVar2 != 0) {
    do {
      sub_4b1d60(piVar4,0);
      piVar4 = piVar4 + 0xd;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[-0x120] != (void *)0x0) {
    PetzDelete((void *)this[-0x120]);
    this[-0x120] = 0;
  }
  {extern void __cdecl dlx_fence_forget(int4 *); dlx_fence_forget(this-0x2ba);
   extern void __cdecl dlx_room_end(int4*); dlx_room_end(this-0x2ba);} /* DELUXE: before freeing ledge list */
  pvVar1 = (void *)this[-0x124];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x124] = 0;
  }
  pvVar1 = (void *)this[-0x231];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x231] = 0;
  }
  iStack_4 = 0xffffffff;
  Host__dtor(this + -0x233);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4ad790 */
extern int4 __thiscall Oberon__AddArea(int4 *this, int4 *a1);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
void __thiscall Area__RealInitArea(int4 *this);
void __thiscall Area__RealInitArea(int4 *this)

{
  Oberon__AddArea((int4 *)A(0x66a810),this);
  Host__InitHost(this,3,false,0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xf4))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xc))))((int4)(this));
  return;
}

/* 4ae620 */
extern void __thiscall XDrawPort__XFrameRect(int4 *this, int4 *a1, int4 a2);
#define piRam00663500 (*(int4 **)A(0x663500))
void __thiscall Area__SeeAllLedges(int4 *this);
void __thiscall Area__SeeAllLedges(int4 *this)

{
  int4 iVar1;
  
  iVar1 = 0;
  if (0 < this[0x197]) {
    do {
      XDrawPort__XFrameRect
                (piRam00663500,(int4 *)(*(int4 *)(this[0x196] + iVar1 * 4) + 0xc),0xfb);
      iVar1 = iVar1 + 1;
    } while (iVar1 < this[0x197]);
  }
  return;
}
#undef piRam00663500

/* 4ae660 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall Area__GetMinWindowSize(int4 *this, int4 *a1, int4 *a2);
void __thiscall Area__GetMinWindowSize(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 **ppiVar3;
  int4 *piVar4;
  
  piVar1 = a2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x50))))((int4)(this),(int4)((int4)a1),(int4)((int4)a2));
  iVar2 = Get_ShlGlobals();
  piVar4 = (int4 *)(*(int4 *)(iVar2 + 0x2a4) - *(int4 *)(iVar2 + 0x29c));
  iVar2 = *a1;
  a2 = piVar4;
  ppiVar3 = (int4 **)a1;
  if ((int4)piVar4 <= iVar2) {
    ppiVar3 = &a2;
  }
  *a1 = (int4)*ppiVar3;
  iVar2 = Get_ShlGlobals();
  piVar4 = (int4 *)(*(int4 *)(iVar2 + 0x2a8) - *(int4 *)(iVar2 + 0x2a0));
  iVar2 = *piVar1;
  a2 = piVar4;
  if (iVar2 < (int4)piVar4) {
    *piVar1 = iVar2;
    return;
  }
  *piVar1 = (int4)piVar4;
  return;
}

/* 4ae6e0 */
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a75ec (*(code **)A(0x5a75ec))
void __thiscall Area__GetMaxWindowSize(int4 *this, int4 *a1, int4 *a2);
#define piStack_8 (*(int4 **)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
void __thiscall Area__GetMaxWindowSize(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 **ppiVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;


  
  if (dlx_on() && *a1 < 20000 && *a2 < 20000) return;   /* DELUXE: any real size is fine; asked with "endless" it still gives the normal size */
  iVar2 = Get_ShlGlobals();
  pcVar1 = pcRam005a75ec;
  piVar6 = (int4 *)(*(int4 *)(iVar2 + 0x2a4) - *(int4 *)(iVar2 + 0x29c));
  piStack_4 = piVar6;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x20));
  piVar7 = (int4 *)(iVar2 * 2 + 0x400);
  piStack_8 = piVar7;
  ppiVar3 = &piStack_8;
  if ((int4)piVar6 <= (int4)piVar7) {
    ppiVar3 = &piStack_4;
  }
  if (*a1 < (int4)*ppiVar3) {
    ppiVar3 = (int4 **)a1;
  }
  *a1 = (int4)*ppiVar3;
  iVar2 = Get_ShlGlobals();
  piVar7 = (int4 *)(*(int4 *)(iVar2 + 0x2a8) - *(int4 *)(iVar2 + 0x2a0));
  piStack_4 = piVar7;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x21));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0xf));
  iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(4));
  piVar6 = (int4 *)(iVar4 + 0x300 + iVar2 * 2 + iVar5);
  ppiVar3 = &a1;
  a1 = piVar6;
  if ((int4)piVar7 <= (int4)piVar6) {
    ppiVar3 = &piStack_4;
  }
  if (*a2 < (int4)*ppiVar3) {
    *a2 = *a2;
    return;
  }
  *a2 = (int4)*ppiVar3;
  return;
}
#undef pcRam005a75ec
#undef piStack_8
#undef piStack_4

/* 4ae7a0 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall Area__AdjustMaximizedOrigin(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4);
void __thiscall Area__AdjustMaximizedOrigin(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar1 = Get_ShlGlobals();
  if (1 < (*(int4 *)(iVar1 + 0x2a4) - a3) - *(int4 *)(iVar1 + 0x29c)) {
    iVar2 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar2 + 0x2a4);
    iVar2 = *(int4 *)(iVar2 + 0x29c);
    iVar3 = Get_ShlGlobals();
    *a1 = *(int4 *)(iVar3 + 0x29c) + ((iVar1 - iVar2) - a3) / 2;
  }
  iVar1 = Get_ShlGlobals();
  if (*(int4 *)(iVar1 + 0x2a4) < *a1 + a3) {
    iVar1 = Get_ShlGlobals();
    *a1 = *(int4 *)(iVar1 + 0x2a4) - a3;
    iVar1 = Get_ShlGlobals();
    if (*a1 < *(int4 *)(iVar1 + 0x29c)) {
      iVar1 = Get_ShlGlobals();
      *a1 = *(int4 *)(iVar1 + 0x29c);
      Get_ShlGlobals();
    }
  }
  iVar1 = Get_ShlGlobals();
  if (1 < (*(int4 *)(iVar1 + 0x2a8) - *(int4 *)(iVar1 + 0x2a0)) - a4) {
    iVar2 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar2 + 0x2a8);
    iVar2 = *(int4 *)(iVar2 + 0x2a0);
    iVar3 = Get_ShlGlobals();
    *a2 = *(int4 *)(iVar3 + 0x2a0) + ((iVar1 - iVar2) - a4) / 2;
  }
  iVar1 = Get_ShlGlobals();
  if (*(int4 *)(iVar1 + 0x2a8) < *a2 + a4) {
    iVar1 = Get_ShlGlobals();
    *a2 = *(int4 *)(iVar1 + 0x2a8) - a4;
    iVar1 = Get_ShlGlobals();
    if (*a2 < *(int4 *)(iVar1 + 0x2a0)) {
      iVar1 = Get_ShlGlobals();
      *a2 = *(int4 *)(iVar1 + 0x2a0);
      Get_ShlGlobals();
    }
  }
  return;
}

/* 4ae8f0 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall Area__AdjustNormalOrigin(int4 *this, int4 *a1);
#define aiStack_2c (*(int4 (*) [11])(_stk+0))
void __thiscall Area__AdjustNormalOrigin(int4 *this, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;

  
  piVar2 = aiStack_2c;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  aiStack_2c[0] = 0x2c;
  iVar1 = Get_ShlGlobals();
  if (iVar1 != 0) {
    iVar1 = Get_ShlGlobals();
    piVar2 = aiStack_2c;
    if (*(int4 *)(iVar1 + 0x540) != 0) {
      iVar1 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e8)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)((int4)piVar2));
      piVar2 = aiStack_2c;
      if (((aiStack_2c[2] == 1) && ((char)a1[4] == '\0')) && (*(char *)((int4)a1 + 0x11) == '\0')) {
        iVar1 = Get_ShlGlobals();
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a74e0)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)((int4)piVar2));
      }
    }
  }
  return;
}
#undef aiStack_2c

/* 4ae970 */
extern int4 __cdecl Get_ShlGlobals(void);
#define xRam006587fc (*(int4 *)A(0x6587fc))
#define pcRam005a75e4 (*(code **)A(0x5a75e4))
void __thiscall Area__ShowMyWindow(int4 *this);
void __thiscall Area__ShowMyWindow(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar3 = 5;
  iVar2 = Get_ShlGlobals();
  pcVar1 = pcRam005a75e4;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar3));
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a759c)))((int4)(*(int4 *)(iVar2 + 0x540)));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(xRam006587fc),(int4)(0));
  return;
}
#undef xRam006587fc
#undef pcRam005a75e4

/* 4ae9b0 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall Area__YProjectionToGround(int4 *this, int4 a1, int4 a2);
int4 __thiscall Area__YProjectionToGround(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  float10 fVar3;
  unkbyte10 Var4;
  
  if (a2 < this[0x19f]) {
    iVar1 = this[0x19f];
    iVar2 = Get_ShlGlobals();
    Var4 = fpatan((float10)(*(int4 *)(iVar2 + 0x2b8) - a1),(float10)(iVar1 - this[0x19e]));
    fVar3 = F8(fptan(Var4));
    return (int4)((float10)(iVar1 - a2) * fVar3);
  }
  return 0;
}

/* 4aea20 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall Area__ZProjectionToGround(int4 *this, int4 a1, int4 a2);
int4 __thiscall Area__ZProjectionToGround(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  float10 fVar3;
  unkbyte10 Var4;
  
  if (a2 <= a1) {
    return this[0x19f];
  }
  iVar1 = Get_ShlGlobals();
  if (*(int4 *)(iVar1 + 0x2b8) + -10 < a2) {
    return this[0x19e] + 0x14;
  }
  iVar1 = this[0x19f];
  iVar2 = Get_ShlGlobals();
  Var4 = fpatan((float10)(*(int4 *)(iVar2 + 0x2b8) - a1),(float10)(iVar1 - this[0x19e]));
  fVar3 = F8(fptan(Var4));
  return iVar1 - (int4)((float10)(a2 - a1) / fVar3);
}

/* 4adb70 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall MiniGameController__StartMiniGame(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define iRam0066a094 (*(int4 *)A(0x66a094))
#define cRam006587d0 (*(char *)A(0x6587d0))
bool __thiscall Area__CheckForMiniGameStart(int4 *this, int4 *a1);
#define pvStack_2c (*(void **)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define xStack_24 (*(xunknown4 *)(_stk+8))
#define aiStack_20 (*(int4 (*) [2])(_stk+12))
#define xStack_18 (*(xunknown4 *)(_stk+20))
#define xStack_14 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define iStack_4 (*(int4 *)(_stk+40))
bool __thiscall Area__CheckForMiniGameStart(int4 *this, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_2c = (void *)0x0;
  piStack_28 = (int4 *)0x0;
  xStack_24 = 0;
  pvStack_2c = (void *)sub_463ff0(0);
  iVar1 = this[0x275];
  iStack_4 = 0;
  int4 hot[4]={a1[0],a1[1],a1[2],a1[3]}; if(this[0x2b8]==1){hot[0]-=8;hot[2]+=8;hot[3]+=106;} else if(this[0x2b8]==3){hot[0]-=8;hot[2]+=14;hot[3]+=48;} a1=hot;   /* DELUXE: all of the monkey and of Mr. Bonez, not only head and chest */
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x14) != '\0')) {
    iStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&pvStack_2c,(int4)pvStack_2c,piStack_28);
code_r0x004addc2:
    sub_406510((int4)&pvStack_2c);
  }
  else {
    iVar1 = Get_ShlGlobals();
    if ((*(char *)(iVar1 + 0x2da) != '\0') &&
       (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x2db) == '\0')) {
      piVar2 = (int4 *)Get_g_CursorSprite();
      iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x21c))))((int4)(piVar2));
      if ((iVar1 == 0) && (Get_g_CursorSprite(), iRam0066a094 == 0)) {
        iVar1 = Get_ShlGlobals();
        if ((((*a1 <= *(int4 *)(iVar1 + 0x2f8)) && (*(int4 *)(iVar1 + 0x2f8) < a1[2])) &&
            (a1[1] <= *(int4 *)(iVar1 + 0x2fc))) && (*(int4 *)(iVar1 + 0x2fc) < a1[3])) {
          Match__ctor(aiStack_20,0);
          aiStack_20[0] = A(0x5a76e0);
          xStack_14 = 0;
          (*(uint1*)((char*)&iStack_4+0)) = 1;
          (*(uint1*)((char*)&iStack_4+0)) = 1;
          sub_41b990(iRam0066a820,(int4)&pvStack_2c,(int4)aiStack_20,0);
          (*(uint1*)((char*)&iStack_4+0)) = 0;
          iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
          XSmartObject__dtor(aiStack_20);
          if (piStack_28 == (int4 *)0x0) {
            iVar1 = Get_ShlGlobals();
            *(xunknown4 *)(iVar1 + 0x758) = 0x20a9;
            if (cRam006587d0 == '\0') {
              iVar5 = 0x20a9;
              iVar4 = 0;
              iVar3 = 0x866;
              iVar1 = Get_ShlGlobals();
              ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)(iVar3),(int4)(iVar4),(int4)(iVar5));
              iStack_4 = 0xffffffff;
            }
            else {
              aiStack_20[0] = 0xf;
              xStack_18 = 0;
              PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_20);
              iStack_4 = 0xffffffff;
            }
            goto code_r0x004addc2;
          }
          if (1) {   /* DELUXE: any number of petz may be out */
            MiniGameController__StartMiniGame((int4 *)this[0x275],this[0x2b8]);
            iStack_4 = 0xffffffff;
            if (pvStack_2c != (void *)0x0) {
              PetzDelete(pvStack_2c);
            }
            *unaff_FS_OFFSET = xStack_c;
            return true;
          }
          iVar1 = Get_ShlGlobals();
          *(xunknown4 *)(iVar1 + 0x758) = 0x20aa;
          if (cRam006587d0 == '\0') {
            iVar5 = 0x20aa;
            iVar4 = 0;
            iVar3 = 0x866;
            iVar1 = Get_ShlGlobals();
            ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)(iVar3),(int4)(iVar4),(int4)(iVar5));
          }
          else {
            aiStack_20[0] = 0xf;
            xStack_18 = 0;
            PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_20);
          }
        }
      }
    }
    iStack_4 = 0xffffffff;
    if (pvStack_2c != (void *)0x0) {
      PetzDelete(pvStack_2c);
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return false;
}
#undef iRam0066a820
#undef iRam0066a094
#undef cRam006587d0
#undef pvStack_2c
#undef piStack_28
#undef xStack_24
#undef aiStack_20
#undef xStack_18
#undef xStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4addf0 */
extern void __thiscall Host__RunUpdate(int4 *this);
extern int4 __thiscall sub_4f1b80(int4 *this);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern int4 __thiscall sub_4adaa0(int4 *this);
extern int4 __thiscall sub_4ad7c0(int4 *this);
extern int4 __cdecl Get_g_BannerSprite(void);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_4acf50(int4 *this);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define pcRam005a7350 (*(code **)A(0x5a7350))
#define cRam006587d0 (*(char *)A(0x6587d0))
void __thiscall Area__RunUpdate(int4 *this);
#define aiStack_18 (*(int4 (*) [3])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+12))
void __thiscall Area__RunUpdate(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *a2;
  int4 iVar4;
  char *a1;
  int4 iVar5;
  int4 iVar6;


  
  aiStack_18[0] = 0;
  Host__RunUpdate(this);
  if (((char)this[0x1a5] != '\0') && ((int4 *)this[0x1a4] != (int4 *)0x0)) {
    sub_4acf50((int4 *)this[0x1a4]);
  }
  if (((int4 *)this[0x26e] != (int4 *)0x0) &&
     (((char)this[0x26f] != '\0' || (*(char *)((int4)this + 0x9bd) != '\0')))) {
    sub_4f1b80((int4 *)this[0x26e]);
  }
  iVar4 = this[0x275];
  if ((((iVar4 != 0) && ((char)this[0x276] != '\0')) &&
      (piVar3 = *(int4 **)(iVar4 + 4), piVar3 != (int4 *)0x0)) && (*(char *)(iVar4 + 0x14) != '\0'))
  {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x324))))((int4)(piVar3));
  }
  pcVar1 = pcRam005a7350;
  iVar4 = (int4)this + 0x32a;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar4),(int4)(A(0x63aeb0)));
  if (iVar2 == 0) {
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x647598),aiStack_18,4,3,false);
    if (aiStack_18[0] == 1) goto code_r0x004ae054;
    iVar4 = 0x20b3;
    aiStack_18[0] = 1;
    a1 = (char *)A(0x647598);
  }
  else {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar4),(int4)(A(0x647588)));
    if (iVar2 == 0) {
      CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x647578),aiStack_18,4,3,false);
      if (aiStack_18[0] == 1) goto code_r0x004ae054;
      iVar4 = 0x20b2;
      aiStack_18[0] = 1;
      a1 = (char *)A(0x647578);
    }
    else {
      iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar4),(int4)(A(0x63aea8)));
      if (iVar2 == 0) {
        CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64756c),aiStack_18,4,3,false);
        if (aiStack_18[0] == 1) goto code_r0x004ae054;
        iVar4 = 0x20b5;
        aiStack_18[0] = 1;
        a1 = (char *)A(0x64756c);
      }
      else {
        iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar4),(int4)(A(0x64755c)));
        if (iVar2 == 0) {
          CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64754c),aiStack_18,4,3,false);
          if (aiStack_18[0] == 1) goto code_r0x004ae054;
          iVar4 = 0x20b4;
          aiStack_18[0] = 1;
          a1 = (char *)A(0x64754c);
        }
        else {
          iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar4),(int4)(A(0x647540)));
          if (iVar4 != 0) goto code_r0x004ae054;
          CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x647530),aiStack_18,4,3,false);
          if (aiStack_18[0] == 1) goto code_r0x004ae054;
          iVar4 = 0x20b6;
          aiStack_18[0] = 1;
          a1 = (char *)A(0x647530);
        }
      }
    }
  }
  aiStack_18[0] = 1;
  CDataFile__SetInstData((int4 *)A(0x6658d0),a1,aiStack_18,4,3);
  iVar2 = Get_ShlGlobals();
  *(int4 *)(iVar2 + 0x758) = iVar4;
  if (cRam006587d0 == '\0') {
    iVar6 = 0;
    iVar5 = 0x867;
    iVar2 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar5),(int4)(iVar6),(int4)(iVar4));
  }
  else {
    aiStack_18[1] = 0x10;
    xStack_c = 0;
    PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_18 + 1);
  }
code_r0x004ae054:
  sub_4adaa0(this);
  if ((this[0x271] != 0) || (this[0x270] != 0)) {
    sub_4ad7c0(this);
  }
  iVar4 = Get_g_BannerSprite();
  if (iVar4 != 0) {
    iVar4 = Get_g_BannerSprite();
    if (*(int4 **)(iVar4 + 0x3b64) == (int4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = RTDynamicCast(*(int4 **)(iVar4 + 0x3b64),0,A(0x63bf30),A(0x643c98),0);
    }
    if (iVar4 != iRam0066a820) {
      iVar4 = Get_ShlGlobals();
      if (*(char *)(iVar4 + 0x3f1) != '\0') {
        iVar4 = -1;
        piVar3 = (int4 *)Get_g_BannerSprite();
        Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar3,iVar4);
        piVar3 = (int4 *)Get_g_BannerSprite();
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4c))))((int4)(piVar3),(int4)(1));
      }
    }
    iVar4 = Get_g_BannerSprite();
    if (*(int4 **)(iVar4 + 0x3b64) == (int4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = RTDynamicCast(*(int4 **)(iVar4 + 0x3b64),0,A(0x63bf30),A(0x643c98),0);
    }
    if (iVar4 == iRam0066a820) {
      iVar4 = Get_ShlGlobals();
      if (*(char *)(iVar4 + 0x3f1) == '\0') {
        piVar3 = (int4 *)Get_g_BannerSprite();
        iVar4 = -1;
        a2 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x646f44));
        Oberon__MoveAlpoToHost((int4 *)A(0x66a810),piVar3,a2,iVar4);
      }
    }
  }
  iVar4 = Get_ShlGlobals();
  if ((char)this[0x1a3] != *(char *)(iVar4 + 0x3ef)) {
    iVar4 = Get_ShlGlobals();
    iVar2 = 0;
    *(xunknown1 *)(this + 0x1a3) = *(xunknown1 *)(iVar4 + 0x3ef);
    if (0 < this[0x1a1]) {
      do {
        piVar3 = *(int4 **)(this[0x1a0] + iVar2 * 4);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x2dc))))((int4)(piVar3),(int4)(CONCAT31((unkint3)((uint4)this[0x1a0] >> 8),(char)this[0x1a3])));
        iVar2 = iVar2 + 1;
      } while (iVar2 < this[0x1a1]);
    }
  }
  return;
}
#undef iRam0066a820
#undef pcRam005a7350
#undef cRam006587d0
#undef aiStack_18
#undef xStack_c

/* 4ae2e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
void __thiscall Area__AddLedge(int4 *this, int4 *a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
void __thiscall Area__AddLedge(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  int4 *piVar6;

  
  piVar1 = a1;
  if (a1 != (int4 *)0x0) {
    iVar5 = this[0x197] + 1;
    if (this[0x198] < iVar5) {
      iVar2 = this[0x198] * 2;
      aiStack_c[1] = iVar2;
      aiStack_c[2] = iVar5;
      aiStack_c[0] = 1;
      piVar3 = aiStack_c;
      if (0 < iVar2) {
        piVar3 = aiStack_c + 1;
      }
      if (*piVar3 < iVar5) {
        piVar3 = aiStack_c + 2;
      }
      iVar5 = *piVar3;
      a1 = (int4 *)this[0x196];
      this[0x198] = iVar5;
      pxVar4 = (xunknown4 *)sub_463ff0(iVar5 * 4);
      iVar5 = this[0x197];
      this[0x196] = (int4)pxVar4;
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pxVar4 = 0;
        pxVar4 = pxVar4 + 1;
      }
      iVar5 = this[0x197];
      piVar3 = (int4 *)this[0x196];
      if (0 < iVar5) {
        piVar6 = a1;
        do {
          iVar2 = *piVar6;
          piVar6 = piVar6 + 1;
          *piVar3 = iVar2;
          piVar3 = piVar3 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      sub_406510((int4)&a1);
    }
    iVar5 = this[0x197];
    this[0x197] = iVar5 + 1;
    pxVar4 = (xunknown4 *)(this[0x196] + -4 + (iVar5 + 1) * 4);
    *pxVar4 = 0;
    *pxVar4 = piVar1;
  }
  return;
}
#undef aiStack_c

/* 4ae3c0 */
void __thiscall Area__RemoveLedge(int4 *this, int4 *a1);
void __thiscall Area__RemoveLedge(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  if (0 < this[0x197]) {
    piVar2 = (int4 *)this[0x196];
    do {
      if ((int4 *)*piVar2 == a1) goto code_r0x004ae3e7;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < this[0x197]);
  }
  iVar1 = -1;
code_r0x004ae3e7:
  if (iVar1 < this[0x197] + -1) {
    do {
      iVar1 = iVar1 + 1;
      *(xunknown4 *)(this[0x196] + -4 + iVar1 * 4) = *(xunknown4 *)(this[0x196] + iVar1 * 4);
    } while (iVar1 < this[0x197] + -1);
  }
  this[0x197] = this[0x197] + -1;
  return;
}

/* 4ae420 */
extern int4 __thiscall sub_4b1d80(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4b1d10(int4 a1, int4 a2);
extern int4 __thiscall sub_492870(int4 *this, int4 a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
void __thiscall Area__GetLedgeList(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall Area__GetLedgeList(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  void *a1_00;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  a1_00 = (void *)sub_463ff0(0);
  iVar2 = this[0x197];
  iVar3 = 0;
  xStack_4 = 0;
  if (0 < iVar2) {
    do {
      if ((a3) || (*(char *)(*(int4 *)(this[0x196] + iVar3 * 4) + 0x29) != '\0')) {
        piStack_14 = &iStack_1c;
        iVar2 = *(int4 *)(this[0x196] + iVar3 * 4);
        piStack_18 = &iStack_1c;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        iStack_10 = 0;
        iStack_1c = A(0x5b5a3c);
        if (iVar2 != 0) {
          iStack_10 = iVar2;
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b5a40)))((int4)(&iStack_1c),(int4)(iVar2));
        }
        iVar2 = a1[1];
        iVar1 = a1[2];
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
        if (iVar1 < iVar2 + 1) {
          iVar2 = sub_42e0b0(a1,iVar2 + 1);
          sub_4b1d80(a1,iVar2);
        }
        iVar2 = a1[1];
        a1[1] = iVar2 + 1;
        this_00 = (int4 *)((iVar2 + 1) * 0x10 + -0x10 + *a1);
        sub_4b1d10((int4)this_00,1);
        sub_492870(this_00,iStack_10);
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          piStack_18[2] = (int4)piStack_14;
          piStack_14[1] = (int4)piStack_18;
          piStack_18 = &iStack_1c;
          piStack_14 = &iStack_1c;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < this[0x197]);
  }
  xStack_4 = 0xffffffff;
  if (a1_00 != (void *)0x0) {
    PetzDelete(a1_00);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ae590 */
extern void __thiscall XDrawPort__XFrameRect(int4 *this, int4 *a1, int4 a2);
#define piRam00663500 (*(int4 **)A(0x663500))
void __thiscall Area__SeeAdjRegion(int4 *this);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall Area__SeeAdjRegion(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;

  
  iVar6 = 0;
  iStack_4 = 0;
  do {
    iVar5 = 0;
    iVar4 = 0;
    while( true ) {
      iVar1 = this[0x19a] + iVar6;
      piVar2 = *(int4 **)(iVar1 + 0x2c);
      if (piVar2 == (int4 *)0x0) {
        iVar1 = *(int4 *)(iVar1 + 4);
      }
      else {
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(*(int4 *)(iVar1 + 0x30)));
      }
      if (iVar1 <= iVar5) break;
      piVar3 = (int4 *)(this[0x19a] + iVar6);
      piVar2 = (int4 *)piVar3[0xb];
      if (piVar2 == (int4 *)0x0) {
        piVar2 = (int4 *)(iVar4 + *piVar3);
      }
      else {
        piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar3[0xc]));
      }
      XDrawPort__XFrameRect(piRam00663500,piVar2,iStack_4);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x10;
    }
    iVar6 = iVar6 + 0x34;
    iStack_4 = iStack_4 + 1;
  } while (iVar6 < 0x64c);
  return;
}
#undef piRam00663500
#undef iStack_4

/* 4af5f0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall Host__GetHostList_4c11d0(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Host__GetHostSize(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl Get_g_Case(int4 *ret);
#define iRam0066a0e8 (*(int4 *)A(0x66a0e8))
#define iRam0066a0ec (*(int4 *)A(0x66a0ec))
#define piRam0066aacc (*(int4 **)A(0x66aacc))
void __thiscall Area__HidePetz(int4 *this);
#define iStack_3c (*(int4 *)(_stk+0))
#define piStack_38 (*(int4 **)(_stk+4))
#define iStack_34 (*(int4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+16))
#define piStack_28 (*(int4 **)(_stk+20))
#define iStack_24 (*(int4 *)(_stk+24))
#define xStack_20 (*(xunknown4 *)(_stk+28))
#define iStack_1c (*(int4 *)(_stk+32))
#define piStack_18 (*(int4 **)(_stk+36))
#define iStack_14 (*(int4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define xStack_4 (*(xunknown4 *)(_stk+56))
void __thiscall Area__HidePetz(int4 *this)

{
  char _stk[60] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(&iStack_2c,0);
  iStack_2c = A(0x5a76e0);
  xStack_20 = 0;
  xStack_4 = 0;
  iVar2 = Host__GetHostSize(this,&iStack_2c,0);
  xStack_4 = 0xffffffff;
  XSmartObject__dtor(&iStack_2c);
  if (iVar2 == 0) goto code_r0x004af7fa;
  iVar2 = 0;
  if (0 < iRam0066a0ec) {
    iVar4 = 0;
    do {
      piVar3 = *(int4 **)(iVar4 + 0xc + iRam0066a0e8);
      if (piVar3 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c))))((int4)(piVar3),(int4)(1));
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar2 < iRam0066a0ec);
  }
  XSmartObject__ctor(&iStack_2c);
  iStack_2c = A(0x5a76e0);
  xStack_20 = 0;
  xStack_4 = 1;
  Host__GetHostList_4c11d0(this,&iRam0066a0e8,&iStack_2c,0x10);
  xStack_4 = 0xffffffff;
  XSmartObject__dtor(&iStack_2c);
  if (piRam0066aacc != (int4 *)0x0) {
    if ((int4 *)piRam0066aacc[0xed9] == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)RTDynamicCast((int4 *)piRam0066aacc[0xed9],0,A(0x63bf30),A(0x643c98),0);
    }
    if (piVar3 == this) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066aacc + 0x2d8))))((int4)(piRam0066aacc),(int4)(A(0x66a110)));
    }
  }
  iVar2 = Get_g_Case(&iStack_2c);
  iVar2 = *(int4 *)(iVar2 + 0xc);
  xStack_4 = 2;
  if (iVar2 == 0) {
code_r0x004af78f:
    bVar1 = false;
  }
  else {
    iVar2 = Get_g_Case(&iStack_3c);
    piVar3 = *(int4 **)(*(int4 *)(iVar2 + 0xc) + 0x3b64);
    if (piVar3 == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)RTDynamicCast(piVar3,0,A(0x63bf30),A(0x643c98),0);
    }
    if (piStack_38 != &iStack_3c) {
      piStack_38[2] = iStack_34;
      *(int4 **)(iStack_34 + 4) = piStack_38;
    }
    if (piVar3 != this) goto code_r0x004af78f;
    bVar1 = true;
  }
  xStack_4 = 0xffffffff;
  if (piStack_28 != &iStack_2c) {
    piStack_28[2] = iStack_24;
    *(int4 **)(iStack_24 + 4) = piStack_28;
  }
  if (bVar1) {
    iVar2 = Get_g_Case(&iStack_1c);
    piVar3 = *(int4 **)(iVar2 + 0xc);
    xStack_4 = 3;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x2e0))))((int4)(piVar3),(int4)(A(0x66a110)));
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = iStack_14;
      *(int4 **)(iStack_14 + 4) = piStack_18;
    }
  }
code_r0x004af7fa:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a0e8
#undef iRam0066a0ec
#undef piRam0066aacc
#undef iStack_3c
#undef piStack_38
#undef iStack_34
#undef iStack_2c
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4af810 */
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl Get_g_Case(int4 *ret);
#define iRam0066a114 (*(int4 *)A(0x66a114))
#define piRam0066a110 (*(int4 **)A(0x66a110))
#define iRam0066a0ec (*(int4 *)A(0x66a0ec))
#define piRam0066a0e8 (*(int4 **)A(0x66a0e8))
#define pcRam005a7350 (*(code **)A(0x5a7350))
#define xRam0066a840 (*(int4 *)A(0x66a840))
void __thiscall Area__MovePetz(int4 *this);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define iStack_14 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall Area__MovePetz(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iVar2 = iRam0066a0ec;
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar1 = pcRam005a7350;
  iVar4 = 0;
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      if ((int4 *)piRam0066a0e8[iVar2 + 3] == (int4 *)0x0) {
        ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a840 + 0x32a),(int4)(A(0x63b2b0)));
      }
      else {
        Oberon__MoveAlpoToHere((int4 *)A(0x66a810),(int4 *)piRam0066a0e8[iVar2 + 3],-1);
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piRam0066a0e8[iVar2 + 3] + 0x91c))))((int4)((int4 *)piRam0066a0e8[iVar2 + 3]));
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar4 < iRam0066a0ec);
  }
  iVar2 = Get_g_Case(&iStack_1c);
  iVar2 = *(int4 *)(iVar2 + 0xc);
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = iStack_14;
    *(int4 **)(iStack_14 + 4) = piStack_18;
  }
  if (iVar2 != 0) {
    iVar2 = Get_g_Case(&iStack_2c);
    piVar3 = *(int4 **)(iVar2 + 0xc);
    xStack_4 = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x2e4))))((int4)(piVar3),(int4)(A(0x66a110)));
    xStack_4 = 0xffffffff;
    iStack_2c = A(0x5a76ac);
    if (piStack_28 != &iStack_2c) {
      piStack_28[2] = (int4)piStack_24;
      piStack_24[1] = (int4)piStack_28;
      piStack_28 = &iStack_2c;
      piStack_24 = &iStack_2c;
    }
  }
  if (iRam0066a0ec != 0) {
    piVar3 = piRam0066a0e8;
    iVar2 = iRam0066a0ec;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iRam0066a0ec = 0;
  if (iRam0066a114 != 0) {
    piVar3 = piRam0066a110;
    iVar2 = iRam0066a114;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iRam0066a114 = 0;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a114
#undef piRam0066a110
#undef iRam0066a0ec
#undef piRam0066a0e8
#undef pcRam005a7350
#undef xRam0066a840
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4af990 */
extern void __thiscall XSprite__FixStage(int4 *this);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall Area__RemAlpoExtraCode(int4 *this, int4 *a1);
void __thiscall Area__RemAlpoExtraCode(int4 *this, int4 *a1)

{
  if ((piRam0066a820 != (int4 *)0x0) && (this == piRam0066a820)) {
    XSprite__FixStage(a1);
  }
  return;
}
#undef piRam0066a820

/* 4af9b0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall Area__MoveMice(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Area__MoveMice(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 0;
  if (this[0x1a1] != 0) {
    pvStack_28 = (void *)0x0;
    iStack_24 = 0;
    xStack_20 = 0;
    pvStack_28 = (void *)sub_463ff0(0);
    iStack_4 = 0;
    XSmartObject__ctor(&iStack_1c);
    iStack_1c = A(0x5a799c);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    Match__ScreenList_4c9720(&iStack_1c,(int4 *)A(0x66a85c),(int4 *)&pvStack_28,false);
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
    pcVar2 = pcRam005a73a8;
    if (0 < iStack_24) {
      do {
        iVar1 = this[0x1a1];
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar1 = *(int4 *)(this[0x1a0] + (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iVar1) * 4
                         );
        if (iVar1 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(iVar1 + 0x3430) + 0x14))))((int4)((int4 *)(iVar1 + 0x3430)),(int4)(*(int4 *)((int4)pvStack_28 + iVar4 * 4)),(int4)(0));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iStack_24);
    }
    iStack_4 = 0xffffffff;
    if (pvStack_28 != (void *)0x0) {
      PetzDelete(pvStack_28);
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4aeab0 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall Area__GetWorldBoundary(int4 *this, int4 *a1);
void __thiscall Area__GetWorldBoundary(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = Get_ShlGlobals();
  *a1 = *(int4 *)(iVar1 + 0x2ac);
  a1[2] = *(int4 *)(iVar1 + 0x2b4);
  a1[1] = *(int4 *)(iVar1 + 0x2b0);
  a1[3] = *(int4 *)(iVar1 + 0x2b8);
  *a1 = *a1 + -200;
  a1[2] = a1[2] + 200;
  a1[1] = a1[1] + -200;
  a1[3] = a1[3] + 200;
  return;
}

/* 4aeb10 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __thiscall sub_439320(int4 *this, int4 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
int4 __thiscall Area__LoadAreaLoc(int4 *this, char *a1, int4 *a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define aiStack_18 (*(int4 (*) [2])(_stk+4))
#define aiStack_10 (*(int4 (*) [2])(_stk+12))
#define iStack_8 (*(int4 *)(_stk+20))
#define iStack_4 (*(int4 *)(_stk+24))
int4 __thiscall Area__LoadAreaLoc(int4 *this, char *a1, int4 *a2)

{
  char _stk[28] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  int4 *a1_00;
  int4 *a2_00;





  
  iVar3 = *this;
  aiStack_18[0] = 0x7fffffff;
  iStack_8 = 0x7fffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x4c))))((int4)(this),(int4)(aiStack_18),(int4)(&iStack_8));
  iVar3 = *this;
  iStack_1c = 0x7fffffff;
  aiStack_10[0] = 0x7fffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x48))))((int4)(this),(int4)(&iStack_1c),(int4)(aiStack_10));
  bVar1 = CDataFile__GetInstData((int4 *)A(0x6658d0),a1,a2,0x14,3,false);
  if (!bVar1) {
    iVar2 = Get_ShlGlobals();
    iVar3 = *a2;
    iVar4 = a2[2];
    a2_00 = &iStack_8;
    iStack_4 = (a2[3] + a2[1]) / 2;
    a1_00 = aiStack_10;
    iStack_8 = (iVar4 + iVar3) / 2;
    this_00 = (int4 *)sub_439320((int4 *)(iVar2 + 0x29c),(int4)aiStack_18);
    iVar3 = sub_42ae80(this_00,(int4)a1_00,(int4)a2_00);
    sub_42c510(a2,iVar3);
    *(xunknown1 *)((int4)a2 + 0x11) = 0;
    *(xunknown1 *)(a2 + 4) = 0;
    return (int4)a2;
  }
  iVar4 = a2[2] - *a2;
  iVar3 = iStack_1c;
  if ((iVar4 < iStack_1c) || (iVar3 = aiStack_18[0], aiStack_18[0] < iVar4)) {
    a2[2] = *a2 + iVar3;
  }
  iVar4 = a2[3] - a2[1];
  iVar3 = aiStack_10[0];
  if ((iVar4 < aiStack_10[0]) || (iVar3 = iStack_8, iStack_8 < iVar4)) {
    a2[3] = a2[1] + iVar3;
  }
  iVar3 = Get_ShlGlobals();
  if ((*(int4 *)(iVar3 + 0x29c) <= *a2) && (*a2 <= *(int4 *)(iVar3 + 0x2a4))) {
    if (((*(int4 *)(iVar3 + 0x2a0) <= a2[1]) &&
        (((a2[1] <= *(int4 *)(iVar3 + 0x2a8) && (*(int4 *)(iVar3 + 0x29c) <= a2[2])) &&
         (a2[2] <= *(int4 *)(iVar3 + 0x2a4))))) &&
       ((*(int4 *)(iVar3 + 0x2a0) <= a2[3] && (a2[3] <= *(int4 *)(iVar3 + 0x2a8))))) {
      return (int4)a2;
    }
  }
  iVar2 = Get_ShlGlobals();
  iVar3 = *(int4 *)(iVar2 + 0x2a0);
  iVar4 = *(int4 *)(iVar2 + 0x2a8);
  iVar2 = (*(int4 *)(iVar2 + 0x2a4) + *(int4 *)(iVar2 + 0x29c)) / 2 - (a2[2] + *a2) / 2;
  *a2 = *a2 + iVar2;
  iVar3 = (iVar4 + iVar3) / 2 - (a2[3] + a2[1]) / 2;
  a2[1] = a2[1] + iVar3;
  a2[2] = a2[2] + iVar2;
  a2[3] = a2[3] + iVar3;
  return (int4)a2;
}
#undef iStack_1c
#undef aiStack_18
#undef aiStack_10
#undef iStack_8
#undef iStack_4

/* 4aed60 */
extern int4 __cdecl XOpenDIB(char *a1, int4 *a2, bool a3);
extern void __cdecl XRemapDibColor(int4 *a1, uint1 a2, uint1 a3);
extern int4 __cdecl XBitmapFromDib(int4 *a1, int4 *a2);
#define pcRam005a741c (*(code **)A(0x5a741c))
#define piRam006626a8 (*(int4 **)A(0x6626a8))
int4 __thiscall Area__LoadAreaIcon(int4 *this, char *a1);
#define acStack_138 (*(char (*) [52])(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+52))
int4 __thiscall Area__LoadAreaIcon(int4 *this, char *a1)

{
  char _stk[312] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *a1_00;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;


  
  pcVar2 = pcRam005a741c;
  uVar4 = 0xffffffff;
  pcVar6 = a1;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = acStack_138;
  pcVar7 = pcVar7 + -uVar4;
  pcVar8 = acStack_104;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = acStack_104;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar8 + -uVar4;
  pcVar8 = pcVar6;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  cVar1 = *pcVar6;
  while (cVar1 != '\0') {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a741c)))((int4)((int4)*pcVar6));
    if (iVar3 == 0) {
      *pcVar6 = '_';
    }
    pcVar7 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar7;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_104),(int4)(A(0x647638)),(int4)((int4)acStack_138));
  a1_00 = (int4 *)XOpenDIB(acStack_104,(int4 *)0x0,true);
  XRemapDibColor(a1_00,0xfd,0xe7);
  iVar3 = XBitmapFromDib(a1_00,piRam006626a8);
  if (a1_00 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a1_00)))((int4)(a1_00),(int4)(1));
  }
  return iVar3;
}
#undef pcRam005a741c
#undef piRam006626a8
#undef acStack_138
#undef acStack_104

/* 4aee50 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam0066a820 (*(int4 **)A(0x66a820))
#define cRam0066a138 (*(char *)A(0x66a138))
bool __thiscall Area__RealCheckForWindowChanges(int4 *this, int4 *a1, int4 *a2, uint4 a3, uint4 a4, int4 a5);
#define axStack_2c (*(xunknown4 (*) [2])(_stk+0))
#define iStack_24 (*(int4 *)(_stk+8))
bool __thiscall Area__RealCheckForWindowChanges(int4 *this, int4 *a1, int4 *a2, uint4 a3, uint4 a4, int4 a5)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  int4 *this_00;


  
  if (((this != iRam0066a820) || (iVar4 = Get_ShlGlobals(), a2 != *(int4 **)(iVar4 + 0x540)))
     || (a3 != 0x47)) {
    return false;
  }
  if (cRam0066a138 != '\0') {
    return true;
  }
  axStack_2c[0] = 0x2c;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e8)))((int4)((int4)a2),(int4)((int4)axStack_2c));
  iVar4 = a5;
  if (((iStack_24 == 1) && ((char)a1[4] == '\0')) && (*(char *)((int4)a1 + 0x11) == '\0')) {
    bVar3 = true;
  }
  else {
    bVar2 = false;
    if (iStack_24 == 2) {
      a2 = (int4 *)A(0x6476b4);
      goto code_r0x004aeef1;
    }
    a2 = (int4 *)A(0x6476b0);
    bVar3 = false;
    if (iStack_24 == 3) goto code_r0x004aeef1;
  }
  bVar2 = bVar3;
  a2 = (int4 *)A(0x6476ac);
code_r0x004aeef1:
  this_00 = (int4 *)A(0x63be50);
  if ((char)a1[4] == '\0') {
    this_00 = (int4 *)A(0x6476a8);
  }
  AffinityDescriptor__dtor(this_00);
  *(bool *)(a1 + 4) = iStack_24 == 2;
  *(bool *)((int4)a1 + 0x11) = iStack_24 == 3;
  if (((bVar2) && (iStack_24 == 1) && !dlx_busy()) &&
     ((a3 = *(uint4 *)(iVar4 + 0x10), 0 < (int4)a3 && (a2 = *(int4 **)(iVar4 + 0x14), 0 < (int4)a2))
     )) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)((int4)&a3),(int4)((int4)&a2));
    iVar1 = *(int4 *)(iVar4 + 0xc);
    iVar4 = *(int4 *)(iVar4 + 8);
    *a1 = iVar4;
    a1[1] = iVar1;
    a1[2] = a3 + iVar4;
    a1[3] = (int4)a2 + iVar1;
  }
  return true;
}
#undef iRam0066a820
#undef cRam0066a138
#undef axStack_2c
#undef iStack_24

/* 4aefd0 */
extern int4 __thiscall sub_4ace60(int4 *this);
extern int4 __thiscall sub_4f1980(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __thiscall BiorhythmInfo__dtor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall Oberon__MoveCase(int4 *this);
extern void __thiscall Oberon__FixSpritesOffscreen(int4 *this);
extern void __thiscall Host__FixZOrder(int4 *this, bool a1);
extern int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_4ada10(int4 *this);
extern int4 __thiscall sub_4acf50(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4f18d0(int4 *this);
extern int4 __thiscall sub_5933b0(int4 *this, int4 a1);
extern int4 __cdecl Get_DlgGlobals(void);
#define cRam0066a138 (*(xunknown1 *)A(0x66a138))
void __thiscall Area__RealGoToArea(int4 *this);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define iStack_24 (*(int4 *)(_stk+8))
#define aiStack_20 (*(int4 (*) [4])(_stk+12))
#define piStack_10 (*(int4 **)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall Area__RealGoToArea(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  xunknown1 xVar1;
  xunknown1 xVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *a1;
  xunknown4 extraout_ECX=0;
  xunknown4 extraout_ECX_00=0;
  unkbyte3 Var8;
  xunknown4 xVar7;
  xunknown4 extraout_EDX=0;
  xunknown4 extraout_EDX_00=0;
  xunknown4 xVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  uint4 a5;
  char *a6;
  int4 iVar10;
  char *a7;
  int4 iVar11;








  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x54))))((int4)(this));
  iVar5 = Get_ShlGlobals();
  *(int4 *)(iVar5 + 0x274) = iVar4;
  cRam0066a138 = 1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x9c))))((int4)(this));
  if (((char)this[0x1a5] == '\0') || (this[0x1a4] != 0)) {
    *(xunknown1 *)(this + 0x88) = 0;
    this[0x1a9] = 0;
    this[0x271] = 1;
    *(xunknown1 *)((int4)this + 0x9c9) = 1;
    this[0x273] = 0;
  }
  else {
    piStack_10 = (int4 *)sub_463ff0(0x24);
    xStack_4 = 0;
    if (piStack_10 == (int4 *)0x0) {
      piVar6 = (int4 *)0x0;
    }
    else {
      piVar6 = (int4 *)sub_4ace60(piStack_10);
    }
    xStack_4 = 0xffffffff;
    this[0x1a4] = (int4)piVar6;
    sub_4acf50(piVar6);
    if (*(char *)(this[0x1a4] + 0x14) == '\0') {
      *(xunknown1 *)(this + 0x88) = 0;
      this[0x1a9] = 0;
      this[0x271] = 1;
    }
    else {
      this[0x1a9] = 1;
      *(xunknown1 *)(this + 0x88) = 1;
      this[0x271] = 2;
    }
    switch(this[0x271]) {
    case 1:
      this[0x273] = 0;
      this[0x1a9] = 0;
      *(xunknown1 *)((int4)this + 0x9c9) = 1;
      sub_4ada10(this);
      break;
    case 2:
      this[0x273] = 0;
      this[0x1a9] = 1;
      *(xunknown1 *)((int4)this + 0x9c9) = 1;
      sub_4ada10(this);
      break;
    case 3:
      this[0x273] = 0;
      this[0x1a9] = 2;
      *(xunknown1 *)((int4)this + 0x9c9) = 1;
      sub_4ada10(this);
      break;
    case 4:
      this[0x273] = 0;
      this[0x1a9] = 3;
    default:
      *(xunknown1 *)((int4)this + 0x9c9) = 1;
      sub_4ada10(this);
    }
  }
  if ((*(char *)((int4)this + 0x9bd) != '\0') || ((char)this[0x26f] != '\0')) {
    piStack_10 = (int4 *)sub_463ff0(0x44);
    xStack_4 = 1;
    if (piStack_10 == (int4 *)0x0) {
      piVar6 = (int4 *)0x0;
      xVar7 = extraout_ECX;
      xVar9 = extraout_EDX;
    }
    else {
      piVar6 = (int4 *)sub_4f18d0(piStack_10);
      xVar7 = extraout_ECX_00;
      xVar9 = extraout_EDX_00;
    }
    xVar1 = *(xunknown1 *)((int4)this + 0x9be);
    Var8 = (unkbyte3)((uint4)xVar7 >> 8);
    iVar4 = this[0x26f];
    xVar2 = *(xunknown1 *)((int4)this + 0x9bd);
    xStack_4 = 0xffffffff;
    this[0x26e] = (int4)piVar6;
    sub_4f1980(piVar6,CONCAT31(Var8,xVar2),CONCAT31((unkint3)((uint4)xVar9 >> 8),(char)iVar4),
               CONCAT31(Var8,xVar1));
  }
  if ((char)this[0x276] != '\0') {
    piStack_10 = (int4 *)sub_463ff0(0x18);
    xStack_4 = 2;
    if (piStack_10 == (int4 *)0x0) {
      piVar6 = (int4 *)0x0;
    }
    else {
      piVar6 = (int4 *)sub_5933b0(piStack_10,(int4)this);
    }
    xStack_4 = 0xffffffff;
    this[0x275] = (int4)piVar6;
    BiorhythmInfo__dtor(piVar6);
  }
  iVar4 = -1;
  piVar6 = this;
  a1 = (int4 *)Get_g_CursorSprite();
  Oberon__MoveAlpoToHost((int4 *)A(0x66a810),a1,piVar6,iVar4);
  iVar4 = Get_ShlGlobals();
  if ((iVar4 == 0) || (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2c) == '\0')) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x58))))((int4)(this),(int4)(iVar4));
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x44))))((int4)(this))&0xff)!=0);
  if (bVar3) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x108))))((int4)(this));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x8c))))((int4)(this));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this));
  if ((char)iVar4 != '\0') {
    Oberon__MoveCase((int4 *)A(0x66a810));
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x40))))((int4)(this));
  if ((char)iVar4 != '\0') {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x84))))((int4)(this));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5c))))((int4)(this));
  Oberon__FixSpritesOffscreen((int4 *)A(0x66a810));
  Host__FixZOrder(this,true);
  iVar4 = Get_DlgGlobals();
  if (*(int4 *)(iVar4 + 0x24) != 0) {
    iVar4 = Get_DlgGlobals();
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a756c)))((int4)(*(int4 *)(iVar4 + 0x24)));
    if (((iVar4 != 0) && (iVar4 = Get_DlgGlobals(), *(char *)(iVar4 + 0x28) != '\0')) &&
       (iVar4 = Get_DlgGlobals(), *(char *)(iVar4 + 0x30) != '\0')) {
      iVar5 = 5;
      iVar4 = Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar4 + 0x24)),(int4)(iVar5));
      iVar4 = Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7564)))((int4)(*(int4 *)(iVar4 + 0x24)));
      iVar11 = 0;
      iVar10 = -0x7b5b0000;
      iVar5 = 0x85d;
      iVar4 = Get_DlgGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar4 + 0x24)),(int4)(iVar5),(int4)(iVar10),(int4)(iVar11));
    }
  }
  iVar4 = Get_DlgGlobals();
  *(xunknown1 *)(iVar4 + 0x30) = 0;
  cRam0066a138 = 0;
  iVar4 = *this;
  iStack_2c = 0x7fffffff;
  aiStack_20[1] = 0x7fffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x48))))((int4)(this),(int4)(&iStack_2c),(int4)(aiStack_20 + 1));
  iVar5 = iStack_2c;
  iVar4 = *this;
  iStack_28 = 0x7fffffff;
  aiStack_20[2] = 0x7fffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x50))))((int4)(this),(int4)(&iStack_28),(int4)(aiStack_20 + 2));
  if (iStack_28 <= iVar5) {
    iVar4 = *this;
    aiStack_20[3] = 0x7fffffff;
    iStack_24 = 0x7fffffff;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x48))))((int4)(this),(int4)(aiStack_20 + 3),(int4)(&iStack_24));
    iVar5 = iStack_24;
    iVar4 = *this;
    piStack_10 = (int4 *)0x7fffffff;
    aiStack_20[0] = 0x7fffffff;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x50))))((int4)(this),(int4)((int4 *)&piStack_10),(int4)(aiStack_20));
    if (aiStack_20[0] <= iVar5) goto code_r0x004af397;
  }
  iVar5 = 0;
  a7 = (char *)0x0;
  a6 = (char *)0x0;
  a5 = 0;
  iVar4 = Get_DlgGlobals();
  WarnErr__WarningMessageWithShutoff(0x43,0x15a3,0x15b1,(bool *)(iVar4 + 0x172),a5,a6,a7,iVar5);
code_r0x004af397:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef cRam0066a138
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef aiStack_20
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4af3c0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_4f1950(int4 *this);
extern int4 __thiscall sub_5933d0(int4 *this);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl sub_4e8490(void);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern void __cdecl dlx_free_scenes(int4 *area);
void __thiscall Area__RealExitArea(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [4])(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Area__RealExitArea(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *a2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iVar1 = this[0x1a5];
  iStack_4 = 0;
  if (((char)iVar1 != '\0') && ((void *)this[0x1a4] != (void *)0x0)) {
    PetzDelete((void *)this[0x1a4]);
    this[0x1a4] = 0;
    iVar1 = Get_ShlGlobals();
    if (*(int4 *)(iVar1 + 0x4fc) == 3) {
      this[0x1a9] = 1;
    }
    else {
      Get_ShlGlobals();
      this[0x1a9] = 0;
    }
  }
  if (((char)this[0x26f] != '\0') || (*(char *)((int4)this + 0x9bd) != '\0')) {
    piVar2 = (int4 *)this[0x26e];
    if (piVar2 != (int4 *)0x0) {
      sub_4f1950(piVar2);
      PetzDelete(piVar2);
    }
    this[0x26e] = 0;
  }
  if (((char)this[0x276] != '\0') && (piVar2 = (int4 *)this[0x275], piVar2 != (int4 *)0x0)) {
    sub_5933d0(piVar2);
    PetzDelete(piVar2);
    this[0x275] = 0;
  }
  piVar2 = (int4 *)this[0x87];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0x87] = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x90))))((int4)(this));
  piVar2 = (int4 *)Match__ctor(aiStack_1c,0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Host__GetHostList(this,(int4 *)&pvStack_28,piVar2,2);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar1 = 0;
  if (0 < iStack_24) {
    do {
      piVar2 = *(int4 **)((int4)pvStack_28 + iVar1 * 4);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x1b0))))((int4)(piVar2));
      piVar2 = *(int4 **)((int4)pvStack_28 + iVar1 * 4);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2));
      if ((char)iVar3 != '\0') {
        piVar2 = *(int4 **)((int4)pvStack_28 + iVar1 * 4);
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x918))))((int4)(piVar2));
      }
      piVar2 = *(int4 **)((int4)pvStack_28 + iVar1 * 4);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x1c))))((int4)(piVar2));
      if ((char)iVar3 != '\0') {
        piVar2 = *(int4 **)((int4)pvStack_28 + iVar1 * 4);
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x468))))((int4)(piVar2));
      }
      piVar2 = *(int4 **)((int4)pvStack_28 + iVar1 * 4);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x20))))((int4)(piVar2));
      if ((char)iVar3 != '\0') {
        piVar2 = *(int4 **)((int4)pvStack_28 + iVar1 * 4);
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(5));
        if (iVar3 == 100) {
          *(xunknown4 *)(*(int4 *)((int4)pvStack_28 + iVar1 * 4) + 0x3ca0) = 0;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_24);
  }
  iVar1 = sub_4e8490();
  if (iVar1 != 0) {
    piVar2 = (int4 *)sub_4e8490();
    iVar1 = -1;
    a2 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x646f44));
    Oberon__MoveAlpoToHost((int4 *)A(0x66a810),piVar2,a2,iVar1);
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x80))))((int4)(this));
  dlx_free_scenes(this);                                               /* DELUXE: the game of 2002 never gave these back: some MB for each room */
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4
