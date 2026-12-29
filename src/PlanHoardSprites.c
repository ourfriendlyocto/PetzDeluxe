#include "petz.h"

/* 515050 */
void __thiscall PlanHoardSprites__dtor(int4 *this);
void __thiscall PlanHoardSprites__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5becb8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515060 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanHoardSprites__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanHoardSprites__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanHoardSprites__Clone(int4 *this)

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
  iVar1 = PlanHoardSprites__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55cbc0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651128 (*(char **)A(0x651128))
int4 __thiscall PlanHoardSprites__ctor_55cbc0(int4 *this);
int4 __thiscall PlanHoardSprites__ctor_55cbc0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651128,0x44454620);
  *this = A(0x5becb8);
  return (int4)this;
}
#undef pcRam00651128

/* 55cbe0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanHoardSprites__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanHoardSprites__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5becb8);
  return (int4)this;
}

/* 55cc00 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanHoardSprites__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanHoardSprites__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  uint4 uVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  bool bVar6;
  bool bVar7;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(4));
    return;
  }
  switch(a2[0xe]) {
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
    *(xunknown1 *)((int4)piVar1 + 0x3d71) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6b4))))((int4)(piVar1),(int4)(piVar1[0x1241]),(int4)(piVar1[0x1242]));
    break;
  case 5:
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x33c))))((int4)(piVar1),(int4)((int4 *)a2[5]));
    if (piVar3 != piVar1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
      return;
    }
    break;
  case 8:
    a2[0x13] = 4;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x678))))((int4)(piVar1),(int4)(0x4e),(int4)((int4 *)0x0));
    break;
  case 0xc:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar3 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar1;
    bVar7 = false;
    bVar6 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar1),(int4)(piVar3),(int4)(piVar5),(int4)(((int4)(bVar6)&0xff)!=0),(int4)(((int4)(bVar7)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  }
  if (iVar4 == a2[1]) {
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
