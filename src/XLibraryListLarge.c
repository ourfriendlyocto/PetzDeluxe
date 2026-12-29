#include "petz.h"

/* 46d8a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XLibraryListLarge__ctor(int4 *this, int4 *a1);
int4 __thiscall XLibraryListLarge__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XLibraryListLarge__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x1c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = XLibraryListLarge__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 46d2c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall XLibraryListLarge__ctor_46d2c0(int4 *this, int4 *a1, int4 a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define piStack_10 (*(int4 **)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall XLibraryListLarge__ctor_46d2c0(int4 *this, int4 *a1, int4 a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  iVar2 = a2;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_10 = this;
  *this = A(0x5a89f4);
  piVar3 = this + 1;
  xStack_4 = 0;
  *piVar3 = 0;
  this[2] = 0;
  this[3] = a2;
  iVar1 = sub_463ff0(a2 * 4);
  *piVar3 = iVar1;
  iVar2 = iVar2 * 2 + 1;
  this_00 = this + 4;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  *this_00 = 0;
  this[5] = 0;
  this[6] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 4);
  *this_00 = iVar2;
  *this = A(0x5aa474);
  iVar2 = this[6];
  iVar1 = this[5] + 1;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  if (iVar2 < iVar1) {
    iVar2 = iVar2 * 2;
    iStack_14 = iVar1;
    iStack_18 = iVar2;
    a2 = 1;
    piVar4 = &a2;
    if (0 < iVar2) {
      piVar4 = &iStack_18;
    }
    if (*piVar4 < iVar1) {
      piVar4 = &iStack_14;
    }
    sub_4efa00(this_00,*piVar4);
  }
  iVar1 = this[5] + 1;
  this[5] = iVar1;
  iVar2 = *this_00;
  *(xunknown4 *)(iVar2 + -4 + iVar1 * 4) = 0;
  *(xunknown4 *)(iVar2 + -4 + iVar1 * 4) = 0;
  if (a1 != (int4 *)0x0) {
    a2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
    sub_434070(piVar3,this[2] + 1);
    iVar2 = this[2];
    this[2] = iVar2 + 1;
    piVar3 = (int4 *)(*piVar3 + -4 + (iVar2 + 1) * 4);
    sub_481f90((int4)piVar3,1);
    *piVar3 = a2;
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1));
    this[5] = this[5] + -1;
    do {
      sub_434070(this_00,this[5] + 1);
      iVar2 = this[5];
      this[5] = iVar2 + 1;
      piVar4 = (int4 *)(*this_00 + -4 + (iVar2 + 1) * 4);
      sub_481f90((int4)piVar4,1);
      *piVar4 = *piVar3;
      iVar2 = *piVar3;
      piVar3 = piVar3 + 1;
    } while (iVar2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef iStack_18
#undef iStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 46d460 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall XLibraryListLarge__ctor(int4 *this, int4 *a1);
#define iStack_24 (*(int4 *)(_stk+0))
#define aiStack_20 (*(int4 (*) [3])(_stk+4))
#define iStack_14 (*(int4 *)(_stk+16))
#define piStack_10 (*(int4 **)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
int4 __thiscall XLibraryListLarge__ctor(int4 *this, int4 *a1)

{
  char _stk[36] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 xVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *pxVar8;
  int4 *piVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  piVar3 = a1;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_10 = this;
  *this = A(0x5a89f4);
  piVar1 = this + 1;
  iVar4 = a1[2];
  xStack_4 = 0;
  this[3] = iVar4;
  *piVar1 = 0;
  this[2] = 0;
  iVar4 = sub_463ff0(iVar4 << 2);
  *piVar1 = iVar4;
  this[4] = 0;
  this[5] = piVar3[5];
  iVar4 = piVar3[5];
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  this[6] = iVar4;
  pxVar5 = (xunknown4 *)sub_463ff0(iVar4 * 4);
  iVar4 = this[5];
  this[4] = (int4)pxVar5;
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  iVar4 = this[5];
  pxVar5 = (xunknown4 *)piVar3[4];
  pxVar8 = (xunknown4 *)this[4];
  if (0 < iVar4) {
    do {
      xVar2 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      *pxVar8 = xVar2;
      pxVar8 = pxVar8 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *this = A(0x5aa474);
  iVar4 = piVar3[2];
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  iStack_24 = 0;
  if (0 < iVar4) {
    do {
      piVar9 = *(int4 **)(piVar3[1] + iStack_24 * 4);
      if (piVar9 != (int4 *)0x0) {
        iStack_14 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 8))))((int4)(piVar9));
        iVar4 = this[3];
        iVar6 = this[2] + 1;
        if (iVar4 < iVar6) {
          iVar4 = iVar4 * 2;
          aiStack_20[1] = iVar4;
          aiStack_20[2] = iVar6;
          aiStack_20[0] = 1;
          piVar9 = aiStack_20;
          if (0 < iVar4) {
            piVar9 = aiStack_20 + 1;
          }
          piVar7 = aiStack_20 + 2;
          if (iVar6 <= *piVar9) {
            piVar7 = piVar9;
          }
          iVar4 = *piVar7;
          a1 = (int4 *)*piVar1;
          this[3] = iVar4;
          iVar4 = sub_463ff0(iVar4 * 4);
          *piVar1 = iVar4;
          sub_481f90(iVar4,this[2]);
          iVar4 = this[2];
          piVar9 = (int4 *)*piVar1;
          if (0 < iVar4) {
            piVar7 = a1;
            do {
              iVar6 = *piVar7;
              piVar7 = piVar7 + 1;
              *piVar9 = iVar6;
              piVar9 = piVar9 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          sub_48ad00((int4)&a1,this[2]);
        }
        iVar4 = this[2];
        this[2] = iVar4 + 1;
        piVar9 = (int4 *)(*piVar1 + -4 + (iVar4 + 1) * 4);
        *piVar9 = 0;
        *piVar9 = iStack_14;
      }
      iStack_24 = iStack_24 + 1;
    } while (iStack_24 < piVar3[2]);
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef iStack_24
#undef aiStack_20
#undef iStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 46d610 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall XLibraryListLarge__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall XLibraryListLarge__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  void *pvVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5aa474);
  iVar3 = this[2];
  pxVar4 = (xunknown4 *)this[1];
  iStack_4 = 2;
  if (iVar3 != 0) {
    do {
      piVar1 = (int4 *)*pxVar4;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar4 = 0;
      }
      pxVar4 = pxVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  pvVar2 = (void *)this[4];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[4] = 0;
  }
  pvVar2 = (void *)this[1];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[1] = 0;
  }
  *this = A(0x5a89f4);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 46d6c0 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
int4 __thiscall XLibraryListLarge__Append(int4 *this, int4 *a1);
#define piStack_8 (*(int4 **)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
int4 __thiscall XLibraryListLarge__Append(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 **ppiVar5;
  int4 iVar6;


  
  piVar4 = a1;
  if (a1 == (int4 *)0x0) {
    return (int4)this;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
  piVar3 = (int4 *)(this[2] + 1);
  if (this[3] < (int4)piVar3) {
    piVar1 = (int4 *)(this[3] * 2);
    piStack_4 = piVar3;
    piStack_8 = piVar1;
    a1 = (int4 *)0x1;
    ppiVar5 = &a1;
    if (0 < (int4)piVar1) {
      ppiVar5 = &piStack_8;
    }
    if ((int4)*ppiVar5 < (int4)piVar3) {
      ppiVar5 = &piStack_4;
    }
    sub_4efa00(this + 1,(int4)*ppiVar5);
  }
  iVar6 = this[2];
  this[2] = iVar6 + 1;
  piVar3 = (int4 *)(this[1] + -4 + (iVar6 + 1) * 4);
  *piVar3 = 0;
  *piVar3 = iVar2;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4));
  this[5] = this[5] + -1;
  do {
    piVar3 = (int4 *)(this[5] + 1);
    if (this[6] < (int4)piVar3) {
      piVar1 = (int4 *)(this[6] * 2);
      piStack_8 = piVar3;
      piStack_4 = piVar1;
      a1 = (int4 *)0x1;
      ppiVar5 = &a1;
      if (0 < (int4)piVar1) {
        ppiVar5 = &piStack_4;
      }
      if ((int4)*ppiVar5 < (int4)piVar3) {
        ppiVar5 = &piStack_8;
      }
      sub_4efa00(this + 4,(int4)*ppiVar5);
    }
    iVar6 = this[5] + 1;
    this[5] = iVar6;
    iVar2 = this[4];
    *(xunknown4 *)(iVar2 + -4 + iVar6 * 4) = 0;
    *(int4 *)(iVar2 + -4 + iVar6 * 4) = *piVar4;
    iVar2 = *piVar4;
    piVar4 = piVar4 + 1;
  } while (iVar2 != 0);
  return (int4)this;
}
#undef piStack_8
#undef piStack_4
