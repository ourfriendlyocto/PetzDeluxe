#include "petz.h"

/* 5826c0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateWrestleSwitch__ctor_5826c0(int4 *this);
int4 __thiscall StateWrestleSwitch__ctor_5826c0(int4 *this)

{
  State__ctor_524a40(this,0x4b,0x44454620);
  *this = A(0x5bf854);
  return (int4)this;
}

/* 5826e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWrestleSwitch__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateWrestleSwitch__Clone(int4 *this)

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
    *this_00 = A(0x5bf854);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 582740 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWrestleSwitch__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWrestleSwitch__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf854);
  return (int4)this;
}

/* 582760 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall StateWrestleSwitch__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateWrestleSwitch__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  int4 *piVar1;
  bool bVar2;
  bool bVar3;
  int4 *this_00;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  xunknown1 xVar9;
  int4 iVar10;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  bVar2 = a2;
  if (a2 == false) goto code_r0x00582889;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
  iVar5 = this_00[0xc0b];
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0x11));
  if (iVar5 == iVar4) {
code_r0x005827ba:
    *(xunknown1 *)((int4)this_00 + 0x4986) = 1;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x634))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
    this_00[0x12cc] = iVar5;
  }
  else {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0x13));
    if (iVar5 == iVar4) goto code_r0x005827ba;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0x12));
    if (iVar5 == iVar4) {
      *(xunknown1 *)((int4)this_00 + 0x4986) = 0;
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x488))))((int4)(this_00))&0xff)!=0);
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      this_00[0x12cc] =
           (((int4)((-(uint4)bVar3 & 0xffffffc9) + 0x50) <=
            (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) - 1 & 0xffffffef) + 0xfc;
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0x14));
      if (iVar5 == iVar4) {
        *(xunknown1 *)((int4)this_00 + 0x4986) = 0;
        this_00[0x12cc] = 0xf9;
      }
    }
  }
  if (this_00[0x12cc] == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x62c))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
code_r0x00582889:
  if (a3 == false) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if (!bVar3) {
      bVar3 = ScriptSprite__IsCued(this_00,2);
      if ((bVar3) && (*(char *)((int4)this_00 + 0x4986) == '\0')) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x3a0))))((int4)((int4 *)this_00[0x12c7]),(int4)(-1),(int4)(0x29a));
        piVar1 = (int4 *)this_00[0x12c7];
        iVar5 = *this_00;
        iVar10 = 0;
        xVar9 = 1;
        piVar8 = (int4 *)0x0;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xe8))))((int4)(piVar1),(int4)(0x10));
        iVar7 = 0;
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x14));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x394))))((int4)(this_00),(int4)(piVar1),(int4)(iVar6),(int4)(iVar7),(int4)(iVar4),(int4)(piVar8),(int4)(((int4)((bool)xVar9)&0xff)!=0),(int4)(iVar10));
      }
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_00[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_00[0x12c7] + 0x3d00)));
      if ((((bVar2 == false) && (iVar5 != 0x4b)) && (iVar5 != 0x4e)) &&
         ((iVar5 != 0x49 && (iVar5 != 0x4a)))) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x62c))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
        return;
      }
      if ((*(char *)((int4)this_00 + 0x4986) != '\0') && (iVar5 == 0x49)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
        PetSprite__NewState(this_00,0x4a);
        return;
      }
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 10) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(9));
      }
      if ((((uint4)a1 & 1) != 0) && (*(char *)((int4)this_00 + 0x4986) == '\0')) {
        PetSprite__NewState(this_00,0x49);
      }
    }
  }
  else {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_00[0xf40] + 0xc))))((int4)(this_00 + 0xf40));
    if ((iVar5 != 0x49) && (iVar5 != 0x4a)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x62c))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
      return;
    }
  }
  return;
}
