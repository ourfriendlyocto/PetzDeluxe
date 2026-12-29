#include "petz.h"

/* 49a0c0 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
void __thiscall Sprite_Dirt__DoDirtDigsAnimation(int4 *this, int4 a1_0, int4 a1_1, int4 a2);
void __thiscall Sprite_Dirt__DoDirtDigsAnimation(int4 *this, volatile int4 a1_0, volatile int4 a1_1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x98))))((int4)(this));
  if (iVar1 == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(&a1_0),(int4)(a1_0),(int4)(a1_1));
    Fudger__SetFudgerNow(this + 0x78,a2);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(0),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
  }
  return;
}

/* 49a110 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
void __thiscall Sprite_Dirt__DoDirtFillAnimation(int4 *this, int4 a1_0, int4 a1_1, int4 a2);
void __thiscall Sprite_Dirt__DoDirtFillAnimation(int4 *this, volatile int4 a1_0, volatile int4 a1_1, int4 a2)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(&a1_0),(int4)(a1_0),(int4)(a1_1));
  Fudger__SetFudgerNow(this + 0x78,a2);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(1),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
  return;
}

/* 499ef0 */
extern int4 __thiscall ToySprite3D__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Dirt__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Dirt__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf2a;
    this[0x4c] = A(0x5af200);
    this[0xd0d] = A(0x5af1f8);
    this[0xf2c] = (int4)piVar1;
    this[0xf2b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite3D__ctor(this,0);
  *this = A(0x5aeec0);
  this[0xd0c] = A(0x5aee8c);
  this[0xd93] = A(0x5aee7c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5aee6c);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 499fb0 */
int2 __thiscall Sprite_Dirt__GetClassID(int4 *this);
int2 __thiscall Sprite_Dirt__GetClassID(int4 *this)

{
  return 0xcb;
}

/* 499fc0 */
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
void __thiscall Sprite_Dirt__InitDirt(int4 *this, int2 a1, int4 *a2, char *a3);
#define aiStack_438 (*(int4 (*) [2])(_stk+0))
#define aiStack_430 (*(int4 (*) [268])(_stk+8))
void __thiscall Sprite_Dirt__InitDirt(int4 *this, int2 a1, int4 *a2, char *a3)

{
  char _stk[1080] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;


  
  iVar3 = 6;
  iVar1 = *this;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_430,2000,(char *)A(0x645e7c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar3));
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(aiStack_438),(int4)(*a2),(int4)(a2[1]));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(a3),(int4)(0x3cb4),(int4)((char *)A(0x645e7c)));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(2),(int4)(0xd));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(6),(int4)(9));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(7),(int4)(0xf));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(8),(int4)(0x3c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(9),(int4)(0x3c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(10),(int4)(100));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  return;
}
#undef aiStack_438
#undef aiStack_430

/* 49a0a0 */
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
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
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
void __thiscall Sprite_Dirt__RunUpdate(int4 *this);
void __thiscall Sprite_Dirt__RunUpdate(int4 *this)

{
  *(char *)(this + -0xc2b) = 0;
  *(char *)(this + -0xc87) = 0;
  *(char *)(this + -0xc59) = 0;
  ScriptSprite__PopScript(this + -0xd0c);
  return;
}
