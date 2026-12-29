#include "petz.h"

/* 4fd2e0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateRegrabSprite__ctor_4fd2e0(int4 *this);
int4 __thiscall StateRegrabSprite__ctor_4fd2e0(int4 *this)

{
  State__ctor_524a40(this,0x1b,0x44454620);
  *this = A(0x5bdfcc);
  return (int4)this;
}

/* 4fd300 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateRegrabSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateRegrabSprite__Clone(int4 *this)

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
    *this_00 = A(0x5bdfcc);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fd360 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateRegrabSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall StateRegrabSprite__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdfcc);
  return (int4)this;
}

/* 4fd380 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateRegrabSprite__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateRegrabSprite__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  int4 iVar1;
  int4 *piVar2;
  bool bVar3;
  int4 *this_00;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x59));
  }
  if (a3 == false) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if (!bVar3) {
      bVar3 = ScriptSprite__IsCued(this_00,2);
      if (bVar3) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
        iVar5 = this_00[0xf2f];
        iVar1 = *this_00;
        piVar2 = (int4 *)this_00[0x12c7];
        iVar8 = 0;
        bVar3 = true;
        piVar7 = (int4 *)0x0;
        iVar6 = -1;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0xe8))))((int4)(this_00),(int4)(3));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x394))))((int4)(this_00),(int4)(piVar2),(int4)(iVar4),(int4)(iVar5),(int4)(iVar6),(int4)(piVar7),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(iVar8));
      }
      if (((uint4)a1 & 1) != 0) {
        piVar2 = (int4 *)this_00[0xf54];
        if (this_00[0xcc3] == this_00[0x12c7]) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x5c))))((int4)(piVar2),(int4)(3));
          return;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x5c))))((int4)(piVar2),(int4)(4));
      }
    }
  }
  return;
}
