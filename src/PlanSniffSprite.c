#include "petz.h"

/* 516a30 */
void __thiscall PlanSniffSprite__dtor(int4 *this);
void __thiscall PlanSniffSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bef98);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516a40 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSniffSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSniffSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSniffSprite__Clone(int4 *this)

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
  iVar1 = PlanSniffSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 569200 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511e0 (*(char **)A(0x6511e0))
int4 __thiscall PlanSniffSprite__ctor_569200(int4 *this);
int4 __thiscall PlanSniffSprite__ctor_569200(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511e0,0x44454620);
  *this = A(0x5bef98);
  return (int4)this;
}
#undef pcRam006511e0

/* 569220 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSniffSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSniffSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bef98);
  return (int4)this;
}

/* 569240 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanSniffSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanSniffSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  uint4 uVar7;
  bool bVar8;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    iVar5 = Get_EmptySprite();
    if (a2[5] == iVar5) goto code_r0x00569499;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar5 = *piVar2;
    piVar2[0xf57] = 0x32;
    piVar2[0xf5a] = 0x20;
    piVar2[0xf61] = 5;
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    piVar2[0xf5b] = 2;
    piVar4 = (int4 *)a2[5];
code_r0x005692dc:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x6b8))))((int4)(piVar2),(int4)(piVar4));
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1a2),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 6:
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x50) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0xc));
      return;
    }
    break;
  case 8:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf61] = 4;
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    piVar2[0xf5e] = -1;
    *(xunknown1 *)(piVar2 + 0xf5d) = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
    piVar4 = (int4 *)a2[5];
    piVar3 = (int4 *)Get_EmptySprite();
    if (piVar4 == piVar3) {
      iVar5 = *piVar2;
      piVar4 = (int4 *)piVar2[0x12bb];
      goto code_r0x005692dc;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)(piVar4));
    break;
  case 10:
    if ((a2[0xf] < 0xf) ||
       (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x14))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    break;
  case 0xc:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar4 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar2;
    bVar8 = false;
    bVar1 = true;
    piVar3 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar2),(int4)(piVar4),(int4)(piVar3),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar6 != a2[1]) {
    return;
  }
  uVar7 = a2[0xe] & 0x80000003;
  if ((int4)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  if (uVar7 == 1) {
    piVar4 = (int4 *)a2[5];
    piVar3 = (int4 *)Get_EmptySprite();
    if (piVar4 != piVar3) {
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)(piVar4));
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
      if ((bVar1) || ((piVar4 != (int4 *)0x0 && (piVar4 != piVar2)))) goto code_r0x00569499;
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
  if (uVar7 != 3) {
    return;
  }
code_r0x00569499:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
  return;
}
