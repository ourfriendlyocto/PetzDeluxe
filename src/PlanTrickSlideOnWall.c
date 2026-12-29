#include "petz.h"

/* 517690 */
void __thiscall PlanTrickSlideOnWall__dtor(int4 *this);
void __thiscall PlanTrickSlideOnWall__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf100);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5176a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanTrickSlideOnWall__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickSlideOnWall__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanTrickSlideOnWall__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = PlanTrickSlideOnWall__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56f8c0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651780 (*(char **)A(0x651780))
int4 __thiscall PlanTrickSlideOnWall__ctor_56f8c0(int4 *this);
int4 __thiscall PlanTrickSlideOnWall__ctor_56f8c0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651780,0x68);
  *this = A(0x5bf100);
  return (int4)this;
}
#undef pcRam00651780

/* 56f8e0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickSlideOnWall__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickSlideOnWall__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf100);
  return (int4)this;
}

/* 56f900 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanTrickSlideOnWall__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
void __thiscall PlanTrickSlideOnWall__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  bool bVar8;
  bool bVar9;



  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    if (a2[0xc] == 0) {
      a2[0xc] = 3;
      sub_481e80(piVar1 + 0x12c4,a2[5]);
      goto code_r0x0056f95a;
    }
    iVar4 = Get_ShlGlobals();
    a2[0x24] = *(int4 *)(iVar4 + 0x2ac);
    a2[0x26] = *(int4 *)(iVar4 + 0x2b4);
    a2[0x25] = *(int4 *)(iVar4 + 0x2b0);
    a2[0x27] = *(int4 *)(iVar4 + 0x2b8);
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)((int4)&iStack_10),(int4)((int4)piVar1));
    iVar4 = a2[10];
    if (iVar4 == 1) {
      a2[0x2f] = 5;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      piVar1 = (int4 *)piVar1[0xf54];
      if (iVar5 < 0x32) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)(a2),(int4)(8));
        return;
      }
code_r0x0056fc47:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)((int4)a2),(int4)(4));
      return;
    }
    if (iVar4 == 3) {
      a2[0x2f] = 1;
      iVar4 = Get_ShlGlobals();
      if (iStack_10 - *(int4 *)(iVar4 + 0x2ac) < piVar1[0xf81] * 2) {
        iVar5 = iVar5 + -0x40;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        piVar1 = (int4 *)piVar1[0xf54];
        if (iVar5 < 0x32) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)(a2),(int4)(8));
          return;
        }
code_r0x0056fb3e:
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)((int4)a2),(int4)(4));
        return;
      }
      iVar4 = Get_ShlGlobals();
      iStack_10 = *(int4 *)(iVar4 + 0x2ac) + piVar1[0xf81] * 2;
      piVar6 = (int4 *)piVar1[0x12bb];
      iVar4 = *piVar6;
    }
    else {
      if (iVar4 != 4) {
        iVar2 = iVar5 + -0x40;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if ((iVar2 < 0x32) &&
           (iVar2 = Get_ShlGlobals(), iStack_10 - *(int4 *)(iVar2 + 0x2ac) < piVar1[0xf81] * 2)) {
          a2[0x2f] = 1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(8));
          return;
        }
        iVar2 = iVar5 + 0x40;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if ((iVar2 < 0x32) &&
           (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x2b4) - iStack_10 < piVar1[0xf81] * 2)) {
          a2[0x2f] = 2;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(8));
          return;
        }
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        a2[0x2f] = 5;
        piVar1 = (int4 *)piVar1[0xf54];
        if (iVar5 < 0x32) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)(a2),(int4)(8));
          return;
        }
        goto code_r0x0056fc47;
      }
      a2[0x2f] = 2;
      iVar4 = Get_ShlGlobals();
      if (*(int4 *)(iVar4 + 0x2b4) - iStack_10 < piVar1[0xf81] * 2) {
        iVar5 = iVar5 + -0x40;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        piVar1 = (int4 *)piVar1[0xf54];
        if (iVar5 < 0x32) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)(a2),(int4)(8));
          return;
        }
        goto code_r0x0056fb3e;
      }
      iVar4 = Get_ShlGlobals();
      iStack_10 = *(int4 *)(iVar4 + 0x2b4) + piVar1[0xf81] * -2;
      piVar6 = (int4 *)piVar1[0x12bb];
      iVar4 = *piVar6;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x38))))((int4)(piVar6),(int4)((int4)axStack_8),(int4)(iStack_10),(int4)(iStack_c));
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
    *(xunknown1 *)((int4)piVar1 + 0x3d71) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6b8))))((int4)(piVar1),(int4)((int4 *)piVar1[0x12bb]));
    break;
  case 2:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    iVar4 = iVar4 - ((-(uint4)(a2[0x2f] != 1) & 0xffffff80) + 0x40);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < 0x32) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x65c))))((int4)(piVar1),(int4)(0));
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6a4))))((int4)(piVar1),(int4)(a2[0x2f]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0xc:
code_r0x0056f95a:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar6 = *(int4 **)(iVar2 + 0x14);
    iVar2 = *piVar1;
    bVar9 = false;
    bVar8 = true;
    piVar3 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8a8))))((int4)(piVar1),(int4)(piVar6),(int4)(piVar3),(int4)(((int4)(bVar8)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  }
  if (iVar2 == a2[1]) {
    uVar7 = a2[0xe] & 0x80000003;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar7 != 1) ||
       ((((iVar2 = Get_ShlGlobals(), a2[0x24] == *(int4 *)(iVar2 + 0x2ac) &&
          (a2[0x25] == *(int4 *)(iVar2 + 0x2b0))) && (a2[0x26] == *(int4 *)(iVar2 + 0x2b4))) &&
        (a2[0x27] == *(int4 *)(iVar2 + 0x2b8))))) {
      uVar7 = a2[0xe] & 0x80000003;
      if ((int4)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
      if (uVar7 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
        return;
      }
      if (uVar7 != 3) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
  }
  return;
}
#undef iStack_10
#undef iStack_c
#undef axStack_8
