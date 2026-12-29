#include "petz.h"

/* 533680 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall GoalKey__ctor_533680(int4 *this);
int4 __thiscall GoalKey__ctor_533680(int4 *this)

{
  int4 iVar1;
  
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = sub_463ff0(0);
  this[1] = iVar1;
  *this = A(0x5bf464);
  return (int4)this;
}

/* 5336d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall GoalKey__ctor_5336d0(int4 *this, int2 a1);
int4 __thiscall GoalKey__ctor_5336d0(int4 *this, int2 a1)

{
  int4 iVar1;
  
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = sub_463ff0(0);
  this[1] = iVar1;
  *(int2 *)(this + 4) = a1;
  *this = A(0x5bf464);
  return (int4)this;
}

/* 533700 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall GoalKey__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalKey__ctor(int4 *this, int4 *a1)

{
  xunknown4 xVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  
  this[1] = 0;
  this[2] = a1[2];
  iVar3 = a1[2];
  this[3] = iVar3;
  pxVar2 = (xunknown4 *)sub_463ff0(iVar3 * 4);
  iVar3 = this[2];
  this[1] = (int4)pxVar2;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  iVar3 = this[2];
  pxVar2 = (xunknown4 *)a1[1];
  pxVar4 = (xunknown4 *)this[1];
  if (0 < iVar3) {
    do {
      xVar1 = *pxVar2;
      pxVar2 = pxVar2 + 1;
      *pxVar4 = xVar1;
      pxVar4 = pxVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *this = A(0x5bf47c);
  *(int2 *)(this + 4) = (int2)a1[4];
  *this = A(0x5bf464);
  return (int4)this;
}

/* 5337b0 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
int4 __thiscall GoalKey__op(int4 *this, int4 *a1);
#define piStack_c (*(int4 **)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall GoalKey__op(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 xVar2;
  int4 *piVar3;
  int4 **ppiVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *piVar8;
  xunknown4 *pxVar9;



  
  piVar3 = a1;
  iVar1 = this[3];
  this_00 = this + 1;
  piVar7 = (int4 *)a1[2];
  piStack_4 = this;
  piVar8 = this;
  if (iVar1 < (int4)piVar7) {
    piVar8 = (int4 *)(iVar1 * 2);
    piStack_8 = piVar7;
    piStack_c = piVar8;
    a1 = (int4 *)0x1;
    ppiVar4 = &a1;
    if (0 < (int4)piVar8) {
      ppiVar4 = &piStack_c;
    }
    if ((int4)*ppiVar4 < (int4)piVar7) {
      ppiVar4 = &piStack_8;
    }
    sub_4efa00(this_00,(int4)*ppiVar4);
    piVar8 = piStack_4;
  }
  iVar1 = this[2];
  if (iVar1 < (int4)piVar7) {
    pxVar5 = (xunknown4 *)(*this_00 + iVar1 * 4);
    for (iVar6 = (int4)piVar7 - iVar1; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pxVar5 = 0;
      pxVar5 = pxVar5 + 1;
    }
  }
  this[2] = (int4)piVar7;
  pxVar5 = (xunknown4 *)piVar3[1];
  pxVar9 = (xunknown4 *)*this_00;
  if (0 < (int4)piVar7) {
    do {
      xVar2 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      *pxVar9 = xVar2;
      pxVar9 = pxVar9 + 1;
      piVar7 = (int4 *)((int4)piVar7 + -1);
    } while (piVar7 != (int4 *)0x0);
  }
  *(int2 *)(piVar8 + 4) = (int2)piVar3[4];
  return (int4)piVar8;
}
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 533c40 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall GoalKey__StreamOut(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall GoalKey__StreamOut(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;

  
  pcVar1 = pcRam005a72e0;
  piStack_4 = this;
  piStack_4 = (int4 *)this[2];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)&piStack_4),(int4)(4));
  iVar2 = 0;
  if (0 < (int4)piStack_4) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(this[1] + iVar2 * 4),(int4)(4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int4)piStack_4);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 4)),(int4)(2));
  return;
}
#undef pcRam005a72e0
#undef piStack_4

/* 533ca0 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
void __thiscall GoalKey__StreamIn(int4 *this, int4 *a1);
#define apiStack_14 (*(int4 *(*) [3])(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+12))
#define piStack_4 (*(int4 **)(_stk+16))
void __thiscall GoalKey__StreamIn(int4 *this, int4 *a1)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 **ppiVar3;
  int4 **ppiVar4;
  int4 iVar5;
  int4 *this_00;
  xunknown4 *pxVar6;
  int4 iVar7;



  
  piVar1 = a1;
  piStack_4 = this;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&a1),(int4)(4));
  piVar2 = a1;
  this_00 = this + 1;
  if (this[3] < (int4)a1) {
    iVar7 = this[3] * 2;
    apiStack_14[2] = a1;
    apiStack_14[1] = (int4 *)iVar7;
    apiStack_14[0] = (int4 *)0x1;
    ppiVar4 = apiStack_14;
    if (0 < iVar7) {
      ppiVar4 = apiStack_14 + 1;
    }
    ppiVar3 = apiStack_14 + 2;
    if ((int4)a1 <= (int4)*ppiVar4) {
      ppiVar3 = ppiVar4;
    }
    sub_4efa00(this_00,(int4)*ppiVar3);
  }
  iVar7 = this[2];
  if (iVar7 < (int4)piVar2) {
    pxVar6 = (xunknown4 *)(*this_00 + iVar7 * 4);
    for (iVar5 = (int4)piVar2 - iVar7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar6 = 0;
      pxVar6 = pxVar6 + 1;
    }
  }
  iVar7 = 0;
  this[2] = (int4)piVar2;
  if (0 < (int4)a1) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar1),(int4)((int4)&xStack_8),(int4)(4));
      *(xunknown4 *)(*this_00 + iVar7 * 4) = xStack_8;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int4)a1);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar1),(int4)((int4)(piStack_4 + 4)),(int4)(2));
  return;
}
#undef apiStack_14
#undef xStack_8
#undef piStack_4
