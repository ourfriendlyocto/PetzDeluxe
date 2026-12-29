#include "petz.h"

/* 4fb230 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTosser__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTosser__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdeec);
  return (int4)this;
}

/* 4fb250 */
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall StateTosser__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateTosser__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  int4 *piVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    iVar4 = this_00[0xc0b];
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0x1a));
    if (iVar4 == iVar3) {
      *(xunknown1 *)(this_00 + 0x12db) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x206));
    }
    else {
      *(xunknown1 *)(this_00 + 0x12db) = 0;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(1));
      ScriptSprite__PushTransitionToNeutralPos(this_00,iVar4);
    }
  }
  if (a3 == false) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if ((!bVar2) && (((uint4)a1 & 1) != 0)) {
      if ((char)this_00[0x12db] != '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
        PetSprite__NewState(this_00,0x50);
        return;
      }
      *(xunknown1 *)(this_00 + 0x12db) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
      iVar4 = *this_00;
      piVar1 = (int4 *)this_00[0x12c7];
      iVar8 = 0;
      bVar2 = true;
      piVar7 = (int4 *)0x0;
      iVar6 = -1;
      iVar5 = 0;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this_00),(int4)(0x14));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x394))))((int4)(this_00),(int4)(piVar1),(int4)(iVar3),(int4)(iVar5),(int4)(iVar6),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(iVar8));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x204));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x206));
      ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    }
  }
  return;
}

/* 4fb1b0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateTosser__ctor_4fb1b0(int4 *this);
int4 __thiscall StateTosser__ctor_4fb1b0(int4 *this)

{
  State__ctor_524a40(this,0x4f,0x44454620);
  *this = A(0x5bdeec);
  return (int4)this;
}

/* 4fb1d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTosser__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateTosser__Clone(int4 *this)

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
    *this_00 = A(0x5bdeec);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
