#include "petz.h"

/* 510450 */
void __thiscall GoalNipAtPet__dtor(int4 *this);
void __thiscall GoalNipAtPet__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be6dc);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510460 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalNipAtPet__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNipAtPet__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalNipAtPet__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = GoalNipAtPet__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5449c0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bb4 (*(char **)A(0x650bb4))
int4 __thiscall GoalNipAtPet__ctor_5449c0(int4 *this);
int4 __thiscall GoalNipAtPet__ctor_5449c0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e62,pcRam00650bb4,true,0x44454620);
  *this = A(0x5be6dc);
  *(xunknown1 *)(this + 5) = 1;
  *(xunknown1 *)((int4)this + 0x15) = 1;
  return (int4)this;
}
#undef pcRam00650bb4

/* 5449f0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNipAtPet__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNipAtPet__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be6dc);
  return (int4)this;
}

/* 544a10 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall GoalNipAtPet__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define axStack_24 (*(xunknown4 (*) [6])(_stk+60))
#define xStack_c (*(xunknown4 *)(_stk+84))
#define xStack_8 (*(xunknown4 *)(_stk+88))
#define xStack_4 (*(xunknown4 *)(_stk+92))
#define in_stack_ffffffa0 (*(int4 *)(_stk+0))
#define in_stack_ffffffa4 (*(int4 *)(_stk+4))
#define in_stack_ffffffa8 (*(int4 *)(_stk+8))
#define in_stack_ffffffac (*(int4 *)(_stk+12))
int4 __thiscall GoalNipAtPet__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[96] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 iVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  xunknown4 *pxVar9;
  xunknown4 axStackY_288 [128];




  int4 iVar10;
  int4 *piVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int4 iVar15;




  
  iVar13 = A(0x649510);
  iVar12 = 0;
  iVar10 = 0x544a32;
  piVar11 = a1;
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1a);
  cVar2 = *(char *)((int4)this + 0x1b);
  if (((int2)piVar5[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x47c))))((int4)(piVar5))&0xff)!=0);
    if ((!bVar4) || (cVar1 != '\0')) {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x480))))((int4)(piVar5))&0xff)!=0);
      if ((!bVar4) || (cVar2 != '\0')) {
        iVar14 = 0x544a9d;
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(1));
        if (iVar6 != 1) {
          return 0;
        }
        iVar6 = this[8];
        iVar15 = -1;
        axStack_24[3] = 0;
        xStack_8 = 0;
        xStack_4 = 0;
        axStack_24[2] = 1;
        xStack_c = 2;
        iVar3 = *piVar5;
        pxVar8 = axStack_24;
        pxVar9 = ((int4*)(_stk+0));
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pxVar9 = *pxVar8;
          pxVar8 = pxVar8 + 1;
          pxVar9 = pxVar9 + 1;
        }
        iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x810))))((int4)(piVar5),(int4)(iVar6),(int4)(a1),(int4)(a2),(int4)(a3),(int4)(a4),(int4)(a5),(int4)(a6),(int4)(a7),(int4)(a8),(int4)(a9),(int4)((*(int4*)(_stk+0))),(int4)((*(int4*)(_stk+4))),(int4)((*(int4*)(_stk+8))),(int4)((*(int4*)(_stk+12))),(int4)((*(int4*)(_stk+16))),(int4)((*(int4*)(_stk+20))),(int4)((*(int4*)(_stk+24))),(int4)((*(int4*)(_stk+28))),(int4)((*(int4*)(_stk+32))),(int4)(iVar15));
        return iVar10;
      }
    }
  }
  return 0;
}
#undef axStack_24
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffffa0
#undef in_stack_ffffffa4
#undef in_stack_ffffffa8
#undef in_stack_ffffffac

/* 544b40 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalNipAtPet__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalNipAtPet__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar2 != 0) {
    if (iVar2 == 3) {
      if (a2[0xf] == 0) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
        *(xunknown4 *)(iVar2 + 0x34) = 0;
        a2[0xf] = 1;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x14))))((int4)((int4 *)piVar1[0xf54]));
        return;
      }
    }
    else if (iVar2 != 4) {
      return;
    }
    a2[0xd] = 5;
    return;
  }
  if (a2[0xf] == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x3a0))))((int4)(piVar1),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x808))))((int4)(piVar1),(int4)(a2),(int4)(0x14),(int4)(0x1b),(int4)(0x3c));
  }
  else if (a2[0xf] == 1) {
    a2[0x11] = 0x3c;
    a2[0x1a] = a2[10];
    return;
  }
  return;
}
