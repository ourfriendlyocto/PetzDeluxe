#include "petz.h"

/* 50ec20 */
void __thiscall GoalDefendToy__dtor(int4 *this);
void __thiscall GoalDefendToy__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be2a4);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50ec30 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalDefendToy__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalDefendToy__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalDefendToy__Clone(int4 *this)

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
  iVar1 = GoalDefendToy__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53b820 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b08 (*(char **)A(0x650b08))
int4 __thiscall GoalDefendToy__ctor_53b820(int4 *this);
int4 __thiscall GoalDefendToy__ctor_53b820(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e37,pcRam00650b08,true,0x44454620);
  *this = A(0x5be2a4);
  *(xunknown1 *)(this + 5) = 1;
  return (int4)this;
}
#undef pcRam00650b08

/* 53b850 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalDefendToy__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalDefendToy__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be2a4);
  return (int4)this;
}

/* 53b870 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define xRam00000000 (*(xunknown4 *)0x00000000)
int4 __thiscall GoalDefendToy__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define axStack_24 (*(xunknown4 (*) [6])(_stk+56))
#define xStack_c (*(xunknown4 *)(_stk+80))
#define xStack_8 (*(xunknown4 *)(_stk+84))
#define xStack_4 (*(xunknown4 *)(_stk+88))
#define in_stack_ffffffa4 (*(int4 *)(_stk+0))
#define in_stack_ffffffa8 (*(int4 *)(_stk+4))
#define in_stack_ffffffac (*(int4 *)(_stk+8))
#define in_stack_ffffffb0 (*(int4 *)(_stk+12))
int4 __thiscall GoalDefendToy__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[92] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;
  int4 _blk [9];




  int4 iVar9;
  int4 *piVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 *piVar14;
  xunknown4 xVar15;




  
  iVar12 = A(0x649510);
  iVar11 = 0;
  iVar9 = 0x53b892;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if (((int2)piVar4[0x1240] != -1) && (*(char *)((int4)this + 0x19) == '\0')) {
    return 0;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4))&0xff)!=0);
  if ((bVar3) && (cVar2 == '\0')) {
    return 0;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4))&0xff)!=0);
  if ((bVar3) && (cVar1 == '\0')) {
    return 0;
  }
  if (a2 != 0) {
    return 0;
  }
  if (a3 != 0x2a) {
    return 0;
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1));
  if (iVar5 != 1) {
    return 0;
  }
  iVar5 = Get_ShlGlobals();
  if (*(int4 *)(iVar5 + 0x30) == 0) {
    return 0;
  }
  piVar14 = (int4 *)a5[3];
  piVar10 = a1;
  if (piVar14 != (int4 *)0x0) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar14 + 0x18c))))((int4)(piVar14),(int4)(0));
    if (iVar5 == 4) {
      return 0;
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0));
    piVar10 = a1;
    if (iVar5 == 5) {
      return 0;
    }
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x26c))))((int4)(piVar4),(int4)((int4 *)a6[3]))&0xff)!=0);
  if (!bVar3) {
    return 0;
  }
  piVar14 = (int4 *)a6[3];
  iVar5 = *piVar4;
  axStack_24[2] = 0;
  axStack_24[3] = 0;
  xStack_c = 1;
  xStack_8 = 0;
  xStack_4 = 0;
  iVar13 = 0x53b995;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x920))))((int4)(piVar4),(int4)((int4)piVar14));
  if ((char)iVar5 == '\0') {
    iVar13 = 0x53b9a4;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar14 + 0x920))))((int4)(piVar14),(int4)((int4)piVar4));
    a1 = (int4 *)0x0;
    if ((char)iVar5 == '\0') goto code_r0x0053b9b2;
  }
  a1 = (int4 *)((int4)&xRam00000000 + 1);
code_r0x0053b9b2:
  iVar5 = *piVar4;
  pxVar7 = axStack_24;
  pxVar8 = (void *)_blk;
  piVar14 = a1;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar8 = *pxVar7;
    pxVar7 = pxVar7 + 1;
    pxVar8 = pxVar8 + 1;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x818))))((int4)(piVar4),(int4)((int4)_blk[0]),(int4)((int4)_blk[1]),(int4)((int4)_blk[2]),(int4)((int4)_blk[3]),(int4)((int4)_blk[4]),(int4)((int4)_blk[5]),(int4)((int4)_blk[6]),(int4)((int4)_blk[7]),(int4)((int4)_blk[8]),(int4)(((int4)(SUB41(piVar14,0))&0xff)!=0))&0xff)!=0);
  if (((!bVar3) || (a5[3] == 0)) || (iVar5 = Get_EmptySprite(), a5[3] == iVar5)) {
    return 0;
  }
  if ((char)a1 == '\0') {
    iVar5 = *piVar4;
    xVar15 = 0;
    pxVar7 = axStack_24;
    pxVar8 = (void *)_blk;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pxVar8 = *pxVar7;
      pxVar7 = pxVar7 + 1;
      pxVar8 = pxVar8 + 1;
    }
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x814))))((int4)(piVar4),(int4)(a6),(int4)((int4)_blk[0]),(int4)((int4)_blk[1]),(int4)((int4)_blk[2]),(int4)((int4)_blk[3]),(int4)((int4)_blk[4]),(int4)((int4)_blk[5]),(int4)((int4)_blk[6]),(int4)((int4)_blk[7]),(int4)((int4)_blk[8]),(int4)(((int4)(SUB41(xVar15,0))&0xff)!=0))&0xff)!=0);
    if (!bVar3) {
      return 0;
    }
  }
  *a4 = 99;
  return 10000;
}
#undef xRam00000000
#undef axStack_24
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffffa4
#undef in_stack_ffffffa8
#undef in_stack_ffffffac
#undef in_stack_ffffffb0

/* 53ba40 */
void __thiscall GoalDefendToy__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalDefendToy__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar1 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x11] = 0x14;
  }
  else if ((2 < iVar1) && (iVar1 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
