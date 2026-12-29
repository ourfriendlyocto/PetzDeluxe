#include "petz.h"

/* 4ca210 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
int4 __thiscall MaxiMatch__Clone(int4 *this);
#define iStack_20 (*(int4 *)(_stk+0))
#define piStack_1c (*(int4 **)(_stk+4))
#define apiStack_18 (*(int4 *(*) [3])(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
int4 __thiscall MaxiMatch__Clone(int4 *this)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 **ppiVar4;
  int4 iVar5;
  int4 iVar6;
  int4 **ppiVar7;
  int4 *this_00;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)sub_463ff0(0x1c);
  apiStack_18[2] = piVar1;
  iVar8 = 0;
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piStack_1c = (int4 *)0x0;
  }
  else {
    XSmartObject__ctor(piVar1);
    *piVar1 = A(0x5b1574);
    piVar1[3] = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    iVar2 = sub_463ff0(0);
    piVar1[4] = iVar2;
    *piVar1 = A(0x5b706c);
    piVar1[3] = 0;
    piStack_1c = piVar1;
  }
  piVar1 = piStack_1c;
  iVar2 = this[5];
  xStack_4 = 0xffffffff;
  if (iVar2 < 1) {
    *unaff_FS_OFFSET = xStack_c;
    return (int4)piStack_1c;
  }
  this_00 = piStack_1c + 4;
  do {
    piVar3 = *(int4 **)(this[4] + iVar8 * 4);
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3));
    piVar3 = (int4 *)(piVar1[5] + 1);
    if (piVar1[6] < (int4)piVar3) {
      iVar6 = piVar1[6] * 2;
      apiStack_18[1] = (int4 *)iVar6;
      apiStack_18[2] = piVar3;
      apiStack_18[0] = (int4 *)0x1;
      ppiVar7 = apiStack_18;
      if (0 < iVar6) {
        ppiVar7 = apiStack_18 + 1;
      }
      ppiVar4 = apiStack_18 + 2;
      if ((int4)piVar3 <= (int4)*ppiVar7) {
        ppiVar4 = ppiVar7;
      }
      piVar3 = *ppiVar4;
      iStack_20 = *this_00;
      piVar1[6] = (int4)piVar3;
      iVar5 = sub_463ff0((int4)piVar3 * 4);
      iVar6 = piVar1[5];
      *this_00 = iVar5;
      sub_481f90(iVar5,iVar6);
      sub_49f220(*this_00,iStack_20,piVar1[5]);
      CharacterSprite__DispatchGoals(this_00,iStack_20,(int4 *)piVar1[5]);
      sub_406510((int4)&iStack_20);
    }
    iVar5 = piVar1[5] + 1;
    iVar8 = iVar8 + 1;
    piVar1[5] = iVar5;
    iVar6 = *this_00;
    *(xunknown4 *)(iVar6 + -4 + iVar5 * 4) = 0;
    *(int4 *)(iVar6 + -4 + iVar5 * 4) = iVar2;
  } while (iVar8 < this[5]);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piStack_1c;
}
#undef iStack_20
#undef piStack_1c
#undef apiStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ca3a0 */
bool __thiscall MaxiMatch__Test(int4 *this, int4 *a1, int4 a2);
bool __thiscall MaxiMatch__Test(int4 *this, int4 *a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = *(int4 **)(this[4] + a2 * 4);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)a1));
  return iVar2 != 0;
}

/* 4ca3e0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall MaxiMatch__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall MaxiMatch__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  void *a1;
  uint4 uVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b706c);
  iVar3 = this[5];
  pxVar4 = (xunknown4 *)this[4];
  uStack_4 = 1;
  if (iVar3 != 0) {
    do {
      piVar1 = (int4 *)*pxVar4;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
        *pxVar4 = 0;
      }
      pxVar4 = pxVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  uVar2 = uStack_4;
  this[5] = 0;
  a1 = (void *)this[4];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  if (a1 != (void *)0x0) {
    PetzDelete(a1);
    this[4] = 0;
  }
  *this = A(0x5a76d0);
  piVar1 = (int4 *)this[1];
  uStack_4 = 2;
  while (piVar1 != this) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar1)))((int4)(piVar1));
    piVar1 = (int4 *)this[1];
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
#undef uStack_4
