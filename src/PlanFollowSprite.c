#include "petz.h"

/* 514a20 */
void __thiscall PlanFollowSprite__dtor(int4 *this);
void __thiscall PlanFollowSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bea58);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514a30 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanFollowSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanFollowSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanFollowSprite__Clone(int4 *this)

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
  iVar1 = PlanFollowSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55a3a0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651100 (*(char **)A(0x651100))
int4 __thiscall PlanFollowSprite__ctor_55a3a0(int4 *this);
int4 __thiscall PlanFollowSprite__ctor_55a3a0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651100,0x44454620);
  *this = A(0x5bea58);
  return (int4)this;
}
#undef pcRam00651100

/* 55a3c0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanFollowSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanFollowSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bea58);
  return (int4)this;
}

/* 55a3e0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl rand2(int4 a1, int4 a2);
void __thiscall PlanFollowSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanFollowSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  xunknown1 xVar2;
  bool bVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  uint4 uVar9;
  bool bVar10;
  
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar7 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    if (a2[0xc] == 1) {
      piVar1 = (int4 *)a2[5];
      iVar6 = *piVar1;
      piVar8 = piVar4;
      piVar5 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x790))))((int4)(piVar1),(int4)(0x20),(int4)(piVar5),(int4)(piVar8));
    }
    iVar6 = rand2(10,0x14);
    a2[0x14] = iVar6;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x740))))((int4)(piVar4));
    piVar4[0xf5a] = 0x20;
    if (a2[10] != -1) {
      piVar4[0xf57] = a2[10];
    }
    if (a2[0xb] == 0x1cf) {
      piVar4[0xf60] = 0x19;
      *(xunknown1 *)(piVar4 + 0xf5c) = 0;
    }
    else {
      if ((a2[0xf] == 0) &&
         (iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32)
         ) {
        xVar2 = 1;
      }
      else {
        xVar2 = 0;
      }
      *(xunknown1 *)(piVar4 + 0xf5c) = xVar2;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x6b8))))((int4)(piVar4),(int4)((int4 *)a2[5]));
    break;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x720))))((int4)(piVar4),(int4)((int4 *)a2[5]),(int4)(a2[0xb]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 5:
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x540))))((int4)(piVar4),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)(a2),(int4)(0));
      return;
    }
    break;
  case 6:
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x26c))))((int4)(piVar4),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (((!bVar3) ||
        (iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[5] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[5] + 0x3d50))),
        *(int4 *)(iVar7 + 0x44) != a2[1])) ||
       (((int4)(*(int4 *)(iVar7 + 0x78) + (*(int4 *)(iVar7 + 0x78) >> 0x1f & 3U)) >> 2) + 1 !=
        ((int4)(a2[0xe] + (a2[0xe] >> 0x1f & 3U)) >> 2) + 1)) {
      piVar1 = (int4 *)piVar4[0xf54];
      if (a2[0x10] < 6) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)((int4)a2),(int4)(4));
        return;
      }
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1));
      piVar1 = *(int4 **)(iVar7 + 0x14);
      iVar7 = *piVar4;
      bVar10 = false;
      bVar3 = true;
      piVar8 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8a8))))((int4)(piVar4),(int4)(piVar1),(int4)(piVar8),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x54))))((int4)((int4 *)piVar4[0xf54]));
      return;
    }
    goto code_r0x0055a617;
  }
  if (iVar7 == a2[1]) {
    uVar9 = a2[0xe] & 0x80000003;
    if ((int4)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    if (uVar9 == 1) {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x358))))((int4)(piVar4),(int4)((int4 *)a2[5]))&0xff)!=0);
      if ((bVar3) &&
         (iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x260))))((int4)((int4 *)a2[5])), (char)iVar7 == '\0')) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
        return;
      }
      if (a2[0x14] <= a2[0xf]) {
code_r0x0055a617:
        iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
        piVar1 = *(int4 **)(iVar7 + 0x14);
        iVar7 = *piVar4;
        bVar10 = false;
        bVar3 = true;
        piVar8 = (int4 *)Get_EmptySprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8a8))))((int4)(piVar4),(int4)(piVar1),(int4)(piVar8),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x54))))((int4)((int4 *)piVar4[0xf54]));
        return;
      }
    }
    uVar9 = a2[0xe] & 0x80000003;
    if ((int4)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    if (uVar9 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x50))))((int4)((int4 *)piVar4[0xf54]),(int4)(a2));
      return;
    }
    if (uVar9 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
    }
  }
  return;
}
