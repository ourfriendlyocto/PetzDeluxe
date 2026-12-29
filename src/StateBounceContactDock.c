#include "petz.h"

/* 4fc0b0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateBounceContactDock__ctor_4fc0b0(int4 *this);
int4 __thiscall StateBounceContactDock__ctor_4fc0b0(int4 *this)

{
  State__ctor_524a40(this,0x15,0x44454620);
  *this = A(0x5bdf5c);
  return (int4)this;
}

/* 4fc0d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateBounceContactDock__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateBounceContactDock__Clone(int4 *this)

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
    *this_00 = A(0x5bdf5c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fc130 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateBounceContactDock__ctor(int4 *this, int4 *a1);
int4 __thiscall StateBounceContactDock__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdf5c);
  return (int4)this;
}

/* 4fc150 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern void __thiscall Fudger__Reset(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateBounceContactDock__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
void __thiscall StateBounceContactDock__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  bool bVar3;
  int4 *this_00;
  int4 *piVar4;
  int4 iVar5;








  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 == false) goto code_r0x004fc2d9;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_18),(int4)((int4 *)this_00[0x12c7]));
  this_00[0xf26] = *piVar4;
  this_00[0xf27] = piVar4[1];
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0xf8))))((int4)((int4 *)this_00[0x12c7]),(int4)((int4)&iStack_18),(int4)(this_00[0xf1f]));
  this_00[0xf28] = *piVar4;
  this_00[0xf29] = piVar4[1];
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x350))))((int4)(this_00))&0xff)!=0);
  if (bVar2) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x354))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x354))))((int4)(this_00),(int4)(this_00),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
    if (bVar3 == bVar2) goto code_r0x004fc213;
    this_00[0x12cc] = 1;
  }
  else {
code_r0x004fc213:
    if (this_00[0xf20] != -999) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
      iVar5 = NormalizeAngleFunc(iVar5 + this_00[0xf20]);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(iVar5),(int4)(0x40000063));
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x16));
    if (this_00[0xf1e] == iVar5) {
      Fudger__SetFudgerNow(this_00 + 0x832,100);
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000004),(int4)(this_00[0xf1e]),(int4)(this_00[0xf28]),(int4)(this_00[0xf29]),(int4)(0x40000063));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
  this_00[0x12dc] = this_00[0xf28];
  this_00[0x12dd] = this_00[0xf29];
code_r0x004fc2d9:
  if (a3 != false) {
    Fudger__Reset(this_00 + 0x78);
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_20),(int4)((int4 *)this_00[0x12c7]));
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3d8))))((int4)(this_00),(int4)(iStack_20),(int4)(iStack_1c),(int4)(this_00[0xf26]),(int4)(this_00[0xf27]),(int4)((-(uint4)(this_00[0x12cc] != 0xe0) & 0xfffffff1) + 0x1e))&0xff)!=0);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (!bVar2) {
    bVar2 = ScriptSprite__IsCued(this_00,0);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0xf8))))((int4)(this_00),(int4)(&iStack_18),(int4)(this_00[0xf1f]));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(&iStack_10),(int4)(this_00));
      iVar5 = this_00[0x12dc];
      iVar1 = this_00[0x12dd];
      iStack_c = iStack_c + (iVar1 - iStack_14);
      iStack_10 = iStack_10 + (iVar5 - iStack_18);
      iStack_4 = iStack_4 + (iVar1 - iStack_14);
      iVar1 = *this_00;
      iStack_8 = iStack_8 + (iVar5 - iStack_18);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2c))))((int4)(this_00),(int4)(&iStack_10));
    }
    if (((uint4)a1 & 1) != 0) {
      piVar4 = (int4 *)this_00[0xf54];
      if (this_00[0x12cc] != 1) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x5c))))((int4)(piVar4),(int4)(3));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x5c))))((int4)(piVar4),(int4)(4));
    }
  }
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
