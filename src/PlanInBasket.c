#include "petz.h"

/* 5150e0 */
void __thiscall PlanInBasket__dtor(int4 *this);
void __thiscall PlanInBasket__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5becc8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5150f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanInBasket__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanInBasket__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanInBasket__Clone(int4 *this)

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
  iVar1 = PlanInBasket__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55cd70 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam0065112c (*(char **)A(0x65112c))
int4 __thiscall PlanInBasket__ctor_55cd70(int4 *this);
int4 __thiscall PlanInBasket__ctor_55cd70(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam0065112c,0x44454620);
  *this = A(0x5becc8);
  return (int4)this;
}
#undef pcRam0065112c

/* 55cd90 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanInBasket__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanInBasket__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5becc8);
  return (int4)this;
}

/* 55cdb0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanInBasket__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall PlanInBasket__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  uint4 uVar8;
  bool bVar9;


  
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x360))))((int4)(piVar4),(int4)(piVar4),(int4)((int4 *)a2[5]))&0xff)!=0);
    *(bool *)(a2 + 0x1b) = bVar3;
    if (bVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x33c))))((int4)(piVar4),(int4)((int4 *)a2[5]));
    if (iVar5 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x720))))((int4)(piVar4),(int4)((int4 *)a2[5]),(int4)(1),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 2:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x33c))))((int4)(piVar4),(int4)((int4 *)a2[5]));
    if (iVar5 != 0) {
      piVar4 = (int4 *)piVar4[0xf54];
      if (a2[0x10] < 0xb) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x68))))((int4)(piVar4),(int4)(a2),(int4)(0));
        return;
      }
      goto code_r0x0055d067;
    }
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x740))))((int4)(piVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x318))))((int4)(piVar4),(int4)(&iStack_8),(int4)((int4 *)a2[5]));
    piVar2 = piVar4 + 0xf76;
    piVar4[0xf5a] = 0x80;
    iVar5 = a2[5];
    iVar1 = piVar4[0xf79];
    iStack_4 = iStack_4 + -200;
    if (iVar5 != iVar1) {
      if ((int4 *)piVar4[0xf77] != piVar2) {
        ((int4 *)piVar4[0xf77])[2] = piVar4[0xf78];
        *(int4 *)(piVar4[0xf78] + 4) = piVar4[0xf77];
        piVar4[0xf78] = (int4)piVar2;
        piVar4[0xf77] = (int4)piVar2;
      }
      piVar4[0xf79] = iVar5;
      if (iVar5 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(iVar5 + 0x130 + *(int4 *)(*(int4 *)(iVar5 + 0x130) + 4)));
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x6b4))))((int4)(piVar4),(int4)(iStack_8),(int4)(iStack_4));
    if (iVar6 != a2[1]) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x6c0))))((int4)(piVar4),(int4)((int4 *)a2[5]));
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x694))))((int4)(piVar4),(int4)((int4 *)a2[5]),(int4)(((int4)((char)a2[0x1b] == '\0')&0xff)!=0),(int4)(((int4)(a2[10] == 1)&0xff)!=0));
    break;
  case 0xc:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
    piVar2 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar4;
    bVar9 = false;
    bVar3 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar4),(int4)(piVar2),(int4)(piVar7),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x54))))((int4)((int4 *)piVar4[0xf54]));
    return;
  }
  if (iVar6 != a2[1]) {
    return;
  }
  uVar8 = a2[0xe] & 0x80000003;
  if ((int4)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
  }
  if (uVar8 == 1) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x358))))((int4)(piVar4),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar3) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x33c))))((int4)(piVar4),(int4)((int4 *)a2[5]));
      if (((iVar6 != 0) && (3 < a2[0xe])) && (a2[0xe] < 8)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)(a2),(int4)(0));
        return;
      }
      goto code_r0x0055d02b;
    }
  }
  else {
code_r0x0055d02b:
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x50))))((int4)((int4 *)piVar4[0xf54]),(int4)(a2));
      return;
    }
    if (uVar8 != 3) {
      return;
    }
  }
  piVar4 = (int4 *)piVar4[0xf54];
code_r0x0055d067:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x58))))((int4)(piVar4));
  return;
}
#undef iStack_8
#undef iStack_4
