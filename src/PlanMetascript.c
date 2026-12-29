#include "petz.h"

/* 515830 */
void __thiscall PlanMetascript__dtor(int4 *this);
void __thiscall PlanMetascript__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bed98);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515840 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanMetascript__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMetascript__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanMetascript__Clone(int4 *this)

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
  iVar1 = PlanMetascript__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5604a0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651160 (*(char **)A(0x651160))
int4 __thiscall PlanMetascript__ctor_5604a0(int4 *this);
int4 __thiscall PlanMetascript__ctor_5604a0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651160,0x44454620);
  *this = A(0x5bed98);
  return (int4)this;
}
#undef pcRam00651160

/* 5604c0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMetascript__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMetascript__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bed98);
  return (int4)this;
}

/* 5604e0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanMetascript__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanMetascript__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 *piVar6;
  bool bVar7;
  bool bVar8;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if ((a2[0xd] == 0) && (a2[0xd] = 1, a2[0xc] == 1)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
    return;
  }
  switch(a2[0xe]) {
  case 0:
    if (a2[10] < 100000) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(a2[10]),(int4)(((int4)(a2[0xb] != 0)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    }
    else {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(1));
      if (iVar3 == 1) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6d8))))((int4)(piVar2),(int4)(a2[10]),(int4)(((int4)(a2[0xb] != 0)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6d4))))((int4)(piVar2),(int4)(a2[10]),(int4)(((int4)(a2[0xb] != 0)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]));
      }
    }
    break;
  case 4:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar1 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar2;
    bVar8 = false;
    bVar7 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar2),(int4)(piVar1),(int4)(piVar6),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x690))))((int4)(piVar2));
    break;
  case 10:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0));
    return;
  }
  if (iVar5 == a2[1]) {
    uVar4 = a2[0xe] & 0x80000003;
    if ((int4)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if (uVar4 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      return;
    }
    if (uVar4 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return;
}
