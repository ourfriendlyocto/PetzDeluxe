#include "petz.h"

/* 450bb0 */
void __thiscall XBallzDataBase__FirstTimeBallMods(int4 *this);
void __thiscall XBallzDataBase__FirstTimeBallMods(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  
  if (this[0x61] != 0) {
    iVar4 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118f0) +
            *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118ec);
    if ((iVar4 != 100) && (iVar2 = 0, 0 < this[0x54])) {
      piVar3 = this + 0x62;
      do {
        if (*(char *)(*(int4 *)(*(int4 *)(this[3] + 0x184) + (-0x114 - (int4)this) + (int4)piVar3) *
                      8 + A(0x5aaa9c)) != '\0') {
          *piVar3 = (*piVar3 * iVar4) / 100;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < this[0x54]);
    }
    iVar4 = *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118f8) +
            *(int4 *)(*(int4 *)(this[3] + 0x184) + 0x118f4);
    if ((iVar4 != 100) && (iVar2 = 0, 0 < this[0x54])) {
      piVar3 = this + 0x62;
      do {
        iVar1 = *(int4 *)((int4)piVar3 + (-0x114 - (int4)this) + *(int4 *)(this[3] + 0x184));
        if ((((iVar1 == 6) || (iVar1 == 7)) || (iVar1 == 4)) || (iVar1 == 5)) {
          *piVar3 = (*piVar3 * iVar4) / 100;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < this[0x54]);
    }
  }
  return;
}

/* 452e00 */
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl sub_406510(int4 a1);
void __thiscall XBallzDataBase__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall XBallzDataBase__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5a94f8);
  this[0x5a] = A(0x5a94e8);
  piVar1 = (int4 *)this[0x5e];
  xStack_4 = 1;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0x5e] = 0;
  }
  piVar1 = (int4 *)this[0x5f];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0x5f] = 0;
  }
  piVar4 = (int4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0x5a));
  *piVar4 = A(0x5a76d0);
  piVar1 = (int4 *)piVar4[1];
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  while (piVar1 != piVar4) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar1)))((int4)(piVar1));
    piVar1 = (int4 *)piVar4[1];
  }
  *piVar4 = A(0x5a76ac);
  if ((int4 *)piVar4[1] != piVar4) {
    ((int4 *)piVar4[1])[2] = piVar4[2];
    *(int4 *)(piVar4[2] + 4) = piVar4[1];
    piVar4[2] = (int4)piVar4;
    piVar4[1] = (int4)piVar4;
  }
  *this = A(0x5a94d4);
  piVar1 = (int4 *)this[0x59];
  xStack_4 = 5;
  if (piVar1 != (int4 *)0x0) {
    iVar2 = XMemory__XLock(piVar1,true,false);
    if (iVar2 != 0) {
      iVar3 = 0;
      if (0 < this[0x57]) {
        pxVar5 = (xunknown4 *)(iVar2 + 0x496);
        do {
          piVar1 = (int4 *)*pxVar5;
          if (piVar1 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
            *pxVar5 = 0;
          }
          iVar3 = iVar3 + 1;
          pxVar5 = pxVar5 + 1;
        } while (iVar3 < this[0x57]);
      }
      XMemory__XUnlock((int4 *)this[0x59]);
    }
    sub_45b3a0((int4)(this + 0x59));
  }
  piVar1 = (int4 *)this[4];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[4] = 0;
  }
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_406510((int4)(this + 0x51));
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  sub_406510((int4)(this + 0x4e));
  piVar1 = (int4 *)this[1];
  xStack_4 = 0xffffffff;
  *this = A(0x5a76ac);
  if (piVar1 != this) {
    XDLink__Detach(this);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 452f90 */
extern void __thiscall XBallzData___LoadBallzHeader(int4 *this);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
void __thiscall XBallzDataBase__LoadBallzHeader(int4 *this);
void __thiscall XBallzDataBase__LoadBallzHeader(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int2 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  
  XBallzData___LoadBallzHeader(this);
  iVar2 = this[0x61];
  if (iVar2 != 0) {
    piVar4 = (int4 *)(iVar2 + 0x8bc);
    piVar1 = *(int4 **)(iVar2 + 0x8c8);
    if (this != piVar1) {
      if (*(int4 **)(iVar2 + 0x8c0) != piVar4) {
        piVar1[0x5d] = piVar1[0x5d] + -1;
        XDLink__Detach(piVar4);
      }
      *(int4 **)(iVar2 + 0x8c8) = this;
      if (this != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)((int4)(this + 0x5a)));
        this[0x5d] = this[0x5d] + 1;
      }
      if ((piVar1 != (int4 *)0x0) && (piVar1[0x5d] < 1)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
      }
    }
    *(int4 *)(iVar2 + 8) = this[0x54];
  }
  iVar2 = XMemory__XLock((int4 *)this[0x59],false,false);
  iVar5 = 0;
  if (0 < this[0x54]) {
    piVar4 = this + 0x62;
    piVar3 = (int2 *)(iVar2 + 0x26);
    do {
      *piVar4 = (int4)*piVar3;
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < this[0x54]);
  }
  XMemory__XUnlock((int4 *)this[0x59]);
  this[0x60] = A(0x663150);
  return;
}

/* 453270 */
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall XBallzData___LoadBallzHeader(int4 *this);
extern void __thiscall XBallzDataBase__FirstTimeBallMods(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
void __thiscall XBallzDataBase__DoInitBallz(int4 *this);
void __thiscall XBallzDataBase__DoInitBallz(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int2 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  
  XBallzData___LoadBallzHeader(this);
  iVar2 = this[0x61];
  if (iVar2 != 0) {
    piVar4 = (int4 *)(iVar2 + 0x8bc);
    piVar1 = *(int4 **)(iVar2 + 0x8c8);
    if (this != piVar1) {
      if (*(int4 **)(iVar2 + 0x8c0) != piVar4) {
        piVar1[0x5d] = piVar1[0x5d] + -1;
        XDLink__Detach(piVar4);
      }
      *(int4 **)(iVar2 + 0x8c8) = this;
      if (this != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)((int4)(this + 0x5a)));
        this[0x5d] = this[0x5d] + 1;
      }
      if ((piVar1 != (int4 *)0x0) && (piVar1[0x5d] < 1)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
      }
    }
    *(int4 *)(iVar2 + 8) = this[0x54];
  }
  iVar2 = XMemory__XLock((int4 *)this[0x59],false,false);
  iVar5 = 0;
  if (0 < this[0x54]) {
    piVar4 = this + 0x62;
    piVar3 = (int2 *)(iVar2 + 0x26);
    do {
      *piVar4 = (int4)*piVar3;
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < this[0x54]);
  }
  XMemory__XUnlock((int4 *)this[0x59]);
  this[0x60] = A(0x663150);
  XBallzDataBase__FirstTimeBallMods(this);
  return;
}

/* 453350 */
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XBallzDataBase__FirstTimeBallMods(int4 *this);
extern void __thiscall XBallzData___LoadBallzHeader(int4 *this);
void __thiscall XBallzDataBase__DoReloadLinezFile(int4 *this, int4 *a1);
void __thiscall XBallzDataBase__DoReloadLinezFile(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int2 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  
  piVar4 = this;
  do {
    iVar2 = XMemory__XLock((int4 *)piVar4[0x59],false,false);
    iVar5 = 0;
    if (0 < piVar4[0x57]) {
      pxVar6 = (xunknown4 *)(iVar2 + 0x496);
      do {
        piVar1 = (int4 *)*pxVar6;
        if ((piVar1 != (int4 *)0x0) && (piVar1[6] != 0)) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
        }
        iVar5 = iVar5 + 1;
        pxVar6 = pxVar6 + 1;
      } while (iVar5 < piVar4[0x57]);
    }
    XMemory__XUnlock((int4 *)piVar4[0x59]);
    piVar4 = (int4 *)piVar4[1];
  } while (piVar4 != this);
  this[0x61] = (int4)a1;
  XBallzData___LoadBallzHeader(this);
  iVar2 = this[0x61];
  if (iVar2 != 0) {
    piVar1 = *(int4 **)(iVar2 + 0x8c8);
    piVar4 = (int4 *)(iVar2 + 0x8bc);
    if (this != piVar1) {
      if (*(int4 **)(iVar2 + 0x8c0) != piVar4) {
        piVar1[0x5d] = piVar1[0x5d] + -1;
        XDLink__Detach(piVar4);
      }
      *(int4 **)(iVar2 + 0x8c8) = this;
      if (this != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)((int4)(this + 0x5a)));
        this[0x5d] = this[0x5d] + 1;
      }
      if ((piVar1 != (int4 *)0x0) && (piVar1[0x5d] < 1)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
      }
    }
    *(int4 *)(iVar2 + 8) = this[0x54];
  }
  iVar2 = XMemory__XLock((int4 *)this[0x59],false,false);
  iVar5 = 0;
  if (0 < this[0x54]) {
    piVar4 = this + 0x62;
    piVar3 = (int2 *)(iVar2 + 0x26);
    do {
      *piVar4 = (int4)*piVar3;
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < this[0x54]);
  }
  XMemory__XUnlock((int4 *)this[0x59]);
  this[0x60] = A(0x663150);
  XBallzDataBase__FirstTimeBallMods(this);
  return;
}

/* 4534a0 */
extern int4 __thiscall XBallzDataBase__LoadAdditionalFrames(int4 *this, char *a1, int4 *a2);
void __thiscall XBallzDataBase__LoadDownloadedFrames(int4 *this, char *a1, int4 *a2);
void __thiscall XBallzDataBase__LoadDownloadedFrames(int4 *this, char *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)this[0x5f];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0x5f] = 0;
  }
  iVar2 = XBallzDataBase__LoadAdditionalFrames(this,a1,a2);
  this[0x5f] = iVar2;
  return;
}

/* 4534e0 */
extern int4 __thiscall XBallzDataBase__LoadAdditionalFrames(int4 *this, char *a1, int4 *a2);
void __thiscall XBallzDataBase__LoadBreedFrames(int4 *this, char *a1);
void __thiscall XBallzDataBase__LoadBreedFrames(int4 *this, char *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  if (a1 == (char *)0x0) {
    a1 = (char *)(this[0x61] + 0x34ac);
  }
  piVar1 = (int4 *)this[0x5e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0x5e] = 0;
  }
  iVar2 = XBallzDataBase__LoadAdditionalFrames(this,a1,(int4 *)this[4]);
  this[0x5e] = iVar2;
  return;
}
