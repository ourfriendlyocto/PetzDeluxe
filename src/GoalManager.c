#include "petz.h"

/* 51b170 */
extern int4 __thiscall sub_51d100(int4 *this, int4 a1);
extern int4 __thiscall sub_51ce60(int4 *this, int4 a1);
extern int4 __stdcall sub_51cfc0(int4 a1, int4 a2);
extern int4 __stdcall sub_51d0a0(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanToken__ctor_519a30(int4 *this);
extern int4 __thiscall InteractionToken__ctor_519270(int4 *this);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a2f0(int4 *this);
extern int4 __stdcall sub_51d0d0(int4 a1, int4 a2);
int4 __thiscall GoalManager__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalManager__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 *piVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = sub_463ff0(0);
  this[1] = iVar1;
  piVar5 = this + 5;
  xStack_4 = 0;
  *piVar5 = 0;
  this[6] = 0;
  this[7] = 10;
  iVar1 = sub_463ff0(0xc80);
  *piVar5 = iVar1;
  piVar4 = this + 9;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  InteractionToken__ctor_519270(piVar4);
  *piVar4 = A(0x5b883c);
  this[0x13] = -1;
  this[0x14] = -1;
  this[0x15] = -1;
  this_00 = this + 0x19;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  PlanToken__ctor_519a30(this_00);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  *piVar4 = A(0x5b8830);
  this[0x17] = 0;
  this[0x16] = 0;
  this[0x18] = 0;
  this[0x56] = 0;
  *(xunknown1 *)(this + 0x57) = 0;
  this[0x58] = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 4))))((int4)(this_00));
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  this[0x59] = iVar1;
  this[0x5a] = 0;
  this[0x5b] = 0;
  this[0x5c] = 0;
  iVar1 = sub_463ff0(0);
  this[0x5a] = iVar1;
  *this = A(0x5bf1ec);
  iVar1 = this[7];
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  if (iVar1 < 10) {
    iVar1 = sub_42e0b0(piVar5,10);
    sub_51d100(piVar5,iVar1);
  }
  iVar1 = this[6];
  if (iVar1 < 10) {
    iVar2 = 10 - iVar1;
    piVar4 = (int4 *)(iVar1 * 0x140 + *piVar5);
    piVar5 = piVar4;
    for (uVar3 = (uint4)(iVar2 * 0x140) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(xunknown1 *)piVar5 = 0;
      piVar5 = (int4 *)((int4)piVar5 + 1);
    }
    if (iVar2 != 0) {
      do {
        (*(uint1*)((char*)&xStack_4+0)) = 6;
        (*(uint1*)((char*)&xStack_4+0)) = 6;
        if (piVar4 != (int4 *)0x0) {
          GoalToken__ctor_51a2f0(piVar4);
        }
        piVar4 = piVar4 + 0x50;
        iVar2 = iVar2 + -1;
        (*(uint1*)((char*)&xStack_4+0)) = 5;
        (*(uint1*)((char*)&xStack_4+0)) = 5;
      } while (iVar2 != 0);
    }
  }
  else if (10 < iVar1) {
    sub_51d0d0(*piVar5 + 0xc80,iVar1 + -10);
  }
  piVar5 = this + 1;
  this[6] = 10;
  sub_51ce60(piVar5,0);
  iVar1 = this[2];
  if (iVar1 < 0) {
    sub_51cfc0(*piVar5 + iVar1 * 0x3c,-iVar1);
  }
  else if (0 < iVar1) {
    sub_51d0a0(*piVar5,iVar1);
  }
  this[2] = 0;
  *(xunknown1 *)(this + 8) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51baf0 */
void __thiscall GoalManager__DeleteGoal(int4 *this, int4 a1, bool a2);
void __thiscall GoalManager__DeleteGoal(int4 *this, int4 a1, bool a2)

{
  int4 iVar1;
  
  iVar1 = a1;
  while (iVar1 < 9) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x20))))((int4)(this),(int4)(iVar1 + 1),(int4)(iVar1));
    iVar1 = iVar1 + 1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1c))))((int4)(this),(int4)(9));
  if (a2) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  }
  return;
}

/* 51bb30 */
void __thiscall GoalManager__SetPlanStepStatus(int4 *this, int4 a1);
void __thiscall GoalManager__SetPlanStepStatus(int4 *this, int4 a1)

{
  *(int4 *)(this[5] + 0x74) = a1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x14))))((int4)(this));
  return;
}

/* 51bb50 */
void __thiscall GoalManager__PlanSuccess(int4 *this);
void __thiscall GoalManager__PlanSuccess(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[4] + 0x2e0))))((int4)((int4 *)this[4]));
  *(xunknown4 *)(this[5] + 0x34) = 3;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x14))))((int4)(this));
  return;
}

/* 51bb80 */
void __thiscall GoalManager__PlanFailure(int4 *this);
void __thiscall GoalManager__PlanFailure(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[4] + 0x2e0))))((int4)((int4 *)this[4]));
  *(xunknown4 *)(this[5] + 0x34) = 4;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x14))))((int4)(this));
  return;
}

/* 51bbb0 */
extern int4 __cdecl Get_EmptySprite(void);
int4 __thiscall GoalManager__GetCurrentGoalOf(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall GoalManager__GetCurrentGoalOf(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 a4)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  if (((a1 == -1) && (a4 == 0)) &&
     ((a2 == (int4 *)0x0 || (piVar1 = (int4 *)Get_EmptySprite(), a2 == piVar1)))) {
    if (a3 == (int4 *)0x0) {
      return 0;
    }
    piVar1 = (int4 *)Get_EmptySprite();
    if (a3 == piVar1) {
      return 0;
    }
  }
  iVar2 = 0;
  iVar3 = 0;
  while ((((*(int4 **)(iVar3 + 0x14 + this[5]) != a2 && (a2 != (int4 *)0x0)) &&
          (piVar1 = (int4 *)Get_EmptySprite(), a2 != piVar1)) ||
         ((((*(int4 **)(iVar3 + 0x24 + this[5]) != a3 && (a3 != (int4 *)0x0)) &&
           (piVar1 = (int4 *)Get_EmptySprite(), a3 != piVar1)) ||
          (((*(int4 *)(this[5] + iVar3 + 4) != a1 && (a1 != -1)) ||
           (*(int4 *)(this[5] + iVar3 + 0x38) < a4))))))) {
    iVar3 = iVar3 + 0x140;
    iVar2 = iVar2 + 1;
    if (0xc7f < iVar3) {
      return 0;
    }
  }
  return iVar2 * 0x140 + this[5];
}

/* 51bc80 */
void __thiscall GoalManager__SetActiveGoalStatus(int4 *this, int4 a1);
void __thiscall GoalManager__SetActiveGoalStatus(int4 *this, int4 a1)

{
  *(int4 *)(this[5] + 0x34) = a1;
  return;
}

/* 51bc90 */
extern void __cdecl WatchWindow__SetLine(int4 a1, char *a2, ...);
extern int4 __cdecl Get_EmptySprite(void);
void __thiscall GoalManager__PrintOutGoals(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall GoalManager__PrintOutGoals(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 xVar7;
  xunknown4 xVar8;


  
  piVar1 = (int4 *)this[4];
  if (piVar1[0xf39] != 0) {
    iVar6 = piVar1[0xda5];
    iVar2 = *(int4 *)(this[5] + 0x78);
    iVar2 = ((int4)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) + 1;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x304))))((int4)(piVar1),(int4)(*(int4 *)(this[5] + 0x44)));
    WatchWindow__SetLine
              (*(int4 *)(this[4] + 0x3ce4),(char *)0x0,A(0x64f5f4),(int4)piVar1 + 0x3696,
               (int4)(int2)iVar6,iVar3,iVar2);
    iVar6 = 0;
    iVar2 = 0;
    do {
      iVar3 = this[5];
      if (*(int4 *)(iVar3 + 4 + iVar2) == -1) {
        WatchWindow__SetLine(*(int4 *)(this[4] + 0x3ce4),(char *)(iVar6 + 1),A(0x64c644));
      }
      else {
        iVar4 = Get_EmptySprite();
        if ((*(int4 *)(iVar3 + iVar2 + 0x14) == iVar4) &&
           (iVar3 = this[5], iVar4 = Get_EmptySprite(), *(int4 *)(iVar3 + iVar2 + 0x24) == iVar4)) {
          iVar3 = *(int4 *)(this[5] + 4 + iVar2);
          if (iVar3 < 0) {
            iVar3 = A(0x658824);
          }
          else {
            iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x300))))((int4)((int4 *)this[4]),(int4)(iVar3));
          }
          WatchWindow__SetLine
                    (*(int4 *)(this[4] + 0x3ce4),(char *)(iVar6 + 1),A(0x64f5e8),iVar6,
                     *(xunknown4 *)(this[5] + 0x38 + iVar2),iVar3);
        }
        else {
          iVar3 = this[5];
          iVar4 = Get_EmptySprite();
          if (*(int4 *)(iVar3 + iVar2 + 0x24) == iVar4) {
            iVar3 = *(int4 *)(this[5] + iVar2 + 0x14);
            if (iVar3 == 0) {
              iStack_8 = A(0x658824);
            }
            else {
              iStack_8 = iVar3 + 0x3696;
            }
            iVar3 = *(int4 *)(this[5] + iVar2 + 4);
            if (iVar3 < 0) {
              iVar3 = A(0x658824);
            }
            else {
              iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x300))))((int4)((int4 *)this[4]),(int4)(iVar3));
            }
            xVar8 = *(xunknown4 *)(this[5] + 0x38 + iVar2);
            xVar7 = A(0x64f5d8);
          }
          else {
            iVar3 = this[5];
            iVar5 = Get_EmptySprite();
            iVar4 = this[5];
            if (*(int4 *)(iVar3 + iVar2 + 0x14) != iVar5) {
              iVar3 = *(int4 *)(iVar4 + 0x24 + iVar2);
              if (iVar3 == 0) {
                iStack_8 = A(0x658824);
              }
              else {
                iStack_8 = iVar3 + 0x3696;
              }
              iVar3 = *(int4 *)(iVar4 + iVar2 + 0x14);
              if (iVar3 == 0) {
                iStack_4 = A(0x658824);
              }
              else {
                iStack_4 = iVar3 + 0x3696;
              }
              iVar3 = *(int4 *)(iVar4 + iVar2 + 4);
              if (iVar3 < 0) {
                iVar3 = A(0x658824);
              }
              else {
                iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x300))))((int4)((int4 *)this[4]),(int4)(iVar3));
              }
              WatchWindow__SetLine
                        (*(int4 *)(this[4] + 0x3ce4),(char *)(iVar6 + 1),A(0x64f5ac),iVar6,
                         *(xunknown4 *)(this[5] + 0x38 + iVar2),iVar3,iStack_4,iStack_8);
              goto code_r0x0051bee6;
            }
            iVar3 = *(int4 *)(iVar4 + 0x24 + iVar2);
            if (iVar3 == 0) {
              iStack_8 = A(0x658824);
            }
            else {
              iStack_8 = iVar3 + 0x3696;
            }
            iVar3 = *(int4 *)(iVar4 + iVar2 + 4);
            if (iVar3 < 0) {
              iVar3 = A(0x658824);
            }
            else {
              iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x300))))((int4)((int4 *)this[4]),(int4)(iVar3));
            }
            xVar8 = *(xunknown4 *)(this[5] + 0x38 + iVar2);
            xVar7 = A(0x64f5c4);
          }
          WatchWindow__SetLine
                    (*(int4 *)(this[4] + 0x3ce4),(char *)(iVar6 + 1),xVar7,iVar6,xVar8,iVar3,
                     iStack_8);
        }
      }
code_r0x0051bee6:
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + 0x140;
    } while (iVar2 < 0xc80);
  }
  return;
}
#undef iStack_8
#undef iStack_4

/* 51bf10 */
void __thiscall GoalManager__SetGoalProcessing(int4 *this, bool a1);
void __thiscall GoalManager__SetGoalProcessing(int4 *this, bool a1)

{
  if ((a1 != (bool)(char)this[8]) && (*(bool *)(this + 8) = a1, a1)) {
    if (*(char *)(this[5] + 0x138) != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)(0),(int4)(((int4)(true)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x14))))((int4)(this));
      return;
    }
    if (*(int4 *)(this[5] + 4) != -1) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5c))))((int4)(this),(int4)(2));
    }
  }
  return;
}

/* 51bf60 */
extern int4 __cdecl Get_EmptySprite(void);
void __thiscall GoalManager__DeleteAllGoalsWithSprite(int4 *this, int4 *a1, bool a2);
void __thiscall GoalManager__DeleteAllGoalsWithSprite(int4 *this, int4 *a1, bool a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  if ((a1 != (int4 *)0x0) && (piVar1 = (int4 *)Get_EmptySprite(), a1 != piVar1)) {
    piVar1 = (int4 *)this[4];
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x358))))((int4)(piVar1),(int4)((int4)piVar1));
    if (((char)iVar2 == '\0') || (a2)) {
      iVar2 = 0;
      iVar4 = 0;
      if (0 < this[6]) {
        do {
          iVar3 = iVar2 * 0x140 + this[5];
          if (*(int4 *)(iVar3 + 4) == -1) {
            return;
          }
          if (10 < iVar4) {
            return;
          }
          if ((((*(int4 **)(iVar3 + 0x14) == a1) || (*(int4 **)(iVar3 + 0x24) == a1)) ||
              (*(int4 **)(iVar3 + 0x54) == a1)) || (*(int4 **)(iVar3 + 100) == a1)) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)(iVar2),(int4)(((int4)(false)&0xff)!=0));
            iVar2 = -1;
            iVar4 = iVar4 + 1;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < this[6]);
      }
    }
  }
  return;
}

/* 51bfe0 */
void __thiscall GoalManager__DeleteAllGoalsBeyondIndex(int4 *this, int4 a1, bool a2);
void __thiscall GoalManager__DeleteAllGoalsBeyondIndex(int4 *this, int4 a1, bool a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  piVar1 = (int4 *)this[4];
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x358))))((int4)(piVar1),(int4)((int4)piVar1));
  if (((char)iVar2 == '\0') || (a2)) {
    iVar2 = 9;
    if (a1 < 9) {
      iVar3 = 0xb40;
      do {
        if (*(int4 *)(iVar3 + 4 + this[5]) != -1) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)(iVar2),(int4)(((int4)(false)&0xff)!=0));
        }
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 + -0x140;
      } while (a1 < iVar2);
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  }
  return;
}

/* 51c040 */
void __thiscall GoalManager__TrimGoals(int4 *this, int4 a1, int4 a2);
void __thiscall GoalManager__TrimGoals(int4 *this, int4 a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar4 = -1;
  iVar3 = 0;
  iVar2 = 1;
  piVar1 = (int4 *)(this[5] + 0x178);
  do {
    if (*piVar1 == a1) {
      if (iVar4 == -1) {
        iVar4 = iVar2;
      }
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0x50;
  } while (iVar2 < 10);
  iVar2 = (iVar3 - a2) + iVar4;
  for (; iVar4 < iVar2; iVar4 = iVar4 + 1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)(iVar4),(int4)(((int4)(true)&0xff)!=0));
  }
  return;
}

/* 51c0a0 */
bool __thiscall GoalManager__GetGoalFromHistory(int4 *this, int4 a1, int4 *a2);
bool __thiscall GoalManager__GetGoalFromHistory(int4 *this, int4 a1, int4 *a2)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  if (0 < this[0x5b]) {
    piVar2 = (int4 *)(this[0x5a] + 4);
    do {
      if (*piVar2 == a1) {
        *a2 = *(int4 *)(this[0x5a] + 8 + iVar1 * 0xc);
        return true;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < this[0x5b]);
  }
  return false;
}

/* 51c0f0 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall GoalHistoryToken__ctor_51b100(int4 *this);
extern int4 __thiscall sub_51d3f0(int4 *this, int4 a1);
void __thiscall GoalManager__SetGoalHistory(int4 *this, int4 a1, int4 *a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall GoalManager__SetGoalHistory(int4 *this, int4 a1, int4 *a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar4;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = 0;
  if (0 < this[0x5b]) {
    piVar3 = (int4 *)(this[0x5a] + 4);
    do {
      if (*piVar3 == a1) {
        *(int4 *)(this[0x5a] + 8 + iVar1 * 0xc) = *a2;
        goto code_r0x0051c1b4;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar1 < this[0x5b]);
  }
  iVar1 = *a2;
  iVar2 = this[0x5b];
  piVar3 = this + 0x5a;
  xStack_4 = 0;
  if (this[0x5c] < iVar2 + 1) {
    iVar2 = sub_42e0b0(piVar3,iVar2 + 1);
    sub_51d3f0(piVar3,iVar2);
  }
  iVar2 = this[0x5b];
  this[0x5b] = iVar2 + 1;
  piVar3 = (int4 *)(*piVar3 + -0xc + (iVar2 + 1) * 0xc);
  *piVar3 = 0;
  piVar3[1] = 0;
  piVar3[2] = 0;
  iVar2 = 0;
  this_00 = piVar3;
  do {
    if (this_00 != (int4 *)0x0) {
      GoalHistoryToken__ctor_51b100(this_00);
    }
    this_00 = this_00 + 3;
    bVar4 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar4);
  piVar3[2] = iVar1;
  piVar3[1] = a1;
code_r0x0051c1b4:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51c1f0 */
#define pcRam005a740c (*(code **)A(0x5a740c))
bool __thiscall GoalManager__DidGoalRecently(int4 *this, int4 a1, int4 a2);
bool __thiscall GoalManager__DidGoalRecently(int4 *this, int4 a1, int4 a2)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  float8 fVar5;
  
  pcVar1 = pcRam005a740c;
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iVar2 = 0;
  if (0 < this[0x5b]) {
    piVar4 = (int4 *)(this[0x5a] + 4);
    do {
      if (*piVar4 == a1) {
        iVar2 = *(int4 *)(this[0x5a] + 8 + iVar2 * 0xc);
        iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        fVar5 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar3),(int4)(iVar2));
        if ((int4)fVar5 < a2) {
          return true;
        }
        return false;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 3;
    } while (iVar2 < this[0x5b]);
  }
  return false;
}
#undef pcRam005a740c

/* 51b370 */
void __thiscall GoalManager__NewResetToDoList(int4 *this);
void __thiscall GoalManager__NewResetToDoList(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = this[2];
  piVar1 = (int4 *)this[1];
  if (iVar2 == 0) {
    this[2] = 0;
    return;
  }
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(0));
    piVar1 = piVar1 + 0xf;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  this[2] = 0;
  return;
}

/* 51b3d0 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall GoalManager__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall GoalManager__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5bf1ec);
  iVar1 = this[0x5b];
  piVar2 = (int4 *)this[0x5a];
  iStack_4 = 2;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[0x5a] != (void *)0x0) {
    PetzDelete((void *)this[0x5a]);
    this[0x5a] = 0;
  }
  this[9] = A(0x5b8830);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  this[0x19] = A(0x5b8824);
  XDLink__dtor(this + 0x52);
  XDLink__dtor(this + 0x4d);
  XDLink__dtor(this + 0x49);
  BehaviorToken__dtor(this + 0x19);
  this[9] = A(0x5b87c8);
  XDLink__dtor(this + 0xf);
  XDLink__dtor(this + 0xb);
  iVar1 = this[6];
  piVar2 = (int4 *)this[5];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0x50;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[5] != (void *)0x0) {
    PetzDelete((void *)this[5]);
    this[5] = 0;
  }
  iVar1 = this[2];
  piVar2 = (int4 *)this[1];
  iStack_4 = 0xffffffff;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0xf;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 51b510 */
void __thiscall GoalManager__InitGoalManager(int4 *this, int4 *a1);
void __thiscall GoalManager__InitGoalManager(int4 *this, int4 *a1)

{
  this[4] = (int4)a1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  return;
}

/* 51b520 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall GoalManager__SetGoalHistory(int4 *this, int4 a1, int4 *a2);
void __thiscall GoalManager__UpdateGoals(int4 *this);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall GoalManager__UpdateGoals(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;

  
  piStack_4 = this;
  if ((char)this[8] != '\0') {
    iVar2 = this[5];
    if (*(int4 *)(iVar2 + 4) == -1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[4] + 0x2d8))))((int4)((int4 *)this[4]));
    }
    else if ((*(int4 *)(iVar2 + 0x38) == 0x3c) || (*(int4 *)(iVar2 + 0x38) == 0x32)) {
      *(xunknown4 *)(iVar2 + 0x38) = 0x4b;
    }
    if (((*(int4 *)(this[5] + 4) != -1) && (piVar1 = (int4 *)this[4], 0 < piVar1[0xce3])) &&
       (*(int4 *)(this[5] + 4) != piVar1[0xf38])) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x134))))((int4)(piVar1));
      if ((char)iVar2 == '\0') {
        iVar2 = this[4];
        *(xunknown1 *)(iVar2 + 0x3388) = 0;
        *(xunknown1 *)(iVar2 + 0x3389) = 1;
        *(xunknown4 *)(this[4] + 0x3ce0) = 0xffffffff;
      }
    }
    iVar2 = this[5];
    if (*(int4 *)(iVar2 + 0x34) == 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar2 + 0x40) + 4))))((int4)((int4 *)(iVar2 + 0x40)));
      sub_481e80((int4 *)(this[5] + 0x48),*(int4 *)(this[5] + 0x14));
      sub_481e80((int4 *)(this[5] + 0x58),*(int4 *)(this[5] + 0x24));
      piStack_4 = (int4 *)((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
      iVar2 = this[5];
      GoalManager__SetGoalHistory(this,*(int4 *)(iVar2 + 4),(int4 *)&piStack_4);
    }
    else if (*(int4 *)(iVar2 + 0x34) == 2) {
      *(xunknown4 *)(iVar2 + 0x34) = 1;
      iVar2 = *(int4 *)(this[5] + 0x8c);
      if (iVar2 != -1) {
        *(int4 *)(this[5] + 0x78) = iVar2;
      }
      *(xunknown4 *)(this[5] + 0x74) = 2;
    }
    iVar2 = this[5];
    if (*(int4 *)(iVar2 + 0x34) != 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x2f4))))((int4)((int4 *)this[4]),(int4)(*(int4 *)(iVar2 + 4)),(int4)(iVar2));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    }
    if (*(int4 *)(this[5] + 0x34) == 0) {
      *(xunknown4 *)(this[5] + 0x34) = 1;
    }
    iVar2 = this[5];
    if (*(int4 *)(iVar2 + 0x34) == 5) {
      iVar2 = *(int4 *)(iVar2 + 4);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)(0),(int4)(((int4)(true)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x2dc))))((int4)((int4 *)this[4]),(int4)(iVar2));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x14))))((int4)(this));
      return;
    }
    if (*(int4 *)(iVar2 + 0x34) == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x50))))((int4)(this),(int4)((int4 *)(iVar2 + 0x40)));
    }
  }
  return;
}
#undef piStack_4

/* 51b690 */
void __thiscall GoalManager__ClearGoal(int4 *this, int4 a1);
void __thiscall GoalManager__ClearGoal(int4 *this, int4 a1)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)(this[5] + a1 * 0x140);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1));
  return;
}

/* 51b6b0 */
extern int4 __thiscall PlanToken__op(int4 *this, int4 *a1);
void __thiscall GoalManager__CopyGoal(int4 *this, int4 a1, int4 a2);
void __thiscall GoalManager__CopyGoal(int4 *this, int4 a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar3 = a1 * 0x140 + this[5];
  iVar4 = a2 * 0x140 + this[5];
  piVar1 = (int4 *)(iVar4 + 8);
  *(xunknown4 *)(iVar4 + 4) = *(xunknown4 *)(iVar3 + 4);
  iVar2 = *(int4 *)(iVar3 + 0x14);
  if (iVar2 != *(int4 *)(iVar4 + 0x14)) {
    if (*(int4 **)(iVar4 + 0xc) != piVar1) {
      (*(int4 **)(iVar4 + 0xc))[2] = *(int4 *)(iVar4 + 0x10);
      *(xunknown4 *)(*(int4 *)(iVar4 + 0x10) + 4) = *(xunknown4 *)(iVar4 + 0xc);
      *(int4 **)(iVar4 + 0x10) = piVar1;
      *(int4 **)(iVar4 + 0xc) = piVar1;
    }
    *(int4 *)(iVar4 + 0x14) = iVar2;
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
    }
  }
  iVar2 = *(int4 *)(iVar3 + 0x24);
  piVar1 = (int4 *)(iVar4 + 0x18);
  if (iVar2 != *(int4 *)(iVar4 + 0x24)) {
    if (*(int4 **)(iVar4 + 0x1c) != piVar1) {
      (*(int4 **)(iVar4 + 0x1c))[2] = *(int4 *)(iVar4 + 0x20);
      *(xunknown4 *)(*(int4 *)(iVar4 + 0x20) + 4) = *(xunknown4 *)(iVar4 + 0x1c);
      *(int4 **)(iVar4 + 0x20) = piVar1;
      *(int4 **)(iVar4 + 0x1c) = piVar1;
    }
    *(int4 *)(iVar4 + 0x24) = iVar2;
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
    }
  }
  *(xunknown4 *)(iVar4 + 0x28) = *(xunknown4 *)(iVar3 + 0x28);
  *(xunknown4 *)(iVar4 + 0x2c) = *(xunknown4 *)(iVar3 + 0x2c);
  *(xunknown4 *)(iVar4 + 0x30) = *(xunknown4 *)(iVar3 + 0x30);
  *(xunknown4 *)(iVar4 + 0x34) = *(xunknown4 *)(iVar3 + 0x34);
  *(xunknown4 *)(iVar4 + 0x38) = *(xunknown4 *)(iVar3 + 0x38);
  *(xunknown4 *)(iVar4 + 0x3c) = *(xunknown4 *)(iVar3 + 0x3c);
  PlanToken__op((int4 *)(iVar4 + 0x40),(int4 *)(iVar3 + 0x40));
  *(xunknown4 *)(iVar4 + 0x134) = *(xunknown4 *)(iVar3 + 0x134);
  *(xunknown1 *)(iVar4 + 0x138) = *(xunknown1 *)(iVar3 + 0x138);
  *(xunknown4 *)(iVar4 + 0x13c) = *(xunknown4 *)(iVar3 + 0x13c);
  return;
}

/* 51b7c0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall PlanToken__op(int4 *this, int4 *a1);
extern int4 __thiscall InteractionToken__op(int4 *this, int4 *a1);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
void __thiscall GoalManager__AddGoal(int4 *this, int4 *a1);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall GoalManager__AddGoal(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;

  
  bVar2 = false;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[4] + 0x310))))((int4)((int4 *)this[4]));
  if ((((char)iVar3 != '\0') && (a1[0xe] != 100)) || (iStack_4 = a1[0xe], iStack_4 == 0)) {
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x2e4))))((int4)((int4 *)this[4]),(int4)(a1[1]),(int4)((int4)&iStack_4),(int4)(a1[5]),(int4)(a1[9]));
  iVar3 = 0;
  iVar5 = 0;
  do {
    iVar4 = *(int4 *)(iVar5 + 4 + this[5]);
    if (((iVar4 == a1[1]) && (*(int4 *)(iVar5 + this[5] + 0x14) == a1[5])) && (iVar4 != 10)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x24))))((int4)(this),(int4)(iVar3),(int4)(((int4)(false)&0xff)!=0));
    }
    iVar5 = iVar5 + 0x140;
    iVar3 = iVar3 + 1;
  } while (iVar5 < 0xc80);
  iVar5 = 0;
  iVar3 = 0;
  while (((iStack_4 < 0x62 || (iStack_4 < *(int4 *)(iVar3 + 0x38 + this[5]))) &&
         (iStack_4 <= *(int4 *)(iVar3 + 0x38 + this[5])))) {
    iVar3 = iVar3 + 0x140;
    iVar5 = iVar5 + 1;
    if (0xc7f < iVar3) {
code_r0x0051b892:
      AffinityDescriptor__dtor((int4 *)a1[1]);
      return;
    }
  }
  if (iVar5 < 10) {
    iVar3 = iVar5 * 0x140;
    if (*(int4 *)(this[5] + 0x34 + iVar3) == 1) {
      *(xunknown4 *)(this[5] + 0x34 + iVar3) = 2;
      piVar1 = (int4 *)(this[5] + iVar3);
      iVar4 = *(int4 *)(this[5] + 4 + iVar3);
      if ((iVar4 < 0) || (iRam0066b0c4 <= iVar4)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int4 *)(iRam0066b0c0 + iVar4 * 4);
      }
      if (*(char *)(iVar4 + 0x16) != '\0') {
        InteractionToken__op(this + 9,piVar1);
        this[0x13] = piVar1[10];
        this[0x14] = piVar1[0xb];
        this[0x15] = piVar1[0xc];
        this[0x16] = piVar1[0xd];
        this[0x17] = piVar1[0xe];
        this[0x18] = piVar1[0xf];
        PlanToken__op(this + 0x19,piVar1 + 0x10);
        this[0x56] = piVar1[0x4d];
        *(char *)(this + 0x57) = (char)piVar1[0x4e];
        this[0x58] = piVar1[0x4f];
        iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        this[0x59] = iVar4;
      }
    }
    if ((iVar5 == 0) && (*(char *)(this[5] + 0x138) != '\0')) {
      bVar2 = true;
    }
    else {
      iVar4 = 8;
      if (iVar5 < 9) {
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x20))))((int4)(this),(int4)(iVar4),(int4)(iVar4 + 1));
          iVar4 = iVar4 + -1;
        } while (iVar5 <= iVar4);
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1c))))((int4)(this),(int4)(iVar5));
    *(int4 *)(this[5] + 4 + iVar3) = a1[1];
    *(int4 *)(this[5] + 0x38 + iVar3) = iStack_4;
    iVar4 = a1[5];
    piVar1 = (int4 *)(this[5] + 8 + iVar3);
    if (iVar4 != *(int4 *)(this[5] + 0x14 + iVar3)) {
      if ((int4 *)piVar1[1] != piVar1) {
        ((int4 *)piVar1[1])[2] = piVar1[2];
        *(int4 *)(piVar1[2] + 4) = piVar1[1];
        piVar1[2] = (int4)piVar1;
        piVar1[1] = (int4)piVar1;
      }
      piVar1[3] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
    }
    iVar4 = a1[9];
    piVar1 = (int4 *)(this[5] + 0x18 + iVar3);
    if (iVar4 != *(int4 *)(this[5] + 0x24 + iVar3)) {
      if ((int4 *)piVar1[1] != piVar1) {
        ((int4 *)piVar1[1])[2] = piVar1[2];
        *(int4 *)(piVar1[2] + 4) = piVar1[1];
        piVar1[2] = (int4)piVar1;
        piVar1[1] = (int4)piVar1;
      }
      piVar1[3] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
    }
    *(int4 *)(this[5] + 0x28 + iVar3) = a1[10];
    *(int4 *)(this[5] + 0x2c + iVar3) = a1[0xb];
    *(int4 *)(this[5] + 0x30 + iVar3) = a1[0xc];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(0x32),(int4)(2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(0x19),(int4)(2));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    if (iVar5 != 0) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[4] + 0x2e0))))((int4)((int4 *)this[4]));
    if ((bVar2) &&
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x2dc))))((int4)((int4 *)this[4]),(int4)(*(int4 *)(this[5] + 4))),
       (char)iVar3 != '\0')) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x14))))((int4)(this));
    return;
  }
  goto code_r0x0051b892;
}
#undef iRam0066b0c4
#undef iRam0066b0c0
#undef iStack_4

/* 51cd20 */
void __thiscall GoalManager__MoveToPhase(int4 *this, int4 *a1, int4 a2);
void __thiscall GoalManager__MoveToPhase(int4 *this, int4 *a1, int4 a2)

{
  uint4 uVar1;
  
  uVar1 = a1[0xe] & 0x80000003;
  if ((int4)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
  }
  a1[0xe] = (a1[0xe] - uVar1) + a2;
  return;
}

/* 51cd50 */
void __thiscall GoalManager__SetupGoToStep(int4 *this, int4 *a1, int4 a2);
void __thiscall GoalManager__SetupGoToStep(int4 *this, int4 *a1, int4 a2)

{
  if (((int4)(a2 + (a2 >> 0x1f & 3U)) >> 2) + 1 !=
      ((int4)(a1[0xe] + (a1[0xe] >> 0x1f & 3U)) >> 2) + 1) {
    a1[0x12] = 0;
    a1[0x10] = 0;
  }
  a1[0xe] = a2;
  a1[0xd] = 2;
  a1[0x13] = -1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x50))))((int4)(this),(int4)((int4)a1));
  return;
}

/* 51c260 */
extern int4 __cdecl Get_EmptySprite(void);
extern bool __thiscall Personality__DoIKnowOfSprite(int4 *this, int4 *a1);
void __thiscall GoalManager__SearchAndAddGoal(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4, bool a5);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define piStack_10 (*(int4 **)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall GoalManager__SearchAndAddGoal(int4 *this, int4 a1, int4 a2, int4 *a3, int4 *a4, bool a5)

{
  char _stk[28] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)this[4];
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x908))))((int4)(piVar3));
  if (iVar2 != 0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x908))))((int4)(piVar3));
    if (*(char *)(iVar2 + 0x17) != '\0') goto code_r0x0051c43a;
  }
  if (a3 != (int4 *)0x0) {
    piVar3 = (int4 *)Get_EmptySprite();
    if ((a3 != piVar3) && (!a5)) {
      piStack_14 = &iStack_1c;
      piStack_18 = &iStack_1c;
      iVar2 = a3[0x4c];
      iStack_1c = A(0x5b57ec);
      piStack_10 = a3;
      iVar2 = *(int4 *)(iVar2 + 4);
      xStack_4 = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_1c),(int4)(iVar2 + 0x130 + (int4)a3));
      piVar4 = (int4 *)this[4];
      piVar3 = &iStack_1c;
      xStack_4 = 1;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x2ec))))((int4)(piVar4));
      bVar1 = Personality__DoIKnowOfSprite(piVar4,piVar3);
      xStack_4 = 0xffffffff;
      if (piStack_18 != &iStack_1c) {
        piStack_18[2] = (int4)piStack_14;
        piStack_14[1] = (int4)piStack_18;
      }
      if (!bVar1) goto code_r0x0051c43a;
    }
  }
  if (a4 != (int4 *)0x0) {
    piVar3 = (int4 *)Get_EmptySprite();
    if (a4 != piVar3) {
      piStack_14 = &iStack_1c;
      piStack_18 = &iStack_1c;
      iVar2 = a4[0x4c];
      iStack_1c = A(0x5b57ec);
      piStack_10 = a4;
      iVar2 = *(int4 *)(iVar2 + 4);
      xStack_4 = 2;
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_1c),(int4)(iVar2 + 0x130 + (int4)a4));
      piVar4 = (int4 *)this[4];
      piVar3 = &iStack_1c;
      xStack_4 = 3;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x2ec))))((int4)(piVar4));
      bVar1 = Personality__DoIKnowOfSprite(piVar4,piVar3);
      xStack_4 = 0xffffffff;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        piStack_18[2] = (int4)piStack_14;
        piStack_14[1] = (int4)piStack_18;
        piStack_14 = &iStack_1c;
        piStack_18 = &iStack_1c;
      }
      if (!bVar1) goto code_r0x0051c43a;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40))))((int4)(this),(int4)(a1),(int4)(a2),(int4)(a3),(int4)(a4));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x48))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
code_r0x0051c43a:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51c880 */
bool __thiscall GoalManager__NewAlreadyDoingSomethingOnToDoList(int4 *this);
#define bStack_9 (*(bool *)(_stk+3))
#define iStack_8 (*(int4 *)(_stk+4))
bool __thiscall GoalManager__NewAlreadyDoingSomethingOnToDoList(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;


  
  bStack_9 = false;
  iStack_8 = 0;
  if (0 < this[2]) {
    piVar2 = (int4 *)(this[1] + 0x38);
    do {
      if (*(int4 *)(this[5] + 0x38) < *piVar2) {
        return false;
      }
      iVar3 = 10;
      piVar1 = (int4 *)(this[5] + 0x38);
      do {
        if ((((piVar2[-0xd] == piVar1[-0xd]) && (*piVar2 <= *piVar1)) && (piVar2[-9] == piVar1[-9]))
           && (piVar2[-5] == piVar1[-5])) {
          bStack_9 = true;
        }
        piVar1 = piVar1 + 0x50;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iStack_8 = iStack_8 + 1;
      piVar2 = piVar2 + 0xf;
    } while (iStack_8 < this[2]);
  }
  return bStack_9;
}
#undef bStack_9
#undef iStack_8

/* 51c910 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall sub_51cb80(int4 *this);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern int4 __thiscall InteractionToken__ctor_519270(int4 *this);
extern void __thiscall PlanToken__InternalInitialize(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall GoalManager__NewAddGoalFromToDoList(int4 *this, bool a1);
#define iStack_14c (*(int4 *)(_stk+0))
#define xStack_148 (*(xunknown4 *)(_stk+4))
#define aiStack_144 (*(int4 (*) [4])(_stk+8))
#define aiStack_134 (*(int4 (*) [4])(_stk+24))
#define xStack_124 (*(xunknown4 *)(_stk+40))
#define xStack_120 (*(xunknown4 *)(_stk+44))
#define xStack_11c (*(xunknown4 *)(_stk+48))
#define xStack_118 (*(xunknown4 *)(_stk+52))
#define xStack_114 (*(xunknown4 *)(_stk+56))
#define xStack_110 (*(xunknown4 *)(_stk+60))
#define aiStack_10c (*(int4 (*) [10])(_stk+64))
#define xStack_e4 (*(xunknown4 *)(_stk+104))
#define xStack_e0 (*(xunknown4 *)(_stk+108))
#define xStack_dc (*(xunknown4 *)(_stk+112))
#define aiStack_bc (*(int4 (*) [28])(_stk+144))
#define aiStack_4c (*(int4 (*) [4])(_stk+256))
#define aiStack_3c (*(int4 (*) [5])(_stk+272))
#define aiStack_28 (*(int4 (*) [4])(_stk+292))
#define xStack_18 (*(xunknown4 *)(_stk+308))
#define xStack_14 (*(xunknown1 *)(_stk+312))
#define xStack_10 (*(xunknown4 *)(_stk+316))
#define xStack_c (*(xunknown4 *)(_stk+320))
#define xStack_8 (*(xunknown4 *)(_stk+324))
#define xStack_4 (*(xunknown4 *)(_stk+328))
void __thiscall GoalManager__NewAddGoalFromToDoList(int4 *this, bool a1)

{
  char _stk[332] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *this_00;
  int4 *this_01;
  int4 iVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = this[2];
  if ((iVar1 != 0) && (iVar5 = 0, 0 < iVar1)) {
    piVar3 = (int4 *)(this[1] + 0x34);
    iVar6 = iVar1;
    do {
      iVar4 = *piVar3;
      piVar3 = piVar3 + 0xf;
      iVar5 = iVar5 + iVar4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (0 < iVar5) {
      iVar6 = rand2(0,iVar5);
      iVar5 = -1;
      iVar7 = 0;
      iVar4 = 0;
      do {
        if (iVar5 != -1) break;
        iVar2 = *(int4 *)(this[1] + 0x34 + iVar4);
        if ((iVar2 < iVar6) || (iVar2 == 0)) {
          iVar6 = iVar6 - iVar2;
        }
        else {
          iVar5 = iVar7;
        }
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 0x3c;
      } while (iVar7 < iVar1);
      xStack_148 = *(xunknown4 *)(this[1] + 4 + iVar5 * 0x3c);
      iVar1 = this[1] + iVar5 * 0x3c;
      sub_4ff830(aiStack_144,iVar1 + 8);
      xStack_4 = 0;
      sub_4ff830(aiStack_134,iVar1 + 0x18);
      iStack_14c = A(0x5b87c8);
      xStack_124 = *(xunknown4 *)(iVar1 + 0x28);
      xStack_120 = *(xunknown4 *)(iVar1 + 0x2c);
      xStack_11c = *(xunknown4 *)(iVar1 + 0x30);
      iStack_14c = A(0x5b883c);
      xStack_4 = 1;
      InteractionToken__ctor_519270(aiStack_10c);
      aiStack_10c[0] = A(0x5b883c);
      xStack_e4 = 0xffffffff;
      xStack_e0 = 0xffffffff;
      xStack_dc = 0xffffffff;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      sub_51cb80(aiStack_bc);
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      aiStack_10c[0] = A(0x5b8824);
      PlanToken__InternalInitialize(aiStack_10c);
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
      iStack_14c = A(0x5b8830);
      xStack_114 = 0;
      xStack_118 = 0;
      xStack_110 = 0;
      xStack_18 = 0;
      xStack_14 = 0;
      xStack_10 = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(aiStack_10c[0] + 4))))((int4)(aiStack_10c));
      xStack_114 = *(xunknown4 *)(iVar1 + 0x38);
      iVar1 = *this;
      xStack_4 = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x10))))((int4)(this),(int4)(&iStack_14c));
      xStack_4 = 0xffffffff;
      iStack_14c = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      aiStack_28[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_28);
      XDLink__dtor(aiStack_3c);
      XDLink__dtor(aiStack_4c);
      aiStack_10c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_10c);
      iStack_14c = A(0x5b87c8);
      aiStack_134[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_134);
      XDLink__dtor(aiStack_144);
      AffinityDescriptor__dtor(this_00);
      AffinityDescriptor__dtor(this_01);
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_14c
#undef xStack_148
#undef aiStack_144
#undef aiStack_134
#undef xStack_124
#undef xStack_120
#undef xStack_11c
#undef xStack_118
#undef xStack_114
#undef xStack_110
#undef aiStack_10c
#undef xStack_e4
#undef xStack_e0
#undef xStack_dc
#undef aiStack_bc
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51cbd0 */
void __thiscall GoalManager__UpdatePlan(int4 *this, int4 *a1);
void __thiscall GoalManager__UpdatePlan(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  bool bVar4;
  
  iVar1 = a1[0x11];
  iVar2 = a1[0xe];
  a1[0x11] = iVar1 + 1;
  a1[0xf] = (iVar1 + 1) / 0x14;
  iVar1 = a1[0x12];
  a1[0x12] = iVar1 + 1;
  a1[0x10] = (iVar1 + 1) / 0x14;
  switch(a1[0xd]) {
  case 0:
    a1[0xe] = 0;
    break;
  case 2:
    a1[0xd] = 1;
    if (a1[0x13] == -1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 100))))((int4)(this),(int4)(a1),(int4)(0));
    }
    else {
      a1[0xe] = a1[0x13];
      a1[0x12] = 0;
      a1[0x10] = 0;
    }
    break;
  case 3:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 100))))((int4)(this),(int4)(a1),(int4)(2));
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 100))))((int4)(this),(int4)(a1),(int4)(3));
    break;
  case 5:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x60))))((int4)(this),(int4)(a1));
    a1[0xd] = 1;
    a1[0x13] = -1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x2f8))))((int4)((int4 *)this[4]),(int4)((int4)a1));
  uVar3 = a1[0xe] & 0x80000003;
  bVar4 = uVar3 == 0;
  if ((int4)uVar3 < 0) {
    bVar4 = (uVar3 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar4) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 100))))((int4)(this),(int4)(a1),(int4)(1));
  }
  if (((int4)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) + 1 !=
      ((int4)(a1[0xe] + (a1[0xe] >> 0x1f & 3U)) >> 2) + 1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  }
  return;
}

/* 51ccf0 */
void __thiscall GoalManager__AdvanceToNextStep(int4 *this, int4 *a1);
void __thiscall GoalManager__AdvanceToNextStep(int4 *this, int4 *a1)

{
  uint4 uVar1;
  
  uVar1 = a1[0xe] & 0x80000003;
  if ((int4)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
  }
  a1[0xe] = (a1[0xe] - uVar1) + 4;
  a1[0x12] = 0;
  a1[0x10] = 0;
  return;
}
