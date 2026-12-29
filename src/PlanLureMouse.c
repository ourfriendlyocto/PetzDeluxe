#include "petz.h"

/* 5155f0 */
void __thiscall PlanLureMouse__dtor(int4 *this);
void __thiscall PlanLureMouse__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bed58);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515600 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanLureMouse__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanLureMouse__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanLureMouse__Clone(int4 *this)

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
  iVar1 = PlanLureMouse__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55ef10 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651150 (*(char **)A(0x651150))
int4 __thiscall PlanLureMouse__ctor_55ef10(int4 *this);
int4 __thiscall PlanLureMouse__ctor_55ef10(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651150,0x44454620);
  *this = A(0x5bed58);
  return (int4)this;
}
#undef pcRam00651150

/* 55ef30 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanLureMouse__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanLureMouse__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bed58);
  return (int4)this;
}

/* 55ef50 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanLureMouse__Execute(int4 *this, int4 *a1, int4 *a2);
#define axStack_48 (*(xunknown1 (*) [8])(_stk+0))
#define axStack_40 (*(xunknown1 (*) [8])(_stk+8))
#define axStack_38 (*(xunknown1 (*) [8])(_stk+16))
#define axStack_30 (*(xunknown1 (*) [8])(_stk+24))
#define axStack_28 (*(xunknown1 (*) [8])(_stk+32))
#define aiStack_20 (*(int4 (*) [4])(_stk+40))
#define aiStack_10 (*(int4 (*) [4])(_stk+56))
void __thiscall PlanLureMouse__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[72] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  int4 iVar8;
  bool bVar9;







  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if ((a2[0xd] == 0) && (a2[0xd] = 1, a2[10] == 1)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
    return;
  }
  switch(a2[0xe]) {
  case 0:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x934))))((int4)(piVar2))&0xff)!=0);
    if (!bVar1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    piVar3 = (int4 *)piVar2[0x12bb];
    piVar6 = (int4 *)a2[5];
    iVar4 = *piVar2;
    iVar8 = 0x92;
    goto code_r0x0055f3b3;
  case 2:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar3 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar2;
    bVar9 = false;
    bVar1 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar2),(int4)(piVar3),(int4)(piVar6),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  case 4:
    iVar4 = Get_ShlGlobals();
    if (*(char *)(iVar4 + 0x3ef) != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x38));
      return;
    }
    piVar3 = a2 + 0x1c;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x93c))))((int4)(piVar2),(int4)(piVar3))&0xff)!=0);
    if ((bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x934))))((int4)(piVar2))&0xff)!=0), bVar1)) {
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x34))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_48));
      a2[0x1e] = *piVar6;
      a2[0x1f] = piVar6[1];
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
      iVar4 = piVar2[0x12bb];
      piVar6 = piVar2 + 0xf76;
      if (iVar4 != piVar2[0xf79]) {
        if ((int4 *)piVar2[0xf77] != piVar6) {
          ((int4 *)piVar2[0xf77])[2] = piVar2[0xf78];
          *(int4 *)(piVar2[0xf78] + 4) = piVar2[0xf77];
          piVar2[0xf78] = (int4)piVar6;
          piVar2[0xf77] = (int4)piVar6;
        }
        piVar2[0xf79] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
      }
      *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x34))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_40));
      if (*piVar3 < *piVar6) {
        piVar2[0xf58] = -0x60;
        piVar2[0xf59] = -0x20;
      }
      else {
        piVar2[0xf58] = 0x20;
        piVar2[0xf59] = 0x60;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(*piVar3),(int4)(a2[0x1d]));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3c8))))((int4)(piVar2));
      break;
    }
    goto code_r0x0055f477;
  case 5:
  case 9:
  case 0xd:
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    if (piVar3 != piVar2) {
      piVar2 = (int4 *)piVar2[0xf54];
      goto code_r0x0055f202;
    }
    break;
  case 8:
    a2[0x13] = 0;
    piVar3 = (int4 *)a2[9];
    piVar6 = (int4 *)a2[5];
    iVar4 = *piVar2;
    iVar8 = 0x93;
    goto code_r0x0055f3b3;
  case 0xc:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_38),(int4)(a2[0x1e]),(int4)(a2[0x1f]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    piVar2[0xf5a] = 0x40;
    piVar2[0xf61] = 6;
    piVar2[0xf57] = piVar2[0xf81] / 3;
    goto code_r0x0055f388;
  case 0x10:
    a2[0x13] = 0;
    a2[0x16] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x678))))((int4)(piVar2),(int4)(0x4e),(int4)((int4 *)0x0));
    break;
  case 0x14:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(7),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x16:
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x34))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_30));
    if (a2[0x1c] < *piVar3) {
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x328))))((int4)(piVar2),(int4)(aiStack_20),(int4)(piVar2));
      bVar1 = *piVar3 <= a2[0x1c];
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x328))))((int4)(piVar2),(int4)(aiStack_10),(int4)(piVar2));
      bVar1 = a2[0x1c] <= *(int4 *)(iVar4 + 8);
    }
    if ((!bVar1) && (iVar4 = a2[0x16], a2[0x16] = iVar4 + 1, iVar4 + 1 < 4)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x14));
      return;
    }
    break;
  case 0x18:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x95),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x19:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x938))))((int4)(piVar2),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    if (bVar1) goto code_r0x0055f2f8;
  case 0x1a:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x40c))))((int4)(piVar2),(int4)(1),(int4)(0x2d),(int4)(0xf));
    piVar2 = (int4 *)piVar2[0xf54];
    if (a2[0x10] < iVar5) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(0x18));
      return;
    }
code_r0x0055f202:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x58))))((int4)(piVar2));
    return;
  case 0x1c:
    a2[0x13] = 0;
    piVar3 = (int4 *)a2[9];
    piVar6 = (int4 *)a2[5];
    iVar4 = *piVar2;
    iVar8 = 0x1c;
    goto code_r0x0055f3b3;
  case 0x1e:
code_r0x0055f2f8:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x1c));
    return;
  case 0x20:
    goto code_r0x0055f407;
  case 0x38:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_28),(int4)(a2[0x1e]),(int4)(a2[0x1f]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    piVar2[0xf5a] = 0x40;
code_r0x0055f388:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)piVar2[0x12bb]));
    break;
  case 0x3c:
    a2[0x13] = 0;
    piVar3 = (int4 *)a2[9];
    piVar6 = (int4 *)piVar2[0x12bb];
    iVar4 = *piVar2;
    iVar8 = 0x94;
code_r0x0055f3b3:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x6e0))))((int4)(piVar2),(int4)(iVar8),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar6),(int4)(piVar3),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x40:
    goto code_r0x0055f477;
  }
  if (iVar5 == a2[1]) {
    uVar7 = a2[0xe] & 0x80000003;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if (uVar7 == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_28),(int4)(a2[0x1e]),(int4)(a2[0x1f]));
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x938))))((int4)(piVar2),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
      if (bVar1) {
code_r0x0055f407:
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
        piVar3 = *(int4 **)(iVar5 + 0x14);
        iVar5 = *piVar2;
        bVar9 = false;
        bVar1 = true;
        piVar6 = (int4 *)Get_EmptySprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar2),(int4)(piVar3),(int4)(piVar6),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
        return;
      }
    }
    uVar7 = a2[0xe] & 0x80000003;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if (uVar7 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      return;
    }
    if (uVar7 == 3) {
code_r0x0055f477:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return;
}
#undef axStack_48
#undef axStack_40
#undef axStack_38
#undef axStack_30
#undef axStack_28
#undef aiStack_20
#undef aiStack_10
