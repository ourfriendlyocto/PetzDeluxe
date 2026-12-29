#include "petz.h"

/* 515680 */
void __thiscall PlanMaltoscript__dtor(int4 *this);
void __thiscall PlanMaltoscript__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bed68);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515690 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanMaltoscript__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMaltoscript__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanMaltoscript__Clone(int4 *this)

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
  iVar1 = PlanMaltoscript__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55f520 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651154 (*(char **)A(0x651154))
int4 __thiscall PlanMaltoscript__ctor_55f520(int4 *this);
int4 __thiscall PlanMaltoscript__ctor_55f520(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651154,0x44454620);
  *this = A(0x5bed68);
  return (int4)this;
}
#undef pcRam00651154

/* 55f540 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMaltoscript__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMaltoscript__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bed68);
  return (int4)this;
}

/* 55f560 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanMaltoscript__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanMaltoscript__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  bool bVar6;
  bool bVar7;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  if (a2[0xe] == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e4))))((int4)(piVar2),(int4)(a2[10]),(int4)(a2[0xb]),(int4)(((int4)(a2[0xc] != 0)&0xff)!=0),(int4)((int4 *)a2[9]));
  }
  else if (a2[0xe] == 4) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar1 = *(int4 **)(iVar3 + 0x14);
    iVar3 = *piVar2;
    bVar7 = false;
    bVar6 = true;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar2),(int4)(piVar1),(int4)(piVar4),(int4)(((int4)(bVar6)&0xff)!=0),(int4)(((int4)(bVar7)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar3 == a2[1]) {
    uVar5 = a2[0xe] & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if (uVar5 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      return;
    }
    if (uVar5 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return;
}
