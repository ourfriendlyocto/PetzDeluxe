#include "petz.h"

/* 4fd130 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateThrowSprite__ctor_4fd130(int4 *this);
int4 __thiscall StateThrowSprite__ctor_4fd130(int4 *this)

{
  State__ctor_524a40(this,0x1a,0x44454620);
  *this = A(0x5bdfbc);
  return (int4)this;
}

/* 4fd150 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateThrowSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateThrowSprite__Clone(int4 *this)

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
    *this_00 = A(0x5bdfbc);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fd1b0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateThrowSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall StateThrowSprite__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdfbc);
  return (int4)this;
}

/* 4fd1d0 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateThrowSprite__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define aiStack_10 (*(int4 (*) [4])(_stk+8))
void __thiscall StateThrowSprite__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;



  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
  }
  if (a3 == false) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if (!bVar2) {
      bVar2 = ScriptSprite__IsCued(this_00,3);
      if (bVar2) {
        iVar3 = *this_00;
        piVar1 = (int4 *)this_00[0xcc3];
        iStack_18 = 0;
        iStack_14 = 0;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
        if (piVar1 != (int4 *)0x0) {
          bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x270))))((int4)(this_00),(int4)(piVar1))&0xff)!=0);
          iVar3 = (-(uint4)bVar2 & 0x1e) + 0x32;
          iVar4 = rand2(0x60,0x80);
          iVar5 = PickFrom2(1,-1);
          ProjectPoint(&iStack_18,iVar4 * iVar5,iVar3);
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x298))))((int4)(piVar1),(int4)(aiStack_10),(int4)(iStack_18),(int4)(iStack_14));
        }
      }
      if (((uint4)a1 & 1) != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
      }
    }
  }
  return;
}
#undef iStack_18
#undef iStack_14
#undef aiStack_10
