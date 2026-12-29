#include "petz.h"

/* 516e20 */
void __thiscall PlanStalkAttackSprite__dtor(int4 *this);
void __thiscall PlanStalkAttackSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf008);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516e30 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanStalkAttackSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanStalkAttackSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanStalkAttackSprite__Clone(int4 *this)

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
  iVar1 = PlanStalkAttackSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56abe0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511fc (*(char **)A(0x6511fc))
int4 __thiscall PlanStalkAttackSprite__ctor_56abe0(int4 *this);
int4 __thiscall PlanStalkAttackSprite__ctor_56abe0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511fc,0x44454620);
  *this = A(0x5bf008);
  return (int4)this;
}
#undef pcRam006511fc

/* 56ac00 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanStalkAttackSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanStalkAttackSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf008);
  return (int4)this;
}

/* 56ac20 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall PlanStalkAttackSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall PlanStalkAttackSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 iVar10;
  int4 iVar11;
  uint4 uVar12;
  bool bVar13;


  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar10 = a2[1];
  if (a2[0xd] == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(0),(int4)(5));
    a2[0xd] = 1;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x36c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((bVar2) &&
       (iVar11 = piVar3[0xcc4], iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(3)), iVar11 == iVar4)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x2c));
      return;
    }
  }
  pcVar1 = pcRam005a73a8;
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    pcVar1 = pcRam005a73a8;
    iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100) < 0x32) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x548))))((int4)(piVar3),(int4)((int4 *)a2[5]),(int4)(&iStack_8));
    sub_481e80(piVar3 + 0xf76,a2[5]);
    piVar3[0xf58] = -0x60;
    piVar3[0xf59] = 0x60;
    iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(piVar3 + 0xf5c) = (int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100) < 0x32;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6b4))))((int4)(piVar3),(int4)(iStack_8),(int4)(iStack_4));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(0x61));
  case 1:
    iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x314))))((int4)(piVar3),(int4)(a2[5]));
    if (iVar11 < piVar3[0xf81] * 3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar2) break;
    goto code_r0x0056b346;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6ec))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x66c))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(0x61));
    break;
  case 0xc:
    a2[0x13] = 8;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x744))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6e8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 0xf:
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x72c))))((int4)(piVar3),(int4)(piVar3),(int4)(0));
    if ((0x32 < iVar10) &&
       (iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100) < 0x4b
       )) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    goto code_r0x0056b346;
  case 0x10:
    iVar11 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    pcVar1 = pcRam005a73a8;
    if ((*(int4 *)(iVar11 + 4) == 0x17) &&
       (iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100) < 0x50
       )) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x18));
      return;
    }
    iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100) < 0x14) ||
       (iVar11 = Get_ShlGlobals(), *(int4 *)(iVar11 + 0x30) == 0)) {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x270))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
      piVar3 = (int4 *)piVar3[0xf54];
      if (bVar2) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)(a2),(int4)(0x24));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(0x14));
      return;
    }
    piVar9 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar11 = *piVar3;
    iVar4 = 0x99;
    goto code_r0x0056aed7;
  case 0x12:
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x270))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x24));
      return;
    }
    break;
  case 0x14:
    iVar11 = Get_ShlGlobals();
    if (*(int4 *)(iVar11 + 0x30) == 0) {
      piVar9 = (int4 *)a2[9];
      piVar5 = (int4 *)a2[5];
      iVar11 = *piVar3;
      iVar4 = 0x260;
      goto code_r0x0056aed7;
    }
    piVar9 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar11 = *piVar3;
    bVar13 = true;
    bVar2 = false;
    iVar4 = PickFrom3(0x9a,0x9e,0x9d);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar11 + 0x6e0))))((int4)(piVar3),(int4)(iVar4),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(piVar5),(int4)(piVar9),(int4)(((int4)(bVar13)&0xff)!=0));
    break;
  case 0x18:
    iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar9 = *(int4 **)(iVar10 + 0x14);
    iVar10 = *piVar3;
    bVar13 = false;
    bVar2 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar10 + 0x8a8))))((int4)(piVar3),(int4)(piVar9),(int4)(piVar5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar13)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  case 0x24:
    iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x410))))((int4)(piVar3),(int4)(1),(int4)(0x5a),(int4)(0x3c));
    pcVar1 = pcRam005a73a8;
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < iVar11) {
      iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar3 = (int4 *)piVar3[0xf54];
      if ((int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100) < 0x32) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)(a2),(int4)(0x38));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(0x28));
      return;
    }
    piVar9 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar11 = *piVar3;
    iVar4 = 0x9e;
code_r0x0056aed7:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar11 + 0x6e0))))((int4)(piVar3),(int4)(iVar4),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar5),(int4)(piVar9),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x26:
    iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100) < 0x4b) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x18));
      return;
    }
    break;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x748))))((int4)(piVar3));
    iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(3));
    piVar3[0xf30] = iVar11;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6d0))))((int4)(piVar3),(int4)((int4 *)a2[5]),(int4)(0x5a),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x2a:
    iVar11 = a2[5];
    piVar9 = (int4 *)(iVar11 + 0x3d90);
    if (piVar3 != *(int4 **)(iVar11 + 0x3d9c)) {
      if (*(int4 **)(iVar11 + 0x3d94) != piVar9) {
        (*(int4 **)(iVar11 + 0x3d94))[2] = *(int4 *)(iVar11 + 0x3d98);
        *(xunknown4 *)(*(int4 *)(iVar11 + 0x3d98) + 4) = *(xunknown4 *)(iVar11 + 0x3d94);
        *(int4 **)(iVar11 + 0x3d98) = piVar9;
        *(int4 **)(iVar11 + 0x3d94) = piVar9;
      }
      *(int4 **)(iVar11 + 0x3d9c) = piVar3;
      if (piVar3 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(*(int4 *)(piVar3[0x4c] + 4) + 0x130 + (int4)piVar3));
      }
    }
    break;
  case 0x2c:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(xunknown1 *)(piVar3 + 0xf5d) = 1;
    *(bool *)(piVar3 + 0xf5c) = (int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100) < 0x19;
    iVar4 = Get_ShlGlobals();
    iVar6 = Get_ShlGlobals();
    iVar7 = Get_ShlGlobals();
    iVar11 = *piVar3;
    iVar8 = Get_ShlGlobals();
    iVar4 = rand2(*(int4 *)(iVar4 + 0x2b0),*(int4 *)(iVar8 + 0x2b8));
    iVar6 = rand2(*(int4 *)(iVar7 + 0x2ac),*(int4 *)(iVar6 + 0x2b4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar11 + 0x6b4))))((int4)(piVar3),(int4)(iVar6),(int4)(iVar4));
    break;
  case 0x2e:
    iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100) < 0x19) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x34));
      return;
    }
    break;
  case 0x30:
    iVar11 = *piVar3;
    bVar2 = false;
    iVar4 = 1;
    piVar9 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar11 + 0x720))))((int4)(piVar3),(int4)(piVar9),(int4)(iVar4),(int4)(((int4)(bVar2)&0xff)!=0));
    break;
  case 0x32:
    iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100) < 0x32) {
      iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar3 = (int4 *)piVar3[0xf54];
      if ((int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100) < 0x32) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)(a2),(int4)(0x18));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(0x2c));
      return;
    }
    break;
  case 0x34:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x748))))((int4)(piVar3));
    iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(0x14));
    piVar3[0xf30] = iVar11;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6d0))))((int4)(piVar3),(int4)((int4 *)a2[5]),(int4)(0x5c),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x38:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x710))))((int4)(piVar3),(int4)(0x51));
    break;
  case 0x3a:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x18));
    return;
  }
  if (iVar10 == a2[1]) {
    uVar12 = a2[0xe] & 0x80000003;
    if ((int4)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar12 != 1) ||
       ((bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2 &&
        (((a2[0xe] < 0x10 || (0x17 < a2[0xe])) ||
         (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x36c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), bVar2)))))) {
      uVar12 = a2[0xe] & 0x80000003;
      if ((int4)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
      }
      if (uVar12 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2));
        return;
      }
      if (uVar12 != 3) {
        return;
      }
    }
code_r0x0056b346:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  }
  return;
}
#undef pcRam005a73a8
#undef iStack_8
#undef iStack_4
