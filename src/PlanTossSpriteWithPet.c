#include "petz.h"

/* 517180 */
void __thiscall PlanTossSpriteWithPet__dtor(int4 *this);
void __thiscall PlanTossSpriteWithPet__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf070);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 517190 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanTossSpriteWithPet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTossSpriteWithPet__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanTossSpriteWithPet__Clone(int4 *this)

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
  iVar1 = PlanTossSpriteWithPet__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56c9f0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651214 (*(char **)A(0x651214))
int4 __thiscall PlanTossSpriteWithPet__ctor_56c9f0(int4 *this);
int4 __thiscall PlanTossSpriteWithPet__ctor_56c9f0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651214,0x44454620);
  *this = A(0x5bf070);
  return (int4)this;
}
#undef pcRam00651214

/* 56ca10 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTossSpriteWithPet__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTossSpriteWithPet__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf070);
  return (int4)this;
}

/* 56ca30 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
void __thiscall PlanTossSpriteWithPet__Execute(int4 *this, int4 *a1, int4 *a2);
#define axStack_20 (*(xunknown1 (*) [8])(_stk+0))
#define axStack_18 (*(xunknown1 (*) [8])(_stk+8))
#define aiStack_10 (*(int4 (*) [2])(_stk+16))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+24))
void __thiscall PlanTossSpriteWithPet__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[32] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  uint4 uVar11;
  int4 iVar12;
  int4 *piVar13;
  bool bVar14;




  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if ((a2[0xd] == 0) && (a2[0xd] = 1, a2[10] == 0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x28));
    return;
  }
  switch(a2[0xe]) {
  case 0:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf57] = piVar2[0xf81] / 2;
    iVar3 = Get_ShlGlobals();
    iVar9 = *piVar2;
    iVar4 = Get_ShlGlobals();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar9 + 0x6b4))))((int4)(piVar2),(int4)(*(int4 *)(iVar3 + 0x2ac) + 0x32),(int4)(*(int4 *)(iVar4 + 0x2b8) + -0x96));
    break;
  case 4:
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    iVar9 = -0x40 - iVar9;
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar9 < 10) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x65c))))((int4)(piVar2),(int4)(-0x40));
    break;
  case 7:
    piVar2 = (int4 *)piVar2[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)((int4)a2),(int4)(4));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x58))))((int4)(piVar2));
    return;
  case 8:
    iVar5 = *piVar2;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(piVar2),(int4)(4));
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(piVar2),(int4)(4));
    piVar13 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(piVar2),(int4)((int4)axStack_20),(int4)(iVar9));
    iVar9 = piVar13[1];
    iVar3 = *piVar13;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    iVar12 = -1;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x8bc))))((int4)(piVar2),(int4)(0x208));
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(0x14));
    piVar13 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8f8))))((int4)(piVar2),(int4)((int4)axStack_18),(int4)(iVar8),(int4)(iVar7),(int4)(iVar12),(int4)(iVar6),(int4)(iVar3),(int4)(iVar9),(int4)(iVar4))
    ;
    piVar2[0x12dc] = *piVar13;
    piVar2[0x12dd] = piVar13[1];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x790))))((int4)((int4 *)a2[9]),(int4)(0x1d),(int4)((int4 *)a2[5]),(int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0xc));
    return;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(1),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x10:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(1),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x11:
    iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if (0x33 < *(int4 *)(iVar9 + 0x78)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x14));
      return;
    }
    break;
  case 0x12:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x10));
    return;
  case 0x14:
    piVar10 = (int4 *)a2[9];
    piVar13 = (int4 *)a2[5];
    iVar9 = *piVar2;
    goto code_r0x0056cc98;
  case 0x18:
  case 0x38:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar13 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar2;
    bVar14 = false;
    bVar1 = true;
    piVar10 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar2),(int4)(piVar13),(int4)(piVar10),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar14)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  case 0x28:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    iVar5 = NormalizeAngleFunc(iVar5 + 0x80);
    a2[0x15] = iVar5;
    iVar5 = *piVar2;
    iVar9 = a2[9];
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(piVar2),(int4)(0x14));
    iVar3 = *(int4 *)(iVar9 + 0x4b70);
    iVar4 = a2[0x15];
    iVar9 = *(int4 *)(iVar9 + 0x4b74);
    iVar12 = -1;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x8bc))))((int4)(piVar2),(int4)(0x208));
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(4));
    piVar13 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8f8))))((int4)(piVar2),(int4)(aiStack_10),(int4)(iVar8),(int4)(iVar7),(int4)(iVar12),(int4)(iVar4),(int4)(iVar3),(int4)(iVar9),(int4)(iVar6));
    piVar2[0x12dc] = *piVar13;
    piVar2[0x12dd] = piVar13[1];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x2c));
    return;
  case 0x2c:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar13 = piVar2 + 0xf76;
    piVar2[0xf57] = piVar2[0xf81] / 2;
    iVar9 = a2[9];
    if (iVar9 != piVar2[0xf79]) {
      if ((int4 *)piVar2[0xf77] != piVar13) {
        ((int4 *)piVar2[0xf77])[2] = piVar2[0xf78];
        *(int4 *)(piVar2[0xf78] + 4) = piVar2[0xf77];
        piVar2[0xf78] = (int4)piVar13;
        piVar2[0xf77] = (int4)piVar13;
      }
      piVar2[0xf79] = iVar9;
      if (iVar9 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar13 + 4))))((int4)(piVar13),(int4)(iVar9 + 0x130 + *(int4 *)(*(int4 *)(iVar9 + 0x130) + 4)))
        ;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(piVar2[0x12dc]),(int4)(piVar2[0x12dd]));
    break;
  case 0x30:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_8),(int4)(piVar2[0x12dc]),(int4)(piVar2[0x12dd]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(4));
    piVar2[0xf2c] = iVar9;
    piVar2[0xf1e] = iVar9;
    piVar2[0xf20] = a2[0x15];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)piVar2[0x12bb]),(int4)(-1));
    if (iVar5 != a2[1]) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c0))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    break;
  case 0x33:
    piVar2 = (int4 *)piVar2[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(0x30));
      return;
    }
    goto code_r0x0056cf91;
  case 0x34:
    piVar10 = (int4 *)a2[9];
    iVar9 = *piVar2;
    piVar13 = (int4 *)0x0;
code_r0x0056cc98:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar9 + 0x714))))((int4)(piVar2),(int4)(piVar13),(int4)(piVar10));
  }
  if (iVar5 != a2[1]) {
    return;
  }
  uVar11 = a2[0xe] & 0x80000003;
  if ((int4)uVar11 < 0) {
    uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
  }
  if (uVar11 == 1) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[9]))&0xff)!=0);
    if ((((!bVar1) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)(a2[9])), (char)iVar5 == '\0'))
        && (*(char *)(a2[9] + 0x3e0c) == '\0')) &&
       ((a2[0xe] < 0x10 ||
        (piVar13 = *(int4 **)(a2[9] + 0x3d50), iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar13 + 0xc))))((int4)(piVar13)),
        *(int4 *)(iVar5 + 0x44) == a2[1])))) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
      if ((bVar1) || (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)(a2[5])), (char)iVar5 != '\0')) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
        return;
      }
      goto code_r0x0056cf55;
    }
  }
  else {
code_r0x0056cf55:
    uVar11 = a2[0xe] & 0x80000003;
    if ((int4)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
    }
    if (uVar11 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      return;
    }
    if (uVar11 != 3) {
      return;
    }
  }
  piVar2 = (int4 *)piVar2[0xf54];
code_r0x0056cf91:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x58))))((int4)(piVar2));
  return;
}
#undef axStack_20
#undef axStack_18
#undef aiStack_10
#undef axStack_8
