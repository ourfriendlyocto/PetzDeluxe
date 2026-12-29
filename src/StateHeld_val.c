#include "petz.h"

/* 507f90 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall Fudger__Reset(int4 *this);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall XBallz__GetBallSize(int4 *this, int4 *a1, int4 a2);
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern int4 __thiscall sub_52e620(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall XSound__XSoundStopMine(int4 *this);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall sub_52e6c0(int4 *this);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall EmotionToken__ctor_4ff140(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam00663238 (*(int4 **)A(0x663238))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define iStack_74 (*(int4 *)(_stk+52))
#define iStack_70 (*(int4 *)(_stk+56))
#define iStack_6c (*(int4 *)(_stk+60))
#define auStack_68 (*(uint1 (*) [4])(_stk+64))
#define aiStack_64 (*(int4 (*) [2])(_stk+68))
#define iStack_5c (*(int4 *)(_stk+76))
#define piStack_58 (*(int4 **)(_stk+80))
#define piStack_54 (*(int4 **)(_stk+84))
#define iStack_50 (*(int4 *)(_stk+88))
#define iStack_4c (*(int4 *)(_stk+92))
#define iStack_48 (*(int4 *)(_stk+96))
#define iStack_44 (*(int4 *)(_stk+100))
#define iStack_40 (*(int4 *)(_stk+104))
#define aiStack_3c (*(int4 (*) [2])(_stk+108))
#define iStack_34 (*(int4 *)(_stk+116))
#define piStack_30 (*(int4 **)(_stk+120))
#define iStack_24 (*(int4 *)(_stk+132))
#define piStack_20 (*(int4 **)(_stk+136))
#define xStack_c (*(xunknown4 *)(_stk+156))
#define xStack_8 (*(xunknown4 *)(_stk+160))
#define xStack_4 (*(xunknown4 *)(_stk+164))
#define in_stack_ffffff58 (*(int4 *)(_stk+0))
#define in_stack_ffffff5c (*(int4 *)(_stk+4))
void __thiscall StateHeld__Execute(int4 *this, int4 *a1, uint4 a2_w, uint4 a3_w)

{
  char _stk[168] __attribute__((aligned(4)));

  float8 fVar1;
  code *pcVar2;
  uint4 uVar3;
  xunknown1 *pxVar4;
  int4 *a1_00;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  unkbyte3 in_stack_00000009=0;
  unkbyte3 in_stack_0000000d=0;
  char *_A;volatile int4 _z=0;


  int4 iVar12;
  int4 a3_3;
  int4 iVar13;
  int4 *piVar14;
  int4 *piVar15;
  int4 iVar16;
  bool *a1_01;





















  
  __builtin_alloca(_z);
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar12 = 0x507fc5;
  a1_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  piVar7 = (int4 *)a1_00[0xc20];
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0xe8))))((int4)(a1_00),(int4)(2));
  iStack_6c = XBallz__GetBallSize(piVar7,a1_00 + 0xc6e,iVar5);
  iVar5 = *a1_00;
  bVar9 = a1_00[0xfb9] != 0;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x414))))((int4)(a1_00),(int4)(a1_00),(int4)(7));
  bVar10 = iVar5 == 100;
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x2c))))((int4)((int4 *)a1_00[0xf54]),(int4)(((int4)(false)&0xff)!=0));
    a1_00[0x124b] = 0;
    iVar5 = Get_ShlGlobals();
    *(int4 **)(iVar5 + 0x2c8) = a1_00;
    sub_481e80(a1_00 + 0xedf,0);
    *(bool *)(a1_00 + 0xfa8) = !bVar10;
    a1_00[0xee3] = -1;
    *(xunknown1 *)(a1_00 + 0x12db) = 0;
    *(xunknown1 *)((int4)a1_00 + 0x4911) = 0;
    a1_00[4000] = 0;
    *(xunknown1 *)(a1_00 + 0x129f) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x84))))((int4)(a1_00),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0xbc))))((int4)(a1_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0xd8))))((int4)(a1_00),(int4)((int4 *)0x0));
    if (bVar9) {
      *(xunknown1 *)((int4)a1_00 + 0x4b89) = 0;
    }
    else {
      *(xunknown1 *)((int4)a1_00 + 0x4b89) = 1;
      XCursor__JumpCutToCursor(piRam00663238,0,false);
      XCursor__PushTransitionToNeutral(piRam00663238,1);
      iVar16 = A(0x5be0f0);
      iVar5 = Get_ShlGlobals();
      sub_52e620(*(int4 **)(iVar5 + 0x2cc),iVar16);
    }
    if ((a1_00[0xcc3] != 0) &&
       (iVar5 = a1_00[0xcc4], iVar16 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0xe8))))((int4)(a1_00),(int4)(3)), iVar5 != iVar16)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x3a0))))((int4)(a1_00),(int4)(0x32),(int4)(0x29a));
    }
    iVar5 = a1_00[0xfbd];
    if (iVar5 != 0) {
      if ((int2)a1_00[0x1240] == -1) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x3a0))))((int4)(a1_00),(int4)(-1),(int4)(0x29a));
      }
      else {
        iVar16 = 0;
        if (0 < iRam0066a860) {
          piVar7 = piRam0066a85c;
          do {
            if (*(int2 *)(*piVar7 + 0x3694) == (int2)a1_00[0x1240]) {
              iVar16 = piRam0066a85c[iVar16];
              goto code_r0x00508163;
            }
            iVar16 = iVar16 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar16 < iRam0066a860);
        }
        iVar16 = 0;
code_r0x00508163:
        piStack_54 = &iStack_5c;
        piStack_58 = &iStack_5c;
        xStack_4 = 0;
        iStack_50 = 0;
        iStack_5c = A(0x5b6400);
        sub_481e80(&iStack_5c,iVar5);
        bVar11 = iVar16 != iStack_50;
        xStack_4 = 0xffffffff;
        iStack_5c = A(0x5a76ac);
        if (piStack_58 != &iStack_5c) {
          XDLink__Detach(&iStack_5c);
        }
        if (bVar11) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x3a0))))((int4)(a1_00),(int4)(-1),(int4)(0x29a));
        }
      }
    }
    bVar11 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x358))))((int4)(a1_00),(int4)(a1_00))&0xff)!=0);
    if (bVar11) {
      Oberon__MoveAlpoToHere((int4 *)A(0x66a810),a1_00,-1);
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0xb4))))((int4)(a1_00),(int4)(0));
    XSound__XSoundStopMine(a1_00);
    bVar11 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x310))))((int4)(a1_00))&0xff)!=0);
    if (((bVar11) && (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) &&
       ((int2)a1_00[0x1240] == -1)) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3bc))))((int4)(a1_00));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(0x80));
      if (bVar10) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x820))))((int4)(a1_00),(int4)(0x13));
      }
      a1_00[4000] = 100;
    }
    else {
      bVar11 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x47c))))((int4)(a1_00))&0xff)!=0);
      if (bVar11) {
        if ((bVar9) &&
           (iVar5 = *(int4 *)(a1_00[0xfb9] + 0x3310), iVar16 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0xe8))))((int4)(a1_00),(int4)(3))
           , iVar5 != iVar16)) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(0x75));
        }
        else {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(0x77));
        }
      }
      else {
        iVar5 = *a1_00;
        iVar16 = Get_ShlGlobals();
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8b8))))((int4)(a1_00),(int4)((-(uint4)(*(int4 *)(iVar16 + 0x30) != 0) & 0xfffffe1e) + 0x255));
      }
    }
    if (bVar9) {
      iVar5 = a1_00[0xfb9];
    }
    else {
      iVar5 = Get_g_CursorSprite();
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x90))))((int4)((int4)a1_00),(int4)(0x40000010),(int4)((int4)*(int2 *)(iVar5 + 0x3694)),(int4)(0x40000063));
    *(xunknown1 *)(a1_00 + 0x85) = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3ac))))((int4)(a1_00));
    a1_00[0x12da] = 0;
    *(xunknown1 *)(a1_00 + 0x12e2) = 0;
    a1_00[0x12e3] = 0;
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x600))))((int4)(a1_00));
    if (!bVar9) {
      XCursor__PushTransitionToNeutral(piRam00663238,0);
      a1_01 = &a2;
      _a2 = (int4 *)0x3f800000;
      iVar5 = Get_ShlGlobals();
      sub_52e620(*(int4 **)(iVar5 + 0x2cc),(int4)a1_01);
      iVar5 = Get_ShlGlobals();
      sub_52e6c0(*(int4 **)(iVar5 + 0x2cc));
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(a1_00[0xf40] + 0xc))))((int4)(a1_00 + 0xf40));
    if (iVar5 != 10) {
      Fudger__SetDriftTarget(a1_00 + 0x78,0);
      *(xunknown1 *)(a1_00 + 0x85) = 1;
      Fudger__Reset(a1_00 + 0xd4);
      Fudger__Reset(a1_00 + 0xa6);
    }
    sub_481e80(a1_00 + 0xcd6,0);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x220))))((int4)(a1_00),(int4)((int4 *)0x0),(int4)((int4 *)0x0));
    goto code_r0x00508e6e;
  }
  if (((char)a1_00[0x1243] != '\0') ||
     ((!bVar9 && (iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x2d0) == '\0')))) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x84))))((int4)(a1_00),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0xbc))))((int4)(a1_00));
    PetSprite__NewState(a1_00,10);
    goto code_r0x00508e6e;
  }
  uVar3 = (uint4)_a2;
  pcVar2 = pcRam005a73a8;
  a2 = false;
  _a2 = (int4 *)(uVar3 & 0xffffff00);
  if (bVar9) {
    *(xunknown1 *)(a1_00 + 0x85) = 0;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x374))))((int4)(a1_00),(int4)((int4 *)a1_00[0xfb9]));
    iVar5 = NormalizeAngleFunc(iVar5 + 0x40);
    Fudger__SetAimTarget(a1_00 + 0x78,iVar5);
  }
  else {
    bVar11 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3e4))))((int4)(a1_00))&0xff)!=0);
    if (bVar11) {
      *(xunknown1 *)(a1_00 + 0x85) = 0;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x374))))((int4)(a1_00),(int4)(a1_00));
      Fudger__SetAimTarget(a1_00 + 0x78,((iVar5 < 1) - 1 & 0x100) - 0x80);
      *(xunknown1 *)(a1_00 + 0x12db) = 0;
      a2 = true;
      _a2 = (int4 *)CONCAT31(in_stack_00000009,1);
    }
    else if ((char)a1_00[0x12db] == '\0') {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32) {
        iVar16 = -1;
        iVar5 = -3;
      }
      else {
        iVar16 = 3;
        iVar5 = 1;
      }
      iVar5 = rand2(iVar5,iVar16);
      Fudger__SetDriftTarget(a1_00 + 0x78,iVar5);
      *(xunknown1 *)(a1_00 + 0x12db) = 1;
    }
  }
  bVar11 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x4a0))))((int4)(a1_00),(int4)((int4 *)auStack_68))&0xff)!=0);
  if (bVar11) goto code_r0x00508e6e;
  if ((auStack_68[0] & 1) != 0) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x2e8))))((int4)(a1_00),(int4)(6));
    if (iVar5 < 0x33) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x410))))((int4)(a1_00),(int4)(3),(int4)(0x19),(int4)(0));
      iVar16 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (((int4)(CONCAT44(iVar16 >> 0x1f,iVar16 >> 2) % 100) < iVar5) &&
         (bVar11 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x75c))))((int4)(a1_00))&0xff)!=0), !bVar11)) goto code_r0x0050857d;
      bVar11 = false;
    }
    else {
code_r0x0050857d:
      bVar11 = true;
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x2e8))))((int4)(a1_00),(int4)(4));
    iVar16 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x414))))((int4)(a1_00),(int4)(a1_00),(int4)(2));
    if (iVar16 < 0x32) {
code_r0x005085c2:
      pxVar4 = (xunknown1 *)_a3;
      a3 = false;
      _a3 = (int4 *)((uint4)pxVar4 & 0xffffff00);
    }
    else {
      iVar16 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      a3 = true;
      _a3 = (int4 *)CONCAT31(in_stack_0000000d,1);
      if (0x59 < (int4)(CONCAT44(iVar16 >> 0x1f,iVar16 >> 2) % 100)) goto code_r0x005085c2;
    }
    if (bVar10) {
      iVar16 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      a1_00[4000] = ((0x40 < (int4)(CONCAT44(iVar16 >> 0x1f,iVar16 >> 2) % 100)) - 1 & 0x23) + 0x41;
    }
    iVar16 = Get_ShlGlobals();
    if (*(int4 *)(iVar16 + 0x30) == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(0x256));
    }
    else {
      if ((int2)a1_00[0x1240] != -1) {
        iVar16 = 0;
        if (0 < iRam0066a860) {
          piVar7 = piRam0066a85c;
          do {
            if (*(int2 *)(*piVar7 + 0x3694) == (int2)a1_00[0x1240]) {
              iVar16 = piRam0066a85c[iVar16];
              goto code_r0x00508652;
            }
            iVar16 = iVar16 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar16 < iRam0066a860);
        }
        iVar16 = 0;
code_r0x00508652:
        piStack_54 = &iStack_5c;
        piStack_58 = &iStack_5c;
        iVar8 = a1_00[0xfbd];
        xStack_4 = 1;
        iStack_5c = A(0x5b6400);
        iVar13 = 0;
        if (iVar8 != 0) {
          iStack_50 = iVar8;
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b6404)))((int4)(&iStack_5c),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8))
          ;
          iVar13 = iStack_50;
        }
        xStack_4 = 0xffffffff;
        if (piStack_58 != &iStack_5c) {
          piStack_58[2] = (int4)piStack_54;
          piStack_54[1] = (int4)piStack_58;
        }
        if (iVar16 != iVar13) {
          iVar16 = 0;
          if (0 < iRam0066a860) {
            piVar7 = piRam0066a85c;
            do {
              if (*(int2 *)(*piVar7 + 0x3694) == (int2)a1_00[0x1240]) {
                piVar7 = (int4 *)piRam0066a85c[iVar16];
                goto code_r0x00508725;
              }
              iVar16 = iVar16 + 1;
              piVar7 = piVar7 + 1;
            } while (iVar16 < iRam0066a860);
          }
          piVar7 = (int4 *)0x0;
code_r0x00508725:
          piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x318))))((int4)(a1_00),(int4)(aiStack_64),(int4)(piVar7));
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x318))))((int4)(a1_00),(int4)(&iStack_5c),(int4)(a1_00));
          iStack_74 = (piVar6[1] - piVar7[1]) * (piVar6[1] - piVar7[1]) +
                      (*piVar6 - *piVar7) * (*piVar6 - *piVar7);
          fVar1 = SQRT((float8)iStack_74);
          if (fVar1 <= fRam005a9578) {
            if (fRam005a9578 <= fVar1) {
              iVar16 = 0;
            }
            else {
              iStack_74 = (int4)fVar1;
              if (fRam005a9570 <= (float8)iStack_74 - fVar1) {
                iVar16 = iStack_74 + -1;
              }
              else {
                iVar16 = iStack_74;
              }
            }
          }
          else {
            iStack_74 = (int4)fVar1;
            if (fRam005a9570 <= fVar1 - (float8)iStack_74) {
              iVar16 = iStack_74 + 1;
            }
            else {
              iVar16 = iStack_74;
            }
          }
          if (a1_00[0xf81] * 2 < iVar16) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x820))))((int4)(a1_00),(int4)(0x15));
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(0x79));
            if (0 < a1_00[0x12da]) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x84))))((int4)(a1_00),(int4)(2),(int4)(5));
              a1_00[0x12e4] = 1;
              ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0xbc))))((int4)(a1_00));
              PetSprite__NewState(a1_00,10);
            }
            goto code_r0x00508d51;
          }
        }
      }
      if (bVar9) {
        bVar10 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x47c))))((int4)(a1_00))&0xff)!=0);
        if ((bVar10) &&
           (iVar5 = *(int4 *)(a1_00[0xfb9] + 0x3310), iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0xe8))))((int4)(a1_00),(int4)(3))
           , iVar5 != iVar12)) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3bc))))((int4)(a1_00));
          iVar5 = *a1_00;
          iVar12 = 0xa7;
        }
        else {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3bc))))((int4)(a1_00));
          iVar5 = *a1_00;
          iVar12 = 0x75;
        }
code_r0x00508896:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8b8))))((int4)(a1_00),(int4)(iVar12));
        a1_00[0x12e3] = 0;
      }
      else {
        bVar10 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x47c))))((int4)(a1_00))&0xff)!=0);
        pcVar2 = pcRam005a73a8;
        if (bVar10) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3bc))))((int4)(a1_00));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(0x75));
        }
        else {
          if ((bVar11) || (((a3 != false && (10 < a1_00[0x12da])) || (a2 != false)))) {
            iVar16 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if (((int4)(CONCAT44(iVar16 >> 0x1f,iVar16 >> 2) % 100) < 0x5a) && (a1_00[4000] == 0)) {
              if (bVar11) {
                ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3c4))))((int4)(a1_00));
                iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x18c))))((int4)(a1_00),(int4)(1));
                iVar5 = *a1_00;
                iVar12 = PickFrom3(0x16,(-(uint4)(iVar12 == 1) & 0xfffffff5) + 0x39,0x20);
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x820))))((int4)(a1_00),(int4)(iVar12));
                iVar5 = *a1_00;
                iVar12 = 0x78;
              }
              else {
                iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32) {
                  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3c8))))((int4)(a1_00));
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x820))))((int4)(a1_00),(int4)(0x15));
                }
                iVar5 = *a1_00;
                iVar12 = 0x78;
              }
              goto code_r0x00508896;
            }
            if (!bVar11) {
              if ((a2 == false) || (a1_00[0x12da] < 5)) goto code_r0x005089ca;
              goto code_r0x005089d2;
            }
          }
          else {
code_r0x005089ca:
            if (0x32 < iVar5) {
code_r0x005089d2:
              iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
              if (((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x4b) && (a1_00[4000] == 0)) {
                ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3c8))))((int4)(a1_00));
                iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x18c))))((int4)(a1_00),(int4)(1));
                iVar5 = *a1_00;
                iVar12 = PickFrom3(0x19,7,(-(uint4)(iVar12 == 1) & 0xfffffffa) + 0x36);
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x820))))((int4)(a1_00),(int4)(iVar12));
                iVar5 = *a1_00;
                iVar12 = 0x78;
                goto code_r0x00508896;
              }
            }
          }
          if (*(char *)((int4)a1_00 + 0x4911) == '\0') {
            if ((((a3 == false) && (a1_00[0x12da] < 0xb)) ||
                (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x4a < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100))) ||
               (a1_00[4000] != 0)) {
              iVar5 = a1_00[0x12e3];
              a1_00[0x12e3] = iVar5 + 1;
              if (iVar5 + 1 == 5) {
                piVar7 = (int4 *)(*(int4 *)(a1_00[0x12d9] + 0x9b0) + 0x160);
                iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0xc))))((int4)(piVar7));
                iVar12 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                if ((int4)(CONCAT44(iVar12 >> 0x1f,iVar12 >> 2) % 100) < (100 - iVar5) / 3) {
                  iVar5 = a1_00[4000];
                  a1_00[4000] = iVar5 + 0x32;
                  if (100 < iVar5 + 0x32) {
                    a1_00[4000] = 100;
                  }
                  a1_00[0x12e3] = 0;
                }
              }
              if (a1_00[4000] == 100) {
                ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3bc))))((int4)(a1_00));
                ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3ac))))((int4)(a1_00));
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(0x81));
                iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x14) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x820))))((int4)(a1_00),(int4)(0x13));
                }
                else {
                  iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                  if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x14) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x820))))((int4)(a1_00),(int4)(0x14));
                  }
                  else {
                    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                    if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 10) {
                      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3d0))))((int4)(a1_00));
                      a1_00[4000] = 0;
                    }
                  }
                }
              }
              else if (a1_00[4000] < 0x32) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(0x74));
              }
              else {
                ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3d0))))((int4)(a1_00));
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(0x7c));
              }
              goto code_r0x00508d51;
            }
            if (*(char *)((int4)a1_00 + 0x4911) != '\0') goto code_r0x00508bd0;
            iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x1e) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x820))))((int4)(a1_00),(int4)(0x15));
            }
          }
          else {
code_r0x00508bd0:
            iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x410))))((int4)(a1_00),(int4)(3),(int4)(100),(int4)(0));
            iVar16 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if ((int4)(CONCAT44(iVar16 >> 0x1f,iVar16 >> 2) % 100) < iVar5) {
              bVar10 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x75c))))((int4)(a1_00))&0xff)!=0);
              iVar5 = 6;
              if (bVar10) goto code_r0x00508c06;
            }
            else {
code_r0x00508c06:
              iVar5 = 4;
            }
            iVar8 = Get_g_CursorSprite();
            PUSHA(_A,40);
            ((int4 *)_A)[8] = (int4)((int4 *)_A + 6);
            ((int4 *)_A)[7] = (int4)((int4 *)_A + 6);
            xStack_4 = 2;
            ((int4 *)_A)[9] = 0;
            ((int4 *)_A)[6] = A(0x5b57ec);
            if (iVar8 != 0) {
              ((int4 *)_A)[9] = iVar8;
              ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)((int4 *)_A + 6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
            }
            xStack_4 = 3;
            iVar8 = Get_g_CursorSprite();
            sub_4d3f80((int4 *)_A + 2,iVar8);
            xStack_4 = 0xffffffff;
            ((int4 *)_A)[0] = iVar5;
            ((int4 *)_A)[1] = 0x5a;
            iVar5 = CALLA((void *)EmotionToken__ctor_4ff140,(int4)aiStack_3c,_A,40);
            piVar7 = (int4 *)a1_00[0xf55];
            xStack_4 = 4;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x14))))((int4)(piVar7),(int4)(iVar5));
            xStack_4 = 0xffffffff;
            aiStack_3c[0] = A(0x5b87c8);
            iStack_24 = A(0x5a76ac);
            if (piStack_20 != &iStack_24) {
              XDLink__Detach(&iStack_24);
            }
            iStack_34 = A(0x5a76ac);
            if (piStack_30 != &iStack_34) {
              XDLink__Detach(&iStack_34);
            }
            iVar5 = *a1_00;
            iVar12 = PickFrom3(0x16,0x18,0x15);
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x820))))((int4)(a1_00),(int4)(iVar12));
          }
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1_00 + 0x3c8))))((int4)(a1_00));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(0x7b));
          a1_00[0x12e3] = 0;
          a1_00[4000] = 0;
        }
      }
    }
code_r0x00508d51:
    *(xunknown1 *)((int4)a1_00 + 0x4911) = 0;
    a1_00[0x12da] = a1_00[0x12da] + 1;
  }
  iVar5 = *a1_00;
  iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(a1_00),(int4)(2));
  piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(a1_00),(int4)(&iStack_5c),(int4)(iVar12));
  iVar5 = *piVar7;
  iVar12 = piVar7[1];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x328))))((int4)(a1_00),(int4)(&iStack_4c),(int4)(a1_00));
  if (bVar9) {
    iVar16 = *a1_00;
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xfb9] + 0xe8))))((int4)((int4 *)a1_00[0xfb9]),(int4)(3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar16 + 0xf8))))((int4)(a1_00),(int4)(&iStack_74),(int4)(iVar8));
    iVar16 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x18c))))((int4)(a1_00),(int4)(1));
    if (iVar16 == 0) {
      iVar16 = iStack_6c / 2;
    }
    else {
      iVar16 = 0;
    }
    iVar12 = (iVar16 - iVar12) + iStack_70;
    iVar16 = iStack_74;
  }
  else {
    iVar16 = Get_ShlGlobals();
    iVar8 = Get_ShlGlobals();
    iVar12 = (*(int4 *)(iVar8 + 0x2fc) + iStack_6c / 2) - iVar12;
    iVar16 = *(int4 *)(iVar16 + 0x2f8);
  }
  iStack_4c = iStack_4c + (iVar16 - iVar5);
  iStack_44 = iStack_44 + (iVar16 - iVar5);
  iStack_48 = iStack_48 + iVar12;
  iStack_40 = iStack_40 + iVar12;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x2c))))((int4)(a1_00),(int4)(&iStack_4c));
code_r0x00508e6e:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef pcRam005a73a8
#undef piRam0066a85c
#undef iRam0066a860
#undef piRam00663238
#undef a2
#undef _a2
#undef a3
#undef _a3
#undef iStack_74
#undef iStack_70
#undef iStack_6c
#undef auStack_68
#undef aiStack_64
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef aiStack_3c
#undef iStack_34
#undef piStack_30
#undef iStack_24
#undef piStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffff58
#undef in_stack_ffffff5c
