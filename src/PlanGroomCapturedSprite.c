#include "petz.h"

/* 514e10 */
void __thiscall PlanGroomCapturedSprite__dtor(int4 *this);
void __thiscall PlanGroomCapturedSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bec78);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514e20 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanGroomCapturedSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGroomCapturedSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanGroomCapturedSprite__Clone(int4 *this)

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
  iVar1 = PlanGroomCapturedSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55c200 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651118 (*(char **)A(0x651118))
int4 __thiscall PlanGroomCapturedSprite__ctor_55c200(int4 *this);
int4 __thiscall PlanGroomCapturedSprite__ctor_55c200(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651118,0x44454620);
  *this = A(0x5bec78);
  return (int4)this;
}
#undef pcRam00651118

/* 55c220 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGroomCapturedSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGroomCapturedSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bec78);
  return (int4)this;
}

/* 55c240 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanGroomCapturedSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanGroomCapturedSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  bool bVar7;
  int4 *piVar8;
  bool bVar9;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    piVar8 = (int4 *)a2[9];
    piVar4 = (int4 *)a2[5];
    iVar5 = *piVar1;
    iVar6 = 0x5c;
    break;
  default:
    goto code_r0x0055c2a4;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c0))))((int4)(piVar1),(int4)((int4 *)a2[9]));
    piVar8 = (int4 *)a2[9];
    piVar4 = (int4 *)a2[5];
    iVar5 = *piVar1;
    iVar6 = 0x195;
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x748))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6d0))))((int4)(piVar1),(int4)((int4 *)a2[9]),(int4)(0x5a),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
    goto code_r0x0055c2a4;
  case 0xc:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar8 = *(int4 **)(iVar3 + 0x14);
    iVar3 = *piVar1;
    bVar9 = false;
    bVar7 = true;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar1),(int4)(piVar8),(int4)(piVar4),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x6e0))))((int4)(piVar1),(int4)(iVar6),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar4),(int4)(piVar8),(int4)(((int4)(true)&0xff)!=0));
code_r0x0055c2a4:
  if (iVar3 == a2[1]) {
    uVar2 = a2[0xe] & 0x80000003;
    if ((int4)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    if (uVar2 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
      return;
    }
    if (uVar2 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
    }
  }
  return;
}
