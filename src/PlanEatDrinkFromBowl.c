#include "petz.h"

/* 514750 */
void __thiscall PlanEatDrinkFromBowl__dtor(int4 *this);
void __thiscall PlanEatDrinkFromBowl__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beaa8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514760 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanEatDrinkFromBowl__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanEatDrinkFromBowl__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanEatDrinkFromBowl__Clone(int4 *this)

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
  iVar1 = PlanEatDrinkFromBowl__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 558d60 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510ec (*(char **)A(0x6510ec))
int4 __thiscall PlanEatDrinkFromBowl__ctor_558d60(int4 *this);
int4 __thiscall PlanEatDrinkFromBowl__ctor_558d60(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510ec,0x44454620);
  *this = A(0x5beaa8);
  return (int4)this;
}
#undef pcRam006510ec

/* 558d80 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanEatDrinkFromBowl__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanEatDrinkFromBowl__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beaa8);
  return (int4)this;
}

/* 558da0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall VeterinaryHistory__Record(int4 *this, uint4 a1, int4 a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanEatDrinkFromBowl__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
void __thiscall PlanEatDrinkFromBowl__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  uint4 uVar8;
  xunknown1 xVar9;
  bool bVar10;
  int4 a3;

  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    *(xunknown1 *)(a2 + 0x1b) = 0;
  }
  /* DELUXE: yield before entering an occupied bowl's approach path.
     Use the original plan failure handler so the AI can choose again. */
  extern int4 __cdecl dlx_bowl_turn(int4*,int4);
  if(a2[0xe]<12 && !dlx_bowl_turn(piVar2,a2[5])){
    ((void(__thiscall*)(int4*))(*(int4*)(*(int4*)piVar2[0xf54]+0x58)))((int4*)piVar2[0xf54]);
    return;
  }
  switch(a2[0xe]) {
  case 0:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x36c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar2[0xf69] = 1;
    piVar2[0xf5a] = 0x40;
    *(bool *)(piVar2 + 0xf5c) = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 10;
    *(char *)(piVar2 + 0xf5d) = (char)a2[0x1b];
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    piVar2[0xf1b] = 0x49;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(10));
    piVar2[0xf2c] = iVar5;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x68c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(7));
    if (iVar4 == 6) {
      iVar4 = a2[5];
      piVar7 = piVar2 + 0xedf;
      if (iVar4 != piVar2[0xee2]) {
        if ((int4 *)piVar2[0xee0] != piVar7) {
          XDLink__Detach(piVar7);
        }
        piVar2[0xee2] = iVar4;
        if (iVar4 == 0) goto code_r0x00559032;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
      if (iVar4 == 0) {
code_r0x00559032:
        iVar4 = -1;
      }
      else {
        iVar4 = 3;
      }
    }
    else {
      if ((iVar5 < 0x41) || (0x7f < iVar5)) {
        if ((iVar5 < -0x7f) || (-0x41 < iVar5)) {
          piVar2[0xf20] = iVar5;
        }
        else {
          piVar2[0xf20] = -0x32;
        }
      }
      else {
        piVar2[0xf20] = 0x32;
      }
      iVar4 = a2[5];
      piVar7 = piVar2 + 0xedf;
      if (iVar4 != piVar2[0xee2]) {
        if ((int4 *)piVar2[0xee0] != piVar7) {
          XDLink__Detach(piVar7);
        }
        piVar2[0xee2] = iVar4;
        if (iVar4 == 0) goto code_r0x00559032;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
      if (iVar4 == 0) goto code_r0x00559032;
      iVar4 = 1;
    }
    piVar2[0xee3] = iVar4;
    iVar4 = piVar2[0xf20];
    if (piVar2[0xf20] == -999) {
      iVar4 = iVar5;
    }
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 600))))((int4)((int4 *)a2[5]),(int4)(aiStack_8),(int4)(iVar4));
    piVar2[0xf21] = *piVar7;
    piVar2[0xf22] = piVar7[1];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(-1));
    break;
  case 5:
    if (0x1e < a2[0xf]) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    break;
  case 7:
    *(xunknown1 *)(a2 + 0x1b) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
    return;
  case 8:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x680))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    iVar5 = piVar2[0x12d9];
    a3 = 0x3c;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x72c))))((int4)(piVar2),(int4)(piVar2),(int4)(2));
    VeterinaryHistory__Record(*(int4 **)(iVar5 + 0x5bb78),0x42464544,iVar4,a3);
    break;
  case 10:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x410))))((int4)(piVar2),(int4)(0),(int4)(0x19),(int4)(0x5a));
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < iVar5) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x48));
      return;
    }
    break;
  case 0xc:
    a2[0x13] = 0x48;
    iVar5 = *piVar2;
    piVar7 = (int4 *)a2[5];
    xVar9 = 1;
    piVar6 = (int4 *)Get_g_CursorSprite();
    bVar1 = true;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x72c))))((int4)(piVar2),(int4)(piVar2),(int4)(1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x6e0))))((int4)(piVar2),(int4)(((iVar4 < 0x60) - 1 & 0x62) + 0x19e),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(piVar7),(int4)(piVar6),(int4)(((int4)((bool)xVar9)&0xff)!=0));
    break;
  case 0xe:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x48));
    return;
  case 0x24:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 0x28:
    a2[0x13] = 0x24;
    piVar7 = (int4 *)a2[5];
    iVar5 = *piVar2;
    bVar1 = true;
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x33c))))((int4)(piVar2),(int4)(piVar7));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x6e0))))((int4)(piVar2),(int4)(0x210),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar7),(int4)(piVar6),(int4)(((int4)(bVar1)&0xff)!=0));
    break;
  case 0x29:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x540))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x24));
      return;
    }
  case 0x25:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    if (iVar5 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
      return;
    }
    break;
  case 0x2a:
    piVar2 = (int4 *)piVar2[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(0x28));
      return;
    }
    goto code_r0x0055932f;
  case 0x48:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    iVar3 = *piVar2;
    piVar7 = *(int4 **)(iVar5 + 0x14);
    bVar10 = false;
    bVar1 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar2),(int4)(piVar7),(int4)(piVar6),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar3 == a2[1]) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
      if (((bVar1) &&
          (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x260))))((int4)((int4 *)a2[5])), (char)iVar3 == '\0')) &&
         ((int4)(a2[0xe] + (a2[0xe] >> 0x1f & 3U)) >> 2 != 3)) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
        return;
      }
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
      if (((piVar7 != (int4 *)0x0) && (piVar7 != piVar2)) && (a2[0xe] < 0xc)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x24));
        return;
      }
    }
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      return;
    }
    if (uVar8 == 3) {
      piVar2 = (int4 *)piVar2[0xf54];
code_r0x0055932f:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x58))))((int4)(piVar2));
    }
  }
  return;
}
#undef aiStack_8
