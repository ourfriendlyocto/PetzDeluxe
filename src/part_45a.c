#include "petz.h"

/* 45ac80 */
int4 __thiscall sub_45ac80(int4 *this, int4 a1, int4 a2, int4 a3);
int4 __thiscall sub_45ac80(int4 *this, int4 a1, int4 a2, int4 a3)

{
  *this = a1;
  this[1] = a2;
  this[2] = a3;
  return (int4)this;
}

/* 45aca0 */
int4 __thiscall sub_45aca0(int4 *this, int4 a1);
int4 __thiscall sub_45aca0(int4 *this, int4 a1)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)this[3];
  if ((int4 *)a1 != piVar1) {
    if ((int4 *)this[1] != this) {
      piVar1[0x5d] = piVar1[0x5d] + -1;
      if ((int4 *)this[1] != this) {
        ((int4 *)this[1])[2] = this[2];
        *(int4 *)(this[2] + 4) = this[1];
        this[2] = (int4)this;
        this[1] = (int4)this;
      }
    }
    this[3] = a1;
    if (a1 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(a1 + 0x168));
      *(int4 *)(a1 + 0x174) = *(int4 *)(a1 + 0x174) + 1;
    }
    if ((piVar1 != (int4 *)0x0) && (piVar1[0x5d] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    }
  }
  return a1;
}

/* 45ad20 */
extern void __thiscall XBallGroup__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_45ad20(int4 *this, int4 a1);
int4 __thiscall sub_45ad20(int4 *this, int4 a1)

{
  this = this + -8;
  XBallGroup__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 45ad30 */
extern void __thiscall XBallzDataBase__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_45ad30(int4 *this, int4 a1);
int4 __thiscall sub_45ad30(int4 *this, int4 a1)

{
  this = this + -0x5a;
  XBallzDataBase__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 45ad40 */
int4 __thiscall sub_45ad40(int4 *this);
int4 __thiscall sub_45ad40(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5a94a0);
  return (int4)this;
}

/* 45ad60 */
int4 __thiscall sub_45ad60(int4 *this);
int4 __thiscall sub_45ad60(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 == 0) {
    this[1] = 0;
    return (int4)this;
  }
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  this[1] = 0;
  return (int4)this;
}

/* 45ada0 */
int4 __stdcall sub_45ada0(int4 a1, int4 a2);
int4 __stdcall sub_45ada0(int4 a1, int4 a2)

{
  uint4 uVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (uVar1 = (a2 & 0x7fffffffU) >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (uVar1 = a2 * 2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  return 0;
}

/* 45adc0 */
int4 __cdecl sub_45adc0(int4 a1);
int4 __cdecl sub_45adc0(int4 a1)

{
  int4 iVar1;
  
  iVar1 = 0;
  if ((9 < a1) && (a1 < 0x96)) {
    iVar1 = (a1 + -10) / 10;
  }
  return iVar1;
}

/* 45adf0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_45b0b0(int4 a1, int4 a2);
int4 __thiscall sub_45adf0(int4 *this, int4 a1);
#define pxStack_10 (*(xunknown4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall sub_45adf0(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;


  
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    aiStack_c[1] = iVar1;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar2 = aiStack_c;
    if (0 < iVar1) {
      piVar2 = aiStack_c + 1;
    }
    if (*piVar2 < a1) {
      piVar2 = aiStack_c + 2;
    }
    iVar1 = *piVar2;
    pxStack_10 = (xunknown4 *)*this;
    this[2] = iVar1;
    iVar1 = sub_463ff0(iVar1 * 10);
    *this = iVar1;
    sub_45b0b0(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      pxVar4 = pxStack_10;
      do {
        iVar1 = iVar1 + -1;
        *pxVar3 = *pxVar4;
        pxVar3[1] = pxVar4[1];
        *(xunknown2 *)(pxVar3 + 2) = *(xunknown2 *)(pxVar4 + 2);
        pxVar3 = (xunknown4 *)((int4)pxVar3 + 10);
        pxVar4 = (xunknown4 *)((int4)pxVar4 + 10);
      } while (iVar1 != 0);
    }
    CharacterSprite__DispatchGoals(this,(int4)pxStack_10,(int4 *)this[1]);
    sub_406510((int4)&pxStack_10);
  }
  iVar1 = this[1];
  if (iVar1 < a1) {
    sub_45b0b0(*this + iVar1 * 10,a1 - iVar1);
  }
  this[1] = a1;
  return (int4)this;
}
#undef pxStack_10
#undef aiStack_c

/* 45aee0 */
extern int4 __thiscall sub_45b240(int4 *this, int4 a1);
extern int4 __stdcall sub_45b1f0(int4 a1, int4 a2);
int4 __thiscall sub_45aee0(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_45aee0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;

  
  iVar1 = *(int4 *)(a1 + 4);
  if (this[2] < iVar1) {
    iVar2 = this[2] * 2;
    aiStack_c[2] = iVar1;
    aiStack_c[1] = iVar2;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < iVar1) {
      piVar3 = aiStack_c + 2;
    }
    sub_45b240(this,*piVar3);
  }
  iVar2 = this[1];
  if (iVar2 < iVar1) {
    sub_45b1f0(iVar2 * 0x10 + *this,iVar1 - iVar2);
  }
  else if (iVar1 < iVar2) {
    iVar2 = iVar2 - iVar1;
    piVar3 = (int4 *)(iVar1 * 0x10 + *this);
    if (iVar2 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
        piVar3 = piVar3 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  this[1] = iVar1;
  if (0 < iVar1) {
    piVar3 = (int4 *)*this;
    iVar2 = *(int4 *)a1;
    a1 = iVar1;
    do {
      iVar1 = *(int4 *)(iVar2 + 0xc);
      if (iVar1 != piVar3[3]) {
        if ((int4 *)piVar3[1] != piVar3) {
          ((int4 *)piVar3[1])[2] = piVar3[2];
          *(int4 *)(piVar3[2] + 4) = piVar3[1];
          piVar3[2] = (int4)piVar3;
          piVar3[1] = (int4)piVar3;
        }
        piVar3[3] = iVar1;
        if (iVar1 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar1 + 0x130) + 4) + 0x130 + iVar1))
          ;
        }
      }
      a1 = a1 + -1;
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + 0x10;
    } while (a1 != 0);
  }
  return (int4)this;
}
#undef aiStack_c

/* 45aff0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_45b0b0(int4 a1, int4 a2);
int4 __thiscall sub_45aff0(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_45aff0(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;


  
  iVar3 = a1;
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    iStack_8 = iVar1;
    iStack_4 = a1;
    a1 = 1;
    piVar2 = &a1;
    if (0 < iVar1) {
      piVar2 = &iStack_8;
    }
    if (*piVar2 < iVar3) {
      piVar2 = &iStack_4;
    }
    iVar3 = *piVar2;
    a1_00 = (xunknown4 *)*this;
    this[2] = iVar3;
    iVar3 = sub_463ff0(iVar3 * 10);
    *this = iVar3;
    sub_45b0b0(iVar3,this[1]);
    iVar3 = this[1];
    pxVar4 = (xunknown4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      pxVar5 = a1_00;
      do {
        *pxVar4 = *pxVar5;
        pxVar4[1] = pxVar5[1];
        *(xunknown2 *)(pxVar4 + 2) = *(xunknown2 *)(pxVar5 + 2);
        a1 = a1 + -1;
        pxVar4 = (xunknown4 *)((int4)pxVar4 + 10);
        pxVar5 = (xunknown4 *)((int4)pxVar5 + 10);
      } while (a1 != 0);
      a1 = 0;
    }
    if (a1_00 != (xunknown4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4
