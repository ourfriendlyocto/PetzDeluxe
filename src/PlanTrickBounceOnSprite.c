#include "petz.h"

/* 5173c0 */
void __thiscall PlanTrickBounceOnSprite__dtor(int4 *this);
void __thiscall PlanTrickBounceOnSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf0b0);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5173d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanTrickBounceOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickBounceOnSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanTrickBounceOnSprite__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = PlanTrickBounceOnSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56e810 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam0065176c (*(char **)A(0x65176c))
int4 __thiscall PlanTrickBounceOnSprite__ctor_56e810(int4 *this);
int4 __thiscall PlanTrickBounceOnSprite__ctor_56e810(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam0065176c,99);
  *this = A(0x5bf0b0);
  return (int4)this;
}
#undef pcRam0065176c

/* 56e830 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickBounceOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickBounceOnSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf0b0);
  return (int4)this;
}

/* 56e850 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall PlanTrickBounceOnSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
void __thiscall PlanTrickBounceOnSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  bool bVar8;

  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[1];
  if ((a2[0xd] == 0) && (a2[0xd] = 1, a2[0xc] == 3)) {
    piVar2 = (int4 *)piVar2[0xf54];
code_r0x0056e897:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(4));
    return;
  }
  switch(a2[0xe]) {
  case 0:
    if (a2[0xb] == -1) {
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x82c))))((int4)(piVar2));
    }
    else {
      iVar6 = 0;
      if (iRam0066a860 < 1) goto code_r0x0056e928;
      piVar5 = piRam0066a85c;
      while (*(int2 *)(*piVar5 + 0x3694) != (int2)a2[0xb]) {
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
        if (iRam0066a860 <= iVar6) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
          return;
        }
      }
      piVar5 = (int4 *)piRam0066a85c[iVar6];
    }
    if (piVar5 != (int4 *)0x0) {
      piVar7 = piVar2 + 0x12c4;
      if (piVar5 != (int4 *)piVar2[0x12c7]) {
        if ((int4 *)piVar2[0x12c5] != piVar7) {
          ((int4 *)piVar2[0x12c5])[2] = piVar2[0x12c6];
          *(int4 *)(piVar2[0x12c6] + 4) = piVar2[0x12c5];
          piVar2[0x12c6] = (int4)piVar7;
          piVar2[0x12c5] = (int4)piVar7;
        }
        piVar2[0x12c7] = (int4)piVar5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7),(int4)(*(int4 *)(piVar5[0x4c] + 4) + 0x130 + (int4)piVar5));
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)(piVar5))&0xff)!=0);
      a2[0xc] = (-(uint4)bVar1 & 0xfffffffe) + 3;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      piVar5 = *(int4 **)(iVar6 + 0x14);
      iVar6 = *piVar2;
      bVar8 = false;
      bVar1 = true;
      piVar7 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar2),(int4)(piVar5),(int4)(piVar7),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
code_r0x0056e928:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    return;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf69] = 1;
    *(xunknown1 *)(piVar2 + 0xf5c) = 1;
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 8:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(0x14));
    piVar2[0xf2c] = iVar4;
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x318))))((int4)(piVar2),(int4)(aiStack_8),(int4)((int4 *)a2[5]));
    piVar2[0xf31] = *piVar5;
    piVar2[0xf32] = piVar5[1];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6fc))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(0x52));
    break;
  case 0xb:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(8));
    piVar2 = (int4 *)piVar2[0xf54];
    if (iVar6 == 100) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(0x10));
      return;
    }
    goto code_r0x0056e897;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(a2[10]),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x10:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar5 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar2;
    bVar8 = false;
    bVar1 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar2),(int4)(piVar5),(int4)(piVar7),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar6 == a2[1]) {
    uVar3 = a2[0xe] & 0x80000003;
    if ((int4)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar3 == 1) &&
       (((bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1 ||
         (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)) ||
        (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x32c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    uVar3 = a2[0xe] & 0x80000003;
    if ((int4)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    if (uVar3 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      return;
    }
    if (uVar3 == 3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef aiStack_8
