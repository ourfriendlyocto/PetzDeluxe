#include "petz.h"

/* 513af0 */
void __thiscall PlanAffectionToCursor__dtor(int4 *this);
void __thiscall PlanAffectionToCursor__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bec08);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 513b00 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanAffectionToCursor__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanAffectionToCursor__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanAffectionToCursor__Clone(int4 *this)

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
  iVar1 = PlanAffectionToCursor__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 552a00 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651094 (*(char **)A(0x651094))
int4 __thiscall PlanAffectionToCursor__ctor_552a00(int4 *this);
int4 __thiscall PlanAffectionToCursor__ctor_552a00(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651094,0x44454620);
  *this = A(0x5bec08);
  return (int4)this;
}
#undef pcRam00651094

/* 552a20 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanAffectionToCursor__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanAffectionToCursor__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bec08);
  return (int4)this;
}

/* 552a40 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanAffectionToCursor__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_18 (*(int4 (*) [2])(_stk+0))
#define aiStack_10 (*(int4 (*) [2])(_stk+8))
#define aiStack_8 (*(int4 (*) [2])(_stk+16))
void __thiscall PlanAffectionToCursor__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 iVar7;
  bool bVar8;
  bool bVar9;



  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    a2[0x16] = 0;
  }
  switch(a2[0xe]) {
  case 0:
    iVar5 = Get_g_CursorSprite();
    piVar2 = a2 + 6;
    if (iVar5 != a2[9]) {
      if ((int4 *)a2[7] != piVar2) {
        ((int4 *)a2[7])[2] = a2[8];
        *(int4 *)(a2[8] + 4) = a2[7];
        a2[8] = (int4)piVar2;
        a2[7] = (int4)piVar2;
      }
      a2[9] = iVar5;
      if (iVar5 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
    piVar1[0xf5a] = 0x40;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6b8))))((int4)(piVar1),(int4)((int4 *)a2[9]));
    break;
  case 2:
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)(aiStack_18),(int4)((int4 *)a2[9]));
    a2[0x1c] = *piVar2;
    a2[0x1d] = piVar2[1];
    break;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x3ac))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x68c))))((int4)(piVar1),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x744))))((int4)(piVar1));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xe8))))((int4)(piVar1),(int4)(10));
    piVar1[0xf2c] = iVar5;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    piVar1[0xf20] = iVar5;
    if (iVar5 < -0x40) {
      piVar1[0xf20] = -0x40;
    }
    if (0x40 < piVar1[0xf20]) {
      piVar1[0xf20] = 0x40;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x654))))((int4)(piVar1),(int4)((int4 *)a2[9]),(int4)(-1));
    break;
  case 5:
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)(aiStack_10),(int4)((int4 *)a2[9]));
    if ((a2[0x1c] != *piVar2) || (a2[0x1d] != piVar2[1])) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0x14));
      return;
    }
    break;
  case 7:
    piVar1 = (int4 *)piVar1[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)(a2),(int4)(4));
      return;
    }
    goto code_r0x00552de6;
  case 8:
    iVar5 = a2[0x16];
    a2[0x16] = iVar5 + 1;
    if (2 < iVar5 + 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0xc));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x3ac))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x68c))))((int4)(piVar1),(int4)((int4 *)a2[9]));
    piVar2 = (int4 *)a2[9];
    iVar5 = *piVar1;
    iVar7 = 0x180;
    goto code_r0x00552d8c;
  case 9:
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)(aiStack_8),(int4)((int4 *)a2[9]));
    if ((a2[0x1c] != *piVar2) || (a2[0x1d] != piVar2[1])) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x84))))((int4)(piVar1),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0x14));
      return;
    }
    break;
  case 10:
    if ((a2[0x10] < 10) ||
       (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    break;
  case 0xc:
    iVar5 = Get_ShlGlobals();
    if (*(int4 *)(iVar5 + 0x30) == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0x10));
      return;
    }
    piVar2 = (int4 *)a2[9];
    iVar5 = *piVar1;
    iVar7 = 0x1df;
    goto code_r0x00552d8c;
  case 0x10:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar2 = *(int4 **)(iVar3 + 0x14);
    iVar3 = *piVar1;
    bVar9 = false;
    bVar8 = true;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar1),(int4)(piVar2),(int4)(piVar4),(int4)(((int4)(bVar8)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  case 0x14:
    iVar5 = Get_ShlGlobals();
    if (*(int4 *)(iVar5 + 0x30) == 0) goto code_r0x00552d65;
    piVar2 = (int4 *)a2[9];
    iVar5 = *piVar1;
    iVar7 = 0x181;
code_r0x00552d8c:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x6e0))))((int4)(piVar1),(int4)(iVar7),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar2),(int4)(piVar2),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x16:
code_r0x00552d65:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0x10));
    return;
  }
  if (iVar3 == a2[1]) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar6 != 1) || (a2[0xf] < 0x1f)) {
      if (uVar6 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
        return;
      }
      if (uVar6 != 3) {
        return;
      }
    }
    piVar1 = (int4 *)piVar1[0xf54];
code_r0x00552de6:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x58))))((int4)(piVar1));
  }
  return;
}
#undef aiStack_18
#undef aiStack_10
#undef aiStack_8
