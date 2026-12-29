#include "petz.h"

/* 516ac0 */
void __thiscall PlanSnubSprite__dtor(int4 *this);
void __thiscall PlanSnubSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5befa8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516ad0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSnubSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSnubSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSnubSprite__Clone(int4 *this)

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
  iVar1 = PlanSnubSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5694e0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511e4 (*(char **)A(0x6511e4))
int4 __thiscall PlanSnubSprite__ctor_5694e0(int4 *this);
int4 __thiscall PlanSnubSprite__ctor_5694e0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511e4,0x44454620);
  *this = A(0x5befa8);
  return (int4)this;
}
#undef pcRam006511e4

/* 569500 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSnubSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSnubSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5befa8);
  return (int4)this;
}

/* 569520 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanSnubSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall PlanSnubSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 *piVar8;
  bool bVar9;


  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3c8))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    piVar2[0xf57] = piVar2[0xf81] / 2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 4:
    piVar8 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar4 = *piVar2;
    iVar7 = 0x130;
    goto code_r0x00569697;
  case 6:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    if ((*(int4 *)(iVar4 + 4) == 0x17) &&
       (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x4dc))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x14));
      return;
    }
    break;
  case 8:
    piVar8 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar4 = *piVar2;
    iVar7 = 0x132;
code_r0x00569697:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x6e0))))((int4)(piVar2),(int4)(iVar7),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar5),(int4)(piVar8),(int4)(((int4)(true)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0xdc))))((int4)(piVar2),(int4)(1),(int4)(a2[5]),(int4)(1),(int4)(0x9c4),(int4)(0));
    break;
  case 10:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    if ((*(int4 *)(iVar4 + 4) == 0x17) &&
       (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x4dc))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x14));
      return;
    }
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x10));
      return;
    }
    break;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x548))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(&iStack_8));
    a2[0x1c] = iStack_8;
    piVar8 = piVar2 + 0xf76;
    a2[0x1d] = iStack_4;
    *(xunknown1 *)((int4)piVar2 + 0x3d72) = 1;
    piVar2[0xf60] = 7;
    iVar4 = a2[5];
    if (iVar4 != piVar2[0xf79]) {
      if ((int4 *)piVar2[0xf77] != piVar8) {
        ((int4 *)piVar2[0xf77])[2] = piVar2[0xf78];
        *(int4 *)(piVar2[0xf78] + 4) = piVar2[0xf77];
        piVar2[0xf78] = (int4)piVar8;
        piVar2[0xf77] = (int4)piVar8;
      }
      piVar2[0xf79] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(iVar4 + 0x130 + *(int4 *)(*(int4 *)(iVar4 + 0x130) + 4)));
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(iStack_8),(int4)(iStack_4));
    break;
  case 0xe:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    if ((*(int4 *)(iVar4 + 4) == 0x17) &&
       (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x4dc))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x14));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x548))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(&iStack_8));
    if ((a2[0x1c] != iStack_8) || (a2[0x1d] != iStack_4)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0xc));
      return;
    }
    break;
  case 0x14:
    piVar8 = (int4 *)a2[5];
    iVar3 = *piVar2;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x790))))((int4)(piVar2),(int4)(0x15),(int4)(piVar8),(int4)(piVar5));
  case 0x10:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar8 = *(int4 **)(iVar3 + 0x14);
    iVar3 = *piVar2;
    bVar9 = false;
    bVar1 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x8a8))))((int4)(piVar2),(int4)(piVar8),(int4)(piVar5),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar3 == a2[1]) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if (((uVar6 != 1) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar1)) ||
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x260))))((int4)((int4 *)a2[5])), (char)iVar3 != '\0')) {
      uVar6 = a2[0xe] & 0x80000003;
      if ((int4)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      if (uVar6 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
        return;
      }
      if (uVar6 != 3) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
  }
  return;
}
#undef iStack_8
#undef iStack_4
