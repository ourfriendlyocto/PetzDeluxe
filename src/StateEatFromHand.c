#include "petz.h"

/* 4fe540 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateEatFromHand__ctor_4fe540(int4 *this);
int4 __thiscall StateEatFromHand__ctor_4fe540(int4 *this)

{
  State__ctor_524a40(this,0x26,0x44454620);
  *this = A(0x5be03c);
  return (int4)this;
}

/* 4fe560 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEatFromHand__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateEatFromHand__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5be03c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fe5c0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEatFromHand__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEatFromHand__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5be03c);
  return (int4)this;
}

/* 4fe5e0 */
extern bool __thiscall ScriptSprite__IsLayerCued(int4 *this, int4 a1);
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_CursorSprite(void);
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall StateEatFromHand__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall StateEatFromHand__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;


  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xb4))))((int4)(this_00),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8c8))))((int4)(this_00),(int4)(0x209),(int4)(1),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(1));
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x600))))((int4)(this_00));
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (!bVar1) {
    bVar1 = ScriptSprite__IsLayerCued(this_00,2);
    if (bVar1) {
      iVar4 = *this_00;
      piVar2 = (int4 *)Get_g_CursorSprite();
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x340))))((int4)(this_00),(int4)(piVar2));
      iVar4 = *this_00;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this_00),(int4)(10));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(this_00),(int4)(&iStack_8),(int4)(iVar3));
      if (piVar2 != (int4 *)0x0) {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 800))))((int4)(this_00),(int4)(iStack_8),(int4)(iStack_4),(int4)(piVar2));
        if (iVar4 < 0x14) {
          iVar4 = *this_00;
          iVar8 = 0;
          bVar1 = true;
          piVar7 = (int4 *)0x0;
          iVar6 = -1;
          iVar5 = 0;
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this_00),(int4)(3));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x394))))((int4)(this_00),(int4)(piVar2),(int4)(iVar3),(int4)(iVar5),(int4)(iVar6),(int4)(piVar7),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(iVar8));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4d4))))((int4)(this_00),(int4)(piVar2));
          *(xunknown1 *)(this_00 + 0x1244) = 1;
          *(xunknown1 *)(this_00 + 0xfa8) = 1;
          *(xunknown1 *)((int4)this_00 + 0x4916) = 1;
          XCursor__PushTransitionToNeutral(piRam00663238,0);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
          return;
        }
      }
    }
    if (((uint4)a1 & 1) != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
    }
  }
  return;
}
#undef piRam00663238
#undef iStack_8
#undef iStack_4
