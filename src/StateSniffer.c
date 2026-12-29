#include "petz.h"

/* 4fab30 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateSniffer__ctor_4fab30(int4 *this);
int4 __thiscall StateSniffer__ctor_4fab30(int4 *this)

{
  State__ctor_524a40(this,0x46,0x44454620);
  *this = A(0x5bdecc);
  return (int4)this;
}

/* 4fab50 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSniffer__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateSniffer__Clone(int4 *this)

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
    *this_00 = A(0x5bdecc);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fabb0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSniffer__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSniffer__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdecc);
  return (int4)this;
}

/* 4fabd0 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateSniffer__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define aiStack_8 (*(int4 (*) [2])(_stk+16))
void __thiscall StateSniffer__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;





  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)(aiStack_8),(int4)((int4 *)piVar3[0x12c7]));
    piVar3[0x1264] = *piVar4;
    piVar3[0x1265] = piVar4[1];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x8c8))))((int4)(piVar3),(int4)(0x20a),(int4)(2),(int4)(2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(1));
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x600))))((int4)(piVar3));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4a0))))((int4)(piVar3),(int4)((int4 *)&a1))&0xff)!=0);
  if (!bVar2) {
    piVar4 = (int4 *)piVar3[0x12c7];
    iVar1 = *piVar4;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0xe8))))((int4)(piVar4),(int4)(0x12));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0xf8))))((int4)(piVar4),(int4)((int4)&iStack_18),(int4)(iVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0x12b7] + 0x38))))((int4)((int4 *)piVar3[0x12b7]),(int4)((int4)aiStack_8),(int4)(iStack_18),(int4)(iStack_14));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0xdc))))((int4)(piVar3),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)piVar3[0x12b7]),(int4)(1),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    piVar3[0xc0f] = 4;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)(&iStack_10),(int4)((int4 *)piVar3[0x12c7]));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3d8))))((int4)(piVar3),(int4)(iStack_10),(int4)(iStack_c),(int4)(piVar3[0x1264]),(int4)(piVar3[0x1265]),(int4)(0xf))&0xff)!=0);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x5c))))((int4)((int4 *)piVar3[0xf54]),(int4)(4));
      return;
    }
    if (((uint4)a1 & 1) != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x5c))))((int4)((int4 *)piVar3[0xf54]),(int4)(3));
    }
  }
  return;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef aiStack_8
