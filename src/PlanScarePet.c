#include "petz.h"

/* 5165b0 */
void __thiscall PlanScarePet__dtor(int4 *this);
void __thiscall PlanScarePet__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bef18);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5165c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanScarePet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanScarePet__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanScarePet__Clone(int4 *this)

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
  iVar1 = PlanScarePet__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 566c30 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511c0 (*(char **)A(0x6511c0))
int4 __thiscall PlanScarePet__ctor_566c30(int4 *this);
int4 __thiscall PlanScarePet__ctor_566c30(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511c0,0x44454620);
  *this = A(0x5bef18);
  return (int4)this;
}
#undef pcRam006511c0

/* 566c50 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanScarePet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanScarePet__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bef18);
  return (int4)this;
}

/* 566c70 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PlanScarePet__Execute(int4 *this, int4 *a1, int4 *a2);
#define axStack_40 (*(xunknown1 (*) [8])(_stk+0))
#define axStack_38 (*(xunknown1 (*) [8])(_stk+8))
#define axStack_30 (*(xunknown1 (*) [8])(_stk+16))
#define axStack_28 (*(xunknown1 (*) [8])(_stk+24))
#define axStack_20 (*(xunknown1 (*) [16])(_stk+32))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+48))
void __thiscall PlanScarePet__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 *piVar5;
  xunknown1 *pxVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 *piVar14;
  uint4 uVar15;
  int4 iVar16;
  bool bVar17;






  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar7 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    if (a2[10] == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x28));
      return;
    }
    piVar5 = (int4 *)a2[9];
    iVar13 = *piVar5;
    piVar14 = piVar3;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar13 + 0x790))))((int4)(piVar5),(int4)(0x1e),(int4)(piVar4),(int4)(piVar14));
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    sub_481e80(piVar3 + 0xf76,a2[9]);
    iVar13 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar13 >> 0x1f,iVar13 >> 2) % 100) < 0x32) {
      iVar13 = Get_ShlGlobals();
      iVar13 = *(int4 *)(iVar13 + 0x2ac) + 0x32;
    }
    else {
code_r0x0056706b:
      iVar13 = Get_ShlGlobals();
      iVar13 = *(int4 *)(iVar13 + 0x2b4) + -0x32;
    }
    goto code_r0x00567079;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x720))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(1),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 6:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((*(int4 *)(iVar7 + 0x78) < 0x30) ||
       (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x31 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100)))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(0),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(8));
    return;
  case 8:
    iVar13 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (0x32 < iVar13) goto code_r0x00567357;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    *(xunknown1 *)((int4)piVar3 + 0x3d71) = 0;
    piVar3[0xf57] = piVar3[0xf81];
    piVar3[0xf5a] = 0x20;
    piVar3[0xf61] = 6;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    break;
  case 9:
    iVar16 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)((int4)axStack_40),(int4)(a2[9]));
    iVar13 = *piVar3;
    pxVar6 = axStack_38;
    goto code_r0x00566f17;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    *(xunknown1 *)((int4)piVar3 + 0x3d71) = 0;
    piVar3[0xf57] = 0;
    piVar3[0xf5a] = 0x20;
    piVar3[0xf61] = 7;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    break;
  case 0xd:
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x328))))((int4)(piVar3),(int4)((int4)axStack_20),(int4)(a2[9]));
    piVar14 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x328))))((int4)(piVar3),(int4)((int4)axStack_10),(int4)((int4)piVar3));
    if ((((*piVar14 < piVar5[2]) && (piVar14[1] < piVar5[3])) && (*piVar5 < piVar14[2])) &&
       (piVar5[1] < piVar14[3])) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0x10));
      return;
    }
    iVar16 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)((int4)axStack_30),(int4)(a2[9]));
    iVar13 = *piVar3;
    pxVar6 = axStack_28;
code_r0x00566f17:
    iVar13 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar13 + 0x318))))((int4)(piVar3),(int4)((int4)pxVar6),(int4)((int4)piVar3));
    if (*(int4 *)(iVar16 + 4) < *(int4 *)(iVar13 + 4)) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
    break;
  case 0x10:
    piVar5 = (int4 *)a2[9];
    iVar13 = *piVar3;
    iVar16 = 0x1d5;
    goto code_r0x00566f4f;
  case 0x14:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    iVar13 = a2[9];
    piVar5 = piVar3 + 0xf76;
    if (iVar13 != piVar3[0xf79]) {
      if ((int4 *)piVar3[0xf77] != piVar5) {
        XDLink__Detach(piVar5);
      }
      piVar3[0xf79] = iVar13;
      if (iVar13 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar13 + 0x130) + 4) + 0x130 + iVar13))
        ;
      }
    }
    *(xunknown1 *)((int4)piVar3 + 0x3d72) = 1;
    iVar13 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (0x31 < (int4)(CONCAT44(iVar13 >> 0x1f,iVar13 >> 2) % 100)) goto code_r0x0056706b;
    iVar13 = Get_ShlGlobals();
    iVar13 = *(int4 *)(iVar13 + 0x2ac) + 0x32;
code_r0x00567079:
    iVar16 = *piVar3;
    iVar8 = Get_ShlGlobals();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar16 + 0x6b4))))((int4)(piVar3),(int4)(iVar13),(int4)(*(int4 *)(iVar8 + 0x2b0) + 0x14));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3c8))))((int4)(piVar3));
    break;
  case 0x18:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar5 = *(int4 **)(iVar7 + 0x14);
    iVar7 = *piVar3;
    bVar17 = false;
    bVar2 = true;
    piVar14 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8a8))))((int4)(piVar3),(int4)(piVar5),(int4)(piVar14),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar17)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    iVar16 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar13 = piVar3[0xf81];
    *(bool *)(piVar3 + 0xf5c) = (int4)(CONCAT44(iVar16 >> 0x1f,iVar16 >> 2) % 100) < 0x19;
    iVar8 = Get_ShlGlobals();
    iVar16 = *(int4 *)(iVar8 + 0x2b8);
    iVar8 = *(int4 *)(iVar8 + 0x2b0);
    iVar9 = Get_ShlGlobals();
    iVar10 = Get_ShlGlobals();
    iVar11 = Get_ShlGlobals();
    iVar1 = *piVar3;
    iVar12 = Get_ShlGlobals();
    iVar16 = rand2(*(int4 *)(iVar9 + 0x2b0) + (iVar16 - iVar8) / 2,
                   *(int4 *)(iVar12 + 0x2b8) - iVar13);
    iVar13 = rand2(*(int4 *)(iVar11 + 0x2ac) + iVar13,*(int4 *)(iVar10 + 0x2b4) - iVar13);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x6b4))))((int4)(piVar3),(int4)(iVar13),(int4)(iVar16));
    break;
  case 0x2a:
    iVar13 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (iVar13 < 0x20) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x30));
      return;
    }
    iVar13 = rand2(-0x20,0x20);
    a2[0x14] = iVar13;
    break;
  case 0x2c:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3ac))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x65c))))((int4)(piVar3),(int4)(a2[0x14]));
    break;
  case 0x2f:
    piVar3 = (int4 *)piVar3[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(0x2c));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x58))))((int4)(piVar3));
    return;
  case 0x30:
    piVar5 = (int4 *)a2[9];
    iVar13 = *piVar3;
    iVar16 = 0x1be;
code_r0x00566f4f:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar13 + 0x6e0))))((int4)(piVar3),(int4)(iVar16),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar5),(int4)(piVar5),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x32:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    piVar3 = (int4 *)piVar3[0xf54];
    if (*(int4 *)(iVar7 + 0x78) < 0x14) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(0x30));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)(a2),(int4)(0x34));
    return;
  case 0x34:
    *(xunknown1 *)((int4)piVar3 + 0x3e35) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x720))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(1),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3c8))))((int4)(piVar3));
    break;
  case 0x36:
    iVar13 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar13 >> 0x1f,iVar13 >> 2) % 100) < 0x32) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x34));
      return;
    }
    break;
  case 0x38:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar5 = *(int4 **)(iVar7 + 0x14);
    iVar7 = *piVar3;
    bVar17 = false;
    bVar2 = true;
    piVar14 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8a8))))((int4)(piVar3),(int4)(piVar5),(int4)(piVar14),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar17)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (iVar7 != a2[1]) {
    return;
  }
  uVar15 = a2[0xe] & 0x80000003;
  if ((int4)uVar15 < 0) {
    uVar15 = (uVar15 - 1 | 0xfffffffc) + 1;
  }
  if (uVar15 == 1) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[9]))&0xff)!=0);
    if (((bVar2) || (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)(a2[9])), (char)iVar7 != '\0')) ||
       (*(char *)(a2[9] + 0x3e0c) != '\0')) goto code_r0x00567357;
    if ((0 < a2[0xe]) &&
       (piVar5 = *(int4 **)(a2[9] + 0x3d50), iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0xc))))((int4)(piVar5)),
       *(int4 *)(iVar7 + 0x44) != a2[1])) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
  }
  uVar15 = a2[0xe] & 0x80000003;
  if ((int4)uVar15 < 0) {
    uVar15 = (uVar15 - 1 | 0xfffffffc) + 1;
  }
  if (uVar15 == 2) {
    a2[0xd] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
    return;
  }
  if (uVar15 != 3) {
    return;
  }
code_r0x00567357:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  return;
}
#undef axStack_40
#undef axStack_38
#undef axStack_30
#undef axStack_28
#undef axStack_20
#undef axStack_10
