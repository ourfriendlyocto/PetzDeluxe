#include "petz.h"

/* 513f70 */
void __thiscall PlanCarryPet__dtor(int4 *this);
void __thiscall PlanCarryPet__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beb88);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 513f80 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanCarryPet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCarryPet__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanCarryPet__Clone(int4 *this)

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
  iVar1 = PlanCarryPet__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 554f40 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510b4 (*(char **)A(0x6510b4))
int4 __thiscall PlanCarryPet__ctor_554f40(int4 *this);
int4 __thiscall PlanCarryPet__ctor_554f40(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510b4,0x44454620);
  *this = A(0x5beb88);
  return (int4)this;
}
#undef pcRam006510b4

/* 554f60 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCarryPet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCarryPet__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beb88);
  return (int4)this;
}

/* 554f80 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_4b79f0(void);
void __thiscall PlanCarryPet__Execute(int4 *this, int4 *a1, int4 *a2);
#define axStack_20 (*(xunknown1 (*) [16])(_stk+0))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+16))
void __thiscall PlanCarryPet__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[32] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 iVar10;
  int4 *piVar11;
  uint4 uVar12;
  bool bVar13;


  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    *(xunknown1 *)((int4)piVar2 + 0x4b8a) = 0;
    *(xunknown1 *)(a2 + 0x1b) = 0;
    if (a2[10] == 1) goto code_r0x005551e2;
  }
  switch(a2[0xe]) {
  case 0:
    a2[0x16] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar10 = *piVar2;
    piVar2[0xf69] = 1;
    piVar2[0xf5b] = 2;
    piVar4 = (int4 *)a2[9];
code_r0x0055500b:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0x6b8))))((int4)(piVar2),(int4)(piVar4));
    break;
  case 1:
    iVar10 = Get_ShlGlobals();
    piVar11 = (int4 *)(iVar10 + 0x2ac);
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x328))))((int4)(piVar2),(int4)((int4)axStack_20),(int4)((int4)piVar2));
    if (((*piVar11 < piVar4[2]) && (*(int4 *)(iVar10 + 0x2b0) < piVar4[3])) &&
       (*piVar4 < *(int4 *)(iVar10 + 0x2b4))) {
code_r0x005551bf:
      if (piVar4[1] < piVar11[3]) break;
    }
    goto code_r0x005551cd;
  case 2:
    if (a2[0xb] == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(1),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 5:
    piVar4 = (int4 *)a2[9];
    iVar10 = piVar4[0xc0b];
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b4))))((int4)(piVar4),(int4)(1));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x8b4))))((int4)((int4 *)a2[9]),(int4)(2));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x8b4))))((int4)((int4 *)a2[9]),(int4)(0x17));
    if ((((iVar10 == iVar8) || (iVar10 == iVar5)) || (iVar10 == iVar6)) ||
       (iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x47c))))((int4)((int4 *)a2[9])), (char)iVar10 != '\0')) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(8));
      return;
    }
    iVar10 = Get_ShlGlobals();
    piVar11 = (int4 *)(iVar10 + 0x2ac);
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x328))))((int4)(piVar2),(int4)((int4)axStack_10),(int4)((int4)piVar2));
    if (((*piVar11 < piVar4[2]) && (*(int4 *)(iVar10 + 0x2b0) < piVar4[3])) &&
       (*piVar4 < *(int4 *)(iVar10 + 0x2b4))) goto code_r0x005551bf;
code_r0x005551cd:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x4e8))))((int4)(piVar2))&0xff)!=0);
    *(bool *)(a2 + 0x1b) = bVar1;
    if (bVar1) {
code_r0x005551e2:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x10));
      return;
    }
    break;
  case 6:
    piVar2 = (int4 *)piVar2[0xf54];
    if (a2[0x10] < 0x10) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)((int4)a2),(int4)(4));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x58))))((int4)(piVar2));
    return;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x660))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    break;
  case 0xb:
    iVar3 = a2[0x16];
    a2[0x16] = iVar3 + 1;
    if (iVar3 + 1 < 4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
      return;
    }
    goto code_r0x005557db;
  case 0xc:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x748))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6d0))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(0x4c),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0xe:
    if (a2[0xb] == 1) {
      piVar2 = (int4 *)piVar2[0xf54];
      if (a2[0xc] == 1) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(0x1c));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)((int4)a2),(int4)(0x24));
      return;
    }
    break;
  case 0xf:
    if (a2[0xf] < 0x14) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    return;
  case 0x10:
    a2[0x13] = 0;
    piVar4 = (int4 *)a2[5];
    piVar11 = (int4 *)Get_EmptySprite();
    if (piVar4 != piVar11) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)(piVar4))&0xff)!=0);
      if (!bVar1) {
        iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
        iVar8 = Get_EmptySprite();
        if (iVar10 == iVar8) goto code_r0x005553aa;
      }
      iVar10 = Get_EmptySprite();
      piVar4 = a2 + 2;
      if (iVar10 != a2[5]) {
        if ((int4 *)a2[3] != piVar4) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar4;
          a2[3] = (int4)piVar4;
        }
        a2[5] = iVar10;
        if (iVar10 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
        }
      }
    }
code_r0x005553aa:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf69] = 1;
    *(xunknown1 *)(piVar2 + 0xf5d) = 1;
    if ((a2[5] != 0) && (iVar10 = Get_EmptySprite(), a2[5] != iVar10)) {
      piVar2[0xf57] = piVar2[0xf81] / 2;
      iVar10 = *piVar2;
      piVar4 = (int4 *)a2[5];
      goto code_r0x0055500b;
    }
    if (a2[10] == 1) {
      iVar10 = sub_4b79f0();
      if (iVar10 == 0) {
        iVar10 = Get_ShlGlobals();
        iVar8 = Get_ShlGlobals();
        iVar8 = *(int4 *)(iVar8 + 0x2ac) + *(int4 *)(iVar10 + 0x2b4);
        iVar10 = Get_ShlGlobals();
        iVar5 = Get_ShlGlobals();
        iVar10 = *(int4 *)(iVar5 + 0x2b0) + *(int4 *)(iVar10 + 0x2b8);
      }
      else {
        iVar8 = *(int4 *)(iVar10 + 0x3c70) + *(int4 *)(iVar10 + 0x3c68);
        iVar10 = *(int4 *)(iVar10 + 0x3c74) + *(int4 *)(iVar10 + 0x3c6c);
      }
      iVar5 = rand2(0x32,100);
      iVar6 = rand2(-100,-0x32);
      iVar5 = PickFrom2(iVar6,iVar5);
      iVar5 = iVar8 / 2 + iVar5;
      iVar8 = rand2(0x32,100);
      iVar6 = rand2(-100,-0x32);
      iVar8 = PickFrom2(iVar6,iVar8);
      iVar8 = iVar10 / 2 + iVar8;
      iVar10 = Get_ShlGlobals();
      if (iVar5 - *(int4 *)(iVar10 + 0x2ac) < 0x12d) {
        iVar5 = iVar5 + 300;
      }
      iVar10 = Get_ShlGlobals();
      if (*(int4 *)(iVar10 + 0x2b4) - iVar5 < 0x12d) {
        iVar5 = iVar5 + -300;
      }
      iVar10 = Get_ShlGlobals();
      if (iVar8 - *(int4 *)(iVar10 + 0x2b0) < 0x12d) {
        iVar8 = iVar8 + 300;
      }
      iVar10 = Get_ShlGlobals();
      if (*(int4 *)(iVar10 + 0x2b8) - iVar8 < 0x12d) {
        iVar8 = iVar8 + -300;
      }
      piVar2[0xf61] = 9;
      piVar2[0xf57] = piVar2[0xf81];
      if ((char)a2[0x1b] != '\0') {
        *(xunknown1 *)(piVar2 + 0xf5c) = 1;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(iVar5),(int4)(iVar8));
    }
    else {
      iVar8 = Get_ShlGlobals();
      iVar5 = Get_ShlGlobals();
      iVar6 = Get_ShlGlobals();
      iVar10 = *piVar2;
      iVar7 = Get_ShlGlobals();
      iVar8 = rand2(*(int4 *)(iVar8 + 0x2b0),*(int4 *)(iVar7 + 0x2b8));
      iVar5 = rand2(*(int4 *)(iVar6 + 0x2ac),*(int4 *)(iVar5 + 0x2b4));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar10 + 0x6b4))))((int4)(piVar2),(int4)(iVar5),(int4)(iVar8));
    }
    break;
  case 0x11:
    piVar4 = (int4 *)a2[5];
    piVar11 = (int4 *)Get_EmptySprite();
    if (piVar4 != piVar11) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)(piVar4))&0xff)!=0);
      if (bVar1) {
code_r0x005555ff:
        iVar3 = Get_EmptySprite();
        piVar4 = a2 + 2;
        if (iVar3 != a2[5]) {
          if ((int4 *)a2[3] != piVar4) {
            ((int4 *)a2[3])[2] = a2[4];
            *(int4 *)(a2[4] + 4) = a2[3];
            a2[4] = (int4)piVar4;
            a2[3] = (int4)piVar4;
          }
          a2[5] = iVar3;
          if (iVar3 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
          }
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x10));
        return;
      }
      iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
      iVar8 = Get_EmptySprite();
      if (iVar10 != iVar8) goto code_r0x005555ff;
    }
    if ((8 < a2[0x10]) && (a2[10] == 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x14));
      return;
    }
    break;
  case 0x14:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x678))))((int4)(piVar2),(int4)(0x4e),(int4)((int4 *)0x0));
    break;
  case 0x18:
    piVar4 = (int4 *)a2[5];
    if ((piVar4 != (int4 *)0x0) && (piVar11 = (int4 *)Get_EmptySprite(), piVar4 != piVar11)) {
      piVar11 = (int4 *)a2[9];
      iVar3 = *piVar11;
      piVar9 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x790))))((int4)(piVar11),(int4)(0x15),(int4)(piVar4),(int4)(piVar9));
    }
    iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    iVar3 = *piVar2;
    piVar4 = *(int4 **)(iVar10 + 0x14);
    bVar13 = false;
    bVar1 = true;
    piVar11 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar2),(int4)(piVar4),(int4)(piVar11),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar13)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  case 0x1c:
    iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100) < 0x32) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3b0))))((int4)(piVar2));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(2),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x20:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x748))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(0x14));
    piVar2[0xf30] = iVar10;
    *(xunknown1 *)(a2[9] + 0x4b89) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6d0))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(0x5c),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x24:
    iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    iVar3 = *piVar2;
    piVar4 = *(int4 **)(iVar10 + 0x14);
    bVar13 = false;
    bVar1 = true;
    piVar11 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar2),(int4)(piVar4),(int4)(piVar11),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar13)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar3 == a2[1]) {
    uVar12 = a2[0xe] & 0x80000003;
    if ((int4)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar12 != 1) ||
       (((bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[9]))&0xff)!=0), !bVar1 &&
         (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)(a2[9])), (char)iVar3 == '\0')) &&
        (*(char *)(a2[9] + 0x3e0c) == '\0')))) {
      uVar12 = a2[0xe] & 0x80000003;
      if ((int4)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
      }
      if (uVar12 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
        return;
      }
      if (uVar12 != 3) {
        return;
      }
    }
code_r0x005557db:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
  }
  return;
}
#undef axStack_20
#undef axStack_10
