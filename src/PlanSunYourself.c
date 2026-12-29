#include "petz.h"

/* 516fd0 */
void __thiscall PlanSunYourself__dtor(int4 *this);
void __thiscall PlanSunYourself__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf038);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516fe0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSunYourself__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSunYourself__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSunYourself__Clone(int4 *this)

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
  iVar1 = PlanSunYourself__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56bba0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651208 (*(char **)A(0x651208))
int4 __thiscall PlanSunYourself__ctor_56bba0(int4 *this);
int4 __thiscall PlanSunYourself__ctor_56bba0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651208,0x44454620);
  *this = A(0x5bf038);
  return (int4)this;
}
#undef pcRam00651208

/* 56bbc0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSunYourself__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSunYourself__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf038);
  return (int4)this;
}

/* 56bbe0 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanSunYourself__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanSunYourself__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  bool bVar8;
  bool bVar9;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xb0))))((int4)(piRam0066a820),(int4)(7));
    piVar3 = (int4 *)piVar6[0xb];
    if (piVar3 == (int4 *)0x0) {
      iVar2 = piVar6[1];
    }
    else {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(piVar6[0xc]));
    }
    if (iVar2 < 1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
      return;
    }
    piVar3 = (int4 *)piVar6[0xb];
    if (piVar3 == (int4 *)0x0) {
      iVar2 = piVar6[1];
    }
    else {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(piVar6[0xc]));
    }
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar3 = (int4 *)piVar6[0xb];
    if (piVar3 == (int4 *)0x0) {
      piVar3 = (int4 *)((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % (int8)iVar2) * 0x10 + *piVar6);
    }
    else {
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(piVar6[0xc]));
    }
    piVar1[0x12de] = *piVar3;
    piVar1[0x12e0] = piVar3[2];
    piVar1[0x12df] = piVar3[1];
    piVar1[0x12e1] = piVar3[3];
    iVar2 = rand2(piVar1[0x12de],piVar1[0x12e0]);
    a2[0x1c] = iVar2;
    iVar2 = rand2(piVar1[0x12df],piVar1[0x12e1]);
    a2[0x1d] = iVar2;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
    piVar1[0xf58] = -0x40;
    piVar1[0xf59] = 0x40;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6b4))))((int4)(piVar1),(int4)(a2[0x1c]),(int4)(a2[0x1d]));
  default:
    goto code_r0x0056bd4f;
  case 4:
    a2[0x13] = 0;
    piVar3 = (int4 *)a2[9];
    piVar6 = (int4 *)a2[5];
    iVar2 = *piVar1;
    iVar7 = 1;
    break;
  case 8:
    a2[0x13] = 0;
    piVar3 = (int4 *)a2[9];
    piVar6 = (int4 *)a2[5];
    iVar2 = *piVar1;
    iVar7 = 0x1a8;
    break;
  case 0xc:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar3 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar1;
    bVar9 = false;
    bVar8 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar1),(int4)(piVar3),(int4)(piVar6),(int4)(((int4)(bVar8)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x6e0))))((int4)(piVar1),(int4)(iVar7),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar6),(int4)(piVar3),(int4)(((int4)(true)&0xff)!=0));
code_r0x0056bd4f:
  if (iVar5 == a2[1]) {
    uVar4 = a2[0xe] & 0x80000003;
    if ((int4)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if (uVar4 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
      return;
    }
    if (uVar4 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
    }
  }
  return;
}
#undef piRam0066a820
