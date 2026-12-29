#include "petz.h"

/* 515710 */
void __thiscall PlanMarkTerritory__dtor(int4 *this);
void __thiscall PlanMarkTerritory__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bed78);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515720 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanMarkTerritory__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMarkTerritory__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanMarkTerritory__Clone(int4 *this)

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
  iVar1 = PlanMarkTerritory__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55f640 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651158 (*(char **)A(0x651158))
int4 __thiscall PlanMarkTerritory__ctor_55f640(int4 *this);
int4 __thiscall PlanMarkTerritory__ctor_55f640(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651158,0x44454620);
  *this = A(0x5bed78);
  return (int4)this;
}
#undef pcRam00651158

/* 55f660 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMarkTerritory__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMarkTerritory__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bed78);
  return (int4)this;
}

/* 55f680 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl rand2(int4 a1, int4 a2);
void __thiscall PlanMarkTerritory__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
void __thiscall PlanMarkTerritory__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *piVar8;
  bool bVar9;

  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar7 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    piVar6 = a2 + 0x1e;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 1000))))((int4)(piVar2),(int4)(piVar6))&0xff)!=0);
    if (!bVar1) {
      iVar3 = Get_ShlGlobals();
      if ((*(int4 *)(iVar3 + 0x2b4) - *(int4 *)(iVar3 + 0x2ac) < 200) ||
         (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x2b8) - *(int4 *)(iVar3 + 0x2b0) < 200)) {
        iVar3 = Get_ShlGlobals();
        iVar4 = Get_ShlGlobals();
        *piVar6 = (*(int4 *)(iVar3 + 0x2b4) - *(int4 *)(iVar3 + 0x2ac)) / 2 +
                  *(int4 *)(iVar4 + 0x2ac);
        iVar3 = Get_ShlGlobals();
        iVar4 = Get_ShlGlobals();
        a2[0x1f] = (*(int4 *)(iVar3 + 0x2b8) - *(int4 *)(iVar3 + 0x2b0)) / 2 +
                   *(int4 *)(iVar4 + 0x2b0);
      }
      else {
        iVar3 = Get_ShlGlobals();
        iVar3 = rand2(100,(*(int4 *)(iVar3 + 0x2b4) - *(int4 *)(iVar3 + 0x2ac)) + -100);
        *piVar6 = iVar3;
        iVar3 = Get_ShlGlobals();
        iVar3 = rand2(100,(*(int4 *)(iVar3 + 0x2b8) - *(int4 *)(iVar3 + 0x2b0)) + -100);
        a2[0x1f] = iVar3;
      }
    }
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar2[0xf61] = 4;
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    *(bool *)(piVar2 + 0xf5c) = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x19;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(a2[0x1e]),(int4)(a2[0x1f]));
    break;
  case 4:
    a2[0x11] = 0;
    iVar3 = rand2(1,10);
    a2[0x19] = iVar3;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf61] = 4;
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    piVar2[0xf5e] = -1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(a2[0x1e]),(int4)(a2[0x1f]));
    break;
  case 5:
    if (a2[0x19] <= a2[0xf]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    break;
  case 8:
    iVar3 = *piVar2;
    iVar4 = 100;
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x318))))((int4)(piVar2),(int4)(aiStack_8),(int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x3ec))))((int4)(piVar2),(int4)(*piVar6),(int4)(piVar6[1]),(int4)(iVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1a1),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0xc:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar6 = *(int4 **)(iVar7 + 0x14);
    iVar7 = *piVar2;
    bVar9 = false;
    bVar1 = true;
    piVar8 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8a8))))((int4)(piVar2),(int4)(piVar6),(int4)(piVar8),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar7 == a2[1]) {
    uVar5 = a2[0xe] & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if (uVar5 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      return;
    }
    if (uVar5 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return;
}
#undef aiStack_8
