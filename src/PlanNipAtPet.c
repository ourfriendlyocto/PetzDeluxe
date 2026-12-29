#include "petz.h"

/* 515c20 */
void __thiscall PlanNipAtPet__dtor(int4 *this);
void __thiscall PlanNipAtPet__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bee08);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515c30 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanNipAtPet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNipAtPet__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanNipAtPet__Clone(int4 *this)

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
  iVar1 = PlanNipAtPet__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 561950 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam0065117c (*(char **)A(0x65117c))
int4 __thiscall PlanNipAtPet__ctor_561950(int4 *this);
int4 __thiscall PlanNipAtPet__ctor_561950(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam0065117c,0x44454620);
  *this = A(0x5bee08);
  return (int4)this;
}
#undef pcRam0065117c

/* 561970 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNipAtPet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNipAtPet__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bee08);
  return (int4)this;
}

/* 561990 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanNipAtPet__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanNipAtPet__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  bool bVar8;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    *(xunknown1 *)(piVar3 + 0x1263) = 1;
    if (a2[10] == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x28));
      return;
    }
  }
  switch(a2[0xe]) {
  case 0:
    if ((char)piVar3[0x1263] == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
    a2[0x13] = 0;
    iVar4 = *piVar3;
    bVar2 = true;
    break;
  default:
    goto code_r0x00561a33;
  case 4:
  case 0x2c:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar1 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar3;
    bVar8 = false;
    bVar2 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar6),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  case 0x28:
    if ((char)piVar3[0x1263] == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x2c));
      return;
    }
    a2[0x13] = 0x28;
    iVar4 = *piVar3;
    bVar2 = false;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x6cc))))((int4)(piVar3),(int4)((int4 *)a2[9]),(int4)(((int4)(bVar2)&0xff)!=0));
code_r0x00561a33:
  if (iVar5 == a2[1]) {
    uVar7 = a2[0xe] & 0x80000003;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar7 != 1) ||
       (((bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[9]))&0xff)!=0), !bVar2 &&
         (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)((int4 *)a2[9]))&0xff)!=0), !bVar2)) &&
        (*(char *)(a2[9] + 0x3e0c) == '\0')))) {
      uVar7 = a2[0xe] & 0x80000003;
      if ((int4)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
      if (uVar7 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
        return;
      }
      if (uVar7 != 3) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  }
  return;
}
