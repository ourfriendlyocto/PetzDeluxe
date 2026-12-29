#include "petz.h"

/* 522400 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateJumpToLedge__ctor_522400(int4 *this);
int4 __thiscall StateJumpToLedge__ctor_522400(int4 *this)

{
  State__ctor_524a40(this,0x2f,0x44454620);
  *this = A(0x5bf304);
  return (int4)this;
}

/* 522420 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpToLedge__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateJumpToLedge__Clone(int4 *this)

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
    *this_00 = A(0x5bf304);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 522480 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpToLedge__ctor(int4 *this, int4 *a1);
int4 __thiscall StateJumpToLedge__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf304);
  return (int4)this;
}

/* 5224a0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateJumpToLedge__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_4c (*(int4 *)(_stk+0))
#define iStack_48 (*(int4 *)(_stk+4))
#define iStack_44 (*(int4 *)(_stk+8))
#define iStack_40 (*(int4 *)(_stk+12))
#define aiStack_3c (*(int4 (*) [2])(_stk+16))
#define aiStack_34 (*(int4 (*) [2])(_stk+24))
#define iStack_2c (*(int4 *)(_stk+32))
#define piStack_28 (*(int4 **)(_stk+36))
#define piStack_24 (*(int4 **)(_stk+40))
#define iStack_1c (*(int4 *)(_stk+48))
#define iStack_18 (*(int4 *)(_stk+52))
#define iStack_14 (*(int4 *)(_stk+56))
#define iStack_10 (*(int4 *)(_stk+60))
#define xStack_c (*(xunknown4 *)(_stk+64))
#define xStack_8 (*(xunknown4 *)(_stk+68))
#define xStack_4 (*(xunknown4 *)(_stk+72))
void __thiscall StateJumpToLedge__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[76] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(7));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3d4))))((int4)(this_00),(int4)(iVar3),(int4)(aiStack_34),(int4)((int4 *)this_00[0x12bb]),(int4)(&iStack_4c),(int4)((int4 *)&a2),(int4)(aiStack_3c));
    iVar5 = *(int4 *)(this_00[0x125a] + 0x14);
    iVar6 = *(int4 *)(this_00[0x125a] + 0xc);
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
    if (iVar4 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x3a6));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000007),(int4)(0),(int4)(this_00[0xf33]),(int4)(0x40000004),(int4)(iVar3),(int4)(iStack_4c),(int4)(iStack_48),(int4)(0x40000063));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)((-(uint4)(iVar5 - iVar6 < 0x32) & 0x46b) + 0x11e));
    }
    else {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000007),(int4)(0),(int4)(this_00[0xf33]),(int4)(0x40000004),(int4)(iVar3),(int4)(iStack_4c),(int4)(iStack_48),(int4)(0x40000063));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(0x63b));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8dc))))((int4)(this_00),(int4)(2),(int4)(1));
    iVar5 = this_00[0x125a];
    piVar1 = this_00 + 0x12ec;
    if (iVar5 != this_00[0x12ef]) {
      if ((int4 *)this_00[0x12ed] != piVar1) {
        XDLink__Detach(piVar1);
      }
      this_00[0x12ef] = iVar5;
      if (iVar5 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iVar5));
      }
    }
    this_00[0x12dc] = iStack_4c;
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    this_00[0x12dd] = iStack_48;
  }
  if (a3 != false) goto code_r0x005227bb;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar2) goto code_r0x005227bb;
  bVar2 = ScriptSprite__IsCued(this_00,0);
  if (bVar2) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x350))))((int4)(this_00))&0xff)!=0);
    if (bVar2) {
      iVar5 = Get_g_Case(&iStack_2c);
      iVar5 = *(int4 *)(iVar5 + 0xc);
      iVar6 = this_00[0xee2];
      piVar1 = this_00 + 0xedf;
      xStack_4 = 0;
      if (iVar5 == iVar6) {
code_r0x005226db:
        if (iVar5 == 0) goto code_r0x005226e3;
        iVar5 = 0;
      }
      else {
        if ((int4 *)this_00[0xee0] != piVar1) {
          ((int4 *)this_00[0xee0])[2] = this_00[0xee1];
          *(int4 *)(this_00[0xee1] + 4) = this_00[0xee0];
          this_00[0xee1] = (int4)piVar1;
          this_00[0xee0] = (int4)piVar1;
        }
        this_00[0xee2] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5))
          ;
          goto code_r0x005226db;
        }
code_r0x005226e3:
        iVar5 = -1;
      }
      this_00[0xee3] = iVar5;
      xStack_4 = 0xffffffff;
      iStack_2c = A(0x5a76ac);
      if (piStack_28 != &iStack_2c) {
        piStack_28[2] = (int4)piStack_24;
        piStack_24[1] = (int4)piStack_28;
        piStack_28 = &iStack_2c;
        piStack_24 = &iStack_2c;
      }
      *(xunknown1 *)(this_00 + 0xede) = 1;
    }
    iVar5 = *this_00;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(7));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this_00),(int4)(&iStack_44),(int4)(iVar6));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(&iStack_1c),(int4)(this_00));
    iVar5 = this_00[0x12dc];
    iVar6 = this_00[0x12dd];
    iStack_1c = iStack_1c + (iVar5 - iStack_44);
    iStack_10 = iStack_10 + (iVar6 - iStack_40);
    iStack_18 = iStack_18 + (iVar6 - iStack_40);
    iVar6 = *this_00;
    iStack_14 = iStack_14 + (iVar5 - iStack_44);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2c))))((int4)(this_00),(int4)(&iStack_1c));
  }
  if (((uint4)a1 & 1) != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
  }
code_r0x005227bb:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef aiStack_3c
#undef aiStack_34
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
