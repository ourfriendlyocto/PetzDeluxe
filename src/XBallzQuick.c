#include "petz.h"

/* 4535a0 */
extern int4 __thiscall sub_45aca0(int4 *this, int4 a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall XBallzData__ctor(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XBallzData___LoadBallzHeader(int4 *this);
extern void __thiscall XBallzDataBase__FirstTimeBallMods(int4 *this);
int4 __thiscall XBallzQuick__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XBallzQuick__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int2 *piVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  XBallzData__ctor(this,this,(int4 *)a1[4]);
  piVar5 = this + 0x5a;
  this[0x5c] = (int4)piVar5;
  this[0x5b] = (int4)piVar5;
  this[0x5d] = 0;
  *piVar5 = A(0x5a9530);
  this[0x5e] = 0;
  this[0x5f] = 0;
  this[0x60] = 0;
  this[0x61] = 0;
  *piVar5 = A(0x5a9520);
  *this = A(0x5a950c);
  *(xunknown4 *)(this[3] + 0x184) = 0;
  uVar3 = 0xffffffff;
  piVar5 = a1 + 5;
  do {
    piVar7 = piVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar7 = (int4 *)((int4)piVar5 + 1);
    iVar1 = *piVar5;
    piVar5 = piVar7;
  } while ((char)iVar1 != '\0');
  uVar3 = ~uVar3;
  xStack_4 = 0;
  piVar5 = (int4 *)((int4)piVar7 - uVar3);
  piVar7 = this + 5;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar7 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar7 = piVar7 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar7 = (char)*piVar5;
    piVar5 = (int4 *)((int4)piVar5 + 1);
    piVar7 = (int4 *)((int4)piVar7 + 1);
  }
  uVar3 = 0xffffffff;
  piVar5 = a1 + 0x46;
  do {
    piVar7 = piVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar7 = (int4 *)((int4)piVar5 + 1);
    iVar1 = *piVar5;
    piVar5 = piVar7;
  } while ((char)iVar1 != '\0');
  uVar3 = ~uVar3;
  piVar5 = (int4 *)((int4)piVar7 - uVar3);
  piVar7 = this + 0x46;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar7 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar7 = piVar7 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar7 = (char)*piVar5;
    piVar5 = (int4 *)((int4)piVar5 + 1);
    piVar7 = (int4 *)((int4)piVar7 + 1);
  }
  XBallzData___LoadBallzHeader(this);
  iVar1 = this[0x61];
  if (iVar1 != 0) {
    sub_45aca0((int4 *)(iVar1 + 0x8bc),(int4)this);
    *(int4 *)(iVar1 + 8) = this[0x54];
  }
  iVar1 = XMemory__XLock((int4 *)this[0x59],false,false);
  iVar6 = 0;
  if (0 < this[0x54]) {
    piVar5 = this + 0x62;
    piVar2 = (int2 *)(iVar1 + 0x26);
    do {
      *piVar5 = (int4)*piVar2;
      iVar6 = iVar6 + 1;
      piVar2 = piVar2 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < this[0x54]);
  }
  XMemory__XUnlock((int4 *)this[0x59]);
  this[0x60] = A(0x663150);
  XBallzDataBase__FirstTimeBallMods(this);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 453740 */
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl sub_406510(int4 a1);
void __thiscall XBallzQuick__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall XBallzQuick__dtor(int4 *this)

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
  piVar1 = (int4 *)this[0x52];
  iVar2 = this[0x51];
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  CharacterSprite__DispatchGoals(this + 0x51,iVar2,piVar1);
  sub_406510((int4)(this + 0x51));
  piVar1 = (int4 *)this[0x4f];
  iVar2 = this[0x4e];
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  CharacterSprite__DispatchGoals(this + 0x4e,iVar2,piVar1);
  sub_406510((int4)(this + 0x4e));
  *this = A(0x5a76ac);
  if ((int4 *)this[1] != this) {
    XDLink__Detach(this);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 453900 */
extern int4 __thiscall XBallzData__GetRawFramePtr(int4 *this, int4 a1);
int4 __thiscall XBallzQuick__GetRawStandFrame(int4 *this);
int4 __thiscall XBallzQuick__GetRawStandFrame(int4 *this)

{
  int4 iVar1;
  
  if ((this[0x58] < 0) || (iVar1 = this[0x56] + this[0x58], iVar1 < 0)) {
    return 0;
  }
  iVar1 = XBallzData__GetRawFramePtr(this,iVar1);
  return iVar1;
}
