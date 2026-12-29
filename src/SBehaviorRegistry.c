#include "petz.h"

/* 50c100 */
#define iRam0066b0e8 (*(int4 *)A(0x66b0e8))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
void __cdecl SBehaviorRegistry__DispatchState(int4 *a1, uint4 a2_w, uint4 a3_w, int4 a4)

{
  int4 *piVar1;
  unkbyte3 in_stack_00000009=0;
  unkbyte3 in_stack_0000000d=0;
  
  piVar1 = *(int4 **)(iRam0066b0e8 + a4 * 4);
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)((int4)a1),(int4)(_a2),(int4)(_a3));
  }
  return;
}
#undef iRam0066b0e8
#undef a2
#undef _a2
#undef a3
#undef _a3

/* 50c130 */
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
void __cdecl SBehaviorRegistry__DispatchGoal(int4 *a1, int4 *a2, int4 a3);
void __cdecl SBehaviorRegistry__DispatchGoal(int4 *a1, int4 *a2, int4 a3)

{
  int4 *piVar1;
  
  piVar1 = *(int4 **)(iRam0066b0c0 + a3 * 4);
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)((int4)a1),(int4)((int4)a2));
  }
  return;
}
#undef iRam0066b0c0

/* 50c160 */
#define iRam0066b0d8 (*(int4 *)A(0x66b0d8))
#define xRam0066b0dc (*(int4 *)A(0x66b0dc))
void __cdecl SBehaviorRegistry__DispatchPlan(int4 *a1, int4 *a2, int4 a3);
void __cdecl SBehaviorRegistry__DispatchPlan(int4 *a1, int4 *a2, int4 a3)

{
  int4 *piVar1;
  
  if (((-1 < a3) && (a3 < xRam0066b0dc)) &&
     (piVar1 = *(int4 **)(iRam0066b0d8 + a3 * 4), piVar1 != (int4 *)0x0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)((int4)a1),(int4)((int4)a2));
  }
  return;
}
#undef iRam0066b0d8
#undef xRam0066b0dc

/* 50c190 */
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
#define iRam0064cc3c (*(int4 *)A(0x64cc3c))
int4 __cdecl SBehaviorRegistry__GetGoalStringName(int4 a1);
int4 __cdecl SBehaviorRegistry__GetGoalStringName(int4 a1)

{
  int4 iVar1;
  
  if (a1 == -1) {
    return iRam0064cc3c;
  }
  iVar1 = *(int4 *)(iRam0066b0c0 + a1 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int4 *)(iVar1 + 0x1c);
}
#undef iRam0066b0c0
#undef iRam0064cc3c

/* 50c1c0 */
#define iRam0066b0d8 (*(int4 *)A(0x66b0d8))
#define iRam0064cc3c (*(int4 *)A(0x64cc3c))
int4 __cdecl SBehaviorRegistry__GetPlanStringName(int4 a1);
int4 __cdecl SBehaviorRegistry__GetPlanStringName(int4 a1)

{
  int4 iVar1;
  
  if (a1 == -1) {
    return iRam0064cc3c;
  }
  iVar1 = *(int4 *)(iRam0066b0d8 + a1 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int4 *)(iVar1 + 8);
}
#undef iRam0066b0d8
#undef iRam0064cc3c

/* 50c1f0 */
#define iRam0066b0c0 (*(int4 **)A(0x66b0c0))
#define xRam0066b0c4 (*(int4 *)A(0x66b0c4))
int4 __cdecl SBehaviorRegistry__GetGoalByClassID(int2 a1);
int4 __cdecl SBehaviorRegistry__GetGoalByClassID(int2 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar2 = 0;
  if (0 < xRam0066b0c4) {
    piVar3 = iRam0066b0c0;
    do {
      iVar1 = *piVar3;
      if ((iVar1 != 0) && (*(int2 *)(iVar1 + 0x28) == a1)) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < xRam0066b0c4);
  }
  return 0;
}
#undef iRam0066b0c0
#undef xRam0066b0c4

/* 50c230 */
#define iRam0066b0d8 (*(int4 **)A(0x66b0d8))
#define xRam0066b0dc (*(int4 *)A(0x66b0dc))
int4 __cdecl SBehaviorRegistry__GetPlanByPlanName(int4 a1);
int4 __cdecl SBehaviorRegistry__GetPlanByPlanName(int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar2 = 0;
  if (0 < xRam0066b0dc) {
    piVar3 = iRam0066b0d8;
    do {
      iVar1 = *piVar3;
      if ((iVar1 != 0) && (*(int4 *)(iVar1 + 0x14) == a1)) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < xRam0066b0dc);
  }
  return 0;
}
#undef iRam0066b0d8
#undef xRam0066b0dc

/* 50c260 */
#define iRam0066b0e8 (*(int4 **)A(0x66b0e8))
#define xRam0066b0ec (*(int4 *)A(0x66b0ec))
int4 __cdecl SBehaviorRegistry__GetStateByClassID(int2 a1);
int4 __cdecl SBehaviorRegistry__GetStateByClassID(int2 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar2 = 0;
  if (0 < xRam0066b0ec) {
    piVar3 = iRam0066b0e8;
    do {
      iVar1 = *piVar3;
      if ((iVar1 != 0) && (*(int2 *)(iVar1 + 0x10) == a1)) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < xRam0066b0ec);
  }
  return 0;
}
#undef iRam0066b0e8
#undef xRam0066b0ec

/* 50bc70 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl SBehaviorRegistry__RegisterDefaultPlans(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl SBehaviorRegistry__RegisterDefaultGoals(void);
extern void __cdecl SBehaviorRegistry__RegisterDefaultStates(void);
#define xRam0066b0c8 (*(xunknown4 *)A(0x66b0c8))
#define xRam0066b0e0 (*(xunknown4 *)A(0x66b0e0))
#define v1iRam0066b0e8 (*(int4 *)A(0x66b0e8))
#define iRam0066b0c0 (*(xunknown4 **)A(0x66b0c0))
#define xRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam0066b0e8 (*(xunknown4 **)A(0x66b0e8))
#define xRam0066b0dc (*(int4 *)A(0x66b0dc))
#define iRam0066b0d8 (*(xunknown4 **)A(0x66b0d8))
#define xRam0066b0f0 (*(xunknown4 *)A(0x66b0f0))
#define xRam0066b0ec (*(int4 **)A(0x66b0ec))
void __cdecl SBehaviorRegistry__Initialize(void);
#define pxStack_4 (*(xunknown4 **)(_stk+0))
void __cdecl SBehaviorRegistry__Initialize(void)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  char _stk[4] __attribute__((aligned(4)));

  xunknown4 xVar1;
  xunknown4 *in_ECX=(void*)_rECX;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;

  
  pxStack_4 = in_ECX;
  pxStack_4 = iRam0066b0c0;
  xRam0066b0c8 = 100;
  iRam0066b0c0 = (xunknown4 *)sub_463ff0(400);
  pxVar3 = iRam0066b0c0;
  for (iVar2 = xRam0066b0c4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  if (0 < xRam0066b0c4) {
    iVar2 = xRam0066b0c4;
    pxVar3 = iRam0066b0c0;
    pxVar5 = pxStack_4;
    do {
      xVar1 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      *pxVar3 = xVar1;
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  sub_48ad00((int4)&pxStack_4,xRam0066b0c4);
  xRam0066b0c4 = 0;
  pxStack_4 = iRam0066b0d8;
  xRam0066b0e0 = 100;
  iRam0066b0d8 = (xunknown4 *)sub_463ff0(400);
  pxVar3 = iRam0066b0d8;
  for (iVar2 = xRam0066b0dc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  if (0 < xRam0066b0dc) {
    iVar2 = xRam0066b0dc;
    pxVar3 = iRam0066b0d8;
    pxVar5 = pxStack_4;
    do {
      xVar1 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      *pxVar3 = xVar1;
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  sub_48ad00((int4)&pxStack_4,xRam0066b0dc);
  xRam0066b0dc = 0;
  pxStack_4 = iRam0066b0e8;
  xRam0066b0f0 = 100;
  iRam0066b0e8 = (xunknown4 *)sub_463ff0(400);
  pxVar3 = iRam0066b0e8;
  for (piVar4 = xRam0066b0ec; piVar4 != (int4 *)0x0; piVar4 = (int4 *)((int4)piVar4 + -1)) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  sub_49f220((int4)iRam0066b0e8,(int4)pxStack_4,(int4)xRam0066b0ec);
  sub_48ad00((int4)&pxStack_4,(int4)xRam0066b0ec);
  CharacterSprite__DispatchGoals(&v1iRam0066b0e8,(int4)iRam0066b0e8,xRam0066b0ec);
  xRam0066b0ec = (int4 *)0x0;
  SBehaviorRegistry__RegisterDefaultGoals();
  SBehaviorRegistry__RegisterDefaultPlans();
  SBehaviorRegistry__RegisterDefaultStates();
  return;
}
#undef xRam0066b0c8
#undef xRam0066b0e0
#undef v1iRam0066b0e8
#undef iRam0066b0c0
#undef xRam0066b0c4
#undef iRam0066b0e8
#undef xRam0066b0dc
#undef iRam0066b0d8
#undef xRam0066b0f0
#undef xRam0066b0ec
#undef pxStack_4

/* 50bdf0 */
#define iRam0066b0c0 (*(xunknown4 **)A(0x66b0c0))
#define xRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam0066b0e8 (*(xunknown4 **)A(0x66b0e8))
#define xRam0066b0dc (*(int4 *)A(0x66b0dc))
#define iRam0066b0d8 (*(xunknown4 **)A(0x66b0d8))
#define xRam0066b0ec (*(int4 *)A(0x66b0ec))
void __cdecl SBehaviorRegistry__Finalize(void);
void __cdecl SBehaviorRegistry__Finalize(void)

{
  int4 *piVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  
  if (xRam0066b0c4 != 0) {
    pxVar2 = iRam0066b0c0;
    iVar3 = xRam0066b0c4;
    do {
      piVar1 = (int4 *)*pxVar2;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar2 = 0;
      }
      pxVar2 = pxVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  xRam0066b0c4 = 0;
  if (xRam0066b0dc != 0) {
    pxVar2 = iRam0066b0d8;
    iVar3 = xRam0066b0dc;
    do {
      piVar1 = (int4 *)*pxVar2;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar2 = 0;
      }
      pxVar2 = pxVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  xRam0066b0dc = 0;
  if (xRam0066b0ec != 0) {
    pxVar2 = iRam0066b0e8;
    iVar3 = xRam0066b0ec;
    do {
      piVar1 = (int4 *)*pxVar2;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar2 = 0;
      }
      pxVar2 = pxVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  xRam0066b0ec = 0;
  return;
}
#undef iRam0066b0c0
#undef xRam0066b0c4
#undef iRam0066b0e8
#undef xRam0066b0dc
#undef iRam0066b0d8
#undef xRam0066b0ec

/* 50be90 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
#define iRam0066b0c0 (*(int4 **)A(0x66b0c0))
#define xRam0066b0c8 (*(int4 *)A(0x66b0c8))
#define xRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define v1iRam0066b0c0 (*(int4 *)A(0x66b0c0))
int4 __cdecl SBehaviorRegistry__RegisterGoal(int4 *a1, int4 *a2);
int4 __cdecl SBehaviorRegistry__RegisterGoal(int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  
  iVar1 = 0;
  if (0 < xRam0066b0c4) {
    piVar4 = iRam0066b0c0;
    do {
      if ((a1[9] == *(int4 *)(*piVar4 + 0x24)) && ((int2)a1[10] == *(int2 *)(*piVar4 + 0x28)))
      break;
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < xRam0066b0c4);
  }
  if (iVar1 == xRam0066b0c4) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
    if (xRam0066b0c8 < xRam0066b0c4 + 1) {
      iVar1 = sub_42e0b0(&v1iRam0066b0c0,xRam0066b0c4 + 1);
      sub_4efa00(&v1iRam0066b0c0,iVar1);
    }
    piVar4 = iRam0066b0c0 + xRam0066b0c4;
    xRam0066b0c4 = xRam0066b0c4 + 1;
    *piVar4 = 0;
    *piVar4 = iVar2;
    iVar1 = xRam0066b0c4 + -1;
    *(int4 *)(iVar2 + 0x20) = iVar1;
    piVar4 = *(int4 **)(iVar2 + 4);
    if (piVar4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
      *(xunknown4 *)(iVar2 + 4) = 0;
    }
    if (a2 != (int4 *)0x0) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 8))))((int4)(a2));
      *(int4 *)(iVar2 + 4) = iVar3;
      return iVar1;
    }
    *(xunknown4 *)(iVar2 + 4) = 0;
  }
  return iVar1;
}
#undef iRam0066b0c0
#undef xRam0066b0c8
#undef xRam0066b0c4
#undef v1iRam0066b0c0

/* 50bf60 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
#define xRam0066b0e0 (*(int4 *)A(0x66b0e0))
#define v1iRam0066b0d8 (*(int4 *)A(0x66b0d8))
#define iRam0066b0d8 (*(int4 **)A(0x66b0d8))
#define xRam0066b0dc (*(int4 *)A(0x66b0dc))
int4 __cdecl SBehaviorRegistry__RegisterPlan(int4 *a1, int4 *a2);
int4 __cdecl SBehaviorRegistry__RegisterPlan(int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  
  iVar1 = 0;
  if (0 < xRam0066b0dc) {
    piVar4 = iRam0066b0d8;
    do {
      if ((a1[4] == *(int4 *)(*piVar4 + 0x10)) && (a1[2] == *(int4 *)(*piVar4 + 8))) break;
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < xRam0066b0dc);
  }
  if (iVar1 == xRam0066b0dc) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
    if (xRam0066b0e0 < xRam0066b0dc + 1) {
      iVar1 = sub_42e0b0(&v1iRam0066b0d8,xRam0066b0dc + 1);
      sub_4efa00(&v1iRam0066b0d8,iVar1);
    }
    piVar4 = iRam0066b0d8 + xRam0066b0dc;
    xRam0066b0dc = xRam0066b0dc + 1;
    *piVar4 = 0;
    *piVar4 = iVar2;
    iVar1 = xRam0066b0dc + -1;
    *(int4 *)(iVar2 + 0xc) = iVar1;
    piVar4 = *(int4 **)(iVar2 + 4);
    if (piVar4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
      *(xunknown4 *)(iVar2 + 4) = 0;
    }
    if (a2 != (int4 *)0x0) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 8))))((int4)(a2));
      *(int4 *)(iVar2 + 4) = iVar3;
      return iVar1;
    }
    *(xunknown4 *)(iVar2 + 4) = 0;
  }
  return iVar1;
}
#undef xRam0066b0e0
#undef v1iRam0066b0d8
#undef iRam0066b0d8
#undef xRam0066b0dc

/* 50c030 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
#define v1iRam0066b0e8 (*(int4 *)A(0x66b0e8))
#define iRam0066b0e8 (*(int4 **)A(0x66b0e8))
#define xRam0066b0f0 (*(int4 *)A(0x66b0f0))
#define xRam0066b0ec (*(int4 *)A(0x66b0ec))
int4 __cdecl SBehaviorRegistry__RegisterState(int4 *a1, int4 *a2);
int4 __cdecl SBehaviorRegistry__RegisterState(int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  
  iVar1 = 0;
  if (0 < xRam0066b0ec) {
    piVar4 = iRam0066b0e8;
    do {
      if (((int2)a1[4] == *(int2 *)(*piVar4 + 0x10)) && (a1[3] == *(int4 *)(*piVar4 + 0xc))) break;
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < xRam0066b0ec);
  }
  if (iVar1 == xRam0066b0ec) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
    if (xRam0066b0f0 < xRam0066b0ec + 1) {
      iVar1 = sub_42e0b0(&v1iRam0066b0e8,xRam0066b0ec + 1);
      sub_4efa00(&v1iRam0066b0e8,iVar1);
    }
    piVar4 = iRam0066b0e8 + xRam0066b0ec;
    xRam0066b0ec = xRam0066b0ec + 1;
    *piVar4 = 0;
    *piVar4 = iVar2;
    iVar1 = xRam0066b0ec + -1;
    *(int4 *)(iVar2 + 8) = iVar1;
    piVar4 = *(int4 **)(iVar2 + 4);
    if (piVar4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
      *(xunknown4 *)(iVar2 + 4) = 0;
    }
    if (a2 != (int4 *)0x0) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 8))))((int4)(a2));
      *(int4 *)(iVar2 + 4) = iVar3;
      return iVar1;
    }
    *(xunknown4 *)(iVar2 + 4) = 0;
  }
  return iVar1;
}
#undef v1iRam0066b0e8
#undef iRam0066b0e8
#undef xRam0066b0f0
#undef xRam0066b0ec

/* 50c2a0 */
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
#define xRam0066b0c4 (*(int4 *)A(0x66b0c4))
int4 __cdecl SBehaviorRegistry__ReplaceGoal(int4 *a1, int4 a2);
int4 __cdecl SBehaviorRegistry__ReplaceGoal(int4 *a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  if ((a2 < 0) || (xRam0066b0c4 <= a2)) {
    piVar1 = (int4 *)(iRam0066b0c0 + a2 * 4);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
    *piVar1 = iVar3;
    return 0;
  }
  iVar3 = *(int4 *)(iRam0066b0c0 + a2 * 4);
  piVar1 = (int4 *)(iRam0066b0c0 + a2 * 4);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
  *piVar1 = iVar2;
  return iVar3;
}
#undef iRam0066b0c0
#undef xRam0066b0c4

/* 50c2f0 */
#define iRam0066b0d8 (*(int4 *)A(0x66b0d8))
#define xRam0066b0dc (*(int4 *)A(0x66b0dc))
int4 __cdecl SBehaviorRegistry__ReplacePlan(int4 *a1, int4 a2);
int4 __cdecl SBehaviorRegistry__ReplacePlan(int4 *a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  if ((a2 < 0) || (xRam0066b0dc <= a2)) {
    piVar1 = (int4 *)(iRam0066b0d8 + a2 * 4);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
    *piVar1 = iVar3;
    return 0;
  }
  iVar3 = *(int4 *)(iRam0066b0d8 + a2 * 4);
  piVar1 = (int4 *)(iRam0066b0d8 + a2 * 4);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
  *piVar1 = iVar2;
  return iVar3;
}
#undef iRam0066b0d8
#undef xRam0066b0dc

/* 50c340 */
#define iRam0066b0ec (*(int4 *)A(0x66b0ec))
#define iRam0066b0e8 (*(int4 *)A(0x66b0e8))
int4 __cdecl SBehaviorRegistry__ReplaceState(int4 *a1, int4 a2);
int4 __cdecl SBehaviorRegistry__ReplaceState(int4 *a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  if ((a2 < 0) || (iRam0066b0ec <= a2)) {
    piVar1 = (int4 *)(iRam0066b0e8 + a2 * 4);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
    *piVar1 = iVar3;
    return 0;
  }
  iVar3 = *(int4 *)(iRam0066b0e8 + a2 * 4);
  piVar1 = (int4 *)(iRam0066b0e8 + a2 * 4);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
  *piVar1 = iVar2;
  return iVar3;
}
#undef iRam0066b0ec
#undef iRam0066b0e8

/* 50c390 */
extern void __thiscall GoalGreetPet__dtor(int4 *this);
extern int4 __thiscall GoalLookAtLover__ctor_542400(int4 *this);
extern int4 __thiscall GoalNudged__ctor_544c00(int4 *this);
extern void __thiscall GoalPainted__dtor(int4 *this);
extern int4 __thiscall GoalPutToBed__ctor_547400(int4 *this);
extern void __thiscall GoalSwitchSprite__dtor(int4 *this);
extern int4 __thiscall GoalClimbWall__ctor_53ae10(int4 *this);
extern void __thiscall GoalMountSprite__dtor(int4 *this);
extern int4 __thiscall GoalSleep__ctor_54ac10(int4 *this);
extern void __thiscall GoalSprayed__dtor(int4 *this);
extern bool __thiscall Goal__op(int4 *this, int4 *a1);
extern int4 __thiscall GoalBringToyInShame__ctor_537c20(int4 *this);
extern int4 __thiscall GoalDefendToy__ctor_53b820(int4 *this);
extern int4 __thiscall GoalFollowSprite__ctor_53d020(int4 *this);
extern void __thiscall GoalLoveEyes__dtor(int4 *this);
extern int4 __thiscall GoalMetascript__ctor_543220(int4 *this);
extern int4 __thiscall sub_547c20(int4 *this);
extern void __thiscall GoalSinkDrink__dtor(int4 *this);
extern int4 __thiscall GoalGivingGiftsTogether__ctor_53e430(int4 *this);
extern void __thiscall GoalInsanity__dtor(int4 *this);
extern int4 __thiscall GoalPainted__ctor_545030(int4 *this);
extern void __thiscall GoalRollOnGround__dtor(int4 *this);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall GoalClothed__ctor_53b240(int4 *this);
extern int4 __thiscall GoalGreetPet__ctor_53f040(int4 *this);
extern void __thiscall GoalGroomOther__dtor(int4 *this);
extern int4 __thiscall GoalHairball__ctor_53fe40(int4 *this);
extern int4 __thiscall GoalHoardSprites__ctor_540240(int4 *this);
extern void __thiscall GoalPostMating__dtor(int4 *this);
extern void __thiscall GoalTugOnSprite__dtor(int4 *this);
extern int4 __thiscall GoalActNeglected__ctor_536450(int4 *this);
extern int4 __thiscall GoalGiveGiftSolo__ctor_53da50(int4 *this);
extern int4 __thiscall GoalGoToOpenFullscreenArea__ctor_53e650(int4 *this);
extern int4 __thiscall GoalGravityGame__ctor_53e850(int4 *this);
extern void __thiscall GoalGoToSprite__dtor(int4 *this);
extern void __thiscall GoalNipAtPet__dtor(int4 *this);
extern int4 __thiscall GoalPushWithNose__ctor_546c50(int4 *this);
extern int4 __thiscall GoalShowOff__ctor_54a450(int4 *this);
extern void __thiscall GoalStalkAttackSprite__dtor(int4 *this);
extern int4 __thiscall GoalSunYourself__ctor_54e250(int4 *this);
extern int4 __thiscall GoalCatFight__ctor_538660(int4 *this);
extern int4 __thiscall GoalDealWithEnemy__ctor_53b660(int4 *this);
extern void __thiscall GoalMetascript__dtor(int4 *this);
extern void __thiscall GoalSniffPet__dtor(int4 *this);
extern int4 __thiscall GoalStealToy__ctor_54dc60(int4 *this);
extern int4 __thiscall GoalLonely__ctor_542270(int4 *this);
extern void __thiscall GoalLonely__dtor(int4 *this);
extern int4 __thiscall GoalMarkTerritory__ctor_542c70(int4 *this);
extern int4 __thiscall GoalMotheringGroom__ctor_543670(int4 *this);
extern int4 __thiscall GoalPlayWithSprite__ctor_545a70(int4 *this);
extern void __thiscall GoalScarePet__dtor(int4 *this);
extern int4 __thiscall GoalAffectionToCursor__ctor_536880(int4 *this);
extern int4 __thiscall GoalDigUpSprite__ctor_53ba80(int4 *this);
extern void __thiscall GoalIdle__dtor(int4 *this);
extern int4 __thiscall GoalPlayFetch__ctor_545280(int4 *this);
extern int4 __thiscall sub_510a80(int4 *this);
extern int4 __thiscall GoalRollOnGround__ctor_548680(int4 *this);
extern int4 __thiscall GoalRunAround__ctor_548a80(int4 *this);
extern int4 __cdecl SBehaviorRegistry__RegisterGoal(int4 *a1, int4 *a2);
extern void __thiscall GoalGreetUser__dtor(int4 *this);
extern int4 __thiscall GoalNurse__ctor_544c90(int4 *this);
extern void __thiscall GoalPause__dtor(int4 *this);
extern void __thiscall GoalSuckleSprite__dtor(int4 *this);
extern int4 __thiscall GoalTossSpriteWithPet__ctor_54f290(int4 *this);
extern int4 __thiscall GoalBringSpriteToSprite__ctor_537aa0(int4 *this);
extern int4 __thiscall GoalExploreOceanWaves__ctor_53cca0(int4 *this);
extern void __thiscall GoalNaughty__dtor(int4 *this);
extern int4 __thiscall GoalPostMating__ctor_5466a0(int4 *this);
extern void __thiscall GoalSpraySprite__dtor(int4 *this);
extern void __thiscall GoalLureMouse__dtor(int4 *this);
extern void __thiscall GoalSleep__dtor(int4 *this);
extern int4 __thiscall GoalChaseSprite__ctor_539ec0(int4 *this);
extern void __thiscall GoalInvestigateSprite__dtor(int4 *this);
extern void __thiscall GoalRunAround__dtor(int4 *this);
extern int4 __thiscall GoalSSIdle__ctor_54d4c0(int4 *this);
extern int4 __thiscall GoalLickNoses__ctor_5420d0(int4 *this);
extern void __thiscall GoalHairball__dtor(int4 *this);
extern int4 __thiscall GoalNesting__ctor_543ed0(int4 *this);
extern void __thiscall GoalPropUsed__dtor(int4 *this);
extern void __thiscall GoalWatchClouds__dtor(int4 *this);
extern int4 __thiscall GoalEmotional__ctor_53c8e0(int4 *this);
extern void __thiscall GoalGravityGame__dtor(int4 *this);
extern int4 __thiscall GoalGoToSprite__ctor_53e6e0(int4 *this);
extern int4 __thiscall GoalGroomCapturedSprite__ctor_53f8e0(int4 *this);
extern int4 __thiscall GoalLoveEyes__ctor_5424e0(int4 *this);
extern int4 __thiscall GoalMothering__ctor_5432e0(int4 *this);
extern void __thiscall GoalNudged__dtor(int4 *this);
extern void __thiscall GoalStealToy__dtor(int4 *this);
extern void __thiscall GoalMothering__dtor(int4 *this);
extern int4 __thiscall GoalPause__ctor_5450f0(int4 *this);
extern int4 __thiscall GoalPropUsed__ctor_5466f0(int4 *this);
extern void __thiscall GoalSniffSprite__dtor(int4 *this);
extern int4 __thiscall GoalBondWithBuddy__ctor_537900(int4 *this);
extern int4 __thiscall GoalFierceInfant__ctor_53cd00(int4 *this);
extern int4 __thiscall GoalGreetNewSpecies__ctor_53f300(int4 *this);
extern void __thiscall GoalLookAroundAtToys__dtor(int4 *this);
extern void __thiscall GoalSharpenClawsOnSprite__dtor(int4 *this);
extern int4 __thiscall GoalSleepWalk__ctor_54bb00(int4 *this);
extern int4 __thiscall GoalSSBringProp__ctor_54d300(int4 *this);
extern void __thiscall GoalIdleWithPet__dtor(int4 *this);
extern int4 __thiscall sub_510b10(int4 *this);
extern void __thiscall GoalGroom__dtor(int4 *this);
extern void __thiscall GoalPlayFetch__dtor(int4 *this);
extern void __thiscall GoalTossSpriteWithPet__dtor(int4 *this);
extern int4 __thiscall GoalCircleTogether__ctor_53ad30(int4 *this);
extern void __thiscall GoalNesting__dtor(int4 *this);
extern int4 __thiscall GoalSniffPet__ctor_54bf30(int4 *this);
extern int4 __thiscall GoalSprayed__ctor_54cb30(int4 *this);
extern void __thiscall GoalSSBringProp__dtor(int4 *this);
extern int4 __thiscall GoalWatchClouds__ctor_550730(int4 *this);
extern int4 __thiscall sub_541b40(int4 *this);
extern void __thiscall GoalMarkTerritory__dtor(int4 *this);
extern int4 __thiscall GoalRideOnSprite__ctor_547f40(int4 *this);
extern void __thiscall GoalSleepTogether__dtor(int4 *this);
extern int4 __thiscall GoalStalkAttackSprite__ctor_54d540(int4 *this);
extern int4 __thiscall GoalWatchObject__ctor_550b40(int4 *this);
extern int4 __thiscall GoalGroom__ctor_53f550(int4 *this);
extern void __thiscall Goal__dtor(int4 *this);
extern int4 __thiscall GoalBurySprite__ctor_537d50(int4 *this);
extern int4 __thiscall GoalCatNap__ctor_538950(int4 *this);
extern int4 __thiscall GoalComfortPet__ctor_53b550(int4 *this);
extern int4 __thiscall sub_50fb50(int4 *this);
extern void __thiscall GoalRunAwayFlirt__dtor(int4 *this);
extern int4 __thiscall GoalSharpenClawsOnSprite__ctor_549d50(int4 *this);
extern int4 __thiscall GoalSleepTogether__ctor_54b950(int4 *this);
extern int4 __thiscall GoalInsanity__ctor_541560(int4 *this);
extern void __thiscall GoalHoardSprites__dtor(int4 *this);
extern int4 __thiscall GoalNaughty__ctor_543b60(int4 *this);
extern void __thiscall GoalPushWithNose__dtor(int4 *this);
extern int4 __thiscall GoalTugOnSprite__ctor_54fd60(int4 *this);
extern void __thiscall GoalWatchObject__dtor(int4 *this);
extern int4 __thiscall GoalLookAroundAtToys__ctor_542370(int4 *this);
extern int4 __thiscall GoalAdoptionKitFaceoff__ctor_536570(int4 *this);
extern void __thiscall GoalGreetNewSpecies__dtor(int4 *this);
extern int4 __thiscall GoalLureMouse__ctor_542570(int4 *this);
extern void __thiscall GoalNurse__dtor(int4 *this);
extern int4 __thiscall GoalSuckleSprite__ctor_54eb70(int4 *this);
extern void __thiscall GoalSunYourself__dtor(int4 *this);
extern int4 __thiscall GoalChewOnSprite__ctor_53a580(int4 *this);
extern void __thiscall GoalMotheringGroom__dtor(int4 *this);
extern void __thiscall GoalSnubSprite__dtor(int4 *this);
extern int4 __thiscall sub_540790(int4 *this);
extern void __thiscall GoalLookAtLover__dtor(int4 *this);
extern void __thiscall GoalShowOff__dtor(int4 *this);
extern void __thiscall GoalInBasket__dtor(int4 *this);
extern void __thiscall GoalRideOnSprite__dtor(int4 *this);
extern void __thiscall GoalGroomCapturedSprite__dtor(int4 *this);
extern int4 __thiscall GoalGroomOther__ctor_53fdb0(int4 *this);
extern int4 __thiscall GoalIdleWithPet__ctor_540db0(int4 *this);
extern void __thiscall GoalPlayWithSprite__dtor(int4 *this);
extern int4 __thiscall GoalRunAwayFromSprite__ctor_5491b0(int4 *this);
extern int4 __thiscall GoalScarePet__ctor_549bb0(int4 *this);
extern int4 __thiscall GoalSnubSprite__ctor_54c5b0(int4 *this);
extern void __thiscall GoalTrainTricks__dtor(int4 *this);
extern int4 __thiscall GoalWrestlePet__ctor_5513b0(int4 *this);
extern int4 __thiscall GoalMate__ctor_542fc0(int4 *this);
extern int4 __thiscall GoalNewbornWriggle__ctor_5445c0(int4 *this);
extern void __thiscall GoalNewbornWriggle__dtor(int4 *this);
extern int4 __thiscall GoalNipAtPet__ctor_5449c0(int4 *this);
extern int4 __thiscall GoalRunAwayFlirt__ctor_548fc0(int4 *this);
extern void __thiscall GoalSSIdle__dtor(int4 *this);
extern int4 __thiscall GoalInBasket__ctor_540fd0(int4 *this);
extern int4 __thiscall GoalGreetUser__ctor_53f3d0(int4 *this);
extern int4 __thiscall GoalCarryPet__ctor_5385d0(int4 *this);
extern void __thiscall GoalMate__dtor(int4 *this);
extern int4 __thiscall GoalMountSprite__ctor_5439d0(int4 *this);
extern void __thiscall GoalSleepWalk__dtor(int4 *this);
extern int4 __thiscall GoalSniffSprite__ctor_54bfd0(int4 *this);
extern int4 __thiscall GoalSpraySprite__ctor_54cbd0(int4 *this);
extern int4 __thiscall GoalTrainTricks__ctor_54f9d0(int4 *this);
extern int4 __thiscall XDownloadBase__SetLibraryList(int4 *this, int4 *a1);
extern int4 __thiscall GoalBeOnLedge__ctor_5371e0(int4 *this);
extern int4 __thiscall GoalChaseFlirt__ctor_539de0(int4 *this);
extern int4 __thiscall GoalEnterPetDoor__ctor_53cbe0(int4 *this);
extern void __thiscall GoalLickNoses__dtor(int4 *this);
extern int4 __thiscall sub_547de0(int4 *this);
extern void __thiscall GoalRunAwayFromSprite__dtor(int4 *this);
extern int4 __thiscall GoalAdultAndChildTogether__ctor_5365f0(int4 *this);
extern int4 __thiscall GoalBattEyes__ctor_536ff0(int4 *this);
extern int4 __thiscall GoalEat__ctor_53bff0(int4 *this);
extern int4 __thiscall sub_50f7f0(int4 *this);
extern int4 __thiscall GoalIdle__ctor_5409f0(int4 *this);
extern int4 __thiscall GoalInvestigateSprite__ctor_5419f0(int4 *this);
extern void __thiscall GoalPutToBed__dtor(int4 *this);
extern int4 __thiscall GoalSinkDrink__ctor_54a5f0(int4 *this);
extern int4 __thiscall GoalSwitchSprite__ctor_54e5f0(int4 *this);
extern void __thiscall GoalWrestlePet__dtor(int4 *this);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
void __cdecl SBehaviorRegistry__RegisterDefaultGoals(void);
#define aiStack_68 (*(int4 (*) [12])(_stk+0))
#define aiStack_38 (*(int4 (*) [11])(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+92))
#define xStack_8 (*(xunknown4 *)(_stk+96))
#define xStack_4 (*(xunknown4 *)(_stk+100))
void __cdecl SBehaviorRegistry__RegisterDefaultGoals(void)

{
  char _stk[104] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)GoalActNeglected__ctor_536450(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be448);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalAdoptionKitFaceoff__ctor_536570(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 1;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be434);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalAdultAndChildTogether__ctor_5365f0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 2;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be420);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalAffectionToCursor__ctor_536880(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 3;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be40c);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalBattEyes__ctor_536ff0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 4;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be3f8);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalBeOnLedge__ctor_5371e0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 5;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be3e4);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalBondWithBuddy__ctor_537900(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 6;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be3d0);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalBringSpriteToSprite__ctor_537aa0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 7;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be3bc);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalBringToyInShame__ctor_537c20(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 8;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be3a8);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalBurySprite__ctor_537d50(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 9;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be394);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalCarryPet__ctor_5385d0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 10;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be380);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalCatFight__ctor_538660(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0xb;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be36c);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalCatNap__ctor_538950(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0xc;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be358);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalChaseFlirt__ctor_539de0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0xd;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be344);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalChaseSprite__ctor_539ec0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0xe;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be330);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalChewOnSprite__ctor_53a580(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0xf;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be31c);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalCircleTogether__ctor_53ad30(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x10;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be308);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalClimbWall__ctor_53ae10(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x11;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be2f4);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalClothed__ctor_53b240(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x12;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be2e0);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalComfortPet__ctor_53b550(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x13;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be2cc);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalDealWithEnemy__ctor_53b660(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x14;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be2b8);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalDefendToy__ctor_53b820(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x15;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be2a4);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalDigUpSprite__ctor_53ba80(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x16;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be290);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalEat__ctor_53bff0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x17;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be27c);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalEmotional__ctor_53c8e0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x18;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be268);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalEnterPetDoor__ctor_53cbe0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x19;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be254);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalExploreOceanWaves__ctor_53cca0(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x1a;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be240);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalFierceInfant__ctor_53cd00(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x1b;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be22c);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalFollowSprite__ctor_53d020(aiStack_68 + 1);
  iVar4 = 0;
  xStack_4 = 0x1c;
  if (0 < iRam0066b0c4) {
    do {
      bVar1 = Goal__op(piVar2,*(int4 **)(iRam0066b0c0 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0c4);
  }
  if (iVar4 == iRam0066b0c4) {
    aiStack_68[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0c0,(int4)aiStack_68);
    piVar2 = (int4 *)*pxVar3;
    piVar2[8] = iRam0066b0c4 + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be218);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGiveGiftSolo__ctor_53da50(aiStack_68 + 1);
  xStack_4 = 0x1d;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be204);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGivingGiftsTogether__ctor_53e430(aiStack_68 + 1);
  xStack_4 = 0x1e;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be1f0);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGoToOpenFullscreenArea__ctor_53e650(aiStack_68 + 1);
  xStack_4 = 0x1f;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  aiStack_68[1] = A(0x5be1dc);
  Goal__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGravityGame__ctor_53e850(aiStack_68 + 1);
  xStack_4 = 0x20;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalGravityGame__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGreetPet__ctor_53f040(aiStack_68 + 1);
  xStack_4 = 0x21;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalGreetPet__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGoToSprite__ctor_53e6e0(aiStack_68 + 1);
  xStack_4 = 0x22;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalGoToSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGreetNewSpecies__ctor_53f300(aiStack_68 + 1);
  xStack_4 = 0x23;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalGreetNewSpecies__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGreetUser__ctor_53f3d0(aiStack_68 + 1);
  xStack_4 = 0x24;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalGreetUser__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGroom__ctor_53f550(aiStack_68 + 1);
  xStack_4 = 0x25;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalGroom__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGroomCapturedSprite__ctor_53f8e0(aiStack_68 + 1);
  xStack_4 = 0x26;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalGroomCapturedSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalGroomOther__ctor_53fdb0(aiStack_68 + 1);
  xStack_4 = 0x27;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalGroomOther__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalHairball__ctor_53fe40(aiStack_68 + 1);
  xStack_4 = 0x28;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalHairball__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalHoardSprites__ctor_540240(aiStack_68 + 1);
  xStack_4 = 0x29;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalHoardSprites__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)sub_540790(aiStack_68 + 1);
  xStack_4 = 0x2a;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  sub_50f7f0(aiStack_68 + 1);
  piVar2 = (int4 *)GoalIdle__ctor_5409f0(aiStack_68 + 1);
  xStack_4 = 0x2b;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalIdle__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalIdleWithPet__ctor_540db0(aiStack_68 + 1);
  xStack_4 = 0x2c;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalIdleWithPet__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalInBasket__ctor_540fd0(aiStack_68 + 1);
  xStack_4 = 0x2d;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalInBasket__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalInsanity__ctor_541560(aiStack_68 + 1);
  xStack_4 = 0x2e;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalInsanity__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalInvestigateSprite__ctor_5419f0(aiStack_68 + 1);
  xStack_4 = 0x2f;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalInvestigateSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)sub_541b40(aiStack_68 + 1);
  xStack_4 = 0x30;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  sub_50fb50(aiStack_68 + 1);
  piVar2 = (int4 *)GoalLickNoses__ctor_5420d0(aiStack_68 + 1);
  xStack_4 = 0x31;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalLickNoses__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalLonely__ctor_542270(aiStack_68 + 1);
  xStack_4 = 0x32;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalLonely__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalLookAroundAtToys__ctor_542370(aiStack_68 + 1);
  xStack_4 = 0x33;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalLookAroundAtToys__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalLookAtLover__ctor_542400(aiStack_68 + 1);
  xStack_4 = 0x34;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalLookAtLover__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalLoveEyes__ctor_5424e0(aiStack_68 + 1);
  xStack_4 = 0x35;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalLoveEyes__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalLureMouse__ctor_542570(aiStack_68 + 1);
  xStack_4 = 0x36;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalLureMouse__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalMarkTerritory__ctor_542c70(aiStack_68 + 1);
  xStack_4 = 0x37;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalMarkTerritory__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalMate__ctor_542fc0(aiStack_68 + 1);
  xStack_4 = 0x38;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalMate__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalMetascript__ctor_543220(aiStack_68 + 1);
  xStack_4 = 0x39;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalMetascript__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalMothering__ctor_5432e0(aiStack_68 + 1);
  xStack_4 = 0x3a;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalMothering__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalMotheringGroom__ctor_543670(aiStack_68 + 1);
  xStack_4 = 0x3b;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalMotheringGroom__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalMountSprite__ctor_5439d0(aiStack_68 + 1);
  xStack_4 = 0x3c;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalMountSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalNaughty__ctor_543b60(aiStack_68 + 1);
  xStack_4 = 0x3d;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalNaughty__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalNesting__ctor_543ed0(aiStack_68 + 1);
  xStack_4 = 0x3e;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalNesting__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalNewbornWriggle__ctor_5445c0(aiStack_68 + 1);
  xStack_4 = 0x3f;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalNewbornWriggle__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalNipAtPet__ctor_5449c0(aiStack_68 + 1);
  xStack_4 = 0x40;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalNipAtPet__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalNudged__ctor_544c00(aiStack_68 + 1);
  xStack_4 = 0x41;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalNudged__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalNurse__ctor_544c90(aiStack_68 + 1);
  xStack_4 = 0x42;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalNurse__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalPainted__ctor_545030(aiStack_68 + 1);
  xStack_4 = 0x43;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalPainted__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalPause__ctor_5450f0(aiStack_68 + 1);
  xStack_4 = 0x44;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalPause__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalPlayFetch__ctor_545280(aiStack_68 + 1);
  xStack_4 = 0x45;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalPlayFetch__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalPlayWithSprite__ctor_545a70(aiStack_68 + 1);
  xStack_4 = 0x46;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalPlayWithSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalPostMating__ctor_5466a0(aiStack_68 + 1);
  xStack_4 = 0x47;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalPostMating__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalPropUsed__ctor_5466f0(aiStack_68 + 1);
  xStack_4 = 0x48;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalPropUsed__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalPushWithNose__ctor_546c50(aiStack_68 + 1);
  xStack_4 = 0x49;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalPushWithNose__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalPutToBed__ctor_547400(aiStack_68 + 1);
  xStack_4 = 0x4a;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalPutToBed__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)sub_547c20(aiStack_68 + 1);
  xStack_4 = 0x4b;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  sub_510a80(aiStack_68 + 1);
  piVar2 = (int4 *)sub_547de0(aiStack_68 + 1);
  xStack_4 = 0x4c;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  sub_510b10(aiStack_68 + 1);
  piVar2 = (int4 *)GoalRideOnSprite__ctor_547f40(aiStack_68 + 1);
  xStack_4 = 0x4d;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalRideOnSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalRollOnGround__ctor_548680(aiStack_68 + 1);
  xStack_4 = 0x4e;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalRollOnGround__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalRunAround__ctor_548a80(aiStack_68 + 1);
  xStack_4 = 0x4f;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalRunAround__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalRunAwayFlirt__ctor_548fc0(aiStack_68 + 1);
  xStack_4 = 0x50;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalRunAwayFlirt__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalRunAwayFromSprite__ctor_5491b0(aiStack_68 + 1);
  xStack_4 = 0x51;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalRunAwayFromSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalScarePet__ctor_549bb0(aiStack_68 + 1);
  xStack_4 = 0x52;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalScarePet__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSharpenClawsOnSprite__ctor_549d50(aiStack_68 + 1);
  xStack_4 = 0x53;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSharpenClawsOnSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalShowOff__ctor_54a450(aiStack_68 + 1);
  xStack_4 = 0x54;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalShowOff__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSinkDrink__ctor_54a5f0(aiStack_68 + 1);
  xStack_4 = 0x55;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSinkDrink__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSleep__ctor_54ac10(aiStack_68 + 1);
  xStack_4 = 0x56;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSleep__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSleepTogether__ctor_54b950(aiStack_68 + 1);
  xStack_4 = 0x57;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSleepTogether__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSleepWalk__ctor_54bb00(aiStack_68 + 1);
  xStack_4 = 0x58;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSleepWalk__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSniffPet__ctor_54bf30(aiStack_68 + 1);
  xStack_4 = 0x59;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSniffPet__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSniffSprite__ctor_54bfd0(aiStack_68 + 1);
  xStack_4 = 0x5a;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSniffSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSnubSprite__ctor_54c5b0(aiStack_68 + 1);
  xStack_4 = 0x5b;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSnubSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSprayed__ctor_54cb30(aiStack_68 + 1);
  xStack_4 = 0x5c;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSprayed__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSpraySprite__ctor_54cbd0(aiStack_68 + 1);
  xStack_4 = 0x5d;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSpraySprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSSBringProp__ctor_54d300(aiStack_68 + 1);
  xStack_4 = 0x5e;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSSBringProp__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSSIdle__ctor_54d4c0(aiStack_68 + 1);
  xStack_4 = 0x5f;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSSIdle__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalStalkAttackSprite__ctor_54d540(aiStack_68 + 1);
  xStack_4 = 0x60;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalStalkAttackSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalStealToy__ctor_54dc60(aiStack_68 + 1);
  xStack_4 = 0x61;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalStealToy__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSuckleSprite__ctor_54eb70(aiStack_68 + 1);
  xStack_4 = 0x62;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSuckleSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSunYourself__ctor_54e250(aiStack_68 + 1);
  xStack_4 = 99;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSunYourself__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalSwitchSprite__ctor_54e5f0(aiStack_68 + 1);
  xStack_4 = 100;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalSwitchSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalTossSpriteWithPet__ctor_54f290(aiStack_68 + 1);
  xStack_4 = 0x65;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalTossSpriteWithPet__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalTrainTricks__ctor_54f9d0(aiStack_68 + 1);
  xStack_4 = 0x66;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalTrainTricks__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalTugOnSprite__ctor_54fd60(aiStack_68 + 1);
  xStack_4 = 0x67;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalTugOnSprite__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalWatchClouds__ctor_550730(aiStack_68 + 1);
  xStack_4 = 0x68;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalWatchClouds__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalWatchObject__ctor_550b40(aiStack_68 + 1);
  xStack_4 = 0x69;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalWatchObject__dtor(aiStack_68 + 1);
  piVar2 = (int4 *)GoalWrestlePet__ctor_5513b0(aiStack_38);
  xStack_4 = 0x6a;
  SBehaviorRegistry__RegisterGoal(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  GoalWrestlePet__dtor(aiStack_38);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066b0c4
#undef iRam0066b0c0
#undef aiStack_68
#undef aiStack_38
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 511c80 */
extern int4 __thiscall PlanAffectionToCursor__ctor_552a00(int4 *this);
extern int4 __thiscall PlanCatNap__ctor_555c00(int4 *this);
extern int4 __thiscall PlanGivingGifts__ctor_55b000(int4 *this);
extern int4 __thiscall PlanGroomCapturedSprite__ctor_55c200(int4 *this);
extern void __thiscall PlanInvestigateSprite__dtor(int4 *this);
extern int4 __thiscall sub_565600(int4 *this);
extern void __thiscall PlanRunAround__dtor(int4 *this);
extern int4 __thiscall PlanSharpenClawsOnSprite__ctor_567400(int4 *this);
extern int4 __thiscall PlanSniffSprite__ctor_569200(int4 *this);
extern int4 __thiscall PlanTrickFetchSprite__ctor_56ec00(int4 *this);
extern int4 __thiscall PlanChewOnSprite__ctor_556810(int4 *this);
extern void __thiscall PlanGroomCapturedSprite__dtor(int4 *this);
extern int4 __thiscall PlanHideBehindSprite__ctor_55c810(int4 *this);
extern void __thiscall PlanPostMating__dtor(int4 *this);
extern int4 __thiscall PlanSnagHangFromSprite__ctor_568a10(int4 *this);
extern int4 __thiscall PlanTrickBounceOnSprite__ctor_56e810(int4 *this);
extern void __thiscall PlanTugOnSprite__dtor(int4 *this);
extern void __thiscall PlanNipAtPet__dtor(int4 *this);
extern int4 __thiscall PlanRunAwayFromSprite__ctor_566820(int4 *this);
extern void __thiscall PlanStalkAttackSprite__dtor(int4 *this);
extern int4 __thiscall PlanSwatSprite__ctor_56be20(int4 *this);
extern int4 __thiscall PlanTugOnSprite__ctor_56d020(int4 *this);
extern int4 __thiscall PlanComfortPet__ctor_557630(int4 *this);
extern int4 __thiscall PlanJumpToCeiling__ctor_55e430(int4 *this);
extern void __thiscall PlanMetascript__dtor(int4 *this);
extern int4 __thiscall PlanScarePet__ctor_566c30(int4 *this);
extern void __thiscall PlanSniffSprite__dtor(int4 *this);
extern int4 __thiscall PlanSpraySprite__ctor_56a030(int4 *this);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern void __thiscall PlanLonely__dtor(int4 *this);
extern int4 __thiscall PlanMarkTerritory__ctor_55f640(int4 *this);
extern int4 __thiscall PlanRideOnSprite__ctor_565840(int4 *this);
extern void __thiscall PlanSharpenClawsOnSprite__dtor(int4 *this);
extern int4 __thiscall PlanAmbushPet__ctor_552e50(int4 *this);
extern void __thiscall PlanHoardSprites__dtor(int4 *this);
extern int4 __thiscall sub_516250(int4 *this);
extern int4 __thiscall PlanSniffPet__ctor_568c50(int4 *this);
extern void __thiscall PlanTrickFetchSprite__dtor(int4 *this);
extern void __thiscall PlanGoToOpenArea__dtor(int4 *this);
extern int4 __thiscall PlanNewbornCrawl__ctor_561460(int4 *this);
extern void __thiscall PlanPickUpSprite__dtor(int4 *this);
extern void __thiscall PlanSwatSprite__dtor(int4 *this);
extern int4 __thiscall PlanCatFight__ctor_555870(int4 *this);
extern int4 __thiscall PlanGoToOpenArea__ctor_55b870(int4 *this);
extern void __thiscall PlanNaughtyMakeAMess__dtor(int4 *this);
extern int4 __thiscall PlanSleepOnSprite__ctor_567c70(int4 *this);
extern int4 __thiscall PlanSprayed__ctor_569e70(int4 *this);
extern void __thiscall PlanSpraySprite__dtor(int4 *this);
extern int4 __thiscall PlanCaptureSprite__ctor_554a80(int4 *this);
extern int4 __thiscall PlanGoToSprite__ctor_55bc80(int4 *this);
extern void __thiscall PlanMaltoscript__dtor(int4 *this);
extern int4 __thiscall PlanMothering__ctor_560680(int4 *this);
extern int4 __thiscall PlanPutToBed__ctor_565080(int4 *this);
extern int4 __thiscall PlanSleepWalk__ctor_568880(int4 *this);
extern void __thiscall PlanSleepWalk__dtor(int4 *this);
extern int4 __thiscall PlanExploreOceanWaves__ctor_559c90(int4 *this);
extern int4 __thiscall sub_515290(int4 *this);
extern int4 __thiscall PlanRollOnGround__ctor_565a90(int4 *this);
extern void __thiscall PlanRunAwayFlirt__dtor(int4 *this);
extern void __thiscall PlanTrickSlideOnWall__dtor(int4 *this);
extern void __thiscall PlanGuardSprites__dtor(int4 *this);
extern int4 __thiscall PlanInsanity__ctor_55d0a0(int4 *this);
extern int4 __thiscall PlanMetascript__ctor_5604a0(int4 *this);
extern void __thiscall PlanPotatoBug__dtor(int4 *this);
extern int4 __thiscall PlanSSBringProp__ctor_56a2a0(int4 *this);
extern void __thiscall PlanWatchClouds__dtor(int4 *this);
extern int4 __thiscall PlanClimbWall__ctor_5572b0(int4 *this);
extern int4 __thiscall PlanGetFaceToFace__ctor_55a6b0(int4 *this);
extern int4 __thiscall PlanGoToOpenFullscreenArea__ctor_55bab0(int4 *this);
extern int4 __thiscall PlanInvestigateSprite__ctor_55d6b0(int4 *this);
extern int4 __thiscall PlanMountSprite__ctor_560ab0(int4 *this);
extern void __thiscall PlanNudged__dtor(int4 *this);
extern int4 __thiscall PlanRunAround__ctor_565cb0(int4 *this);
extern int4 __thiscall PlanSinkDrink__ctor_567ab0(int4 *this);
extern void __thiscall PlanStealToy__dtor(int4 *this);
extern int4 __thiscall PlanWantAttention__ctor_56d4b0(int4 *this);
extern int4 __thiscall PlanCircleTogether__ctor_556ec0(int4 *this);
extern void __thiscall PlanMothering__dtor(int4 *this);
extern int4 __thiscall PlanPlayFetch__ctor_5634c0(int4 *this);
extern void __thiscall PlanSnubSprite__dtor(int4 *this);
extern int4 __thiscall PlanTrickSlideOnWall__ctor_56f8c0(int4 *this);
extern int4 __thiscall PlanLookAroundAtToys__ctor_55ead0(int4 *this);
extern void __thiscall PlanLookAroundAtToys__dtor(int4 *this);
extern int4 __thiscall PlanNaughtyHideAllToys__ctor_5700d0(int4 *this);
extern void __thiscall PlanSinkDrink__dtor(int4 *this);
extern int4 __thiscall PlanSuckleSprite__ctor_56b6d0(int4 *this);
extern int4 __thiscall PlanBattEyes__ctor_5532e0(int4 *this);
extern int4 __thiscall PlanFierceInfant__ctor_559ce0(int4 *this);
extern void __thiscall PlanInBasket__dtor(int4 *this);
extern void __thiscall PlanRideOnSprite__dtor(int4 *this);
extern int4 __thiscall PlanSnubSprite__ctor_5694e0(int4 *this);
extern void __thiscall PlanTrickPerformLeftOrRight__dtor(int4 *this);
extern int4 __thiscall PlanCatMoment__ctor_555af0(int4 *this);
extern void __thiscall PlanGoToOpenFullscreenArea__dtor(int4 *this);
extern void __thiscall PlanPlayFetch__dtor(int4 *this);
extern int4 __thiscall PlanRunAwayFlirt__ctor_5660f0(int4 *this);
extern int4 __thiscall PlanSnubSpriteFinicky__ctor_5698f0(int4 *this);
extern void __thiscall PlanSwitchSprite__dtor(int4 *this);
extern int4 __thiscall PlanTrickPreWait__ctor_56f2f0(int4 *this);
extern void __thiscall PlanNaughtyMetascript__dtor(int4 *this);
extern void __thiscall PlanSSBringProp__dtor(int4 *this);
extern void __thiscall PlanMarkTerritory__dtor(int4 *this);
extern int4 __thiscall PlanBringSpriteToSprite__ctor_553f10(int4 *this);
extern int4 __thiscall PlanChaseSprite__ctor_556510(int4 *this);
extern int4 __thiscall PlanDig__ctor_557f10(int4 *this);
extern int4 __thiscall sub_55df10(int4 *this);
extern int4 __thiscall PlanLureMouse__ctor_55ef10(int4 *this);
extern int4 __thiscall PlanSleepTogether__ctor_568110(int4 *this);
extern void __thiscall PlanSnagHangFromSprite__dtor(int4 *this);
extern void __thiscall PlanJumpToCeiling__dtor(int4 *this);
extern int4 __thiscall PlanMaltoscript__ctor_55f520(int4 *this);
extern int4 __thiscall PlanPickUpSprite__ctor_562920(int4 *this);
extern int4 __thiscall PlanPostMating__ctor_564920(int4 *this);
extern void __thiscall PlanRunAwayFromSprite__dtor(int4 *this);
extern void __thiscall PlanTrickToyBalance__dtor(int4 *this);
extern void __thiscall PlanHairball__dtor(int4 *this);
extern void __thiscall PlanPushWithNose__dtor(int4 *this);
extern void __thiscall PlanWrestlePet__dtor(int4 *this);
extern int4 __thiscall PlanCarryPet__ctor_554f40(int4 *this);
extern int4 __thiscall PlanLeanOnLedge__ctor_55e540(int4 *this);
extern void __thiscall PlanNurse__dtor(int4 *this);
extern int4 __thiscall PlanPainted__ctor_562740(int4 *this);
extern void __thiscall PlanSuckleSprite__dtor(int4 *this);
extern int4 __thiscall PlanTrickPerformLeftOrRight__ctor_56ef40(int4 *this);
extern void __thiscall Goal__dtor(int4 *this);
extern int4 __thiscall PlanEnterPetDoor__ctor_559750(int4 *this);
extern void __thiscall PlanMountSprite__dtor(int4 *this);
extern int4 __thiscall PlanNipAtPet__ctor_561950(int4 *this);
extern void __thiscall PlanSnubSpriteFinicky__dtor(int4 *this);
extern int4 __thiscall PlanTrickPerformMetascript__ctor_56f150(int4 *this);
extern void __thiscall PlanLookAtLover__dtor(int4 *this);
extern int4 __thiscall PlanEatDrinkFromBowl__ctor_558d60(int4 *this);
extern int4 __cdecl SBehaviorRegistry__RegisterPlan(int4 *a1, int4 *a2);
extern int4 __thiscall PlanHairball__ctor_55c560(int4 *this);
extern int4 __thiscall PlanPotatoBug__ctor_564960(int4 *this);
extern void __thiscall PlanSleepOnSprite__dtor(int4 *this);
extern int4 __thiscall PlanActNeglected__ctor_552570(int4 *this);
extern int4 __thiscall PlanInBasket__ctor_55cd70(int4 *this);
extern void __thiscall PlanInsanity__dtor(int4 *this);
extern int4 __thiscall PlanPlayWithCapturedSprite__ctor_564770(int4 *this);
extern void __thiscall PlanRollOnGround__dtor(int4 *this);
extern void __thiscall PlanTrickPerformMetascript__dtor(int4 *this);
extern int4 __thiscall PlanAdoptionKitFaceoff__ctor_552780(int4 *this);
extern void __thiscall PlanGoToSprite__dtor(int4 *this);
extern int4 __thiscall PlanLonely__ctor_55e580(int4 *this);
extern int4 __thiscall PlanNudged__ctor_561b80(int4 *this);
extern void __thiscall PlanPlayWithCapturedSprite__dtor(int4 *this);
extern void __thiscall PlanTossSpriteWithPet__dtor(int4 *this);
extern int4 __thiscall PlanBounceOffShelf__ctor_554390(int4 *this);
extern int4 __thiscall PlanChaseFlirt__ctor_556190(int4 *this);
extern void __thiscall PlanNewbornCrawl__dtor(int4 *this);
extern void __thiscall PlanSSIdle__dtor(int4 *this);
extern int4 __thiscall PlanSwitchSprite__ctor_56c190(int4 *this);
extern int4 __thiscall PlanTrickToyBalance__ctor_56fd90(int4 *this);
extern bool __thiscall Plan__op(int4 *this, int4 *a1);
extern int4 __thiscall PlanBeOnLedge__ctor_5537a0(int4 *this);
extern int4 __thiscall PlanBringToyInShame__ctor_5541a0(int4 *this);
extern int4 __thiscall PlanFollowSprite__ctor_55a3a0(int4 *this);
extern int4 __thiscall PlanGuardSprites__ctor_55c3a0(int4 *this);
extern void __thiscall PlanMate__dtor(int4 *this);
extern void __thiscall PlanSniffPet__dtor(int4 *this);
extern int4 __thiscall PlanSSIdle__ctor_56a9a0(int4 *this);
extern int4 __thiscall PlanSunYourself__ctor_56bba0(int4 *this);
extern int4 __thiscall PlanWatchClouds__ctor_56d7a0(int4 *this);
extern void __thiscall PlanLeanOnLedge__dtor(int4 *this);
extern int4 __thiscall PlanMate__ctor_55f9b0(int4 *this);
extern int4 __thiscall PlanPushWithNose__ctor_564bb0(int4 *this);
extern void __thiscall PlanScarePet__dtor(int4 *this);
extern void __thiscall PlanTrickPreWait__dtor(int4 *this);
extern int4 __thiscall PlanWrestlePet__ctor_56d9b0(int4 *this);
extern void __thiscall PlanHideBehindSprite__dtor(int4 *this);
extern int4 __thiscall PlanHoardSprites__ctor_55cbc0(int4 *this);
extern int4 __thiscall PlanNaughtyMakeAMess__ctor_570bc0(int4 *this);
extern void __thiscall PlanPutToBed__dtor(int4 *this);
extern void __thiscall PlanTrickBounceOnSprite__dtor(int4 *this);
extern void __thiscall PlanWantAttention__dtor(int4 *this);
extern int4 __thiscall PlanDropZone__ctor_5589d0(int4 *this);
extern int4 __thiscall PlanEatCapturedSprite__ctor_558bd0(int4 *this);
extern int4 __thiscall PlanEmotional__ctor_5593d0(int4 *this);
extern void __thiscall PlanPainted__dtor(int4 *this);
extern void __thiscall PlanSunYourself__dtor(int4 *this);
extern int4 __thiscall PlanLookAtLover__ctor_55ebe0(int4 *this);
extern int4 __thiscall XDownloadBase__SetLibraryList(int4 *this, int4 *a1);
extern int4 __thiscall PlanDefendToy__ctor_557de0(int4 *this);
extern void __thiscall PlanNaughtyHideAllToys__dtor(int4 *this);
extern int4 __thiscall PlanNurse__ctor_561de0(int4 *this);
extern void __thiscall PlanSprayed__dtor(int4 *this);
extern int4 __thiscall PlanStalkAttackSprite__ctor_56abe0(int4 *this);
extern void __thiscall PlanLureMouse__dtor(int4 *this);
extern int4 __thiscall PlanNaughtyMetascript__ctor_5711f0(int4 *this);
extern void __thiscall PlanSleepTogether__dtor(int4 *this);
extern int4 __thiscall PlanStealToy__ctor_56b3f0(int4 *this);
extern int4 __thiscall PlanTossSpriteWithPet__ctor_56c9f0(int4 *this);
#define iRam0066b0dc (*(int4 *)A(0x66b0dc))
#define iRam0066b0d8 (*(int4 *)A(0x66b0d8))
void __cdecl SBehaviorRegistry__RegisterDefaultPlans(void);
#define aiStack_44 (*(int4 (*) [8])(_stk+0))
#define aiStack_24 (*(int4 (*) [6])(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+56))
#define xStack_8 (*(xunknown4 *)(_stk+60))
#define xStack_4 (*(xunknown4 *)(_stk+64))
void __cdecl SBehaviorRegistry__RegisterDefaultPlans(void)

{
  char _stk[68] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)PlanActNeglected__ctor_552570(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bec28);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanAdoptionKitFaceoff__ctor_552780(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 1;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bec18);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanAffectionToCursor__ctor_552a00(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 2;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bec08);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanAmbushPet__ctor_552e50(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 3;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bebf8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanBattEyes__ctor_5532e0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 4;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bebe8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanBeOnLedge__ctor_5537a0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 5;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bebd8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanBringSpriteToSprite__ctor_553f10(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 6;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bebc8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanBringToyInShame__ctor_5541a0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 7;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bebb8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanBounceOffShelf__ctor_554390(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 8;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beba8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanCaptureSprite__ctor_554a80(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 9;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beb98);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanCarryPet__ctor_554f40(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 10;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beb88);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanCatFight__ctor_555870(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0xb;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beb78);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanCatMoment__ctor_555af0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0xc;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beb68);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanCatNap__ctor_555c00(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0xd;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beb58);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanChaseFlirt__ctor_556190(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0xe;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beb48);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanChaseSprite__ctor_556510(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0xf;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beb38);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanChewOnSprite__ctor_556810(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x10;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beb28);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanCircleTogether__ctor_556ec0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x11;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beb18);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanClimbWall__ctor_5572b0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x12;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beb08);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanComfortPet__ctor_557630(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x13;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beaf8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanDefendToy__ctor_557de0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x14;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beae8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanDig__ctor_557f10(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x15;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bead8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanDropZone__ctor_5589d0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x16;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beac8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanEatCapturedSprite__ctor_558bd0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x17;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beab8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanEatDrinkFromBowl__ctor_558d60(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x18;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5beaa8);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanEmotional__ctor_5593d0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x19;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bea98);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanEnterPetDoor__ctor_559750(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x1a;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bea88);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanExploreOceanWaves__ctor_559c90(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x1b;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bea78);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanFierceInfant__ctor_559ce0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x1c;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bea68);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanFollowSprite__ctor_55a3a0(aiStack_44 + 1);
  iVar4 = 0;
  xStack_4 = 0x1d;
  if (0 < iRam0066b0dc) {
    do {
      bVar1 = Plan__op(piVar2,*(int4 **)(iRam0066b0d8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0dc);
  }
  if (iVar4 == iRam0066b0dc) {
    aiStack_44[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0d8,(int4)aiStack_44);
    piVar2 = (int4 *)*pxVar3;
    piVar2[3] = iRam0066b0dc + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bea58);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanGetFaceToFace__ctor_55a6b0(aiStack_44 + 1);
  xStack_4 = 0x1e;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bea48);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanGivingGifts__ctor_55b000(aiStack_44 + 1);
  xStack_4 = 0x1f;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  aiStack_44[1] = A(0x5bea38);
  Goal__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanGoToOpenArea__ctor_55b870(aiStack_44 + 1);
  xStack_4 = 0x20;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanGoToOpenArea__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanGoToOpenFullscreenArea__ctor_55bab0(aiStack_44 + 1);
  xStack_4 = 0x21;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanGoToOpenFullscreenArea__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanGoToSprite__ctor_55bc80(aiStack_44 + 1);
  xStack_4 = 0x22;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanGoToSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanGroomCapturedSprite__ctor_55c200(aiStack_44 + 1);
  xStack_4 = 0x23;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanGroomCapturedSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanGuardSprites__ctor_55c3a0(aiStack_44 + 1);
  xStack_4 = 0x24;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanGuardSprites__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanHairball__ctor_55c560(aiStack_44 + 1);
  xStack_4 = 0x25;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanHairball__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanHideBehindSprite__ctor_55c810(aiStack_44 + 1);
  xStack_4 = 0x26;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanHideBehindSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanHoardSprites__ctor_55cbc0(aiStack_44 + 1);
  xStack_4 = 0x27;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanHoardSprites__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanInBasket__ctor_55cd70(aiStack_44 + 1);
  xStack_4 = 0x28;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanInBasket__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanInsanity__ctor_55d0a0(aiStack_44 + 1);
  xStack_4 = 0x29;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanInsanity__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanInvestigateSprite__ctor_55d6b0(aiStack_44 + 1);
  xStack_4 = 0x2a;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanInvestigateSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)sub_55df10(aiStack_44 + 1);
  xStack_4 = 0x2b;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  sub_515290(aiStack_44 + 1);
  piVar2 = (int4 *)PlanJumpToCeiling__ctor_55e430(aiStack_44 + 1);
  xStack_4 = 0x2c;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanJumpToCeiling__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanLeanOnLedge__ctor_55e540(aiStack_44 + 1);
  xStack_4 = 0x2d;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanLeanOnLedge__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanLonely__ctor_55e580(aiStack_44 + 1);
  xStack_4 = 0x2e;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanLonely__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanLookAroundAtToys__ctor_55ead0(aiStack_44 + 1);
  xStack_4 = 0x2f;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanLookAroundAtToys__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanLookAtLover__ctor_55ebe0(aiStack_44 + 1);
  xStack_4 = 0x30;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanLookAtLover__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanLureMouse__ctor_55ef10(aiStack_44 + 1);
  xStack_4 = 0x31;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanLureMouse__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanMaltoscript__ctor_55f520(aiStack_44 + 1);
  xStack_4 = 0x32;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanMaltoscript__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanMarkTerritory__ctor_55f640(aiStack_44 + 1);
  xStack_4 = 0x33;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanMarkTerritory__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanMate__ctor_55f9b0(aiStack_44 + 1);
  xStack_4 = 0x34;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanMate__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanMetascript__ctor_5604a0(aiStack_44 + 1);
  xStack_4 = 0x35;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanMetascript__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanMothering__ctor_560680(aiStack_44 + 1);
  xStack_4 = 0x36;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanMothering__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanMountSprite__ctor_560ab0(aiStack_44 + 1);
  xStack_4 = 0x37;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanMountSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanNaughtyHideAllToys__ctor_5700d0(aiStack_44 + 1);
  xStack_4 = 0x38;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanNaughtyHideAllToys__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanNaughtyMetascript__ctor_5711f0(aiStack_44 + 1);
  xStack_4 = 0x39;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanNaughtyMetascript__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanNaughtyMakeAMess__ctor_570bc0(aiStack_44 + 1);
  xStack_4 = 0x3a;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanNaughtyMakeAMess__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanNewbornCrawl__ctor_561460(aiStack_44 + 1);
  xStack_4 = 0x3b;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanNewbornCrawl__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanNipAtPet__ctor_561950(aiStack_44 + 1);
  xStack_4 = 0x3c;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanNipAtPet__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanNudged__ctor_561b80(aiStack_44 + 1);
  xStack_4 = 0x3d;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanNudged__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanNurse__ctor_561de0(aiStack_44 + 1);
  xStack_4 = 0x3e;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanNurse__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanPainted__ctor_562740(aiStack_44 + 1);
  xStack_4 = 0x3f;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanPainted__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanPickUpSprite__ctor_562920(aiStack_44 + 1);
  xStack_4 = 0x40;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanPickUpSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanPlayFetch__ctor_5634c0(aiStack_44 + 1);
  xStack_4 = 0x41;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanPlayFetch__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanPlayWithCapturedSprite__ctor_564770(aiStack_44 + 1);
  xStack_4 = 0x42;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanPlayWithCapturedSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanPostMating__ctor_564920(aiStack_44 + 1);
  xStack_4 = 0x43;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanPostMating__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanPotatoBug__ctor_564960(aiStack_44 + 1);
  xStack_4 = 0x44;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanPotatoBug__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanPushWithNose__ctor_564bb0(aiStack_44 + 1);
  xStack_4 = 0x45;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanPushWithNose__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanPutToBed__ctor_565080(aiStack_44 + 1);
  xStack_4 = 0x46;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanPutToBed__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)sub_565600(aiStack_44 + 1);
  xStack_4 = 0x47;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  sub_516250(aiStack_44 + 1);
  piVar2 = (int4 *)PlanRideOnSprite__ctor_565840(aiStack_44 + 1);
  xStack_4 = 0x48;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanRideOnSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanRollOnGround__ctor_565a90(aiStack_44 + 1);
  xStack_4 = 0x49;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanRollOnGround__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanRunAround__ctor_565cb0(aiStack_44 + 1);
  xStack_4 = 0x4a;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanRunAround__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanRunAwayFlirt__ctor_5660f0(aiStack_44 + 1);
  xStack_4 = 0x4b;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanRunAwayFlirt__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanRunAwayFromSprite__ctor_566820(aiStack_44 + 1);
  xStack_4 = 0x4c;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanRunAwayFromSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanScarePet__ctor_566c30(aiStack_44 + 1);
  xStack_4 = 0x4d;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanScarePet__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSharpenClawsOnSprite__ctor_567400(aiStack_44 + 1);
  xStack_4 = 0x4e;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSharpenClawsOnSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSinkDrink__ctor_567ab0(aiStack_44 + 1);
  xStack_4 = 0x4f;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSinkDrink__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSleepOnSprite__ctor_567c70(aiStack_44 + 1);
  xStack_4 = 0x50;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSleepOnSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSleepTogether__ctor_568110(aiStack_44 + 1);
  xStack_4 = 0x51;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSleepTogether__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSleepWalk__ctor_568880(aiStack_44 + 1);
  xStack_4 = 0x52;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSleepWalk__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSnagHangFromSprite__ctor_568a10(aiStack_44 + 1);
  xStack_4 = 0x53;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSnagHangFromSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSniffPet__ctor_568c50(aiStack_44 + 1);
  xStack_4 = 0x54;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSniffPet__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSniffSprite__ctor_569200(aiStack_44 + 1);
  xStack_4 = 0x55;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSniffSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSnubSprite__ctor_5694e0(aiStack_44 + 1);
  xStack_4 = 0x56;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSnubSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSnubSpriteFinicky__ctor_5698f0(aiStack_44 + 1);
  xStack_4 = 0x57;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSnubSpriteFinicky__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSprayed__ctor_569e70(aiStack_44 + 1);
  xStack_4 = 0x58;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSprayed__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSpraySprite__ctor_56a030(aiStack_44 + 1);
  xStack_4 = 0x59;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSpraySprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSSBringProp__ctor_56a2a0(aiStack_44 + 1);
  xStack_4 = 0x5a;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSSBringProp__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSSIdle__ctor_56a9a0(aiStack_44 + 1);
  xStack_4 = 0x5b;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSSIdle__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanStalkAttackSprite__ctor_56abe0(aiStack_44 + 1);
  xStack_4 = 0x5c;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanStalkAttackSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanStealToy__ctor_56b3f0(aiStack_44 + 1);
  xStack_4 = 0x5d;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanStealToy__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSuckleSprite__ctor_56b6d0(aiStack_44 + 1);
  xStack_4 = 0x5e;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSuckleSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSunYourself__ctor_56bba0(aiStack_44 + 1);
  xStack_4 = 0x5f;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSunYourself__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSwatSprite__ctor_56be20(aiStack_44 + 1);
  xStack_4 = 0x60;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSwatSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanSwitchSprite__ctor_56c190(aiStack_44 + 1);
  xStack_4 = 0x61;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanSwitchSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanTossSpriteWithPet__ctor_56c9f0(aiStack_44 + 1);
  xStack_4 = 0x62;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanTossSpriteWithPet__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanTrickBounceOnSprite__ctor_56e810(aiStack_44 + 1);
  xStack_4 = 99;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanTrickBounceOnSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanTrickFetchSprite__ctor_56ec00(aiStack_44 + 1);
  xStack_4 = 100;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanTrickFetchSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanTrickPerformLeftOrRight__ctor_56ef40(aiStack_44 + 1);
  xStack_4 = 0x65;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanTrickPerformLeftOrRight__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanTrickPerformMetascript__ctor_56f150(aiStack_44 + 1);
  xStack_4 = 0x66;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanTrickPerformMetascript__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanTrickPreWait__ctor_56f2f0(aiStack_44 + 1);
  xStack_4 = 0x67;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanTrickPreWait__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanTrickSlideOnWall__ctor_56f8c0(aiStack_44 + 1);
  xStack_4 = 0x68;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanTrickSlideOnWall__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanTrickToyBalance__ctor_56fd90(aiStack_44 + 1);
  xStack_4 = 0x69;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanTrickToyBalance__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanTugOnSprite__ctor_56d020(aiStack_44 + 1);
  xStack_4 = 0x6a;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanTugOnSprite__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanWantAttention__ctor_56d4b0(aiStack_44 + 1);
  xStack_4 = 0x6b;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanWantAttention__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanWatchClouds__ctor_56d7a0(aiStack_44 + 1);
  xStack_4 = 0x6c;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanWatchClouds__dtor(aiStack_44 + 1);
  piVar2 = (int4 *)PlanWrestlePet__ctor_56d9b0(aiStack_24);
  xStack_4 = 0x6d;
  SBehaviorRegistry__RegisterPlan(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  PlanWrestlePet__dtor(aiStack_24);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066b0dc
#undef iRam0066b0d8
#undef aiStack_44
#undef aiStack_24
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5177b0 */
extern int4 __thiscall StateWaitBehindPetDoor__ctor_506000(int4 *this);
extern int4 __thiscall StateLeanOnLedge__ctor_4fda00(int4 *this);
extern int4 __thiscall StateJumpToLedge__ctor_522400(int4 *this);
extern int4 __thiscall StateBeOnLedge__ctor_522810(int4 *this);
extern int4 __thiscall StateCrawlAlongCeiling__ctor_522020(int4 *this);
extern int4 __thiscall StateSprayed__ctor_575c20(int4 *this);
extern int4 __thiscall StateCarryPetDock__ctor_4fc430(int4 *this);
extern int4 __cdecl SBehaviorRegistry__RegisterState(int4 *a1, int4 *a2);
extern int4 __thiscall StateJumpIntoBasket__ctor_4f7c30(int4 *this);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall StateGimmeSpace__ctor_50a640(int4 *this);
extern int4 __thiscall StatePetting__ctor_4d4240(int4 *this);
extern void __thiscall State__dtor(int4 *this);
extern int4 __thiscall StateSleepWalk__ctor_527c50(int4 *this);
extern int4 __thiscall StateCrawlUpEdge__ctor_521a50(int4 *this);
extern int4 __thiscall StateDroppedOntoLedge__ctor_524050(int4 *this);
extern int4 __thiscall StateStealToyAttempt__ctor_57c650(int4 *this);
extern int4 __thiscall StateMayEndPetting__ctor_4d5260(int4 *this);
extern int4 __thiscall StateTugger__ctor_57b660(int4 *this);
extern int4 __thiscall StatePainted__ctor_575e60(int4 *this);
extern int4 __thiscall StateWaitBelowHorizon__ctor_527a70(int4 *this);
extern int4 __thiscall StatePreExitPetDoor__ctor_505280(int4 *this);
extern int4 __thiscall StateBounceDock__ctor_4fba80(int4 *this);
extern int4 __thiscall StateDropped__ctor_508e90(int4 *this);
extern int4 __thiscall StateTuggee__ctor_57baa0(int4 *this);
extern int4 __thiscall StateNipper__ctor_52e8a0(int4 *this);
extern int4 __thiscall StateUpsetPetting__ctor_4d56b0(int4 *this);
extern bool __thiscall State__op(int4 *this, int4 *a1);
extern int4 __thiscall StateBounceContactDock__ctor_4fc0b0(int4 *this);
extern int4 __thiscall StateUserTugToyTugging__ctor_57c8b0(int4 *this);
extern int4 __thiscall StateMounter__ctor_4fa8c0(int4 *this);
extern int4 __thiscall StateWrestleSwitch__ctor_5826c0(int4 *this);
extern int4 __thiscall StateCatFightEnd__ctor_4fa2c0(int4 *this);
extern int4 __thiscall StateNewbornCrawl__ctor_5270d0(int4 *this);
extern int4 __thiscall StateTripAndSkid__ctor_5278e0(int4 *this);
extern int4 __thiscall StateRegrabSprite__ctor_4fd2e0(int4 *this);
extern int4 __thiscall StatePerformLocomote__ctor_524ef0(int4 *this);
extern int4 __thiscall StateHeld__ctor_507ef0(int4 *this);
extern int4 __thiscall StateLocomote__ctor_524b00(int4 *this);
extern int4 __thiscall StateEnterPetDoor__ctor_507500(int4 *this);
extern int4 __thiscall StateDroppedInBasket__ctor_4f8100(int4 *this);
extern int4 __thiscall StateDropSprite__ctor_4fcf00(int4 *this);
extern int4 __thiscall StateSnagPouncing__ctor_4f7300(int4 *this);
extern int4 __thiscall StateTuggingToSnagging__ctor_57c500(int4 *this);
extern int4 __thiscall StateWrestler__ctor_581f00(int4 *this);
extern int4 __thiscall StateSnagHanging__ctor_4f7510(int4 *this);
extern int4 __thiscall StateCatMoment__ctor_50ad10(int4 *this);
extern int4 __thiscall StateSwatting__ctor_578b10(int4 *this);
extern int4 __thiscall StateSucklingOnBack__ctor_578710(int4 *this);
extern int4 __thiscall StateSkidorJumpDock__ctor_4fc720(int4 *this);
extern int4 __thiscall StateNippee__ctor_52ed20(int4 *this);
extern int4 __thiscall StateCatFighter__ctor_4f9720(int4 *this);
extern int4 __thiscall StateExitPetDoor__ctor_506b30(int4 *this);
extern int4 __thiscall StateThrowSprite__ctor_4fd130(int4 *this);
extern int4 __thiscall StateJumpOnAndRideSprite__ctor_4fd530(int4 *this);
extern int4 __thiscall StateSniffer__ctor_4fab30(int4 *this);
extern int4 __thiscall StateTosseeCatch__ctor_4fb530(int4 *this);
extern int4 __thiscall StateEatFromHand__ctor_4fe540(int4 *this);
extern int4 __thiscall StatePeekFromBasket__ctor_4f8740(int4 *this);
extern int4 __thiscall StateEndPeekFromBasket__ctor_4f8b40(int4 *this);
extern int4 __thiscall StatePrepareForJump__ctor_521540(int4 *this);
extern int4 __thiscall StateWrestlee__ctor_582340(int4 *this);
extern int4 __thiscall StateLookAroundAtToys__ctor_50b150(int4 *this);
extern int4 __thiscall StateContactee__ctor_4fad50(int4 *this);
extern int4 __thiscall StateFailSafeState__ctor_505150(int4 *this);
extern int4 __thiscall StateAfterPetting__ctor_4d5560(int4 *this);
extern int4 __thiscall StateMayEndSwatting__ctor_579960(int4 *this);
extern int4 __thiscall StateMaltoscript__ctor_504d70(int4 *this);
extern int4 __thiscall StateSpinOnAFoot__ctor_527770(int4 *this);
extern int4 __thiscall StatePickUpSprite__ctor_4fcb80(int4 *this);
extern int4 __thiscall StateEatDrinkFromBowl__ctor_4fdf80(int4 *this);
extern int4 __thiscall State__ctor_524990(int4 *this);
extern int4 __thiscall StatePouncing__ctor_4f6d90(int4 *this);
extern int4 __thiscall StateNipToWrestle__ctor_52f190(int4 *this);
extern int4 __thiscall StateTossee__ctor_4fb390(int4 *this);
extern int4 __thiscall StateCatFightee__ctor_4f9b90(int4 *this);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __thiscall StateJumpToEdge__ctor_5217a0(int4 *this);
extern int4 __thiscall StateTugEnd__ctor_57c3a0(int4 *this);
extern int4 __thiscall StateSucklingStand__ctor_5781a0(int4 *this);
extern int4 __thiscall StateMetascript__ctor_5041b0(int4 *this);
extern int4 __thiscall StatePreStalking__ctor_4f65b0(int4 *this);
extern int4 __thiscall StateTosser__ctor_4fb1b0(int4 *this);
extern int4 __thiscall StateEatCapturedSprite__ctor_4fddc0(int4 *this);
extern int4 __thiscall StateJumpOutOfBasket__ctor_4f8dc0(int4 *this);
extern int4 __thiscall StatePotatoBug__ctor_575fd0(int4 *this);
extern int4 __thiscall StateBounceToRotation__ctor_4fc9d0(int4 *this);
extern int4 __thiscall StateCatStalking__ctor_4f67d0(int4 *this);
extern int4 __thiscall StateCatJumpToCeiling__ctor_5757d0(int4 *this);
extern int4 __thiscall XDownloadBase__SetLibraryList(int4 *this, int4 *a1);
extern int4 __thiscall StateBlendDock__ctor_4fb7e0(int4 *this);
extern int4 __thiscall StateConceive__ctor_529bf0(int4 *this);
#define iRam0066b0ec (*(int4 *)A(0x66b0ec))
#define iRam0066b0e8 (*(int4 *)A(0x66b0e8))
void __cdecl SBehaviorRegistry__RegisterDefaultStates(void);
#define aiStack_38 (*(int4 (*) [2])(_stk+0))
#define axStack_30 (*(xunknown1 (*) [16])(_stk+8))
#define aiStack_20 (*(int4 (*) [5])(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define xStack_4 (*(xunknown4 *)(_stk+52))
void __cdecl SBehaviorRegistry__RegisterDefaultStates(void)

{
  char _stk[56] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)State__ctor_524990(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5b9cc0);
  sub_45b3a0((int4)axStack_30);
  piVar2 = (int4 *)StateMetascript__ctor_5041b0(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 1;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5be0f8);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateMaltoscript__ctor_504d70(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 2;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5be108);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateLocomote__ctor_524b00(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 3;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bf180);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StatePerformLocomote__ctor_524ef0(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 4;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bf170);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateNewbornCrawl__ctor_5270d0(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 5;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bf160);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateSpinOnAFoot__ctor_527770(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 6;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bf150);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateTripAndSkid__ctor_5278e0(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 7;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bf140);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateWaitBelowHorizon__ctor_527a70(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 8;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bf130);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateHeld__ctor_507ef0(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 9;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5be168);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateDropped__ctor_508e90(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 10;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5be178);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateGimmeSpace__ctor_50a640(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0xb;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5be188);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateSleepWalk__ctor_527c50(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0xc;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bf120);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateEnterPetDoor__ctor_507500(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0xd;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5be158);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StatePreExitPetDoor__ctor_505280(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0xe;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5be128);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateWaitBehindPetDoor__ctor_506000(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0xf;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5be138);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateExitPetDoor__ctor_506b30(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0x10;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5be148);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateDroppedInBasket__ctor_4f8100(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0x11;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bddec);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateBlendDock__ctor_4fb7e0(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0x12;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bdf3c);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateBounceDock__ctor_4fba80(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0x13;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bdf4c);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateSkidorJumpDock__ctor_4fc720(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0x14;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bdf7c);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateBounceContactDock__ctor_4fc0b0(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0x15;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bdf5c);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateCarryPetDock__ctor_4fc430(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0x16;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  aiStack_38[1] = A(0x5bdf6c);
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateBounceToRotation__ctor_4fc9d0(aiStack_38 + 1);
  iVar4 = 0;
  xStack_4 = 0x17;
  if (0 < iRam0066b0ec) {
    do {
      bVar1 = State__op(piVar2,*(int4 **)(iRam0066b0e8 + iVar4 * 4));
      if (bVar1) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iRam0066b0ec);
  }
  if (iVar4 == iRam0066b0ec) {
    aiStack_38[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
    pxVar3 = (xunknown4 *)sub_4b9240(&iRam0066b0e8,(int4)aiStack_38);
    piVar2 = (int4 *)*pxVar3;
    piVar2[2] = iRam0066b0ec + -1;
    XDownloadBase__SetLibraryList(piVar2,(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StatePickUpSprite__ctor_4fcb80(aiStack_38 + 1);
  xStack_4 = 0x18;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateDropSprite__ctor_4fcf00(aiStack_38 + 1);
  xStack_4 = 0x19;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateThrowSprite__ctor_4fd130(aiStack_38 + 1);
  xStack_4 = 0x1a;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateRegrabSprite__ctor_4fd2e0(aiStack_38 + 1);
  xStack_4 = 0x1b;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateJumpOnAndRideSprite__ctor_4fd530(aiStack_38 + 1);
  xStack_4 = 0x1c;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateLeanOnLedge__ctor_4fda00(aiStack_38 + 1);
  xStack_4 = 0x1d;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StatePreStalking__ctor_4f65b0(aiStack_38 + 1);
  xStack_4 = 0x1e;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateCatStalking__ctor_4f67d0(aiStack_38 + 1);
  xStack_4 = 0x1f;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StatePouncing__ctor_4f6d90(aiStack_38 + 1);
  xStack_4 = 0x20;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateSnagPouncing__ctor_4f7300(aiStack_38 + 1);
  xStack_4 = 0x21;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateSnagHanging__ctor_4f7510(aiStack_38 + 1);
  xStack_4 = 0x22;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateLookAroundAtToys__ctor_50b150(aiStack_38 + 1);
  xStack_4 = 0x23;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateEatCapturedSprite__ctor_4fddc0(aiStack_38 + 1);
  xStack_4 = 0x24;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateEatDrinkFromBowl__ctor_4fdf80(aiStack_38 + 1);
  xStack_4 = 0x25;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateEatFromHand__ctor_4fe540(aiStack_38 + 1);
  xStack_4 = 0x26;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateJumpIntoBasket__ctor_4f7c30(aiStack_38 + 1);
  xStack_4 = 0x27;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StatePeekFromBasket__ctor_4f8740(aiStack_38 + 1);
  xStack_4 = 0x28;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateEndPeekFromBasket__ctor_4f8b40(aiStack_38 + 1);
  xStack_4 = 0x29;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateJumpOutOfBasket__ctor_4f8dc0(aiStack_38 + 1);
  xStack_4 = 0x2a;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StatePrepareForJump__ctor_521540(aiStack_38 + 1);
  xStack_4 = 0x2b;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateJumpToEdge__ctor_5217a0(aiStack_38 + 1);
  xStack_4 = 0x2c;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateCrawlUpEdge__ctor_521a50(aiStack_38 + 1);
  xStack_4 = 0x2d;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateCrawlAlongCeiling__ctor_522020(aiStack_38 + 1);
  xStack_4 = 0x2e;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateJumpToLedge__ctor_522400(aiStack_38 + 1);
  xStack_4 = 0x2f;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateBeOnLedge__ctor_522810(aiStack_38 + 1);
  xStack_4 = 0x30;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateDroppedOntoLedge__ctor_524050(aiStack_38 + 1);
  xStack_4 = 0x31;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateCatJumpToCeiling__ctor_5757d0(aiStack_38 + 1);
  xStack_4 = 0x32;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateCatMoment__ctor_50ad10(aiStack_38 + 1);
  xStack_4 = 0x33;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StatePetting__ctor_4d4240(aiStack_38 + 1);
  xStack_4 = 0x34;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateMayEndPetting__ctor_4d5260(aiStack_38 + 1);
  xStack_4 = 0x35;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateAfterPetting__ctor_4d5560(aiStack_38 + 1);
  xStack_4 = 0x36;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateUpsetPetting__ctor_4d56b0(aiStack_38 + 1);
  xStack_4 = 0x37;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateTuggingToSnagging__ctor_57c500(aiStack_38 + 1);
  xStack_4 = 0x38;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateStealToyAttempt__ctor_57c650(aiStack_38 + 1);
  xStack_4 = 0x39;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateTugger__ctor_57b660(aiStack_38 + 1);
  xStack_4 = 0x3a;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateTuggee__ctor_57baa0(aiStack_38 + 1);
  xStack_4 = 0x3b;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateTugEnd__ctor_57c3a0(aiStack_38 + 1);
  xStack_4 = 0x3c;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateUserTugToyTugging__ctor_57c8b0(aiStack_38 + 1);
  xStack_4 = 0x3d;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateSwatting__ctor_578b10(aiStack_38 + 1);
  xStack_4 = 0x3e;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateMayEndSwatting__ctor_579960(aiStack_38 + 1);
  xStack_4 = 0x3f;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateSprayed__ctor_575c20(aiStack_38 + 1);
  xStack_4 = 0x40;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StatePotatoBug__ctor_575fd0(aiStack_38 + 1);
  xStack_4 = 0x41;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StatePainted__ctor_575e60(aiStack_38 + 1);
  xStack_4 = 0x42;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateSucklingStand__ctor_5781a0(aiStack_38 + 1);
  xStack_4 = 0x43;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateSucklingOnBack__ctor_578710(aiStack_38 + 1);
  xStack_4 = 0x44;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateMounter__ctor_4fa8c0(aiStack_38 + 1);
  xStack_4 = 0x45;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateSniffer__ctor_4fab30(aiStack_38 + 1);
  xStack_4 = 0x46;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateContactee__ctor_4fad50(aiStack_38 + 1);
  xStack_4 = 0x47;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateConceive__ctor_529bf0(aiStack_38 + 1);
  xStack_4 = 0x48;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateWrestler__ctor_581f00(aiStack_38 + 1);
  xStack_4 = 0x49;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateWrestlee__ctor_582340(aiStack_38 + 1);
  xStack_4 = 0x4a;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateWrestleSwitch__ctor_5826c0(aiStack_38 + 1);
  xStack_4 = 0x4b;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateNipper__ctor_52e8a0(aiStack_38 + 1);
  xStack_4 = 0x4c;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateNippee__ctor_52ed20(aiStack_38 + 1);
  xStack_4 = 0x4d;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateNipToWrestle__ctor_52f190(aiStack_38 + 1);
  xStack_4 = 0x4e;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateTosser__ctor_4fb1b0(aiStack_38 + 1);
  xStack_4 = 0x4f;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateTossee__ctor_4fb390(aiStack_38 + 1);
  xStack_4 = 0x50;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateTosseeCatch__ctor_4fb530(aiStack_38 + 1);
  xStack_4 = 0x51;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateCatFighter__ctor_4f9720(aiStack_38 + 1);
  xStack_4 = 0x52;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateCatFightee__ctor_4f9b90(aiStack_38 + 1);
  xStack_4 = 0x53;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateCatFightEnd__ctor_4fa2c0(aiStack_38 + 1);
  xStack_4 = 0x54;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_38 + 1);
  piVar2 = (int4 *)StateFailSafeState__ctor_505150(aiStack_20);
  xStack_4 = 0x55;
  SBehaviorRegistry__RegisterState(piVar2,(int4 *)0x0);
  xStack_4 = 0xffffffff;
  State__dtor(aiStack_20);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066b0ec
#undef iRam0066b0e8
#undef aiStack_38
#undef axStack_30
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4
