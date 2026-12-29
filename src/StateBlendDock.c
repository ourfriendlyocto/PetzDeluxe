#include "petz.h"

/* 4fb7e0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateBlendDock__ctor_4fb7e0(int4 *this);
int4 __thiscall StateBlendDock__ctor_4fb7e0(int4 *this)

{
  State__ctor_524a40(this,0x12,0x44454620);
  *this = A(0x5bdf3c);
  return (int4)this;
}

/* 4fb800 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateBlendDock__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateBlendDock__Clone(int4 *this)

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
    *this_00 = A(0x5bdf3c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fb860 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateBlendDock__ctor(int4 *this, int4 *a1);
int4 __thiscall StateBlendDock__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdf3c);
  return (int4)this;
}

/* 4fb880 */
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern bool __thiscall ScriptSprite__IsLayerCued(int4 *this, int4 a1);
void __thiscall StateBlendDock__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
void __thiscall StateBlendDock__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 *piVar2;
  int4 iVar3;

  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_8),(int4)((int4 *)this_00[0x12c7]));
    this_00[0xf31] = *piVar2;
    this_00[0xf32] = piVar2[1];
    if ((char)this_00[0xf1d] != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8c8))))((int4)(this_00),(int4)(0x209),(int4)(1),(int4)(0));
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(1));
    ScriptSprite__PushTransitionToNeutralPos(this_00,iVar3);
  }
  if (a3 != false) {
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar1) {
    return;
  }
  if ((((char)this_00[0xf1d] != '\0') &&
      (((((uint4)a1 & 1) != 0 || (bVar1 = ScriptSprite__IsCued(this_00,2), bVar1)) ||
       (bVar1 = ScriptSprite__IsLayerCued(this_00,2), bVar1)))) &&
     (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x38c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf2c]),(int4)(0x1e))&0xff)!=0),
     bVar1)) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x26c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
    if (bVar1) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(1));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x394))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf2c]),(int4)(0),(int4)((-(uint4)(iVar3 == 0) & 0xffffffee) + 0x36),(int4)((int4 *)0x0),(int4)(((int4)(true)&0xff)!=0),(int4)(0));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x738))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x394))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf2c]),(int4)(0),(int4)(-1),(int4)((int4 *)0x0),(int4)(((int4)(true)&0xff)!=0),(int4)(0));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
    }
  }
  if (((uint4)a1 & 1) != 0) {
    if (((this_00[0xcc3] == 0) && ((int4 *)this_00[0xfbd] != (int4 *)this_00[0x12c7])) &&
       (((char)this_00[0xf1d] != '\0' ||
        (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x390))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf2c]),(int4)(0x1e))&0xff)!=0), !bVar1)))) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
  }
  return;
}
#undef aiStack_8
