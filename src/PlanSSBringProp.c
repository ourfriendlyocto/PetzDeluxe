#include "petz.h"

/* 516d00 */
void __thiscall PlanSSBringProp__dtor(int4 *this);
void __thiscall PlanSSBringProp__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5befe8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516d10 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSSBringProp__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSSBringProp__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSSBringProp__Clone(int4 *this)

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
  iVar1 = PlanSSBringProp__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56a2a0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511f4 (*(char **)A(0x6511f4))
int4 __thiscall PlanSSBringProp__ctor_56a2a0(int4 *this);
int4 __thiscall PlanSSBringProp__ctor_56a2a0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511f4,0x44454620);
  *this = A(0x5befe8);
  return (int4)this;
}
#undef pcRam006511f4

/* 56a2c0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSSBringProp__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSSBringProp__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5befe8);
  return (int4)this;
}

/* 56a2e0 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall PlanSSBringProp__Execute(int4 *this, int4 *a1, int4 *a2);
#define axStack_20 (*(xunknown1 (*) [16])(_stk+0))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+16))
void __thiscall PlanSSBringProp__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  code *pcVar2;
  bool bVar3;
  int4 *piVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int4 iVar15;
  int4 *piVar16;
  int4 iVar17;
  int4 *piVar18;
  bool bVar19;


  
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar17 = a2[1];
  if ((a2[0xd] == 0) && (a2[0xd] = 1, a2[10] == 0)) {
code_r0x0056a324:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)((int4)a2),(int4)(0x24));
    return;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x740))))((int4)(piVar4));
    pcVar2 = pcRam005a73a8;
    iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(piVar4 + 0xf5c) = (int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100) < 0x19;
    iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100) < 0x32) {
      iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100) < 0x32) {
        iVar15 = Get_ShlGlobals();
        iVar15 = *(int4 *)(iVar15 + 0x2b0) + -1000;
      }
      else {
        iVar15 = Get_ShlGlobals();
        iVar15 = *(int4 *)(iVar15 + 0x2b8) + 1000;
      }
      iVar13 = Get_ShlGlobals();
      iVar10 = *piVar4;
      iVar14 = Get_ShlGlobals();
      iVar13 = rand2(*(int4 *)(iVar13 + 0x2ac),*(int4 *)(iVar14 + 0x2b4));
code_r0x0056a400:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar10 + 0x6b4))))((int4)(piVar4),(int4)(iVar13),(int4)(iVar15));
    }
    else {
      iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100) < 0x32) {
        iVar15 = Get_ShlGlobals();
        iVar15 = *(int4 *)(iVar15 + 0x2ac) + -1000;
      }
      else {
        iVar15 = Get_ShlGlobals();
        iVar15 = *(int4 *)(iVar15 + 0x2b4) + 1000;
      }
      iVar13 = Get_ShlGlobals();
      iVar10 = *piVar4;
      iVar14 = Get_ShlGlobals();
      iVar13 = rand2(*(int4 *)(iVar13 + 0x2b0),*(int4 *)(iVar14 + 0x2b8));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar10 + 0x6b4))))((int4)(piVar4),(int4)(iVar15),(int4)(iVar13));
    }
    break;
  case 1:
    iVar15 = Get_ShlGlobals();
    piVar16 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x328))))((int4)(piVar4),(int4)((int4)axStack_20),(int4)((int4)piVar4));
    if (((piVar16[2] <= *(int4 *)(iVar15 + 0x2ac)) || (piVar16[3] <= *(int4 *)(iVar15 + 0x2b0))) ||
       ((*(int4 *)(iVar15 + 0x2b4) <= *piVar16 || (*(int4 *)(iVar15 + 0x2b8) <= piVar16[1])))) {
      iVar17 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar17 >> 0x1f,iVar17 >> 2) % 100) < 0x1e) {
        iVar17 = Get_ShlGlobals();
        *(xunknown4 *)(iVar17 + 0x370) = 0x14;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x3a4))))((int4)(piVar4));
        return;
      }
      iVar17 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x3fc))))((int4)(piVar4));
      piVar16 = a2 + 2;
      if (iVar17 != a2[5]) {
        if ((int4 *)a2[3] != piVar16) {
          XDLink__Detach(piVar16);
        }
        a2[5] = iVar17;
        if (iVar17 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar16 + 4))))((int4)(piVar16),(int4)(*(int4 *)(*(int4 *)(iVar17 + 0x130) + 4) + 0x130 + iVar17));
        }
      }
      if (a2[5] == 0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)((int4)a2),(int4)(4));
      return;
    }
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x740))))((int4)(piVar4));
    iVar6 = Get_ShlGlobals();
    iVar7 = Get_ShlGlobals();
    iVar8 = Get_ShlGlobals();
    iVar9 = Get_ShlGlobals();
    iVar10 = Get_ShlGlobals();
    iVar15 = *(int4 *)(iVar10 + 0x2b4);
    iVar10 = *(int4 *)(iVar10 + 0x2ac);
    iVar11 = Get_ShlGlobals();
    iVar14 = Get_ShlGlobals();
    iVar13 = *(int4 *)(iVar14 + 0x2b4);
    iVar14 = *(int4 *)(iVar14 + 0x2ac);
    iVar12 = Get_ShlGlobals();
    iVar1 = *piVar4;
    iVar6 = rand2((*(int4 *)(iVar8 + 0x2b8) - *(int4 *)(iVar8 + 0x2b0)) / 2 + -100 +
                  *(int4 *)(iVar9 + 0x2b0),
                  (*(int4 *)(iVar6 + 0x2b8) - *(int4 *)(iVar6 + 0x2b0)) / 2 + 100 +
                  *(int4 *)(iVar7 + 0x2b0));
    iVar15 = rand2((iVar13 - iVar14) / 2 + -100 + *(int4 *)(iVar12 + 0x2ac),
                   (iVar15 - iVar10) / 2 + 100 + *(int4 *)(iVar11 + 0x2ac));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x6b4))))((int4)(piVar4),(int4)(iVar15),(int4)(iVar6));
    break;
  case 8:
    a2[0x13] = 0xc;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x678))))((int4)(piVar4),(int4)(0x4e),(int4)((int4 *)0x0));
    break;
  case 0xc:
    piVar16 = (int4 *)a2[5];
    iVar17 = *piVar4;
    piVar18 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar17 + 0x790))))((int4)(piVar4),(int4)(0x15),(int4)(piVar16),(int4)(piVar18));
    iVar17 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
    piVar16 = *(int4 **)(iVar17 + 0x14);
    iVar17 = *piVar4;
    bVar19 = false;
    bVar3 = true;
    piVar18 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar17 + 0x8a8))))((int4)(piVar4),(int4)(piVar16),(int4)(piVar18),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar19)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x54))))((int4)((int4 *)piVar4[0xf54]));
    return;
  case 0x24:
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x36c))))((int4)(piVar4),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((bVar3) &&
       ((piVar16 = (int4 *)a2[5], piVar16 == (int4 *)0x0 ||
        (iVar15 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar16 + 0x18c))))((int4)(piVar16),(int4)(4)), iVar15 != 100)))) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x740))))((int4)(piVar4));
      pcVar2 = pcRam005a73a8;
      iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      *(bool *)(piVar4 + 0xf5c) = (int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100) < 0x19;
      iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100) < 0x32) {
        iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100) < 0x32) {
          iVar15 = Get_ShlGlobals();
          iVar15 = *(int4 *)(iVar15 + 0x2b0) + -1000;
        }
        else {
          iVar15 = Get_ShlGlobals();
          iVar15 = *(int4 *)(iVar15 + 0x2b8) + 1000;
        }
        iVar13 = Get_ShlGlobals();
        iVar10 = *piVar4;
        iVar14 = Get_ShlGlobals();
        iVar13 = rand2(*(int4 *)(iVar13 + 0x2ac),*(int4 *)(iVar14 + 0x2b4));
        goto code_r0x0056a400;
      }
      iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100) < 0x32) {
        iVar15 = Get_ShlGlobals();
        iVar15 = *(int4 *)(iVar15 + 0x2ac) + -1000;
      }
      else {
        iVar15 = Get_ShlGlobals();
        iVar15 = *(int4 *)(iVar15 + 0x2b4) + 1000;
      }
      iVar13 = Get_ShlGlobals();
      iVar10 = *piVar4;
      iVar14 = Get_ShlGlobals();
      iVar13 = rand2(*(int4 *)(iVar13 + 0x2b0),*(int4 *)(iVar14 + 0x2b8));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar10 + 0x6b4))))((int4)(piVar4),(int4)(iVar15),(int4)(iVar13));
      break;
    }
    goto code_r0x0056a92b;
  case 0x25:
    iVar15 = Get_ShlGlobals();
    piVar16 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x328))))((int4)(piVar4),(int4)((int4)axStack_10),(int4)((int4)piVar4));
    if ((((piVar16[2] <= *(int4 *)(iVar15 + 0x2ac)) || (piVar16[3] <= *(int4 *)(iVar15 + 0x2b0))) ||
        (*(int4 *)(iVar15 + 0x2b4) <= *piVar16)) || (*(int4 *)(iVar15 + 0x2b8) <= piVar16[1])) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)((int4)a2),(int4)(0x28));
      return;
    }
    break;
  case 0x26:
    goto code_r0x0056a324;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x400))))((int4)(piVar4));
    iVar17 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
    piVar16 = *(int4 **)(iVar17 + 0x14);
    iVar17 = *piVar4;
    bVar19 = false;
    bVar3 = true;
    piVar18 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar17 + 0x8a8))))((int4)(piVar4),(int4)(piVar16),(int4)(piVar18),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar19)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x54))))((int4)((int4 *)piVar4[0xf54]));
    return;
  }
  if (iVar17 == a2[1]) {
    uVar5 = a2[0xe] & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if (uVar5 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x50))))((int4)((int4 *)piVar4[0xf54]),(int4)((int4)a2));
      return;
    }
    if (uVar5 == 3) {
code_r0x0056a92b:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
    }
  }
  return;
}
#undef pcRam005a73a8
#undef axStack_20
#undef axStack_10
