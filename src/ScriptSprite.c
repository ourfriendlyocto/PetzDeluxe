#include "petz.h"

/* 420ca0 */
void __thiscall ScriptSprite__SetHeft(int4 *this, int4 a1);
void __thiscall ScriptSprite__SetHeft(int4 *this, int4 a1)

{
  this[0xc0e] = a1;
  return;
}

/* 420cb0 */
void __thiscall ScriptSprite__SetTargetSprite(int4 *this, int4 *a1);
void __thiscall ScriptSprite__SetTargetSprite(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0xcda;
  if (a1 != (int4 *)this[0xcdd]) {
    if ((int4 *)this[0xcdb] != piVar1) {
      ((int4 *)this[0xcdb])[2] = this[0xcdc];
      *(int4 *)(this[0xcdc] + 4) = this[0xcdb];
      this[0xcdc] = (int4)piVar1;
      this[0xcdb] = (int4)piVar1;
    }
    this[0xcdd] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  return;
}

/* 420d10 */
int4 __thiscall ScriptSprite__GetControlSprite(int4 *this);
int4 __thiscall ScriptSprite__GetControlSprite(int4 *this)

{
  return this[0xcbf];
}

/* 420d20 */
bool __thiscall ScriptSprite__GetHasRemoveDownloadActionReqest(int4 *this);
bool __thiscall ScriptSprite__GetHasRemoveDownloadActionReqest(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x3389);
}

/* 47bb50 */
extern int4 __thiscall XSprite__ctor(int4 *this, int4 x0);
extern int4 __thiscall Fudger__ctor(int4 *this);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall ScriptSprite__InitBallStates(int4 *this);
extern int4 __thiscall sub_406460(int4 *this);
extern int4 __thiscall BallState__ctor_451190(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_481ed0(int4 *this, int4 a1);
extern void __thiscall ScriptSprite__ResetHeadEyes(int4 *this);
#define iRam005aa778 (*(int4 *)A(0x5aa778))
#define iRam005aa77c (*(int4 *)A(0x5aa77c))
int4 __thiscall ScriptSprite__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall ScriptSprite__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xd0c;
    this[0x4c] = A(0x5aa8f4);
    this[0xd0e] = (int4)piVar1;
    this[0xd0d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  XSprite__ctor(this,0);
  xStack_4 = 1;
  piVar1 = this + 0x78;
  iVar2 = 0x3b;
  do {
    Fudger__ctor(piVar1);
    piVar1 = piVar1 + 0x2e;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  XDLink__ctor(this + 0xc1d);
  this[0xc20] = 0;
  this[0xc1d] = A(0x5aa8e4);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  BallState__ctor_451190(this + 0xc21);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  BallState__ctor_451190(this + 0xc6e);
  piVar1 = this + 0xcbc;
  this[0xcbe] = (int4)piVar1;
  this[0xcbd] = (int4)piVar1;
  this[0xcbf] = 0;
  *piVar1 = A(0x5aa8d0);
  piVar3 = this + 0xcc0;
  this[0xcc2] = (int4)piVar3;
  this[0xcc1] = (int4)piVar3;
  this[0xcc3] = 0;
  *piVar3 = A(0x5aa8d0);
  piVar3 = this + 0xcc5;
  this[0xcc7] = (int4)piVar3;
  this[0xcc6] = (int4)piVar3;
  this[0xcc8] = 0;
  *piVar3 = A(0x5aa8d0);
  piVar3 = this + 0xcc9;
  this[0xccb] = (int4)piVar3;
  this[0xcca] = (int4)piVar3;
  this[0xccc] = 0;
  *piVar3 = A(0x5a94a0);
  piVar3 = this + 0xccd;
  this[0xccf] = (int4)piVar3;
  this[0xcce] = (int4)piVar3;
  this[0xcd0] = 0;
  *piVar3 = A(0x5a94a0);
  piVar3 = this + 0xcd1;
  this[0xcd3] = (int4)piVar3;
  this[0xcd2] = (int4)piVar3;
  this[0xcd4] = 0;
  *piVar3 = A(0x5a94a0);
  piVar3 = this + 0xcd6;
  this[0xcd8] = (int4)piVar3;
  this[0xcd7] = (int4)piVar3;
  this[0xcd9] = 0;
  *piVar3 = A(0x5aa8d0);
  piVar3 = this + 0xcda;
  this[0xcdc] = (int4)piVar3;
  this[0xcdb] = (int4)piVar3;
  this[0xcdd] = 0;
  *piVar3 = A(0x5a94a0);
  piVar3 = this + 0xcde;
  this[0xce0] = (int4)piVar3;
  this[0xcdf] = (int4)piVar3;
  this[0xce1] = 0;
  *piVar3 = A(0x5a94a0);
  (*(uint1*)((char*)&xStack_4+0)) = 0xd;
  (*(uint1*)((char*)&xStack_4+0)) = 0xd;
  this[0xce4] = 0;
  this[0xce5] = 0;
  this[0xce6] = 0;
  iVar2 = sub_463ff0(0);
  this[0xce4] = iVar2;
  (*(uint1*)((char*)&xStack_4+0)) = 0xe;
  (*(uint1*)((char*)&xStack_4+0)) = 0xe;
  sub_481ed0(this + 0xce8,0);
  (*(uint1*)((char*)&xStack_4+0)) = 0xf;
  (*(uint1*)((char*)&xStack_4+0)) = 0xf;
  sub_481ed0(this + 0xceb,0);
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  sub_481ed0(this + 0xcee,0);
  (*(uint1*)((char*)&xStack_4+0)) = 0x11;
  (*(uint1*)((char*)&xStack_4+0)) = 0x11;
  sub_4cf360(this + 0xcf2,0);
  (*(uint1*)((char*)&xStack_4+0)) = 0x12;
  (*(uint1*)((char*)&xStack_4+0)) = 0x12;
  sub_4cf360(this + 0xcf5,0);
  (*(uint1*)((char*)&xStack_4+0)) = 0x13;
  (*(uint1*)((char*)&xStack_4+0)) = 0x13;
  sub_4cf360(this + 0xcf8,0);
  this[0xcfb] = 0;
  this[0xcfc] = 0;
  *this = A(0x5aa794);
  iVar2 = this[0x4c];
  (*(uint1*)((char*)&xStack_4+0)) = 0x14;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x14);
  *(xunknown4 *)(*(int4 *)(iVar2 + 4) + 0x130 + (int4)this) = A(0x5aa784);
  *(xunknown1 *)(this + 0xc12) = 0;
  piVar3 = this + 0xd00;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  this[0xcd5] = 0x343c;
  if (this[0xcbf] != 0) {
    if ((int4 *)this[0xcbd] != piVar1) {
      XDLink__Detach(piVar1);
    }
    this[0xcbf] = 0;
  }
  if (this[0xcc3] != 0) {
    if ((int4 *)this[0xcc1] != this + 0xcc0) {
      XDLink__Detach(this + 0xcc0);
    }
    this[0xcc3] = 0;
  }
  this[0xcc4] = -1;
  if (this[0xcc8] != 0) {
    if ((int4 *)this[0xcc6] != this + 0xcc5) {
      XDLink__Detach(this + 0xcc5);
    }
    this[0xcc8] = 0;
  }
  if (this[0xcd9] != 0) {
    if ((int4 *)this[0xcd7] != this + 0xcd6) {
      XDLink__Detach(this + 0xcd6);
    }
    this[0xcd9] = 0;
  }
  *(xunknown1 *)(this + 0xb4e) = 0;
  *(xunknown1 *)((int4)this + 0x2d39) = 0;
  *(xunknown1 *)((int4)this + 0x2d3a) = 0;
  this[0xb4f] = 0x93;
  iVar2 = iRam005aa77c;
  this[0xb50] = iRam005aa778;
  this[0xb51] = iVar2;
  *(xunknown1 *)((int4)this + 0x2ded) = 0;
  this[0xd07] = 0;
  this[0xd08] = 0;
  this[0xd09] = 0;
  this[0xd0a] = 0;
  this[0xd0b] = 0;
  this[0xb59] = 0;
  this[0xcfe] = 0;
  this[0xb70] = 0;
  piVar1 = (int4 *)this[0xc20];
  if (piVar1 != (int4 *)0x0) {
    if ((int4 *)this[0xc1e] != this + 0xc1d) {
      piVar1[0x5d] = piVar1[0x5d] + -1;
      XDLink__Detach(this + 0xc1d);
    }
    this[0xc20] = 0;
    if ((piVar1 != (int4 *)0x0) && (piVar1[0x5d] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    }
  }
  this[0xbf0] = 0;
  if (this[0xcdd] != 0) {
    if ((int4 *)this[0xcdb] != this + 0xcda) {
      XDLink__Detach(this + 0xcda);
    }
    this[0xcdd] = 0;
  }
  sub_481e80(this + 0xcde,0);
  *(xunknown4 *)((int4)this + 0x301a) = 0xfffffff4;
  this[0xc0a] = -0xc;
  this[0xc0b] = -0xc;
  this[0xce7] = 0;
  this[0xcf1] = 0;
  *(xunknown4 *)((int4)this + 0x301e) = 0xfffffff5;
  *(xunknown4 *)((int4)this + 0x3016) = 0;
  *(xunknown4 *)((int4)this + 0x3022) = 0;
  this[0xc0c] = -1;
  piVar1 = this + 0xb64;
  iVar2 = 5;
  do {
    piVar1[-10] = -1;
    *piVar1 = 0;
    piVar1[-5] = -1;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  this[0xc0e] = 6;
  this[0xc0f] = 0x18;
  this[0xc10] = 0x18;
  ScriptSprite__ResetHeadEyes(this);
  *(xunknown1 *)(this + 0xb58) = 0;
  this[0xc11] = 0;
  ScriptSprite__InitBallStates(this);
  this[0xb6e] = 0;
  *(xunknown1 *)(this + 0xb6f) = 0;
  this[0xcff] = 0;
  *(xunknown1 *)((int4)this + 0x3389) = 0;
  *(xunknown1 *)(this + 0xce2) = 1;
  this[0xce3] = 0;
  sub_406460(this + 0xce4);
  sub_481e80(this + 0xcc9,0);
  sub_481e80(this + 0xccd,0);
  sub_481e80(this + 0xcd1,0);
  this[0xcbb] = 0;
  *(xunknown1 *)(this + 0xb4d) = 0;
  *(xunknown1 *)((int4)this + 0x2d35) = 0;
  *(xunknown1 *)((int4)this + 0x2d36) = 0;
  *(xunknown1 *)((int4)this + 0x2d37) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef iRam005aa778
#undef iRam005aa77c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 47c280 */
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall BallState__dtor(int4 *this);
extern int4 __thiscall sub_45aca0(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall XSprite__dtor(int4 *this);
void __thiscall ScriptSprite__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall ScriptSprite__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5aa794);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5aa784);
  iVar2 = this[0x4d];
  iStack_4 = 0xf;
  if ((char)iVar2 == '\0') {
    piVar3 = this + 0xd00;
    iVar2 = 6;
    do {
      piVar1 = (int4 *)*piVar3;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    piVar3 = this + 0xd07;
    iVar2 = 5;
    do {
      piVar1 = (int4 *)*piVar3;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((int4 *)this[0xcfe] != (int4 *)0x0) {
      XMemory__XUnlock((int4 *)this[0xcfe]);
      piVar3 = (int4 *)this[0xcfe];
      if (piVar3 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      }
    }
    this[0xcfe] = 0;
    if ((void *)this[0xcf1] != (void *)0x0) {
      PetzDelete((void *)this[0xcf1]);
      this[0xcf1] = 0;
    }
    if ((void *)this[0xcff] != (void *)0x0) {
      PetzDelete((void *)this[0xcff]);
      this[0xcff] = 0;
    }
    piVar3 = (int4 *)this[0xcbb];
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0xcbb] = 0;
    }
  }
  iVar2 = this[0xcf9];
  (*(uint1*)((char*)&iStack_4+0)) = 0x11;
  (*(uint1*)((char*)&iStack_4+0)) = 0x11;
  sub_48ad00((int4)(this + 0xcf8),iVar2);
  iVar2 = this[0xcf6];
  (*(uint1*)((char*)&iStack_4+0)) = 0x10;
  (*(uint1*)((char*)&iStack_4+0)) = 0x10;
  sub_48ad00((int4)(this + 0xcf5),iVar2);
  iVar2 = this[0xcf3];
  (*(uint1*)((char*)&iStack_4+0)) = 0xe;
  (*(uint1*)((char*)&iStack_4+0)) = 0xe;
  sub_48ad00((int4)(this + 0xcf2),iVar2);
  iVar2 = this[0xcef];
  (*(uint1*)((char*)&iStack_4+0)) = 0x13;
  (*(uint1*)((char*)&iStack_4+0)) = 0x13;
  sub_48ad00((int4)(this + 0xcee),iVar2);
  iVar2 = this[0xcec];
  (*(uint1*)((char*)&iStack_4+0)) = 0x12;
  (*(uint1*)((char*)&iStack_4+0)) = 0x12;
  sub_48ad00((int4)(this + 0xceb),iVar2);
  iVar2 = this[0xce9];
  (*(uint1*)((char*)&iStack_4+0)) = 0xd;
  (*(uint1*)((char*)&iStack_4+0)) = 0xd;
  sub_48ad00((int4)(this + 0xce8),iVar2);
  iVar2 = this[0xce5];
  (*(uint1*)((char*)&iStack_4+0)) = 0xc;
  (*(uint1*)((char*)&iStack_4+0)) = 0xc;
  sub_48ad00((int4)(this + 0xce4),iVar2);
  (*(uint1*)((char*)&iStack_4+0)) = 0xb;
  (*(uint1*)((char*)&iStack_4+0)) = 0xb;
  this[0xcde] = A(0x5a94a0);
  XDLink__dtor(this + 0xcde);
  (*(uint1*)((char*)&iStack_4+0)) = 10;
  (*(uint1*)((char*)&iStack_4+0)) = 10;
  this[0xcda] = A(0x5a94a0);
  XDLink__dtor(this + 0xcda);
  (*(uint1*)((char*)&iStack_4+0)) = 9;
  (*(uint1*)((char*)&iStack_4+0)) = 9;
  this[0xcd6] = A(0x5aa8d0);
  XDLink__dtor(this + 0xcd6);
  (*(uint1*)((char*)&iStack_4+0)) = 8;
  (*(uint1*)((char*)&iStack_4+0)) = 8;
  this[0xcd1] = A(0x5a94a0);
  XDLink__dtor(this + 0xcd1);
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  this[0xccd] = A(0x5a94a0);
  XDLink__dtor(this + 0xccd);
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  this[0xcc9] = A(0x5a94a0);
  XDLink__dtor(this + 0xcc9);
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  this[0xcc5] = A(0x5aa8d0);
  XDLink__dtor(this + 0xcc5);
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  this[0xcc0] = A(0x5aa8d0);
  XDLink__dtor(this + 0xcc0);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  this[0xcbc] = A(0x5aa8d0);
  XDLink__dtor(this + 0xcbc);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  BallState__dtor(this + 0xc6e);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  BallState__dtor(this + 0xc21);
  piVar3 = this + 0xc1d;
  *piVar3 = A(0x5aa8e4);
  (*(uint1*)((char*)&iStack_4+0)) = 0x14;
  (*(uint1*)((char*)&iStack_4+0)) = 0x14;
  sub_45aca0(piVar3,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  *piVar3 = A(0x5aa900);
  XDLink__dtor(piVar3);
  iStack_4 = 0xffffffff;
  XSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 47c550 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall ScriptSprite__CloneCopy(int4 *this, int4 *a1);
extern int4 __thiscall ScriptSprite__ctor(int4 *this, int4 x0);
int4 __thiscall ScriptSprite__Clone(int4 *this, bool a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall ScriptSprite__Clone(int4 *this, bool a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *this_01;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x343c);
  this_01 = (int4 *)0x0;
  xStack_4 = 0;
  if (this_00 != (int4 *)0x0) {
    this_01 = (int4 *)ScriptSprite__ctor(this_00,1);
  }
  xStack_4 = 0xffffffff;
  *(xunknown1 *)(this_01 + 0x4d) = 1;
  *(bool *)((int4)this_01 + 0x135) = a1;
  ScriptSprite__CloneCopy(this_01,this);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this_01;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 47c5d0 */
extern void __thiscall ScriptSprite__CloneCopy(int4 *this, int4 *a1);
void __thiscall ScriptSprite__RestoreFromClone(int4 *this, int4 *a1);
void __thiscall ScriptSprite__RestoreFromClone(int4 *this, int4 *a1)

{
  ScriptSprite__CloneCopy(this,a1);
  return;
}

/* 47c5e0 */
extern void __thiscall XSprite__CloneCopy(int4 *this, int4 *a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_45aca0(int4 *this, int4 a1);
extern void __thiscall Stack__SaveState(int4 *this);
extern int4 __thiscall BallState__op(int4 *this, int4 *a1);
extern void __thiscall Stack__RestoreState(int4 *this);
void __thiscall ScriptSprite__CloneCopy(int4 *this, int4 *a1);
void __thiscall ScriptSprite__CloneCopy(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  
  XSprite__CloneCopy(this,a1);
  piVar5 = a1 + 0x73;
  piVar1 = this + 0x73;
  for (iVar4 = 0xba9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar1 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar1 = piVar1 + 1;
  }
  sub_45aca0(this + 0xc1d,a1[0xc20]);
  BallState__op(this + 0xc21,a1 + 0xc21);
  BallState__op(this + 0xc6e,a1 + 0xc6e);
  sub_481e80(this + 0xcbc,a1[0xcbf]);
  iVar4 = a1[0xcc3];
  piVar5 = this + 0xcc0;
  if (iVar4 != this[0xcc3]) {
    if ((int4 *)this[0xcc1] != piVar5) {
      XDLink__Detach(piVar5);
    }
    this[0xcc3] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  piVar5 = this + 0xcc5;
  this[0xcc4] = a1[0xcc4];
  iVar4 = a1[0xcc8];
  if (iVar4 != this[0xcc8]) {
    if ((int4 *)this[0xcc6] != piVar5) {
      XDLink__Detach(piVar5);
    }
    this[0xcc8] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  iVar4 = a1[0xccc];
  piVar5 = this + 0xcc9;
  if (iVar4 != this[0xccc]) {
    if ((int4 *)this[0xcca] != piVar5) {
      XDLink__Detach(piVar5);
    }
    this[0xccc] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  iVar4 = a1[0xcd0];
  piVar5 = this + 0xccd;
  if (iVar4 != this[0xcd0]) {
    if ((int4 *)this[0xcce] != piVar5) {
      XDLink__Detach(piVar5);
    }
    this[0xcd0] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  iVar4 = a1[0xcd4];
  piVar5 = this + 0xcd1;
  if (iVar4 != this[0xcd4]) {
    if ((int4 *)this[0xcd2] != piVar5) {
      XDLink__Detach(piVar5);
    }
    this[0xcd4] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  iVar4 = a1[0xcd9];
  piVar5 = this + 0xcd6;
  if (iVar4 != this[0xcd9]) {
    if ((int4 *)this[0xcd7] != piVar5) {
      XDLink__Detach(piVar5);
    }
    this[0xcd9] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  iVar4 = a1[0xcdd];
  piVar5 = this + 0xcda;
  if (iVar4 != this[0xcdd]) {
    if ((int4 *)this[0xcdb] != piVar5) {
      XDLink__Detach(piVar5);
    }
    this[0xcdd] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  iVar4 = a1[0xce1];
  piVar5 = this + 0xcde;
  if (iVar4 != this[0xce1]) {
    if ((int4 *)this[0xcdf] != piVar5) {
      XDLink__Detach(piVar5);
    }
    this[0xce1] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  piVar5 = this + 0xd00;
  this[0xd06] = a1[0xd06];
  iVar4 = 6;
  piVar1 = piVar5;
  do {
    *piVar1 = *(int4 *)(((int4)a1 - (int4)this) + (int4)piVar1);
    piVar1 = piVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar1 = this + 0xd07;
  iVar4 = 5;
  piVar2 = piVar1;
  do {
    *piVar2 = *(int4 *)((int4)piVar2 + ((int4)a1 - (int4)this));
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if ((char)this[0x4d] == '\0') {
    if (*(char *)(this[0xcbb] + 0x135) != '\0') {
      iVar4 = this[0xd06];
      *(xunknown4 *)(iVar4 + 0x98) = *(xunknown4 *)(iVar4 + 0x5c + *(int4 *)(iVar4 + 0x84) * 4);
      *(int4 *)(iVar4 + 0x84) = *(int4 *)(iVar4 + 0x84) + -1;
      return;
    }
    iVar4 = 6;
    do {
      Stack__RestoreState((int4 *)*piVar5);
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = 5;
    do {
      Stack__RestoreState((int4 *)*piVar1);
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    return;
  }
  if (*(char *)((int4)this + 0x135) != '\0') {
    iVar4 = a1[0xd06];
    iVar3 = *(int4 *)(iVar4 + 0x84) + 1;
    *(int4 *)(iVar4 + 0x84) = iVar3;
    *(xunknown4 *)(iVar4 + 0x5c + iVar3 * 4) = *(xunknown4 *)(iVar4 + 0x98);
    return;
  }
  piVar5 = a1 + 0xd00;
  iVar4 = 6;
  do {
    Stack__SaveState((int4 *)*piVar5);
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar5 = a1 + 0xd07;
  iVar4 = 5;
  do {
    Stack__SaveState((int4 *)*piVar5);
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

/* 47e5f0 */
void __thiscall ScriptSprite__InvalidateBallState(int4 *this);
void __thiscall ScriptSprite__InvalidateBallState(int4 *this)

{
  this[0xc8d] = this[0xc8d] + 1;
  return;
}

/* 47e620 */
bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1)

{
  return (this[0xc1a] & 1 << ((uint1)a1 & 0x1f)) != 0;
}

/* 47e660 */
bool __thiscall ScriptSprite__IsLayerCued(int4 *this, int4 a1);
bool __thiscall ScriptSprite__IsLayerCued(int4 *this, int4 a1)

{
  return (this[0xc1b] & 1 << ((uint1)a1 & 0x1f)) != 0;
}

/* 47c970 */
void __thiscall ScriptSprite__SaveEnvironment(int4 *this, bool a1);
void __thiscall ScriptSprite__SaveEnvironment(int4 *this, bool a1)

{
  int4 iVar1;
  
  if (this[0xcbb] == 0) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x7c))))((int4)(this),(int4)(((int4)(a1)&0xff)!=0));
    this[0xcbb] = iVar1;
  }
  return;
}

/* 47c9a0 */
void __thiscall ScriptSprite__RestoreEnvironment(int4 *this);
void __thiscall ScriptSprite__RestoreEnvironment(int4 *this)

{
  int4 *piVar1;
  
  if (this[0xcbb] != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x80))))((int4)(this),(int4)(this[0xcbb]));
    piVar1 = (int4 *)this[0xcbb];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0xcbb] = 0;
    }
  }
  return;
}

/* 47c9e0 */
int4 __thiscall ScriptSprite__GetOtherPetPtr_CanReturnNull(int4 *this);
int4 __thiscall ScriptSprite__GetOtherPetPtr_CanReturnNull(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x118))))((int4)(this),(int4)(3));
  return iVar1;
}

/* 47c9f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XBallz__ctor(int4 *this, int4 *a1);
extern void __thiscall XBallz__InitBallz(int4 *this, char *a1, int4 *a2, char *a3);
extern void __thiscall ScriptSprite__InitScriptSprite(int4 *this, char *a1, int4 *a2, char *a3, int4 a4);
void __thiscall ScriptSprite__InitScriptSprite_47c9f0(int4 *this, char *a1, int4 *a2, char *a3, int4 a4, int4 a5);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall ScriptSprite__InitScriptSprite_47c9f0(int4 *this, char *a1, int4 *a2, char *a3, int4 a4, int4 a5)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)sub_463ff0(0xb220);
  xStack_4 = 0;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)XBallz__ctor(piVar3,(int4 *)this[1]);
  }
  piVar2 = (int4 *)this[0xc20];
  piVar1 = this + 0xc1d;
  xStack_4 = 0xffffffff;
  if (piVar3 != piVar2) {
    if ((int4 *)this[0xc1e] != piVar1) {
      piVar2[0x5d] = piVar2[0x5d] + -1;
      if ((int4 *)this[0xc1e] != piVar1) {
        ((int4 *)this[0xc1e])[2] = this[0xc1f];
        *(int4 *)(this[0xc1f] + 4) = this[0xc1e];
        this[0xc1f] = (int4)piVar1;
        this[0xc1e] = (int4)piVar1;
      }
    }
    this[0xc20] = (int4)piVar3;
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)((int4)(piVar3 + 0x5a)));
      piVar3[0x5d] = piVar3[0x5d] + 1;
    }
    if ((piVar2 != (int4 *)0x0) && (piVar2[0x5d] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    }
  }
  XBallz__InitBallz((int4 *)this[0xc20],a1,a2,a3);
  this[0xb57] = a5;
  if (a5 == 0) {
    this[0xb53] = 5000;
    this[0xb54] = 6;
    this[0xb55] = 5;
  }
  else if (a5 == 1) {
    this[0xb53] = 5000;
    this[0xb54] = 2;
    this[0xb55] = 2;
  }
  else {
    if (a5 != 2) goto code_r0x0047cb3c;
    this[0xb53] = 1000;
    this[0xb54] = 1;
    this[0xb55] = 0;
  }
  *(xunknown1 *)(this + 0xb56) = 1;
code_r0x0047cb3c:
  ScriptSprite__InitScriptSprite(this,a1,a2,a3,a4);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 47cb60 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __thiscall Fudger__SetLowerLim(int4 *this, int4 a1);
extern int4 __thiscall Fudger__InternalUpdate(int4 *this, int4 a1);
extern void __thiscall Fudger__Reset(int4 *this);
extern int4 __thiscall BallState__Clear(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __thiscall Stack__ctor(int4 *this);
extern void __thiscall Stack__InitStack(int4 *this, int4 a1);
extern void __thiscall Fudger__InitFudger(int4 *this, char *a1, int4 a2);
extern void __thiscall Fudger__SetDefaultAimRate(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XBrain__SetCenteringRate(int4 *this, int4 a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall ScriptSprite__InitScriptSprite(int4 *this, char *a1, int4 *a2, char *a3, int4 a4);
#define acStack_2c (*(char (*) [32])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall ScriptSprite__InitScriptSprite(int4 *this, char *a1, int4 *a2, char *a3, int4 a4)

{
  char _stk[44] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[0xbe5] = 0;
  this[0xcd5] = a4;
  BallState__Clear(this + 0xc21);
  BallState__Clear(this + 0xc6e);
  *(xunknown1 *)((int4)this + 0x2d49) = 1;
  piVar2 = (int4 *)sub_463ff0(0x20);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)XMemory__ctor(piVar2,(int4 *)this[1]);
  }
  this[0xcfe] = (int4)piVar2;
  iVar3 = *piVar2;
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 4))))((int4)(piVar2),(int4)(600),(int4)(0));
  iVar3 = XMemory__XLock((int4 *)this[0xcfe],false,true);
  pcVar1 = pcRam005a73a8;
  this[0xcfd] = iVar3;
  iVar3 = 0;
  do {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar3 = iVar3 + 4;
    *(int4 *)(this[0xcfd] + -4 + iVar3) = iVar4 >> 2;
  } while (iVar3 < 600);
  iVar3 = 0;
  if (0 < this[0xb54]) {
    piVar2 = this + 0xd00;
    do {
      piVar5 = (int4 *)sub_463ff0(0xa4);
      xStack_4 = 1;
      if (piVar5 == (int4 *)0x0) {
        piVar5 = (int4 *)0x0;
      }
      else {
        piVar5 = (int4 *)Stack__ctor(piVar5);
      }
      *piVar2 = (int4)piVar5;
      iVar4 = this[0xb53];
      xStack_4 = 0xffffffff;
      Stack__InitStack(piVar5,iVar4);
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < this[0xb54]);
  }
  this[0xb59] = 0;
  this[0xd06] = this[0xd00];
  iVar3 = 0;
  if (0 < this[0xb55]) {
    piVar2 = this + 0xd07;
    do {
      piVar5 = (int4 *)sub_463ff0(0xa4);
      xStack_4 = 2;
      if (piVar5 == (int4 *)0x0) {
        piVar5 = (int4 *)0x0;
      }
      else {
        piVar5 = (int4 *)Stack__ctor(piVar5);
      }
      *piVar2 = (int4)piVar5;
      iVar4 = this[0xb53];
      xStack_4 = 0xffffffff;
      Stack__InitStack(piVar5,iVar4);
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < this[0xb55]);
  }
  Fudger__InitFudger(this + 0x78,(char *)A(0x643388),1);
  Fudger__SetDefaultAimRate(this + 0x78,1000,3,0x5a,0);
  piVar2 = this + 0xa6;
  *(xunknown1 *)(this + 0x85) = 1;
  Fudger__InitFudger(piVar2,(char *)A(0x643380),1);
  Fudger__SetDefaultAimRate(piVar2,1000,3,0x5a,0);
  this[0xb2] = 0;
  Fudger__InitFudger(this + 0xd4,(char *)A(0x643378),1);
  Fudger__SetDefaultAimRate(this + 0xd4,1000,3,0x5a,0);
  this[0xe0] = 0;
  Fudger__InitFudger(this + 0x77a,(char *)A(0x643740),1);
  Fudger__SetDefaultAimRate(this + 0x77a,1000,3,0x5a,0);
  this[0x786] = 0;
  Fudger__InitFudger(this + 0x7a8,(char *)A(0x643738),1);
  Fudger__SetDefaultAimRate(this + 0x7a8,1000,3,0x5a,0);
  this[0x7b4] = 0;
  Fudger__InitFudger(this + 0x7d6,(char *)A(0x643730),1);
  Fudger__SetDefaultAimRate(this + 0x7d6,1000,3,0x5a,0);
  this[0x7e2] = 0;
  Fudger__InitFudger(this + 0x102,(char *)A(0x643720),2);
  Fudger__SetDefaultAimRate(this + 0x102,1000,3,0x5a,0);
  this[0x10e] = 0;
  Fudger__InitFudger(this + 0x130,(char *)A(0x643714),1);
  Fudger__SetDefaultAimRate(this + 0x130,1000,3,0x5a,0);
  this[0x13c] = 0;
  Fudger__InitFudger(this + 0x15e,(char *)A(0x643708),1);
  Fudger__SetDefaultAimRate(this + 0x15e,1000,3,0x5a,0);
  this[0x16a] = 0;
  Fudger__InitFudger(this + 0x18c,(char *)A(0x6436f8),0);
  Fudger__SetDefaultAimRate(this + 0x18c,5000,3,0x5a,0);
  this[0x198] = 0x1e;
  Fudger__InitFudger(this + 0x1ba,(char *)A(0x6436e8),0);
  Fudger__SetDefaultAimRate(this + 0x1ba,5000,3,0x5a,0);
  this[0x1c6] = 0x1e;
  Fudger__InitFudger(this + 0x1e8,(char *)A(0x6436d8),0);
  Fudger__SetDefaultAimRate(this + 0x1e8,1000,3,0x5a,0);
  piVar5 = this + 0x216;
  this[500] = 0;
  Fudger__InitFudger(piVar5,(char *)A(0x6436c8),0);
  Fudger__SetDefaultAimRate(piVar5,1000,3,0x5a,0);
  this[0x222] = 0;
  Fudger__InitFudger(this + 0x244,(char *)A(0x64330c),0);
  Fudger__SetDefaultAimRate(this + 0x244,1000,1,0x5a,0);
  this[0x250] = 0;
  Fudger__InitFudger(this + 0x272,(char *)A(0x643300),0);
  Fudger__SetDefaultAimRate(this + 0x272,1000,1,0x5a,0);
  this[0x27e] = 0;
  Fudger__InitFudger(piVar5,(char *)A(0x6432f8),0);
  Fudger__SetDefaultAimRate(piVar5,4000,3,0x5a,0);
  this[0x222] = 0;
  Fudger__InitFudger(piVar5,(char *)A(0x6432f0),0);
  Fudger__SetDefaultAimRate(piVar5,1000,3,0x5a,0);
  this[0x222] = 0;
  Fudger__InitFudger(this + 0x60a,(char *)A(0x6436b4),0);
  Fudger__SetDefaultAimRate(this + 0x60a,1000,3,0x5a,0);
  this[0x616] = 0;
  Fudger__InitFudger(this + 0x5dc,(char *)A(0x6436a8),0);
  Fudger__SetDefaultAimRate(this + 0x5dc,1000,3,0x5a,0);
  this[0x5e8] = 0;
  Fudger__InitFudger(this + 0x638,(char *)A(0x643698),0);
  Fudger__SetDefaultAimRate(this + 0x638,1000,3,0x5a,0);
  this[0x644] = 0;
  Fudger__InitFudger(this + 0x666,(char *)A(0x64368c),0);
  Fudger__SetDefaultAimRate(this + 0x666,1000,3,0x5a,0);
  this[0x672] = 0;
  Fudger__InitFudger(this + 0x694,(char *)A(0x64367c),0);
  Fudger__SetDefaultAimRate(this + 0x694,1000,3,0x5a,0);
  this[0x6a0] = 0;
  Fudger__InitFudger(this + 0x6c2,(char *)A(0x643664),0);
  Fudger__SetDefaultAimRate(this + 0x6c2,1000,3,0x5a,0);
  this[0x6ce] = 0;
  Fudger__InitFudger(this + 0x6f0,(char *)A(0x643658),0);
  Fudger__SetDefaultAimRate(this + 0x6f0,1000,3,0x5a,0);
  this[0x6fc] = 0;
  Fudger__InitFudger(this + 0x71e,(char *)A(0x643648),0);
  Fudger__SetDefaultAimRate(this + 0x71e,1000,3,0x5a,0);
  this[0x72a] = 0;
  Fudger__InitFudger(this + 0x74c,(char *)A(0x643630),0);
  Fudger__SetDefaultAimRate(this + 0x74c,1000,3,0x5a,0);
  this[0x758] = 0;
  Fudger__InitFudger(this + 0xae4,(char *)A(0x643628),0);
  Fudger__SetLowerLim(piVar2,-0x46);
  XBrain__SetCenteringRate(piVar2,0x46);
  Fudger__SetLowerLim(this + 0xd4,-0x46);
  XBrain__SetCenteringRate(this + 0xd4,0x46);
  Fudger__SetLowerLim(this + 0x102,-0x50);
  XBrain__SetCenteringRate(this + 0x102,0x50);
  Fudger__SetLowerLim(this + 0x130,-0x4b);
  XBrain__SetCenteringRate(this + 0x130,0x4b);
  Fudger__SetLowerLim(this + 0x15e,-0x46);
  XBrain__SetCenteringRate(this + 0x15e,0x46);
  iVar3 = 0xe;
  piVar2 = this + 0x2fc;
  do {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_2c),(int4)(A(0x64361c)),(int4)(iVar3));
    Fudger__InitFudger(piVar2,acStack_2c,0);
    Fudger__SetDefaultAimRate(piVar2,1000,3,0x5a,0);
    piVar2[0xc] = 0;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 0x2e;
  } while (iVar3 < 0x15);
  a4 = 0x2a;
  piVar2 = this + 0x806;
  do {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_2c),(int4)(A(0x643610)),(int4)(a4));
    piVar5 = piVar2 + -2;
    Fudger__InitFudger(piVar5,acStack_2c,0);
    Fudger__SetDefaultAimRate(piVar5,1000,3,0x5a,0);
    piVar2[10] = 0;
    piVar2[6] = 0;
    if ((*piVar2 != 0) || ((char)piVar2[-1] != '\0')) {
      Fudger__InternalUpdate(piVar5,0);
    }
    piVar2 = piVar2 + 0x2e;
    a4 = a4 + 1;
  } while (a4 < 0x3a);
  piVar2 = this + 0x78;
  iVar3 = 0x3b;
  do {
    Fudger__Reset(piVar2);
    piVar2 = piVar2 + 0x2e;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x88))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef acStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 47d2c0 */
int4 __thiscall ScriptSprite__ScriptRand(int4 *this);
int4 __thiscall ScriptSprite__ScriptRand(int4 *this)

{
  int4 iVar1;
  
  if (0x95 < this[0xb70]) {
    this[0xb70] = 0;
  }
  iVar1 = *(int4 *)(this[0xcfd] + this[0xb70] * 4);
  this[0xb70] = this[0xb70] + 1;
  return iVar1;
}

/* 47d800 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_481f80(int4 *this);
extern int4 __stdcall sub_482080(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_406460(int4 *this);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_481fb0(int4 *this, int4 a1);
extern int4 __thiscall XBallzData___GetRealData(int4 *this, int4 a1, bool a2);
void __thiscall ScriptSprite__UnloadDownloadedScripts(int4 *this);
void __thiscall ScriptSprite__UnloadDownloadedScripts(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = this + 0xcf5;
  *(xunknown1 *)((int4)this + 0x3389) = 0;
  this[0xce3] = 0;
  this[0xce5] = 0;
  sub_4ca750(piVar1,0);
  sub_4ca750(this + 0xcf8,0);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)this[0xcf6]);
  sub_481f90(*piVar1,this[0xcf6]);
  sub_481f80(this + 0xcf8);
  this[0xcfc] = 0;
  *(xunknown4 *)((int4)this + 0x3022) = 0;
  if (0 < this[0xce7]) {
    sub_481fb0(this + 0xce8,this[0xcef]);
    sub_482080(this[0xce8],this[0xcee],this[0xce9]);
    sub_406460(this + 0xceb);
  }
  iVar2 = this[0xc20];
  if (iVar2 != 0) {
    piVar1 = *(int4 **)(iVar2 + 0x17c);
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
      *(xunknown4 *)(iVar2 + 0x17c) = 0;
    }
    iVar2 = XBallzData___GetRealData((int4 *)this[0xc20],this[0xc21],false);
    if (iVar2 == 0) {
      this[0xc21] = 0;
    }
    iVar2 = XBallzData___GetRealData((int4 *)this[0xc20],this[0xc6e],false);
    if (iVar2 == 0) {
      this[0xc6e] = this[0xc21];
    }
  }
  return;
}

/* 47e6a0 */
void __thiscall ScriptSprite__SetLastScriptIndex(int4 *this, int4 a1, int4 a2);
void __thiscall ScriptSprite__SetLastScriptIndex(int4 *this, int4 a1, int4 a2)

{
  if (a1 < this[0xce7]) {
    *(int4 *)(this[0xcff] + a1 * 4) = a2;
  }
  return;
}

/* 47e700 */
extern int4 __thiscall BallState__op(int4 *this, int4 *a1);
void __thiscall ScriptSprite__AdvanceToNextBallState(int4 *this, bool a1);
void __thiscall ScriptSprite__AdvanceToNextBallState(int4 *this, bool a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  bool bVar4;
  
  iVar1 = 0x39;
  bVar4 = true;
  piVar2 = this + 0xc21;
  piVar3 = this + 0xc6e;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *piVar2 == *piVar3;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (bVar4);
  *(bool *)(this + 0xb52) = !bVar4;
  BallState__op(this + 0xc21,this + 0xc6e);
  *(xunknown1 *)((int4)this + 0x2d49) = 1;
  if (a1) {
    this[0xc6f] = this[0xc6f] + 1;
  }
  return;
}

/* 47e770 */
extern void __thiscall XSprite__SetClean(int4 *this);
void __thiscall ScriptSprite__SetClean(int4 *this);
void __thiscall ScriptSprite__SetClean(int4 *this)

{
  XSprite__SetClean(this);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x120))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  return;
}

/* 47e790 */
int4 __thiscall ScriptSprite__GetGlueBall(int4 *this, int4 a1);
int4 __thiscall ScriptSprite__GetGlueBall(int4 *this, int4 a1)

{
  if ((a1 < 0) || (*(int4 *)(*(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184) + 8) <= a1)) {
    a1 = *(int4 *)(*(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184) + 0x322c);
  }
  return a1;
}

/* 47e7d0 */
void __thiscall ScriptSprite__ResetHeadEyes(int4 *this);
void __thiscall ScriptSprite__ResetHeadEyes(int4 *this)

{
  this[0xc0f] = this[0xc10];
  this[0xc90] = 1;
  this[0xc8c] = 0;
  *(xunknown1 *)(this + 0xc0d) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 200))))((int4)(this),(int4)(0));
  return;
}

/* 47f200 */
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall XBallz__SetStackedSprite(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
int4 __thiscall ScriptSprite__SetControlSprite(int4 *this, int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall ScriptSprite__SetControlSprite(int4 *this, int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown1 xVar4;
  
  if (this[0xcbf] != 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x104))))((int4)(this));
  }
  piVar2 = this + 0xcbc;
  if (a1 != (int4 *)this[0xcbf]) {
    if ((int4 *)this[0xcbd] != piVar2) {
      XDLink__Detach(piVar2);
    }
    this[0xcbf] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  if (a2 == 0) {
    sub_481e80(a1 + 0xcc5,(int4)this);
    piVar2 = this + 0xcc0;
    a1[0xcc4] = a5;
    if (a1 != (int4 *)this[0xcc3]) {
      if ((int4 *)this[0xcc1] != piVar2) {
        XDLink__Detach(piVar2);
      }
      this[0xcc3] = (int4)a1;
      if (a1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
      }
    }
    iVar3 = *this;
    this[0xcc4] = a4;
    xVar4 = 0;
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
    piVar2 = this;
  }
  else {
    if (a2 != 1) goto code_r0x0047f371;
    piVar2 = this + 0xcc5;
    if (a1 != (int4 *)this[0xcc8]) {
      if ((int4 *)this[0xcc6] != piVar2) {
        XDLink__Detach(piVar2);
      }
      this[0xcc8] = (int4)a1;
      if (a1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
      }
    }
    piVar2 = a1 + 0xcc0;
    this[0xcc4] = a4;
    if (this != (int4 *)a1[0xcc3]) {
      if ((int4 *)a1[0xcc1] != piVar2) {
        ((int4 *)a1[0xcc1])[2] = a1[0xcc2];
        *(int4 *)(a1[0xcc2] + 4) = a1[0xcc1];
        a1[0xcc2] = (int4)piVar2;
        a1[0xcc1] = (int4)piVar2;
      }
      a1[0xcc3] = (int4)this;
      if (this != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this));
      }
    }
    iVar3 = *a1;
    a1[0xcc4] = a5;
    xVar4 = 0;
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    piVar2 = a1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x48))))((int4)(piVar2),(int4)(piVar1),(int4)(((int4)((bool)xVar4)&0xff)!=0));
code_r0x0047f371:
  XBallz__SetStackedSprite((int4 *)this[0xc20],this + 0xc6e,a1,a3,a4);
  return (int4)a1;
}

/* 47f3a0 */
extern void __thiscall XBallz__EndStackedSprite(int4 *this, int4 *a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
int4 __thiscall ScriptSprite__EndControlSprite(int4 *this);
int4 __thiscall ScriptSprite__EndControlSprite(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar2 = this[0xcbf];
  if ((int4 *)this[0xc20] != (int4 *)0x0) {
    XBallz__EndStackedSprite((int4 *)this[0xc20],this + 0xc6e);
  }
  sub_481e80(this + 0xcc0,0);
  this[0xcc4] = -1;
  sub_481e80(this + 0xcc5,0);
  iVar3 = this[0xcbf];
  if (iVar3 == 0) {
    return iVar2;
  }
  if (*(int4 *)(iVar3 + 0x330c) != 0) {
    if (*(int4 **)(iVar3 + 0x3304) != (int4 *)(iVar3 + 0x3300)) {
      XDLink__Detach((int4 *)(iVar3 + 0x3300));
    }
    *(xunknown4 *)(iVar3 + 0x330c) = 0;
  }
  *(xunknown4 *)(this[0xcbf] + 0x3310) = 0xffffffff;
  iVar3 = this[0xcbf];
  iVar4 = iVar3 + 0x3314;
  if (*(int4 *)(iVar3 + 0x3320) != 0) {
    if (*(int4 *)(iVar3 + 0x3318) != iVar4) {
      *(xunknown4 *)(*(int4 *)(iVar3 + 0x3318) + 8) = *(xunknown4 *)(iVar3 + 0x331c);
      *(xunknown4 *)(*(int4 *)(iVar3 + 0x331c) + 4) = *(xunknown4 *)(iVar3 + 0x3318);
      *(int4 *)(iVar3 + 0x331c) = iVar4;
      *(int4 *)(iVar3 + 0x3318) = iVar4;
    }
    *(xunknown4 *)(iVar3 + 0x3320) = 0;
  }
  piVar1 = this + 0xcbc;
  if (this[0xcbf] != 0) {
    if ((int4 *)this[0xcbd] != piVar1) {
      ((int4 *)this[0xcbd])[2] = this[0xcbe];
      *(int4 *)(this[0xcbe] + 4) = this[0xcbd];
      this[0xcbe] = (int4)piVar1;
      this[0xcbd] = (int4)piVar1;
    }
    this[0xcbf] = 0;
  }
  return iVar2;
}

/* 47f4a0 */
void __thiscall ScriptSprite__UpdateShiftSprite(int4 *this);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
void __thiscall ScriptSprite__UpdateShiftSprite(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  bool bVar4;

  
  piVar3 = (int4 *)this[0xcc3];
  if ((piVar3 != (int4 *)0x0) && (-1 < this[0xcc4])) {
    iVar1 = *piVar3;
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)(aiStack_8));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x10c))))((int4)(piVar3),(int4)(*piVar2),(int4)(piVar2[1]));
  }
  piVar3 = (int4 *)this[0xcbf];
  if (piVar3 != (int4 *)0x0) {
    iVar1 = *this;
    bVar4 = false;
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x28))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x48))))((int4)(this),(int4)(piVar3),(int4)(((int4)(bVar4)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x44))))((int4)(this),(int4)((int4 *)(this[0xcbf] + 0x160)),(int4)(((int4)(false)&0xff)!=0));
  }
  return;
}
#undef aiStack_8

/* 47f510 */
void __thiscall ScriptSprite__Shift(int4 *this, int4 a1_0, int4 a1_1);
void __thiscall ScriptSprite__Shift(int4 *this, volatile int4 a1_0, volatile int4 a1_1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)((int4)&a1_0),(int4)(a1_0),(int4)(a1_1));
  return;
}

/* 47f530 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall ScriptSprite__SetXYZRotation(int4 *this, int4 a1, int4 a2, int4 a3, bool a4);
void __thiscall ScriptSprite__SetXYZRotation(int4 *this, int4 a1, int4 a2, int4 a3, bool a4)

{
  if (a4) {
    if ((-0x81 < a1) && (a1 < 0x81)) {
      Fudger__SetFudgerNow(this + 0xd4,a1);
    }
    if ((-0x81 < a2) && (a2 < 0x81)) {
      Fudger__SetFudgerNow(this + 0x78,a2);
    }
    if ((-0x81 < a3) && (a3 < 0x81)) {
      Fudger__SetFudgerNow(this + 0xa6,a3);
      return;
    }
  }
  else {
    if ((-0x81 < a1) && (a1 < 0x81)) {
      *(xunknown1 *)(this + 0xe1) = 0;
      Fudger__SetAimTarget(this + 0xd4,a1);
    }
    if ((-0x81 < a2) && (a2 < 0x81)) {
      *(xunknown1 *)(this + 0x85) = 0;
      Fudger__SetAimTarget(this + 0x78,a2);
    }
    if ((-0x81 < a3) && (a3 < 0x81)) {
      *(xunknown1 *)(this + 0xb3) = 0;
      Fudger__SetAimTarget(this + 0xa6,a3);
    }
  }
  return;
}

/* 47f600 */
void __thiscall ScriptSprite__GetXYZRotation(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall ScriptSprite__GetXYZRotation(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  *a1 = this[0xdc];
  *a2 = this[0x80];
  *a3 = this[0xae];
  return;
}

/* 47f630 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
void __thiscall ScriptSprite__MakeFocusRect(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4, int4 a5);
void __thiscall ScriptSprite__MakeFocusRect(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4, int4 a5)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar1 = NormalizeAngleFunc(this[0xc7f]);
  iVar2 = NormalizeAngleFunc(this[0xc7e]);
  iVar3 = (int4)SQRT((float10)a3 * (float10)a3 + (float10)a4 * (float10)a4) / a5;
  iVar2 = *(int4 *)(iVar2 * 4 + A(0x669070)) * *(int4 *)(iVar1 * 4 + A(0x669474)) * iVar3;
  iVar3 = *(int4 *)(iVar1 * 4 + A(0x669070)) * iVar3;
  iVar1 = *a2 - ((int4)(iVar2 + (iVar2 >> 0x1f & 0xffffU)) >> 0x10);
  iVar2 = a2[1] - ((int4)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
  a1[2] = a3 / 2 + iVar1;
  *a1 = iVar1 - a3 / 2;
  a1[1] = iVar2 - a4 / 2;
  a1[3] = a4 / 2 + iVar2;
  return;
}

/* 47f6f0 */
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall ScriptSprite__MakeFocusRectBall(int4 *this, int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define aiStack_18 (*(int4 (*) [2])(_stk+0))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall ScriptSprite__MakeFocusRectBall(int4 *this, int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *piVar1;





  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_10 = *piVar1;
  iStack_c = piVar1[1];
  iStack_8 = piVar1[2];
  iStack_4 = piVar1[3];
  XBallz__GetBallOffset((int4 *)this[0xc20],aiStack_18,this + 0xc6e,&iStack_10,a2);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xcc))))((int4)(this),(int4)(a1),(int4)(aiStack_18),(int4)(a3),(int4)(a4),(int4)(a5));
  return;
}
#undef aiStack_18
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 47e800 */
void __thiscall ScriptSprite__ResetEyes(int4 *this);
void __thiscall ScriptSprite__ResetEyes(int4 *this)

{
  this[0xc90] = 1;
  this[0xc8c] = 0;
  return;
}

/* 47e820 */
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Stack__Compress(int4 *this);
extern void __thiscall Stack__Skip(int4 *this, int4 a1);
void __thiscall ScriptSprite__ResetStack(int4 *this, int4 a1, int4 a2);
void __thiscall ScriptSprite__ResetStack(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  
  this[0xbf0] = 0;
  this[0x76] = 0;
  if (a1 == 0) {
    iVar1 = this[0xd06];
    iVar2 = *(int4 *)(iVar1 + 0x84) + 1;
    *(int4 *)(iVar1 + 0x84) = iVar2;
    *(xunknown4 *)(iVar1 + 0x5c + iVar2 * 4) = *(xunknown4 *)(iVar1 + 0x98);
    do {
      piVar3 = (int4 *)this[0xd06];
      iVar1 = *(int4 *)(piVar3[0x27] + piVar3[0x26] * 4);
      if (iVar1 == 0x4000002f) {
        iVar1 = Stack__ResolveRand(piVar3);
      }
      else {
        piVar3[0x26] = piVar3[0x26] + 1;
      }
      if ((iVar1 == 0x40000001) || (iVar1 == 0x40000016)) break;
      if (0x3fffffff < iVar1) {
        Stack__Skip((int4 *)this[0xd06],*(int4 *)(iVar1 * 0x30 + A(0x641ae0)));
      }
    } while (*(int4 *)(this[0xd06] + 0x98) < *(int4 *)(this[0xd06] + 0x90));
    iVar1 = this[0xd06];
    iVar2 = *(int4 *)(iVar1 + 0x98);
    *(xunknown4 *)(iVar1 + 0x98) = *(xunknown4 *)(iVar1 + 0x5c + *(int4 *)(iVar1 + 0x84) * 4);
    *(int4 *)(iVar1 + 0x84) = *(int4 *)(iVar1 + 0x84) + -1;
    iVar1 = this[0xd06];
    *(int4 *)(iVar1 + 0x90) = iVar2;
    if (*(int4 *)(iVar1 + 0x94) < iVar2) {
      *(int4 *)(iVar1 + 0x94) = iVar2;
    }
    Stack__Compress((int4 *)this[0xd06]);
    iVar1 = this[0xb59];
    if (iVar1 != 0) {
      iVar2 = this[iVar1 + 0xd00];
      this[iVar1 + 0xd00] = this[0xd00];
      this[0xd00] = iVar2;
      this[0xb59] = 0;
      this[0xd06] = iVar2;
    }
    iVar1 = this[0xc0c];
    if (iVar1 < 0) {
      iVar1 = this[0xc0b];
    }
    else if (iVar1 < this[0xce9]) {
      iVar1 = *(int4 *)(iVar1 * 0x20 + this[0xce8] + 0xc);
    }
    else {
      iVar1 = *(int4 *)((iVar1 + -100000) * 0x20 + this[0xceb] + 0xc);
    }
    this[0xc0a] = iVar1;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x4000000b),(int4)(0),(int4)(0x40000032),(int4)(-1),(int4)(0x40000003),(int4)(0x40000063));
    return;
  }
  if (a1 == 1) {
    iVar1 = this[0xc0c];
    if (iVar1 < 0) {
code_r0x0047e888:
      if ((char)this[0xc05] != '\0') goto code_r0x0047e8a9;
    }
    else {
      if (iVar1 < this[0xce9]) {
        iVar2 = this[0xce8];
        iVar1 = iVar1 << 5;
      }
      else {
        iVar2 = this[0xceb];
        iVar1 = (iVar1 + -100000) * 0x20;
      }
      if (*(int2 *)(iVar1 + iVar2 + 0x14) == 0) goto code_r0x0047e888;
    }
    if (1 < this[0xbe5]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
      return;
    }
  }
  else if (a1 != 2) {
    return;
  }
code_r0x0047e8a9:
  this[0xc91] = -1;
  this[0xc92] = 0;
  if (this[0xc0c] < 0) {
    this[0xc0a] = this[0xc0b];
  }
  else {
    iVar1 = this[0xd06];
    iVar4 = 0;
    iVar2 = *(int4 *)(iVar1 + 0x84) + 1;
    *(int4 *)(iVar1 + 0x84) = iVar2;
    *(xunknown4 *)(iVar1 + 0x5c + iVar2 * 4) = *(xunknown4 *)(iVar1 + 0x98);
    piVar3 = (int4 *)this[0xd06];
    this[0xb7c] = 0;
    this[0xb7d] = 0;
    if (piVar3[0x26] < piVar3[0x24]) {
      do {
        iVar1 = *(int4 *)(piVar3[0x27] + piVar3[0x26] * 4);
        if (iVar1 == 0x4000002f) {
          iVar1 = Stack__ResolveRand(piVar3);
        }
        else {
          piVar3[0x26] = piVar3[0x26] + 1;
        }
        if ((iVar1 == 0x40000001) || (iVar1 == 0x40000016)) break;
        if (iVar1 < 0x40000000) {
          iVar2 = this[0xb7c];
          if (iVar2 < 100) {
            this[0xb7c] = iVar2 + 1;
            this[iVar2 + 0xb7e] = iVar1;
          }
          iVar4 = iVar4 + 1;
        }
        else {
          Stack__Skip((int4 *)this[0xd06],*(int4 *)(iVar1 * 0x30 + A(0x641ae0)));
        }
        piVar3 = (int4 *)this[0xd06];
      } while (piVar3[0x26] < piVar3[0x24]);
    }
    iVar1 = this[0xd06];
    *(xunknown4 *)(iVar1 + 0x98) = *(xunknown4 *)(iVar1 + 0x5c + *(int4 *)(iVar1 + 0x84) * 4);
    *(int4 *)(iVar1 + 0x84) = *(int4 *)(iVar1 + 0x84) + -1;
    iVar1 = this[0xc0c];
    if (this[0xbe5] < iVar4) {
      if (iVar1 < this[0xce9]) {
        iVar1 = *(int4 *)(iVar1 * 0x20 + this[0xce8] + 8);
      }
      else {
        iVar1 = *(int4 *)((iVar1 + -100000) * 0x20 + this[0xceb] + 8);
      }
    }
    else {
      if (iVar1 < this[0xce9]) {
        iVar2 = this[0xce8];
        iVar1 = iVar1 << 5;
      }
      else {
        iVar2 = this[0xceb];
        iVar1 = (iVar1 + -100000) * 0x20;
      }
      iVar1 = *(int4 *)(iVar1 + iVar2 + 0xc);
    }
    this[0xc0b] = iVar1;
    this[0xc0a] = iVar1;
    Get_ShlGlobals();
    if (a2 < this[0xb7c]) {
      this[0xb7c] = a2;
    }
    iVar1 = this[0xc0c];
    if (iVar1 < this[0xce9]) {
      iVar2 = this[0xce8];
      iVar1 = iVar1 << 5;
    }
    else {
      iVar2 = this[0xceb];
      iVar1 = (iVar1 + -100000) * 0x20;
    }
    iVar1 = (int4)*(int2 *)(iVar1 + iVar2 + 0x10);
    if ((iVar1 < 0) || (*(int4 *)(*(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184) + 8) <= iVar1)) {
      iVar1 = *(int4 *)(*(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184) + 0x322c);
    }
    this[0xbe2] = iVar1;
    if (a1 == 2) {
      this[0xb7d] = 0;
      this[0xb7c] = 0;
    }
  }
  this[0xbf0] = 0;
  *(xunknown1 *)((int4)this + 0x3015) = 0;
  this[0xb59] = 0;
  iVar1 = this[0xd00];
  this[0xd06] = iVar1;
  if (iVar1 != 0) {
    *(xunknown4 *)(iVar1 + 0x98) = 0;
    *(xunknown4 *)(iVar1 + 0x90) = 0;
  }
  *(xunknown1 *)(this + 0xb71) = 0;
  *(xunknown1 *)((int4)this + 0x2dc5) = 0;
  if (this[0xc0c] < 0) {
    iVar1 = this[0xc20];
    iVar2 = *(int4 *)(*(int4 *)(iVar1 + 0xc) + 0x184);
  }
  else {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x40000001),(int4)(0x40000063));
    iVar1 = this[0xc0c];
    if (iVar1 < this[0xce9]) {
      iVar2 = this[0xce8];
      iVar1 = iVar1 << 5;
    }
    else {
      iVar2 = this[0xceb];
      iVar1 = (iVar1 + -100000) * 0x20;
    }
    iVar4 = (int4)*(int2 *)(iVar1 + 0x10 + iVar2);
    if (-1 < iVar4) {
      iVar1 = this[0xc20];
      iVar2 = *(int4 *)(*(int4 *)(iVar1 + 0xc) + 0x184);
      if (iVar4 < *(int4 *)(iVar2 + 8)) goto code_r0x0047eb80;
    }
    iVar1 = this[0xc20];
    iVar2 = *(int4 *)(*(int4 *)(iVar1 + 0xc) + 0x184);
  }
  iVar4 = *(int4 *)(iVar2 + 0x322c);
code_r0x0047eb80:
  if ((iVar4 < 0) || (*(int4 *)(iVar1 + 0x150) <= iVar4)) {
    iVar4 = *(int4 *)(iVar2 + 0x322c);
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x4000000b),(int4)(0),(int4)(0x40000014),(int4)(iVar4),(int4)(0x40000063));
  this[0xb6e] = 0;
  *(xunknown1 *)(this + 0xb6f) = 0;
  return;
}

/* 47ed40 */
extern void __thiscall Fudger__Reset(int4 *this);
void __thiscall ScriptSprite__ResetParams(int4 *this);
void __thiscall ScriptSprite__ResetParams(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = this + 0xcda;
  this[0xbf0] = 0;
  if (this[0xcdd] != 0) {
    if ((int4 *)this[0xcdb] != piVar2) {
      ((int4 *)this[0xcdb])[2] = this[0xcdc];
      *(int4 *)(this[0xcdc] + 4) = this[0xcdb];
      this[0xcdc] = (int4)piVar2;
      this[0xcdb] = (int4)piVar2;
    }
    this[0xcdd] = 0;
  }
  piVar2 = this + 0xcde;
  if (this[0xce1] != 0) {
    if ((int4 *)this[0xcdf] != piVar2) {
      ((int4 *)this[0xcdf])[2] = this[0xce0];
      *(int4 *)(this[0xce0] + 4) = this[0xcdf];
      this[0xce0] = (int4)piVar2;
      this[0xcdf] = (int4)piVar2;
    }
    this[0xce1] = 0;
  }
  *(xunknown1 *)((int4)this + 0x3015) = 0;
  this[0xb59] = 0;
  iVar1 = this[0xd00];
  this[0xd06] = iVar1;
  if (iVar1 != 0) {
    *(xunknown4 *)(iVar1 + 0x98) = 0;
    *(xunknown4 *)(iVar1 + 0x90) = 0;
  }
  this[0xc0f] = this[0xc10];
  this[0xc90] = 1;
  this[0xc8c] = 0;
  *(xunknown1 *)(this + 0xc0d) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 200))))((int4)(this),(int4)((int4 *)0x0));
  *(xunknown1 *)(this + 0xb71) = 0;
  *(xunknown1 *)((int4)this + 0x2dc5) = 0;
  piVar2 = this + 0x78;
  iVar1 = 0x3b;
  do {
    Fudger__Reset(piVar2);
    piVar2 = piVar2 + 0x2e;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  this[0xc19] = 4;
  *(xunknown1 *)(this + 0xc05) = 1;
  this[0xc91] = -1;
  this[0xc92] = 0;
  this[0xb7c] = 0;
  this[0xb7d] = 0;
  this[0xbe2] = -1;
  this[0xbe3] = -1;
  this[0xbe4] = 0;
  this[0x76] = 0;
  this[0xc13] = -2;
  return;
}

/* 47ee80 */
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern void __thiscall Stack__Skip(int4 *this, int4 a1);
void __thiscall ScriptSprite__StopWaitingForOtherPet(int4 *this, int4 *a1);
void __thiscall ScriptSprite__StopWaitingForOtherPet(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *this_00;
  
  iVar1 = this[0x76];
  if (1 < iVar1) {
    if (iVar1 < 4) {
      this[0x76] = 1;
    }
    else {
      if (iVar1 != 4) {
        return;
      }
      this[0x76] = 2;
    }
    if (-1 < this[0xc0c]) {
      iVar1 = this[0xd06];
      iVar2 = *(int4 *)(iVar1 + 0x84) + 1;
      *(int4 *)(iVar1 + 0x84) = iVar2;
      *(xunknown4 *)(iVar1 + 0x5c + iVar2 * 4) = *(xunknown4 *)(iVar1 + 0x98);
      this_00 = (int4 *)this[0xd06];
      this[0xb7c] = 0;
      this[0xb7d] = 0;
      if (this_00[0x26] < this_00[0x24]) {
        do {
          iVar1 = *(int4 *)(this_00[0x27] + this_00[0x26] * 4);
          if (iVar1 == 0x4000002f) {
            iVar1 = Stack__ResolveRand(this_00);
          }
          else {
            this_00[0x26] = this_00[0x26] + 1;
          }
          if ((iVar1 == 0x40000001) || (iVar1 == 0x40000016)) break;
          if (iVar1 < 0x40000000) {
            iVar2 = this[0xb7c];
            if (iVar2 < 100) {
              this[0xb7c] = iVar2 + 1;
              this[iVar2 + 0xb7e] = iVar1;
            }
          }
          else {
            Stack__Skip((int4 *)this[0xd06],*(int4 *)(iVar1 * 0x30 + A(0x641ae0)));
          }
          this_00 = (int4 *)this[0xd06];
        } while (this_00[0x26] < this_00[0x24]);
      }
      iVar1 = this[0xd06];
      *(xunknown4 *)(iVar1 + 0x98) = *(xunknown4 *)(iVar1 + 0x5c + *(int4 *)(iVar1 + 0x84) * 4);
      *(int4 *)(iVar1 + 0x84) = *(int4 *)(iVar1 + 0x84) + -1;
      if (5 < this[0xb7c]) {
        this[0xb7c] = 5;
      }
    }
    this[0xb59] = this[0xc14] + 1;
    iVar1 = this[this[0xc14] + 0xd01];
    this[0xd06] = iVar1;
    *(xunknown4 *)(iVar1 + 0x98) = 0;
    *(xunknown4 *)(iVar1 + 0x90) = 0;
    this[0xc0c] = *(int4 *)(this[0xd06] + 0x8c);
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x40000001),(int4)(0x40000063));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x40000013),(int4)(0x40000063));
    *(int4 *)(this[this[0xb59] + 0xcff] + 0x98) = this[0xc15];
  }
  return;
}

/* 47f050 */
int4 __thiscall ScriptSprite__SetBallPoint(int4 *this, int4 *ret, int4 a1, int4 a2_0, int4 a2_1);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
int4 __thiscall ScriptSprite__SetBallPoint(int4 *this, int4 *ret, int4 a1, volatile int4 a2_0, volatile int4 a2_1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;

  
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xf8))))((int4)(this),(int4)(aiStack_8),(int4)(a1));
  iVar1 = *piVar5;
  iVar2 = piVar5[1];
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)aiStack_8));
  iVar4 = a2_1;
  iVar3 = a2_0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(&a2_0),(int4)((*piVar5 - iVar1) + a2_0),(int4)((piVar5[1] - iVar2) + a2_1));
  *ret = iVar3;
  ret[1] = iVar4;
  return (int4)ret;
}
#undef aiStack_8

/* 47f0c0 */
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall ScriptSprite__GetBallPoint(int4 *this, int4 *ret, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall ScriptSprite__GetBallPoint(int4 *this, int4 *ret, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *a3;


  
  iStack_8 = 0;
  iStack_4 = 0;
  this_00 = (int4 *)this[0xc20];
  a3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  XBallz__GetBallOffset(this_00,&iStack_8,this + 0xc6e,a3,a1);
  *ret = iStack_8;
  ret[1] = iStack_4;
  return (int4)ret;
}
#undef iStack_8
#undef iStack_4

/* 47f110 */
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall ScriptSprite__GetHoldPoint(int4 *this, int4 *ret);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall ScriptSprite__GetHoldPoint(int4 *this, int4 *ret)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 *a3;
  int4 iVar2;


  
  iStack_8 = 0;
  iStack_4 = 0;
  iVar2 = this[0xcc4];
  if (iVar2 < 0) {
    iVar2 = this[0x51];
    iVar1 = this[0x53];
    *ret = (this[0x52] + this[0x50]) / 2;
    ret[1] = (iVar1 + iVar2) / 2;
    return (int4)ret;
  }
  this_00 = (int4 *)this[0xc20];
  a3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  XBallz__GetBallOffset(this_00,&iStack_8,this + 0xc6e,a3,iVar2);
  *ret = iStack_8;
  ret[1] = iStack_4;
  return (int4)ret;
}
#undef iStack_8
#undef iStack_4

/* 47f1a0 */
extern void __thiscall ScriptSprite__PopScriptLight(int4 *this);
int4 __thiscall ScriptSprite__PopScriptOnHoldPoint(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
int4 __thiscall ScriptSprite__PopScriptOnHoldPoint(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;



  
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)(&iStack_10));
  ScriptSprite__PopScriptLight(this);
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x3c))))((int4)(this),(int4)(aiStack_8));
  if ((*piVar1 != iStack_10) || (piVar1[1] != iStack_c)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(aiStack_8),(int4)(iStack_10),(int4)(iStack_c));
  }
  return 0;
}
#undef iStack_10
#undef iStack_c
#undef aiStack_8

/* 480650 */
void __thiscall ScriptSprite__ResetLayeredAction(int4 *this, int4 a1);
void __thiscall ScriptSprite__ResetLayeredAction(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = this[a1 + 0xd07];
  *(xunknown4 *)(iVar1 + 0x98) = 0;
  *(xunknown4 *)(iVar1 + 0x90) = 0;
  this[a1 + 0xb5a] = -1;
  this[a1 + 0xc9b] = -1;
  this[a1 + 0xb64] = 0;
  *(xunknown1 *)(a1 + 0x2db8 + (int4)this) = 0;
  return;
}

/* 480690 */
void __thiscall ScriptSprite__PushLayeredAction(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall ScriptSprite__PushLayeredAction(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  
  if ((this[0xcf1] != 0) && (a3 != 0)) {
    this[a4 + 0xb64] = a3;
    this[a4 + 0xb5f] = a1;
    if (a1 < this[0xce9]) {
      iVar3 = this[0xce8];
      iVar1 = a1 << 5;
    }
    else {
      iVar3 = this[0xceb];
      iVar1 = (a1 + -100000) * 0x20;
    }
    if (*(int2 *)(iVar1 + iVar3 + 0x1a) == 0) {
      iVar3 = this[0xcf1];
    }
    else {
      iVar3 = this[0xce4];
    }
    if (a2 == -1) {
      if (0x95 < this[0xb70]) {
        this[0xb70] = 0;
      }
      a2 = *(int4 *)(this[0xcfd] + this[0xb70] * 4);
      this[0xb70] = this[0xb70] + 1;
    }
    if (a1 < this[0xce9]) {
      iVar1 = this[0xce8];
      iVar4 = a1 << 5;
    }
    else {
      iVar1 = this[0xceb];
      iVar4 = (a1 + -100000) * 0x20;
    }
    iVar1 = a2 % *(int4 *)(iVar4 + iVar1 + 4);
    if (a1 < this[0xce9]) {
      iVar4 = this[0xce8];
      iVar2 = a1 << 5;
    }
    else {
      iVar4 = this[0xceb];
      iVar2 = (a1 + -100000) * 0x20;
    }
    piVar5 = (int4 *)(iVar3 + *(int4 *)(iVar2 + iVar4 + 0x1c) * 4);
    if (0 < iVar1) {
      do {
        iVar1 = iVar1 + -1;
        piVar5 = piVar5 + *piVar5;
      } while (iVar1 != 0);
    }
    iVar3 = this[0xd06];
    iVar1 = this[0xb59];
    this[0xd06] = this[a4 + 0xd07];
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x4000003e),(int4)(a5),(int4)(a4),(int4)(0x40000063));
    this[0xd06] = iVar3;
    this[0xb59] = iVar1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xa4))))((int4)(this),(int4)(piVar5 + 1),(int4)(0),(int4)((int4 *)this[a4 + 0xd07]));
    if (this[a4 + 0xb5a] < 0) {
      this[a4 + 0xb5a] = 0;
    }
  }
  return;
}

/* 480820 */
int4 __thiscall ScriptSprite__GetNumDialogElements(int4 *this, int4 a1);
int4 __thiscall ScriptSprite__GetNumDialogElements(int4 *this, int4 a1)

{
  if (a1 < this[0xce9]) {
    return (int4)*(int2 *)(a1 * 0x20 + this[0xce8] + 0x18);
  }
  return (int4)*(int2 *)((a1 + -100000) * 0x20 + this[0xceb] + 0x18);
}

/* 480860 */
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
int4 __thiscall ScriptSprite__PushStoredAction(int4 *this, int4 a1, int4 a2, bool a3);
int4 __thiscall ScriptSprite__PushStoredAction(int4 *this, int4 a1, int4 a2, bool a3)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  
  iVar3 = this[0xcf1];
  if (iVar3 == 0) {
    return -1;
  }
  if (a1 < this[0xce9]) {
    iVar4 = this[0xce8];
    iVar1 = a1 << 5;
  }
  else {
    iVar4 = this[0xceb];
    iVar1 = (a1 + -100000) * 0x20;
  }
  if (*(int2 *)(iVar1 + iVar4 + 0x1a) != 0) {
    iVar3 = this[0xce4];
  }
  if (a2 == -1) {
    if (0x95 < this[0xb70]) {
      this[0xb70] = 0;
    }
    a2 = *(int4 *)(this[0xcfd] + this[0xb70] * 4);
    this[0xb70] = this[0xb70] + 1;
  }
  if (a1 < this[0xce9]) {
    iVar4 = this[0xce8];
    iVar1 = a1 << 5;
  }
  else {
    iVar4 = this[0xceb];
    iVar1 = (a1 + -100000) * 0x20;
  }
  iVar4 = a2 % *(int4 *)(iVar1 + iVar4 + 4);
  if (a1 < this[0xce9]) {
    iVar1 = this[0xce8];
    iVar2 = a1 << 5;
  }
  else {
    iVar1 = this[0xceb];
    iVar2 = (a1 + -100000) * 0x20;
  }
  piVar5 = (int4 *)(iVar3 + *(int4 *)(iVar2 + iVar1 + 0x1c) * 4);
  if (0 < iVar4) {
    iVar3 = iVar4;
    do {
      iVar3 = iVar3 + -1;
      piVar5 = piVar5 + *piVar5;
    } while (iVar3 != 0);
  }
  if (a1 < this[0xce9]) {
    iVar3 = this[0xce8];
    iVar1 = a1 << 5;
  }
  else {
    iVar3 = this[0xceb];
    iVar1 = (a1 + -100000) * 0x20;
  }
  ScriptSprite__PushTransitionToNeutralPos(this,*(int4 *)(iVar1 + iVar3 + 8));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x40000002),(int4)(a1),(int4)(0x40000063));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xa4))))((int4)(this),(int4)(piVar5 + 1),(int4)(0),(int4)((int4 *)this[0xd06]));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x40000003),(int4)(0x40000001),(int4)(0x40000063));
  if (a1 < this[0xce9]) {
    iVar3 = this[0xce8];
    iVar1 = a1 << 5;
  }
  else {
    iVar3 = this[0xceb];
    iVar1 = (a1 + -100000) * 0x20;
  }
  if (*(int4 *)(iVar1 + 0xc + iVar3) != *(int4 *)((int4)this + 0x301e)) {
    *(xunknown1 *)((int4)this + 0x3015) = 0;
    if (a1 < this[0xce9]) {
      this[0xc0a] = *(int4 *)(a1 * 0x20 + this[0xce8] + 0xc);
      return iVar4;
    }
    this[0xc0a] = *(int4 *)((a1 + -100000) * 0x20 + this[0xceb] + 0xc);
  }
  return iVar4;
}

/* 480a60 */
void __thiscall ScriptSprite__SupressNextAutoTransition(int4 *this);
void __thiscall ScriptSprite__SupressNextAutoTransition(int4 *this)

{
  *(xunknown1 *)((int4)this + 0x3015) = 1;
  return;
}

/* 480a70 */
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00668ae8 (*(float8 *)A(0x668ae8))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall ScriptSprite__SetTargetLocation(int4 *this, int4 *a1);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall ScriptSprite__SetTargetLocation(int4 *this, int4 *a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  int4 iVar2;
  float10 fVar3;






  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_10 = *piVar1;
  iStack_c = piVar1[1];
  iStack_8 = piVar1[2];
  this_00 = (int4 *)this[0xc20];
  iStack_4 = piVar1[3];
  XBallz__GetBallOffset
            (this_00,&iStack_18,this + 0xc6e,&iStack_10,
             *(int4 *)(*(int4 *)(this_00[3] + 0x184) + 0x898));
  if ((iStack_18 - *a1 != 0) || (iStack_14 - a1[1] != 0)) {
    fVar3 = F8(fpatan((float10)(iStack_14 - a1[1]),(float10)(iStack_18 - *a1)));
    fVar3 = (fVar3 * (float10)fRam005a7678) / (float10)fRam00668ae8;
    if (fVar3 <= (float10)fRam005a9578) {
      if ((float10)fRam005a9578 <= fVar3) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int4)fVar3;
        if ((float10)fRam005a9570 <= (float10)iVar2 - fVar3) {
          iVar2 = iVar2 + -1;
        }
      }
    }
    else {
      iVar2 = (int4)fVar3;
      if ((float10)fRam005a9570 <= fVar3 - (float10)iVar2) {
        iVar2 = iVar2 + 1;
      }
    }
    iVar2 = NormalizeAngleFunc(iVar2 + 0x40);
    Fudger__SetAimTarget(this + 0x78,iVar2);
  }
  return;
}
#undef fRam005a7678
#undef fRam00668ae8
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 480ba0 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define fRam005aa910 (*(float4 *)A(0x5aa910))
void __thiscall ScriptSprite__SetEyesTarget(int4 *this, int4 *a1);
#define fStack_1c (*(float4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define iStack_c (*(int4 *)(_stk+16))
#define iStack_8 (*(int4 *)(_stk+20))
#define iStack_4 (*(int4 *)(_stk+24))
void __thiscall ScriptSprite__SetEyesTarget(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *this_00;
  float4 fVar1;
  int4 *piVar2;
  int4 iVar3;







  
  if (a1 == (int4 *)0x0) {
    Fudger__SetAimTarget(this + 0x244,0);
    iVar3 = 0;
  }
  else {
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_10 = *piVar2;
    iStack_c = piVar2[1];
    iStack_8 = piVar2[2];
    this_00 = (int4 *)this[0xc20];
    iStack_4 = piVar2[3];
    XBallz__GetBallOffset
              (this_00,&iStack_18,this + 0xc6e,&iStack_10,
               *(int4 *)(*(int4 *)(this_00[3] + 0x184) + 0x87c));
    fVar1 = (float4)(iStack_18 - *a1);
    fStack_1c = (float4)(iStack_14 - a1[1]);
    if ((char)this[0xc12] != '\0') {
      fVar1 = fVar1 * fRam005aa910;
      fStack_1c = fStack_1c * fRam005aa910;
    }
    iVar3 = (int4)((uint8)((int8)(int4)fVar1 * -0x66666667) >> 0x20);
    Fudger__SetAimTarget(this + 0x244,(iVar3 >> 2) - (iVar3 >> 0x1f));
    iVar3 = (int4)((uint8)((int8)(int4)fStack_1c * -0x66666667) >> 0x20);
    iVar3 = (iVar3 >> 2) - (iVar3 >> 0x1f);
  }
  Fudger__SetAimTarget(this + 0x272,iVar3);
  this[0xc90] = 1;
  return;
}
#undef fRam005aa910
#undef fStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 480cb0 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define fRam005a9590 (*(float4 *)A(0x5a9590))
#define fRam005aa910 (*(float4 *)A(0x5aa910))
void __thiscall ScriptSprite__SetHeadTarget(int4 *this, int4 *a1, int4 a2);
#define fStack_20 (*(float4 *)(_stk+0))
#define fStack_1c (*(float4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
void __thiscall ScriptSprite__SetHeadTarget(int4 *this, int4 *a1, int4 a2)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *this_00;
  uint4 uVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 a1_00;
  float10 fVar8;
  unkbyte10 Var9;








  
  iVar5 = this[0x107];
  iVar7 = this[0x108];
  if (a1 == (int4 *)0x0) {
    Fudger__SetAimTarget(this + 0x102,0);
    Fudger__SetAimTarget(this + 0x130,0);
    Fudger__SetAimTarget(this + 0x244,0);
    Fudger__SetAimTarget(this + 0x272,0);
    this[0xc90] = 1;
    return;
  }
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_10 = *piVar3;
  iStack_c = piVar3[1];
  iStack_8 = piVar3[2];
  this_00 = (int4 *)this[0xc20];
  iStack_4 = piVar3[3];
  XBallz__GetBallOffset
            (this_00,&iStack_18,this + 0xc6e,&iStack_10,
             *(int4 *)(*(int4 *)(this_00[3] + 0x184) + 0x87c));
  fStack_20 = (float4)(iStack_18 - *a1);
  fStack_1c = (float4)(iStack_14 - a1[1]);
  if ((char)this[0xc12] != '\0') {
    fStack_20 = fStack_20 * fRam005aa910;
    fStack_1c = fStack_1c * fRam005aa910;
  }
  iVar6 = (int4)((uint8)((int8)(int4)fStack_20 * -0x66666667) >> 0x20);
  Fudger__SetAimTarget(this + 0x244,(iVar6 >> 2) - (iVar6 >> 0x1f));
  iVar6 = (int4)((uint8)((int8)(int4)fStack_1c * -0x66666667) >> 0x20);
  Fudger__SetAimTarget(this + 0x272,(iVar6 >> 2) - (iVar6 >> 0x1f));
  bVar2 = fStack_20 == fRam005a9590;
  this[0xc90] = 1;
  if ((bVar2) && (fStack_1c == fRam005a9590)) {
    iVar6 = 0;
    a1_00 = 0;
  }
  else {
    Var9 = fpatan((float10)fStack_1c,(float10)fStack_20);
    a1 = (int4 *)(((int4)SQRT(fStack_20 * fStack_20 + fStack_1c * fStack_1c) / this[0xc0f]) * 6);
    if ((int4)a1 < 0x41) {
      if ((int4)a1 < -0x40) {
        a1 = (int4 *)0xffffffc0;
      }
    }
    else {
      a1 = (int4 *)0x40;
    }
    fVar8 = F8(fcos(Var9));
    iVar6 = (int4)(fVar8 * (float10)(int4)a1);
    fVar8 = F8(fsin(Var9));
    a1_00 = (int4)(fVar8 * (float10)(int4)a1);
    if (this[0xc11] == 1) {
      if (a2 < 0) {
        iVar6 = NormalizeAngleFunc((0x80 - this[0xcb7]) - iVar6);
      }
      else if (a2 < 1) {
        uVar1 = this[0xcb7];
        if ((int4)((uVar1 ^ (int4)uVar1 >> 0x1f) - ((int4)uVar1 >> 0x1f)) < 0x41) {
          iVar6 = NormalizeAngleFunc(iVar6 - uVar1);
        }
        else {
          iVar6 = NormalizeAngleFunc((0x80 - uVar1) - iVar6);
        }
      }
      else {
        iVar6 = NormalizeAngleFunc(iVar6 - this[0xcb7]);
      }
    }
    else {
      iVar6 = iVar6 - this[0xcb7];
    }
  }
  if ((this[0xc11] == 0) &&
     ((((iVar7 < iVar6 && (0x82 < iVar6)) &&
       (iVar4 = NormalizeAngleFunc(iVar7 - this[0xcb7]), iVar4 < -0x40)) ||
      (((iVar6 < iVar7 && (iVar6 < -0x82)) &&
       (iVar4 = NormalizeAngleFunc(iVar5 - this[0xcb7]), iVar7 = iVar5, 0x40 < iVar4)))))) {
    iVar6 = iVar7;
  }
  iVar5 = NormalizeAngleFunc(iVar6);
  Fudger__SetAimTarget(this + 0x102,iVar5);
  Fudger__SetAimTarget(this + 0x130,a1_00);
  return;
}
#undef fRam005a9590
#undef fRam005aa910
#undef fStack_20
#undef fStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 47f770 */
void __thiscall ScriptSprite__PopStackList(int4 *this);
void __thiscall ScriptSprite__PopStackList(int4 *this)

{
  int4 iVar1;
  
  iVar1 = this[0xb59];
  this[0xb59] = iVar1 + -1;
  iVar1 = this[iVar1 + 0xcff];
  this[0xd06] = iVar1;
  this[0xc0a] = *(int4 *)(iVar1 + 0x88);
  this[0xc0c] = *(int4 *)(this[0xd06] + 0x8c);
  return;
}

/* 47f7b0 */
void __thiscall ScriptSprite__PushStackList(int4 *this);
void __thiscall ScriptSprite__PushStackList(int4 *this)

{
  int4 iVar1;
  
  *(int4 *)(this[0xd06] + 0x88) = this[0xc0a];
  *(int4 *)(this[0xd06] + 0x8c) = this[0xc0c];
  iVar1 = this[0xb59];
  this[0xb59] = iVar1 + 1;
  iVar1 = this[iVar1 + 0xd01];
  this[0xd06] = iVar1;
  *(xunknown4 *)(iVar1 + 0x98) = 0;
  *(xunknown4 *)(iVar1 + 0x90) = 0;
  this[0xc0a] = this[0xc0b];
  return;
}

/* 47f810 */
extern int4 __thiscall sub_481f00(int4 *this, int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
bool __thiscall ScriptSprite__BuildTransition(int4 *this, int4 *a1, int4 a2, int4 a3);
#define piStack_14 (*(int4 **)(_stk+0))
#define piStack_10 (*(int4 **)(_stk+4))
#define piStack_c (*(int4 **)(_stk+8))
#define piStack_8 (*(int4 **)(_stk+12))
bool __thiscall ScriptSprite__BuildTransition(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *extraout_ECX_05=0;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;




  
  piVar2 = this + 0xcf2;
  piVar1 = (int4 *)sub_481f00(piVar2,a2,a3);
  if (*piVar1 != 0) {
    piVar2 = (int4 *)sub_481f00(piVar2,a2,a3);
    *a1 = *piVar2;
    return true;
  }
  piVar1 = *(int4 **)((int4)this + 0x3016);
  if (*(int4 *)((int4)this + 0x3022) < 1) {
    piStack_c = piVar1;
  }
  else {
    piStack_c = (int4 *)(*(int4 *)((int4)this + 0x3022) + 20000);
  }
  piVar10 = (int4 *)0x0;
  piVar4 = piVar1;
  if (0 < (int4)piStack_c) {
    do {
      piVar3 = (int4 *)sub_481f00(piVar2,a2,(int4)piVar10);
      piVar4 = extraout_ECX;
      if ((*piVar3 != 0) &&
         (piVar3 = (int4 *)sub_481f00(piVar2,(int4)piVar10,a3), piVar4 = extraout_ECX_00,
         *piVar3 != 0)) {
        piVar4 = (int4 *)sub_481f00(piVar2,a2,(int4)piVar10);
        iVar5 = *piVar4;
        if (iVar5 < this[0xce9]) {
          iVar5 = iVar5 * 0x20 + this[0xce8];
        }
        else {
          iVar5 = (iVar5 + -100000) * 0x20 + this[0xceb];
        }
        piVar4 = (int4 *)sub_481f00(piVar2,(int4)piVar10,a3);
        iVar6 = *piVar4;
        if (iVar6 < this[0xce9]) {
          iVar8 = this[0xce8];
          iVar6 = iVar6 << 5;
        }
        else {
          iVar8 = this[0xceb];
          iVar6 = (iVar6 + -100000) * 0x20;
        }
        piVar4 = *(int4 **)(iVar5 + 0xc);
        if (piVar4 == *(int4 **)(iVar6 + 8 + iVar8)) {
          piVar1 = (int4 *)sub_481f00(piVar2,a2,(int4)piVar10);
          *a1 = *piVar1;
          piVar2 = (int4 *)sub_481f00(piVar2,(int4)piVar10,a3);
          a1[1] = *piVar2;
          return true;
        }
      }
      piVar10 = (int4 *)((int4)piVar10 + 1);
      if (piVar10 == piVar1) {
        piVar10 = (int4 *)0x4e20;
      }
    } while ((int4)piVar10 < (int4)piStack_c);
  }
  piStack_14 = (int4 *)0x0;
  if (0 < (int4)piStack_c) {
    do {
      piVar10 = (int4 *)sub_481f00(piVar2,a2,(int4)piStack_14);
      piVar4 = extraout_ECX_01;
      if (*piVar10 != 0) {
        piVar10 = (int4 *)0x0;
        do {
          piVar3 = (int4 *)sub_481f00(piVar2,(int4)piVar10,a3);
          piVar4 = extraout_ECX_02;
          if (*piVar3 != 0) {
            piVar4 = (int4 *)sub_481f00(piVar2,a2,(int4)piStack_14);
            iVar5 = *piVar4;
            if (iVar5 < this[0xce9]) {
              iVar5 = iVar5 * 0x20 + this[0xce8];
            }
            else {
              iVar5 = (iVar5 + -100000) * 0x20 + this[0xceb];
            }
            piVar4 = (int4 *)sub_481f00(piVar2,(int4)piStack_14,(int4)piVar10);
            iVar6 = *piVar4;
            if (iVar6 < this[0xce9]) {
              iVar8 = this[0xce8];
              iVar6 = iVar6 << 5;
            }
            else {
              iVar8 = this[0xceb];
              iVar6 = (iVar6 + -100000) * 0x20;
            }
            piVar4 = *(int4 **)(iVar5 + 0xc);
            if (piVar4 == *(int4 **)(iVar6 + 8 + iVar8)) {
              piVar4 = (int4 *)sub_481f00(piVar2,(int4)piStack_14,(int4)piVar10);
              iVar5 = *piVar4;
              if (iVar5 < this[0xce9]) {
                iVar5 = iVar5 * 0x20 + this[0xce8];
              }
              else {
                iVar5 = (iVar5 + -100000) * 0x20 + this[0xceb];
              }
              piVar4 = (int4 *)sub_481f00(piVar2,(int4)piVar10,a3);
              iVar6 = *piVar4;
              if (iVar6 < this[0xce9]) {
                iVar8 = this[0xce8];
                iVar6 = iVar6 << 5;
              }
              else {
                iVar8 = this[0xceb];
                iVar6 = (iVar6 + -100000) * 0x20;
              }
              piVar4 = *(int4 **)(iVar5 + 0xc);
              if (piVar4 == *(int4 **)(iVar6 + 8 + iVar8)) {
                piVar1 = (int4 *)sub_481f00(piVar2,a2,(int4)piStack_14);
                *a1 = *piVar1;
                piVar1 = (int4 *)sub_481f00(piVar2,(int4)piStack_14,(int4)piVar10);
                a1[1] = *piVar1;
                piVar2 = (int4 *)sub_481f00(piVar2,(int4)piVar10,a3);
                a1[2] = *piVar2;
                return true;
              }
            }
          }
          piVar10 = (int4 *)((int4)piVar10 + 1);
          if (piVar10 == piVar1) {
            piVar10 = (int4 *)0x4e20;
          }
        } while ((int4)piVar10 < (int4)piStack_c);
      }
      piStack_14 = (int4 *)((int4)piStack_14 + 1);
      if (piStack_14 == piVar1) {
        piStack_14 = (int4 *)0x4e20;
      }
    } while ((int4)piStack_14 < (int4)piStack_c);
  }
  piStack_14 = (int4 *)0x0;
  if (0 < (int4)piStack_c) {
    do {
      piVar10 = (int4 *)sub_481f00(piVar2,a2,(int4)piStack_14);
      piVar4 = extraout_ECX_03;
      if (*piVar10 != 0) {
        piStack_10 = (int4 *)0x0;
        do {
          piVar10 = (int4 *)sub_481f00(piVar2,(int4)piStack_10,a3);
          piVar4 = extraout_ECX_04;
          if (*piVar10 != 0) {
            piVar10 = (int4 *)0x0;
            do {
              piVar3 = (int4 *)sub_481f00(piVar2,(int4)piStack_14,(int4)piVar10);
              piVar4 = extraout_ECX_05;
              if (*piVar3 != 0) {
                piVar4 = (int4 *)sub_481f00(piVar2,a2,(int4)piStack_14);
                iVar5 = *piVar4;
                if (iVar5 < this[0xce9]) {
                  iVar5 = iVar5 * 0x20 + this[0xce8];
                }
                else {
                  iVar5 = (iVar5 + -100000) * 0x20 + this[0xceb];
                }
                piVar4 = (int4 *)sub_481f00(piVar2,(int4)piStack_14,(int4)piVar10);
                iVar6 = *piVar4;
                if (iVar6 < this[0xce9]) {
                  piVar4 = (int4 *)this[0xce8];
                  iVar6 = iVar6 << 5;
                }
                else {
                  piVar4 = (int4 *)this[0xceb];
                  iVar6 = (iVar6 + -100000) * 0x20;
                }
                if (*(int4 *)(iVar5 + 0xc) == *(int4 *)((int4)piVar4 + iVar6 + 8)) {
                  piVar4 = (int4 *)sub_481f00(piVar2,(int4)piStack_14,(int4)piVar10);
                  iVar5 = *piVar4;
                  if (iVar5 < this[0xce9]) {
                    iVar5 = iVar5 * 0x20 + this[0xce8];
                  }
                  else {
                    iVar5 = (iVar5 + -100000) * 0x20 + this[0xceb];
                  }
                  piVar4 = (int4 *)sub_481f00(piVar2,(int4)piVar10,(int4)piStack_10);
                  iVar6 = *piVar4;
                  if (iVar6 < this[0xce9]) {
                    piVar4 = (int4 *)this[0xce8];
                    iVar6 = iVar6 << 5;
                  }
                  else {
                    piVar4 = (int4 *)this[0xceb];
                    iVar6 = (iVar6 + -100000) * 0x20;
                  }
                  if (*(int4 *)(iVar5 + 0xc) == *(int4 *)((int4)piVar4 + iVar6 + 8)) {
                    piVar4 = (int4 *)sub_481f00(piVar2,(int4)piVar10,(int4)piStack_10);
                    iVar5 = *piVar4;
                    if (iVar5 < this[0xce9]) {
                      iVar5 = iVar5 * 0x20 + this[0xce8];
                    }
                    else {
                      iVar5 = (iVar5 + -100000) * 0x20 + this[0xceb];
                    }
                    piVar4 = (int4 *)sub_481f00(piVar2,(int4)piStack_10,a3);
                    iVar6 = *piVar4;
                    if (iVar6 < this[0xce9]) {
                      iVar8 = this[0xce8];
                      iVar6 = iVar6 << 5;
                    }
                    else {
                      iVar8 = this[0xceb];
                      iVar6 = (iVar6 + -100000) * 0x20;
                    }
                    piVar4 = *(int4 **)(iVar5 + 0xc);
                    if (piVar4 == *(int4 **)(iVar6 + 8 + iVar8)) {
                      piVar1 = (int4 *)sub_481f00(piVar2,a2,(int4)piStack_14);
                      *a1 = *piVar1;
                      piVar1 = (int4 *)sub_481f00(piVar2,(int4)piStack_14,(int4)piVar10);
                      a1[1] = *piVar1;
                      piVar1 = (int4 *)sub_481f00(piVar2,(int4)piVar10,(int4)piStack_10);
                      a1[2] = *piVar1;
                      pxVar7 = (xunknown4 *)sub_481f00(piVar2,(int4)piStack_10,a3);
                      piVar2 = (int4 *)*pxVar7;
                      a1[3] = (int4)piVar2;
                      AffinityDescriptor__dtor(piVar2);
                      return true;
                    }
                  }
                }
              }
              piVar10 = (int4 *)((int4)piVar10 + 1);
              if (piVar10 == piVar1) {
                piVar10 = (int4 *)0x4e20;
              }
            } while ((int4)piVar10 < (int4)piStack_c);
          }
          piStack_10 = (int4 *)((int4)piStack_10 + 1);
          if (piStack_10 == piVar1) {
            piStack_10 = (int4 *)0x4e20;
          }
        } while ((int4)piStack_10 < (int4)piStack_c);
      }
      piStack_14 = (int4 *)((int4)piStack_14 + 1);
      if (piStack_14 == piVar1) {
        piStack_14 = (int4 *)0x4e20;
      }
    } while ((int4)piStack_14 < (int4)piStack_c);
  }
  piStack_14 = (int4 *)0x0;
  if (0 < (int4)piStack_c) {
    do {
      piVar4 = (int4 *)sub_481f00(piVar2,a2,(int4)piStack_14);
      if (*piVar4 != 0) {
        piStack_10 = (int4 *)0x0;
        do {
          piVar4 = (int4 *)sub_481f00(piVar2,(int4)piStack_10,a3);
          if (*piVar4 != 0) {
            piStack_8 = (int4 *)0x0;
            do {
              piVar4 = (int4 *)sub_481f00(piVar2,(int4)piStack_14,(int4)piStack_8);
              if (*piVar4 != 0) {
                piVar4 = (int4 *)0x0;
                do {
                  piVar10 = (int4 *)sub_481f00(piVar2,(int4)piStack_8,(int4)piVar4);
                  if (*piVar10 != 0) {
                    piVar10 = (int4 *)sub_481f00(piVar2,a2,(int4)piStack_14);
                    iVar5 = *piVar10;
                    if (iVar5 < this[0xce9]) {
                      iVar5 = iVar5 * 0x20 + this[0xce8];
                    }
                    else {
                      iVar5 = (iVar5 + -100000) * 0x20 + this[0xceb];
                    }
                    piVar10 = (int4 *)sub_481f00(piVar2,(int4)piStack_14,(int4)piStack_8);
                    iVar6 = *piVar10;
                    if (iVar6 < this[0xce9]) {
                      iVar8 = this[0xce8];
                      iVar6 = iVar6 << 5;
                    }
                    else {
                      iVar8 = this[0xceb];
                      iVar6 = (iVar6 + -100000) * 0x20;
                    }
                    if (*(int4 *)(iVar5 + 0xc) == *(int4 *)(iVar6 + 8 + iVar8)) {
                      piVar10 = (int4 *)sub_481f00(piVar2,(int4)piStack_14,(int4)piStack_8);
                      iVar5 = *piVar10;
                      if (iVar5 < this[0xce9]) {
                        iVar5 = iVar5 * 0x20 + this[0xce8];
                      }
                      else {
                        iVar5 = (iVar5 + -100000) * 0x20 + this[0xceb];
                      }
                      piVar10 = (int4 *)sub_481f00(piVar2,(int4)piStack_8,(int4)piVar4);
                      iVar6 = *piVar10;
                      if (iVar6 < this[0xce9]) {
                        iVar8 = this[0xce8];
                        iVar6 = iVar6 << 5;
                      }
                      else {
                        iVar8 = this[0xceb];
                        iVar6 = (iVar6 + -100000) * 0x20;
                      }
                      if (*(int4 *)(iVar5 + 0xc) == *(int4 *)(iVar6 + iVar8 + 8)) {
                        piVar10 = (int4 *)sub_481f00(piVar2,(int4)piStack_8,(int4)piVar4);
                        iVar5 = *piVar10;
                        if (iVar5 < this[0xce9]) {
                          iVar5 = iVar5 * 0x20 + this[0xce8];
                        }
                        else {
                          iVar5 = (iVar5 + -100000) * 0x20 + this[0xceb];
                        }
                        piVar10 = (int4 *)sub_481f00(piVar2,(int4)piVar4,(int4)piStack_10);
                        iVar6 = *piVar10;
                        if (iVar6 < this[0xce9]) {
                          iVar8 = this[0xce8];
                          iVar6 = iVar6 << 5;
                        }
                        else {
                          iVar8 = this[0xceb];
                          iVar6 = (iVar6 + -100000) * 0x20;
                        }
                        if (*(int4 *)(iVar5 + 0xc) == *(int4 *)(iVar6 + iVar8 + 8)) {
                          iVar5 = this[0xcfb];
                          if ((int4)piVar4 < iVar5) {
                            if ((int4)piStack_10 < iVar5) {
                              piVar10 = (int4 *)(*piVar2 +
                                                (int4)(iVar5 * (int4)piVar4 + (int4)piStack_10) * 4)
                              ;
                            }
                            else {
                              piVar10 = (int4 *)(this[0xcf5] + -80000 +
                                                (int4)(this[0xcfc] * (int4)piVar4 + (int4)piStack_10
                                                      ) * 4);
                            }
                          }
                          else {
                            piVar10 = piStack_10;
                            if (iVar5 <= (int4)piStack_10) {
                              piVar10 = (int4 *)(iVar5 + -20000 + (int4)piStack_10);
                            }
                            piVar10 = (int4 *)(this[0xcf8] +
                                              (int4)((this[0xcfc] + iVar5) * (int4)(piVar4 + -5000)
                                                    + (int4)piVar10) * 4);
                          }
                          iVar6 = *piVar10;
                          if (iVar6 < this[0xce9]) {
                            iVar8 = this[0xce8];
                            iVar6 = iVar6 << 5;
                          }
                          else {
                            iVar8 = this[0xceb];
                            iVar6 = (iVar6 + -100000) * 0x20;
                          }
                          if ((int4)piStack_10 < iVar5) {
                            if (a3 < iVar5) {
                              piVar10 = (int4 *)(*piVar2 + (iVar5 * (int4)piStack_10 + a3) * 4);
                            }
                            else {
                              piVar10 = (int4 *)(this[0xcf5] + -80000 +
                                                (this[0xcfc] * (int4)piStack_10 + a3) * 4);
                            }
                          }
                          else {
                            iVar9 = a3;
                            if (iVar5 <= a3) {
                              iVar9 = iVar5 + -20000 + a3;
                            }
                            piVar10 = (int4 *)(this[0xcf8] +
                                              ((this[0xcfc] + iVar5) * (int4)(piStack_10 + -5000) +
                                              iVar9) * 4);
                          }
                          iVar5 = *piVar10;
                          if (iVar5 < this[0xce9]) {
                            iVar9 = this[0xce8];
                            iVar5 = iVar5 << 5;
                          }
                          else {
                            iVar9 = this[0xceb];
                            iVar5 = (iVar5 + -100000) * 0x20;
                          }
                          if (*(int4 *)(iVar6 + iVar8 + 0xc) == *(int4 *)(iVar5 + iVar9 + 8)) {
                            iVar5 = this[0xcfb];
                            if (a2 < iVar5) {
                              if ((int4)piStack_14 < iVar5) {
                                piVar1 = (int4 *)(*piVar2 +
                                                 (int4)(iVar5 * a2 + (int4)piStack_14) * 4);
                              }
                              else {
                                piVar1 = (int4 *)(this[0xcf5] + -80000 +
                                                 (int4)(this[0xcfc] * a2 + (int4)piStack_14) * 4);
                              }
                            }
                            else {
                              piVar1 = piStack_14;
                              if (iVar5 <= (int4)piStack_14) {
                                piVar1 = (int4 *)(iVar5 + -20000 + (int4)piStack_14);
                              }
                              piVar1 = (int4 *)(this[0xcf8] +
                                               (int4)((this[0xcfc] + iVar5) * (a2 + -20000) +
                                                     (int4)piVar1) * 4);
                            }
                            *a1 = *piVar1;
                            iVar5 = this[0xcfb];
                            if ((int4)piStack_14 < iVar5) {
                              if ((int4)piStack_8 < iVar5) {
                                piVar1 = (int4 *)(*piVar2 +
                                                 (int4)(iVar5 * (int4)piStack_14 + (int4)piStack_8)
                                                 * 4);
                              }
                              else {
                                piVar1 = (int4 *)(this[0xcf5] + -80000 +
                                                 (int4)(this[0xcfc] * (int4)piStack_14 +
                                                       (int4)piStack_8) * 4);
                              }
                            }
                            else {
                              piVar1 = piStack_8;
                              if (iVar5 <= (int4)piStack_8) {
                                piVar1 = (int4 *)(iVar5 + -20000 + (int4)piStack_8);
                              }
                              piVar1 = (int4 *)(this[0xcf8] +
                                               (int4)((this[0xcfc] + iVar5) *
                                                      (int4)(piStack_14 + -5000) + (int4)piVar1) * 4
                                               );
                            }
                            a1[1] = *piVar1;
                            iVar5 = this[0xcfb];
                            if ((int4)piStack_8 < iVar5) {
                              if ((int4)piVar4 < iVar5) {
                                piVar1 = (int4 *)(*piVar2 +
                                                 (int4)(iVar5 * (int4)piStack_8 + (int4)piVar4) * 4)
                                ;
                              }
                              else {
                                piVar1 = (int4 *)(this[0xcf5] + -80000 +
                                                 (int4)(this[0xcfc] * (int4)piStack_8 + (int4)piVar4
                                                       ) * 4);
                              }
                            }
                            else {
                              piVar1 = piVar4;
                              if (iVar5 <= (int4)piVar4) {
                                piVar1 = (int4 *)(iVar5 + -20000 + (int4)piVar4);
                              }
                              piVar1 = (int4 *)(this[0xcf8] +
                                               (int4)((this[0xcfc] + iVar5) *
                                                      (int4)(piStack_8 + -5000) + (int4)piVar1) * 4)
                              ;
                            }
                            a1[2] = *piVar1;
                            iVar5 = this[0xcfb];
                            if ((int4)piVar4 < iVar5) {
                              if ((int4)piStack_10 < iVar5) {
                                piVar1 = (int4 *)(*piVar2 +
                                                 (int4)(iVar5 * (int4)piVar4 + (int4)piStack_10) * 4
                                                 );
                              }
                              else {
                                piVar1 = (int4 *)(this[0xcf5] + -80000 +
                                                 (int4)(this[0xcfc] * (int4)piVar4 +
                                                       (int4)piStack_10) * 4);
                              }
                            }
                            else {
                              piVar1 = piStack_10;
                              if (iVar5 <= (int4)piStack_10) {
                                piVar1 = (int4 *)(iVar5 + -20000 + (int4)piStack_10);
                              }
                              piVar1 = (int4 *)(this[0xcf8] +
                                               (int4)((this[0xcfc] + iVar5) * (int4)(piVar4 + -5000)
                                                     + (int4)piVar1) * 4);
                            }
                            a1[3] = *piVar1;
                            iVar5 = this[0xcfb];
                            if ((int4)piStack_10 < iVar5) {
                              if (a3 < iVar5) {
                                pxVar7 = (xunknown4 *)
                                         (*piVar2 + (iVar5 * (int4)piStack_10 + a3) * 4);
                              }
                              else {
                                pxVar7 = (xunknown4 *)
                                         (this[0xcf5] + -80000 +
                                         (this[0xcfc] * (int4)piStack_10 + a3) * 4);
                              }
                            }
                            else {
                              if (iVar5 <= a3) {
                                a3 = iVar5 + -20000 + a3;
                              }
                              pxVar7 = (xunknown4 *)
                                       (this[0xcf8] +
                                       ((this[0xcfc] + iVar5) * (int4)(piStack_10 + -5000) + a3) * 4
                                       );
                            }
                            piVar2 = (int4 *)*pxVar7;
                            a1[4] = (int4)piVar2;
                            AffinityDescriptor__dtor(piVar2);
                            return true;
                          }
                        }
                      }
                    }
                  }
                  piVar4 = (int4 *)((int4)piVar4 + 1);
                  if (piVar4 == piVar1) {
                    piVar4 = (int4 *)0x4e20;
                  }
                } while ((int4)piVar4 < (int4)piStack_c);
              }
              piStack_8 = (int4 *)((int4)piStack_8 + 1);
              if (piStack_8 == piVar1) {
                piStack_8 = (int4 *)0x4e20;
              }
            } while ((int4)piStack_8 < (int4)piStack_c);
          }
          piStack_10 = (int4 *)((int4)piStack_10 + 1);
          if (piStack_10 == piVar1) {
            piStack_10 = (int4 *)0x4e20;
          }
        } while ((int4)piStack_10 < (int4)piStack_c);
      }
      piStack_14 = (int4 *)((int4)piStack_14 + 1);
      if (piStack_14 == piVar1) {
        piStack_14 = (int4 *)0x4e20;
      }
      piVar4 = piVar1;
    } while ((int4)piStack_14 < (int4)piStack_c);
  }
  AffinityDescriptor__dtor(piVar4);
  return false;
}
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8

/* 480330 */
extern bool __thiscall ScriptSprite__BuildTransition(int4 *this, int4 *a1, int4 a2, int4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
#define aiStack_14 (*(int4 (*) [5])(_stk+0))
bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  int4 *piVar3;
  int4 iVar4;

  
  iVar4 = this[0xc0a];
  if ((((a1 != iVar4) && (*(char *)((int4)this + 0x3015) == '\0')) &&
      (a1 != *(int4 *)((int4)this + 0x301e))) && (iVar4 != *(int4 *)((int4)this + 0x301e))) {
    iVar1 = *(int4 *)((int4)this + 0x301a);
    if ((a1 != iVar1) && (iVar4 != iVar1)) {
      aiStack_14[0] = -1;
      aiStack_14[1] = 0xffffffff;
      aiStack_14[2] = 0xffffffff;
      aiStack_14[3] = 0xffffffff;
      aiStack_14[4] = 0xffffffff;
      bVar2 = ScriptSprite__BuildTransition(this,aiStack_14,iVar4,a1);
      if (!bVar2) {
        AffinityDescriptor__dtor(this_00);
        AffinityDescriptor__dtor(this_01);
        AffinityDescriptor__dtor(this_02);
        AffinityDescriptor__dtor(this_03);
        AffinityDescriptor__dtor(this_04);
      }
      iVar4 = 0;
      piVar3 = aiStack_14;
      do {
        if (*piVar3 < 0) {
          return true;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(*piVar3),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar4 < 5);
      return true;
    }
    this[0xc0a] = iVar1;
  }
  return false;
}
#undef aiStack_14

/* 480440 */
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
bool __thiscall ScriptSprite__PushTransitionToAction(int4 *this, int4 a1);
bool __thiscall ScriptSprite__PushTransitionToAction(int4 *this, int4 a1)

{
  bool bVar1;
  
  if (a1 < this[0xce9]) {
    bVar1 = ScriptSprite__PushTransitionToNeutralPos(this,*(int4 *)(a1 * 0x20 + this[0xce8] + 8));
    return bVar1;
  }
  bVar1 = ScriptSprite__PushTransitionToNeutralPos
                    (this,*(int4 *)((a1 + -100000) * 0x20 + this[0xceb] + 8));
  return bVar1;
}

/* 480490 */
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern void __thiscall Stack__Skip(int4 *this, int4 a1);
int4 __thiscall ScriptSprite__GetNumFramesRemainingInCurAction(int4 *this);
int4 __thiscall ScriptSprite__GetNumFramesRemainingInCurAction(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *this_00;
  int4 iVar3;
  
  iVar3 = 0;
  iVar1 = this[0xd06];
  iVar2 = *(int4 *)(iVar1 + 0x84) + 1;
  *(int4 *)(iVar1 + 0x84) = iVar2;
  *(xunknown4 *)(iVar1 + 0x5c + iVar2 * 4) = *(xunknown4 *)(iVar1 + 0x98);
  this_00 = (int4 *)this[0xd06];
  if (this_00[0x26] < this_00[0x24]) {
    do {
      iVar1 = *(int4 *)(this_00[0x27] + this_00[0x26] * 4);
      if (iVar1 == 0x4000002f) {
        iVar1 = Stack__ResolveRand(this_00);
      }
      else {
        this_00[0x26] = this_00[0x26] + 1;
      }
      if (iVar1 == 0x40000001) break;
      if (iVar1 < 0x40000000) {
        iVar3 = iVar3 + 1;
      }
      else {
        Stack__Skip((int4 *)this[0xd06],*(int4 *)(iVar1 * 0x30 + A(0x641ae0)));
      }
      this_00 = (int4 *)this[0xd06];
    } while (this_00[0x26] < this_00[0x24]);
  }
  iVar1 = this[0xd06];
  *(xunknown4 *)(iVar1 + 0x98) = *(xunknown4 *)(iVar1 + 0x5c + *(int4 *)(iVar1 + 0x84) * 4);
  *(int4 *)(iVar1 + 0x84) = *(int4 *)(iVar1 + 0x84) + -1;
  return iVar3;
}

/* 480550 */
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern void __thiscall Stack__Skip(int4 *this, int4 a1);
int4 __thiscall ScriptSprite__GetLayeredFramesRemaining(int4 *this, int4 a1);
int4 __thiscall ScriptSprite__GetLayeredFramesRemaining(int4 *this, int4 a1)

{
  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar3 = 0;
  iVar1 = this[a1 + 0xd07];
  if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
    return 0;
  }
  iVar2 = *(int4 *)(iVar1 + 0x84) + 1;
  *(int4 *)(iVar1 + 0x84) = iVar2;
  *(xunknown4 *)(iVar1 + 0x5c + iVar2 * 4) = *(xunknown4 *)(iVar1 + 0x98);
  while( true ) {
    this_00 = (int4 *)this[a1 + 0xd07];
    iVar1 = *(int4 *)(this_00[0x27] + this_00[0x26] * 4);
    if (iVar1 == 0x4000002f) {
      iVar1 = Stack__ResolveRand(this_00);
    }
    else {
      this_00[0x26] = this_00[0x26] + 1;
    }
    if (iVar1 < 0x40000000) break;
    Stack__Skip((int4 *)this[a1 + 0xd07],*(int4 *)(iVar1 * 0x30 + A(0x641ae0)));
    if (*(int4 *)(this[a1 + 0xd07] + 0x90) <= *(int4 *)(this[a1 + 0xd07] + 0x98)) {
code_r0x004805fa:
      iVar1 = this[a1 + 0xd07];
      *(xunknown4 *)(iVar1 + 0x98) = *(xunknown4 *)(iVar1 + 0x5c + *(int4 *)(iVar1 + 0x84) * 4);
      *(int4 *)(iVar1 + 0x84) = *(int4 *)(iVar1 + 0x84) + -1;
      return iVar3;
    }
  }
  iVar3 = 1;
  goto code_r0x004805fa;
}

/* 480620 */
void __thiscall ScriptSprite__ResetAllLayeredActions(int4 *this);
void __thiscall ScriptSprite__ResetAllLayeredActions(int4 *this)

{
  int4 iVar1;
  
  iVar1 = 0;
  if (0 < this[0xb55]) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(iVar1));
      iVar1 = iVar1 + 1;
    } while (iVar1 < this[0xb55]);
  }
  return;
}

/* 481a40 */
extern void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
extern void __thiscall Fudger__Reset(int4 *this);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall ScriptSprite__SetHeadTracking(int4 *this, bool a1, int4 *a2, int4 a3, int4 a4, bool a5);
void __thiscall ScriptSprite__SetHeadTracking(int4 *this, bool a1, int4 *a2, int4 a3, int4 a4, bool a5)

{
  int4 *piVar1;
  
  this[0xc0f] = this[0xc10];
  this[0xc90] = 1;
  this[0xc8c] = 0;
  *(xunknown1 *)(this + 0xc0d) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 200))))((int4)(this),(int4)(0));
  *(bool *)(this + 0xc0d) = a5;
  this[0xc0f] = this[0xc10];
  *(xunknown1 *)(this + 0xc12) = 0;
  if ((a2 == (int4 *)0x0) || (!a1)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xc4))))((int4)(this),(int4)((int4 *)0x0),(int4)(0));
    Fudger__Reset(this + 0x102);
    Fudger__Reset(this + 0x130);
    piVar1 = this + 0xcde;
    if (this[0xce1] != 0) {
      if ((int4 *)this[0xcdf] != piVar1) {
        ((int4 *)this[0xcdf])[2] = this[0xce0];
        *(int4 *)(this[0xce0] + 4) = this[0xcdf];
        this[0xce0] = (int4)piVar1;
        this[0xcdf] = (int4)piVar1;
      }
      this[0xce1] = 0;
    }
  }
  else {
    Fudger__SetAimRate(this + 0x102,a4);
    Fudger__SetAimRate(this + 0x130,a4);
    piVar1 = this + 0xcde;
    this[0xc11] = a3;
    if (a2 != (int4 *)this[0xce1]) {
      if ((int4 *)this[0xcdf] != piVar1) {
        ((int4 *)this[0xcdf])[2] = this[0xce0];
        *(int4 *)(this[0xce0] + 4) = this[0xcdf];
        this[0xce0] = (int4)piVar1;
        this[0xcdf] = (int4)piVar1;
      }
      this[0xce1] = (int4)a2;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
      Fudger__SetAimTarget(this + 0x15e,0);
      return;
    }
  }
  Fudger__SetAimTarget(this + 0x15e,0);
  return;
}

/* 481b90 */
int4 __thiscall ScriptSprite__GetStackRemaining(int4 *this);
int4 __thiscall ScriptSprite__GetStackRemaining(int4 *this)

{
  return *(int4 *)(this[0xd06] + 0x90) - *(int4 *)(this[0xd06] + 0x98);
}

/* 481bb0 */
extern void __thiscall XBallz__DisplayBallzFrame(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall ScriptSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall ScriptSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  XBallz__DisplayBallzFrame((int4 *)this[0xc20],a3,a2,this + 0xc6e);
  return;
}

/* 481bd0 */
int4 __thiscall ScriptSprite__HandleCallbacks(int4 *this, int4 a1, int4 a2);
int4 __thiscall ScriptSprite__HandleCallbacks(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  uint4 uVar2;
  
  if (a1 == 0) {
    iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar2 = (uint4)((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100) < a2);
  }
  else {
    if (a1 != 1) {
      return 0;
    }
    iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar2 = iVar1 >> 2 & 0x80000001;
    if ((int4)uVar2 < 0) {
      return (uVar2 - 1 | 0xfffffffe) + 1;
    }
  }
  return uVar2;
}

/* 481c20 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall Stack__Skip(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall Stack__ResolveRand(int4 *this);
#define pcRam005a7388 (*(code **)A(0x5a7388))
int4 __thiscall ScriptSprite__WalkFramesBackwards(int4 *this, int4 *a1, int4 a2);
int4 __thiscall ScriptSprite__WalkFramesBackwards(int4 *this, int4 *a1, int4 a2)

{
  code *pcVar1;
  int4 *a1_00;
  uint4 uVar2;
  int4 iVar3;
  int4 *piVar4;
  
  a1_00 = (int4 *)sub_463ff0(a2 * 4);
  piVar4 = a1_00;
  for (uVar2 = a2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)piVar4 = 0;
    piVar4 = (int4 *)((int4)piVar4 + 1);
  }
  iVar3 = a1[0x21];
  a1[0x21] = iVar3 + 1;
  a1[iVar3 + 0x18] = a1[0x26];
  a1[0x26] = 0;
  pcVar1 = pcRam005a7388;
  if (0 < a1[0x24]) {
    do {
      iVar3 = *(int4 *)(a1[0x27] + a1[0x26] * 4);
      if (iVar3 == 0x4000002f) {
        iVar3 = Stack__ResolveRand(a1);
      }
      else {
        a1[0x26] = a1[0x26] + 1;
      }
      if (iVar3 < 0x40000000) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)((int4)(a1_00 + 1)),(int4)((int4)a1_00),(int4)(a2 * 4 + -4));
        *a1_00 = a1[0x26];
      }
      else {
        Stack__Skip(a1,*(int4 *)(iVar3 * 0x30 + A(0x641ae0)));
      }
    } while (a1[0x26] < a1[0x24]);
  }
  a1[0x26] = a1[a1[0x21] + 0x17];
  a1[0x21] = a1[0x21] + -1;
  iVar3 = a1_00[a2 + -1];
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return iVar3;
}
#undef pcRam005a7388

/* 481d30 */
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern void __thiscall Stack__Skip(int4 *this, int4 a1);
void __thiscall ScriptSprite__SkipToEndOfLoop(int4 *this, int4 *a1);
void __thiscall ScriptSprite__SkipToEndOfLoop(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  bool bVar3;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = *(int4 *)(a1[0x27] + a1[0x26] * 4);
    if (iVar1 == 0x4000002f) {
      iVar1 = Stack__ResolveRand(a1);
    }
    else {
      a1[0x26] = a1[0x26] + 1;
    }
    if (((iVar1 == 0x40000011) || (iVar1 == 0x40000012)) &&
       (bVar3 = iVar2 == 0, iVar2 = iVar2 + -1, bVar3)) break;
    if (((iVar1 == 0x40000055) || (iVar1 == 0x40000057)) ||
       ((iVar1 == 0x40000056 || ((iVar1 == 0x40000059 || (iVar1 == 0x40000058)))))) {
      iVar2 = iVar2 + 1;
    }
    if (0x3fffffff < iVar1) {
      Stack__Skip(a1,*(int4 *)(iVar1 * 0x30 + A(0x641ae0)));
    }
    if (a1[0x24] <= a1[0x26]) {
      return;
    }
  }
  return;
}

/* 480fb0 */
int4 __thiscall ScriptSprite__ReadNextScriptNumber(int4 *this, int4 *a1);
int4 __thiscall ScriptSprite__ReadNextScriptNumber(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar1 = (int4 *)*a1;
  iVar4 = *piVar1;
  *a1 = (int4)(piVar1 + 1);
  if (iVar4 == 0x4000002f) {
    iVar4 = piVar1[1];
    *a1 = (int4)(piVar1 + 2);
    iVar3 = piVar1[2];
    *a1 = (int4)(piVar1 + 3);
    iVar3 = (iVar3 - iVar4) + 1;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    if (0x95 < this[0xb70]) {
      this[0xb70] = 0;
    }
    iVar2 = *(int4 *)(this[0xcfd] + this[0xb70] * 4);
    this[0xb70] = this[0xb70] + 1;
    iVar4 = iVar2 % iVar3 + iVar4;
  }
  return iVar4;
}

/* 481020 */
extern void __thiscall Stack__Compress(int4 *this);
extern void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1);
extern int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1);
void __thiscall ScriptSprite__PushScript(int4 *this, int4 *a1, int4 a2, int4 *a3);
void __thiscall ScriptSprite__PushScript(int4 *this, int4 *a1, int4 a2, int4 *a3)

{
  uint2 uVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 *piVar8;
  
  piVar3 = a3;
  Stack__Compress(a3);
  piVar6 = a1;
  do {
    piVar8 = piVar6 + 1;
    switch(*piVar6) {
    case 0x40000033:
      iVar5 = *piVar8;
      piVar7 = piVar6 + 2;
      if (iVar5 == 0x4000002f) {
        iVar5 = *piVar7;
        piVar7 = piVar6 + 4;
        iVar4 = (piVar6[3] - iVar5) + 1;
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        if (0x95 < this[0xb70]) {
          this[0xb70] = 0;
        }
        iVar2 = *(int4 *)(this[0xcfd] + this[0xb70] * 4);
        this[0xb70] = this[0xb70] + 1;
        iVar5 = iVar2 % iVar4 + iVar5;
      }
      iVar4 = *piVar7;
      piVar8 = piVar7 + 1;
      if (iVar4 == 0x4000002f) {
        iVar4 = *piVar8;
        piVar8 = piVar7 + 3;
        a3 = (int4 *)((piVar7[2] - iVar4) + 1);
        if ((int4)a3 < 1) {
          a3 = (int4 *)0x1;
        }
        if (0x95 < this[0xb70]) {
          this[0xb70] = 0;
        }
        iVar2 = *(int4 *)(this[0xcfd] + this[0xb70] * 4);
        this[0xb70] = this[0xb70] + 1;
        iVar4 = iVar2 % (int4)a3 + iVar4;
      }
      if (iVar4 < iVar5) {
        do {
          *(int4 *)(piVar3[0x27] + piVar3[0x24] * 4) = iVar5;
          iVar5 = iVar5 + -1;
          piVar3[0x24] = piVar3[0x24] + 1;
        } while (iVar4 <= iVar5);
      }
      else {
        do {
          *(int4 *)(piVar3[0x27] + piVar3[0x24] * 4) = iVar5;
          iVar5 = iVar5 + 1;
          piVar3[0x24] = piVar3[0x24] + 1;
        } while (iVar5 <= iVar4);
      }
      break;
    case 0x40000034:
      iVar5 = *piVar8;
      piVar8 = piVar6 + 2;
      if (iVar5 == 0x4000002f) {
        iVar5 = *piVar8;
        piVar8 = piVar6 + 4;
        iVar4 = (piVar6[3] - iVar5) + 1;
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        if (0x95 < this[0xb70]) {
          this[0xb70] = 0;
        }
        iVar2 = *(int4 *)(this[0xcfd] + this[0xb70] * 4);
        this[0xb70] = this[0xb70] + 1;
        iVar5 = iVar2 % iVar4 + iVar5;
      }
      iVar5 = iVar5 + -1;
      do {
        iVar5 = iVar5 + 1;
        *(int4 *)(piVar3[0x27] + piVar3[0x24] * 4) = iVar5;
        piVar3[0x24] = piVar3[0x24] + 1;
        piVar6 = (int4 *)this[0xc20];
        iVar4 = XBallzData__GetRawFramePtr(piVar6,iVar5);
        uVar1 = *(uint2 *)(iVar4 + 0xc);
        XBallzData__ReleaseRawFramePtr(piVar6,iVar5);
      } while ((uVar1 & 2) == 0);
      break;
    case 0x40000035:
      iVar5 = *piVar8;
      piVar8 = piVar6 + 2;
      if (iVar5 == 0x4000002f) {
        iVar5 = *piVar8;
        piVar8 = piVar6 + 4;
        iVar4 = (piVar6[3] - iVar5) + 1;
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        if (0x95 < this[0xb70]) {
          this[0xb70] = 0;
        }
        iVar2 = *(int4 *)(this[0xcfd] + this[0xb70] * 4);
        this[0xb70] = this[0xb70] + 1;
        iVar5 = iVar2 % iVar4 + iVar5;
      }
      iVar5 = iVar5 + 1;
      do {
        iVar5 = iVar5 + -1;
        *(int4 *)(piVar3[0x27] + piVar3[0x24] * 4) = iVar5;
        piVar3[0x24] = piVar3[0x24] + 1;
        piVar6 = (int4 *)this[0xc20];
        iVar4 = XBallzData__GetRawFramePtr(piVar6,iVar5);
        uVar1 = *(uint2 *)(iVar4 + 0xc);
        XBallzData__ReleaseRawFramePtr(piVar6,iVar5);
      } while ((uVar1 & 1) == 0);
      break;
    default:
      *(int4 *)(piVar3[0x27] + piVar3[0x24] * 4) = *piVar6;
      piVar3[0x24] = piVar3[0x24] + 1;
      break;
    case 0x40000063:
      goto code_r0x004812f1;
    }
    a2 = a2 + -1;
    piVar6 = piVar8;
  } while (a2 != 0);
code_r0x004812f1:
  return;
}

/* 481340 */
void __cdecl ScriptSprite__PushScriptElements(int4 a1, ...);
#define vArg_00000008 (*(xunknown4 *)(_cfa+4))
#define xStack_7c (*(xunknown4 *)(_stk+0))
#define aiStack_78 (*(int4 (*) [30])(_stk+4))
void __cdecl ScriptSprite__PushScriptElements(int4 a1, ...)

{
  char _stk[124] __attribute__((aligned(4)));

  char *_cfa;
  int4 iVar1;
  xunknown4 *pxVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;


  _cfa = (char *)__builtin_dwarf_cfa();
  
  xStack_7c = vArg_00000008;
  iVar4 = 1;
  iVar5 = 0;
  pxVar2 = &vArg_00000008;
  piVar3 = aiStack_78;
  do {
    iVar1 = pxVar2[1];
    pxVar2 = pxVar2 + 1;
    *piVar3 = iVar1;
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (iVar1 == 0x40000063) break;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x1e);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)a1 + 0xa4))))((int4)((int4 *)a1),(int4)((int4)&xStack_7c),(int4)(iVar4),(int4)(*(int4 *)(a1 + 0x3418)));
  return;
}
#undef vArg_00000008
#undef xStack_7c
#undef aiStack_78

/* 4813a0 */
void __thiscall ScriptSprite__UpdateRequestedFudgerList(int4 *this, int4 a1);
void __thiscall ScriptSprite__UpdateRequestedFudgerList(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  
  piVar1 = this + 0xb12;
  piVar3 = piVar1;
  for (iVar2 = 0x3b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  if (a1 < 0x3b) {
    this[a1 + 0xb12] = (int4)(this + a1 * 0x2e + 0x78);
    return;
  }
  switch((int4)(a1)) {
  case 0x3b:
    this[0xb18] = (int4)(this + 0x18c);
    this[0xb19] = (int4)(this + 0x1ba);
    return;
  case 0x3c:
    this[0xb1a] = (int4)(this + 0x1e8);
    this[0xb1b] = (int4)(this + 0x216);
    return;
  case 0x3d:
    this[0xb25] = (int4)(this + 0x3e2);
    this[0xb26] = (int4)(this + 0x410);
    break;
  case 0x48:
    this = this + 0x78;
    iVar2 = 0x3b;
    do {
      *piVar1 = (int4)this;
      piVar1 = piVar1 + 1;
      this = this + 0x2e;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return;
  }
  return;
}

/* 481490 */
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall Stack__Skip(int4 *this, int4 a1);
extern void __thiscall Fudger__Reset(int4 *this);
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern void __thiscall Fudger__AlignOverStepsGo(int4 *this, int4 a1);
extern void __thiscall Fudger__DecayToTarget(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __thiscall Fudger__SetupAlign(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
#define fRam005aa920 (*(float8 *)A(0x5aa920))
#define fRam005aa918 (*(float8 *)A(0x5aa918))
void __thiscall ScriptSprite__InitializeThrowRequest(int4 *this, int4 *a1);
void __thiscall ScriptSprite__InitializeThrowRequest(int4 *this, int4 *a1)

{
  int4 *this_00;
  float8 fVar1;
  float8 fVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar5 = 0;
  if (this[0xcd9] != 0) {
    if ((int4 *)this[0xcd7] != this + 0xcd6) {
      XDLink__Detach(this + 0xcd6);
    }
    this[0xcd9] = 0;
  }
  iVar3 = this[0xd06];
  iVar4 = *(int4 *)(iVar3 + 0x84) + 1;
  *(int4 *)(iVar3 + 0x84) = iVar4;
  *(xunknown4 *)(iVar3 + 0x5c + iVar4 * 4) = *(xunknown4 *)(iVar3 + 0x98);
  do {
    this_00 = (int4 *)this[0xd06];
    iVar3 = *(int4 *)(this_00[0x27] + this_00[0x26] * 4);
    if (iVar3 == 0x4000002f) {
      iVar3 = Stack__ResolveRand(this_00);
    }
    else {
      this_00[0x26] = this_00[0x26] + 1;
    }
    if (iVar3 == 0x40000001) break;
    if (iVar3 < 0x40000000) {
      iVar5 = iVar5 + 1;
    }
    else {
      Stack__Skip((int4 *)this[0xd06],*(int4 *)(iVar3 * 0x30 + A(0x641ae0)));
    }
  } while (*(int4 *)(this[0xd06] + 0x98) < *(int4 *)(this[0xd06] + 0x90));
  iVar3 = this[0xd06];
  iVar5 = iVar5 + -1;
  *(xunknown4 *)(iVar3 + 0x98) = *(xunknown4 *)(iVar3 + 0x5c + *(int4 *)(iVar3 + 0x84) * 4);
  *(int4 *)(iVar3 + 0x84) = *(int4 *)(iVar3 + 0x84) + -1;
  if (iVar5 < 1) {
    Fudger__Reset(this + 0xd4);
    Fudger__Reset(this + 0xa6);
    return;
  }
  Fudger__SetupAlign(this + 0xd4,0);
  Fudger__SetupAlign(this + 0xa6,0);
  Fudger__AlignOverStepsGo(this + 0xd4,iVar5);
  Fudger__AlignOverStepsGo(this + 0xa6,iVar5);
  iVar5 = Get_ShlGlobals();
  iVar3 = Get_ShlGlobals();
  fVar1 = (float8)(*(int4 *)(iVar3 + 0x2f8) - *(int4 *)(iVar5 + 0x300)) * fRam005aa920;
  iVar5 = Get_ShlGlobals();
  iVar3 = Get_ShlGlobals();
  fVar2 = (float8)(*(int4 *)(iVar3 + 0x2fc) - *(int4 *)(iVar5 + 0x304)) * fRam005aa920;
  iVar5 = Get_ShlGlobals();
  iVar3 = Get_ShlGlobals();
  iVar4 = (int4)fVar1 +
          (int4)((float8)(*(int4 *)(iVar3 + 0x300) - *(int4 *)(iVar5 + 0x308)) * fRam005aa918);
  iVar5 = Get_ShlGlobals();
  iVar3 = Get_ShlGlobals();
  iVar5 = (int4)fVar2 +
          (int4)((float8)(*(int4 *)(iVar3 + 0x304) - *(int4 *)(iVar5 + 0x30c)) * fRam005aa918);
  if (iVar4 < 0x7e) {
    if (iVar4 < -0x7d) {
      iVar4 = -0x7d;
    }
  }
  else {
    iVar4 = 0x7d;
  }
  if (iVar5 < 0x7e) {
    if (iVar5 < -0x7d) {
      iVar5 = -0x7d;
    }
  }
  else {
    iVar5 = 0x7d;
  }
  Fudger__SetDriftTarget(this + 0x2a0,0);
  Fudger__SetDriftTarget(this + 0x2ce,0x14);
  Fudger__DecayToTarget(this + 0x2a0,0,iVar4,this[0xc0e]);
  Fudger__DecayToTarget(this + 0x2ce,0,iVar5,this[0xc0e]);
  return;
}
#undef fRam005aa920
#undef fRam005aa918

/* 4816f0 */
void __thiscall ScriptSprite__ProcessAlignRequest(int4 *this, int4 *a1);
void __thiscall ScriptSprite__ProcessAlignRequest(int4 *this, int4 *a1)

{
  float4 fVar1;
  float4 fVar2;
  float4 fVar3;
  float4 fVar4;
  int4 iVar5;
  int4 iVar6;
  
  fVar1 = BCF4(this[0xb77]);
  fVar2 = BCF4(this[0xb78]);
  fVar3 = BCF4(this[0xb77]);
  this[0xb77] = (int4 )b4_(BCF4(this[0xb75]) + fVar3);
  fVar4 = BCF4(this[0xb78]);
  this[0xb78] = (int4 )b4_(BCF4(this[0xb76]) + fVar4);
  iVar5 = (int4)((BCF4(this[0xb76]) + fVar4) - (float4)(int4)fVar2);
  iVar6 = (int4)((BCF4(this[0xb75]) + fVar3) - (float4)(int4)fVar1);
  *a1 = *a1 + iVar6;
  a1[1] = a1[1] + iVar5;
  a1[2] = a1[2] + iVar6;
  a1[3] = a1[3] + iVar5;
  iVar5 = this[0xb79];
  this[0xb79] = iVar5 + 1;
  if (this[0xb7a] <= iVar5 + 1) {
    *(xunknown1 *)(this + 0xb71) = 0;
  }
  return;
}

/* 4817a0 */
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern void __thiscall Fudger__AlignOverStepsGo(int4 *this, int4 a1);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall Stack__Skip(int4 *this, int4 a1);
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
void __thiscall ScriptSprite__InitializeAlignRequest(int4 *this, int4 *a1);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall ScriptSprite__InitializeAlignRequest(int4 *this, int4 *a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 a1_00;






  
  a1_00 = 0;
  iVar1 = this[0xd06];
  iVar3 = *(int4 *)(iVar1 + 0x84) + 1;
  *(int4 *)(iVar1 + 0x84) = iVar3;
  *(xunknown4 *)(iVar1 + 0x5c + iVar3 * 4) = *(xunknown4 *)(iVar1 + 0x98);
  do {
    piVar2 = (int4 *)this[0xd06];
    iVar1 = *(int4 *)(piVar2[0x27] + piVar2[0x26] * 4);
    if (iVar1 == 0x4000002f) {
      iVar1 = Stack__ResolveRand(piVar2);
    }
    else {
      piVar2[0x26] = piVar2[0x26] + 1;
    }
    if (((iVar1 == 0x40000006) || (iVar1 == 0x40000001)) || (iVar1 == 0x40000002)) break;
    if (iVar1 < 0x40000000) {
      a1_00 = a1_00 + 1;
    }
    else {
      Stack__Skip((int4 *)this[0xd06],*(int4 *)(iVar1 * 0x30 + A(0x641ae0)));
    }
  } while (*(int4 *)(this[0xd06] + 0x98) < *(int4 *)(this[0xd06] + 0x90));
  iVar1 = this[0xd06];
  *(xunknown4 *)(iVar1 + 0x98) = *(xunknown4 *)(iVar1 + 0x5c + *(int4 *)(iVar1 + 0x84) * 4);
  *(int4 *)(iVar1 + 0x84) = *(int4 *)(iVar1 + 0x84) + -1;
  if (0 < a1_00) {
    piVar2 = this + 0x78;
    iVar1 = 0x3b;
    do {
      Fudger__AlignOverStepsGo(piVar2,a1_00);
      piVar2 = piVar2 + 0x2e;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (this[0xb72] != -0xc) {
      if (this[0xcbb] == 0) {
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x7c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
        this[0xcbb] = iVar1;
      }
      if (0 < a1_00) {
        iVar1 = a1_00;
        do {
          ScriptSprite__PopScript(this);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      iStack_10 = *piVar2;
      iStack_c = piVar2[1];
      iStack_8 = piVar2[2];
      iStack_4 = piVar2[3];
      iVar1 = this[0xb72];
      if (iVar1 < 0) {
        if (iVar1 == -0xb) {
          iStack_18 = (iStack_10 + iStack_8) / 2;
          iStack_14 = (iStack_c + iStack_4) / 2;
        }
        else {
          iStack_18 = 0;
          iStack_14 = 0;
        }
      }
      else {
        XBallz__GetBallOffset((int4 *)this[0xc20],&iStack_18,this + 0xc6e,&iStack_10,iVar1);
      }
      if ((int4 *)this[0xcbb] != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x80))))((int4)(this),(int4)((int4 *)this[0xcbb]));
        piVar2 = (int4 *)this[0xcbb];
        if (piVar2 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
          this[0xcbb] = 0;
        }
      }
      iVar1 = this[0xb73];
      iVar3 = this[0xb74];
      iStack_10 = iVar1 - iStack_18;
      *(xunknown1 *)(this + 0xb71) = 1;
      iStack_c = iVar3 - iStack_14;
      this[0xb78] = 0;
      this[0xb77] = 0;
      this[0xb79] = 0;
      this[0xb7a] = a1_00;
      this[0xb75] = (int4 )b4_((float4)(iVar1 - iStack_18) / (float4)a1_00);
      this[0xb76] = (int4 )b4_((float4)(iVar3 - iStack_14) / (float4)a1_00);
    }
  }
  return;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4819d0 */
void __thiscall ScriptSprite__SetEyesTracking(int4 *this, int4 *a1);
void __thiscall ScriptSprite__SetEyesTracking(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0xcde;
  this[0xc90] = 1;
  this[0xc8c] = 0;
  if (a1 != (int4 *)this[0xce1]) {
    if ((int4 *)this[0xcdf] != piVar1) {
      ((int4 *)this[0xcdf])[2] = this[0xce0];
      *(int4 *)(this[0xce0] + 4) = this[0xcdf];
      this[0xce0] = (int4)piVar1;
      this[0xcdf] = (int4)piVar1;
    }
    this[0xce1] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  *(xunknown1 *)(this + 0xc0d) = 1;
  return;
}

/* 4823e0 */
extern int4 __thiscall BallState__Clear(int4 *this);
void __thiscall ScriptSprite__InitBallStates(int4 *this);
void __thiscall ScriptSprite__InitBallStates(int4 *this)

{
  BallState__Clear(this + 0xc21);
  BallState__Clear(this + 0xc6e);
  *(xunknown1 *)((int4)this + 0x2d49) = 1;
  return;
}

/* 485e20 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall ScriptSprite__DoLocationClipping(int4 *this, int4 *a1);
#define piStack_14 (*(int4 **)(_stk+0))
#define apiStack_10 (*(int4 *(*) [2])(_stk+4))
#define iStack_8 (*(int4 *)(_stk+12))
#define iStack_4 (*(int4 *)(_stk+16))
void __thiscall ScriptSprite__DoLocationClipping(int4 *this, int4 *a1)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 **ppiVar7;
  char cVar8;
  char cVar9;
  int4 *piVar10;




  
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
  if ((char)iVar4 == '\0') {
    return;
  }
  if ((int4 *)this[0xed9] == (int4 *)0x0) {
    return;
  }
  iVar4 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xc))))((int4)(this));
  piVar1 = a1;
  if (((char)iVar4 != '\0') && (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5c))))((int4)(this)), (char)iVar4 != '\0')) {
    iVar4 = piVar1[1];
    iVar5 = piVar1[3];
    iStack_8 = (piVar1[2] + *piVar1) / 2;
    iStack_4 = (iVar5 + iVar4) / 2;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_8));
    if (piVar1[1] < iVar4) {
      iVar4 = *this;
      piVar10 = (int4 *)0x0;
      piStack_14 = (int4 *)0x0;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x60))))((int4)(this));
      if ((((char)iVar4 == '\0') &&
          (iVar4 = Get_ShlGlobals(), 4 < piVar1[2] - *(int4 *)(iVar4 + 0x2ac))) &&
         (iVar4 = Get_ShlGlobals(), piVar6 = a1, 4 < *(int4 *)(iVar4 + 0x2b4) - *piVar1)) {
        bVar3 = false;
        (*(uint1*)((char*)&a1+0)) = 0;
        a1 = (int4 *)((uint4)piVar6 & 0xffffff00);
      }
      else {
        (*(uint1*)((char*)&a1+0)) = 1;
        a1 = (int4 *)CONCAT31((((uint4)a1>>8)&0xffffff),1);
        piVar6 = a1;
        (*(uint1*)((char*)&a1+0)) = 1;
        bVar3 = true;
        a1 = piVar6;
      }
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xec))))((int4)(this),(int4)(8))&0xff)!=0);
      if ((!bVar2) || (bVar3)) {
        iVar4 = *this;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this),(int4)(6));
        piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(this),(int4)((int4 *)apiStack_10),(int4)(iVar5));
        iStack_8 = *piVar10;
        iStack_4 = piVar10[1];
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_8));
        apiStack_10[0] = (int4 *)(iVar4 - iStack_4);
        ppiVar7 = &piStack_14;
        if (-1 < iVar4 - iStack_4) {
          ppiVar7 = apiStack_10;
        }
        piVar10 = *ppiVar7;
        piStack_14 = piVar10;
      }
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xec))))((int4)(this),(int4)(0x10))&0xff)!=0);
      if ((!bVar2) || (cVar8 = '\0', bVar3)) {
        iVar4 = *this;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this),(int4)(7));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(this),(int4)((int4 *)apiStack_10),(int4)(iVar5));
        iStack_8 = *piVar6;
        iStack_4 = piVar6[1];
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_8));
        apiStack_10[0] = (int4 *)(iVar4 - iStack_4);
        ppiVar7 = &piStack_14;
        if ((int4)piVar10 <= iVar4 - iStack_4) {
          ppiVar7 = apiStack_10;
        }
        piVar10 = *ppiVar7;
        piStack_14 = piVar10;
        cVar8 = (char)a1;
      }
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xec))))((int4)(this),(int4)(0x20))&0xff)!=0);
      if ((!bVar3) || (cVar9 = '\0', cVar8 != '\0')) {
        iVar4 = *this;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this),(int4)(8));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(this),(int4)((int4 *)apiStack_10),(int4)(iVar5));
        iStack_8 = *piVar6;
        iStack_4 = piVar6[1];
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_8));
        apiStack_10[0] = (int4 *)(iVar4 - iStack_4);
        ppiVar7 = &piStack_14;
        if ((int4)piVar10 <= iVar4 - iStack_4) {
          ppiVar7 = apiStack_10;
        }
        piVar10 = *ppiVar7;
        piStack_14 = piVar10;
        cVar9 = (char)a1;
      }
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xec))))((int4)(this),(int4)(0x40))&0xff)!=0);
      if ((!bVar3) || (cVar9 != '\0')) {
        iVar4 = *this;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this),(int4)(9));
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(this),(int4)((int4 *)apiStack_10),(int4)(iVar5));
        iStack_8 = *piVar6;
        iStack_4 = piVar6[1];
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_8));
        a1 = (int4 *)(iVar4 - iStack_4);
        ppiVar7 = &piStack_14;
        if ((int4)piVar10 <= (int4)a1) {
          ppiVar7 = &a1;
        }
        piVar10 = *ppiVar7;
      }
      if (0 < (int4)piVar10) {
        piVar1[1] = piVar1[1] + (int4)piVar10;
        piVar1[3] = piVar1[3] + (int4)piVar10;
      }
    }
  }
  iVar5 = Get_ShlGlobals();
  iVar4 = piVar1[2];
  if (iVar4 < *(int4 *)(iVar5 + 0x2ac)) {
    iVar5 = Get_ShlGlobals();
    iVar5 = *(int4 *)(iVar5 + 0x2ac) - iVar4;
    *piVar1 = *piVar1 + iVar5;
    piVar1[2] = iVar4 + iVar5;
  }
  iVar5 = Get_ShlGlobals();
  iVar4 = piVar1[3];
  if (iVar4 < *(int4 *)(iVar5 + 0x2b0)) {
    iVar5 = Get_ShlGlobals();
    iVar5 = *(int4 *)(iVar5 + 0x2b0) - iVar4;
    piVar1[1] = piVar1[1] + iVar5;
    piVar1[3] = iVar4 + iVar5;
  }
  iVar5 = Get_ShlGlobals();
  iVar4 = *piVar1;
  if (*(int4 *)(iVar5 + 0x2b4) < iVar4) {
    iVar5 = Get_ShlGlobals();
    iVar5 = *(int4 *)(iVar5 + 0x2b4) - iVar4;
    *piVar1 = iVar4 + iVar5;
    piVar1[2] = piVar1[2] + iVar5;
  }
  iVar5 = Get_ShlGlobals();
  iVar4 = piVar1[1];
  if (*(int4 *)(iVar5 + 0x2b8) < iVar4) {
    iVar5 = Get_ShlGlobals();
    iVar5 = *(int4 *)(iVar5 + 0x2b8) - iVar4;
    piVar1[1] = iVar4 + iVar5;
    piVar1[3] = piVar1[3] + iVar5;
  }
  return;
}
#undef piRam0066a820
#undef piStack_14
#undef apiStack_10
#undef iStack_8
#undef iStack_4

/* 486190 */
extern int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1);
extern void __thiscall XBallzData__ReleaseRawFramePtr(int4 *this, int4 a1);
bool __thiscall ScriptSprite__GetIfPawIsInAir(int4 *this, int4 a1);
bool __thiscall ScriptSprite__GetIfPawIsInAir(int4 *this, int4 a1)

{
  uint2 uVar1;
  int4 a1_00;
  int4 *this_00;
  int4 iVar2;
  
  a1_00 = this[0xc6e];
  this_00 = (int4 *)this[0xc20];
  iVar2 = XBallzData__GetRawFramePtr(this_00,a1_00);
  uVar1 = *(uint2 *)(iVar2 + 0xc);
  XBallzData__ReleaseRawFramePtr(this_00,a1_00);
  return ((uint4)uVar1 & a1) != 0;
}

/* 4861d0 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall ScriptSprite__CheckForFootstepCues(int4 *this, uint4 a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
void __thiscall ScriptSprite__CheckForFootstepCues(int4 *this, uint4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  bool bVar6;
  uint4 uVar7;



  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 100))))((int4)(this));
  bVar6 = (char)iVar1 == '\0';
  (*(uint1*)((char*)&iStack_10+0)) = bVar6;
  iStack_10 = CONCAT31((((uint4)iStack_10>>8)&0xffffff),bVar6);
  bVar6 = ScriptSprite__IsCued(this,0x13);
  iVar1 = iStack_10;
  if (bVar6) {
code_r0x00486205:
    iVar5 = *this;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this),(int4)(6));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this),(int4)(&iStack_10),(int4)(iVar2));
    piVar4 = piRam0066a820;
    iVar5 = *piRam0066a820;
    iVar2 = iVar1;
    bVar6 = ScriptSprite__IsCued(this,0x13);
    uVar7 = (uint4)!bVar6;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x18))))((int4)(this));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x10c))))((int4)(piVar4),(int4)((int4)&iStack_10),(int4)(iVar3),(int4)(uVar7),(int4)(iVar2));
  }
  else {
    bVar6 = ScriptSprite__IsCued(this,0x17);
    if (bVar6) goto code_r0x00486205;
  }
  bVar6 = ScriptSprite__IsCued(this,0x14);
  if (bVar6) {
code_r0x00486266:
    iVar5 = *this;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this),(int4)(7));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this),(int4)(&iStack_10),(int4)(iVar2));
    piVar4 = piRam0066a820;
    iVar5 = *piRam0066a820;
    iVar2 = iVar1;
    bVar6 = ScriptSprite__IsCued(this,0x14);
    uVar7 = (uint4)!bVar6;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x18))))((int4)(this));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x10c))))((int4)(piVar4),(int4)((int4)&iStack_10),(int4)(iVar3),(int4)(uVar7),(int4)(iVar2));
  }
  else {
    bVar6 = ScriptSprite__IsCued(this,0x18);
    if (bVar6) goto code_r0x00486266;
  }
  bVar6 = ScriptSprite__IsCued(this,0x15);
  if (bVar6) {
code_r0x004862c7:
    iVar5 = *this;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this),(int4)(8));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this),(int4)(&iStack_10),(int4)(iVar2));
    piVar4 = piRam0066a820;
    iVar5 = *piRam0066a820;
    iVar2 = iVar1;
    bVar6 = ScriptSprite__IsCued(this,0x15);
    uVar7 = (uint4)!bVar6;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x18))))((int4)(this));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x10c))))((int4)(piVar4),(int4)((int4)&iStack_10),(int4)(iVar3),(int4)(uVar7),(int4)(iVar2));
  }
  else {
    bVar6 = ScriptSprite__IsCued(this,0x19);
    if (bVar6) goto code_r0x004862c7;
  }
  bVar6 = ScriptSprite__IsCued(this,0x16);
  if (!bVar6) {
    bVar6 = ScriptSprite__IsCued(this,0x1a);
    if (!bVar6) goto code_r0x0048636f;
  }
  iVar5 = *this;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this),(int4)(9));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this),(int4)(&iStack_10),(int4)(iVar2));
  piVar4 = piRam0066a820;
  iVar5 = *piRam0066a820;
  iVar2 = iVar1;
  bVar6 = ScriptSprite__IsCued(this,0x16);
  uVar7 = (uint4)!bVar6;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x18))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x10c))))((int4)(piVar4),(int4)((int4)&iStack_10),(int4)(iVar3),(int4)(uVar7),(int4)(iVar2));
code_r0x0048636f:
  bVar6 = ScriptSprite__IsCued(this,0x1b);
  if (bVar6) {
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)axStack_8));
    iStack_10 = *piVar4;
    iVar5 = *this;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x28))))((int4)(this));
    piVar4 = piRam0066a820;
    xStack_c = *(xunknown4 *)(iVar5 + 0xc);
    iVar5 = *this;
    iVar2 = *piRam0066a820;
    iVar3 = 2;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x18))))((int4)(this));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x10c))))((int4)(piVar4),(int4)((int4)&iStack_10),(int4)(iVar5),(int4)(iVar3),(int4)(iVar1));
  }
  return;
}
#undef piRam0066a820
#undef iStack_10
#undef xStack_c
#undef axStack_8

/* 4824f0 */
extern void __thiscall Fudger__SetSwingTarget(int4 *this, int4 a1, bool a2, int4 a3, float8 a4);
void __thiscall ScriptSprite__UpdateSwing(int4 *this);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall ScriptSprite__UpdateSwing(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;



  
  piVar1 = (int4 *)this[0xcd9];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x34))))((int4)(piVar1),(int4)((int4)&iStack_8));
    if (*(char *)((int4)this + 0x2d3a) != '\0') {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      piVar1 = this + 0xb4f;
      iVar2 = *piVar1;
      iVar3 = (*(int4 *)(iVar3 + 0xc) - *(int4 *)(iVar3 + 4)) / 2;
      iStack_c = iVar3;
      piVar4 = piVar1;
      if (iVar2 <= iVar3) {
        piVar4 = &iStack_c;
      }
      *piVar1 = *piVar4;
    }
    Fudger__SetSwingTarget
              (this + 0xa6,-iStack_8,SUB41(this[0xb4e],0),this[0xb4f],*(float8 *)(this + 0xb50));
    Fudger__SetSwingTarget
              (this + 0xd4,-(iStack_4 / *(int4 *)(this[0xc20] + 0x9a1c)),
               *(bool *)((int4)this + 0x2d39),this[0xb4f],*(float8 *)(this + 0xb50));
  }
  return;
}
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4825c0 */
extern void __thiscall XBallz__MoveFrameRect(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern int4 __thiscall BallState__op(int4 *this, int4 *a1);
void __thiscall ScriptSprite__PopScriptLight(int4 *this);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
void __thiscall ScriptSprite__PopScriptLight(int4 *this)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *a2;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  bool bVar6;







  
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_20 = *piVar2;
  iStack_1c = piVar2[1];
  iStack_18 = piVar2[2];
  iStack_14 = piVar2[3];
  iStack_c = piVar2[1];
  iVar3 = *piVar2;
  iStack_8 = piVar2[2];
  iStack_4 = piVar2[3];
  iVar1 = this[0xcd9];
  if (iVar1 != 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x128))))((int4)(this));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x124))))((int4)(this));
  piVar2 = this + 0xc21;
  a2 = this + 0xc6e;
  XBallz__MoveFrameRect((int4 *)this[0xc20],&iStack_20,a2,piVar2);
  this[0xc22] = this[0xc6f];
  if ((((iStack_20 == iVar3) && (iStack_1c == iStack_c)) && (iStack_18 == iStack_8)) &&
     (iStack_14 == iStack_4)) {
    iVar3 = 0x39;
    bVar6 = true;
    piVar4 = piVar2;
    piVar5 = a2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *piVar4 == *piVar5;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (bVar6);
    if (bVar6) goto code_r0x00482697;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)(&iStack_20));
code_r0x00482697:
  iVar3 = 0x39;
  bVar6 = true;
  piVar4 = piVar2;
  piVar5 = a2;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *piVar4 == *piVar5;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  } while (bVar6);
  *(bool *)(this + 0xb52) = !bVar6;
  BallState__op(piVar2,a2);
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4826c0 */
extern void __thiscall ScriptSprite__UnloadDownloadedScripts(int4 *this);
extern void __thiscall Stack__Skip(int4 *this, int4 a1);
extern void __thiscall Fudger__Reset(int4 *this);
extern void __thiscall ScriptSprite__ResetEyes(int4 *this);
extern void __thiscall XBallz__MoveFrameRectBall(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __thiscall ScriptSprite__GetGlueBall(int4 *this, int4 a1);
extern void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
extern void __thiscall Fudger__SetDefaultAimRate(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall ScriptSprite__InitializeThrowRequest(int4 *this, int4 *a1);
extern void __thiscall ScriptSprite__SetLastScriptIndex(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall ScriptSprite__WalkFramesBackwards(int4 *this, int4 *a1, int4 a2);
extern void __thiscall ScriptSprite__UpdateRequestedFudgerList(int4 *this, int4 a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __thiscall Fudger__InternalUpdate(int4 *this, int4 a1);
extern void __thiscall ScriptSprite__InitializeAlignRequest(int4 *this, int4 *a1);
extern void __thiscall ScriptSprite__SkipToEndOfLoop(int4 *this, int4 *a1);
extern int4 __thiscall XBallz__GetRawOffset(int4 *this, int4 *ret, int4 a1, int4 a2, int4 a3);
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern bool __thiscall ScriptSprite__PushTransitionToAction(int4 *this, int4 a1);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern void __thiscall Fudger__Suspend(int4 *this);
extern void __thiscall ScriptSprite__ResetHeadEyes(int4 *this);
extern bool __thiscall ScriptSprite__HandleSoundVerb(int4 *this, int4 a1, int4 *a2);
extern void __thiscall XBallz__MoveFrameRect(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern int4 __thiscall XBallzData__CheckAlignment(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall XBallzData__GetAlignment(int4 *this, int4 a1);
extern int4 __thiscall ScriptSprite__GetOtherPetPtr_CanReturnNull(int4 *this);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __thiscall XBallzData___GetRealData(int4 *this, int4 a1, bool a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall Stack__InsertElement(int4 *this, int4 a1, int4 a2);
extern void __thiscall Fudger__Resume(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Fudger__SetupAlign(int4 *this, int4 a1);
extern void __thiscall ScriptSprite__ProcessAlignRequest(int4 *this, int4 *a1);
int4 __thiscall ScriptSprite__PopScript(int4 *this);
#define iStack_5c (*(int4 *)(_stk+0))
#define iStack_58 (*(int4 *)(_stk+4))
#define iStack_54 (*(int4 *)(_stk+8))
#define iStack_50 (*(int4 *)(_stk+12))
#define uStack_4c (*(uint4 *)(_stk+16))
#define iStack_48 (*(int4 *)(_stk+20))
#define apiStack_44 (*(int4 *(*) [2])(_stk+24))
#define apiStack_3c (*(int4 *(*) [2])(_stk+32))
#define iStack_34 (*(int4 *)(_stk+40))
#define iStack_30 (*(int4 *)(_stk+44))
#define aiStack_2c (*(int4 (*) [3])(_stk+48))
#define iStack_20 (*(int4 *)(_stk+60))
#define iStack_1c (*(int4 *)(_stk+64))
#define iStack_18 (*(int4 *)(_stk+68))
#define iStack_14 (*(int4 *)(_stk+72))
#define iStack_10 (*(int4 *)(_stk+76))
#define iStack_c (*(int4 *)(_stk+80))
#define iStack_8 (*(int4 *)(_stk+84))
#define iStack_4 (*(int4 *)(_stk+88))
int4 __thiscall ScriptSprite__PopScript(int4 *this)

{
  char _stk[92] __attribute__((aligned(4)));

  int4 **ppiVar1;
  char cVar2;
  int4 *this_00;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  xunknown1 xVar6;
  bool bVar7;
  int4 *piVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 *piVar13;
  int4 **ppiVar14;
  int4 iVar15;
  xunknown4 extraout_ECX=0;
  xunknown4 xVar16;
  int4 *extraout_ECX_00=0;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  int4 *this_05;
  int4 *this_06;
  int4 *this_07;
  int4 *this_08;
  int4 *this_09;
  int4 *this_10;
  int4 *this_11;
  int4 *this_12;
  uint4 uVar17;



















  
  iStack_54 = -1;
  piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_20 = *piVar8;
  bVar4 = false;
  bVar5 = false;
  iStack_1c = piVar8[1];
  bVar3 = false;
  iStack_18 = piVar8[2];
  iStack_14 = piVar8[3];
  cVar2 = *(char *)((int4)this + 0x2d49);
  if (cVar2 == '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x120))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  }
  *(xunknown1 *)((int4)this + 0x2d49) = 0;
  this[0xc1a] = 0;
  this[0xc1b] = 0;
code_r0x0048272f:
  while( true ) {
    if (*(int4 *)(this[0xd06] + 0x90) <= *(int4 *)(this[0xd06] + 0x98)) {
      do {
        if (this[0xb59] == 0) goto code_r0x00484a86;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 300))))((int4)(this));
      } while (*(int4 *)(this[0xd06] + 0x90) <= *(int4 *)(this[0xd06] + 0x98));
    }
    piVar8 = (int4 *)this[0xd06];
    iStack_58 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iStack_58 == 0x4000002f) {
      iStack_58 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    if (0x3fffffff < iStack_58) break;
    if ((char)this[0xb58] == '\0') {
      this[0xc6e] = iStack_58;
      goto code_r0x00484a86;
    }
    piVar8 = this + 0xc21;
    piVar13 = this + 0xc6e;
    *(xunknown1 *)(this + 0xb58) = 0;
    XBallz__MoveFrameRect((int4 *)this[0xc20],&iStack_20,piVar13,piVar8);
    *piVar13 = iStack_58;
    iVar12 = XBallzData__CheckAlignment((int4 *)this[0xc20],iStack_58,*piVar8);
    if ((6 < iVar12) || (iVar12 < -6)) {
      iVar12 = NormalizeAngleFunc(this[0xc7e] + iVar12);
      this[0xc7e] = iVar12;
      if (bVar3) {
        Fudger__SetAimTarget(this + 0x102,-this[0xc7e]);
      }
    }
    this_00 = (int4 *)this[0xc20];
    iVar12 = ScriptSprite__GetGlueBall(this,-1);
    XBallz__MoveFrameRectBall(this_00,&iStack_20,piVar13,piVar8,iVar12);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x120))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
  }
  switch((int4)(iStack_58)) {
  case 0x40000000:
  case 0x40000006:
  case 0x40000020:
  case 0x40000063:
    goto code_r0x0048272f;
  case 0x40000001:
    iVar12 = this[0xc0c];
    if (-1 < iVar12) {
      if (iVar12 < this[0xce9]) {
        iVar15 = this[0xce8];
        iVar10 = iVar12 << 5;
      }
      else {
        iVar15 = this[0xceb];
        iVar10 = (iVar12 + -100000) * 0x20;
      }
      if (*(int4 *)(iVar10 + iVar15 + 0xc) != *(int4 *)((int4)this + 0x301e)) {
        if (iVar12 < this[0xce9]) {
          iVar15 = this[0xce8];
          iVar12 = iVar12 << 5;
        }
        else {
          iVar15 = this[0xceb];
          iVar12 = (iVar12 + -100000) * 0x20;
        }
        this[0xc0b] = *(int4 *)(iVar12 + iVar15 + 0xc);
      }
      if (this[0xb59] == 0) {
        this[0x76] = 0;
        piVar8 = (int4 *)ScriptSprite__GetOtherPetPtr_CanReturnNull(this);
        if ((piVar8 != (int4 *)0x0) && (piVar8[0x76] == 2)) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0xa0))))((int4)(piVar8),(int4)((int4)this));
        }
      }
    }
    *(xunknown1 *)(this + 0xc05) = 1;
    *(xunknown1 *)(this + 0x85) = 1;
    this[0xc13] = -2;
    if ((*(char *)((int4)this + 0x3389) != '\0') && (this[0xcbb] == 0)) {
      iVar12 = this[0xc0c];
      if ((iVar12 < 0) || (this[0xce7] <= iVar12)) {
code_r0x00482b10:
        xVar6 = 0;
      }
      else {
        if (iVar12 < this[0xce9]) {
          iVar15 = this[0xce8];
          iVar12 = iVar12 << 5;
        }
        else {
          iVar15 = this[0xceb];
          iVar12 = (iVar12 + -100000) * 0x20;
        }
        if (*(int2 *)(iVar12 + iVar15 + 0x1a) != 0) goto code_r0x00482b10;
        piVar8 = (int4 *)this[0xc20];
        if ((piVar8[0x5f] != 0) &&
           (iVar12 = XBallzData___GetRealData(piVar8,this[0xc21],false), iVar12 == piVar8[0x5f]))
        goto code_r0x00482b10;
        piVar8 = (int4 *)this[0xc20];
        xVar16 = 0;
        if (piVar8[0x5f] != 0) {
          iVar12 = XBallzData___GetRealData(piVar8,this[0xc6e],false);
          xVar16 = extraout_ECX;
          if (iVar12 == piVar8[0x5f]) goto code_r0x00482b10;
        }
        piVar8 = (int4 *)CONCAT31((unkint3)((uint4)xVar16 >> 8),(char)this[0xce2]);
        xVar6 = 1;
        if ((char)this[0xce2] != '\0') {
          if ((this[0xb59] == 0) &&
             (piVar8 = *(int4 **)(this[0xd06] + 0x90), (int4)piVar8 <= *(int4 *)(this[0xd06] + 0x98)
             )) {
            AffinityDescriptor__dtor(piVar8);
            ScriptSprite__UnloadDownloadedScripts(this);
            this[0xc0c] = -1;
          }
          else {
            AffinityDescriptor__dtor(piVar8);
            this[0xc0c] = -1;
          }
          goto code_r0x0048272f;
        }
      }
      *(xunknown1 *)(this + 0xce2) = xVar6;
    }
    this[0xc0c] = -1;
    goto code_r0x0048272f;
  case 0x40000002:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    this[0xc0c] = iVar12;
    this[0xbe5] = 0;
    if (iVar12 < this[0xce9]) {
      iVar15 = this[0xce8];
      iVar10 = iVar12 << 5;
    }
    else {
      iVar15 = this[0xceb];
      iVar10 = (iVar12 + -100000) * 0x20;
    }
    *(bool *)(this + 0xc05) = *(int2 *)(iVar10 + iVar15 + 0x10) == -2;
    if (iVar12 < this[0xce9]) {
      iVar15 = this[0xce8];
      iVar10 = iVar12 << 5;
    }
    else {
      iVar15 = this[0xceb];
      iVar10 = (iVar12 + -100000) * 0x20;
    }
    if (*(int4 *)(iVar10 + iVar15 + 8) != *(int4 *)((int4)this + 0x301e)) {
      if (iVar12 < this[0xce9]) {
        iVar15 = this[0xce8];
        iVar10 = iVar12 << 5;
      }
      else {
        iVar15 = this[0xceb];
        iVar10 = (iVar12 + -100000) * 0x20;
      }
      this[0xc0b] = *(int4 *)(iVar10 + iVar15 + 8);
    }
    if (this[0x76] == 0) {
      if (iVar12 < this[0xce9]) {
        iVar15 = this[0xce8];
        iVar12 = iVar12 << 5;
      }
      else {
        iVar15 = this[0xceb];
        iVar12 = (iVar12 + -100000) * 0x20;
      }
      switch(*(xunknown2 *)(iVar12 + iVar15 + 0x16)) {
      case 1:
code_r0x004828f8:
        this[0x76] = 4;
        break;
      case 2:
        iVar12 = ScriptSprite__GetOtherPetPtr_CanReturnNull(this);
        iVar12 = *(int4 *)(iVar12 + 0x1d8);
        if (iVar12 == 3) goto code_r0x004828f8;
        if (iVar12 != 4) {
          if (iVar12 == 5) {
            iVar12 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            uVar17 = iVar12 >> 2 & 0x80000001;
            if ((int4)uVar17 < 0) {
              uVar17 = (uVar17 - 1 | 0xfffffffe) + 1;
            }
            this[0x76] = (uVar17 != 0) + 3;
          }
          break;
        }
      case 0:
        this[0x76] = 3;
        break;
      case 3:
        this[0x76] = 0;
      }
    }
    goto code_r0x0048272f;
  case 0x40000003:
    *(xunknown1 *)(this + 0xb58) = 1;
    goto code_r0x0048272f;
  case 0x40000004:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    this[0xb72] = iVar12;
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    this[0xb73] = iVar12;
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    this[0xb74] = iVar12;
    bVar4 = false;
    *(xunknown1 *)((int4)this + 0x2dc5) = 1;
    goto code_r0x0048272f;
  case 0x40000005:
    if (*(char *)((int4)this + 0x2dc5) != '\0') {
      bVar4 = true;
      *(xunknown1 *)((int4)this + 0x2dc5) = 0;
    }
    goto code_r0x0048272f;
  case 0x40000007:
    this[0xb72] = -0xc;
    *(xunknown1 *)((int4)this + 0x2dc5) = 1;
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if ((int4 *)*piVar8 != (int4 *)0x0) {
        Fudger__SetupAlign((int4 *)*piVar8,iVar15);
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x40000008:
    goto code_r0x004849e4;
  case 0x40000009:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    this[0xc1a] = this[0xc1a] | 1 << ((uint1)iVar12 & 0x1f);
    goto code_r0x0048272f;
  case 0x4000000a:
    piVar8 = (int4 *)this[0xd06];
    if (*(int4 *)(piVar8[0x27] + piVar8[0x26] * 4) == 0x4000002f) {
      Stack__ResolveRand(piVar8);
      AffinityDescriptor__dtor(this_11);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
      AffinityDescriptor__dtor(piVar8);
    }
    goto code_r0x0048272f;
  case 0x4000000b:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if (*piVar8 != 0) {
        *(xunknown1 *)(*piVar8 + 0x34) = 1;
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x4000000c:
    piVar8 = this + 0xcd6;
    break;
  case 0x4000000d:
    goto code_r0x00482e25;
  case 0x4000000e:
    piVar8 = (int4 *)this[0xd06];
    if (*(int4 *)(piVar8[0x27] + piVar8[0x26] * 4) == 0x4000002f) {
      Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
code_r0x00482e25:
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x118))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
    this[0x76] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0xa0))))((int4)(piVar8),(int4)((int4)this));
    goto code_r0x0048272f;
  case 0x4000000f:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if (*piVar8 != 0) {
        *(xunknown1 *)(*piVar8 + 0x34) = 0;
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x40000010:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x118))))((int4)(this),(int4)(iVar12));
    piVar8 = this + 0xcd6;
    if (iVar12 != this[0xcd9]) {
      if ((int4 *)this[0xcd7] != piVar8) {
        XDLink__Detach(piVar8);
      }
      this[0xcd9] = iVar12;
      if (iVar12 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar12 + 0x130) + 4) + 0x130 + iVar12))
        ;
      }
    }
    if (*(char *)((int4)this + 0x2d3a) != '\0') {
      iVar12 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      this[0xb4f] = (*(int4 *)(iVar12 + 0xc) - *(int4 *)(iVar12 + 4)) / 2;
    }
    goto code_r0x0048272f;
  case 0x40000011:
  case 0x40000012:
    iVar12 = this[0xbf0];
    if (iVar12 != 0) {
      if (this[iVar12 + 0xbe6] != 999) {
        this[iVar12 + 0xbe6] = this[iVar12 + 0xbe6] + -1;
      }
      iVar12 = this[0xbf0];
      if (this[iVar12 + 0xbe6] < 1) {
        this[0xbf0] = iVar12 + -1;
      }
      else {
        *(int4 *)(this[0xd06] + 0x98) = this[iVar12 + 0xbf1];
        if (iStack_58 == 0x40000012) goto code_r0x00483900;
      }
    }
    goto code_r0x0048272f;
  case 0x40000013:
  case 0x40000014:
    if (iStack_58 == 0x40000014) {
      piVar8 = (int4 *)this[0xd06];
      iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
      if (iVar12 == 0x4000002f) {
        iVar12 = Stack__ResolveRand(piVar8);
        iStack_54 = ScriptSprite__GetGlueBall(this,iVar12);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
        iStack_54 = ScriptSprite__GetGlueBall(this,iVar12);
      }
    }
    else {
code_r0x00483900:
      iStack_54 = ScriptSprite__GetGlueBall(this,-1);
    }
    goto code_r0x0048272f;
  default:
    bVar7 = ScriptSprite__HandleSoundVerb(this,iStack_58,(int4 *)this[0xd06]);
    if (!bVar7) {
      AffinityDescriptor__dtor(this_12);
    }
    goto code_r0x0048272f;
  case 0x40000017:
    ScriptSprite__ResetHeadEyes(this);
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iStack_34 = iVar12;
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    iVar12 = *this;
    iStack_30 = iVar15;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar12 + 0xc4))))((int4)(this),(int4)(&iStack_34),(int4)(0));
    piVar8 = this + 0xcde;
    break;
  case 0x40000018:
    ScriptSprite__ResetEyes(this);
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iStack_34 = iVar12;
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    iVar12 = *this;
    iStack_30 = iVar15;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar12 + 200))))((int4)(this),(int4)(&iStack_34));
    piVar8 = this + 0xcde;
    break;
  case 0x40000019:
    ScriptSprite__ResetHeadEyes(this);
    iVar12 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar15 = Get_ShlGlobals();
    iVar10 = Get_ShlGlobals();
    iVar9 = Get_ShlGlobals();
    iStack_34 = *(int4 *)(iVar9 + 0x2ac) +
                (int4)(CONCAT44(iVar12 >> 0x1f,iVar12 >> 2) %
                      (int8)(*(int4 *)(iVar15 + 0x2b4) - *(int4 *)(iVar10 + 0x2ac)));
    iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar10 = Get_ShlGlobals();
    iVar9 = Get_ShlGlobals();
    iVar11 = Get_ShlGlobals();
    iVar12 = this[0xce1];
    iStack_30 = *(int4 *)(iVar11 + 0x2b0) +
                (int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) %
                      (int8)(*(int4 *)(iVar10 + 0x2b8) - *(int4 *)(iVar9 + 0x2b0)));
    piVar8 = this + 0xcde;
    if (iVar12 != 0) {
      if ((int4 *)this[0xcdf] != piVar8) {
        ((int4 *)this[0xcdf])[2] = this[0xce0];
        *(int4 *)(this[0xce0] + 4) = this[0xcdf];
        this[0xce0] = (int4)piVar8;
        this[0xcdf] = (int4)piVar8;
      }
      this[0xce1] = 0;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xc4))))((int4)(this),(int4)(&iStack_34),(int4)(0));
    goto code_r0x0048272f;
  case 0x4000001a:
    ScriptSprite__ResetEyes(this);
    iVar12 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar15 = Get_ShlGlobals();
    iVar10 = Get_ShlGlobals();
    iVar9 = Get_ShlGlobals();
    iStack_34 = *(int4 *)(iVar9 + 0x2ac) +
                (int4)(CONCAT44(iVar12 >> 0x1f,iVar12 >> 2) %
                      (int8)(*(int4 *)(iVar15 + 0x2b4) - *(int4 *)(iVar10 + 0x2ac)));
    iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar10 = Get_ShlGlobals();
    iVar9 = Get_ShlGlobals();
    iVar11 = Get_ShlGlobals();
    iVar12 = this[0xce1];
    iStack_30 = *(int4 *)(iVar11 + 0x2b0) +
                (int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) %
                      (int8)(*(int4 *)(iVar10 + 0x2b8) - *(int4 *)(iVar9 + 0x2b0)));
    piVar8 = this + 0xcde;
    if (iVar12 != 0) {
      if ((int4 *)this[0xcdf] != piVar8) {
        ((int4 *)this[0xcdf])[2] = this[0xce0];
        *(int4 *)(this[0xce0] + 4) = this[0xcdf];
        this[0xce0] = (int4)piVar8;
        this[0xcdf] = (int4)piVar8;
      }
      this[0xce1] = 0;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 200))))((int4)(this),(int4)(&iStack_34));
    goto code_r0x0048272f;
  case 0x4000001b:
  case 0x4000001c:
    ScriptSprite__ResetHeadEyes(this);
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x118))))((int4)(this),(int4)(iVar12));
    piVar8 = this + 0xcde;
    if (iVar12 != this[0xce1]) {
      if ((int4 *)this[0xcdf] != piVar8) {
        ((int4 *)this[0xcdf])[2] = this[0xce0];
        *(int4 *)(this[0xce0] + 4) = this[0xcdf];
        this[0xce0] = (int4)piVar8;
        this[0xcdf] = (int4)piVar8;
      }
      this[0xce1] = iVar12;
      if (iVar12 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar12 + 0x130) + 4) + 0x130 + iVar12))
        ;
      }
    }
    if ((this[0xce1] == 0) &&
       (iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x118))))((int4)(this),(int4)(((int4)(true)&0xff)!=0)), iVar12 != this[0xce1])) {
      if ((int4 *)this[0xcdf] != piVar8) {
        ((int4 *)this[0xcdf])[2] = this[0xce0];
        *(int4 *)(this[0xce0] + 4) = this[0xcdf];
        this[0xce0] = (int4)piVar8;
        this[0xcdf] = (int4)piVar8;
      }
      this[0xce1] = iVar12;
      if (iVar12 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar12 + 0x130) + 4) + 0x130 + iVar12))
        ;
      }
    }
    *(bool *)(this + 0xc0d) = iStack_58 == 0x4000001c;
    goto code_r0x0048272f;
  case 0x4000001d:
    bVar3 = true;
    ScriptSprite__ResetHeadEyes(this);
    Fudger__SetAimTarget(this + 0x102,-this[0xc7e]);
    Fudger__SetAimTarget(this + 0x130,0);
    piVar8 = this + 0xcde;
    if (this[0xce1] != 0) {
      if ((int4 *)this[0xcdf] != piVar8) {
        ((int4 *)this[0xcdf])[2] = this[0xce0];
        *(int4 *)(this[0xce0] + 4) = this[0xcdf];
        this[0xce0] = (int4)piVar8;
        this[0xcdf] = (int4)piVar8;
      }
      this[0xce1] = 0;
    }
    this[0xc90] = 2;
    this[0xc8c] = 0;
    goto code_r0x0048272f;
  case 0x4000001e:
    ScriptSprite__ResetHeadEyes(this);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xc4))))((int4)(this),(int4)((int4 *)0x0),(int4)(0));
    piVar8 = this + 0xcde;
    if (this[0xce1] != 0) {
      if ((int4 *)this[0xcdf] != piVar8) {
        ((int4 *)this[0xcdf])[2] = this[0xce0];
        *(int4 *)(this[0xce0] + 4) = this[0xcdf];
        this[0xce0] = (int4)piVar8;
        this[0xcdf] = (int4)piVar8;
      }
      goto code_r0x0048429c;
    }
    goto code_r0x0048272f;
  case 0x4000001f:
    ScriptSprite__ResetEyes(this);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 200))))((int4)(this),(int4)((int4 *)0x0));
    piVar8 = this + 0xcde;
    if (this[0xce1] != 0) {
      if ((int4 *)this[0xcdf] == piVar8) {
code_r0x0048429c:
        this[0xce1] = 0;
      }
      else {
        ((int4 *)this[0xcdf])[2] = this[0xce0];
        *(int4 *)(this[0xce0] + 4) = this[0xcdf];
        this[0xce0] = (int4)piVar8;
        this[0xcdf] = (int4)piVar8;
        this[0xce1] = 0;
      }
    }
    goto code_r0x0048272f;
  case 0x40000021:
  case 0x4000005e:
  case 0x4000005f:
  case 0x40000060:
    goto code_r0x004837ca;
  case 0x40000022:
    goto code_r0x00484545;
  case 0x40000023:
    goto code_r0x0048451c;
  case 0x40000024:
    goto code_r0x00483792;
  case 0x40000025:
    goto code_r0x00483769;
  case 0x40000026:
    piVar8 = (int4 *)this[0xd06];
    if (*(int4 *)(piVar8[0x27] + piVar8[0x26] * 4) == 0x4000002f) {
      Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
code_r0x00483769:
    piVar8 = (int4 *)this[0xd06];
    if (*(int4 *)(piVar8[0x27] + piVar8[0x26] * 4) == 0x4000002f) {
      Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
code_r0x00483792:
    piVar8 = (int4 *)this[0xd06];
    if (*(int4 *)(piVar8[0x27] + piVar8[0x26] * 4) == 0x4000002f) {
      Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    goto code_r0x0048451c;
  case 0x40000027:
  case 0x40000028:
  case 0x40000029:
    piVar8 = (int4 *)this[0xd06];
    iStack_50 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iStack_50 == 0x4000002f) {
      iStack_50 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iStack_5c = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iStack_5c == 0x4000002f) {
      iStack_5c = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    iVar12 = this[0xd06];
    iVar15 = *(int4 *)(iVar12 + 0x84) + 1;
    *(int4 *)(iVar12 + 0x84) = iVar15;
    *(xunknown4 *)(iVar12 + 0x5c + iVar15 * 4) = *(xunknown4 *)(iVar12 + 0x98);
    piVar8 = (int4 *)this[0xd06];
    iStack_48 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iStack_48 == 0x4000002f) {
      iStack_48 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    apiStack_3c[0] = (int4 *)0x0;
    apiStack_44[0] = (int4 *)0x0;
    if (iStack_48 == 0x4000000d) {
code_r0x00483475:
      iVar12 = this[0xd06];
    }
    else {
      if (iStack_48 == 0x4000000e) {
        piVar8 = (int4 *)this[0xd06];
        piVar13 = *(int4 **)(piVar8[0x27] + piVar8[0x26] * 4);
        if (piVar13 == (int4 *)0x4000002f) {
          piVar13 = (int4 *)Stack__ResolveRand(piVar8);
        }
        else {
          piVar8[0x26] = piVar8[0x26] + 1;
        }
        apiStack_3c[0] = piVar13;
        goto code_r0x00483475;
      }
      iVar12 = this[0xd06];
      *(xunknown4 *)(iVar12 + 0x98) = *(xunknown4 *)(iVar12 + 0x5c + *(int4 *)(iVar12 + 0x84) * 4);
    }
    *(int4 *)(iVar12 + 0x84) = *(int4 *)(iVar12 + 0x84) + -1;
    if (0 < iStack_5c) {
      iVar12 = -1;
      iVar15 = -1;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x130))))((int4)(this));
      apiStack_44[0] = *(int4 **)(this[0xd06] + 0x90);
      if (iStack_58 == 0x40000028) {
        iVar10 = *(int4 *)(this[0xcff] + iStack_50 * 4);
        if (iVar10 < 0) {
          AffinityDescriptor__dtor(apiStack_44[0]);
          AffinityDescriptor__dtor(this_01);
          AffinityDescriptor__dtor(this_02);
          AffinityDescriptor__dtor(this_03);
          AffinityDescriptor__dtor(this_04);
        }
        else {
          iVar12 = iVar10;
        }
      }
      if (0 < iStack_5c) {
        iVar10 = iStack_5c;
        do {
          iVar15 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(iStack_50),(int4)(iVar12),(int4)(((int4)(false)&0xff)!=0));
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      if (iStack_58 == 0x40000029) {
        ScriptSprite__SetLastScriptIndex(this,iStack_50,iVar15);
        iVar12 = ScriptSprite__GetOtherPetPtr_CanReturnNull(this);
        if (iVar12 != 0) {
          piVar8 = (int4 *)ScriptSprite__GetOtherPetPtr_CanReturnNull(this);
          ScriptSprite__SetLastScriptIndex(piVar8,iStack_50,iVar15);
        }
      }
    }
    if (iStack_48 == 0x4000000d) {
      if (iStack_5c == 0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x130))))((int4)(this));
      }
code_r0x00483582:
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x4000000d),(int4)(0x40000063));
    }
    else if (iStack_48 == 0x4000000e) {
      iVar12 = this[0xd06];
      iVar15 = *(int4 *)(iVar12 + 0x84) + 1;
      *(int4 *)(iVar12 + 0x84) = iVar15;
      *(xunknown4 *)(iVar12 + 0x5c + iVar15 * 4) = *(xunknown4 *)(iVar12 + 0x98);
      *(int4 **)(this[0xd06] + 0x98) = apiStack_44[0];
      do {
        piVar8 = (int4 *)this[0xd06];
        iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
        if (iVar12 == 0x4000002f) {
          iVar12 = Stack__ResolveRand(piVar8);
        }
        else {
          piVar8[0x26] = piVar8[0x26] + 1;
        }
      } while ((0x3fffffff < iVar12) &&
              (Stack__Skip((int4 *)this[0xd06],*(int4 *)(iVar12 * 0x30 + A(0x641ae0))),
              *(int4 *)(this[0xd06] + 0x98) < *(int4 *)(this[0xd06] + 0x90)));
      iVar12 = this[0xd06];
      if (*(int4 *)(iVar12 + 0x90) <= (int4)*(int4 **)(iVar12 + 0x98)) {
        AffinityDescriptor__dtor(*(int4 **)(iVar12 + 0x98));
        AffinityDescriptor__dtor(this_05);
        AffinityDescriptor__dtor(this_06);
        AffinityDescriptor__dtor(this_07);
        AffinityDescriptor__dtor(this_08);
        AffinityDescriptor__dtor(this_09);
        iVar12 = this[0xd06];
        *(xunknown4 *)(iVar12 + 0x98) = *(xunknown4 *)(iVar12 + 0x5c + *(int4 *)(iVar12 + 0x84) * 4)
        ;
        *(int4 *)(iVar12 + 0x84) = *(int4 *)(iVar12 + 0x84) + -1;
        goto code_r0x00483582;
      }
      iVar15 = *(int4 *)(iVar12 + 0x98) + 1;
      *(xunknown4 *)(iVar12 + 0x98) = *(xunknown4 *)(iVar12 + 0x5c + *(int4 *)(iVar12 + 0x84) * 4);
      *(int4 *)(iVar12 + 0x84) = *(int4 *)(iVar12 + 0x84) + -1;
      iVar12 = ScriptSprite__WalkFramesBackwards(this,(int4 *)this[0xd06],(int4)apiStack_3c[0]);
      if (iVar12 < iVar15) {
        AffinityDescriptor__dtor(this_10);
        iVar12 = iVar15;
      }
      Stack__InsertElement((int4 *)this[0xd06],0x4000000d,iVar12);
    }
    if (iStack_5c != 0) {
      ScriptSprite__PushTransitionToNeutralPos(this,this[0xc0a]);
    }
    goto code_r0x0048272f;
  case 0x4000002a:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar10 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar10 == 0x4000002f) {
      iVar10 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(iVar12),(int4)(-1),(int4)(iVar15),(int4)(iVar10),(int4)(-1));
    goto code_r0x0048272f;
  case 0x4000002b:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar10 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar10 == 0x4000002f) {
      iVar10 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar9 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar9 == 0x4000002f) {
      iVar9 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(iVar12),(int4)(-1),(int4)(iVar15),(int4)(iVar10),(int4)(iVar9));
    goto code_r0x0048272f;
  case 0x4000002c:
  case 0x4000002d:
    piVar8 = (int4 *)this[0xd06];
    iStack_50 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iStack_50 == 0x4000002f) {
      iStack_50 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iStack_5c = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iStack_5c == 0x4000002f) {
      iStack_5c = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iStack_48 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iStack_48 == 0x4000002f) {
      iStack_48 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    if (iStack_58 == 0x4000002d) {
      piVar8 = (int4 *)this[0xd06];
      iVar10 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
      if (iVar10 == 0x4000002f) {
        iVar10 = Stack__ResolveRand(piVar8);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
      }
    }
    else {
      iVar10 = -1;
    }
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x11c))))((int4)(this),(int4)(iStack_50),(int4)(0));
    if (iVar9 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(iStack_48),(int4)(-1),(int4)(iVar12),(int4)(iVar15),(int4)(iVar10));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(iStack_5c),(int4)(-1),(int4)(iVar12),(int4)(iVar15),(int4)(iVar10));
    }
    goto code_r0x0048272f;
  case 0x4000002e:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x130))))((int4)(this));
    ScriptSprite__PushTransitionToAction(this,iVar12);
    goto code_r0x0048272f;
  case 0x40000030:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if ((int4 *)*piVar8 != (int4 *)0x0) {
        Fudger__Reset((int4 *)*piVar8);
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x40000031:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if ((int4 *)*piVar8 != (int4 *)0x0) {
        Fudger__Resume((int4 *)*piVar8);
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x40000032:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    if (iVar12 == -1) {
      iVar12 = 0;
      if (0 < this[0xb55]) {
        do {
          *(xunknown1 *)((int4)this + iVar12 + 0x2db8) = 0;
          iVar12 = iVar12 + 1;
        } while (iVar12 < this[0xb55]);
      }
    }
    else {
      *(xunknown1 *)(iVar12 + 0x2db8 + (int4)this) = 0;
    }
    goto code_r0x0048272f;
  case 0x40000036:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar10 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar10 == 0x4000002f) {
      iVar10 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    iVar10 = ScriptSprite__GetGlueBall(this,iVar10);
    piVar8 = (int4 *)XBallz__GetRawOffset((int4 *)this[0xc20],aiStack_2c,iVar12,iVar15,iVar10);
    this[0xc93] = *piVar8;
    this[0xc94] = piVar8[1];
    this[0xc95] = piVar8[2];
    goto code_r0x0048272f;
  case 0x40000037:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = (int4 *)this[0xd06];
    iVar12 = piVar8[0x26];
    piVar13 = *(int4 **)(piVar8[0x27] + iVar12 * 4);
    if (piVar13 == (int4 *)0x4000002f) {
      piVar8 = (int4 *)Stack__ResolveRand(piVar8);
      apiStack_44[0] = piVar8;
    }
    else {
      apiStack_44[0] = piVar13;
      piVar8[0x26] = iVar12 + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar12 = piVar8[0x26];
    piVar13 = *(int4 **)(piVar8[0x27] + iVar12 * 4);
    if (piVar13 == (int4 *)0x4000002f) {
      piVar8 = (int4 *)Stack__ResolveRand(piVar8);
      apiStack_3c[0] = piVar8;
    }
    else {
      apiStack_3c[0] = piVar13;
      piVar8[0x26] = iVar12 + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = this + 0xb12;
    iStack_48 = 0x3b;
    do {
      if ((int4 *)*piVar8 != (int4 *)0x0) {
        Fudger__SetDefaultAimRate
                  ((int4 *)*piVar8,(int4)apiStack_44[0],(int4)apiStack_3c[0],iVar12,iVar15);
      }
      piVar8 = piVar8 + 1;
      iStack_48 = iStack_48 + -1;
    } while (iStack_48 != 0);
    goto code_r0x0048272f;
  case 0x40000038:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if ((int4 *)*piVar8 != (int4 *)0x0) {
        Fudger__SetDriftTarget((int4 *)*piVar8,iVar15);
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x40000039:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if ((int4 *)*piVar8 != (int4 *)0x0) {
        Fudger__SetAimRate((int4 *)*piVar8,iVar15);
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x4000003a:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if ((int4 *)*piVar8 != (int4 *)0x0) {
        Fudger__SetAimTarget((int4 *)*piVar8,iVar15);
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x4000003b:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if ((int4 *)*piVar8 != (int4 *)0x0) {
        Fudger__SetFudgerNow((int4 *)*piVar8,iVar15);
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x4000003c:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    this[0xc0f] = iVar12;
    if (iVar12 < 1) {
      this[0xc0f] = this[0xc10];
    }
    goto code_r0x0048272f;
  case 0x4000003d:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
      this[0xc11] = iVar12;
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
      this[0xc11] = iVar12;
    }
    goto code_r0x0048272f;
  case 0x4000003e:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
      piVar8 = extraout_ECX_00;
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    if (iVar15 == -1) {
      AffinityDescriptor__dtor(piVar8);
    }
    else if (this[iVar15 + 0xb5a] < 0) {
      AffinityDescriptor__dtor((int4 *)this[iVar15 + 0xb5a]);
    }
    else {
      this[iVar15 + 0xb5a] = iVar12;
    }
    goto code_r0x0048272f;
  case 0x4000003f:
  case 0x40000040:
    if (iStack_58 == 0x4000003f) {
      iVar12 = this[0xc6e];
    }
    else {
      piVar8 = (int4 *)this[0xd06];
      iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
      if (iVar12 == 0x4000002f) {
        iVar12 = Stack__ResolveRand(piVar8);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
      }
    }
    piVar8 = (int4 *)this[0xd06];
    iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar15 == 0x4000002f) {
      iVar15 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    this[0xbe3] = iVar12;
    this[0xbe4] = iVar15;
    this[0xc93] = 0;
    this[0xc94] = 0;
    this[0xc95] = 0;
    goto code_r0x0048272f;
  case 0x40000041:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
      *(bool *)(this + 0xc12) = iVar12 != 0;
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
      *(bool *)(this + 0xc12) = iVar12 != 0;
    }
    goto code_r0x0048272f;
  case 0x40000042:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
      this[0xc13] = iVar12;
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
      this[0xc13] = iVar12;
    }
    goto code_r0x0048272f;
  case 0x40000054:
    ScriptSprite__GetOtherPetPtr_CanReturnNull(this);
    this[0x76] = 2;
    goto code_r0x0048272f;
  case 0x40000055:
  case 0x40000056:
  case 0x40000057:
  case 0x40000058:
  case 0x40000059:
  case 0x4000005a:
    switch((int4)(iStack_58)) {
    case 0x40000055:
      piVar8 = (int4 *)this[0xd06];
      uVar17 = *(uint4 *)(piVar8[0x27] + piVar8[0x26] * 4);
      if (uVar17 == 0x4000002f) {
        uVar17 = Stack__ResolveRand(piVar8);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
      }
      break;
    case 0x40000056:
      piVar8 = (int4 *)this[0xd06];
      iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
      if (iVar12 == 0x4000002f) {
        iVar12 = Stack__ResolveRand(piVar8);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
      }
      piVar8 = (int4 *)this[0xd06];
      iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
      if (iVar15 == 0x4000002f) {
        iVar15 = Stack__ResolveRand(piVar8);
        uVar17 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x11c))))((int4)(this),(int4)(iVar12),(int4)(iVar15));
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
        uVar17 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x11c))))((int4)(this),(int4)(iVar12),(int4)(iVar15));
      }
      break;
    case 0x40000057:
      piVar8 = (int4 *)this[0xd06];
      iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
      if (iVar12 == 0x4000002f) {
        iVar12 = Stack__ResolveRand(piVar8);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
      }
      iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar17 = (uint4)((int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100) < iVar12);
      break;
    case 0x40000058:
      piVar8 = (int4 *)ScriptSprite__GetOtherPetPtr_CanReturnNull(this);
      if ((piVar8[0x76] != 3) && (piVar8[0x76] != 4)) goto code_r0x00482cd6;
      uVar17 = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0xa0))))((int4)(piVar8),(int4)((int4)this));
      if (this[0x76] == 3) {
        this[0x76] = 1;
      }
      else if (this[0x76] == 4) {
        this[0x76] = 2;
      }
      break;
    case 0x40000059:
      uVar17 = (uint4)(this[this[0xbf0] + 0xbfb] == 0);
      this[this[0xbf0] + 0xbfb] = uVar17;
      break;
    case 0x4000005a:
code_r0x00482cd6:
      uVar17 = 999;
      if (iStack_58 == 0x4000005a) {
        ScriptSprite__GetOtherPetPtr_CanReturnNull(this);
        this[0x76] = 2;
      }
      iVar12 = this[0xd06];
      iVar15 = *(int4 *)(iVar12 + 0x84) + 1;
      *(int4 *)(iVar12 + 0x84) = iVar15;
      *(xunknown4 *)(iVar12 + 0x5c + iVar15 * 4) = *(xunknown4 *)(iVar12 + 0x98);
      ScriptSprite__SkipToEndOfLoop(this,(int4 *)this[0xd06]);
      this[0xc14] = this[0xb59];
      this[0xc15] = *(int4 *)(this[0xd06] + 0x98);
      this[0xc16] = this[0xc0b];
      iVar12 = this[0xd06];
      *(xunknown4 *)(iVar12 + 0x98) = *(xunknown4 *)(iVar12 + 0x5c + *(int4 *)(iVar12 + 0x84) * 4);
      *(int4 *)(iVar12 + 0x84) = *(int4 *)(iVar12 + 0x84) + -1;
      break;
    default:
      uVar17 = 0;
    }
    this[this[0xbf0] + 0xbfb] = uVar17;
    if (uVar17 == 0) {
      ScriptSprite__SkipToEndOfLoop(this,(int4 *)this[0xd06]);
    }
    else {
      iVar12 = this[0xbf0];
      this[0xbf0] = iVar12 + 1;
      this[iVar12 + 0xbe7] = uVar17;
      piVar8 = (int4 *)this[0xd06];
      this[this[0xbf0] + 0xbf1] = piVar8[0x26];
      if (9 < this[0xbf0]) {
        AffinityDescriptor__dtor(piVar8);
      }
    }
    goto code_r0x0048272f;
  case 0x4000005b:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if (*piVar8 != 0) {
        *(xunknown4 *)(*piVar8 + 8) = 0;
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x4000005c:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    ScriptSprite__UpdateRequestedFudgerList(this,iVar12);
    piVar8 = this + 0xb12;
    iVar12 = 0x3b;
    do {
      if ((int4 *)*piVar8 != (int4 *)0x0) {
        Fudger__Suspend((int4 *)*piVar8);
      }
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x0048272f;
  case 0x4000005d:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    if (iVar12 == -1) {
      iVar12 = 0;
      if (0 < this[0xb55]) {
        do {
          *(xunknown1 *)((int4)this + iVar12 + 0x2db8) = 1;
          iVar12 = iVar12 + 1;
        } while (iVar12 < this[0xb55]);
      }
    }
    else {
      *(xunknown1 *)(iVar12 + 0x2db8 + (int4)this) = 1;
    }
    goto code_r0x0048272f;
  case 0x40000061:
    piVar8 = (int4 *)this[0xd06];
    iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
    if (iVar12 == 0x4000002f) {
      iVar12 = Stack__ResolveRand(piVar8);
    }
    else {
      piVar8[0x26] = piVar8[0x26] + 1;
    }
    if (iVar12 == 0) {
      piVar8 = this + 0xcda;
      if (this[0xcdd] != 0) {
        if ((int4 *)this[0xcdb] != piVar8) {
          ((int4 *)this[0xcdb])[2] = this[0xcdc];
          *(int4 *)(this[0xcdc] + 4) = this[0xcdb];
          this[0xcdc] = (int4)piVar8;
          this[0xcdb] = (int4)piVar8;
        }
        this[0xcdd] = 0;
      }
code_r0x0048451c:
      piVar8 = (int4 *)this[0xd06];
      if (*(int4 *)(piVar8[0x27] + piVar8[0x26] * 4) == 0x4000002f) {
        Stack__ResolveRand(piVar8);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
      }
code_r0x00484545:
      piVar8 = (int4 *)this[0xd06];
      if (*(int4 *)(piVar8[0x27] + piVar8[0x26] * 4) == 0x4000002f) {
        Stack__ResolveRand(piVar8);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
      }
code_r0x004837ca:
      piVar8 = (int4 *)this[0xd06];
      if (*(int4 *)(piVar8[0x27] + piVar8[0x26] * 4) == 0x4000002f) {
        Stack__ResolveRand(piVar8);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
      }
    }
    else {
      iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x118))))((int4)(this),(int4)(iVar12));
      piVar8 = this + 0xcda;
      if (iVar12 != this[0xcdd]) {
        if ((int4 *)this[0xcdb] != piVar8) {
          ((int4 *)this[0xcdb])[2] = this[0xcdc];
          *(int4 *)(this[0xcdc] + 4) = this[0xcdb];
          this[0xcdc] = (int4)piVar8;
          this[0xcdb] = (int4)piVar8;
        }
        this[0xcdd] = iVar12;
        if (iVar12 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar12 + 0x130) + 4) + 0x130 + iVar12));
        }
      }
      piVar8 = (int4 *)this[0xd06];
      iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
      if (iVar12 == 0x4000002f) {
        iVar12 = Stack__ResolveRand(piVar8);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
      }
      this[0xc17] = iVar12;
      piVar8 = (int4 *)this[0xd06];
      iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
      if (iVar12 == 0x4000002f) {
        iVar12 = Stack__ResolveRand(piVar8);
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
      }
      this[0xc18] = iVar12;
      piVar8 = (int4 *)this[0xd06];
      iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
      if (iVar12 == 0x4000002f) {
        iVar12 = Stack__ResolveRand(piVar8);
        this[0xc19] = iVar12;
      }
      else {
        piVar8[0x26] = piVar8[0x26] + 1;
        this[0xc19] = iVar12;
      }
    }
    goto code_r0x0048272f;
  case 0x40000062:
    bVar5 = true;
    this[0xd6] = 0;
    this[0xa8] = 0;
    goto code_r0x0048272f;
  }
  if (piVar8[3] != 0) {
    if ((int4 *)piVar8[1] != piVar8) {
      XDLink__Detach(piVar8);
    }
    piVar8[3] = 0;
  }
  goto code_r0x0048272f;
code_r0x004849e4:
  piVar8 = (int4 *)this[0xd06];
  iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
  if (iVar12 == 0x4000002f) {
    iVar12 = Stack__ResolveRand(piVar8);
  }
  else {
    piVar8[0x26] = piVar8[0x26] + 1;
  }
  piVar8 = (int4 *)this[0xd06];
  iVar15 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
  if (iVar15 == 0x4000002f) {
    iVar15 = Stack__ResolveRand(piVar8);
  }
  else {
    piVar8[0x26] = piVar8[0x26] + 1;
  }
  piVar8 = (int4 *)this[0xd06];
  iVar10 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
  if (iVar10 == 0x4000002f) {
    iVar10 = Stack__ResolveRand(piVar8);
  }
  else {
    piVar8[0x26] = piVar8[0x26] + 1;
  }
  this[0xc6e] = iVar12;
  this[0xc91] = iVar15;
  this[0xc92] = iVar10;
code_r0x00484a86:
  this[0xbe5] = this[0xbe5] + 1;
  this[0xc96] = this[0xc13];
  bVar7 = *(int4 *)(this[0xd06] + 0x90) <= *(int4 *)(this[0xd06] + 0x98);
  if (bVar7) {
    this[0xc0a] = this[0xc0b];
  }
  uStack_4c = (uint4)bVar7;
  piVar8 = (int4 *)this[0xcdd];
  if (piVar8 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x34))))((int4)(piVar8),(int4)((int4)apiStack_3c));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc0))))((int4)(this),(int4)((int4 *)apiStack_3c));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xd0))))((int4)(this),(int4)(&iStack_10),(int4)(*(int4 *)(*(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184) + 0x874)),(int4)(this[0xc17]),(int4)(this[0xc18]),(int4)(this[0xc19]));
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xcdd] + 0x34))))((int4)((int4 *)this[0xcdd]),(int4)((int4)apiStack_44));
    apiStack_3c[0] = (int4 *)*piVar8;
    if ((((iStack_10 <= (int4)apiStack_3c[0]) && ((int4)apiStack_3c[0] < iStack_8)) &&
        (iStack_c <= piVar8[1])) && (piVar8[1] < iStack_4)) {
      uStack_4c = uStack_4c | 2;
    }
  }
  if (this[0xbe4] != 0) {
    this[0xc91] = this[0xbe3];
    this[0xc92] = this[0xbe4];
  }
  if ((this[0xb7d] != 0) && (this[0xb7d] == this[0xb7c])) {
    iStack_54 = ScriptSprite__GetGlueBall(this,this[0xbe2]);
    this[0xb7d] = this[0xb7d] + 1;
    this[0xc91] = -1;
    this[0xc92] = 0;
  }
  iVar12 = this[0xb7d];
  ppiVar1 = (int4 **)(this + 0xb7c);
  if (iVar12 < this[0xb7c]) {
    this[0xb7d] = iVar12 + 1;
    this[0xc91] = this[iVar12 + 0xb7e];
    if (this[0xb7d] == 1) {
      piVar8 = (int4 *)this[0xc20];
      iVar12 = ScriptSprite__GetGlueBall(this,this[0xbe2]);
      piVar8 = (int4 *)XBallz__GetRawOffset(piVar8,aiStack_2c,this[0xc6e],this[0xc91],iVar12);
      this[0xc93] = *piVar8;
      this[0xc94] = piVar8[1];
      this[0xc95] = piVar8[2];
      piVar13 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x98))))((int4)(this));
      piVar8 = *ppiVar1;
      apiStack_3c[0] = piVar13;
      ppiVar14 = ppiVar1;
      if ((int4)piVar13 <= (int4)piVar8) {
        ppiVar14 = apiStack_3c;
      }
      *ppiVar1 = *ppiVar14;
    }
    this[0xc92] = (this[0xb7d] * 100) / ((int4)*ppiVar1 + 1);
  }
  piVar8 = (int4 *)this[0xce1];
  if (piVar8 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x34))))((int4)(piVar8),(int4)((int4)apiStack_3c));
    if ((char)this[0xc0d] == '\0') {
      bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x58))))((int4)(this),(int4)((int4 *)this[0xce1]))&0xff)!=0);
      uVar17 = (uint4)bVar7;
      bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x54))))((int4)(this),(int4)((int4 *)this[0xce1]))&0xff)!=0);
      if (bVar7) {
        uVar17 = 0xffffffff;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xc4))))((int4)(this),(int4)((int4 *)apiStack_3c),(int4)(uVar17));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 200))))((int4)(this),(int4)((int4 *)apiStack_3c));
    }
  }
  if (this[0xcd9] != 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x128))))((int4)(this));
  }
  iStack_58 = 0;
  if (0 < this[0xb55]) {
    apiStack_3c[0] = this + 0xd07;
    do {
      piVar8 = apiStack_3c[0];
      if (-1 < apiStack_3c[0][-0x1ad]) {
        piVar13 = (int4 *)*apiStack_3c[0];
        if (piVar13[0x26] < piVar13[0x24]) {
          do {
            iVar12 = *(int4 *)(piVar13[0x27] + piVar13[0x26] * 4);
            if (iVar12 == 0x4000002f) {
              iVar12 = Stack__ResolveRand(piVar13);
            }
            else {
              piVar13[0x26] = piVar13[0x26] + 1;
            }
            if (iVar12 < 0x40000000) {
              piVar8[-0x6c] = piVar8[-0x1ad];
              piVar8[-0x67] = iVar12;
              goto code_r0x00485122;
            }
            switch((int4)(iVar12)) {
            case 0x40000009:
              piVar13 = (int4 *)*piVar8;
              iVar12 = *(int4 *)(piVar13[0x27] + piVar13[0x26] * 4);
              if (iVar12 == 0x4000002f) {
                iVar12 = Stack__ResolveRand(piVar13);
              }
              else {
                piVar13[0x26] = piVar13[0x26] + 1;
              }
              this[0xc1b] = this[0xc1b] | 1 << ((uint1)iVar12 & 0x1f);
              break;
            default:
              bVar7 = ScriptSprite__HandleSoundVerb(this,iVar12,(int4 *)*piVar8);
              if (!bVar7) {
                Stack__Skip((int4 *)*piVar8,*(int4 *)(iVar12 * 0x30 + A(0x641ae0)));
              }
              break;
            case 0x40000032:
            case 0x4000005d:
              piVar13 = (int4 *)this[0xd06];
              iVar15 = *(int4 *)(piVar13[0x27] + piVar13[0x26] * 4);
              if (iVar15 == 0x4000002f) {
                iVar15 = Stack__ResolveRand(piVar13);
              }
              else {
                piVar13[0x26] = piVar13[0x26] + 1;
              }
              if (iVar15 == -1) {
                iVar15 = iStack_58;
              }
              *(bool *)(iVar15 + 0x2db8 + (int4)this) = iVar12 == 0x4000005d;
              break;
            case 0x4000003e:
              piVar13 = (int4 *)*piVar8;
              iStack_50 = *(int4 *)(piVar13[0x27] + piVar13[0x26] * 4);
              if (iStack_50 == 0x4000002f) {
                iStack_50 = Stack__ResolveRand(piVar13);
              }
              else {
                piVar13[0x26] = piVar13[0x26] + 1;
              }
              piVar8 = (int4 *)*piVar8;
              iVar12 = *(int4 *)(piVar8[0x27] + piVar8[0x26] * 4);
              if (iVar12 == 0x4000002f) {
                iVar12 = Stack__ResolveRand(piVar8);
              }
              else {
                piVar8[0x26] = piVar8[0x26] + 1;
              }
              if (iVar12 == -1) {
                iVar12 = iStack_58;
              }
              if (iStack_50 == -1) {
                iVar15 = this[iVar12 + 0xd07];
                iVar10 = *(int4 *)(iVar15 + 0x84) + 1;
                *(int4 *)(iVar15 + 0x84) = iVar10;
                *(xunknown4 *)(iVar15 + 0x5c + iVar10 * 4) = *(xunknown4 *)(iVar15 + 0x98);
                for (iVar15 = *(int4 *)(this[iVar12 + 0xd07] + 0x90) -
                              *(int4 *)(this[iVar12 + 0xd07] + 0x98); iVar15 != 0;
                    iVar15 = iVar15 + (-1 - *(int4 *)(iStack_50 * 0x30 + A(0x641ae0)))) {
                  piVar8 = (int4 *)this[iVar12 + 0xd07];
                  iVar10 = piVar8[0x26];
                  if (piVar8[0x24] <= iVar10) {
                    iVar15 = 0;
                    break;
                  }
                  iStack_50 = *(int4 *)(piVar8[0x27] + iVar10 * 4);
                  if (iStack_50 == 0x4000002f) {
                    iStack_50 = Stack__ResolveRand(piVar8);
                  }
                  else {
                    piVar8[0x26] = iVar10 + 1;
                  }
                  if (iStack_50 < 0x40000000) break;
                  Stack__Skip((int4 *)this[iVar12 + 0xd07],*(int4 *)(iStack_50 * 0x30 + A(0x641ae0)));
                }
                iVar10 = this[iVar12 + 0xd07];
                *(xunknown4 *)(iVar10 + 0x98) =
                     *(xunknown4 *)(iVar10 + 0x5c + *(int4 *)(iVar10 + 0x84) * 4);
                *(int4 *)(iVar10 + 0x84) = *(int4 *)(iVar10 + 0x84) + -1;
                if (iVar15 == 0) {
                  iStack_50 = 0;
                }
              }
              this[iVar12 + 0xb5a] = iStack_50;
              piVar8 = apiStack_3c[0];
              break;
            case 0x40000056:
              piVar13 = (int4 *)*piVar8;
              iVar12 = *(int4 *)(piVar13[0x27] + piVar13[0x26] * 4);
              if (iVar12 == 0x4000002f) {
                iVar12 = Stack__ResolveRand(piVar13);
              }
              else {
                piVar13[0x26] = piVar13[0x26] + 1;
              }
              piVar13 = (int4 *)*piVar8;
              iVar15 = *(int4 *)(piVar13[0x27] + piVar13[0x26] * 4);
              if (iVar15 == 0x4000002f) {
                iVar15 = Stack__ResolveRand(piVar13);
              }
              else {
                piVar13[0x26] = piVar13[0x26] + 1;
              }
              iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x11c))))((int4)(this),(int4)(iVar12),(int4)(iVar15));
              piVar8[-0x19e] = iVar12;
              if (iVar12 == 0) {
                ScriptSprite__SkipToEndOfLoop(this,(int4 *)*piVar8);
              }
              break;
            case 0x40000059:
              if (piVar8[-0x19e] != 0) {
                ScriptSprite__SkipToEndOfLoop(this,(int4 *)*piVar8);
              }
            }
            piVar13 = (int4 *)*piVar8;
          } while (piVar13[0x26] < piVar13[0x24]);
          iVar12 = piVar8[-0x1a3] + -1;
          piVar8[-0x1a3] = iVar12;
          if (iVar12 < 1) {
            piVar8[-0x67] = -1;
            piVar8[-0x6c] = -1;
            piVar8[-0x1ad] = -1;
            piVar8[-0x1a8] = -1;
          }
          else {
            if (iVar12 == 0x3e6) {
              piVar8[-0x1a3] = 999;
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(piVar8[-0x1a8]),(int4)(-1),(int4)(piVar8[-0x1a3]),(int4)(iStack_58),(int4)(-1));
          }
        }
        else {
          iVar12 = apiStack_3c[0][-0x1a3] + -1;
          apiStack_3c[0][-0x1a3] = iVar12;
          if (iVar12 < 1) {
            apiStack_3c[0][-0x67] = -1;
            apiStack_3c[0][-0x6c] = -1;
            apiStack_3c[0][-0x1ad] = -1;
            apiStack_3c[0][-0x1a8] = -1;
            *(xunknown1 *)(iStack_58 + 0x2db8 + (int4)this) = 0;
          }
          else {
            if (iVar12 == 0x3e6) {
              apiStack_3c[0][-0x1a3] = 999;
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(apiStack_3c[0][-0x1a8]),(int4)(-1),(int4)(apiStack_3c[0][-0x1a3]),(int4)(iStack_58),(int4)(-1));
          }
        }
      }
code_r0x00485122:
      iVar12 = this[0xb55];
      iStack_58 = iStack_58 + 1;
      apiStack_3c[0] = piVar8 + 1;
    } while (iStack_58 < iVar12);
    if (0 < iVar12) {
      piVar8 = this + 0xca5;
      do {
        *(char *)piVar8 = (char)piVar8[-0x137];
        piVar8 = (int4 *)((int4)piVar8 + 1);
      } while ((int4)((-0x3294 - (int4)this) + (int4)piVar8) < this[0xb55]);
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x124))))((int4)(this));
  iVar12 = this[0xc7e];
  piVar8 = this + 0xc6e;
  iVar15 = XBallzData__GetAlignment((int4 *)this[0xc20],this[0xc6e]);
  iVar12 = NormalizeAngleFunc((iVar12 - iVar15) + 0x40);
  this[0xcb7] = iVar12;
  if ((iStack_54 < 0) || (((int4 *)this[0xc20])[0x54] <= iStack_54)) {
    XBallz__MoveFrameRect((int4 *)this[0xc20],&iStack_20,piVar8,this + 0xc21);
  }
  else {
    iVar12 = XBallzData__CheckAlignment((int4 *)this[0xc20],*piVar8,this[0xc21]);
    if ((6 < iVar12) || (iVar12 < -6)) {
      iVar12 = NormalizeAngleFunc(this[0xc7e] + iVar12);
      this[0xc7e] = iVar12;
      if (bVar3) {
        Fudger__SetAimTarget(this + 0x102,-this[0xc7e]);
      }
    }
    XBallz__MoveFrameRectBall((int4 *)this[0xc20],&iStack_20,piVar8,this + 0xc21,iStack_54);
  }
  if ((char)this[0xb71] != '\0') {
    ScriptSprite__ProcessAlignRequest(this,&iStack_20);
  }
  iVar12 = 0;
  this[0x2d6] = 0;
  if ((this[0x2d0] != 0) || ((char)this[0x2cf] != '\0')) {
    iVar12 = Fudger__InternalUpdate(this + 0x2ce,0);
  }
  this[0x2a8] = 0;
  if ((this[0x2a2] == 0) && ((char)this[0x2a1] == '\0')) {
    iVar15 = 0;
  }
  else {
    iVar15 = Fudger__InternalUpdate(this + 0x2a0,0);
  }
  iStack_14 = iStack_14 + iVar12;
  iStack_20 = iStack_20 + iVar15;
  iStack_18 = iStack_18 + iVar15;
  iVar15 = *this;
  iStack_1c = iStack_1c + iVar12;
  piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar15 + 0x34))))((int4)(this),(int4)((int4 *)apiStack_3c));
  this[0x74] = *piVar8;
  this[0x75] = piVar8[1];
  if (this[0xcbb] == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe4))))((int4)(this),(int4)(&iStack_20));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xf0))))((int4)(this),(int4)(this[0xc1a]));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)(&iStack_20));
  if ((uStack_4c & 1) != 0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x40000003),(int4)(0x40000063));
  }
  if (bVar4) {
    ScriptSprite__InitializeAlignRequest(this,&iStack_20);
  }
  if (bVar5) {
    ScriptSprite__InitializeThrowRequest(this,&iStack_20);
  }
  return uStack_4c;
}
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef uStack_4c
#undef iStack_48
#undef apiStack_44
#undef apiStack_3c
#undef iStack_34
#undef iStack_30
#undef aiStack_2c
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 485550 */
extern void __thiscall BiorhythmInfo__dtor(int4 *this);
extern bool __thiscall XSound__XSoundQueue(int4 *this, uint4 a1, int4 *a2);
extern int4 __thiscall XSound__XSoundPlay(int4 *this, int4 *ret, uint4 a1, int4 *a2, void *a3);
extern int4 __thiscall Stack__ResolveRand(int4 *this);
#define xRam00668b38 (*(xunknown4 *)A(0x668b38))
bool __thiscall ScriptSprite__HandleSoundVerb(int4 *this, int4 a1, int4 *a2);
#define aiStack_3c (*(int4 (*) [5])(_stk+0))
#define auStack_28 (*(uint4 (*) [10])(_stk+20))
bool __thiscall ScriptSprite__HandleSoundVerb(int4 *this, int4 a1, int4 *a2)

{
  char _stk[60] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 *puVar4;
  int4 *piVar5;
  void *a3;


  
  iVar3 = 0;
  puVar4 = auStack_28;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  switch((int4)(a1)) {
  case 0x40000043:
    BiorhythmInfo__dtor(this);
    return true;
  case 0x40000044:
    iVar2 = *(int4 *)(a2[0x27] + a2[0x26] * 4);
    if (iVar2 == 0x4000002f) {
      iVar2 = Stack__ResolveRand(a2);
      *(bool *)(this + 5) = iVar2 != 0;
      return true;
    }
    a2[0x26] = a2[0x26] + 1;
    *(bool *)(this + 5) = iVar2 != 0;
    return true;
  case 0x40000045:
    iVar2 = *(int4 *)(a2[0x27] + a2[0x26] * 4);
    if (iVar2 == 0x4000002f) {
      iVar2 = Stack__ResolveRand(a2);
      this[3] = iVar2;
      xRam00668b38 = 1;
      return true;
    }
    a2[0x26] = a2[0x26] + 1;
    this[3] = iVar2;
    xRam00668b38 = 1;
    return true;
  case 0x40000046:
  case 0x4000004b:
    goto code_r0x00485787;
  case 0x40000047:
  case 0x4000004c:
    break;
  case 0x4000004a:
  case 0x4000004f:
    uVar1 = *(uint4 *)(a2[0x27] + a2[0x26] * 4);
    if (uVar1 == 0x4000002f) {
      uVar1 = Stack__ResolveRand(a2);
    }
    else {
      a2[0x26] = a2[0x26] + 1;
    }
    if (-1 < (int4)uVar1) {
      auStack_28[0] = uVar1;
      iVar3 = 1;
    }
  case 0x40000049:
  case 0x4000004e:
    uVar1 = *(uint4 *)(a2[0x27] + a2[0x26] * 4);
    if (uVar1 == 0x4000002f) {
      uVar1 = Stack__ResolveRand(a2);
    }
    else {
      a2[0x26] = a2[0x26] + 1;
    }
    if (-1 < (int4)uVar1) {
      auStack_28[iVar3] = uVar1;
      iVar3 = iVar3 + 1;
    }
  case 0x40000048:
  case 0x4000004d:
    uVar1 = *(uint4 *)(a2[0x27] + a2[0x26] * 4);
    if (uVar1 == 0x4000002f) {
      uVar1 = Stack__ResolveRand(a2);
    }
    else {
      a2[0x26] = a2[0x26] + 1;
    }
    if (-1 < (int4)uVar1) {
      auStack_28[iVar3] = uVar1;
      iVar3 = iVar3 + 1;
    }
    break;
  case 0x40000050:
  case 0x40000051:
    iVar2 = *(int4 *)(a2[0x27] + a2[0x26] * 4);
    if (iVar2 == 0x4000002f) {
      iVar2 = Stack__ResolveRand(a2);
      this[4] = iVar2;
      return true;
    }
    a2[0x26] = a2[0x26] + 1;
    this[4] = iVar2;
    return true;
  case 0x40000052:
    iVar2 = *(int4 *)(a2[0x27] + a2[0x26] * 4);
    if (iVar2 == 0x4000002f) {
      iVar2 = Stack__ResolveRand(a2);
      this[2] = iVar2;
      return true;
    }
    a2[0x26] = a2[0x26] + 1;
    this[2] = iVar2;
    return true;
  case 0x40000053:
    return true;
  default:
    return false;
  }
  uVar1 = *(uint4 *)(a2[0x27] + a2[0x26] * 4);
  if (uVar1 == 0x4000002f) {
    uVar1 = Stack__ResolveRand(a2);
  }
  else {
    a2[0x26] = a2[0x26] + 1;
  }
  if (-1 < (int4)uVar1) {
    auStack_28[iVar3] = uVar1;
    iVar3 = iVar3 + 1;
  }
code_r0x00485787:
  uVar1 = *(uint4 *)(a2[0x27] + a2[0x26] * 4);
  if (uVar1 == 0x4000002f) {
    uVar1 = Stack__ResolveRand(a2);
  }
  else {
    a2[0x26] = a2[0x26] + 1;
  }
  if (-1 < (int4)uVar1) {
    auStack_28[iVar3] = uVar1;
    iVar3 = iVar3 + 1;
  }
  if (iVar3 == 0) {
    return true;
  }
  if (this[0xcbb] != 0) {
    return true;
  }
  if ((a1 < 0x40000046) || (0x4000004a < a1)) {
    piVar5 = this + 2;
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    XSound__XSoundQueue(this,auStack_28[(int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % (int8)iVar3)],
                        piVar5);
    return true;
  }
  piVar5 = this + 2;
  a3 = (void *)0x0;
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  XSound__XSoundPlay(this,aiStack_3c,
                     auStack_28[(int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % (int8)iVar3)],piVar5,a3)
  ;
  xRam00668b38 = 0;
  return true;
}
#undef xRam00668b38
#undef aiStack_3c
#undef auStack_28

/* 485890 */
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern void __thiscall Stack__Skip(int4 *this, int4 a1);
void __thiscall ScriptSprite__GetFirstAndLastFrames(int4 *this, int4 *a1, int4 *a2);
void __thiscall ScriptSprite__GetFirstAndLastFrames(int4 *this, int4 *a1, int4 *a2)

{
  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  
  if (a1 != (int4 *)0x0) {
    *a1 = -1;
  }
  iVar1 = this[0xd06];
  iVar2 = *(int4 *)(iVar1 + 0x84) + 1;
  *(int4 *)(iVar1 + 0x84) = iVar2;
  *(xunknown4 *)(iVar1 + 0x5c + iVar2 * 4) = *(xunknown4 *)(iVar1 + 0x98);
  do {
    this_00 = (int4 *)this[0xd06];
    iVar1 = *(int4 *)(this_00[0x27] + this_00[0x26] * 4);
    if (iVar1 == 0x4000002f) {
      iVar1 = Stack__ResolveRand(this_00);
    }
    else {
      this_00[0x26] = this_00[0x26] + 1;
    }
    if (iVar1 == 0x40000001) break;
    if (iVar1 < 0x40000000) {
      if ((a1 != (int4 *)0x0) && (*a1 < 0)) {
        *a1 = iVar1;
      }
      if (a2 != (int4 *)0x0) {
        *a2 = iVar1;
      }
    }
    else {
      Stack__Skip((int4 *)this[0xd06],*(int4 *)(iVar1 * 0x30 + A(0x641ae0)));
    }
  } while (*(int4 *)(this[0xd06] + 0x98) < *(int4 *)(this[0xd06] + 0x90));
  iVar1 = this[0xd06];
  *(xunknown4 *)(iVar1 + 0x98) = *(xunknown4 *)(iVar1 + 0x5c + *(int4 *)(iVar1 + 0x84) * 4);
  *(int4 *)(iVar1 + 0x84) = *(int4 *)(iVar1 + 0x84) + -1;
  return;
}

/* 485960 */
extern int4 __thiscall Fudger__InternalUpdate(int4 *this, int4 a1);
extern void __thiscall XBallz__MorphAddedBallz(int4 *this, int4 a1, uint4 a2, bool a3);
void __thiscall ScriptSprite__UpdateFudgers(int4 *this);
void __thiscall ScriptSprite__UpdateFudgers(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  uint4 a2;
  int4 *piVar3;
  
  iVar1 = this[0xc7e];
  this[0x80] = iVar1;
  if ((this[0x7a] != 0) || ((char)this[0x79] != '\0')) {
    iVar1 = Fudger__InternalUpdate(this + 0x78,iVar1);
  }
  this[0xc7e] = iVar1;
  iVar1 = this[0xc80];
  this[0xae] = iVar1;
  if ((this[0xa8] != 0) || ((char)this[0xa7] != '\0')) {
    iVar1 = Fudger__InternalUpdate(this + 0xa6,iVar1);
  }
  this[0xc80] = iVar1;
  iVar1 = this[0xc7f];
  this[0xdc] = iVar1;
  if ((this[0xd6] != 0) || ((char)this[0xd5] != '\0')) {
    iVar1 = Fudger__InternalUpdate(this + 0xd4,iVar1);
  }
  this[0xc7f] = iVar1;
  iVar1 = *(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184);
  iVar2 = this[0xc7d] - *(int4 *)(iVar1 + 0x11900);
  this[0x38e] = iVar2;
  if ((this[0x388] != 0) || ((char)this[0x387] != '\0')) {
    iVar2 = Fudger__InternalUpdate(this + 0x386,iVar2);
  }
  this[0xc7d] = iVar2 + *(int4 *)(iVar1 + 0x11900);
  iVar1 = *(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184);
  iVar2 = this[0xc73] - *(int4 *)(iVar1 + 0x118fc);
  this[0x3bc] = iVar2;
  if ((this[0x3b6] != 0) || ((char)this[0x3b5] != '\0')) {
    iVar2 = Fudger__InternalUpdate(this + 0x3b4,iVar2);
  }
  this[0xc73] = *(int4 *)(iVar1 + 0x118fc) + iVar2;
  if (this[0xb57] == 2) {
    iVar1 = this[0xc97];
    this[0x782] = iVar1;
    if ((this[0x77c] != 0) || ((char)this[0x77b] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x77a,iVar1);
    }
    this[0xc97] = iVar1;
    iVar1 = this[0xc99];
    this[0x7b0] = iVar1;
    if ((this[0x7aa] != 0) || ((char)this[0x7a9] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x7a8,iVar1);
    }
    this[0xc99] = iVar1;
    iVar1 = this[0xc98];
    this[0x7de] = iVar1;
    if ((this[0x7d8] != 0) || ((char)this[0x7d7] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x7d6,iVar1);
    }
    this[0xc98] = iVar1;
  }
  if ((this[0xb57] == 0) || (this[0xb57] == 2)) {
    iVar1 = this[0xc70];
    this[0x304] = iVar1;
    if ((this[0x2fe] != 0) || ((char)this[0x2fd] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x2fc,iVar1);
    }
    this[0xc70] = iVar1;
    iVar1 = this[0xc71];
    this[0x332] = iVar1;
    if ((this[0x32c] != 0) || ((char)this[0x32b] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x32a,iVar1);
    }
    this[0xc71] = iVar1;
    iVar1 = this[0xc72];
    this[0x360] = iVar1;
    if ((this[0x35a] != 0) || ((char)this[0x359] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x358,iVar1);
    }
    this[0xc72] = iVar1;
  }
  if (this[0xb57] == 0) {
    iVar1 = this[0xc83];
    this[0x10a] = iVar1;
    if ((this[0x104] != 0) || ((char)this[0x103] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x102,iVar1);
    }
    this[0xc83] = iVar1;
    iVar1 = this[0xc84];
    this[0x138] = iVar1;
    if ((this[0x132] != 0) || ((char)this[0x131] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x130,iVar1);
    }
    this[0xc84] = iVar1;
    iVar1 = this[0xc85];
    this[0x166] = iVar1;
    if ((this[0x160] != 0) || ((char)this[0x15f] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x15e,iVar1);
    }
    this[0xc85] = iVar1;
    iVar1 = this[0xc86];
    this[0x21e] = iVar1;
    if ((this[0x218] != 0) || ((char)this[0x217] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x216,iVar1);
    }
    this[0xc86] = iVar1;
    iVar1 = this[0xc87];
    this[0x1f0] = iVar1;
    if ((this[0x1ea] != 0) || ((char)this[0x1e9] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x1e8,iVar1);
    }
    this[0xc87] = iVar1;
    iVar1 = this[0xc8b];
    this[0x1c2] = iVar1;
    if ((this[0x1bc] != 0) || ((char)this[0x1bb] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x1ba,iVar1);
    }
    this[0xc8b] = iVar1;
    iVar1 = this[0xc8a];
    this[0x194] = iVar1;
    if ((this[0x18e] != 0) || ((char)this[0x18d] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x18c,iVar1);
    }
    this[0xc8a] = iVar1;
    iVar1 = this[0xc8e];
    this[0x24c] = iVar1;
    if ((this[0x246] != 0) || ((char)this[0x245] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x244,iVar1);
    }
    this[0xc8e] = iVar1;
    iVar1 = this[0xc8f];
    this[0x27a] = iVar1;
    if ((this[0x274] != 0) || ((char)this[0x273] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x272,iVar1);
    }
    this[0xc8f] = iVar1;
    iVar1 = this[0xc75];
    this[0x612] = iVar1;
    if ((this[0x60c] != 0) || ((char)this[0x60b] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x60a,iVar1);
    }
    this[0xc75] = iVar1;
    iVar1 = this[0xaec];
    this[0xaec] = iVar1;
    if ((this[0xae6] != 0) || ((char)this[0xae5] != '\0')) {
      Fudger__InternalUpdate(this + 0xae4,iVar1);
    }
    iVar1 = this[0xc89];
    this[0x3ea] = iVar1;
    if ((this[0x3e4] != 0) || ((char)this[0x3e3] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x3e2,iVar1);
    }
    this[0xc89] = iVar1;
    iVar1 = this[0xc88];
    this[0x418] = iVar1;
    if ((this[0x412] != 0) || ((char)this[0x411] != '\0')) {
      iVar1 = Fudger__InternalUpdate(this + 0x410,iVar1);
    }
    this[0xc88] = iVar1;
    iVar2 = 0x2b;
    iVar1 = 0xac;
    piVar3 = this + 0x834;
    do {
      a2 = *(uint4 *)(iVar1 + 0x8e0 + this[0xc20]);
      if ((a2 != piVar3[2]) && (a2 != 0xffffffff)) {
        piVar3[6] = a2;
        if ((*piVar3 != 0) || ((char)piVar3[-1] != '\0')) {
          a2 = Fudger__InternalUpdate(piVar3 + -2,a2);
        }
        XBallz__MorphAddedBallz((int4 *)this[0xc20],iVar2 + -0x2a,a2,false);
      }
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0x2e;
    } while (iVar1 < 0xe8);
  }
  return;
}
