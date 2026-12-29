#include "petz.h"

/* 516be0 */
void __thiscall PlanSprayed__dtor(int4 *this);
void __thiscall PlanSprayed__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5befc8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516bf0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSprayed__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSprayed__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSprayed__Clone(int4 *this)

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
  iVar1 = PlanSprayed__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 569e70 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511ec (*(char **)A(0x6511ec))
int4 __thiscall PlanSprayed__ctor_569e70(int4 *this);
int4 __thiscall PlanSprayed__ctor_569e70(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511ec,0x44454620);
  *this = A(0x5befc8);
  return (int4)this;
}
#undef pcRam006511ec

/* 569e90 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSprayed__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSprayed__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5befc8);
  return (int4)this;
}

/* 569eb0 */
extern void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern int4 __thiscall Allele__PickState(int4 *this);
void __thiscall PlanSprayed__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_2c (*(int4 (*) [8])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall PlanSprayed__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar6;
  int4 a1_00;
  bool bVar7;
  int4 *piVar8;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    *(xunknown1 *)((int4)piVar1 + 0x3e35) = 0;
    DataValue__ctor_4be090(aiStack_2c);
    iVar3 = *piVar1;
    piVar8 = aiStack_2c;
    a1_00 = 0x25;
    xStack_4 = 0;
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x2ec))))((int4)(piVar1));
    Personality__GetSpriteAttitude(piVar2,a1_00,piVar8);
    iVar3 = Allele__PickState(aiStack_2c);
    if (iVar3 == 2) {
      *(xunknown1 *)((int4)piVar1 + 0x3e35) = 1;
    }
    xStack_4 = 0xffffffff;
    Allele__dtor(aiStack_2c);
  }
  if (a2[0xe] == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x648))))((int4)(piVar1),(int4)((int4 *)a2[5]),(int4)(a2[10]),(int4)(((int4)(a2[0xb] != 0)&0xff)!=0));
  }
  else if (a2[0xe] == 4) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar8 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar1;
    bVar7 = false;
    bVar6 = true;
    piVar2 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar1),(int4)(piVar8),(int4)(piVar2),(int4)(((int4)(bVar6)&0xff)!=0),(int4)(((int4)(bVar7)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  if (iVar4 == a2[1]) {
    uVar5 = a2[0xe] & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if (uVar5 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
    if (uVar5 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4
