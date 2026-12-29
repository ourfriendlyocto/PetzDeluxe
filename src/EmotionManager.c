#include "petz.h"

/* 4ff2c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall InteractionToken__ctor_519270(int4 *this);
extern int4 __thiscall sub_4ff970(int4 *this, int4 a1);
int4 __thiscall EmotionManager__ctor(int4 *this);
#define apiStack_18 (*(int4 *(*) [4])(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall EmotionManager__ctor(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 **ppiVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  apiStack_18[3] = (int4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = apiStack_18 + 3;
  piVar5 = this + 1;
  *piVar5 = 0;
  this[2] = 0;
  this[3] = 0x1e;
  iVar1 = sub_463ff0(0x5a0);
  *piVar5 = iVar1;
  *this = A(0x5be078);
  iVar1 = this[3];
  (*(uint1*)((char*)&xStack_4+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  if (iVar1 < 0x1e) {
    iVar1 = iVar1 * 2;
    apiStack_18[2] = (int4 *)0x1e;
    apiStack_18[1] = (int4 *)iVar1;
    apiStack_18[0] = (int4 *)0x1;
    ppiVar2 = apiStack_18;
    if (0 < iVar1) {
      ppiVar2 = apiStack_18 + 1;
    }
    if ((int4)*ppiVar2 < 0x1e) {
      ppiVar2 = apiStack_18 + 2;
    }
    sub_4ff970(piVar5,(int4)*ppiVar2);
  }
  iVar1 = this[2];
  if (iVar1 < 0x1e) {
    iVar4 = 0x1e - iVar1;
    apiStack_18[2] = (int4 *)(iVar1 * 0x30 + *piVar5);
    piVar5 = apiStack_18[2];
    for (uVar3 = (uint4)(iVar4 * 0x30) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(xunknown1 *)piVar5 = 0;
      piVar5 = (int4 *)((int4)piVar5 + 1);
    }
    if (iVar4 != 0) {
      do {
        piVar5 = apiStack_18[2];
        apiStack_18[1] = apiStack_18[2];
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        if (apiStack_18[2] != (int4 *)0x0) {
          InteractionToken__ctor_519270(apiStack_18[2]);
          piVar5[10] = 0;
          piVar5[0xb] = 0;
          *piVar5 = A(0x5be06c);
        }
        apiStack_18[2] = piVar5 + 0xc;
        iVar4 = iVar4 + -1;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
      } while (iVar4 != 0);
    }
  }
  else if (0x1e < iVar1) {
    iVar1 = iVar1 + -0x1e;
    piVar5 = (int4 *)(*piVar5 + 0x5a0);
    if (iVar1 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(0));
        piVar5 = piVar5 + 0xc;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  this[2] = 0x1e;
  *unaff_FS_OFFSET = apiStack_18[3];
  return (int4)this;
}
#undef apiStack_18
#undef xStack_8
#undef xStack_4

/* 4ff420 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall EmotionManager__dtor(int4 *this);
void __thiscall EmotionManager__dtor(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  *this = A(0x5be078);
  iVar1 = this[2];
  piVar2 = (int4 *)this[1];
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  return;
}

/* 4ff470 */
extern int4 __stdcall sub_4ff8e0(int4 a1, int4 a2);
void __thiscall EmotionManager__InitEmotions(int4 *this, int4 *a1);
void __thiscall EmotionManager__InitEmotions(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  
  this[5] = (int4)a1;
  this[4] = 0x28;
  iVar1 = this[2];
  piVar2 = (int4 *)this[1];
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  sub_4ff8e0(this[1],this[2]);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x20))))((int4)(this));
  return;
}

/* 4ff4c0 */
void __thiscall EmotionManager__UpdateEmotions(int4 *this);
void __thiscall EmotionManager__UpdateEmotions(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = this[4];
  this[4] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    iVar2 = 0;
    this[4] = 0x14;
    iVar3 = 0;
    do {
      iVar1 = this[1] + iVar3;
      if (*(int4 *)(iVar1 + 4) == -1) break;
      if (*(int4 *)(iVar1 + 0x2c) < 1) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18))))((int4)(this),(int4)(iVar2));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[5] + 0x2fc))))((int4)((int4 *)this[5]),(int4)(iVar1));
      }
      iVar3 = iVar3 + 0x30;
      iVar2 = iVar2 + 1;
    } while (iVar3 < 0x5a0);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x20))))((int4)(this));
  }
  return;
}

/* 4ff520 */
void __thiscall EmotionManager__ClearEmotion(int4 *this, int4 a1);
void __thiscall EmotionManager__ClearEmotion(int4 *this, int4 a1)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)(this[1] + a1 * 0x30);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1));
  return;
}

/* 4ff540 */
extern int4 __thiscall InteractionToken__op(int4 *this, int4 *a1);
void __thiscall EmotionManager__CopyEmotion(int4 *this, int4 a1, int4 a2);
void __thiscall EmotionManager__CopyEmotion(int4 *this, int4 a1, int4 a2)

{
  int4 *a1_00;
  int4 *this_00;
  
  a1_00 = (int4 *)(a1 * 0x30 + this[1]);
  this_00 = (int4 *)(a2 * 0x30 + this[1]);
  InteractionToken__op(this_00,a1_00);
  this_00[10] = a1_00[10];
  this_00[0xb] = a1_00[0xb];
  return;
}

/* 4ff580 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall InteractionToken__op(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall EmotionManager__AddEmotion(int4 *this, int4 *a1);
void __thiscall EmotionManager__AddEmotion(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *this_00;
  int4 iVar3;
  
  if ((a1[5] != 0) && (a1[9] != 0)) {
    iVar2 = this[1];
    iVar3 = 0;
    piVar1 = (int4 *)(iVar2 + 4);
    do {
      if (*piVar1 == -1) break;
      if (((*piVar1 == a1[1]) && (piVar1[4] == a1[5])) && (piVar1[8] == a1[9])) {
        if (*(int4 *)(iVar3 * 0x30 + 0x2c + iVar2) < a1[0xb]) {
          *(int4 *)(iVar3 * 0x30 + 0x2c + iVar2) = a1[0xb];
          return;
        }
        return;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 0xc;
    } while (iVar3 < 0x1e);
    if (iVar3 == 0x1e) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[5] + 0x308))))((int4)((int4 *)this[5]),(int4)(a1[1]));
      AffinityDescriptor__dtor(this_00);
      return;
    }
    piVar1 = (int4 *)RTDynamicCast((int4 *)this[5],0,A(0x649510),A(0x6477a0),1);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x728))))((int4)(piVar1),(int4)(piVar1));
    if (iVar2 != 0x30) {
      piVar1 = (int4 *)(this[1] + iVar3 * 0x30);
      InteractionToken__op(piVar1,a1);
      piVar1[10] = a1[10];
      piVar1[0xb] = a1[0xb];
      *(xunknown4 *)(this[1] + 0x28 + iVar3 * 0x30) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x20))))((int4)(this));
    }
  }
  return;
}

/* 4ff680 */
void __thiscall EmotionManager__DeleteEmotion(int4 *this, int4 a1);
void __thiscall EmotionManager__DeleteEmotion(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = a1;
  while (iVar1 < 0x1d) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x10))))((int4)(this),(int4)(iVar1 + 1),(int4)(iVar1));
    iVar1 = iVar1 + 1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(0x1d));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x20))))((int4)(this));
  return;
}

/* 4ff6c0 */
int4 __thiscall EmotionManager__GetEmotionValueTowardsSprite(int4 *this, int4 a1, int4 *a2);
int4 __thiscall EmotionManager__GetEmotionValueTowardsSprite(int4 *this, int4 a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = 0;
  piVar1 = (int4 *)(this[1] + 4);
  while( true ) {
    if (*piVar1 == -1) {
      return 0;
    }
    if ((*piVar1 == a1) && ((int4 *)piVar1[4] == a2)) break;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0xc;
    if (0x1d < iVar2) {
      return 0;
    }
  }
  return *(int4 *)(iVar2 * 0x30 + 0x2c + this[1]);
}

/* 4ff710 */
extern void __cdecl WatchWindow__SetLine(int4 a1, char *a2, ...);
void __thiscall EmotionManager__PrintOutEmotions(int4 *this);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall EmotionManager__PrintOutEmotions(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;

  
  iVar5 = this[5];
  if (*(int4 *)(iVar5 + 0x3ce8) != 0) {
    xVar2 = A(0x64c6a0);
    if (*(char *)(*(int4 *)(iVar5 + 0x4b64) + 0x5bbb0) == '\0') {
      xVar2 = A(0x64c698);
    }
    WatchWindow__SetLine
              (*(int4 *)(iVar5 + 0x3ce8),(char *)0x0,A(0x64c68c),iVar5 + 0x3696,xVar2,
               (int4)*(int2 *)(iVar5 + 0x3694));
    iVar5 = 0;
    iStack_4 = 0;
    do {
      iVar1 = this[1] + iStack_4;
      if (*(int4 *)(iVar1 + 4) == -1) {
        WatchWindow__SetLine(*(int4 *)(this[5] + 0x3ce8),(char *)(iVar5 + 1),A(0x64c644));
      }
      else {
        iVar3 = *(int4 *)(iVar1 + 0x24) + 0x3696;
        xVar2 = *(xunknown4 *)(iVar1 + 0x2c);
        iVar4 = *(int4 *)(iVar1 + 0x14) + 0x3696;
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[5] + 0x308))))((int4)((int4 *)this[5]),(int4)(*(int4 *)(iVar1 + 4)));
        WatchWindow__SetLine
                  (*(int4 *)(this[5] + 0x3ce8),(char *)(iVar5 + 1),A(0x64c670),iVar5,iVar1,xVar2,iVar4,
                   iVar3);
      }
      iVar5 = iVar5 + 1;
      iStack_4 = iStack_4 + 0x30;
    } while (iStack_4 < 0x5a0);
  }
  return;
}
#undef iStack_4

/* 4ff7f0 */
void __thiscall EmotionManager__DeleteAllEmotionsWithSprite(int4 *this, int4 *a1);
void __thiscall EmotionManager__DeleteAllEmotionsWithSprite(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1 * 0x30 + this[1];
    if (*(int4 *)(iVar2 + 4) == -1) {
      return;
    }
    if ((*(int4 **)(iVar2 + 0x14) == a1) || (*(int4 **)(iVar2 + 0x24) == a1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18))))((int4)(this),(int4)(iVar1));
      iVar1 = -1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x1e);
  return;
}
