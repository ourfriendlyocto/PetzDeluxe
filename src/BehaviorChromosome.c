#include "petz.h"

/* 4bc7b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall BehaviorChromosome__Clone(int4 *this);
#define iStack_14 (*(int4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+8))
#define xStack_8 (*(xunknown4 *)(_stk+12))
#define xStack_4 (*(xunknown4 *)(_stk+16))
int4 __thiscall BehaviorChromosome__Clone(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  char cVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar2 = (xunknown4 *)sub_463ff0(0x10);
  xStack_4 = 0;
  pxVar4 = (xunknown4 *)0x0;
  if (pxVar2 != (xunknown4 *)0x0) {
    pxVar2[1] = 0;
    pxVar2[2] = this[2];
    iVar7 = this[2];
    pxVar2[3] = iVar7;
    pxVar3 = (xunknown4 *)sub_463ff0(iVar7 * 0x14);
    iVar7 = pxVar2[2];
    pxVar2[1] = pxVar3;
    pxVar4 = pxVar3;
    for (uVar5 = (uint4)(iVar7 * 0x14) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pxVar4 = 0;
      pxVar4 = pxVar4 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(xunknown1 *)pxVar4 = 0;
      pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
    }
    if (iVar7 != 0) {
      do {
        if (pxVar3 != (xunknown4 *)0x0) {
          pxVar3[3] = 100;
          *(xunknown1 *)(pxVar3 + 4) = 1;
          *(xunknown1 *)((int4)pxVar3 + 0x11) = 0;
          *(xunknown1 *)((int4)pxVar3 + 0x12) = 0;
          *pxVar3 = A(0x5b6888);
          pxVar3[1] = 0xffffffff;
          pxVar3[2] = 0;
        }
        pxVar3 = pxVar3 + 5;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    iStack_14 = pxVar2[2];
    if (0 < iStack_14) {
      iVar7 = this[1];
      iVar6 = pxVar2[1];
      do {
        cVar1 = *(char *)(iVar7 + 0x12);
        *(char *)(iVar6 + 0x12) = cVar1;
        *(xunknown4 *)(iVar6 + 4) = *(xunknown4 *)(iVar7 + 4);
        if (cVar1 == '\0') {
          *(xunknown4 *)(iVar6 + 8) = *(xunknown4 *)(iVar7 + 8);
        }
        *(xunknown4 *)(iVar6 + 0xc) = *(xunknown4 *)(iVar7 + 0xc);
        *(xunknown1 *)(iVar6 + 0x10) = *(xunknown1 *)(iVar7 + 0x10);
        *(xunknown1 *)(iVar6 + 0x11) = *(xunknown1 *)(iVar7 + 0x11);
        iStack_14 = iStack_14 + -1;
        iVar7 = iVar7 + 0x14;
        iVar6 = iVar6 + 0x14;
      } while (iStack_14 != 0);
    }
    *pxVar2 = A(0x5b6870);
    pxVar4 = pxVar2;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)pxVar4;
}
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4be7f0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall BehaviorChromosome__dtor(int4 *this);
void __thiscall BehaviorChromosome__dtor(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  *this = A(0x5b687c);
  iVar1 = this[2];
  piVar2 = (int4 *)this[1];
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 5;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  return;
}

/* 4be840 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4c0200(int4 *this, int4 a1);
int4 __thiscall BehaviorChromosome__ctor_4be840(int4 *this);
#define aiStack_18 (*(int4 (*) [4])(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall BehaviorChromosome__ctor_4be840(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  uint4 uVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  aiStack_18[3] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = aiStack_18 + 3;
  piVar7 = this + 1;
  *piVar7 = 0;
  this[2] = 0;
  this[3] = 0x16;
  iVar1 = sub_463ff0(0x1b8);
  *piVar7 = iVar1;
  *this = A(0x5b687c);
  iVar1 = this[3];
  xStack_4 = 0;
  if (iVar1 < 0x16) {
    iVar1 = iVar1 * 2;
    aiStack_18[2] = 0x16;
    aiStack_18[1] = iVar1;
    aiStack_18[0] = 1;
    piVar2 = aiStack_18;
    if (0 < iVar1) {
      piVar2 = aiStack_18 + 1;
    }
    if (*piVar2 < 0x16) {
      piVar2 = aiStack_18 + 2;
    }
    sub_4c0200(piVar7,*piVar2);
  }
  iVar1 = this[2];
  if (iVar1 < 0x16) {
    iVar5 = 0x16 - iVar1;
    pxVar4 = (xunknown4 *)(*piVar7 + iVar1 * 0x14);
    pxVar6 = pxVar4;
    for (uVar3 = (uint4)(iVar5 * 0x14) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pxVar6 = 0;
      pxVar6 = pxVar6 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(xunknown1 *)pxVar6 = 0;
      pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
    }
    if (iVar5 != 0) {
      do {
        if (pxVar4 != (xunknown4 *)0x0) {
          pxVar4[3] = 100;
          *(xunknown1 *)(pxVar4 + 4) = 1;
          *(xunknown1 *)((int4)pxVar4 + 0x11) = 0;
          *(xunknown1 *)((int4)pxVar4 + 0x12) = 0;
          *pxVar4 = A(0x5b6888);
          pxVar4[1] = 0xffffffff;
          pxVar4[2] = 0;
        }
        pxVar4 = pxVar4 + 5;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  else if (0x16 < iVar1) {
    iVar1 = iVar1 + -0x16;
    piVar7 = (int4 *)(*piVar7 + 0x1b8);
    if (iVar1 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
        piVar7 = piVar7 + 5;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  this[2] = 0x16;
  *this = A(0x5b6870);
  *unaff_FS_OFFSET = aiStack_18[3];
  return (int4)this;
}
#undef aiStack_18
#undef xStack_8
#undef xStack_4

/* 4be980 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall BehaviorChromosome__ctor(int4 *this, int4 *a1);
int4 __thiscall BehaviorChromosome__ctor(int4 *this, int4 *a1)

{
  char cVar1;
  xunknown4 *pxVar2;
  uint4 uVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  
  this[1] = 0;
  this[2] = a1[2];
  iVar6 = a1[2];
  this[3] = iVar6;
  pxVar2 = (xunknown4 *)sub_463ff0(iVar6 * 0x14);
  iVar6 = this[2];
  this[1] = (int4)pxVar2;
  pxVar5 = pxVar2;
  for (uVar3 = (uint4)(iVar6 * 0x14) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  if (iVar6 != 0) {
    do {
      if (pxVar2 != (xunknown4 *)0x0) {
        pxVar2[3] = 100;
        *(xunknown1 *)(pxVar2 + 4) = 1;
        *(xunknown1 *)((int4)pxVar2 + 0x11) = 0;
        *(xunknown1 *)((int4)pxVar2 + 0x12) = 0;
        *pxVar2 = A(0x5b6888);
        pxVar2[1] = 0xffffffff;
        pxVar2[2] = 0;
      }
      pxVar2 = pxVar2 + 5;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (0 < this[2]) {
    iVar6 = a1[1];
    iVar4 = this[1];
    a1 = (int4 *)this[2];
    do {
      cVar1 = *(char *)(iVar6 + 0x12);
      *(char *)(iVar4 + 0x12) = cVar1;
      *(xunknown4 *)(iVar4 + 4) = *(xunknown4 *)(iVar6 + 4);
      if (cVar1 == '\0') {
        *(xunknown4 *)(iVar4 + 8) = *(xunknown4 *)(iVar6 + 8);
      }
      *(xunknown4 *)(iVar4 + 0xc) = *(xunknown4 *)(iVar6 + 0xc);
      *(xunknown1 *)(iVar4 + 0x10) = *(xunknown1 *)(iVar6 + 0x10);
      *(xunknown1 *)(iVar4 + 0x11) = *(xunknown1 *)(iVar6 + 0x11);
      a1 = (int4 *)((int4)a1 + -1);
      iVar6 = iVar6 + 0x14;
      iVar4 = iVar4 + 0x14;
    } while (a1 != (int4 *)0x0);
  }
  *this = A(0x5b6870);
  return (int4)this;
}
