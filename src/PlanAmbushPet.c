#include "petz.h"

/* 513b80 */
void __thiscall PlanAmbushPet__dtor(int4 *this);
void __thiscall PlanAmbushPet__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bebf8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 513b90 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanAmbushPet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanAmbushPet__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanAmbushPet__Clone(int4 *this)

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
  iVar1 = PlanAmbushPet__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 552e50 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651098 (*(char **)A(0x651098))
int4 __thiscall PlanAmbushPet__ctor_552e50(int4 *this);
int4 __thiscall PlanAmbushPet__ctor_552e50(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651098,0x44454620);
  *this = A(0x5bebf8);
  return (int4)this;
}
#undef pcRam00651098

/* 552e70 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanAmbushPet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanAmbushPet__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bebf8);
  return (int4)this;
}

/* 552e90 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanAmbushPet__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_10 (*(int4 (*) [2])(_stk+0))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall PlanAmbushPet__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  xunknown1 xVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  uint4 uVar8;
  int4 iVar9;
  int4 *piVar10;
  bool bVar11;


  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x760))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(aiStack_10),(int4)(((int4)(false)&0xff)!=0));
    *(bool *)(a2 + 0x1b) = iStack_8 == 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(0),(int4)(5));
    if (a2[10] == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x28));
      return;
    }
  }
  switch(a2[0xe]) {
  case 0:
    a2[0x16] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    if ((a2[0xf] == 0) &&
       (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32))
    {
      xVar1 = 1;
    }
    else {
      xVar1 = 0;
    }
    *(xunknown1 *)(piVar3 + 0xf5c) = xVar1;
    piVar3[0xf5a] = 0x40;
    *(xunknown1 *)((int4)piVar3 + 0x3d71) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    if ((char)a2[0x1b] != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(0x61));
    }
    break;
  case 4:
    a2[0x16] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf5a] = 0x20;
    *(xunknown1 *)((int4)piVar3 + 0x3d71) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    if ((char)a2[0x1b] != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(0x61));
    }
    break;
  case 8:
    iVar4 = piVar3[0xc0b];
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b4))))((int4)(piVar3),(int4)(5));
    if (iVar4 != iVar9) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x1c));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x744))))((int4)(piVar3));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(0x14));
    piVar3[0xf1e] = iVar4;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0xe8))))((int4)((int4 *)a2[9]),(int4)(0x10));
    piVar3[0xf1f] = iVar4;
    piVar3[0xf20] = -999;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3ac))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x650))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(0xe0));
    break;
  case 10:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x50) ||
       (((iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1)), iVar6 == 0 &&
         (piVar10 = (int4 *)a2[9], piVar10 != (int4 *)0x0)) &&
        (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x18c))))((int4)(piVar10),(int4)(1)), iVar6 == 0)))) {
      iVar6 = 1;
    }
    else {
      iVar6 = 0;
    }
    a2[0xb] = iVar6;
    if (iVar6 != 1) {
      piVar10 = (int4 *)a2[9];
      iVar6 = *piVar10;
      piVar7 = piVar3;
      piVar5 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x790))))((int4)(piVar10),(int4)(0x27),(int4)(piVar5),(int4)(piVar7));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0xc));
      return;
    }
  case 0xe:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x20));
    return;
  case 0xb:
    goto code_r0x00553260;
  case 0xc:
    piVar10 = (int4 *)a2[9];
    piVar7 = (int4 *)a2[5];
    iVar4 = *piVar3;
    iVar9 = 0xe1;
    goto code_r0x00553114;
  case 0x1c:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x29),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x1e:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(8));
    return;
  case 0x20:
  case 0x2c:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar10 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar3;
    bVar11 = false;
    bVar2 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar3),(int4)(piVar10),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0xbc))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)a2[9]));
    piVar10 = (int4 *)a2[9];
    piVar7 = (int4 *)a2[5];
    iVar4 = *piVar3;
    iVar9 = 0xe3;
code_r0x00553114:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x6e0))))((int4)(piVar3),(int4)(iVar9),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar7),(int4)(piVar10),(int4)(((int4)(true)&0xff)!=0));
  }
  if (iVar6 == a2[1]) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar8 != 1) ||
       (((bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[9]))&0xff)!=0), !bVar2 &&
         (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)((int4 *)a2[9]))&0xff)!=0), !bVar2)) &&
        (*(char *)(a2[9] + 0x3e0c) == '\0')))) {
      uVar8 = a2[0xe] & 0x80000003;
      if ((int4)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
      }
      if (uVar8 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
        return;
      }
      if (uVar8 != 3) {
        return;
      }
    }
code_r0x00553260:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  }
  return;
}
#undef aiStack_10
#undef iStack_8
