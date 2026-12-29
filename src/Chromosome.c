#include "petz.h"

/* 4bd6d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4c0200(int4 *this, int4 a1);
int4 __thiscall Chromosome__ctor_4bd6d0(int4 *this, int4 a1);
#define aiStack_18 (*(int4 (*) [3])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall Chromosome__ctor_4bd6d0(int4 *this, int4 a1)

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
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar7 = this + 1;
  *piVar7 = 0;
  this[2] = 0;
  this[3] = a1;
  iVar1 = sub_463ff0(a1 * 0x14);
  *piVar7 = iVar1;
  xStack_4 = 0;
  *this = A(0x5b687c);
  if (this[3] < a1) {
    iVar1 = this[3] * 2;
    aiStack_18[2] = a1;
    aiStack_18[1] = iVar1;
    aiStack_18[0] = 1;
    piVar2 = aiStack_18;
    if (0 < iVar1) {
      piVar2 = aiStack_18 + 1;
    }
    if (*piVar2 < a1) {
      piVar2 = aiStack_18 + 2;
    }
    sub_4c0200(piVar7,*piVar2);
  }
  iVar1 = this[2];
  if (iVar1 < a1) {
    iVar5 = a1 - iVar1;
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
  else if (a1 < iVar1) {
    iVar1 = iVar1 - a1;
    piVar7 = (int4 *)(*piVar7 + a1 * 0x14);
    if (iVar1 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
        piVar7 = piVar7 + 5;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  this[2] = a1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef aiStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bd800 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall Chromosome__ctor(int4 *this, int4 *a1);
int4 __thiscall Chromosome__ctor(int4 *this, int4 *a1)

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
  *this = A(0x5b687c);
  return (int4)this;
}

/* 4bd8f0 */
extern int4 __cdecl Allele__Combine(int4 *ret, int4 *a1, int4 *a2);
int4 __cdecl Chromosome__MapToPhenotype(int4 *ret, int4 *a1, int4 *a2, int4 a3);
int4 __cdecl Chromosome__MapToPhenotype(int4 *ret, int4 *a1, int4 *a2, int4 a3)

{
  Allele__Combine(ret,(int4 *)(a1[1] + a3 * 0x14),(int4 *)(a2[1] + a3 * 0x14));
  return (int4)ret;
}

/* 4bd930 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
int4 __cdecl Chromosome__CrossoverAndMutate(int4 *a1, int4 *a2);
int4 __cdecl Chromosome__CrossoverAndMutate(int4 *a1, int4 *a2)

{
  char cVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  bVar2 = 0x31 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100);
  if (bVar2) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 4))))((int4)(a2));
  }
  else {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1));
  }
  iVar7 = *(int4 *)(iVar3 + 8);
  iVar4 = rand2(0,iVar7);
  if (iVar7 <= iVar4) {
    return iVar3;
  }
  iVar6 = iVar4 * 0x14;
  iVar7 = iVar7 - iVar4;
  do {
    if (bVar2) {
      iVar4 = a1[1];
    }
    else {
      iVar4 = a2[1];
    }
    cVar1 = *(char *)(iVar4 + 0x12 + iVar6);
    iVar4 = iVar4 + iVar6;
    iVar5 = *(int4 *)(iVar3 + 4) + iVar6;
    *(char *)(iVar5 + 0x12) = cVar1;
    *(xunknown4 *)(iVar5 + 4) = *(xunknown4 *)(iVar4 + 4);
    if (cVar1 == '\0') {
      *(xunknown4 *)(iVar5 + 8) = *(xunknown4 *)(iVar4 + 8);
    }
    iVar6 = iVar6 + 0x14;
    *(xunknown4 *)(iVar5 + 0xc) = *(xunknown4 *)(iVar4 + 0xc);
    *(xunknown1 *)(iVar5 + 0x10) = *(xunknown1 *)(iVar4 + 0x10);
    iVar7 = iVar7 + -1;
    *(xunknown1 *)(iVar5 + 0x11) = *(xunknown1 *)(iVar4 + 0x11);
  } while (iVar7 != 0);
  return iVar3;
}

/* 4bd9e0 */
void __thiscall Chromosome__StreamOut(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall Chromosome__StreamOut(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;

  
  piStack_4 = this;
  piStack_4 = (int4 *)this[2];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)&piStack_4),(int4)(4));
  iVar1 = 0;
  if (0 < (int4)piStack_4) {
    iVar2 = 0;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[1] + iVar2) + 8))))((int4)((int4 *)(this[1] + iVar2)),(int4)((int4)a1));
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar1 < (int4)piStack_4);
  }
  return;
}
#undef piStack_4

/* 4bda30 */
extern int4 __thiscall sub_4c0200(int4 *this, int4 a1);
extern int4 __stdcall sub_4c0190(int4 a1, int4 a2);
void __thiscall Chromosome__StreamIn(int4 *this, int4 *a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __thiscall Chromosome__StreamIn(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *this_00;
  int4 iVar3;

  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)aiStack_10),(int4)(4));
  iVar2 = aiStack_10[0];
  this_00 = this + 1;
  if (this[3] < aiStack_10[0]) {
    iVar3 = this[3] * 2;
    aiStack_10[3] = aiStack_10[0];
    aiStack_10[2] = iVar3;
    aiStack_10[1] = 1;
    piVar1 = aiStack_10 + 1;
    if (0 < iVar3) {
      piVar1 = aiStack_10 + 2;
    }
    if (*piVar1 < aiStack_10[0]) {
      piVar1 = aiStack_10 + 3;
    }
    sub_4c0200(this_00,*piVar1);
  }
  iVar3 = this[2];
  if (iVar3 < iVar2) {
    sub_4c0190(*this_00 + iVar3 * 0x14,iVar2 - iVar3);
  }
  else if (iVar2 < iVar3) {
    iVar3 = iVar3 - iVar2;
    piVar1 = (int4 *)(*this_00 + iVar2 * 0x14);
    if (iVar3 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(0));
        piVar1 = piVar1 + 5;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  iVar3 = 0;
  this[2] = iVar2;
  if (0 < aiStack_10[0]) {
    iVar2 = 0;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*this_00 + iVar2) + 0xc))))((int4)((int4 *)(*this_00 + iVar2)),(int4)((int4)a1));
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar3 < aiStack_10[0]);
  }
  return;
}
#undef aiStack_10

/* 4bd6a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall Chromosome__ctor_4bd6a0(int4 *this);
int4 __thiscall Chromosome__ctor_4bd6a0(int4 *this)

{
  int4 iVar1;
  
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = sub_463ff0(0);
  this[1] = iVar1;
  *this = A(0x5b687c);
  return (int4)this;
}
