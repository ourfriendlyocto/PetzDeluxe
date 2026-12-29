#include "petz.h"

/* 4ba5c0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall CursorSprite__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall CursorSprite__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf34;
    this[0x4c] = A(0x5b67b8);
    this[0xd0d] = A(0x5b67b0);
    this[0xf36] = (int4)piVar1;
    this[0xf35] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5b64c8);
  this[0xd0c] = A(0x5b6494);
  this[0xd93] = A(0x5b6484);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b6474);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ba690 */
int2 __thiscall CursorSprite__GetClassID(int4 *this);
int2 __thiscall CursorSprite__GetClassID(int4 *this)

{
  return 100;
}

/* 4ba6d0 */
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern void __thiscall XCursor__ResetStack(int4 *this, int4 a1);
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall CursorSprite__InitCursorSprite(int4 *this, int2 a1);
#define aiStack_430 (*(int4 (*) [268])(_stk+0))
void __thiscall CursorSprite__InitCursorSprite(int4 *this, int2 a1)

{
  char _stk[1072] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;

  
  iVar3 = 4;
  iVar1 = *this;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_430,a1,(char *)A(0x648658));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar3));
  XCursor__ResetStack(piRam00663238,0);
  XCursor__PushTransitionToNeutral(piRam00663238,0);
  this[0xf18] = 0;
  this[0xf2d] = 0;
  this[0xf2e] = 0;
  this[0xf2f] = 0;
  this[0xf30] = -1;
  this[0xf31] = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e4))))((int4)(this));
  XSound__XSoundInit(this,(char *)A(0x64862c));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  return;
}
#undef piRam00663238
#undef aiStack_430

/* 4ba770 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __thiscall XCursor__PushStoredAction(int4 *this, int4 a1, int4 a2);
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern void __thiscall XCursor__ResetStack(int4 *this, int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define iRam0066a338 (*(int4 **)A(0x66a338))
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall CursorSprite__RunUpdate(int4 *this);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define aiStack_14 (*(int4 (*) [5])(_stk+8))
void __thiscall CursorSprite__RunUpdate(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *a2;
  int4 *piVar3;
  xunknown1 xVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *a4;



  
  iVar1 = Get_ShlGlobals();
  if (*(char *)(iVar1 + 0x2ee) != '\0') {
    iVar1 = Get_ShlGlobals();
    if (*(char *)(iVar1 + 0x2d0) == '\0') {
      iVar1 = Get_ShlGlobals();
      if (*(int4 *)(iVar1 + 0x514) == 0) {
        iVar2 = Get_ShlGlobals();
        iVar1 = this[-0xd0c];
        iVar7 = 0;
        iVar6 = 0;
        iVar5 = 100;
        xVar4 = 0;
        if (*(int4 *)(iVar2 + 0x278) == 0) {
          iVar2 = PickFrom2(3,4);
        }
        else {
          iVar2 = PickFrom3(2,3,4);
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x2a4))))((int4)(this + -0xd0c),(int4)(aiStack_14),(int4)(iVar2),(int4)(((int4)((bool)xVar4)&0xff)!=0),(int4)(iVar5),(int4)(iVar6),(int4)(iVar7));
        XCursor__ResetStack(piRam00663238,0);
        XCursor__PushStoredAction(piRam00663238,0xf,1);
        XCursor__PushTransitionToNeutral(piRam00663238,0);
        a4 = (int4 *)0x0;
        piVar3 = iRam0066a338;
        a2 = (int4 *)Get_EmptySprite();
        PushEventToAllPetz(0x2f,a2,piVar3,a4);
      }
      goto code_r0x004ba870;
    }
  }
  iVar1 = Get_ShlGlobals();
  if (*(char *)(iVar1 + 0x2da) == '\0') {
    iVar1 = Get_ShlGlobals();
    if (*(char *)(iVar1 + 0x2d0) == '\0') {
      XCursor__PushTransitionToNeutral(piRam00663238,0);
    }
  }
code_r0x004ba870:
  iVar1 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar1 + 0x514);
  iStack_1c = 0;
  iStack_18 = iVar1 + -1;
  piVar3 = &iStack_1c;
  if (-1 < iStack_18) {
    piVar3 = &iStack_18;
  }
  iVar1 = Get_ShlGlobals();
  *(int4 *)(iVar1 + 0x514) = *piVar3;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x2e0))))((int4)(this + -0xd0c));
  return;
}
#undef iRam0066a338
#undef piRam00663238
#undef iStack_1c
#undef iStack_18
#undef aiStack_14

/* 4ba8c0 */
extern bool __thiscall XCursor__SetCursorPosition(int4 *this, int4 *a1);
extern int4 __thiscall AlpoSprite__SetDrawRect(int4 *this, int4 *a1);
#define piRam00663238 (*(int4 **)A(0x663238))
int4 __thiscall CursorSprite__SetDrawRect(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall CursorSprite__SetDrawRect(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;


  
  iStack_4 = (a1[3] + a1[1]) / 2;
  iStack_8 = (a1[2] + *a1) / 2;
  XCursor__SetCursorPosition(piRam00663238,&iStack_8);
  iVar1 = AlpoSprite__SetDrawRect(this,a1);
  return iVar1;
}
#undef piRam00663238
#undef iStack_8
#undef iStack_4

/* 4ba910 */
extern bool __thiscall XCursor__SetCursorPosition(int4 *this, int4 *a1);
extern int4 __thiscall AlpoSprite__SetDrawPoint(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
#define piRam00663238 (*(int4 **)A(0x663238))
int4 __thiscall CursorSprite__SetDrawPoint(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
int4 __thiscall CursorSprite__SetDrawPoint(int4 *this, int4 *ret, volatile int4 a1_0, volatile int4 a1_1)

{
  XCursor__SetCursorPosition(piRam00663238,&a1_0);
  AlpoSprite__SetDrawPoint(this,ret,a1_0,a1_1);
  return (int4)ret;
}
#undef piRam00663238

/* 4ba950 */
extern int4 __thiscall AlpoSprite__SetDrawPoint(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
int4 __thiscall CursorSprite__SetDrawPointForSpriteOnly(int4 *this, int4 *ret, int4 a1_0, int4 a1_1);
int4 __thiscall CursorSprite__SetDrawPointForSpriteOnly(int4 *this, int4 *ret, volatile int4 a1_0, volatile int4 a1_1)

{
  AlpoSprite__SetDrawPoint(this,ret,a1_0,a1_1);
  return (int4)ret;
}

/* 4ba970 */
extern void __thiscall XCursor__PushStoredAction(int4 *this, int4 a1, int4 a2);
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall CursorSprite__PlayCursorAnimation(int4 *this, int4 a1);
#define aiStack_28 (*(int4 (*) [5])(_stk+0))
#define aiStack_14 (*(int4 (*) [5])(_stk+20))
void __thiscall CursorSprite__PlayCursorAnimation(int4 *this, int4 a1)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown1 xVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;


  
  if (a1 == 10) {
    iVar3 = *this;
    iVar8 = 0;
    iVar7 = 0;
    iVar6 = 100;
    xVar5 = 0;
    iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar2 = iVar1 >> 2 & 0x80000003;
    if ((int4)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    iVar1 = uVar2 + 10;
    piVar4 = aiStack_14;
  }
  else {
    if ((a1 != 0xb) && (a1 != 0xe)) goto code_r0x004ba9e5;
    iVar3 = *this;
    iVar8 = 0;
    iVar7 = 0;
    iVar6 = 100;
    xVar5 = 0;
    iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar2 = iVar1 >> 2 & 0x80000003;
    if ((int4)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    iVar1 = uVar2 + 0xe;
    piVar4 = aiStack_28;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2a4))))((int4)(this),(int4)(piVar4),(int4)(iVar1),(int4)(((int4)((bool)xVar5)&0xff)!=0),(int4)(iVar6),(int4)(iVar7),(int4)(iVar8));
code_r0x004ba9e5:
  XCursor__PushStoredAction(piRam00663238,a1,1);
  return;
}
#undef piRam00663238
#undef aiStack_28
#undef aiStack_14

/* 4baa00 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall XCursor__PushStoredAction(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall XSound__XSoundPlay(int4 *this, int4 *ret, uint4 a1, int4 *a2, void *a3);
extern int4 __cdecl Get_g_BannerSprite(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_EmptySprite(void);
extern bool __thiscall XCursor__IsCursorStackEmpty(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XCursor__ResetStack(int4 *this, int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define piRam00663238 (*(int4 **)A(0x663238))
#define iRam0066a338 (*(int4 **)A(0x66a338))
void __thiscall CursorSprite__HandleCursorWiggling(int4 *this);
#define iStack_70 (*(int4 *)(_stk+0))
#define iStack_6c (*(int4 *)(_stk+4))
#define pxStack_68 (*(xunknown4 **)(_stk+8))
#define iStack_64 (*(int4 *)(_stk+12))
#define xStack_60 (*(xunknown4 *)(_stk+16))
#define iStack_5c (*(int4 *)(_stk+20))
#define piStack_58 (*(int4 **)(_stk+24))
#define xStack_50 (*(xunknown4 *)(_stk+32))
#define aiStack_48 (*(int4 (*) [5])(_stk+40))
#define aiStack_34 (*(int4 (*) [5])(_stk+60))
#define aiStack_20 (*(int4 (*) [5])(_stk+80))
#define xStack_c (*(xunknown4 *)(_stk+100))
#define xStack_8 (*(xunknown4 *)(_stk+104))
#define iStack_4 (*(int4 *)(_stk+108))
void __thiscall CursorSprite__HandleCursorWiggling(int4 *this)

{
  char _stk[112] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 *a2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  int4 iVar8;
  xunknown4 *pxVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;














  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((this[0xf30] != -1) && (bVar1 = XCursor__IsCursorStackEmpty(piRam00663238), bVar1)) {
    this[0xf30] = -1;
    this[0xf31] = 0;
  }
  if (0x13 < this[0xf18]) {
    piVar5 = this + 0xf19;
    iVar3 = 0;
    iVar6 = 0;
    *(xunknown1 *)(this + 0xf32) = 1;
    iVar8 = 0x13;
    piVar4 = piVar5;
    do {
      if (*piVar4 == piVar4[1]) {
        iVar3 = iVar3 + 1;
      }
      else {
        if (iVar3 < 4) {
          iVar6 = iVar6 + 1;
        }
        iVar3 = 0;
        *(xunknown1 *)(this + 0xf32) = 0;
      }
      piVar4 = piVar4 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (iVar6 < 10) {
      iVar3 = 0xf;
      do {
        *piVar5 = piVar5[5];
        piVar5 = piVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      this[0xf18] = 0xf;
      this[0xf28] = 0;
      this[0xf29] = 0;
      this[0xf2a] = 0;
      this[0xf2b] = 0;
      this[0xf2c] = 0;
    }
    else {
      iVar3 = 0;
      pxStack_68 = (xunknown4 *)0x0;
      iStack_64 = 0;
      xStack_60 = 0;
      pxStack_68 = (xunknown4 *)sub_463ff0(0);
      iStack_4 = 0;
      bVar1 = false;
      XSmartObject__ctor(&iStack_5c);
      iStack_5c = A(0x5a76e0);
      xStack_50 = 0;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      sub_41b990(iRam0066a820,(int4)&pxStack_68,(int4)&iStack_5c,0);
      iStack_5c = A(0x5a76d0);
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      if (piStack_58 != &iStack_5c) {
        do {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_58)))((int4)(piStack_58));
        } while (piStack_58 != &iStack_5c);
      }
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      XDLink__dtor(&iStack_5c);
      bVar2 = false;
      if (0 < iStack_64) {
        do {
          bVar1 = bVar2;
          bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)pxStack_68[iVar3] + 0x5f8))))((int4)((int4 *)pxStack_68[iVar3]))&0xff)!=0);
          if (bVar2) {
            bVar1 = true;
          }
          iVar3 = iVar3 + 1;
          bVar2 = bVar1;
        } while (iVar3 < iStack_64);
      }
      piVar5 = piRam0066a094;
      if (iStack_64 == 0) {
        if (!bVar1) {
code_r0x004bad30:
          if (piVar5 == (int4 *)0x0) {
            piVar5 = iRam0066a338;
          }
          else {
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x270))))((int4)(this),(int4)(piVar5))&0xff)!=0);
            if (bVar1) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(piVar5[0xf53] + 0x2c) + 0x10))))((int4)((int4 *)(piVar5[0xf53] + 0x2c)),(int4)(100));
            }
          }
          PushEventToAllPetz(4,piVar5,iRam0066a338,(int4 *)0x0);
        }
      }
      else if (!bVar1) {
        piVar4 = (int4 *)*pxStack_68;
        if ((this[0xf30] != -1) ||
           (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x798))))((int4)(piVar4),(int4)(piRam0066a094))&0xff)!=0), !bVar1))
        goto code_r0x004bad30;
        XCursor__ResetStack(piRam00663238,1);
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x838))))((int4)(piVar4),(int4)(piVar5));
        this[0xf31] = iVar3;
        if (iVar3 == 0) {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x8a4))))((int4)(piVar4));
          this[0xf30] = iVar3;
          switch((int4)(iVar3)) {
          case 1:
            XCursor__PushStoredAction(piRam00663238,0x13,1);
            XSound__XSoundPlay(this,&iStack_5c,8,this + 2,(void *)0x0);
            iVar3 = Get_g_BannerSprite();
            pxVar7 = (xunknown4 *)(*(int4 *)(iVar3 + 0x3650) + 0xd80);
            pxVar9 = (xunknown4 *)A(0x647d28);
            for (iVar6 = 0x90; iVar6 != 0; iVar6 = iVar6 + -1) {
              *pxVar9 = *pxVar7;
              pxVar7 = pxVar7 + 1;
              pxVar9 = pxVar9 + 1;
            }
            break;
          case 2:
            XCursor__PushStoredAction(piRam00663238,0x11,1);
            XSound__XSoundPlay(this,aiStack_48,9,this + 2,(void *)0x0);
            iVar3 = Get_g_BannerSprite();
            pxVar7 = (xunknown4 *)(*(int4 *)(iVar3 + 0x3650) + 0xfc0);
            pxVar9 = (xunknown4 *)A(0x647d28);
            for (iVar6 = 0x90; iVar6 != 0; iVar6 = iVar6 + -1) {
              *pxVar9 = *pxVar7;
              pxVar7 = pxVar7 + 1;
              pxVar9 = pxVar9 + 1;
            }
            break;
          case 3:
            XCursor__PushStoredAction(piRam00663238,0x12,1);
            XSound__XSoundPlay(this,aiStack_34,6,this + 2,(void *)0x0);
            iVar3 = Get_g_BannerSprite();
            pxVar7 = (xunknown4 *)(*(int4 *)(iVar3 + 0x3650) + 0x1200);
            pxVar9 = (xunknown4 *)A(0x647d28);
            for (iVar6 = 0x90; iVar6 != 0; iVar6 = iVar6 + -1) {
              *pxVar9 = *pxVar7;
              pxVar7 = pxVar7 + 1;
              pxVar9 = pxVar9 + 1;
            }
            break;
          case 4:
            XCursor__PushStoredAction(piRam00663238,0x14,1);
            XSound__XSoundPlay(this,aiStack_20,7,this + 2,(void *)0x0);
            iVar3 = Get_g_BannerSprite();
            pxVar7 = (xunknown4 *)(*(int4 *)(iVar3 + 0x3650) + 0x1440);
            pxVar9 = (xunknown4 *)A(0x647d28);
            for (iVar6 = 0x90; iVar6 != 0; iVar6 = iVar6 + -1) {
              *pxVar9 = *pxVar7;
              pxVar7 = pxVar7 + 1;
              pxVar9 = pxVar9 + 1;
            }
          }
        }
        else {
          this[0xf30] = 0;
          XCursor__PushStoredAction(piRam00663238,0x13,1);
          XSound__XSoundPlay(this,&iStack_5c,5,this + 2,(void *)0x0);
          iVar3 = Get_g_BannerSprite();
          pxVar7 = (xunknown4 *)(*(int4 *)(iVar3 + 0x3650) + 0x1680);
          pxVar9 = (xunknown4 *)A(0x647d28);
          for (iVar6 = 0x90; iVar6 != 0; iVar6 = iVar6 + -1) {
            *pxVar9 = *pxVar7;
            pxVar7 = pxVar7 + 1;
            pxVar9 = pxVar9 + 1;
          }
        }
      }
      this[0xf18] = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e4))))((int4)(this));
      iStack_4 = 0xffffffff;
      if (pxStack_68 != (xunknown4 *)0x0) {
        PetzDelete(pxStack_68);
        pxStack_68 = (xunknown4 *)0x0;
      }
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*iRam0066a338 + 0x34))))((int4)(iRam0066a338),(int4)((int4)&iStack_70));
  if ((iStack_70 != this[0xf2d]) || (iStack_6c != this[0xf2e])) {
    this[0xf2f] = 0;
    goto code_r0x004baeaa;
  }
  this[0xf2f] = this[0xf2f] + 1;
  iVar3 = Get_ShlGlobals();
  if (*(int4 *)(iVar3 + 0x274) == 0) {
code_r0x004bae45:
    iVar6 = 300;
  }
  else {
    iVar3 = Get_ShlGlobals();
    iVar6 = 0x3c;
    if (*(int4 *)(iVar3 + 0x30) == 0) goto code_r0x004bae45;
  }
  if (this[0xf2f] < iVar6 * 0x14) goto code_r0x004baeaa;
  iVar3 = Get_ShlGlobals();
  if (*(int4 *)(iVar3 + 0x274) == 0) {
code_r0x004bae7a:
    iVar6 = 300;
  }
  else {
    iVar3 = Get_ShlGlobals();
    iVar6 = 0x3c;
    if (*(int4 *)(iVar3 + 0x30) == 0) goto code_r0x004bae7a;
  }
  piVar5 = (int4 *)(this[0xf2f] % (iVar6 * 0x14));
  if (piVar5 == (int4 *)0x0) {
    piVar4 = iRam0066a338;
    a2 = (int4 *)Get_EmptySprite();
    PushEventToAllPetz(0x31,a2,piVar4,piVar5);
  }
code_r0x004baeaa:
  if (iStack_70 < this[0xf2d]) {
    if (iStack_6c < this[0xf2e]) {
      this[this[0xf18] + 0xf19] = 1;
    }
    else {
      this[this[0xf18] + 0xf19] = 3;
    }
  }
  else if (iStack_6c < this[0xf2e]) {
    this[this[0xf18] + 0xf19] = 2;
  }
  else {
    this[this[0xf18] + 0xf19] = 4;
  }
  this[0xf2d] = iStack_70;
  this[0xf2e] = iStack_6c;
  this[0xf18] = this[0xf18] + 1;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef piRam0066a094
#undef piRam00663238
#undef iRam0066a338
#undef iStack_70
#undef iStack_6c
#undef pxStack_68
#undef iStack_64
#undef xStack_60
#undef iStack_5c
#undef piStack_58
#undef xStack_50
#undef aiStack_48
#undef aiStack_34
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4baf60 */
void __thiscall CursorSprite__ClearCursorWigglingHistory(int4 *this);
void __thiscall CursorSprite__ClearCursorWigglingHistory(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = this + 0xf19;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  return;
}
