#include "petz.h"

/* 514870 */
void __thiscall PlanEnterPetDoor__dtor(int4 *this);
void __thiscall PlanEnterPetDoor__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bea88);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514880 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanEnterPetDoor__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanEnterPetDoor__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanEnterPetDoor__Clone(int4 *this)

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
  iVar1 = PlanEnterPetDoor__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 559750 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510f4 (*(char **)A(0x6510f4))
int4 __thiscall PlanEnterPetDoor__ctor_559750(int4 *this);
int4 __thiscall PlanEnterPetDoor__ctor_559750(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510f4,0x44454620);
  *this = A(0x5bea88);
  return (int4)this;
}
#undef pcRam006510f4

/* 559770 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanEnterPetDoor__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanEnterPetDoor__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bea88);
  return (int4)this;
}

/* 559790 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_4b79f0(void);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
extern int4 __cdecl dlx_red_door(void);   /* DELUXE: was sub_4b79f0, any door of the scene, another one each time */
extern int4 __cdecl dlx_door_front(int4 y);
void __thiscall PlanEnterPetDoor__Execute(int4 *this, int4 *a1, int4 *a2);
#define axStack_28 (*(xunknown1 (*) [8])(_stk+0))
#define axStack_20 (*(xunknown1 (*) [8])(_stk+8))
#define axStack_18 (*(xunknown1 (*) [8])(_stk+16))
#define axStack_10 (*(xunknown1 (*) [8])(_stk+24))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+32))
void __thiscall PlanEnterPetDoor__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  int4 *this_00;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  bool bVar11;
  int4 iVar12;





  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x2e8))))((int4)(piVar2),(int4)(6));
    *(bool *)(a2 + 0x1b) = 0x32 < iVar3;
    if ((int2)piVar2[0x1240] != -1) {
      iVar3 = 0;
      if (0 < iRam0066a860) {
        piVar4 = piRam0066a85c;
        do {
          if (*(int2 *)(*piVar4 + 0x3694) == (int2)piVar2[0x1240]) {
            iVar3 = piRam0066a85c[iVar3];
            goto code_r0x00559822;
          }
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar3 < iRam0066a860);
      }
      iVar3 = 0;
code_r0x00559822:
      piVar4 = a2 + 6;
      if (iVar3 != a2[9]) {
        if ((int4 *)a2[7] != piVar4) {
          ((int4 *)a2[7])[2] = a2[8];
          *(int4 *)(a2[8] + 4) = a2[7];
          a2[8] = (int4)piVar4;
          a2[7] = (int4)piVar4;
        }
        a2[9] = iVar3;
        if (iVar3 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
          ;
        }
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x26c))))((int4)(piVar2),(int4)((int4 *)a2[9]))&0xff)!=0);
      if (bVar1) {
        *(xunknown1 *)(piVar2 + 0x12e2) = 1;
      }
      else {
        AffinityDescriptor__dtor(this_00);
        iVar3 = Get_EmptySprite();
        if (iVar3 != a2[9]) {
          if ((int4 *)a2[7] != piVar4) {
            ((int4 *)a2[7])[2] = a2[8];
            *(int4 *)(a2[8] + 4) = a2[7];
            a2[8] = (int4)piVar4;
            a2[7] = (int4)piVar4;
          }
          a2[9] = iVar3;
          if (iVar3 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
          }
        }
      }
    }
  }
  switch(a2[0xe]) {
  case 0:
    iVar3 = dlx_red_door();
    if (iVar3 == 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar8 = (*(int4 *)(iVar3 + 0x3c70) + *(int4 *)(iVar3 + 0x3c68)) / 2;
    iVar3 = (*(int4 *)(iVar3 + 0x3c74) + *(int4 *)(iVar3 + 0x3c6c)) / 2;
    if ((char)piVar2[0x12e2] != '\0') {
      iVar9 = *piVar2;
      iVar10 = iVar8;
      iVar12 = iVar3;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar9 + 0x318))))((int4)(piVar2),(int4)((int4)axStack_28),(int4)((int4)piVar2));
      iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar9 + 0x944))))((int4)(piVar2),(int4)(*piVar4),(int4)(piVar4[1]),(int4)(iVar10),(int4)(iVar12));
      if (piVar2[0xf81] * 4 <= iVar9) {
        *(xunknown1 *)((int4)piVar2 + 0x3d72) = 1;
      }
    }
    iVar9 = Get_ShlGlobals();
    if (*(int4 *)(iVar9 + 0x274) == 0) {
      iVar8 = iVar8 + 400;
      iVar3 = iVar3 + 0x96;
    }
    else {
      iVar3 = dlx_door_front(iVar3);   /* DELUXE: was + 300, which can be below the scene */
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_20),(int4)(iVar8),(int4)(iVar3));
    if (((char)a2[0x1b] != '\0') && ((char)piVar2[0x12e2] == '\0')) {
      piVar2[0xf60] = 0x16;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3c4))))((int4)(piVar2));
    }
    piVar2[0xf5b] = 2;
    goto code_r0x00559b18;
  case 1:
    iVar3 = dlx_red_door();
    if (iVar3 == 0) {   /* no door now (the case was folded meanwhile): give up; it crashed */
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    iVar9 = (*(int4 *)(iVar3 + 0x3c70) + *(int4 *)(iVar3 + 0x3c68)) / 2;
    iVar8 = (*(int4 *)(iVar3 + 0x3c74) + *(int4 *)(iVar3 + 0x3c6c)) / 2;
    iVar3 = Get_ShlGlobals();
    if (*(int4 *)(iVar3 + 0x274) == 0) {
      iVar9 = iVar9 + 400;
      iVar8 = iVar8 + 0x96;
    }
    else {
      iVar8 = dlx_door_front(iVar8);
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_18),(int4)(iVar9),(int4)(iVar8));
    break;
  case 4:
    iVar3 = dlx_red_door();
    if (iVar3 == 0) {   /* no door now (the case was folded meanwhile): give up; it crashed */
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_10),(int4)((*(int4 *)(iVar3 + 0x3c70) + *(int4 *)(iVar3 + 0x3c68)) / 2),(int4)((*(int4 *)(iVar3 + 0x3c74) + *(int4 *)(iVar3 + 0x3c6c)) / 2 + 0x32));
    if (((char)a2[0x1b] != '\0') && ((char)piVar2[0x12e2] == '\0')) {
      piVar2[0xf60] = 0x16;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3c4))))((int4)(piVar2));
    }
    piVar2[0xf5b] = 2;
    *(xunknown1 *)((int4)piVar2 + 0x3d7d) = 1;
code_r0x00559b18:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)piVar2[0x12bb]));
    break;
  case 5:
    iVar3 = dlx_red_door();
    if (iVar3 == 0) {   /* no door now (the case was folded meanwhile): give up; it crashed */
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_8),(int4)((*(int4 *)(iVar3 + 0x3c70) + *(int4 *)(iVar3 + 0x3c68)) / 2),(int4)((*(int4 *)(iVar3 + 0x3c74) + *(int4 *)(iVar3 + 0x3c6c)) / 2 + 0x32));
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x688))))((int4)(piVar2));
    break;
  case 0xb:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x10));
    return;
  case 0xc:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar4 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar2;
    bVar11 = false;
    bVar1 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar2),(int4)(piVar4),(int4)(piVar6),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  case 0x10:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1f5),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[5]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x14:
    goto code_r0x00559c2e;
  }
  if (iVar5 == a2[1]) {
    uVar7 = a2[0xe] & 0x80000003;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if (uVar7 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2));
      return;
    }
    if (uVar7 == 3) {
code_r0x00559c2e:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef axStack_28
#undef axStack_20
#undef axStack_18
#undef axStack_10
#undef axStack_8
