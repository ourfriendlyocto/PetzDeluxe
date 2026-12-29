#include "petz.h"

/* 48a930 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XSkeleton__ctor(int4 *this, int4 a1);
int4 __cdecl XSkeleton__Get(int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __cdecl XSkeleton__Get(int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (*(int4 *)(a1 * 4 + A(0x668c20)) == 0) {
    this = (int4 *)sub_463ff0(0x18);
    xStack_4 = 0;
    if (this == (int4 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = XSkeleton__ctor(this,a1);
    }
    *(int4 *)(a1 * 4 + A(0x668c20)) = iVar1;
  }
  iVar1 = *(int4 *)(a1 * 4 + A(0x668c20));
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48b4c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XSkeleton___initTree(int4 *this, int4 a1, int4 *a2, uint4 a3);
int4 __thiscall XSkeleton__ctor(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XSkeleton__ctor(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *a2;
  uint4 a3;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = a1;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0x43;
  iVar1 = sub_463ff0(0x10c);
  this[1] = iVar1;
  iVar1 = *this;
  xStack_4 = 0;
  this[4] = 0x43;
  this[5] = -1;
  if (iVar1 == 1) {
    a3 = 0x3b;
    a2 = (int4 *)A(0x5aaf70);
    iVar1 = 2;
  }
  else {
    if (iVar1 != 2) goto code_r0x0048b541;
    a3 = 0x41;
    a2 = (int4 *)A(0x5ab148);
    iVar1 = 0x30;
  }
  XSkeleton___initTree(this,iVar1,a2,a3);
code_r0x0048b541:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48b560 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall XSkeleton__dtor(int4 *this);
#define iStack_18 (*(int4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
void __thiscall XSkeleton__dtor(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  void *pvVar1;
  xunknown4 *pxVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_18 = this[2];
  pxVar2 = (xunknown4 *)this[1];
  xStack_4 = 0;
  if (iStack_18 != 0) {
    do {
      pvVar1 = (void *)*pxVar2;
      if (pvVar1 != (void *)0x0) {
        if (*(void **)((int4)pvVar1 + 4) != (void *)0x0) {
          PetzDelete(*(void **)((int4)pvVar1 + 4));
          *(xunknown4 *)((int4)pvVar1 + 4) = 0;
        }
        PetzDelete(pvVar1);
        *pxVar2 = 0;
      }
      pxVar2 = pxVar2 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  this[2] = 0;
  pvVar1 = (void *)this[1];
  xStack_4 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[1] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48b610 */
bool __thiscall XSkeleton__CanAttach(int4 *this, int4 a1, int4 a2);
bool __thiscall XSkeleton__CanAttach(int4 *this, int4 a1, int4 a2)

{
  if ((**(int4 **)(this[1] + a1 * 4) == a2) || (**(int4 **)(this[1] + a2 * 4) == a1)) {
    return true;
  }
  return false;
}

/* 48b640 */
extern int4 __thiscall sub_48b980(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
void __thiscall XSkeleton___initTree(int4 *this, int4 a1, int4 *a2, uint4 a3);
#define pvStack_18 (*(void **)(_stk+0))
#define piStack_14 (*(int4 **)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
void __thiscall XSkeleton___initTree(int4 *this, int4 a1, int4 *a2, uint4 a3)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *this_00;
  uint4 *puVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_10 = this[4];
  pvStack_18 = (void *)0x0;
  piStack_14 = (int4 *)0x0;
  pvStack_18 = (void *)sub_463ff0(iStack_10 << 2);
  iVar2 = this[4];
  this_00 = this + 1;
  (*(uint1*)((char*)&xStack_4+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  sub_434070(this_00,iVar2);
  iVar3 = this[2];
  if (iVar3 < iVar2) {
    sub_481f90(*this_00 + iVar3 * 4,iVar2 - iVar3);
  }
  else if (iVar2 < iVar3) {
    CharacterSprite__DispatchGoals(this_00,*this_00 + iVar2 * 4,(int4 *)(iVar3 - iVar2));
  }
  this[2] = iVar2;
  if (-1 < (int4)(a3 - 1)) {
    piVar5 = a2 + (a3 - 1) * 2;
    uVar6 = a3;
    do {
      a3 = sub_463ff0(0x10);
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      if ((int4 *)a3 == (int4 *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = sub_48b980((int4 *)a3,piVar5[1]);
      }
      iVar3 = *piVar5;
      iVar4 = *this_00;
      piVar5 = piVar5 + -2;
      uVar6 = uVar6 - 1;
      (*(uint1*)((char*)&xStack_4+0)) = 0;
      (*(uint1*)((char*)&xStack_4+0)) = 0;
      *(int4 *)(iVar4 + iVar3 * 4) = iVar2;
    } while (uVar6 != 0);
  }
  iVar2 = 0;
  this[5] = a1;
  piVar5 = (int4 *)this[2];
  sub_434070((int4 *)&pvStack_18,(int4)piVar5);
  if ((int4)piStack_14 < (int4)piVar5) {
    sub_481f90((int4)((int4)pvStack_18 + (int4)piStack_14 * 4),(int4)piVar5 - (int4)piStack_14);
  }
  else if ((int4)piVar5 < (int4)piStack_14) {
    CharacterSprite__DispatchGoals
              ((int4 *)&pvStack_18,(int4)((int4)pvStack_18 + (int4)piVar5 * 4),
               (int4 *)((int4)piStack_14 - (int4)piVar5));
  }
  piStack_14 = piVar5;
  CharacterSprite__DispatchGoals((int4 *)&pvStack_18,(int4)pvStack_18,piVar5);
  sub_481f90((int4)pvStack_18,(int4)piStack_14);
  iVar3 = 0;
  if (0 < this[2]) {
    do {
      piVar5 = *(int4 **)(*this_00 + iVar3 * 4);
      if ((piVar5 != (int4 *)0x0) && (iVar4 = *piVar5, -1 < iVar4)) {
        piVar5 = (int4 *)((int4)pvStack_18 + iVar4 * 4);
        *piVar5 = *piVar5 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < this[2]);
  }
  if (0 < this[2]) {
    do {
      iVar3 = *(int4 *)(*this_00 + iVar2 * 4);
      if (iVar3 != 0) {
        puVar1 = (uint4 *)(iVar3 + 4);
        iVar4 = *(int4 *)((int4)pvStack_18 + iVar2 * 4);
        a3 = *puVar1;
        *(int4 *)(iVar3 + 0xc) = iVar4;
        uVar6 = sub_463ff0(iVar4 * 4);
        *puVar1 = uVar6;
        sub_481f90(uVar6,*(int4 *)(iVar3 + 8));
        sub_49f220(*puVar1,a3,*(int4 *)(iVar3 + 8));
        sub_48ad00((int4)&a3,*(int4 *)(iVar3 + 8));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < this[2]);
  }
  iVar2 = 0;
  if (0 < this[2]) {
    do {
      piVar5 = *(int4 **)(*this_00 + iVar2 * 4);
      if ((piVar5 != (int4 *)0x0) && (iVar3 = *piVar5, -1 < iVar3)) {
        iVar3 = *(int4 *)(*this_00 + iVar3 * 4);
        sub_434070((int4 *)(iVar3 + 4),*(int4 *)(iVar3 + 8) + 1);
        iVar4 = *(int4 *)(iVar3 + 8) + 1;
        *(int4 *)(iVar3 + 8) = iVar4;
        piVar5 = (int4 *)(*(int4 *)(iVar3 + 4) + -4 + iVar4 * 4);
        sub_481f90((int4)piVar5,1);
        *piVar5 = iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < this[2]);
  }
  xStack_4 = 0xffffffff;
  if (pvStack_18 != (void *)0x0) {
    PetzDelete(pvStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pvStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
