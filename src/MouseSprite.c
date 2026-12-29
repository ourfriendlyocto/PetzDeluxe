#include "petz.h"
extern void __cdecl dlx_snd_kind(int4*,int4);   /* DELUXE */

/* 4cab10 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
extern int4 __thiscall StateMachine__ctor(int4 *this);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __thiscall sub_4cc500(int4 *this, int4 a1);
extern int4 __stdcall sub_4cc600(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_4b92f0(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4cc690(int4 a1, int4 a2);
int4 __thiscall MouseSprite__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall MouseSprite__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *this_00;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf72;
    this[0x4c] = A(0x5b7a88);
    this[0xd0d] = A(0x5b7a80);
    this[0xf74] = (int4)piVar1;
    this[0xf73] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  xStack_4 = 2;
  sub_4b92f0(this + 0xf34);
  *this = A(0x5b7648);
  this[0xd0c] = A(0x5b7614);
  this[0xd93] = A(0x5b7604);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b75f4);
  xStack_4 = 3;
  StateMachine__ctor(this + 0xf40);
  piVar1 = this + 0xf53;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  *piVar1 = 0;
  this[0xf54] = 0;
  this[0xf55] = 4;
  iVar3 = sub_463ff0(0xb0);
  *piVar1 = iVar3;
  this_00 = this + 0xf5c;
  this[0xf5e] = (int4)this_00;
  this[0xf5d] = (int4)this_00;
  this[0xf5f] = 0;
  *this_00 = A(0x5b57ec);
  piVar2 = this + 0xf60;
  this[0xf62] = (int4)piVar2;
  this[0xf61] = (int4)piVar2;
  this[0xf63] = 0;
  *piVar2 = A(0x5b57ec);
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  XDLink__ctor(this + 0xf64);
  this[0xf67] = 0;
  this[0xf64] = A(0x5b57ec);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  XDLink__ctor(this + 0xf6a);
  this[0xf6d] = 0;
  this[0xf6a] = A(0x5b75e0);
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  XDLink__ctor(this + 0xf6e);
  this[0xf71] = 0;
  this[0xf6e] = A(0x5b75e0);
  *this = A(0x5b7124);
  this[0xd0c] = A(0x5b70f0);
  this[0xd93] = A(0x5b70e0);
  this[0xf40] = A(0x5b70bc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b70ac);
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
  this[0xf51] = 0;
  this[0xf52] = 0;
  sub_4cc500(piVar1,4);
  iVar3 = this[0xf54];
  if (iVar3 < 4) {
    sub_4cc600(*piVar1 + iVar3 * 0x2c,4 - iVar3);
  }
  else if (4 < iVar3) {
    sub_4cc690(*piVar1 + 0xb0,iVar3 + -4);
  }
  this[0xf54] = 4;
  this[0xf56] = 0;
  *(xunknown1 *)(this + 0xf57) = 0;
  this[0xf58] = 0;
  *(xunknown1 *)(this + 0xf59) = 0;
  this[0xf5a] = 0;
  this[0xf5b] = 0;
  sub_481e80(this_00,0);
  sub_481e80(this + 0xf60,0);
  sub_481e80(this + 0xf64,0);
  *(xunknown1 *)(this + 0xf68) = 0;
  *(xunknown1 *)((int4)this + 0x3da1) = 0;
  *(xunknown1 *)((int4)this + 0x3da2) = 0;
  *(xunknown1 *)((int4)this + 0x3da3) = 0;
  *(xunknown1 *)(this + 0xf69) = 0;
  sub_481e80(this + 0xf6a,0);
  sub_481e80(this + 0xf6e,0);
  this[0xb4f] = 0x2f;
  *(xunknown1 *)((int4)this + 0x2d3a) = 1;
  *(xunknown1 *)((int4)this + 0x3663) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4cae90 */
int2 __thiscall MouseSprite__GetClassID(int4 *this);
int2 __thiscall MouseSprite__GetClassID(int4 *this)

{
  return 300;
}

/* 4caea0 */
int4 __thiscall MouseSprite__GetBiorhythms(int4 *this);
int4 __thiscall MouseSprite__GetBiorhythms(int4 *this)

{
  return (int4)(this + 0xf53);
}

/* 4caeb0 */
bool __thiscall MouseSprite__PositiveTrait(int4 *this, int4 a1);
bool __thiscall MouseSprite__PositiveTrait(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + a1 * 0x2c) + 0xc))))((int4)((int4 *)(this[0xf53] + a1 * 0x2c)))
  ;
  return 0x31 < iVar1;
}

/* 4caf10 */
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall SliderWindow__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_4cc690(int4 a1, int4 a2);
extern void __thiscall StateMachine__dtor(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall MouseSprite__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall MouseSprite__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 a2;
  int4 a1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b7124);
  this[0xd0c] = A(0x5b70f0);
  this[0xd93] = A(0x5b70e0);
  this[0xf40] = A(0x5b70bc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b70ac);
  piVar1 = (int4 *)this[0xf51];
  iStack_4 = 7;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf51] = 0;
  }
  piVar1 = (int4 *)this[0xf56];
  if (piVar1 != (int4 *)0x0) {
    SliderWindow__dtor(piVar1);
    PetzDelete(piVar1);
    this[0xf56] = 0;
  }
  piVar1 = (int4 *)this[0xf52];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf52] = 0;
  }
  piVar2 = (int4 *)this[0xf6d];
  piVar1 = this + 0xf6a;
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
  }
  piVar3 = (int4 *)this[0xf71];
  piVar2 = this + 0xf6e;
  if (piVar3 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
  }
  *piVar2 = A(0x5a76ac);
  if ((int4 *)this[0xf6f] != piVar2) {
    XDLink__Detach(piVar2);
  }
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf6b] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf64;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf65] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf60;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf61] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf5c;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf5d] != piVar1) {
    XDLink__Detach(piVar1);
  }
  a2 = this[0xf54];
  a1 = this[0xf53];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_4cc690(a1,a2);
  sub_406510((int4)(this + 0xf53));
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  StateMachine__dtor((int4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xf40)));
  *this = A(0x5b7648);
  this[0xd0c] = A(0x5b7614);
  this[0xd93] = A(0x5b7604);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b75f4);
  iStack_4 = 8;
  XDLink__dtor(this + 0xf34);
  iStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4cb110 */
extern int4 __thiscall StateMachine__ctor(int4 *this);
extern int4 __thiscall Sprite_Util__ctor(int4 *this, int4 x0);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern void __thiscall Linez__LoadLinezFile(int4 *this, char *a1, int4 *a2, uint4 a3);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
extern void __thiscall ScriptSprite__LoadScripts(int4 *this, char *a1, char *a2, uint1 *a3, int4 a4);
extern void __thiscall Fudger__SetDefaultAimRate(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern void __thiscall XBrain__SetCenteringRate(int4 *this, int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall Linez__ctor(int4 *this, int4 *a1);
extern void __thiscall Fudger__SetLowerLim(int4 *this, int4 a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall ScriptSprite__InitScriptSprite_47c9f0(int4 *this, char *a1, int4 *a2, char *a3, int4 a4, int4 a5);
extern void __thiscall Sprite_Util__InitUtil(int4 *this, int2 a1, char *a2);
extern void __thiscall MouseSprite__InitBrain(int4 *this);
#define iRam0066a7c0 (*(int4 *)A(0x66a7c0))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall MouseSprite__InitMouseSprite(int4 *this, int2 a1);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
void __thiscall MouseSprite__InitMouseSprite(int4 *this, int2 a1)

{
  char _stk[1084] __attribute__((aligned(4)));

  int4 *this_00;
  char cVar1;
  code *pcVar2;
  bool bVar3;
  int2 iVar4;
  int4 *piVar5;
  int4 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  char *pcVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar10;
  char *pcVar11;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar10 = 0;
  iVar6 = *this;
  piVar5 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x63bbbc));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 500))))((int4)(this),(int4)(piVar5),(int4)(iVar10));
  Host__InitHost(this + 0xd0c,3,true,1);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(1),(int4)(2));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(0x24),(int4)(100));
  pcVar2 = pcRam005a73a8;
  iVar6 = *this;
  iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 400))))((int4)(this),(int4)(8),(int4)((int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 0xb) + 0x28));
  iVar6 = *this;
  iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 400))))((int4)(this),(int4)(9),(int4)((int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 0xb) + 0x28));
  iVar6 = *this;
  iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 400))))((int4)(this),(int4)(10),(int4)((int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 0xb) + 0x2d));
  piVar5 = (int4 *)sub_463ff0(0x1e274);
  xStack_4 = 0;
  if (piVar5 == (int4 *)0x0) {
    piVar5 = (int4 *)0x0;
  }
  else {
    piVar5 = (int4 *)Linez__ctor(piVar5,(int4 *)this[1]);
  }
  this[0xf51] = (int4)piVar5;
  xStack_4 = 0xffffffff;
  if (*(int4 **)(iRam0066a7c0 + 0xc) == this) {
    Linez__LoadLinezFile(piVar5,(char *)A(0x649600),(int4 *)0x0,0);
    *(xunknown1 *)(this + 0xf57) = 0;
  }
  else if (*(int4 **)(iRam0066a7c0 + 0x1c) == this) {
    Linez__LoadLinezFile(piVar5,(char *)A(0x6495e4),(int4 *)0x0,0);
    *(xunknown1 *)(this + 0xf57) = 0;
  }
  else {
    Linez__LoadLinezFile(piVar5,(char *)A(0x6495c4),(int4 *)0x0,0);
    uVar7 = 0xffffffff;
    *(xunknown1 *)(this + 0xf57) = 1;
    pcVar11 = (char *)A(0x6495b8);
    do {
      pcVar9 = pcVar11;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar11 = pcVar9 + -uVar7;
    pcVar9 = (char *)((int4)this + 0x3696);
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  this[0xf58] = 0;
  ScriptSprite__InitScriptSprite_47c9f0
            (this,(char *)A(0x6495a4),(int4 *)this[0xf51],(char *)A(0x63bbbc),0x3dd4,1);
  ScriptSprite__LoadScripts(this,(char *)A(0x649588),(char *)0x0,(uint1 *)0x0,0);
  piVar5 = (int4 *)sub_463ff0(0x48);
  xStack_4 = 1;
  if (piVar5 == (int4 *)0x0) {
    piVar5 = (int4 *)0x0;
  }
  else {
    StateMachine__ctor(piVar5);
    *piVar5 = A(0x5b7a94);
  }
  this[0xf52] = (int4)piVar5;
  iVar6 = *piVar5;
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x24))))((int4)(piVar5),(int4)((int4)this));
  piVar5 = (int4 *)sub_463ff0(0x3c6c);
  xStack_4 = 2;
  if (piVar5 == (int4 *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = Sprite_Util__ctor(piVar5,1);
  }
  iVar10 = this[0xf6d];
  piVar5 = this + 0xf6a;
  xStack_4 = 0xffffffff;
  if (iVar6 != iVar10) {
    if ((int4 *)this[0xf6b] != piVar5) {
      XDLink__Detach(piVar5);
    }
    this[0xf6d] = iVar6;
    if (iVar6 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
    }
  }
  piVar5 = (int4 *)this[0xf6d];
  pcVar11 = (char *)0x0;
  iVar4 = GetNewSessionID(4000);
  Sprite_Util__InitUtil(piVar5,iVar4,pcVar11);
  piVar5 = (int4 *)sub_463ff0(0x3c6c);
  xStack_4 = 3;
  if (piVar5 == (int4 *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = Sprite_Util__ctor(piVar5,1);
  }
  iVar10 = this[0xf71];
  piVar5 = this + 0xf6e;
  xStack_4 = 0xffffffff;
  if (iVar6 != iVar10) {
    if ((int4 *)this[0xf6f] != piVar5) {
      ((int4 *)this[0xf6f])[2] = this[0xf70];
      *(int4 *)(this[0xf70] + 4) = this[0xf6f];
      this[0xf70] = (int4)piVar5;
      this[0xf6f] = (int4)piVar5;
    }
    this[0xf71] = iVar6;
    if (iVar6 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
    }
  }
  piVar5 = (int4 *)this[0xf71];
  pcVar11 = (char *)0x0;
  iVar4 = GetNewSessionID(4000);
  Sprite_Util__InitUtil(piVar5,iVar4,pcVar11);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xd4))))((int4)(this),(int4)(3));
  MouseSprite__InitBrain(this);
  piVar5 = this + 0xa6;
  Fudger__SetDefaultAimRate(piVar5,5000,3,0x5a,0);
  this_00 = this + 0xd4;
  Fudger__SetDefaultAimRate(this_00,5000,3,0x5a,0);
  Fudger__SetLowerLim(piVar5,-0x28);
  XBrain__SetCenteringRate(piVar5,0x28);
  Fudger__SetLowerLim(this_00,-0x32);
  XBrain__SetCenteringRate(this_00,0x32);
  Fudger__SetDefaultAimRate(piVar5,3000,3,0x5a,0);
  Fudger__SetFudgerNow
            (this + 0x3b4,*(int4 *)(*(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184) + 0x118fc));
  Fudger__SetFudgerNow
            (this + 0x386,*(int4 *)(*(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184) + 0x11900));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[0xf40] + 0x18))))((int4)(this + 0xf40),(int4)(2000),(int4)(9));
  Fudger__SetLowerLim(piVar5,-0x28);
  XBrain__SetCenteringRate(piVar5,0x28);
  Fudger__SetLowerLim(this_00,-0x32);
  XBrain__SetCenteringRate(this_00,0x32);
  Fudger__SetDefaultAimRate(piVar5,3000,3,0x5a,0);
  Fudger__SetAimRate(this + 0x78,5000);
  *(xunknown1 *)(this + 0xf68) = 0;
  *(xunknown1 *)((int4)this + 0x3da1) = 0;
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)((-(uint4)((char)this[0xf57] != '\0') & 0x28) + 0x32))&0xff)!=0);
  *(bool *)((int4)this + 0x3da3) = bVar3;
  *(xunknown1 *)((int4)this + 0x3da2) = 0;
  *(xunknown1 *)(this + 0xf69) = 0;
  XSound__XSoundInit(this,(char *)(*(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184) + 0x3240)); dlx_snd_kind(this,1);
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a7c0
#undef pcRam005a73a8
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4cbdc0 */
extern void __thiscall ScriptSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall MouseSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall MouseSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  ScriptSprite__Draw(this,a1,a2,a3,a4);
  return;
}

/* 4cbde0 */
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
#define piRam00663238 (*(int4 **)A(0x663238))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall MouseSprite__DoMouseDangling(int4 *this, bool a1, bool a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall MouseSprite__DoMouseDangling(int4 *this, bool a1, bool a2)

{
  char _stk[24] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 *piVar6;






  
  pcVar1 = pcRam005a73a8;
  if (a1) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x40000010),(int4)((int4)*(int2 *)(this[0xf67] + 0x3694)),(int4)(0x40000063));
    piVar6 = (int4 *)this[0xf67];
    if ((piVar6 == (int4 *)0x0) ||
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6)), (char)iVar3 == '\0')) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x14))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)((-(uint4)((char)this[0xf57] != '\0') & 0x37) + 0x2d));
      XCursor__JumpCutToCursor(piRam00663238,0,false);
      XCursor__PushTransitionToNeutral(piRam00663238,1);
    }
    else {
      this[0xf5a] = 0;
    }
    *(xunknown1 *)(this + 0x85) = 0;
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    Fudger__SetDriftTarget(this + 0x78,(int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 3) + -4);
  }
  if (a2) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x220))))((int4)(this),(int4)((int4 *)0x0),(int4)((int4 *)0x0));
    sub_481e80(this + 0xcd6,0);
    iVar3 = Get_g_CursorSprite();
    if (this[0xf67] == iVar3) {
      XCursor__PushTransitionToNeutral(piRam00663238,0);
      return;
    }
    return;
  }
  if ((this[0xf67] == 0) ||
     (((iVar3 = Get_g_CursorSprite(), this[0xf67] == iVar3 &&
       (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2da) == '\0')) &&
      (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2d0) == '\0')))) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
    MouseSprite__NewState(this,7);
    return;
  }
  uVar4 = ScriptSprite__PopScript(this);
  if ((uVar4 & 1) != 0) {
    piVar6 = (int4 *)this[0xf67];
    if ((piVar6 == (int4 *)0x0) ||
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6)), (char)iVar3 == '\0')) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x14))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)(5));
    }
    else {
      iVar3 = this[0xf5a];
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (iVar3 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 3) + 2) {
        this[0xf5a] = iVar3 + 1;
      }
      else if ((char)this[0xf57] == '\0') {
        MouseSprite__NewState(this,8);
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)((-(uint4)((char)this[0xf57] != '\0') & 0x24) + 4),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(0x15),(int4)(-1),(int4)(1),(int4)(0),(int4)(-1));
    }
    ScriptSprite__PopScript(this);
  }
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_10 = *piVar6;
  iStack_c = piVar6[1];
  iStack_8 = piVar6[2];
  iStack_4 = piVar6[3];
  XBallz__GetBallOffset((int4 *)this[0xc20],&iStack_18,this + 0xc6e,&iStack_10,0xf);
  iVar3 = Get_ShlGlobals();
  iVar5 = Get_ShlGlobals();
  iVar5 = *(int4 *)(iVar5 + 0x2fc) - iStack_14;
  iVar3 = *(int4 *)(iVar3 + 0x2f8) - iStack_18;
  iStack_10 = iStack_10 + iVar3;
  iStack_8 = iStack_8 + iVar3;
  iStack_c = iStack_c + iVar5;
  iStack_4 = iStack_4 + iVar5;
  iVar3 = *this;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2c))))((int4)(this),(int4)(&iStack_10));
  return;
}
#undef piRam00663238
#undef pcRam005a73a8
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4cc0b0 */
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
void __thiscall MouseSprite__DoMousePostDangling(int4 *this, bool a1, bool a2);
void __thiscall MouseSprite__DoMousePostDangling(int4 *this, bool a1, bool a2)

{
  int4 *piVar1;
  bool bVar2;
  uint4 uVar3;
  
  if (a1) {
    piVar1 = this + 0xf64;
    if (this[0xf67] != 0) {
      if ((int4 *)this[0xf65] != piVar1) {
        ((int4 *)this[0xf65])[2] = this[0xf66];
        *(int4 *)(this[0xf66] + 4) = this[0xf65];
        this[0xf66] = (int4)piVar1;
        this[0xf65] = (int4)piVar1;
      }
      this[0xf67] = 0;
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x90))))((int4)((int4)this),(int4)(0x40000062),(int4)(0x40000063));
    Fudger__SetDriftTarget(this + 0x78,0);
    *(xunknown1 *)(this + 0x85) = 1;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x438))))((int4)(this))&0xff)!=0);
    if (bVar2) {
      *(xunknown1 *)(this + 0xf59) = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)((-(uint4)((char)this[0xf57] != '\0') & 0x24) + 4),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
    }
    else {
      *(xunknown1 *)(this + 0xf59) = 1;
      ScriptSprite__PushTransitionToNeutralPos(this,9);
    }
  }
  if (!a2) {
    uVar3 = ScriptSprite__PopScript(this);
    if ((char)this[0xf59] == '\0') {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x438))))((int4)(this))&0xff)!=0);
      if (!bVar2) {
        *(xunknown1 *)(this + 0xf59) = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(0x29),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
      }
    }
    if ((uVar3 & 1) != 0) {
      if ((char)this[0xf59] == '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)((-(uint4)((char)this[0xf57] != '\0') & 0x24) + 4),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
        ScriptSprite__PopScript(this);
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf52] + 0x20))))((int4)((int4 *)this[0xf52]),(int4)(2));
    }
  }
  return;
}

/* 4cc200 */
extern int4 __cdecl Get_ShlGlobals(void);
bool __thiscall MouseSprite__IsMouseHoleCovered(int4 *this);
bool __thiscall MouseSprite__IsMouseHoleCovered(int4 *this)

{
  int4 iVar1;
  
  if ((char)this[0xf57] == '\0') {
    iVar1 = Get_ShlGlobals();
    return (bool)*(xunknown1 *)(iVar1 + 0x3ef);
  }
  return false;
}

/* 4cc220 */
#define iRam0066a7c0 (*(int4 *)A(0x66a7c0))
int4 __thiscall MouseSprite__GetOther(int4 *this);
int4 __thiscall MouseSprite__GetOther(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = *(int4 **)(iRam0066a7c0 + 0xc);
  if (piVar1 == this) {
    piVar1 = *(int4 **)(iRam0066a7c0 + 0x1c);
  }
  return (int4)piVar1;
}
#undef iRam0066a7c0

/* 4cc240 */
void __thiscall MouseSprite__HandleSpriteDestroyed(int4 *this, int4 *a1);
void __thiscall MouseSprite__HandleSpriteDestroyed(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  if ((int4 *)this[0xcc3] == a1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
  }
  if ((int4 *)this[0xf5f] == a1) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x49c))))((int4)(this));
    piVar1 = this + 0xf5c;
    if (iVar2 != this[0xf5f]) {
      if ((int4 *)this[0xf5d] != piVar1) {
        ((int4 *)this[0xf5d])[2] = this[0xf5e];
        *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
        this[0xf5e] = (int4)piVar1;
        this[0xf5d] = (int4)piVar1;
      }
      this[0xf5f] = iVar2;
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
      }
    }
  }
  if ((int4 *)this[0xce1] == a1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
  }
  return;
}

/* 4cc2f0 */
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
int4 __thiscall MouseSprite__MapBiorhythmToRange(int4 *this, int4 a1, int4 a2, int4 a3);
int4 __thiscall MouseSprite__MapBiorhythmToRange(int4 *this, int4 a1, int4 a2, int4 a3)

{
  float8 fVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar2 = a3;
  iVar4 = a2;
  if (a3 <= a2) {
    iVar2 = a2;
    iVar4 = a3;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + a1 * 0x2c) + 0xc))))((int4)((int4 *)(this[0xf53] + a1 * 0x2c)))
  ;
  fVar1 = (float8)iVar3 * fRam005a89e8;
  if (a3 <= a2) {
    fVar1 = fRam005a9540 - fVar1;
  }
  return (int4)(fVar1 * (float8)(iVar2 - iVar4)) + iVar4;
}
#undef fRam005a9540
#undef fRam005a89e8

/* 4cc360 */
extern int4 __cdecl Get_g_CursorSprite(void);
bool __thiscall MouseSprite__IsSpriteBeingHeldByCursor(int4 *this, int4 *a1);
bool __thiscall MouseSprite__IsSpriteBeingHeldByCursor(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x21c))))((int4)(a1));
  iVar2 = Get_g_CursorSprite();
  if (iVar1 != iVar2) {
    piVar3 = (int4 *)Get_g_CursorSprite();
    if (a1 != piVar3) {
      return false;
    }
  }
  return true;
}

/* 4cb610 */
extern void __thiscall AlpoSprite__DoPhysics(int4 *this);
void __thiscall MouseSprite__DoPhysics(int4 *this);
void __thiscall MouseSprite__DoPhysics(int4 *this)

{
  int4 iVar1;
  
  if (this[0xf41] == 7) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x438))))((int4)(this));
    if ((char)iVar1 != '\0') {
      AlpoSprite__DoPhysics(this);
    }
  }
  return;
}

/* 4cb640 */
bool __thiscall MouseSprite__AmIAboveHorizon(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
bool __thiscall MouseSprite__AmIAboveHorizon(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;


  
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_8));
  iVar1 = *this;
  iStack_4 = iStack_4 + 100;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x368))))((int4)(this),(int4)(iStack_8),(int4)(iStack_4))&0xff)!=0);
  return bVar2;
}
#undef iStack_8
#undef iStack_4

/* 4cb680 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall Host__RunClicks(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
#define piRam0066a0a4 (*(int4 **)A(0x66a0a4))
#define iRam0066a098 (*(int4 *)A(0x66a098))
#define iRam0066a094 (*(int4 *)A(0x66a094))
#define iRam0066a09c (*(int4 **)A(0x66a09c))
void __thiscall MouseSprite__RunClicks(int4 *this);
void __thiscall MouseSprite__RunClicks(int4 *this)

{
  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  Host__RunClicks(this);
  this_00 = this + -0xd0c;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(this_00));
  if (iVar1 != 0) {
    return;
  }
  if (iRam0066a094 != 0) {
    return;
  }
  if (piRam0066a0a4 != (int4 *)0x0) {
    return;
  }
  iVar1 = Get_ShlGlobals();
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
  if (*(int4 *)(iVar1 + 0x2f8) < *piVar2) {
    return;
  }
  if (piVar2[2] <= *(int4 *)(iVar1 + 0x2f8)) {
    return;
  }
  if (*(int4 *)(iVar1 + 0x2fc) < piVar2[1]) {
    return;
  }
  if (piVar2[3] <= *(int4 *)(iVar1 + 0x2fc)) {
    return;
  }
  if ((((int4 *)this[0x1cd] != (int4 *)0x0) &&
      (iVar1 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0), iVar1 != 0)) &&
     (this_00 != piRam0066a0a4)) {
    if (iRam0066a09c != &iRam0066a098) {
      XDLink__Detach(&iRam0066a098);
    }
    piRam0066a0a4 = this_00;
    if (this_00 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iRam0066a098 + 4))))((int4)(&iRam0066a098),(int4)(*(int4 *)(this[-0xcc0] + 4) + 0x130 + (int4)this_00));
    }
  }
  iVar1 = Get_ShlGlobals();
  if ((*(char *)(iVar1 + 0x2da) == '\0') ||
     (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x2db) != '\0')) {
    iVar1 = Get_ShlGlobals();
    if (*(char *)(iVar1 + 0x2d0) == '\0') {
      return;
    }
    iVar1 = Get_ShlGlobals();
    if (*(char *)(iVar1 + 0x2d1) != '\0') {
      return;
    }
  }
  if ((this[0x235] != 1) && (this[-0x44] == 0)) {
    iVar1 = *this_00;
    piVar3 = (int4 *)0x0;
    piVar2 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x220))))((int4)(this_00),(int4)(piVar2),(int4)(piVar3));
    iVar1 = Get_g_CursorSprite();
    piVar2 = this + 600;
    if (iVar1 != this[0x25b]) {
      if ((int4 *)this[0x259] != piVar2) {
        ((int4 *)this[0x259])[2] = this[0x25a];
        *(int4 *)(this[0x25a] + 4) = this[0x259];
        this[0x25a] = (int4)piVar2;
        this[0x259] = (int4)piVar2;
      }
      this[0x25b] = iVar1;
      if (iVar1 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar1 + 0x130) + 4) + 0x130 + iVar1));
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
    MouseSprite__NewState(this_00,6);
  }
  return;
}
#undef piRam0066a0a4
#undef iRam0066a098
#undef iRam0066a094
#undef iRam0066a09c

/* 4cb850 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __thiscall SliderWindow__UpdateSliders(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
void __thiscall MouseSprite__RunUpdate(int4 *this);
#define axStack_34 (*(xunknown1 (*) [8])(_stk+0))
#define iStack_2c (*(int4 *)(_stk+8))
#define piStack_28 (*(int4 **)(_stk+12))
#define piStack_24 (*(int4 **)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+24))
#define piStack_18 (*(int4 **)(_stk+28))
#define iStack_14 (*(int4 *)(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define xStack_4 (*(xunknown4 *)(_stk+48))
void __thiscall MouseSprite__RunUpdate(int4 *this)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  AlpoSprite__RunUpdate(this);
  if ((this[0x235] == 6) || (this[0x235] == 7)) {
code_r0x004cb910:
    bVar2 = true;
  }
  else {
    iVar4 = Get_g_Case(&iStack_1c);
    piVar6 = *(int4 **)(iVar4 + 0xc);
    iVar4 = this[-0xd0c];
    xStack_4 = 0;
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x34))))((int4)(this + -0xd0c),(int4)((int4)axStack_34));
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
    if ((*piVar5 < *piVar6) ||
       (((piVar6[2] <= *piVar5 || (piVar5[1] < piVar6[1])) || (piVar6[3] <= piVar5[1])))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    xStack_4 = 0xffffffff;
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = iStack_14;
      *(int4 **)(iStack_14 + 4) = piStack_18;
    }
    if (bVar2) goto code_r0x004cb910;
    bVar2 = false;
  }
  if (((char)this[0x24b] != '\0') && (!bVar2)) {
    this[0x1cf] = -40000;
    goto code_r0x004cba03;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x350))))((int4)(this + -0xd0c))&0xff)!=0);
  if ((!bVar3) || (bVar2)) goto code_r0x004cba03;
  iVar4 = Get_g_Case(&iStack_2c);
  iVar4 = *(int4 *)(iVar4 + 0xc);
  iVar1 = this[0x1d6];
  piVar6 = this + 0x1d3;
  xStack_4 = 1;
  if (iVar4 == iVar1) {
code_r0x004cb9b4:
    if (iVar4 == 0) goto code_r0x004cb9bc;
    iVar4 = 0;
  }
  else {
    if ((int4 *)this[0x1d4] != piVar6) {
      ((int4 *)this[0x1d4])[2] = this[0x1d5];
      *(int4 *)(this[0x1d5] + 4) = this[0x1d4];
      this[0x1d5] = (int4)piVar6;
      this[0x1d4] = (int4)piVar6;
    }
    this[0x1d6] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      goto code_r0x004cb9b4;
    }
code_r0x004cb9bc:
    iVar4 = -1;
  }
  this[0x1d7] = iVar4;
  xStack_4 = 0xffffffff;
  iStack_2c = A(0x5a76ac);
  if (piStack_28 != &iStack_2c) {
    piStack_28[2] = (int4)piStack_24;
    piStack_24[1] = (int4)piStack_28;
    piStack_28 = &iStack_2c;
    piStack_24 = &iStack_2c;
  }
code_r0x004cba03:
  iVar4 = 0;
  do {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0x247] + iVar4) + 8))))((int4)((int4 *)(this[0x247] + iVar4)));
    iVar4 = iVar4 + 0x2c;
  } while (iVar4 < 0xb0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x246] + 0x10))))((int4)((int4 *)this[0x246]));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[0x234] + 0x10))))((int4)(this + 0x234));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x108))))((int4)(this + -0xd0c));
  if ((int4 *)this[0x24a] != (int4 *)0x0) {
    SliderWindow__UpdateSliders((int4 *)this[0x24a]);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef axStack_34
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4cba70 */
void __thiscall MouseSprite__InitBrain(int4 *this);
void __thiscall MouseSprite__InitBrain(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 4))))((int4)((int4 *)this[0xf53]),(int4)(2),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0x28))))((int4)((int4 *)this[0xf53]),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0x2c))))((int4)((int4 *)this[0xf53]),(int4)((-(uint4)((char)this[0xf57] != '\0') & 0xfffffffa) + 8));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0x10))))((int4)((int4 *)this[0xf53]),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 4))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)(2),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x28))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x2c))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)(10));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x10))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x58) + 4))))((int4)((int4 *)(this[0xf53] + 0x58)),(int4)(2),(int4)(2));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x58) + 0x28))))((int4)((int4 *)(this[0xf53] + 0x58)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x58) + 0x2c))))((int4)((int4 *)(this[0xf53] + 0x58)),(int4)(10));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x58) + 0x10))))((int4)((int4 *)(this[0xf53] + 0x58)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x84) + 4))))((int4)((int4 *)(this[0xf53] + 0x84)),(int4)(2),(int4)(3));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x84) + 0x28))))((int4)((int4 *)(this[0xf53] + 0x84)),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x84) + 0x2c))))((int4)((int4 *)(this[0xf53] + 0x84)),(int4)(10));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x84) + 0x10))))((int4)((int4 *)(this[0xf53] + 0x84)),(int4)(100));
  iVar1 = this[0xf53];
  iVar2 = *(int4 *)(iVar1 + 0x2c);
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x10))))((int4)((int4 *)(iVar1 + 0x2c)),(int4)((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0x46) + 0x1e));
  return;
}

/* 4cbbd0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall Fudger__AlignOverStepsGo(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall Fudger__SetupAlign(int4 *this, int4 a1);
void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
void __thiscall MouseSprite__NewState(int4 *this, int4 a1)

{
  int4 *this_00;
  
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[0xf40] + 0x14))))((int4)(this + 0xf40),(int4)(a1));
  if (((a1 != 6) && (a1 != 7)) && ((this[0xc7f] != 0 || (this[0xc80] != 0)))) {
    AffinityDescriptor__dtor(this_00);
    if (this[0xcd9] != 0) {
      if ((int4 *)this[0xcd7] != this + 0xcd6) {
        XDLink__Detach(this + 0xcd6);
      }
      this[0xcd9] = 0;
    }
    if (this[0xc7f] != 0) {
      Fudger__SetupAlign(this + 0xd4,0);
      Fudger__AlignOverStepsGo(this + 0xd4,5);
    }
    if (this[0xc80] != 0) {
      Fudger__SetupAlign(this + 0xa6,0);
      Fudger__AlignOverStepsGo(this + 0xa6,5);
    }
  }
  return;
}

/* 4cbc90 */
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
void __thiscall MouseSprite__Dispatch(int4 *this, uint4 a1_w, uint4 a2_w)

{
  unkbyte3 in_stack_00000005=0;
  unkbyte3 in_stack_00000009=0;
  
  switch(this[1]) {
  case 1:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xf40] + 0x46c))))((int4)(this + -0xf40),(int4)(_a1),(int4)(_a2));
    return;
  case 2:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xf40] + 0x470))))((int4)(this + -0xf40),(int4)(_a1),(int4)(_a2));
    return;
  case 3:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xf40] + 0x474))))((int4)(this + -0xf40),(int4)(_a1),(int4)(_a2));
    return;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xf40] + 0x478))))((int4)(this + -0xf40),(int4)(_a1),(int4)(_a2));
    return;
  case 5:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xf40] + 0x47c))))((int4)(this + -0xf40),(int4)(_a1),(int4)(_a2));
    return;
  case 6:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xf40] + 0x454))))((int4)(this + -0xf40),(int4)(_a1),(int4)(_a2));
    return;
  case 7:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xf40] + 0x458))))((int4)(this + -0xf40),(int4)(_a1),(int4)(_a2));
    return;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xf40] + 0x480))))((int4)(this + -0xf40),(int4)(_a1),(int4)(_a2));
  }
  return;
}
#undef a1
#undef _a1
#undef a2
#undef _a2

/* 4cc3a0 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
void __thiscall MouseSprite__ResetMouse(int4 *this);
void __thiscall MouseSprite__ResetMouse(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xbc))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
  Fudger__SetAimTarget(this + 0x102,0);
  Fudger__SetAimTarget(this + 0x130,0);
  Fudger__SetAimTarget(this + 0x15e,0);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf52] + 0x20))))((int4)((int4 *)this[0xf52]),(int4)(1));
  return;
}

/* 4cc420 */
extern int4 __cdecl Get_ShlGlobals(void);
bool __thiscall MouseSprite__GetShouldIDoHorizon(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
bool __thiscall MouseSprite__GetShouldIDoHorizon(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;




  
  if (this[0xf41] == 3) {
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_8));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x34))))((int4)(piVar1),(int4)((int4)&iStack_10));
    if (((iStack_c + -0x32 < iStack_4) && (iStack_10 + -0x32 < iStack_8)) &&
       (iStack_8 < iStack_10 + 0x32)) {
      return false;
    }
  }
  iVar2 = Get_ShlGlobals();
  if ((iVar2 != 0) && (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2b) != '\0')) {
    return false;
  }
  if ((this[0xf41] == 2) || ((this[0xf41] == 7 && ((char)this[0xf59] == '\0')))) {
    return false;
  }
  return true;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 52c570 */
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall MouseSprite__DoMouseSniffingInterest(int4 *this, bool a1, bool a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall MouseSprite__DoMouseSniffingInterest(int4 *this, bool a1, bool a2)

{
  char _stk[24] __attribute__((aligned(4)));

  bool bVar1;
  uint4 uVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *a3;
  int4 iVar5;






  
  if (a1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(7),(int4)(-1),(int4)(((int4)(0)&0xff)!=0));
  }
  if (a2) {
    return;
  }
  uVar2 = ScriptSprite__PopScript(this);
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x484))))((int4)(this),(int4)((int4 *)0x0))&0xff)!=0);
  if (!bVar1) {
    iVar4 = *this;
    piVar3 = (int4 *)Get_g_CursorSprite();
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x484))))((int4)(this),(int4)(piVar3))&0xff)!=0);
    if ((!bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x498))))((int4)(this),(int4)((int4 *)this[0xf5f]))&0xff)!=0), bVar1)) {
      if ((uVar2 & 1) == 0) {
        return;
      }
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf5f] + 0x18c))))((int4)((int4 *)this[0xf5f]),(int4)(0xc));
      if (iVar4 < 2) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0x18))))((int4)((int4 *)this[0xf53]),(int4)(5));
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x14))&0xff)!=0);
        if ((bVar1) && (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x94))))((int4)(this),(int4)(0)), iVar4 == 0)) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(0x15),(int4)(-1),(int4)(1),(int4)(0),(int4)(-1));
        }
        iVar4 = *this;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x84) + 0xc))))((int4)((int4 *)(this[0xf53] + 0x84)));
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2b8))))((int4)(this),(int4)(iVar5))&0xff)!=0);
        if (bVar1) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x49c))))((int4)(this));
          piVar3 = this + 0xf5c;
          if (iVar4 != this[0xf5f]) {
            if ((int4 *)this[0xf5d] != piVar3) {
              ((int4 *)this[0xf5d])[2] = this[0xf5e];
              *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
              this[0xf5e] = (int4)piVar3;
              this[0xf5d] = (int4)piVar3;
            }
            this[0xf5f] = iVar4;
            if (iVar4 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
            }
          }
        }
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(10))&0xff)!=0);
        if (bVar1) {
          MouseSprite__NewState(this,5);
          return;
        }
        goto code_r0x0052c9cd;
      }
      piVar3 = (int4 *)this[0xc20];
      iVar4 = 10;
      a3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
      XBallz__GetBallOffset(piVar3,&iStack_18,this + 0xc6e,a3,iVar4);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_10),(int4)((int4 *)this[0xf5f]));
      iVar4 = this[0xf57];
      iStack_10 = iStack_10 + -5;
      iStack_c = iStack_c + -5;
      iStack_8 = iStack_8 + 5;
      iStack_4 = iStack_4 + 5;
      if ((char)iVar4 != '\0') {
code_r0x0052c818:
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
        if ((bVar1) && (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x94))))((int4)(this),(int4)(0)), iVar4 == 0)) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(0x1f),(int4)(-1),(int4)(1),(int4)(0),(int4)(-1));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x58) + 0x14))))((int4)((int4 *)(this[0xf53] + 0x58)),(int4)(10));
        }
        iVar4 = this[0xf53];
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar4 + 0x58) + 0xc))))((int4)((int4 *)(iVar4 + 0x58)));
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 0x1e) + 0x46 <= iVar4) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x49c))))((int4)(this));
          piVar3 = this + 0xf5c;
          if (iVar4 != this[0xf5f]) {
            if ((int4 *)this[0xf5d] != piVar3) {
              ((int4 *)this[0xf5d])[2] = this[0xf5e];
              *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
              this[0xf5e] = (int4)piVar3;
              this[0xf5d] = (int4)piVar3;
            }
            this[0xf5f] = iVar4;
            if (iVar4 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
            }
          }
          MouseSprite__NewState(this,5);
          return;
        }
code_r0x0052c9cd:
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(7),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
        ScriptSprite__PopScript(this);
        return;
      }
      if ((((iStack_18 < iStack_10) || (iStack_8 <= iStack_18)) || (iStack_14 < iStack_c)) ||
         (iStack_4 <= iStack_14)) {
        iVar4 = this[0xc7e];
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < 0x61) goto code_r0x0052c818;
      }
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf5f] + 0x18c))))((int4)((int4 *)this[0xf5f]),(int4)(8));
      if (10 < iVar4) {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf5f] + 0x18c))))((int4)((int4 *)this[0xf5f]),(int4)(2));
        if ((iVar4 != 0xe) ||
           (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf5f] + 0x2ec))))((int4)((int4 *)this[0xf5f])), iVar4 == 0))
        goto code_r0x0052c818;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(0x1f),(int4)(-1),(int4)(1),(int4)(0),(int4)(-1));
        piVar3 = this + 0xf5c;
        if (iVar4 != this[0xf5f]) {
          if ((int4 *)this[0xf5d] != piVar3) {
            ((int4 *)this[0xf5d])[2] = this[0xf5e];
            *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
            this[0xf5e] = (int4)piVar3;
            this[0xf5d] = (int4)piVar3;
          }
          this[0xf5f] = iVar4;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
      }
      if (piRam0066a094 == (int4 *)this[0xf5f]) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam0066a094 + 0x220))))((int4)(piRam0066a094),(int4)((int4 *)0x0),(int4)((int4 *)0x0));
        XCursor__PushTransitionToNeutral(piRam00663238,0);
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x394))))((int4)(this),(int4)((int4 *)this[0xf5f]),(int4)(10),(int4)(0),(int4)(-1),(int4)((int4 *)0x0),(int4)(((int4)(true)&0xff)!=0),(int4)(0));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(0xb),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
      piVar3 = this + 0xf5c;
      if (iVar4 != this[0xf5f]) {
        if ((int4 *)this[0xf5d] != piVar3) {
          ((int4 *)this[0xf5d])[2] = this[0xf5e];
          *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
          this[0xf5e] = (int4)piVar3;
          this[0xf5d] = (int4)piVar3;
        }
        this[0xf5f] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
          MouseSprite__NewState(this,3);
          return;
        }
      }
      goto code_r0x0052c9fb;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
code_r0x0052c9fb:
  MouseSprite__NewState(this,3);
  return;
}
#undef piRam0066a094
#undef piRam00663238
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 52ca10 */
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
void __thiscall MouseSprite__DoMouseLookAround(int4 *this, bool a1, bool a2);
void __thiscall MouseSprite__DoMouseLookAround(int4 *this, bool a1, bool a2)

{
  int4 iVar1;
  bool bVar2;
  uint4 uVar3;
  int4 *piVar4;
  int4 iVar5;
  bool bVar6;
  
  if (a1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(0)&0xff)!=0),(int4)(0),(int4)(0),(int4)(0x9c4),(int4)(((int4)(0)&0xff)!=0));
    iVar1 = *this;
    bVar6 = false;
    iVar5 = -1;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2b8))))((int4)(this),(int4)(0x14))&0xff)!=0);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0xac))))((int4)(this),(int4)((-(uint4)bVar2 & 0xe) + 0x1d),(int4)(iVar5),(int4)(((int4)(bVar6)&0xff)!=0));
  }
  if (a2) {
    if ((int4 *)this[0xf5f] == (int4 *)0x0) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this[0xf5f]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  uVar3 = ScriptSprite__PopScript(this);
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x484))))((int4)(this),(int4)((int4 *)0x0))&0xff)!=0);
  if (!bVar2) {
    iVar1 = *this;
    piVar4 = (int4 *)Get_g_CursorSprite();
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x484))))((int4)(this),(int4)(piVar4))&0xff)!=0);
    if (!bVar2) {
      if ((uVar3 & 1) == 0) {
        return;
      }
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x1e))&0xff)!=0);
      if (bVar2) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(0x20),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
        ScriptSprite__PopScript(this);
        return;
      }
      goto code_r0x0052caf4;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
code_r0x0052caf4:
  MouseSprite__NewState(this,3);
  return;
}

/* 52cb10 */
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
void __thiscall MouseSprite__DoMousePlayDead(int4 *this, bool a1, bool a2);
void __thiscall MouseSprite__DoMousePlayDead(int4 *this, bool a1, bool a2)

{
  uint4 uVar1;
  
  if (!a2) {
    uVar1 = ScriptSprite__PopScript(this);
    if (this[0xf67] == 0) {
      MouseSprite__NewState(this,7);
      return;
    }
    if ((uVar1 & 1) != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(0x21),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
      ScriptSprite__PopScript(this);
    }
  }
  return;
}

/* 52cb60 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall MouseSprite__IsSpriteTooCloseForComfort(int4 *this, int4 *a1);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
bool __thiscall MouseSprite__IsSpriteTooCloseForComfort(int4 *this, int4 *a1)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 == (int4 *)0x0) {
    pvStack_28 = (void *)0x0;
    iStack_24 = 0;
    xStack_20 = 0;
    pvStack_28 = (void *)sub_463ff0(0);
    iStack_4 = 0;
    a1 = (int4 *)0x0;
    (*(uint1*)((char*)&a1+0)) = false;
    XDLink__ctor(&iStack_1c);
    iStack_1c = A(0x5a76e0);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    sub_41b6b0(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,0);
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
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      XDLink__Detach(&iStack_1c);
    }
    iVar3 = 0;
    if (0 < iStack_24) {
      do {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x488))))((int4)(this),(int4)(*(int4 **)((int4)pvStack_28 + iVar3 * 4)))&0xff)!=0);
        if (bVar1) {
          a1 = (int4 *)0x1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iStack_24);
    }
    iStack_4 = 0xffffffff;
    if (pvStack_28 != (void *)0x0) {
      PetzDelete(pvStack_28);
    }
    *unaff_FS_OFFSET = xStack_c;
    return (*(uint1*)((char*)&a1+0));
  }
  piVar2 = (int4 *)Get_g_CursorSprite();
  if (a1 == piVar2) {
    iVar3 = Get_g_CursorSprite();
    if (*(char *)(iVar3 + 0x3cc8) != '\0') {
      *unaff_FS_OFFSET = xStack_c;
      return false;
    }
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x488))))((int4)(this),(int4)(a1))&0xff)!=0);
  *unaff_FS_OFFSET = xStack_c;
  return bVar1;
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 52ccd0 */
extern int4 __cdecl MapValue(int4 a1, int4 a2, int4 a3);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
bool __thiscall MouseSprite__ComputeComfort(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
bool __thiscall MouseSprite__ComputeComfort(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  float8 fVar1;
  int4 iVar2;
  int4 iVar3;




  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_10),(int4)(a1));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_8));
  fVar1 = SQRT((float8)((iStack_c - iStack_4) * (iStack_c - iStack_4) +
                       (iStack_10 - iStack_8) * (iStack_10 - iStack_8)));
  if (fVar1 <= fRam005a9578) {
    if (fRam005a9578 <= fVar1) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int4)fVar1;
      if (fRam005a9570 <= (float8)iVar3 - fVar1) {
        iVar3 = iVar3 + -1;
      }
    }
  }
  else {
    iVar3 = (int4)fVar1;
    if (fRam005a9570 <= fVar1 - (float8)iVar3) {
      iVar3 = iVar3 + 1;
    }
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0xc))))((int4)((int4 *)(this[0xf53] + 0x2c)));
  iVar2 = MapValue(100,0x96,iVar2);
  return iVar3 < iVar2;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 52cdc0 */
extern int4 __cdecl sub_45b320(float8 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall MouseSprite__IsMouseInDanger(int4 *this);
#define iStack_38 (*(int4 *)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define xStack_2c (*(xunknown4 *)(_stk+12))
#define iStack_28 (*(int4 *)(_stk+16))
#define iStack_24 (*(int4 *)(_stk+20))
#define pvStack_20 (*(void **)(_stk+24))
#define iStack_1c (*(int4 *)(_stk+28))
#define xStack_18 (*(xunknown4 *)(_stk+32))
#define xStack_14 (*(xunknown4 *)(_stk+36))
#define xStack_10 (*(xunknown4 *)(_stk+40))
#define iStack_c (*(int4 *)(_stk+44))
bool __thiscall MouseSprite__IsMouseInDanger(int4 *this)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  iStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_28));
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0xc))))((int4)((int4 *)(this[0xf53] + 0x2c)));
  if (0x5a < iVar3) {
    *unaff_FS_OFFSET = xStack_14;
    return true;
  }
  pvStack_20 = (void *)0x0;
  iStack_1c = 0;
  xStack_18 = 0;
  pvStack_20 = (void *)sub_463ff0(0);
  iStack_c = 0;
  Match__ctor(&iStack_38,0);
  iStack_38 = A(0x5a76e0);
  xStack_2c = 0;
  (*(uint1*)((char*)&iStack_c+0)) = 1;
  (*(uint1*)((char*)&iStack_c+0)) = 1;
  iVar3 = sub_41b6b0(iRam0066a820,(int4)&pvStack_20,(int4)&iStack_38,0);
  (*(uint1*)((char*)&iStack_c+0)) = 0;
  iStack_c = (uint4)(((uint4)iStack_c>>8)&0xffffff) << 8;
  XSmartObject__dtor(&iStack_38);
  if ((iVar3 != 0) && (iVar3 = 0, 0 < iStack_1c)) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_38),(int4)(*(int4 **)((int4)pvStack_20 + iVar3 * 4)));
      iVar4 = sub_45b320(SQRT((float8)((iStack_34 - iStack_24) * (iStack_34 - iStack_24) +
                                      (iStack_38 - iStack_28) * (iStack_38 - iStack_28))));
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4b4))))((int4)(this),(int4)(1))&0xff)!=0);
      if (bVar2) {
code_r0x0052cf78:
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4b4))))((int4)(this),(int4)(1))&0xff)!=0);
        if (!bVar2) {
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x10))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0x32) + 0x32));
        }
        iStack_c = 0xffffffff;
        if (pvStack_20 != (void *)0x0) {
          PetzDelete(pvStack_20);
        }
        *unaff_FS_OFFSET = xStack_14;
        return true;
      }
      if (iVar4 < 0xc9) {
        iVar4 = *(int4 *)(*(int4 *)(*(int4 *)((int4)pvStack_20 + iVar3 * 4) + 0x4b64) + 0x9b0);
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar4 + 0x160) + 0xc))))((int4)((int4 *)(iVar4 + 0x160)));
        if (0x13 < iVar4) {
          piVar1 = *(int4 **)((int4)pvStack_20 + iVar3 * 4);
          iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x310))))((int4)(piVar1));
          if ((char)iVar4 == '\0') goto code_r0x0052cf78;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_1c);
  }
  iStack_c = 0xffffffff;
  if (pvStack_20 != (void *)0x0) {
    PetzDelete(pvStack_20);
  }
  *unaff_FS_OFFSET = xStack_14;
  return false;
}
#undef iRam0066a820
#undef iStack_38
#undef iStack_34
#undef xStack_2c
#undef iStack_28
#undef iStack_24
#undef pvStack_20
#undef iStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef iStack_c

/* 52cfe0 */
extern void __cdecl NormalizeVector(int4 *a1, int4 a2);
void __thiscall MouseSprite__ModifyVector(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall MouseSprite__ModifyVector(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4)

{
  char _stk[24] __attribute__((aligned(4)));







  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_8),(int4)(a2));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_10));
  if (a3 == 1) {
    iStack_18 = iStack_8 - iStack_10;
    iStack_14 = iStack_4 - iStack_c;
  }
  else {
    iStack_18 = iStack_10 - iStack_8;
    iStack_14 = iStack_c - iStack_4;
  }
  NormalizeVector(&iStack_18,a4);
  *a1 = *a1 + iStack_18;
  a1[1] = a1[1] + iStack_14;
  return;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 52d080 */
extern int4 __cdecl ShortestAngle(int4 a1);
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam0066b298 (*(float8 *)A(0x66b298))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall MouseSprite__MouseToPtAngle(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall MouseSprite__MouseToPtAngle(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  float10 fVar2;


  
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_8));
  if ((iStack_8 - *a1 == 0) && (iStack_4 - a1[1] == 0)) {
    return 0x7fff;
  }
  fVar2 = F8(fpatan((float10)(iStack_4 - a1[1]),(float10)(iStack_8 - *a1)));
  fVar2 = (fVar2 * (float10)fRam005a7678) / (float10)fRam0066b298;
  if ((float10)fRam005a9578 < fVar2) {
    iVar1 = (int4)fVar2;
    if (fVar2 - (float10)iVar1 < (float10)fRam005a9570) {
      iVar1 = ShortestAngle(iVar1 + 0x40);
      return iVar1;
    }
    iVar1 = ShortestAngle(iVar1 + 0x41);
    return iVar1;
  }
  if ((float10)fRam005a9578 <= fVar2) {
    iVar1 = ShortestAngle(0x40);
    return iVar1;
  }
  iVar1 = (int4)fVar2;
  if ((float10)iVar1 - fVar2 < (float10)fRam005a9570) {
    iVar1 = ShortestAngle(iVar1 + 0x40);
    return iVar1;
  }
  iVar1 = ShortestAngle(iVar1 + 0x3f);
  return iVar1;
}
#undef fRam005a7678
#undef fRam005a9578
#undef fRam0066b298
#undef fRam005a9570
#undef iStack_8
#undef iStack_4

/* 52ad30 */
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
void __thiscall MouseSprite__DoGSInMouseHole(int4 *this, bool a1, bool a2);
void __thiscall MouseSprite__DoGSInMouseHole(int4 *this, bool a1, bool a2)

{
  int4 *piVar1;
  
  if (a1) {
    piVar1 = (int4 *)this[0xcc3];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c))))((int4)(piVar1),(int4)(1));
    }
    MouseSprite__NewState(this,1);
  }
  return;
}

/* 52ad70 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __cdecl sub_45b320(float8 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall MouseSprite__DoMouseWaitInHole(int4 *this, bool a1, bool a2);
#define piStack_80 (*(int4 **)(_stk+0))
#define iStack_7c (*(int4 *)(_stk+4))
#define xStack_78 (*(xunknown8 *)(_stk+8))
#define iStack_6c (*(int4 *)(_stk+20))
#define iStack_68 (*(int4 *)(_stk+24))
#define iStack_64 (*(int4 *)(_stk+28))
#define iStack_60 (*(int4 *)(_stk+32))
#define iStack_5c (*(int4 *)(_stk+36))
#define iStack_58 (*(int4 *)(_stk+40))
#define pvStack_54 (*(void **)(_stk+44))
#define xStack_50 (*(xunknown4 *)(_stk+48))
#define xStack_4c (*(xunknown4 *)(_stk+52))
#define iStack_48 (*(int4 *)(_stk+56))
#define piStack_44 (*(int4 **)(_stk+60))
#define xStack_3c (*(xunknown4 *)(_stk+68))
#define iStack_38 (*(int4 *)(_stk+72))
#define piStack_34 (*(int4 **)(_stk+76))
#define iStack_2c (*(int4 *)(_stk+84))
#define piStack_28 (*(int4 **)(_stk+88))
#define iStack_20 (*(int4 *)(_stk+96))
#define piStack_1c (*(int4 **)(_stk+100))
#define xStack_14 (*(xunknown4 *)(_stk+108))
#define xStack_10 (*(xunknown4 *)(_stk+112))
#define iStack_c (*(int4 *)(_stk+116))
void __thiscall MouseSprite__DoMouseWaitInHole(int4 *this, bool a1, bool a2)

{
  char _stk[128] __attribute__((aligned(4)));

  float8 a1_00;
  bool bVar1;
  bool bVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *piVar9;
























  
  iStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  piVar8 = (int4 *)0x0;
  if (((char)this[0xf57] == '\0') ||
     (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0xe4))))((int4)(piRam0066a820)), (char)iVar3 != '\0'))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (((char)this[0xf57] == '\0') &&
     (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0xe8))))((int4)(piRam0066a820)), (char)iVar3 == '\0'))
  {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((bVar1) || (bVar2)) goto code_r0x0052b75c;
  if (a1) {
    this[0xc7e] = 0;
    *(xunknown1 *)(this + 0xf59) = 0;
    this[0xf5a] = 0;
    if (this[0xf5f] != 0) {
      if ((int4 *)this[0xf5d] != this + 0xf5c) {
        XDLink__Detach(this + 0xf5c);
      }
      this[0xf5f] = 0;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(0x1c),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(2),(int4)(0),(int4)(0x20),(int4)(-1));
    if (iVar3 == 0) {
      *(xunknown1 *)(this + 0xf68) = 1;
    }
  }
  if (a2) {
    *(xunknown1 *)(this + 0xf68) = 0;
    *unaff_FS_OFFSET = xStack_14;
    return;
  }
  if (*(char *)((int4)this + 0x3da1) != '\0') {
    iVar3 = *this;
    piVar9 = (int4 *)0x0;
    *(xunknown1 *)((int4)this + 0x3da1) = 0;
    piVar8 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x220))))((int4)(this),(int4)(piVar8),(int4)(piVar9));
    iVar3 = Get_g_CursorSprite();
    piVar8 = this + 0xf64;
    if (iVar3 != this[0xf67]) {
      if ((int4 *)this[0xf65] != piVar8) {
        XDLink__Detach(piVar8);
      }
      this[0xf67] = iVar3;
      if (iVar3 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(10),(int4)(-1),(int4)(1),(int4)(0),(int4)(-1));
    MouseSprite__NewState(this,6);
    *unaff_FS_OFFSET = xStack_14;
    return;
  }
  if (this[0xf5a] < 0) {
    this[0xf5a] = 0;
  }
  if (this[0xf5a] < 0x65) {
    this[0xf5a] = this[0xf5a] + 1;
  }
  else {
    this[0xf5a] = 0;
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x34))))((int4)(piVar9),(int4)((int4)&iStack_6c));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(&iStack_5c),(int4)(iStack_6c),(int4)(iStack_68));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0x14))))((int4)((int4 *)this[0xf53]),(int4)(5));
    pvStack_54 = (void *)0x0;
    xStack_50 = 0;
    xStack_4c = 0;
    pvStack_54 = (void *)sub_463ff0(0);
    iStack_c = 0;
    Match__ctor(&iStack_48,0);
    iStack_48 = A(0x5b1574);
    xStack_3c = 0;
    (*(uint1*)((char*)&iStack_c+0)) = 1;
    (*(uint1*)((char*)&iStack_c+0)) = 1;
    sub_4cf360(&iStack_38,0);
    (*(uint1*)((char*)&iStack_c+0)) = 2;
    (*(uint1*)((char*)&iStack_c+0)) = 2;
    sub_4cf360(&iStack_2c,0);
    (*(uint1*)((char*)&iStack_c+0)) = 3;
    (*(uint1*)((char*)&iStack_c+0)) = 3;
    sub_4cf360(&iStack_20,0);
    iStack_48 = A(0x5b1554);
    xStack_3c = 0;
    (*(uint1*)((char*)&iStack_c+0)) = 4;
    iStack_c = CONCAT31((((uint4)iStack_c>>8)&0xffffff),4);
    iStack_7c = 7;
    pxVar4 = (xunknown4 *)sub_48fae0(&iStack_38);
    *pxVar4 = 7;
    pxVar4 = (xunknown4 *)sub_48fae0(&iStack_2c);
    *pxVar4 = 0;
    sub_4b9240(&iStack_20,(int4)&iStack_7c);
    iStack_7c = sub_41b990((int4)piRam0066a820,(int4)&pvStack_54,(int4)&iStack_48,0);
    if ((char)this[0xf57] == '\0') {
      piStack_80 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0xc),(int4)(1),(int4)(2),(int4)(8),(int4)(2),(int4)(0x14),(int4)(-1));   /* the end mark was lost here: it read on into garbage */
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(piStack_80))&0xff)!=0);
      if (bVar1) goto code_r0x0052b0a7;
    }
    else {
      piStack_80 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0xc),(int4)(1),(int4)(2),(int4)(-1));   /* the end mark was lost here: it read on into garbage */
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(piStack_80))&0xff)!=0);
      if (bVar1) {
code_r0x0052b0a7:
        piStack_80 = (int4 *)0x0;
      }
    }
    iVar3 = iStack_7c;
    if (iStack_7c < 1) {
      if (piStack_80 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0x14))))((int4)((int4 *)this[0xf53]),(int4)(0x14));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x18))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)(0x14));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x58) + 0x18))))((int4)((int4 *)(this[0xf53] + 0x58)),(int4)(0x14));
        piVar8 = piStack_80;
code_r0x0052b0ee:
        if (((piVar8 != (int4 *)0x0) && (*(char *)((int4)this + 0x3da3) == '\0')) &&
           (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5a))&0xff)!=0), bVar1)) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0x10))))((int4)((int4 *)this[0xf53]),(int4)(100));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x10))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)(10));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x58) + 0x10))))((int4)((int4 *)(this[0xf53] + 0x58)),(int4)(10));
        }
      }
    }
    else {
      iVar5 = 0;
      if (0 < iStack_7c) {
        do {
          bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(*(int4 **)((int4)pvStack_54 + iVar5 * 4)))&0xff)!=0);
          if (!bVar1) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_64),(int4)(*(int4 **)((int4)pvStack_54 + iVar5 * 4)));
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_5c));
            iVar7 = (iStack_60 - iStack_58) * (iStack_60 - iStack_58) +
                    (iStack_64 - iStack_5c) * (iStack_64 - iStack_5c);
            (*(uint4*)((char*)&xStack_78+0)) = iVar7;
            xStack_78 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_78+4)),iVar7)));
            a1_00 = SQRT((float8)iVar7);
            xStack_78 = B8(a1_00);
            (*(uint4*)((char*)&xStack_78+4)) = (xunknown4)(B8(a1_00) >> 0x20);
            (*(uint4*)((char*)&xStack_78+0)) = SUB84(a1_00,0);
            iVar7 = sub_45b320(a1_00);
            if (iVar7 < 100) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0x14))))((int4)((int4 *)this[0xf53]),(int4)(10));
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x18))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)(10));
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x58) + 0x18))))((int4)((int4 *)(this[0xf53] + 0x58)),(int4)(5));
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar8 = *(int4 **)((int4)pvStack_54 +
                         (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iStack_7c) * 4);
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(piVar8))&0xff)!=0);
      if (!bVar1) goto code_r0x0052b0ee;
      piVar8 = (int4 *)0x0;
    }
    if ((char)this[0xf57] != '\0') {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x49c))))((int4)(this));
      piVar9 = this + 0xf5c;
      if (iVar3 != this[0xf5f]) {
        if ((int4 *)this[0xf5d] != piVar9) {
          ((int4 *)this[0xf5d])[2] = this[0xf5e];
          *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
          this[0xf5e] = (int4)piVar9;
          this[0xf5d] = (int4)piVar9;
        }
        this[0xf5f] = iVar3;
        if (iVar3 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
          ;
        }
      }
    }
    iVar3 = *this;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x4b0))))((int4)(this),(int4)(2),(int4)(100),(int4)(0));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2b8))))((int4)(this),(int4)(iVar5))&0xff)!=0);
    if ((bVar1) && (piVar8 != (int4 *)0x0)) {
      piVar9 = this + 0xf5c;
      if (piVar8 != (int4 *)this[0xf5f]) {
        if ((int4 *)this[0xf5d] != piVar9) {
          ((int4 *)this[0xf5d])[2] = this[0xf5e];
          *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
          this[0xf5e] = (int4)piVar9;
          this[0xf5d] = (int4)piVar9;
        }
        this[0xf5f] = (int4)piVar8;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(*(int4 *)(piVar8[0x4c] + 4) + 0x130 + (int4)piVar8));
      }
    }
    else {
      iVar3 = *this;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x4b0))))((int4)(this),(int4)(3),(int4)(0),(int4)(100));
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2b8))))((int4)(this),(int4)(iVar5))&0xff)!=0);
      if (bVar1) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x49c))))((int4)(this));
        piVar8 = this + 0xf5c;
        if (iVar3 != this[0xf5f]) {
          if ((int4 *)this[0xf5d] != piVar8) {
            ((int4 *)this[0xf5d])[2] = this[0xf5e];
            *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
            this[0xf5e] = (int4)piVar8;
            this[0xf5d] = (int4)piVar8;
          }
          this[0xf5f] = iVar3;
          if (iVar3 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
          }
        }
      }
      else {
        piVar8 = this + 0xf5c;
        if (this[0xf5f] != 0) {
          if ((int4 *)this[0xf5d] != piVar8) {
            ((int4 *)this[0xf5d])[2] = this[0xf5e];
            *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
            this[0xf5e] = (int4)piVar8;
            this[0xf5d] = (int4)piVar8;
          }
          this[0xf5f] = 0;
        }
      }
    }
    iVar3 = Get_ShlGlobals();
    if ((iVar3 == 0) || (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2b) == '\0')) {
      iVar3 = *this;
      iVar5 = 0;
    }
    else {
      iVar3 = *this;
      iVar5 = 0x46;
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x4b0))))((int4)(this),(int4)(1),(int4)(100),(int4)(iVar5));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2b8))))((int4)(this),(int4)(iVar5))&0xff)!=0);
    if ((!bVar1) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4b4))))((int4)(this),(int4)(1))&0xff)!=0), bVar1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    iVar3 = *this;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0xc))))((int4)((int4 *)this[0xf53]));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2b8))))((int4)(this),(int4)(iVar5))&0xff)!=0);
    if (((((bVar2) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a0))))((int4)(this))&0xff)!=0), bVar2)) && (this[0xf5f] != 0)) &&
        ((bVar1 && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x48c))))((int4)(this))&0xff)!=0), !bVar1)))) &&
       (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x484))))((int4)(this),(int4)((int4 *)0x0))&0xff)!=0), !bVar1)) {
      iVar3 = *this;
      piVar8 = (int4 *)Get_g_CursorSprite();
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x484))))((int4)(this),(int4)(piVar8))&0xff)!=0);
      if (((!bVar1) && (((char)this[0xf57] == '\0' || (piStack_80 != (int4 *)0x0)))) &&
         (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x45c))))((int4)(this)), *(int4 *)(iVar3 + 0x3d04) != 2)) {
        if (((char)this[0xf57] == '\0') || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0), !bVar1)
           ) {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4ac))))((int4)(this));
          this[0xf58] = iVar3;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
          this[0xc7e] = 0;
          MouseSprite__NewState(this,2);
          (*(uint1*)((char*)&iStack_c+0)) = 7;
          (*(uint1*)((char*)&iStack_c+0)) = 7;
          CharacterSprite__DispatchGoals(&iStack_20,iStack_20,piStack_1c);
          sub_406510((int4)&iStack_20);
          (*(uint1*)((char*)&iStack_c+0)) = 6;
          (*(uint1*)((char*)&iStack_c+0)) = 6;
          CharacterSprite__DispatchGoals(&iStack_2c,iStack_2c,piStack_28);
          sub_406510((int4)&iStack_2c);
          (*(uint1*)((char*)&iStack_c+0)) = 5;
          (*(uint1*)((char*)&iStack_c+0)) = 5;
          CharacterSprite__DispatchGoals(&iStack_38,iStack_38,piStack_34);
          sub_406510((int4)&iStack_38);
          iStack_48 = A(0x5a76d0);
          (*(uint1*)((char*)&iStack_c+0)) = 8;
          (*(uint1*)((char*)&iStack_c+0)) = 8;
          if (piStack_44 != &iStack_48) {
            do {
              ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_44)))((int4)(piStack_44));
            } while (piStack_44 != &iStack_48);
          }
          (*(uint1*)((char*)&iStack_c+0)) = 0;
          iStack_c = (uint4)(((uint4)iStack_c>>8)&0xffffff) << 8;
          XDLink__dtor(&iStack_48);
          iStack_c = 0xffffffff;
          if (pvStack_54 != (void *)0x0) {
            PetzDelete(pvStack_54);
            *unaff_FS_OFFSET = xStack_14;
            return;
          }
          goto code_r0x0052b75c;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x10))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)(100));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0x10))))((int4)((int4 *)this[0xf53]),(int4)(0));
      }
    }
    (*(uint1*)((char*)&iStack_c+0)) = 0xb;
    (*(uint1*)((char*)&iStack_c+0)) = 0xb;
    CharacterSprite__DispatchGoals(&iStack_20,iStack_20,piStack_1c);
    sub_406510((int4)&iStack_20);
    (*(uint1*)((char*)&iStack_c+0)) = 10;
    (*(uint1*)((char*)&iStack_c+0)) = 10;
    CharacterSprite__DispatchGoals(&iStack_2c,iStack_2c,piStack_28);
    sub_406510((int4)&iStack_2c);
    (*(uint1*)((char*)&iStack_c+0)) = 9;
    (*(uint1*)((char*)&iStack_c+0)) = 9;
    CharacterSprite__DispatchGoals(&iStack_38,iStack_38,piStack_34);
    sub_406510((int4)&iStack_38);
    iStack_48 = A(0x5a76d0);
    (*(uint1*)((char*)&iStack_c+0)) = 0xc;
    (*(uint1*)((char*)&iStack_c+0)) = 0xc;
    if (piStack_44 != &iStack_48) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_44)))((int4)(piStack_44));
      } while (piStack_44 != &iStack_48);
    }
    (*(uint1*)((char*)&iStack_c+0)) = 0;
    iStack_c = (uint4)(((uint4)iStack_c>>8)&0xffffff) << 8;
    XDLink__dtor(&iStack_48);
    iStack_c = 0xffffffff;
    if (pvStack_54 != (void *)0x0) {
      PetzDelete(pvStack_54);
    }
  }
  uVar6 = ScriptSprite__PopScript(this);
  if ((uVar6 & 1) == 0) {
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
    iVar3 = *this;
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x34))))((int4)(piVar8),(int4)((int4)&iStack_64));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x38))))((int4)(this),(int4)((int4 *)&xStack_78),(int4)(*piVar8),(int4)(piVar8[1]));
  }
  else if ((char)this[0xf59] == '\0') {
    *(xunknown1 *)(this + 0xf59) = 1;
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0xd0))))((int4)(piRam0066a820));
    if (this[0xf58] < piVar8[1]) {
      piVar8 = (int4 *)(*(int4 *)(*piVar8 + this[0xf58] * 4) + 0x3430);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar8 + 0x14))))((int4)(piVar8),(int4)((int4)this),(int4)(0));
      *unaff_FS_OFFSET = xStack_14;
      return;
    }
  }
code_r0x0052b75c:
  *unaff_FS_OFFSET = xStack_14;
  return;
}
#undef piRam0066a820
#undef piStack_80
#undef iStack_7c
#undef xStack_78
#undef iStack_6c
#undef iStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef pvStack_54
#undef xStack_50
#undef xStack_4c
#undef iStack_48
#undef piStack_44
#undef xStack_3c
#undef iStack_38
#undef piStack_34
#undef iStack_2c
#undef piStack_28
#undef iStack_20
#undef piStack_1c
#undef xStack_14
#undef xStack_10
#undef iStack_c

/* 52b770 */
extern int4 __cdecl Get_g_BannerSprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a7c0 (*(int4 *)A(0x66a7c0))
void __thiscall MouseSprite__DoMouseMightComeOut(int4 *this, bool a1, bool a2);
#define aiStack_24 (*(int4 (*) [2])(_stk+0))
#define iStack_1c (*(int4 *)(_stk+8))
#define piStack_18 (*(int4 **)(_stk+12))
#define piStack_14 (*(int4 **)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
void __thiscall MouseSprite__DoMouseMightComeOut(int4 *this, bool a1, bool a2)

{
  char _stk[36] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  xunknown4 *pxVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
  iVar5 = *this;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x34))))((int4)(piVar3),(int4)((int4)aiStack_24));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x38))))((int4)(this),(int4)(aiStack_24),(int4)(*piVar3),(int4)(piVar3[1]));
  if (a1) {
    this[0xf5a] = 0;
    this[0xf5b] = 0x14;
    *(xunknown1 *)(this + 0xf59) = 0;
    if ((char)this[0xf57] != '\0') {
      if (*(char *)((int4)this + 0x3da2) != '\0') {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(10))&0xff)!=0);
        if (!bVar1) goto code_r0x0052b84c;
      }
      iVar4 = Get_g_BannerSprite();
      iVar5 = iRam0066a7c0;
      pxVar8 = (xunknown4 *)(*(int4 *)(iVar4 + 0x3650) + 0x2d00);
      pxVar9 = (xunknown4 *)A(0x647d28);
      for (iVar7 = 0x90; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pxVar9 = *pxVar8;
        pxVar8 = pxVar8 + 1;
        pxVar9 = pxVar9 + 1;
      }
      *(xunknown1 *)(*(int4 *)(iVar5 + 0x2c) + 0x3da2) = 1;
      *(xunknown1 *)(*(int4 *)(iRam0066a7c0 + 0x3c) + 0x3da2) = 1;
      *(xunknown1 *)(*(int4 *)(iRam0066a7c0 + 0x4c) + 0x3da2) = 1;
    }
code_r0x0052b84c:
    *(xunknown1 *)((int4)this + 0x3da3) = 1;
    Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
    if ((char)this[0xf57] == '\0') {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
      if (bVar1) {
        iVar5 = Get_g_Case(&iStack_1c);
        iVar5 = *(int4 *)(iVar5 + 0xc);
        iVar4 = this[0xee2];
        piVar3 = this + 0xedf;
        xStack_4 = 0;
        if (iVar5 == iVar4) {
code_r0x0052b8d0:
          if (iVar5 == 0) goto code_r0x0052b8d8;
          iVar5 = 0;
        }
        else {
          if ((int4 *)this[0xee0] != piVar3) {
            XDLink__Detach(piVar3);
          }
          this[0xee2] = iVar5;
          if (iVar5 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
            goto code_r0x0052b8d0;
          }
code_r0x0052b8d8:
          iVar5 = -1;
        }
        this[0xee3] = iVar5;
        xStack_4 = 0xffffffff;
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          piStack_18[2] = (int4)piStack_14;
          piStack_14[1] = (int4)piStack_18;
          piStack_18 = &iStack_1c;
          piStack_14 = &iStack_1c;
        }
        *(xunknown1 *)(this + 0xede) = 1;
      }
    }
    piVar3 = this + 0xf64;
    if (this[0xf67] != 0) {
      if ((int4 *)this[0xf65] != piVar3) {
        ((int4 *)this[0xf65])[2] = this[0xf66];
        *(int4 *)(this[0xf66] + 4) = this[0xf65];
        this[0xf66] = (int4)piVar3;
        this[0xf65] = (int4)piVar3;
      }
      this[0xf67] = 0;
    }
    if ((int4 *)this[0xf5f] != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this[0xf5f]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    }
    if ((char)this[0xf57] != '\0') {
code_r0x0052b9e0:
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf52] + 0x20))))((int4)((int4 *)this[0xf52]),(int4)(2));
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
    iVar5 = Get_ShlGlobals();
    if (*(int4 *)(iVar5 + 0x30) == 0) goto code_r0x0052b9e0;
    iVar5 = Get_ShlGlobals();
    if (iVar5 != 0) {
      iVar5 = Get_ShlGlobals();
      if (*(char *)(iVar5 + 0x2b) != '\0') goto code_r0x0052b9e0;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(0x16),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
  }
  if (a2) goto code_r0x0052bba7;
  uVar6 = ScriptSprite__PopScript(this);
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a0))))((int4)(this))&0xff)!=0);
  if (!bVar1) {
    iVar5 = *this;
    iVar4 = 2;
    goto code_r0x0052bb55;
  }
  if (this[0xf5a] == 10) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a8))))((int4)(this));
  }
  if (this[0xf5a] < this[0xf5b]) {
    this[0xf5a] = this[0xf5a] + 1;
code_r0x0052bb81:
    if ((uVar6 & 1) != 0) {
      *(xunknown1 *)(this + 0xf59) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(0x16),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
      ScriptSprite__PopScript(this);
    }
code_r0x0052bba7:
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  bVar1 = false;
  if (piRam0066a094 != (int4 *)0x0) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a094 + 0x18c))))((int4)(piRam0066a094),(int4)(7));
    bVar1 = iVar5 == 7;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x48c))))((int4)(this))&0xff)!=0);
  if (!bVar2) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x484))))((int4)(this),(int4)((int4 *)0x0))&0xff)!=0);
    if (!bVar2) {
      iVar5 = *this;
      piVar3 = (int4 *)Get_g_CursorSprite();
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x484))))((int4)(this),(int4)(piVar3))&0xff)!=0);
      if ((!bVar2) || (bVar1)) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x50))&0xff)!=0);
        if ((bVar1) && ((char)this[0xf59] != '\0')) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf52] + 0x20))))((int4)((int4 *)this[0xf52]),(int4)(2));
          *unaff_FS_OFFSET = xStack_c;
          return;
        }
        this[0xf5a] = 0;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0xc))))((int4)((int4 *)(this[0xf53] + 0x2c)));
        iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar5 = *this;
        this[0xf5b] = (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % (int8)(iVar4 + 10));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x84) + 0xc))))((int4)((int4 *)(this[0xf53] + 0x84)));
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x2b8))))((int4)(this),(int4)(iVar4))&0xff)!=0);
        if (bVar1) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x94))))((int4)(this),(int4)(0));
          if (iVar5 == 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(0x15),(int4)(-1),(int4)(1),(int4)(0),(int4)(-1));
          }
        }
        goto code_r0x0052bb81;
      }
    }
  }
  iVar5 = *this;
  iVar4 = 1;
code_r0x0052bb55:
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x84))))((int4)(this),(int4)(iVar4),(int4)(5));
  MouseSprite__NewState(this,1);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a094
#undef iRam0066a7c0
#undef aiStack_24
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 52bbc0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
void __thiscall MouseSprite__DoGSMouseFlee(int4 *this, bool a1, bool a2);
void __thiscall MouseSprite__DoGSMouseFlee(int4 *this, bool a1, bool a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x3ef) != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf52] + 0x20))))((int4)((int4 *)this[0xf52]),(int4)(2));
    return;
  }
  if ((a1) && ((int4 *)this[0xf5f] != (int4 *)0x0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this[0xf5f]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
  }
  if ((((!a2) && (iVar2 = this[0xf41], iVar2 != 8)) && (iVar2 != 6)) && (iVar2 != 7)) {
    piVar1 = (int4 *)this[0xf67];
    if (piVar1 != (int4 *)0x0) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1));
      if ((char)iVar2 != '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(10),(int4)(-1),(int4)(1),(int4)(0),(int4)(-1));
        MouseSprite__NewState(this,6);
        return;
      }
    }
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
    if (this[0xf5f] != iVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(0));
      if ((char)this[0xf57] == '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(0x29),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
      }
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
      piVar1 = this + 0xf5c;
      if (iVar2 != this[0xf5f]) {
        if ((int4 *)this[0xf5d] != piVar1) {
          ((int4 *)this[0xf5d])[2] = this[0xf5e];
          *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
          this[0xf5e] = (int4)piVar1;
          this[0xf5d] = (int4)piVar1;
        }
        this[0xf5f] = iVar2;
        if (iVar2 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2))
          ;
        }
      }
      MouseSprite__NewState(this,3);
    }
  }
  return;
}

/* 52bd30 */
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall MouseSprite__DoGSMouseExplore(int4 *this, bool a1, bool a2);
void __thiscall MouseSprite__DoGSMouseExplore(int4 *this, bool a1, bool a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  
  if (a1) {
    if (this[0xf5f] != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(1),(int4)(this[0xf5f]),(int4)(0),(int4)(0x9c4),(int4)(0));
    }
    MouseSprite__NewState(this,3);
    return;
  }
  if (!a2) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x48c))))((int4)(this))&0xff)!=0);
    if (bVar2) {
      iVar3 = Get_ShlGlobals();
      if (*(char *)(iVar3 + 0x3ef) == '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf52] + 0x20))))((int4)((int4 *)this[0xf52]),(int4)(3));
        return;
      }
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0xc))))((int4)((int4 *)this[0xf53]));
    if (iVar3 < 10) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
      if (this[0xf5f] != iVar3) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
        piVar1 = this + 0xf5c;
        if (iVar3 != this[0xf5f]) {
          if ((int4 *)this[0xf5d] != piVar1) {
            ((int4 *)this[0xf5d])[2] = this[0xf5e];
            *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
            this[0xf5e] = (int4)piVar1;
            this[0xf5d] = (int4)piVar1;
          }
          this[0xf5f] = iVar3;
          if (iVar3 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
          }
        }
        MouseSprite__NewState(this,3);
      }
    }
  }
  return;
}

/* 52be40 */
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066b298 (*(float8 *)A(0x66b298))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define iStack_30 (*(int4 *)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+4))
#define pvStack_28 (*(void **)(_stk+8))
#define iStack_24 (*(int4 *)(_stk+12))
#define xStack_20 (*(xunknown4 *)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+20))
#define piStack_18 (*(int4 **)(_stk+24))
#define xStack_10 (*(xunknown4 *)(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+36))
#define xStack_8 (*(xunknown4 *)(_stk+40))
#define iStack_4 (*(int4 *)(_stk+44))
void __thiscall MouseSprite__DoMouseLocomote(int4 *this, bool a1, uint4 a2_w)

{
  char _stk[48] __attribute__((aligned(4)));

  bool bVar1;
  uint4 uVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float10 fVar10;
  int4 iVar11;











  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar7 = this[0xc7e];
  if (a1) {
    this[0xf5a] = 0;
  }
  if (a2) goto code_r0x0052c54f;
  uVar2 = ScriptSprite__PopScript(this);
  if ((char)this[0xf57] == '\0') {
    if (this[0xf5f] == 0) {
code_r0x0052c016:
      iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x49c))))((int4)(this));
      piVar4 = this + 0xf5c;
      if (iVar8 != this[0xf5f]) {
        if ((int4 *)this[0xf5d] != piVar4) {
          XDLink__Detach(piVar4);
        }
        this[0xf5f] = iVar8;
        if (iVar8 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8))
          ;
        }
      }
      iVar8 = this[0xf53];
code_r0x0052c064:
      iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar8 + 0x84) + 0xc))))((int4)((int4 *)(iVar8 + 0x84)));
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0xc))))((int4)((int4 *)this[0xf53]));
      _a2 = ((iVar5 < 0x1a) - 1 & 0xffffffee) + 0x13;
    }
    else {
      iVar8 = Get_ShlGlobals();
      if (*(int4 *)(iVar8 + 0x368) % 0x14 == 0) {
        iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
        if ((this[0xf5f] != iVar8) &&
           (iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(this[0xf5f])), (char)iVar8 != '\0'))
        goto code_r0x0052c016;
      }
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
      piVar4 = (int4 *)this[0xf5f];
      if (piVar4 == piVar3) {
        iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0xc))))((int4)((int4 *)(this[0xf53] + 0x2c)));
        _a2 = 0x1e;
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
        if (piVar4 != (int4 *)0x0) {
          iVar5 = Get_ShlGlobals();
          piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
          if ((((piVar4[2] <= *(int4 *)(iVar5 + 0x2ac)) || (piVar4[3] <= *(int4 *)(iVar5 + 0x2b0)))
              || (*(int4 *)(iVar5 + 0x2b4) <= *piVar4)) || (*(int4 *)(iVar5 + 0x2b8) <= piVar4[1]))
          {
            iVar5 = Get_ShlGlobals();
            piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
            if (((piVar4[2] <= *(int4 *)(iVar5 + 0x2ac)) || (piVar4[3] <= *(int4 *)(iVar5 + 0x2b0)))
               || ((*(int4 *)(iVar5 + 0x2b4) <= *piVar4 || (*(int4 *)(iVar5 + 0x2b8) <= piVar4[1])))
               ) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf52] + 0x20))))((int4)((int4 *)this[0xf52]),(int4)(1));
              goto code_r0x0052c54f;
            }
          }
        }
      }
      else {
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(7));
        if (iVar8 != 7) {
          iVar8 = this[0xf53];
          goto code_r0x0052c064;
        }
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x4b0))))((int4)(this),(int4)(2),(int4)(100),(int4)(0));
        _a2 = 1;
      }
    }
  }
  else {
    iVar8 = 100;
    _a2 = 0x1e;
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0xc))))((int4)((int4 *)(this[0xf53] + 0x2c)));
  iVar5 = iVar5 << 1;
  if (iVar8 < 0x19) {
    iVar8 = 0x19;
  }
  bVar1 = false;
  iStack_30 = 0;
  iStack_2c = 0;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b6b0(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,0);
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
  iVar9 = 0;
  if (0 < iStack_24) {
    do {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x484))))((int4)(this),(int4)(*(int4 *)((int4)pvStack_28 + iVar9 * 4)));
      if ((char)iVar6 != '\0') {
        bVar1 = true;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x490))))((int4)(this),(int4)((int4)&iStack_30),(int4)(*(int4 *)((int4)pvStack_28 + iVar9 * 4)),(int4)(2),(int4)(iVar5));
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iStack_24);
  }
  iVar9 = *this;
  iVar6 = Get_g_CursorSprite();
  iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar9 + 0x484))))((int4)(this),(int4)(iVar6));
  if ((char)iVar9 == '\0') {
    if (bVar1) goto code_r0x0052c1bf;
code_r0x0052c1dc:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x490))))((int4)(this),(int4)((int4)&iStack_30),(int4)(this[0xf5f]),(int4)(1),(int4)(iVar8));
  }
  else {
    iVar9 = *this;
    iVar11 = 2;
    bVar1 = true;
    iVar6 = Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar9 + 0x490))))((int4)(this),(int4)((int4)&iStack_30),(int4)(iVar6),(int4)(iVar11),(int4)(iVar5));
code_r0x0052c1bf:
    iVar5 = *this;
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x4b0))))((int4)(this),(int4)(1),(int4)(100),(int4)(0));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x2b8))))((int4)(this),(int4)(iVar9));
    if ((char)iVar5 != '\0') goto code_r0x0052c1dc;
  }
  if ((iStack_30 != 0) || (iStack_2c != 0)) {
    fVar10 = F8(fpatan((float10)iStack_2c,(float10)iStack_30));
    fVar10 = (fVar10 * (float10)fRam005a7678) / (float10)fRam0066b298;
    if (fVar10 <= (float10)fRam005a9578) {
      if ((float10)fRam005a9578 <= fVar10) {
        iVar7 = NormalizeAngleFunc(-0x40);
      }
      else {
        iVar7 = (int4)fVar10;
        if ((float10)fRam005a9570 <= (float10)iVar7 - fVar10) {
          iVar7 = NormalizeAngleFunc(iVar7 + -0x41);
        }
        else {
          iVar7 = NormalizeAngleFunc(iVar7 + -0x40);
        }
      }
    }
    else {
      iVar7 = (int4)fVar10;
      if ((float10)fRam005a9570 <= fVar10 - (float10)iVar7) {
        iVar7 = NormalizeAngleFunc(iVar7 + -0x3f);
      }
      else {
        iVar7 = NormalizeAngleFunc(iVar7 + -0x40);
      }
    }
  }
  Fudger__SetAimTarget(this + 0x78,iVar7);
  if ((uVar2 & 1) == 0) {
code_r0x0052c53a:
    iStack_4 = 0xffffffff;
  }
  else {
    if ((this[0xf5a] < 0x1f) || (_a2 == 0x1e)) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32));
      if (((char)iVar7 != '\0') && (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x94))))((int4)(this),(int4)(0)), iVar7 == 0)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(0x15),(int4)(-1),(int4)(1),(int4)(0),(int4)(-1));
      }
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x498))))((int4)(this),(int4)(this[0xf5f]));
      if ((char)iVar7 == '\0') {
        if ((((char)this[0xf57] != '\0') ||
            (iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this)), this[0xf5f] == iVar7)) ||
           (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(5)), (char)iVar7 == '\0')) {
code_r0x0052c4fd:
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(_a2),(int4)(-1),(int4)(0));
          this[0xf5a] = this[0xf5a] + 1;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf53] + 0x18))))((int4)((int4 *)this[0xf53]),(int4)(1));
          ScriptSprite__PopScript(this);
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a8))))((int4)(this));
          goto code_r0x0052c53a;
        }
        MouseSprite__NewState(this,5);
      }
      else {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
        if (this[0xf5f] != iVar7) {
          if ((bVar1) ||
             (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x348))))((int4)(this),(int4)(this[0xf5f])), (char)iVar7 != '\0'))
          goto code_r0x0052c4fd;
          MouseSprite__NewState(this,4);
          iStack_4 = 0xffffffff;
          goto joined_r0x0052c544;
        }
        iVar7 = Get_ShlGlobals();
        if (*(int4 *)(iVar7 + 0x274) == 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x10))))((int4)((int4 *)(this[0xf53] + 0x2c)),(int4)(100));
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf52] + 0x20))))((int4)((int4 *)this[0xf52]),(int4)(1));
      }
      iStack_4 = 0xffffffff;
    }
    else {
      if (((char)this[0xf57] == '\0') &&
         (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4b4))))((int4)(this),(int4)(3)), (char)iVar7 != '\0')) {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x49c))))((int4)(this));
        piVar4 = this + 0xf5c;
        if (iVar7 != this[0xf5f]) {
          if ((int4 *)this[0xf5d] != piVar4) {
            ((int4 *)this[0xf5d])[2] = this[0xf5e];
            *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
            this[0xf5e] = (int4)piVar4;
            this[0xf5d] = (int4)piVar4;
          }
          this[0xf5f] = iVar7;
          if (iVar7 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
          }
        }
        iVar7 = 5;
      }
      else {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
        piVar4 = this + 0xf5c;
        if (iVar7 != this[0xf5f]) {
          if ((int4 *)this[0xf5d] != piVar4) {
            ((int4 *)this[0xf5d])[2] = this[0xf5e];
            *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
            this[0xf5e] = (int4)piVar4;
            this[0xf5d] = (int4)piVar4;
          }
          this[0xf5f] = iVar7;
          if (iVar7 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
          }
        }
        iVar7 = 3;
      }
      MouseSprite__NewState(this,iVar7);
      iStack_4 = 0xffffffff;
    }
    iStack_4 = 0xffffffff;
  }
joined_r0x0052c544:
  if (pvStack_28 != (void *)0x0) {
    iStack_4 = 0xffffffff;
    PetzDelete(pvStack_28);
  }
code_r0x0052c54f:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iRam0066a820
#undef fRam005a7678
#undef fRam0066b298
#undef a2
#undef _a2
#undef iStack_30
#undef iStack_2c
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 52d1a0 */
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __cdecl Get_g_CursorSprite(void);
bool __thiscall MouseSprite__CollisionDetect(int4 *this, int4 *a1);
#define iStack_40 (*(int4 *)(_stk+0))
#define iStack_3c (*(int4 *)(_stk+4))
#define aiStack_38 (*(int4 (*) [2])(_stk+8))
#define iStack_30 (*(int4 *)(_stk+16))
#define iStack_2c (*(int4 *)(_stk+20))
#define iStack_28 (*(int4 *)(_stk+24))
#define iStack_24 (*(int4 *)(_stk+28))
#define iStack_20 (*(int4 *)(_stk+32))
#define iStack_1c (*(int4 *)(_stk+36))
#define iStack_18 (*(int4 *)(_stk+40))
#define iStack_14 (*(int4 *)(_stk+44))
#define iStack_c (*(int4 *)(_stk+52))
bool __thiscall MouseSprite__CollisionDetect(int4 *this, int4 *a1)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;












  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_30 = *piVar1;
  iStack_2c = piVar1[1];
  iStack_28 = piVar1[2];
  iStack_24 = piVar1[3];
  XBallz__GetBallOffset((int4 *)this[0xc20],aiStack_38,this + 0xc6e,&iStack_30,9);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xcc))))((int4)(this),(int4)(&iStack_20),(int4)(aiStack_38),(int4)(0x28),(int4)(0x28),(int4)(4));
  piVar1 = (int4 *)Get_g_CursorSprite();
  if (a1 == piVar1) {
    piVar1 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x34))))((int4)(piVar1),(int4)((int4)&iStack_40));
    iVar4 = iStack_40 + -0xf;
    iVar3 = iStack_40 + 0xf;
    iVar5 = iStack_3c + -0xf;
    iVar2 = iStack_3c + 0xf;
  }
  else {
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
    if (a1 == piVar1) {
      piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a4))))((int4)(this));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x34))))((int4)(piVar1),(int4)((int4)&iStack_40));
      iVar4 = iStack_40 + -5;
      iVar3 = iStack_40 + 5;
      iVar5 = iStack_3c + -5;
      iVar2 = iStack_3c + 5;
    }
    else {
      if ((char)this[0xf57] != '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_40),(int4)(a1));
        iVar4 = *this;
        iStack_c = iStack_3c + -1;
        piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x28))))((int4)(this));
        if ((((*piVar1 < iStack_40 + 1) && (piVar1[1] < iStack_3c + 1)) &&
            (iStack_40 + -1 < piVar1[2])) && (iStack_c < piVar1[3])) {
          return true;
        }
        return false;
      }
      piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
      iVar4 = *piVar1;
      iVar3 = piVar1[2];
      iVar5 = piVar1[1];
      iVar2 = piVar1[3];
    }
  }
  if (((iStack_20 < iVar3) && (iStack_1c < iVar2)) && ((iVar4 < iStack_18 && (iVar5 < iStack_14))))
  {
    return true;
  }
  return false;
}
#undef iStack_40
#undef iStack_3c
#undef aiStack_38
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_c

/* 52d350 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl sub_52e480(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __thiscall AdjMatch__Append(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall AdjMatch__dtor(int4 *this);
extern int4 __thiscall AdjMatch__ctor(int4 *this, int4 a1);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_406460(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall MouseSprite__GetNextCuriosity(int4 *this);
#define iStack_e4 (*(int4 *)(_stk+0))
#define piStack_e0 (*(int4 **)(_stk+4))
#define xStack_dc (*(xunknown4 *)(_stk+8))
#define iStack_d8 (*(int4 *)(_stk+12))
#define piStack_d4 (*(int4 **)(_stk+16))
#define piStack_cc (*(int4 **)(_stk+24))
#define xStack_c8 (*(xunknown4 *)(_stk+28))
#define xStack_c4 (*(xunknown4 *)(_stk+32))
#define xStack_c0 (*(xunknown4 *)(_stk+36))
#define aiStack_bc (*(int4 (*) [3])(_stk+40))
#define xStack_b0 (*(xunknown4 *)(_stk+52))
#define iStack_ac (*(int4 *)(_stk+56))
#define iStack_a8 (*(int4 *)(_stk+60))
#define iStack_a0 (*(int4 *)(_stk+68))
#define iStack_9c (*(int4 *)(_stk+72))
#define iStack_94 (*(int4 *)(_stk+80))
#define iStack_90 (*(int4 *)(_stk+84))
#define aiStack_88 (*(int4 (*) [3])(_stk+92))
#define xStack_7c (*(xunknown4 *)(_stk+104))
#define iStack_78 (*(int4 *)(_stk+108))
#define iStack_74 (*(int4 *)(_stk+112))
#define iStack_6c (*(int4 *)(_stk+120))
#define iStack_68 (*(int4 *)(_stk+124))
#define iStack_60 (*(int4 *)(_stk+132))
#define iStack_5c (*(int4 *)(_stk+136))
#define xStack_54 (*(xunknown4 *)(_stk+144))
#define aiStack_50 (*(int4 (*) [4])(_stk+148))
#define aiStack_40 (*(int4 (*) [13])(_stk+164))
#define xStack_c (*(xunknown4 *)(_stk+216))
#define xStack_8 (*(xunknown4 *)(_stk+220))
#define iStack_4 (*(int4 *)(_stk+224))
int4 __thiscall MouseSprite__GetNextCuriosity(int4 *this)

{
  char _stk[228] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  uint1 uVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;































  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_54 = 0;
  iStack_e4 = 0;
  piStack_e0 = (int4 *)0x0;
  xStack_dc = 0;
  iStack_e4 = sub_463ff0(0);
  iStack_4 = 0;
  XDLink__ctor(&iStack_d8);
  piStack_cc = (int4 *)0x0;
  iStack_d8 = A(0x5b57ec);
  iVar2 = this[0xf57];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if ((char)iVar2 == '\0') {
    ManyMatch__ctor(aiStack_bc,0);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    sub_4cf360(&iStack_ac,0);
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    sub_4cf360(&iStack_a0,0);
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    sub_4cf360(&iStack_94,0);
    aiStack_bc[0] = A(0x5b1554);
    xStack_b0 = 0;
    xStack_c4 = 7;
    xStack_c0 = 7;
    (*(uint1*)((char*)&iStack_4+0)) = 5;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),5);
    xStack_c8 = 0;
    sub_4b9240(&iStack_ac,(int4)&xStack_c0);
    sub_4b9240(&iStack_a0,(int4)&xStack_c8);
    sub_4b9240(&iStack_94,(int4)&xStack_c4);
    iVar2 = sub_41b990(iRam0066a820,(int4)&iStack_e4,(int4)aiStack_bc,0);
    if (iVar2 < 1) {
code_r0x0052d581:
      (*(uint1*)((char*)&iStack_4+0)) = 0xe;
      (*(uint1*)((char*)&iStack_4+0)) = 0xe;
      sub_48ad00((int4)&iStack_94,iStack_90);
      (*(uint1*)((char*)&iStack_4+0)) = 0xd;
      (*(uint1*)((char*)&iStack_4+0)) = 0xd;
      sub_48ad00((int4)&iStack_a0,iStack_9c);
      (*(uint1*)((char*)&iStack_4+0)) = 0xc;
      (*(uint1*)((char*)&iStack_4+0)) = 0xc;
      sub_48ad00((int4)&iStack_ac,iStack_a8);
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      XSmartObject__dtor(aiStack_bc);
      goto code_r0x0052d5e3;
    }
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar4 = *(int4 **)(iStack_e4 + (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iVar2) * 4);
    if (piVar4 != piStack_cc) {
      if (piStack_d4 != &iStack_d8) {
        XDLink__Detach(&iStack_d8);
      }
      piStack_cc = piVar4;
      if (piVar4 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_d8 + 4))))((int4)(&iStack_d8),(int4)(*(int4 *)(piVar4[0x4c] + 4) + 0x130 + (int4)piVar4));
      }
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(piStack_cc))&0xff)!=0);
    piVar4 = piStack_cc;
    if (bVar1) {
      iVar3 = 0;
      if (0 < iVar2) {
        do {
          bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(*(int4 **)(iStack_e4 + iVar3 * 4)))&0xff)!=0);
          if (!bVar1) {
            piVar4 = *(int4 **)(iStack_e4 + iVar3 * 4);
            (*(uint1*)((char*)&iStack_4+0)) = 0xb;
            (*(uint1*)((char*)&iStack_4+0)) = 0xb;
            sub_48ad00((int4)&iStack_94,iStack_90);
            (*(uint1*)((char*)&iStack_4+0)) = 10;
            (*(uint1*)((char*)&iStack_4+0)) = 10;
            sub_48ad00((int4)&iStack_a0,iStack_9c);
            (*(uint1*)((char*)&iStack_4+0)) = 9;
            (*(uint1*)((char*)&iStack_4+0)) = 9;
            sub_48ad00((int4)&iStack_ac,iStack_a8);
            (*(uint1*)((char*)&iStack_4+0)) = 1;
            iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),1);
            XSmartObject__dtor(aiStack_bc);
            iStack_d8 = A(0x5b57ec);
            XDLink__dtor(&iStack_d8);
            iStack_4 = 0xffffffff;
            sub_48ad00((int4)&iStack_e4,(int4)piStack_e0);
            goto code_r0x0052dd90;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
      goto code_r0x0052d581;
    }
    (*(uint1*)((char*)&iStack_4+0)) = 8;
    (*(uint1*)((char*)&iStack_4+0)) = 8;
    sub_48ad00((int4)&iStack_94,iStack_90);
    (*(uint1*)((char*)&iStack_4+0)) = 7;
    (*(uint1*)((char*)&iStack_4+0)) = 7;
    sub_48ad00((int4)&iStack_a0,iStack_9c);
    (*(uint1*)((char*)&iStack_4+0)) = 6;
    (*(uint1*)((char*)&iStack_4+0)) = 6;
    sub_48ad00((int4)&iStack_ac,iStack_a8);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),1);
    XSmartObject__dtor(aiStack_bc);
    iStack_d8 = A(0x5b57ec);
    XDLink__dtor(&iStack_d8);
  }
  else {
code_r0x0052d5e3:
    ManyMatch__ctor(aiStack_88,0);
    (*(uint1*)((char*)&iStack_4+0)) = 0xf;
    (*(uint1*)((char*)&iStack_4+0)) = 0xf;
    sub_4cf360(&iStack_78,0);
    (*(uint1*)((char*)&iStack_4+0)) = 0x10;
    (*(uint1*)((char*)&iStack_4+0)) = 0x10;
    sub_4cf360(&iStack_6c,0);
    (*(uint1*)((char*)&iStack_4+0)) = 0x11;
    (*(uint1*)((char*)&iStack_4+0)) = 0x11;
    sub_4cf360(&iStack_60,0);
    aiStack_88[0] = A(0x5b1554);
    xStack_7c = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 0x12;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0x12);
    CharacterSprite__DispatchGoals(&iStack_e4,iStack_e4,piStack_e0);
    piStack_e0 = (int4 *)0x0;
    xStack_c0 = 2;
    xStack_c8 = 1;
    xStack_c4 = 0xc;
    sub_4b9240(&iStack_78,(int4)&xStack_c4);
    sub_4b9240(&iStack_6c,(int4)&xStack_c8);
    sub_4b9240(&iStack_60,(int4)&xStack_c0);
    iVar2 = sub_41b990(iRam0066a820,(int4)&iStack_e4,(int4)aiStack_88,0);
    if (0 < iVar2) {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar4 = *(int4 **)(iStack_e4 + (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iVar2) * 4);
      if (piVar4 != piStack_cc) {
        if (piStack_d4 != &iStack_d8) {
          XDLink__Detach(&iStack_d8);
        }
        piStack_cc = piVar4;
        if (piVar4 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_d8 + 4))))((int4)(&iStack_d8),(int4)(*(int4 *)(piVar4[0x4c] + 4) + 0x130 + (int4)piVar4));
        }
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(piStack_cc))&0xff)!=0);
      piVar4 = piStack_cc;
      if (!bVar1) {
        (*(uint1*)((char*)&iStack_4+0)) = 0x15;
        (*(uint1*)((char*)&iStack_4+0)) = 0x15;
        sub_48ad00((int4)&iStack_60,iStack_5c);
        (*(uint1*)((char*)&iStack_4+0)) = 0x14;
        (*(uint1*)((char*)&iStack_4+0)) = 0x14;
        sub_48ad00((int4)&iStack_6c,iStack_68);
        (*(uint1*)((char*)&iStack_4+0)) = 0x13;
        (*(uint1*)((char*)&iStack_4+0)) = 0x13;
        sub_48ad00((int4)&iStack_78,iStack_74);
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),1);
        XSmartObject__dtor(aiStack_88);
        iStack_d8 = A(0x5b57ec);
        XDLink__dtor(&iStack_d8);
        goto code_r0x0052dd70;
      }
      iVar3 = 0;
      if (0 < iVar2) {
        do {
          bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(*(int4 **)(iStack_e4 + iVar3 * 4)))&0xff)!=0);
          if (!bVar1) {
            piVar4 = *(int4 **)(iStack_e4 + iVar3 * 4);
            (*(uint1*)((char*)&iStack_4+0)) = 0x18;
            (*(uint1*)((char*)&iStack_4+0)) = 0x18;
            sub_48ad00((int4)&iStack_60,iStack_5c);
            (*(uint1*)((char*)&iStack_4+0)) = 0x17;
            (*(uint1*)((char*)&iStack_4+0)) = 0x17;
            sub_48ad00((int4)&iStack_6c,iStack_68);
            (*(uint1*)((char*)&iStack_4+0)) = 0x16;
            (*(uint1*)((char*)&iStack_4+0)) = 0x16;
            sub_48ad00((int4)&iStack_78,iStack_74);
            (*(uint1*)((char*)&iStack_4+0)) = 1;
            iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),1);
            XSmartObject__dtor(aiStack_88);
            iStack_d8 = A(0x5b57ec);
            XDLink__dtor(&iStack_d8);
            iStack_4 = 0xffffffff;
            sub_48ad00((int4)&iStack_e4,(int4)piStack_e0);
            goto code_r0x0052dd90;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
    }
    if ((char)this[0xf57] == '\0') {
      ManyMatch__ctor(aiStack_bc,0);
      (*(uint1*)((char*)&iStack_4+0)) = 0x19;
      (*(uint1*)((char*)&iStack_4+0)) = 0x19;
      sub_4cf360(&iStack_ac,0);
      (*(uint1*)((char*)&iStack_4+0)) = 0x1a;
      (*(uint1*)((char*)&iStack_4+0)) = 0x1a;
      sub_4cf360(&iStack_a0,0);
      (*(uint1*)((char*)&iStack_4+0)) = 0x1b;
      (*(uint1*)((char*)&iStack_4+0)) = 0x1b;
      sub_4cf360(&iStack_94,0);
      aiStack_bc[0] = A(0x5b1554);
      xStack_b0 = 0;
      (*(uint1*)((char*)&iStack_4+0)) = 0x1c;
      (*(uint1*)((char*)&iStack_4+0)) = 0x1c;
      CharacterSprite__DispatchGoals(&iStack_e4,iStack_e4,piStack_e0);
      piStack_e0 = (int4 *)0x0;
      xStack_c0 = 0x10;
      xStack_c8 = 0;
      xStack_c4 = 2;
      sub_4b9240(&iStack_ac,(int4)&xStack_c4);
      sub_4b9240(&iStack_a0,(int4)&xStack_c8);
      sub_4b9240(&iStack_94,(int4)&xStack_c0);
      iVar2 = sub_41b990(iRam0066a820,(int4)&iStack_e4,(int4)aiStack_bc,0);
      if (0 < iVar2) {
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        sub_481e80(&iStack_d8,
                   *(int4 *)(iStack_e4 +
                            (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iVar2) * 4));
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(piStack_cc))&0xff)!=0);
        piVar4 = piStack_cc;
        if (!bVar1) {
          (*(uint1*)((char*)&iStack_4+0)) = 0x1f;
          (*(uint1*)((char*)&iStack_4+0)) = 0x1f;
          sub_48ad00((int4)&iStack_94,iStack_90);
          (*(uint1*)((char*)&iStack_4+0)) = 0x1e;
          (*(uint1*)((char*)&iStack_4+0)) = 0x1e;
          sub_48ad00((int4)&iStack_a0,iStack_9c);
          (*(uint1*)((char*)&iStack_4+0)) = 0x1d;
          (*(uint1*)((char*)&iStack_4+0)) = 0x1d;
          sub_48ad00((int4)&iStack_ac,iStack_a8);
          (*(uint1*)((char*)&iStack_4+0)) = 0x12;
          (*(uint1*)((char*)&iStack_4+0)) = 0x12;
          XSmartObject__dtor(aiStack_bc);
          (*(uint1*)((char*)&iStack_4+0)) = 1;
          (*(uint1*)((char*)&iStack_4+0)) = 1;
          AdjMatch__dtor(aiStack_88);
          (*(uint1*)((char*)&iStack_4+0)) = 0;
          iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
          XDLink__dtor(&iStack_d8);
          iStack_4 = 0xffffffff;
          goto code_r0x0052dd85;
        }
        iVar3 = 0;
        if (0 < iVar2) {
          do {
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(*(int4 **)(iStack_e4 + iVar3 * 4)))&0xff)!=0);
            if (!bVar1) {
              (*(uint1*)((char*)&iStack_4+0)) = 0x12;
              (*(uint1*)((char*)&iStack_4+0)) = 0x12;
              piVar4 = *(int4 **)(iStack_e4 + iVar3 * 4);
              AdjMatch__dtor(aiStack_bc);
              (*(uint1*)((char*)&iStack_4+0)) = 1;
              (*(uint1*)((char*)&iStack_4+0)) = 1;
              AdjMatch__dtor(aiStack_88);
              (*(uint1*)((char*)&iStack_4+0)) = 0;
              iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
              XDLink__dtor(&iStack_d8);
              iStack_4 = 0xffffffff;
              sub_48ad00((int4)&iStack_e4,(int4)piStack_e0);
              goto code_r0x0052dd90;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar2);
        }
      }
      (*(uint1*)((char*)&iStack_4+0)) = 0x12;
      iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0x12);
      AdjMatch__dtor(aiStack_bc);
    }
    AdjMatch__ctor(aiStack_40,0);
    (*(uint1*)((char*)&iStack_4+0)) = 0x20;
    (*(uint1*)((char*)&iStack_4+0)) = 0x20;
    sub_406460(&iStack_e4);
    AdjMatch__Append(aiStack_40,0,0,6);
    iVar2 = sub_52e480((int4)&iStack_e4,(int4)aiStack_40,0);
    if (0 < iVar2) {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      sub_481e80(&iStack_d8,
                 *(int4 *)(iStack_e4 + (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iVar2) * 4)
                );
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(piStack_cc))&0xff)!=0);
      piVar4 = piStack_cc;
      if (!bVar1) {
        (*(uint1*)((char*)&iStack_4+0)) = 0x12;
        (*(uint1*)((char*)&iStack_4+0)) = 0x12;
        AdjMatch__dtor(aiStack_40);
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        AdjMatch__dtor(aiStack_88);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        XDLink__dtor(&iStack_d8);
        iStack_4 = 0xffffffff;
        goto code_r0x0052dd85;
      }
      iVar3 = 0;
      if (0 < iVar2) {
        do {
          bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(*(int4 **)(iStack_e4 + iVar3 * 4)))&0xff)!=0);
          if (!bVar1) {
            (*(uint1*)((char*)&iStack_4+0)) = 0x12;
            (*(uint1*)((char*)&iStack_4+0)) = 0x12;
            piVar4 = *(int4 **)(iStack_e4 + iVar3 * 4);
            AdjMatch__dtor(aiStack_40);
            (*(uint1*)((char*)&iStack_4+0)) = 1;
            (*(uint1*)((char*)&iStack_4+0)) = 1;
            AdjMatch__dtor(aiStack_88);
            (*(uint1*)((char*)&iStack_4+0)) = 0;
            iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
            XDLink__dtor(&iStack_d8);
            iStack_4 = 0xffffffff;
            sub_48ad00((int4)&iStack_e4,(int4)piStack_e0);
            goto code_r0x0052dd90;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
    }
    if ((char)this[0xf57] == '\0') {
code_r0x0052dd11:
      piVar4 = (int4 *)Get_g_CursorSprite();
      uVar5 = (uint1)xStack_54;
    }
    else {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
      if (!bVar1) goto code_r0x0052dd11;
      iVar2 = Get_g_Case(aiStack_50);
      piVar4 = *(int4 **)(iVar2 + 0xc);
      uVar5 = 1;
    }
    iStack_4 = 0x20;
    if ((uVar5 & 1) != 0) {
      XDLink__dtor(aiStack_50);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0x12;
    (*(uint1*)((char*)&iStack_4+0)) = 0x12;
    AdjMatch__dtor(aiStack_40);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    AdjMatch__dtor(aiStack_88);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XDLink__dtor(&iStack_d8);
  }
code_r0x0052dd70:
  iStack_4 = 0xffffffff;
code_r0x0052dd85:
  iStack_4 = 0xffffffff;
  sub_48ad00((int4)&iStack_e4,(int4)piStack_e0);
code_r0x0052dd90:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar4;
}
#undef iRam0066a820
#undef iStack_e4
#undef piStack_e0
#undef xStack_dc
#undef iStack_d8
#undef piStack_d4
#undef piStack_cc
#undef xStack_c8
#undef xStack_c4
#undef xStack_c0
#undef aiStack_bc
#undef xStack_b0
#undef iStack_ac
#undef iStack_a8
#undef iStack_a0
#undef iStack_9c
#undef iStack_94
#undef iStack_90
#undef aiStack_88
#undef xStack_7c
#undef iStack_78
#undef iStack_74
#undef iStack_6c
#undef iStack_68
#undef iStack_60
#undef iStack_5c
#undef xStack_54
#undef aiStack_50
#undef aiStack_40
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 52de50 */
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a820 (*(int4 **)A(0x66a820))
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
#define iRam0066a7c0 (*(int4 *)A(0x66a7c0))
bool __thiscall MouseSprite__TechnicalConstraintsOkay(int4 *this);
bool __thiscall MouseSprite__TechnicalConstraintsOkay(int4 *this)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int4 iVar7;
  int4 iVar8;
  float8 fVar9;
  
  if ((char)this[0xf57] == '\0') {
code_r0x0052de76:
    bVar5 = false;
  }
  else {
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*iRam0066a820 + 0xe4))))((int4)(iRam0066a820));
    bVar5 = true;
    if ((char)iVar7 != '\0') goto code_r0x0052de76;
  }
  if ((char)this[0xf57] == '\0') {
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*iRam0066a820 + 0xe8))))((int4)(iRam0066a820));
    bVar4 = true;
    if ((char)iVar7 != '\0') goto code_r0x0052de9c;
  }
  else {
code_r0x0052de9c:
    bVar4 = false;
  }
  if ((char)this[0xf57] == '\0') {
    bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x43c))))((int4)(this))&0xff)!=0);
    bVar3 = true;
    if (!bVar6) goto code_r0x0052debe;
  }
  else {
code_r0x0052debe:
    bVar3 = false;
  }
  if ((char)this[0xf57] == '\0') {
    iVar7 = Get_ShlGlobals();
    bVar6 = true;
    if (*(int4 *)(iVar7 + 0x278) != 1) goto code_r0x0052dee2;
  }
  else {
code_r0x0052dee2:
    bVar6 = false;
  }
  if (((char)this[0xf57] == '\0') ||
     (((*(char *)(*(int4 *)(iRam0066a7c0 + 0x2c) + 0x3da4) == '\0' &&
       (*(char *)(*(int4 *)(iRam0066a7c0 + 0x3c) + 0x3da4) == '\0')) &&
      (*(char *)(*(int4 *)(iRam0066a7c0 + 0x4c) + 0x3da4) == '\0')))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar7 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iVar8 = Get_ShlGlobals();
  fVar9 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar7),(int4)(*(int4 *)(iVar8 + 0x24)));
  fVar9 = fVar9 * fRam005b9db0;
  if ((char)this[0xf57] != '\0') {
    iVar7 = Get_ShlGlobals();
    if ((*(int4 *)(iVar7 + 0x368) < 24000) || ((int4)fVar9 < 7)) {
      bVar2 = true;
      goto code_r0x0052df77;
    }
  }
  bVar2 = false;
code_r0x0052df77:
  if (((bVar3) || (bVar4)) || ((bVar5 || (((bVar6 || (bVar1)) || (bVar2)))))) {
    return false;
  }
  return true;
}
#undef iRam0066a820
#undef fRam005b9db0
#undef iRam0066a7c0

/* 52dfb0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
void __thiscall MouseSprite__CheeseJustTakenOut(int4 *this);
void __thiscall MouseSprite__CheeseJustTakenOut(int4 *this)

{
  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0xc))))((int4)((int4 *)(this[0xf53] + 0x2c)));
  if (0x59 < iVar3) {
    return;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x58) + 0xc))))((int4)((int4 *)(this[0xf53] + 0x58)));
  if (0x59 < iVar3) {
    return;
  }
  if (this[0xf41] != 1) {
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4a0))))((int4)(this))&0xff)!=0);
  if (bVar2) {
    iVar3 = Get_ShlGlobals();
    if ((*(int4 *)(iVar3 + 0x274) == 0) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0), bVar2))
    {
      iVar3 = 10;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x2c) + 0x10))))((int4)((int4 *)(this[0xf53] + 0x2c)));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf53] + 0x58) + 0x10))))((int4)((int4 *)(this[0xf53] + 0x58)),(int4)(10),(int4)(iVar3));
    }
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(7),(int4)(0),(int4)(7),(int4)(-1));
    piVar1 = this + 0xf5c;
    if (iVar3 != this[0xf5f]) {
      if ((int4 *)this[0xf5d] != piVar1) {
        ((int4 *)this[0xf5d])[2] = this[0xf5e];
        *(int4 *)(this[0xf5e] + 4) = this[0xf5d];
        this[0xf5e] = (int4)piVar1;
        this[0xf5d] = (int4)piVar1;
      }
      this[0xf5f] = iVar3;
      if (iVar3 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
      }
    }
    MouseSprite__NewState(this,2);
    return;
  }
  return;
}

/* 52e0c0 */
#define iRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall MouseSprite__GetNewMouseholeIndex(int4 *this);
int4 __thiscall MouseSprite__GetNewMouseholeIndex(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*iRam0066a820 + 0xd0))))((int4)(iRam0066a820));
  iVar1 = *(int4 *)(iVar1 + 4);
  if (iVar1 < 1) {
    return 0;
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  return (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % (int8)iVar1);
}
#undef iRam0066a820

/* 52e0f0 */
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall MouseSprite__GetMouseHole(int4 *this);
#define axStack_8 (*(xunknown1 (*) [8])(_stk+0))
int4 __thiscall MouseSprite__GetMouseHole(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;

  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*iRam0066a820 + 0xd0))))((int4)(iRam0066a820));
  iVar2 = Get_ShlGlobals();
  if (iVar2 != 0) {
    iVar2 = Get_ShlGlobals();
    if (*(char *)(iVar2 + 0x2b) != '\0') goto code_r0x0052e1a1;
  }
  if (0 < piVar1[1]) {
    iVar2 = Get_ShlGlobals();
    if (*(char *)(iVar2 + 0x3ef) == '\0') {
      if (piVar1[1] <= this[0xf58]) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4ac))))((int4)(this));
        this[0xf58] = iVar2;
      }
      piVar1 = *(int4 **)(*piVar1 + this[0xf58] * 4);
      piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x28))))((int4)(piVar1));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf71] + 0x38))))((int4)((int4 *)this[0xf71]),(int4)((int4)axStack_8),(int4)((*piVar1 + piVar1[2]) / 2),(int4)((piVar1[1] + piVar1[3]) / 2));
      return this[0xf71];
    }
  }
code_r0x0052e1a1:
  iVar2 = Get_ShlGlobals();
  iVar2 = *(int4 *)(iVar2 + 0x2ac);
  iVar3 = Get_ShlGlobals();
  iVar4 = Get_ShlGlobals();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf71] + 0x38))))((int4)((int4 *)this[0xf71]),(int4)((int4)axStack_8),(int4)(iVar2 + -0x19),(int4)((*(int4 *)(iVar3 + 0x2b8) - *(int4 *)(iVar3 + 0x2b0)) / 2 + *(int4 *)(iVar4 + 0x2b0)));
  return this[0xf71];
}
#undef iRam0066a820
#undef axStack_8

/* 52e200 */
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern int4 __cdecl GetSpriteHoldingThis(int4 *a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall MouseSprite__BumpAnyToys(int4 *this);
#define iStack_54 (*(int4 *)(_stk+0))
#define iStack_50 (*(int4 *)(_stk+4))
#define iStack_4c (*(int4 *)(_stk+8))
#define piStack_48 (*(int4 **)(_stk+12))
#define iStack_44 (*(int4 *)(_stk+16))
#define xStack_40 (*(xunknown4 *)(_stk+20))
#define iStack_3c (*(int4 *)(_stk+24))
#define iStack_38 (*(int4 *)(_stk+28))
#define iStack_34 (*(int4 *)(_stk+32))
#define iStack_30 (*(int4 *)(_stk+36))
#define iStack_2c (*(int4 *)(_stk+40))
#define iStack_28 (*(int4 *)(_stk+44))
#define iStack_24 (*(int4 *)(_stk+48))
#define iStack_20 (*(int4 *)(_stk+52))
#define aiStack_1c (*(int4 (*) [4])(_stk+56))
#define xStack_c (*(xunknown4 *)(_stk+72))
#define xStack_8 (*(xunknown4 *)(_stk+76))
#define xStack_4 (*(xunknown4 *)(_stk+80))
void __thiscall MouseSprite__BumpAnyToys(int4 *this)

{
  char _stk[84] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;


















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((char)this[0xf57] == '\0') {
    piStack_48 = (int4 *)0x0;
    iStack_44 = 0;
    xStack_40 = 0;
    piStack_48 = (int4 *)sub_463ff0(0);
    iVar7 = *this;
    xStack_4 = 0;
    iStack_54 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 900))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_48),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iVar7 = *piVar2;
    iVar4 = piVar2[1];
    iVar5 = piVar2[2];
    iVar6 = piVar2[3];
    iStack_30 = iVar6;
    iVar3 = (-(uint4)(this[0xf41] != 2) & 0xfffffffb) + 0xf;
    iStack_3c = iVar7 + iVar3;
    iStack_38 = iVar4 + iVar3;
    iStack_34 = iVar5 - iVar3;
    iStack_30 = iVar6 - iVar3;
    if (0 < iStack_54) {
      iVar7 = 0;
      do {
        piVar2 = (int4 *)piStack_48[iVar7 + 3];
        if ((piVar2 != (int4 *)0x0) && (piVar2 != (int4 *)this[0xf5f])) {
          iVar4 = GetSpriteHoldingThis(piVar2);
          if (iVar4 == 0) {
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_48[iVar7 + 3] + 0x18c))))((int4)((int4 *)piStack_48[iVar7 + 3]),(int4)(8));
            if ((iVar4 < 100) && (*(int4 **)(piStack_48[iVar7 + 3] + 0x3b64) != (int4 *)0x0)) {
              iVar4 = RTDynamicCast(*(int4 **)(piStack_48[iVar7 + 3] + 0x3b64),0,A(0x63bf30),A(0x643c98),0
                                   );
              if (iVar4 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_2c),(int4)((int4 *)piStack_48[iVar7 + 3]));
                if ((((iStack_3c < iStack_24) && (iStack_38 < iStack_20)) && (iStack_2c < iStack_34)
                    ) && (iStack_28 < iStack_30)) {
                  bVar1 = false;
                }
                else {
                  bVar1 = true;
                }
                if (!bVar1) {
                  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_48[iVar7 + 3] + 0x260))))((int4)((int4 *)piStack_48[iVar7 + 3]));
                  if ((char)iVar4 == '\0') {
                    iVar4 = this[0xc7e];
                    iStack_50 = 0;
                    iStack_4c = 0;
                    iVar5 = rand2(2,10);
                    iVar6 = rand2(-0x28,0x28);
                    ProjectPoint(&iStack_50,iVar6 + iVar4,iVar5);
                    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piStack_48[iVar7 + 3] + 0x298))))((int4)((int4 *)piStack_48[iVar7 + 3]),(int4)(aiStack_1c),(int4)(iStack_50),(int4)(iStack_4c));
                  }
                  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0);
                  if (bVar1) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_48[iVar7 + 3] + 0x274))))((int4)((int4 *)piStack_48[iVar7 + 3]),(int4)(this));
                  }
                }
              }
            }
          }
        }
        iVar7 = iVar7 + 4;
        iStack_54 = iStack_54 + -1;
      } while (iStack_54 != 0);
    }
    xStack_4 = 0xffffffff;
    if (iStack_44 != 0) {
      piVar2 = piStack_48;
      iVar7 = iStack_44;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
        piVar2 = piVar2 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (piStack_48 != (int4 *)0x0) {
      PetzDelete(piStack_48);
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef piStack_48
#undef iStack_44
#undef xStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4
