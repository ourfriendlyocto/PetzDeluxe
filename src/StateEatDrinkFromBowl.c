#include "petz.h"

/* 4fdf80 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateEatDrinkFromBowl__ctor_4fdf80(int4 *this);
int4 __thiscall StateEatDrinkFromBowl__ctor_4fdf80(int4 *this)

{
  State__ctor_524a40(this,0x25,0x44454620);
  *this = A(0x5be02c);
  return (int4)this;
}

/* 4fdfa0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEatDrinkFromBowl__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateEatDrinkFromBowl__Clone(int4 *this)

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
    *this_00 = A(0x5be02c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fe000 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEatDrinkFromBowl__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEatDrinkFromBowl__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5be02c);
  return (int4)this;
}

/* 4fe020 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall VeterinaryHistory__Record(int4 *this, uint4 a1, int4 a2, int4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define axStack_20 (*(xunknown1 (*) [4])(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define axStack_18 (*(xunknown1 (*) [8])(_stk+16))
#define axStack_10 (*(xunknown1 (*) [12])(_stk+24))
#define piStack_4 (*(int4 **)(_stk+36))
void __thiscall StateEatDrinkFromBowl__Execute(int4 *this, int4 *a1, bool a2, uint4 a3_w)

{
  char _stk[40] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  unkbyte3 in_stack_0000000d=0;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;







  
  if (a2) {
    iVar3 = RTDynamicCast((int4 *)a1[0x12c7],0,A(0x63bfb0),A(0x6462e8),0);
    if ((iVar3 == 0) &&
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0x12c7] + 0x18c))))((int4)((int4 *)a1[0x12c7]),(int4)(7)), iVar3 != 0xe)) {
      a1[0x12cc] = 0x19c;
    }
    else {
      a1[0x12cc] = 0x19d;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8b8))))((int4)(a1),(int4)(a1[0x12cc]));
    a1[0x12da] = 0;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x374))))((int4)(a1),(int4)(a1));
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if ((iVar3 < 0x41) &&
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0x12c7] + 0x18c))))((int4)((int4 *)a1[0x12c7]),(int4)(7)), iVar3 != 6)) {
      iVar3 = *a1;
      piVar5 = (int4 *)a1[0x12c7];
      iVar9 = 1;
      bVar2 = false;
      piVar8 = (int4 *)0x0;
      iVar7 = -1;
      iVar6 = 0;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(a1),(int4)(3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x394))))((int4)(a1),(int4)(piVar5),(int4)(iVar4),(int4)(iVar6),(int4)(iVar7),(int4)(piVar8),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(iVar9));
    }
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x318))))((int4)(a1),(int4)((int4)axStack_18),(int4)(a1[0x12c7]));
    a1[0x12dc] = *piVar5;
    a1[0x12dd] = piVar5[1];
  }
  if (a3 != false) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x72c))))((int4)(a1),(int4)(a1),(int4)(4));
    if (10 < iVar3) {
      *(xunknown1 *)(a1 + 0xfb5) = 1;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x3a0))))((int4)(a1),(int4)(-1),(int4)(0x29a));
    return;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x4a0))))((int4)(a1),(int4)((int4)&a2));
  if ((char)iVar3 != '\0') {
    return;
  }
  bVar2 = ScriptSprite__IsCued(a1,4);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x3ac))))((int4)(a1));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x68c))))((int4)(a1),(int4)((int4 *)a1[0x12c7]));
  }
  bVar2 = ScriptSprite__IsCued(a1,0x11);
  pcVar1 = pcRam005a73a8;
  if (bVar2) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0x12c7] + 0x18c))))((int4)((int4 *)a1[0x12c7]),(int4)(2));
    if ((iVar3 == 5) &&
       (iVar3 = RTDynamicCast((int4 *)a1[0x12c7],0,A(0x63bfb0),A(0x6456f0),0), iVar3 != 0)) {
      piVar5 = (int4 *)RTDynamicCast((int4 *)a1[0x12c7],0,A(0x63bfb0),A(0x6456f0),0);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x2f4))))((int4)(piVar5));
      if ((char)iVar3 != '\0') {
        piVar5 = (int4 *)RTDynamicCast((int4 *)a1[0x12c7],0,A(0x63bfb0),A(0x6456f0),0);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x2f8))))((int4)(piVar5),(int4)(0));
        iVar3 = a1[0x12d9];
        iVar6 = 0x3c;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x72c))))((int4)(a1),(int4)(a1),(int4)(3));
        VeterinaryHistory__Record(*(int4 **)(iVar3 + 0x5bb78),0x4d53434b,iVar4,iVar6);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x730))))((int4)(a1),(int4)(a1),(int4)(3),(int4)(0));
      }
    }
    if (a1[0x12cc] == 0x19d) {
      piVar5 = (int4 *)RTDynamicCast((int4 *)a1[0x12c7],0,A(0x63bfb0),A(0x6462e8),0);
      if (piVar5 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)((int4)a1));
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5));
        if ((char)iVar3 == '\0') {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x84))))((int4)(a1),(int4)(0),(int4)(5));
        }
      }
      *(xunknown1 *)((int4)a1 + 0x3e35) = 0;
    }
    else {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x4b) ||
         (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0x12c7] + 0x18c))))((int4)((int4 *)a1[0x12c7]),(int4)(7)), iVar3 == 6)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x4d8))))((int4)(a1),(int4)((int4 *)a1[0x12c7]));
      }
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[0x12c7] + 0x254))))((int4)((int4 *)a1[0x12c7]));
      piVar5 = (int4 *)a1[0x12c7];
      _a3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x250))))((int4)(piVar5));
      iVar3 = *piVar5;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x25c))))((int4)(piVar5));
      if (_a3 <= iVar3) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x84))))((int4)(a1),(int4)(0),(int4)(5));
      }
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x318))))((int4)(a1),(int4)((int4)&iStack_28),(int4)(a1[0x12c7]));
  if ((a1[0x12dc] != iStack_28) || (a1[0x12dd] != iStack_24)) {
    iVar3 = a1[0x12dc] - iStack_28;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (2 < iVar3) goto code_r0x004fe3d7;
    iVar3 = a1[0x12dd] - iStack_24;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (2 < iVar3) goto code_r0x004fe3d7;
    a1[0x12dc] = iStack_28;
    a1[0x12dd] = iStack_24;
  }
  iVar3 = *a1;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(a1),(int4)(3));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0xf8))))((int4)(a1),(int4)((int4)axStack_20),(int4)(iVar4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x328))))((int4)(a1),(int4)((int4)axStack_10),(int4)(a1[0x12c7]));
  if (iStack_1c - (int4)piStack_4 < 0) {
    if ((a2 & 1U) != 0) {
      iVar3 = a1[0x12da];
      a1[0x12da] = iVar3 + 1;
      if (((a1[0x12cc] == 0x19d) && (3 < iVar3 + 1)) &&
         (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 10)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0xf54] + 0x5c))))((int4)((int4 *)a1[0xf54]),(int4)(3));
        return;
      }
      if (a1[0x12cc] == 0x19c) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a1[0x12d9] + 0x9b0) + 0x2c) + 0xc))))((int4)((int4 *)(*(int4 *)(a1[0x12d9] + 0x9b0) + 0x2c)));
        if (iVar3 == 100) {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x410))))((int4)(a1),(int4)(0),(int4)(0),(int4)(100));
          iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < iVar3) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0xf54] + 0x5c))))((int4)((int4 *)a1[0xf54]),(int4)(3));
            return;
          }
        }
        else {
          piVar5 = (int4 *)a1[0x12c7];
          iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x250))))((int4)(piVar5));
          iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x25c))))((int4)(piVar5));
          if (iVar3 <= iVar4) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0xf54] + 0x5c))))((int4)((int4 *)a1[0xf54]),(int4)(3));
            return;
          }
        }
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8b8))))((int4)(a1),(int4)(a1[0x12cc]));
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x4a0))))((int4)(a1),(int4)((int4)&a2));
      if (((char)iVar3 == '\0') && (bVar2 = ScriptSprite__IsCued(a1,4), bVar2)) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x3ac))))((int4)(a1));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x68c))))((int4)(a1),(int4)((int4 *)a1[0x12c7]));
      }
    }
    return;
  }
  AffinityDescriptor__dtor(piStack_4);
code_r0x004fe3d7:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0xf54] + 0x5c))))((int4)((int4 *)a1[0xf54]),(int4)(4));
  return;
}
#undef pcRam005a73a8
#undef a3
#undef _a3
#undef iStack_28
#undef iStack_24
#undef axStack_20
#undef iStack_1c
#undef axStack_18
#undef axStack_10
#undef piStack_4
