#include "petz.h"

/* 58b2b0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_StaticVaseLid__ctor(int4 *this, int4 a1, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_StaticVaseLid__ctor(int4 *this, int4 a1, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5c56d8);
    this[0xd0d] = A(0x5c56d0);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c53f0);
  this[0xd0c] = A(0x5c53bc);
  this[0xd93] = A(0x5c53ac);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c539c);
  this[0xf19] = a1;
  *(xunknown1 *)(this + 0xf18) = 1;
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

/* 58b390 */
bool __thiscall Sprite_StaticVaseLid__GetVisible(int4 *this);
bool __thiscall Sprite_StaticVaseLid__GetVisible(int4 *this)

{
  return (bool)(char)this[0xf18];
}

/* 58b3d0 */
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
void __thiscall Sprite_StaticVaseLid__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall Sprite_StaticVaseLid__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c53f0);
  this[0xd0c] = A(0x5c53bc);
  this[0xd93] = A(0x5c53ac);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c539c);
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

/* 58b410 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall Sprite_StaticVaseLid__Init(int4 *this, int2 a1, int4 *a2);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
void __thiscall Sprite_StaticVaseLid__Init(int4 *this, int2 a1, int4 *a2)

{
  char _stk[1084] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 8))))((int4)(a2));
  }
  iVar1 = *this;
  iVar4 = 4;
  this[1] = iVar2;
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x656a84));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar3),(int4)(iVar4));
  piVar3 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)Petz5Filmstrip__ctor(piVar3,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar3;
  Petz5Filmstrip__LoadFilmstrip(piVar3,(char *)A(0x656a5c));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58b500 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_StaticVaseLid__PlayAnim(int4 *this, int4 a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __thiscall Sprite_StaticVaseLid__PlayAnim(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;

  
  iVar3 = 1;
  iVar1 = *this;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar1 + 0x28))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x48))))((int4)(this),(int4)(iVar2),(int4)(iVar3));
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],*(char **)(a1 * 4 + A(0x6569d4)));
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,*(char **)(a1 * 4 + A(0x6569d4)));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)aiStack_10));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  return;
}
#undef aiStack_10

/* 58b570 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall Sprite_StaticVaseLid__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall Sprite_StaticVaseLid__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  if ((this[0xf09] != 0) && ((char)this[0xf18] != '\0')) {
    AlpoSprite__Draw(this,a1,a2,a3,a4);
  }
  return;
}

/* 594150 */
void __thiscall Sprite_StaticVaseLid__SetVisible(int4 *this, bool a1);
void __thiscall Sprite_StaticVaseLid__SetVisible(int4 *this, bool a1)

{
  *(bool *)(this + 0xf18) = a1;
  return;
}
