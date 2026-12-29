#include "petz.h"

/* 4fa610 */
void __thiscall CharacterDebugManager__InitCharacterDebugManager(int4 *this, int4 *a1);
void __thiscall CharacterDebugManager__InitCharacterDebugManager(int4 *this, int4 *a1)

{
  this[1] = (int4)a1;
  return;
}

/* 4fa620 */
extern int4 __cdecl SBehaviorRegistry__GetGoalStringName(int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
int4 __thiscall CharacterDebugManager__GetAllGoalStrings(int4 *this, int4 *a1);
#define piStack_8 (*(int4 **)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
int4 __thiscall CharacterDebugManager__GetAllGoalStrings(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *this_00;
  int4 iVar3;
  int4 *piVar4;
  int4 **ppiVar5;
  int4 a1_00;


  
  this_00 = a1;
  a1_00 = 0;
  if (iRam0066b0c4 < 1) {
    return a1[1];
  }
  do {
    iVar3 = SBehaviorRegistry__GetGoalStringName(a1_00);
    piVar4 = (int4 *)(this_00[1] + 1);
    if (this_00[2] < (int4)piVar4) {
      piVar2 = (int4 *)(this_00[2] * 2);
      piStack_4 = piVar4;
      piStack_8 = piVar2;
      a1 = (int4 *)0x1;
      ppiVar5 = &a1;
      if (0 < (int4)piVar2) {
        ppiVar5 = &piStack_8;
      }
      if ((int4)*ppiVar5 < (int4)piVar4) {
        ppiVar5 = &piStack_4;
      }
      sub_4efa00(this_00,(int4)*ppiVar5);
    }
    iVar1 = this_00[1];
    a1_00 = a1_00 + 1;
    this_00[1] = iVar1 + 1;
    piVar4 = (int4 *)(*this_00 + -4 + (iVar1 + 1) * 4);
    *piVar4 = 0;
    *piVar4 = iVar3;
  } while (a1_00 < iRam0066b0c4);
  return this_00[1];
}
#undef iRam0066b0c4
#undef piStack_8
#undef piStack_4

/* 4fa6c0 */
extern int4 __cdecl SBehaviorRegistry__GetGoalStringName(int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
int4 __thiscall CharacterDebugManager__GetMyGoalStrings(int4 *this, int4 *a1);
#define piStack_8 (*(int4 **)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
int4 __thiscall CharacterDebugManager__GetMyGoalStrings(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *this_00;
  int4 iVar3;
  int4 *piVar4;
  int4 **ppiVar5;
  int4 a1_00;


  
  this_00 = a1;
  a1_00 = 0;
  if (iRam0066b0c4 < 1) {
    return a1[1];
  }
  do {
    if ((a1_00 < 0) || (iRam0066b0c4 <= a1_00)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int4 *)(iRam0066b0c0 + a1_00 * 4);
    }
    if ((*(int4 *)(this[1] + 0x48f8) == *(int4 *)(iVar3 + 0x24)) ||
       (*(int4 *)(iVar3 + 0x24) == 0x44454620)) {
      iVar3 = SBehaviorRegistry__GetGoalStringName(a1_00);
      piVar4 = (int4 *)(this_00[1] + 1);
      if (this_00[2] < (int4)piVar4) {
        piVar2 = (int4 *)(this_00[2] * 2);
        piStack_4 = piVar4;
        piStack_8 = piVar2;
        a1 = (int4 *)0x1;
        ppiVar5 = &a1;
        if (0 < (int4)piVar2) {
          ppiVar5 = &piStack_8;
        }
        if ((int4)*ppiVar5 < (int4)piVar4) {
          ppiVar5 = &piStack_4;
        }
        sub_4efa00(this_00,(int4)*ppiVar5);
      }
      iVar1 = this_00[1];
      this_00[1] = iVar1 + 1;
      piVar4 = (int4 *)(*this_00 + -4 + (iVar1 + 1) * 4);
      *piVar4 = 0;
      *piVar4 = iVar3;
    }
    a1_00 = a1_00 + 1;
  } while (a1_00 < iRam0066b0c4);
  return this_00[1];
}
#undef iRam0066b0c4
#undef iRam0066b0c0
#undef piStack_8
#undef piStack_4

/* 4fa7a0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall CharacterDebugManager__GetAllSprites(int4 *this, int4 a1_0, int4 a1_1, int4 x0);
void __thiscall CharacterDebugManager__GetAllSprites(int4 *this, volatile int4 a1_0, volatile int4 a1_1, int4 x0)

{
  if (a1_0 != 0) {
    PetzDelete((void *)a1_0);
  }
  return;
}

/* 4fa7c0 */
void __thiscall CharacterDebugManager__DeleteGoal(int4 *this, int4 a1);
void __thiscall CharacterDebugManager__DeleteGoal(int4 *this, int4 a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(this[1] + 0x3d50) + 0x24))))((int4)(*(int4 **)(this[1] + 0x3d50)),(int4)(a1),(int4)(((int4)(false)&0xff)!=0));
  return;
}
