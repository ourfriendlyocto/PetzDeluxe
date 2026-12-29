#include "petz.h"

/* 5145a0 */
void __thiscall PlanDig__dtor(int4 *this);
void __thiscall PlanDig__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bead8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5145b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanDig__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanDig__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanDig__Clone(int4 *this)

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
  iVar1 = PlanDig__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 557f10 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510e0 (*(char **)A(0x6510e0))
int4 __thiscall PlanDig__ctor_557f10(int4 *this);
int4 __thiscall PlanDig__ctor_557f10(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510e0,0x44454620);
  *this = A(0x5bead8);
  return (int4)this;
}
#undef pcRam006510e0

/* 557f30 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanDig__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanDig__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bead8);
  return (int4)this;
}

/* 557f50 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanDig__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_94 (*(int4 *)(_stk+0))
#define piStack_90 (*(int4 **)(_stk+4))
#define piStack_8c (*(int4 **)(_stk+8))
#define iStack_84 (*(int4 *)(_stk+16))
#define piStack_80 (*(int4 **)(_stk+20))
#define piStack_7c (*(int4 **)(_stk+24))
#define iStack_74 (*(int4 *)(_stk+32))
#define piStack_70 (*(int4 **)(_stk+36))
#define piStack_6c (*(int4 **)(_stk+40))
#define iStack_64 (*(int4 *)(_stk+48))
#define iStack_60 (*(int4 *)(_stk+52))
#define iStack_58 (*(int4 *)(_stk+60))
#define iStack_54 (*(int4 *)(_stk+64))
#define iStack_50 (*(int4 *)(_stk+68))
#define iStack_4c (*(int4 *)(_stk+72))
#define piStack_48 (*(int4 **)(_stk+76))
#define iStack_3c (*(int4 *)(_stk+88))
#define piStack_38 (*(int4 **)(_stk+92))
#define iStack_2c (*(int4 *)(_stk+104))
#define piStack_28 (*(int4 **)(_stk+108))
#define axStack_1c (*(xunknown1 (*) [8])(_stk+120))
#define axStack_14 (*(xunknown1 (*) [8])(_stk+128))
#define xStack_c (*(xunknown4 *)(_stk+136))
#define xStack_8 (*(xunknown4 *)(_stk+140))
#define xStack_4 (*(xunknown4 *)(_stk+144))
void __thiscall PlanDig__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[148] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;
  uint4 uVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar9;
  bool bVar10;

























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar7 = a2[1];
  if ((a2[0xd] == 0) && (a2[0xd] = 1, a2[9] == 0)) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3f0))))((int4)(piVar2));
    piVar6 = a2 + 6;
    if (iVar3 != a2[9]) {
      if ((int4 *)a2[7] != piVar6) {
        XDLink__Detach(piVar6);
      }
      a2[9] = iVar3;
      if (iVar3 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
      }
    }
    if (a2[9] != 0) goto code_r0x0055811c;
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xb0))))((int4)(piRam0066a820),(int4)(0));
    piVar5 = (int4 *)piVar4[0xb];
    if (piVar5 == (int4 *)0x0) {
      iVar3 = piVar4[1];
    }
    else {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(piVar4[0xc]));
    }
    if (iVar3 == 0) goto code_r0x0055802f;
    piVar5 = (int4 *)piVar4[0xb];
    if (piVar5 == (int4 *)0x0) {
      iStack_64 = piVar4[1];
    }
    else {
      iStack_64 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(piVar4[0xc]));
    }
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar5 = (int4 *)piVar4[0xb];
    if (piVar5 == (int4 *)0x0) {
      piVar5 = (int4 *)((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iStack_64) * 0x10 +
                       *piVar4);
    }
    else {
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar4[0xc]));
    }
    iStack_60 = piVar5[1];
    iVar3 = *piVar5;
    iVar9 = piVar5[2];
    iStack_58 = piVar5[3];
    iVar3 = rand2(iVar3,iVar9);
    a2[0x1c] = iVar3;
    iVar3 = rand2(iStack_60,iStack_58);
    a2[0x1d] = iVar3;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0x100))))((int4)(piRam0066a820),(int4)((int4)(a2 + 0x1c)));
    if (iVar3 != 0) {
      if (iVar3 != a2[9]) {
        if ((int4 *)a2[7] != piVar6) {
          ((int4 *)a2[7])[2] = a2[8];
          *(int4 *)(a2[8] + 4) = a2[7];
          a2[8] = (int4)piVar6;
          a2[7] = (int4)piVar6;
        }
        a2[9] = iVar3;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
      }
      goto code_r0x0055811c;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(5),(int4)(0x29a));
    goto code_r0x0055892d;
  }
code_r0x0055811c:
  switch(a2[0xe]) {
  case 0:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x350))))((int4)(piVar2))&0xff)!=0);
    if (!bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
      goto code_r0x00558938;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar3 = Get_g_Case(&iStack_4c);
    piVar6 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x548))))((int4)(piVar2),(int4)(piVar6),(int4)(&iStack_64));
    xStack_4 = 0xffffffff;
    iStack_4c = A(0x5a76ac);
    if (piStack_48 != &iStack_4c) {
      XDLink__Detach(&iStack_4c);
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(iStack_64),(int4)(iStack_60));
    break;
  case 1:
    iVar3 = Get_g_Case(&iStack_2c);
    piVar6 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 1;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x370))))((int4)(piVar2),(int4)(piVar6))&0xff)!=0);
    if (bVar1) {
code_r0x00558238:
      bVar1 = false;
    }
    else {
      iVar3 = Get_ShlGlobals();
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x318))))((int4)(piVar2),(int4)((int4)axStack_1c),(int4)((int4)piVar2));
      if (((*piVar6 < *(int4 *)(iVar3 + 0x2ac)) || (*(int4 *)(iVar3 + 0x2b4) <= *piVar6)) ||
         ((piVar6[1] < *(int4 *)(iVar3 + 0x2b0) || (*(int4 *)(iVar3 + 0x2b8) <= piVar6[1]))))
      goto code_r0x00558238;
      bVar1 = true;
    }
    xStack_4 = 0xffffffff;
    iStack_2c = A(0x5a76ac);
    if (piStack_28 != &iStack_2c) {
      XDLink__Detach(&iStack_2c);
    }
    if (bVar1) {
      iVar7 = Get_g_Case(&iStack_3c);
      iVar7 = *(int4 *)(iVar7 + 0xc);
      xStack_4 = 2;
      sub_481e80(piVar2 + 0xedf,iVar7);
      xStack_4 = 0xffffffff;
      piVar2[0xee3] = (iVar7 != 0) - 1;
      iStack_3c = A(0x5a76ac);
      if (piStack_38 != &iStack_3c) {
        XDLink__Detach(&iStack_3c);
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
      goto code_r0x00558938;
    }
    break;
  case 2:
  case 0x16:
code_r0x0055802f:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x00558938;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    if (a2[10] == 0) {
      piVar2[0xf61] = 4;
      *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
    }
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar2[0xf5a] = 0x20;
    piVar2[0xf58] = -0x60;
    piVar2[0xf59] = 0x60;
    *(bool *)(piVar2 + 0xf5c) = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x19;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    break;
  case 6:
    iVar3 = rand2(-0x40,0x40);
    a2[0x15] = iVar3;
    break;
  case 8:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    Fudger__SetFudgerNow(piVar2 + 0x832,100);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(0x19));
    piVar2[0xf2c] = iVar3;
    piVar2[0xf20] = a2[0x15];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(-1));
    if (iVar7 != a2[1]) goto code_r0x00558938;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c0))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    break;
  case 0xb:
    piVar2 = (int4 *)piVar2[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)((int4)a2),(int4)(8));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x58))))((int4)(piVar2));
    }
    goto code_r0x00558938;
  case 0xc:
    a2[0x13] = 0;
    piVar6 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar3 = *piVar2;
    iVar9 = 0x112;
    goto code_r0x00558426;
  case 0xe:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x18c))))((int4)((int4 *)a2[9]),(int4)(8));
    if (iVar3 < 100) {
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 10) {
        iVar7 = rand2(-0x40,0x40);
        a2[0x15] = iVar7;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0xc));
      }
      goto code_r0x00558938;
    }
    break;
  case 0x10:
    a2[0x13] = 0;
    if (a2[10] == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x678))))((int4)(piVar2),(int4)(0x114),(int4)((int4 *)a2[9]));
    }
    else {
      iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x380))))((int4)((int4)piVar2),(int4)(0),(int4)(a2[9]),(int4)(-1));
      if (iVar3 == 0) goto code_r0x00558548;
      piVar6 = a2 + 2;
      if (iVar3 != a2[5]) {
        if ((int4 *)a2[3] != piVar6) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar6;
          a2[3] = (int4)piVar6;
        }
        a2[5] = iVar3;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6d0))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(0x115),(int4)((int4 *)a2[9]),(int4)(((int4)(false)&0xff)!=0));
    }
    break;
  case 0x12:
code_r0x00558548:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x1c));
    goto code_r0x00558938;
  case 0x14:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x350))))((int4)(piVar2))&0xff)!=0);
    if (!bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x18));
      goto code_r0x00558938;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar3 = Get_g_Case(&iStack_94);
    piVar6 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 3;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x548))))((int4)(piVar2),(int4)(piVar6),(int4)(&iStack_54));
    xStack_4 = 0xffffffff;
    iStack_94 = A(0x5a76ac);
    if (piStack_90 != &iStack_94) {
      piStack_90[2] = (int4)piStack_8c;
      piStack_8c[1] = (int4)piStack_90;
      piStack_90 = &iStack_94;
      piStack_8c = &iStack_94;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b4))))((int4)(piVar2),(int4)(iStack_54),(int4)(iStack_50));
    break;
  case 0x15:
    iVar3 = Get_g_Case(&iStack_84);
    piVar6 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 4;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x370))))((int4)(piVar2),(int4)(piVar6))&0xff)!=0);
    if (bVar1) {
code_r0x005586d2:
      bVar1 = false;
    }
    else {
      iVar3 = Get_ShlGlobals();
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x318))))((int4)(piVar2),(int4)((int4)axStack_14),(int4)((int4)piVar2));
      if ((((*piVar6 < *(int4 *)(iVar3 + 0x2ac)) || (*(int4 *)(iVar3 + 0x2b4) <= *piVar6)) ||
          (piVar6[1] < *(int4 *)(iVar3 + 0x2b0))) || (*(int4 *)(iVar3 + 0x2b8) <= piVar6[1]))
      goto code_r0x005586d2;
      bVar1 = true;
    }
    xStack_4 = 0xffffffff;
    iStack_84 = A(0x5a76ac);
    if (piStack_80 != &iStack_84) {
      piStack_80[2] = (int4)piStack_7c;
      piStack_7c[1] = (int4)piStack_80;
      piStack_7c = &iStack_84;
      piStack_80 = &iStack_84;
    }
    if (bVar1) {
      iVar7 = Get_g_Case(&iStack_74);
      iVar7 = *(int4 *)(iVar7 + 0xc);
      iVar3 = piVar2[0xee2];
      piVar6 = piVar2 + 0xedf;
      xStack_4 = 5;
      if (iVar7 == iVar3) {
code_r0x00558780:
        if (iVar7 == 0) goto code_r0x00558788;
        iVar7 = 0;
      }
      else {
        if ((int4 *)piVar2[0xee0] != piVar6) {
          ((int4 *)piVar2[0xee0])[2] = piVar2[0xee1];
          *(int4 *)(piVar2[0xee1] + 4) = piVar2[0xee0];
          piVar2[0xee1] = (int4)piVar6;
          piVar2[0xee0] = (int4)piVar6;
        }
        piVar2[0xee2] = iVar7;
        if (iVar7 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7))
          ;
          goto code_r0x00558780;
        }
code_r0x00558788:
        iVar7 = -1;
      }
      piVar2[0xee3] = iVar7;
      xStack_4 = 0xffffffff;
      iStack_74 = A(0x5a76ac);
      if (piStack_70 != &iStack_74) {
        piStack_70[2] = (int4)piStack_6c;
        piStack_6c[1] = (int4)piStack_70;
        piStack_70 = &iStack_74;
        piStack_6c = &iStack_74;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x18));
      goto code_r0x00558938;
    }
    break;
  case 0x18:
    a2[0x13] = 0x14;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    break;
  case 0x1c:
    a2[0x13] = 0x14;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    Fudger__SetFudgerNow(piVar2 + 0x832,100);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(0x1a));
    piVar2[0xf2c] = iVar3;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    iVar9 = rand2(-0x40,0x40);
    iVar3 = NormalizeAngleFunc(iVar3 + iVar9);
    piVar2[0xf20] = iVar3;
    piVar2[0xf1c] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(-1));
    if (iVar7 != a2[1]) goto code_r0x00558938;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c0))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    break;
  case 0x20:
    a2[0x13] = 0x14;
    piVar6 = (int4 *)a2[9];
    piVar5 = (int4 *)a2[5];
    iVar3 = *piVar2;
    iVar9 = 0x113;
code_r0x00558426:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x6e0))))((int4)(piVar2),(int4)(iVar9),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar5),(int4)(piVar6),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x22:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x18c))))((int4)((int4 *)a2[9]),(int4)(8));
    if (0 < iVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x20));
      goto code_r0x00558938;
    }
    break;
  case 0x24:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar6 = *(int4 **)(iVar7 + 0x14);
    iVar7 = *piVar2;
    bVar10 = false;
    bVar1 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8a8))))((int4)(piVar2),(int4)(piVar6),(int4)(piVar5),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x00558938;
  }
  if (iVar7 != a2[1]) goto code_r0x00558938;
  uVar8 = a2[0xe] & 0x80000003;
  if ((int4)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
  }
  if (((uVar8 != 1) || (a2[10] == 0)) ||
     ((0xf < a2[0xe] || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x36c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)))) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2));
      goto code_r0x00558938;
    }
    if (uVar8 != 3) goto code_r0x00558938;
  }
code_r0x0055892d:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
code_r0x00558938:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a820
#undef iStack_94
#undef piStack_90
#undef piStack_8c
#undef iStack_84
#undef piStack_80
#undef piStack_7c
#undef iStack_74
#undef piStack_70
#undef piStack_6c
#undef iStack_64
#undef iStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef piStack_48
#undef iStack_3c
#undef piStack_38
#undef iStack_2c
#undef piStack_28
#undef axStack_1c
#undef axStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
