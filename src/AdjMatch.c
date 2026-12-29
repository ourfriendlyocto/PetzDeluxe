#include "petz.h"

/* 49dea0 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
void __thiscall AdjMatch__Append(int4 *this, int4 a1, int4 a2, int4 a3);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
void __thiscall AdjMatch__Append(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;

  
  iVar2 = this[5] + 1;
  if (this[6] < iVar2) {
    iVar1 = this[6] * 2;
    aiStack_c[2] = iVar2;
    aiStack_c[1] = iVar1;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar1) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < iVar2) {
      piVar3 = aiStack_c + 2;
    }
    sub_4efa00(this + 4,*piVar3);
  }
  iVar2 = this[5];
  this[5] = iVar2 + 1;
  piVar3 = (int4 *)(this[4] + -4 + (iVar2 + 1) * 4);
  *piVar3 = 0;
  *piVar3 = a1;
  iVar2 = this[8] + 1;
  if (this[9] < iVar2) {
    iVar1 = this[9] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = iVar1;
    a1 = 1;
    piVar3 = &a1;
    if (0 < iVar1) {
      piVar3 = aiStack_c + 2;
    }
    if (*piVar3 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    sub_4efa00(this + 7,*piVar3);
  }
  iVar2 = this[8];
  this[8] = iVar2 + 1;
  piVar3 = (int4 *)(this[7] + -4 + (iVar2 + 1) * 4);
  *piVar3 = 0;
  *piVar3 = a2;
  iVar2 = this[0xb] + 1;
  if (this[0xc] < iVar2) {
    iVar1 = this[0xc] * 2;
    aiStack_c[2] = iVar2;
    a2 = iVar1;
    a1 = 1;
    piVar3 = &a1;
    if (0 < iVar1) {
      piVar3 = &a2;
    }
    if (*piVar3 < iVar2) {
      piVar3 = aiStack_c + 2;
    }
    sub_4efa00(this + 10,*piVar3);
  }
  iVar2 = this[0xb];
  this[0xb] = iVar2 + 1;
  piVar3 = (int4 *)(this[10] + -4 + (iVar2 + 1) * 4);
  *piVar3 = 0;
  *piVar3 = a3;
  return;
}
#undef aiStack_c

/* 49dfc0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall AdjMatch__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall AdjMatch__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 xVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)sub_463ff0(0x34);
  xStack_4 = 0;
  pxVar4 = (xunknown4 *)0x0;
  if (pxVar3 != (xunknown4 *)0x0) {
    pxVar3[2] = pxVar3;
    pxVar3[1] = pxVar3;
    *pxVar3 = A(0x5a76d0);
    pxVar3[3] = this[3];
    *pxVar3 = A(0x5b1574);
    pxVar3[4] = 0;
    pxVar3[5] = this[5];
    iVar5 = this[5];
    pxVar3[6] = iVar5;
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    xStack_4 = 1;
    pxVar4 = (xunknown4 *)sub_463ff0(iVar5 << 2);
    iVar5 = pxVar3[5];
    pxVar3[4] = pxVar4;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar4 = 0;
      pxVar4 = pxVar4 + 1;
    }
    iVar5 = pxVar3[5];
    pxVar4 = (xunknown4 *)this[4];
    pxVar6 = (xunknown4 *)pxVar3[4];
    if (0 < iVar5) {
      do {
        xVar2 = *pxVar4;
        pxVar4 = pxVar4 + 1;
        *pxVar6 = xVar2;
        pxVar6 = pxVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    piVar1 = pxVar3 + 7;
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    *piVar1 = 0;
    pxVar3[8] = this[8];
    iVar5 = this[8];
    pxVar3[9] = iVar5;
    pxVar4 = (xunknown4 *)sub_463ff0(iVar5 * 4);
    iVar5 = pxVar3[8];
    *piVar1 = (int4)pxVar4;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar4 = 0;
      pxVar4 = pxVar4 + 1;
    }
    sub_49f220(*piVar1,this[7],pxVar3[8]);
    piVar1 = pxVar3 + 10;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
    *piVar1 = 0;
    pxVar3[0xb] = this[0xb];
    iVar5 = this[0xb];
    pxVar3[0xc] = iVar5;
    iVar5 = sub_463ff0(iVar5 * 4);
    *piVar1 = iVar5;
    sub_481f90(iVar5,pxVar3[0xb]);
    sub_49f220(*piVar1,this[10],pxVar3[0xb]);
    *pxVar3 = A(0x5b1554);
    pxVar4 = pxVar3;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)pxVar4;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49e130 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall AdjMatch__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall AdjMatch__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[10];
  iStack_4 = 2;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[10] = 0;
  }
  pvVar1 = (void *)this[7];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[7] = 0;
  }
  pvVar1 = (void *)this[4];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[4] = 0;
  }
  *this = A(0x5a76d0);
  piVar2 = (int4 *)this[1];
  iStack_4 = 3;
  while (piVar2 != this) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar2)))((int4)(piVar2));
    piVar2 = (int4 *)this[1];
  }
  *this = A(0x5a76ac);
  if ((int4 *)this[1] != this) {
    ((int4 *)this[1])[2] = this[2];
    *(int4 *)(this[2] + 4) = this[1];
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4ca4b0 */
bool __thiscall AdjMatch__Test(int4 *this, int4 *a1, int4 a2);
bool __thiscall AdjMatch__Test(int4 *this, int4 *a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  
  iVar1 = a2 * 4;
  switch(*(xunknown4 *)(this[7] + iVar1)) {
  case 0:
    iVar2 = this[10];
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(*(int4 *)(this[4] + iVar1)));
    return iVar3 == *(int4 *)(iVar2 + iVar1);
  case 1:
    iVar2 = this[10];
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(*(int4 *)(this[4] + iVar1)));
    return *(int4 *)(iVar2 + iVar1) <= iVar3;
  case 2:
    iVar2 = this[10];
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(*(int4 *)(this[4] + iVar1)));
    return iVar3 <= *(int4 *)(iVar2 + iVar1);
  case 3:
    iVar2 = this[10];
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(*(int4 *)(this[4] + iVar1)));
    return iVar3 != *(int4 *)(iVar2 + iVar1);
  case 4:
    iVar2 = this[10];
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(*(int4 *)(this[4] + iVar1)));
    uVar4 = iVar3 - *(int4 *)(iVar2 + iVar1);
    uVar5 = (int4)uVar4 >> 0x1f;
    return (int4)((uVar4 ^ uVar5) - uVar5) < 10;
  case 5:
    iVar2 = this[10];
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(*(int4 *)(this[4] + iVar1)));
    uVar4 = iVar3 - *(int4 *)(iVar2 + iVar1);
    uVar5 = (int4)uVar4 >> 0x1f;
    return (int4)((uVar4 ^ uVar5) - uVar5) < 0x14;
  default:
    return false;
  }
}

/* 52ddb0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall AdjMatch__ctor(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall AdjMatch__ctor(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[2] = (int4)this;
  this[1] = (int4)this;
  *this = A(0x5b1574);
  this[3] = 0;
  xStack_4 = 0;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  iVar1 = sub_463ff0(0);
  this[4] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  this[7] = 0;
  this[8] = 0;
  this[9] = 0;
  iVar1 = sub_463ff0(0);
  this[7] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  this[10] = 0;
  this[0xb] = 0;
  this[0xc] = 0;
  iVar1 = sub_463ff0(0);
  this[10] = iVar1;
  this[3] = a1;
  *this = A(0x5b1554);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
