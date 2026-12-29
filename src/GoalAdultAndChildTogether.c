#include "petz.h"

/* 50e170 */
void __thiscall GoalAdultAndChildTogether__dtor(int4 *this);
void __thiscall GoalAdultAndChildTogether__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be420);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e180 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalAdultAndChildTogether__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalAdultAndChildTogether__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalAdultAndChildTogether__Clone(int4 *this)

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
  iVar1 = GoalAdultAndChildTogether__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5365f0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650ab8 (*(char **)A(0x650ab8))
int4 __thiscall GoalAdultAndChildTogether__ctor_5365f0(int4 *this);
int4 __thiscall GoalAdultAndChildTogether__ctor_5365f0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e23,pcRam00650ab8,true,0x44454620);
  *this = A(0x5be420);
  *(xunknown1 *)(this + 5) = 1;
  *(xunknown1 *)((int4)this + 0x15) = 1;
  return (int4)this;
}
#undef pcRam00650ab8

/* 536620 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalAdultAndChildTogether__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalAdultAndChildTogether__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be420);
  return (int4)this;
}

/* 536640 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall GoalAdultAndChildTogether__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define axStack_24 (*(xunknown4 (*) [6])(_stk+60))
#define xStack_c (*(xunknown4 *)(_stk+84))
#define xStack_8 (*(xunknown4 *)(_stk+88))
#define xStack_4 (*(xunknown4 *)(_stk+92))
#define in_stack_ffffffa0 (*(int4 *)(_stk+0))
#define in_stack_ffffffa4 (*(int4 *)(_stk+4))
#define in_stack_ffffffa8 (*(int4 *)(_stk+8))
#define in_stack_ffffffac (*(int4 *)(_stk+12))
int4 __thiscall GoalAdultAndChildTogether__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[96] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 iVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;
  xunknown4 axStackY_288 [128];




  int4 iVar9;
  int4 *piVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;




  
  iVar13 = A(0x6477a0);
  iVar12 = A(0x649510);
  iVar11 = 0;
  iVar9 = 0x536662;
  piVar10 = a1;
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1a);
  cVar2 = *(char *)((int4)this + 0x1b);
  if (((int2)piVar5[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x47c))))((int4)(piVar5))&0xff)!=0);
    if ((!bVar4) || (cVar1 != '\0')) {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x480))))((int4)(piVar5))&0xff)!=0);
      if ((!bVar4) || (cVar2 != '\0')) {
        iVar14 = -1;
        axStack_24[2] = 1;
        xStack_c = 1;
        iVar3 = this[8];
        axStack_24[3] = 0;
        xStack_8 = 0;
        xStack_4 = 2;
        pxVar7 = axStack_24;
        pxVar8 = ((int4*)(_stk+0));
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pxVar8 = *pxVar7;
          pxVar7 = pxVar7 + 1;
          pxVar8 = pxVar8 + 1;
        }
        iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x810))))((int4)(piVar5),(int4)(iVar3),(int4)(a1),(int4)(a2),(int4)(a3),(int4)(a4),(int4)(a5),(int4)(a6),(int4)(a7),(int4)(a8),(int4)(a9),(int4)((*(int4*)(_stk+0))),(int4)((*(int4*)(_stk+4))),(int4)((*(int4*)(_stk+8))),(int4)((*(int4*)(_stk+12))),(int4)((*(int4*)(_stk+16))),(int4)((*(int4*)(_stk+20))),(int4)((*(int4*)(_stk+24))),(int4)((*(int4*)(_stk+28))),(int4)((*(int4*)(_stk+32))),(int4)(iVar14));
        return iVar9;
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

/* 536750 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalAdultAndChildTogether__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalAdultAndChildTogether__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  piVar1 = (int4 *)a2[9];
  iVar3 = rand2(1,5);
  if ((((iVar3 == 3) || (iVar3 == 4)) && (piVar1 != (int4 *)0x0)) &&
     ((iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(1)), iVar4 == 0 ||
      (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(1)), iVar4 == 0)))) {
    iVar3 = PickFrom3(1,2,5);
  }
  iVar4 = 0x145;
  iVar5 = 0x146;
  switch((int4)(iVar3)) {
  case 1:
    iVar4 = 0x145;
    iVar5 = 0x146;
    break;
  case 2:
    iVar4 = 0x147;
    iVar5 = 0x148;
    break;
  case 3:
    iVar4 = 0x157;
    iVar5 = 0x158;
    break;
  case 4:
    iVar4 = 0x159;
    iVar5 = 0x15a;
    break;
  case 5:
    iVar4 = 0x15b;
    iVar5 = 0x15c;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x920))))((int4)(piVar2),(int4)((int4)piVar1));
  if ((char)iVar3 == '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x804))))((int4)(piVar2),(int4)(a2),(int4)(iVar5),(int4)(iVar4),(int4)(0x4b));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x804))))((int4)(piVar2),(int4)(a2),(int4)(iVar4),(int4)(iVar5),(int4)(0x4b));
  return;
}
