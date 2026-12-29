#include "petz.h"

/* 469730 */
extern int4 __stdcall sub_46c640(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
int4 __thiscall sub_469730(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_469730(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  xunknown4 *pxVar5;

  
  iVar1 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < a1) {
      piVar3 = aiStack_c + 2;
    }
    iVar2 = *piVar3;
    a1 = *this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2);
    *this = iVar2;
    sub_469940(iVar2,this[1]);
    sub_46c640(*this,a1,this[1]);
    CharacterSprite__DispatchGoals(this,a1,(int4 *)this[1]);
    sub_406510((int4)&a1);
  }
  iVar2 = this[1];
  if (iVar1 <= iVar2) {
    this[1] = iVar1;
    return (int4)this;
  }
  pxVar5 = (xunknown4 *)(iVar2 + *this);
  for (uVar4 = (uint4)(iVar1 - iVar2) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (uVar4 = iVar1 - iVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 469880 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_469a10(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_45ada0(int4 a1, int4 a2);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
int4 __thiscall sub_469880(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_469880(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  xunknown4 *pxVar5;

  
  iVar1 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < a1) {
      piVar3 = aiStack_c + 2;
    }
    iVar2 = *piVar3;
    a1 = *this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2 * 2);
    *this = iVar2;
    sub_45ada0(iVar2,this[1]);
    sub_469a10(*this,a1,this[1]);
    sub_48ad00((int4)&a1,this[1]);
  }
  iVar2 = this[1];
  if (iVar1 <= iVar2) {
    this[1] = iVar1;
    return (int4)this;
  }
  pxVar5 = (xunknown4 *)(*this + iVar2 * 2);
  for (uVar4 = (iVar1 - iVar2 & 0x7fffffffU) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (uVar4 = (iVar1 - iVar2) * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 469940 */
int4 __stdcall sub_469940(int4 a1, int4 a2);
int4 __stdcall sub_469940(int4 a1, int4 a2)

{
  uint4 uVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (uVar1 = (uint4)a2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (uVar1 = a2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  return 0;
}

/* 469960 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_469960(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_469960(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *pxVar5;


  
  iVar4 = a1;
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    iStack_8 = iVar1;
    iStack_4 = a1;
    a1 = 1;
    piVar2 = &a1;
    if (0 < iVar1) {
      piVar2 = &iStack_8;
    }
    if (*piVar2 < iVar4) {
      piVar2 = &iStack_4;
    }
    iVar4 = *piVar2;
    a1_00 = (xunknown4 *)*this;
    this[2] = iVar4;
    pxVar3 = (xunknown4 *)sub_463ff0(iVar4 << 3);
    *this = (int4)pxVar3;
    for (iVar4 = (this[1] & 0x1fffffffU) << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(xunknown1 *)pxVar3 = 0;
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    }
    iVar4 = this[1];
    pxVar3 = (xunknown4 *)*this;
    if (0 < iVar4) {
      pxVar5 = a1_00;
      do {
        *pxVar3 = *pxVar5;
        pxVar3[1] = pxVar5[1];
        pxVar3 = pxVar3 + 2;
        iVar4 = iVar4 + -1;
        pxVar5 = pxVar5 + 2;
      } while (iVar4 != 0);
    }
    if (a1_00 != (xunknown4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 469a10 */
int4 __stdcall sub_469a10(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_469a10(int4 a1, int4 a2, int4 a3)

{
  xunknown2 xVar1;
  xunknown2 *pxVar2;
  
  pxVar2 = (xunknown2 *)(a3 + -1);
  if (0 < a3) {
    do {
      xVar1 = *(xunknown2 *)a2;
      a2 = a2 + 2;
      *(xunknown2 *)a1 = xVar1;
      a1 = a1 + 2;
      a3 = a3 + -1;
      pxVar2 = (xunknown2 *)a1;
    } while (a3 != 0);
  }
  return (int4)pxVar2;
}
