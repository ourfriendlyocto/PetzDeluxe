#include "petz.h"

/* 516640 */
void __thiscall PlanSharpenClawsOnSprite__dtor(int4 *this);
void __thiscall PlanSharpenClawsOnSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bef28);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516650 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSharpenClawsOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSharpenClawsOnSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSharpenClawsOnSprite__Clone(int4 *this)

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
  iVar1 = PlanSharpenClawsOnSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 567400 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511c4 (*(char **)A(0x6511c4))
int4 __thiscall PlanSharpenClawsOnSprite__ctor_567400(int4 *this);
int4 __thiscall PlanSharpenClawsOnSprite__ctor_567400(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511c4,0x44454620);
  *this = A(0x5bef28);
  return (int4)this;
}
#undef pcRam006511c4

/* 567420 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSharpenClawsOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSharpenClawsOnSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bef28);
  return (int4)this;
}

/* 567440 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_492870(int4 *this, int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
void __thiscall PlanSharpenClawsOnSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_74 (*(int4 *)(_stk+0))
#define iStack_70 (*(int4 *)(_stk+4))
#define iStack_6c (*(int4 *)(_stk+8))
#define piStack_68 (*(int4 **)(_stk+12))
#define piStack_64 (*(int4 **)(_stk+16))
#define iStack_5c (*(int4 *)(_stk+24))
#define piStack_58 (*(int4 **)(_stk+28))
#define piStack_54 (*(int4 **)(_stk+32))
#define iStack_50 (*(int4 *)(_stk+36))
#define axStack_4c (*(xunknown1 (*) [8])(_stk+40))
#define axStack_44 (*(xunknown1 (*) [8])(_stk+48))
#define iStack_3c (*(int4 *)(_stk+56))
#define iStack_38 (*(int4 *)(_stk+60))
#define iStack_34 (*(int4 *)(_stk+64))
#define iStack_30 (*(int4 *)(_stk+68))
#define iStack_2c (*(int4 *)(_stk+72))
#define iStack_28 (*(int4 *)(_stk+76))
#define iStack_24 (*(int4 *)(_stk+80))
#define axStack_1c (*(xunknown1 (*) [16])(_stk+88))
#define xStack_c (*(xunknown4 *)(_stk+104))
#define xStack_8 (*(xunknown4 *)(_stk+108))
#define xStack_4 (*(xunknown4 *)(_stk+112))
void __thiscall PlanSharpenClawsOnSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[116] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  uint4 uVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar12;
  int4 *piVar13;
  bool bVar14;






















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  piVar2 = a2;
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    a2[0x16] = 0;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x740))))((int4)(piVar4));
    piVar10 = (int4 *)piVar4[0x12bb];
    if ((int4 *)piVar2[5] != piVar10) {
      piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x328))))((int4)(piVar4),(int4)((int4)axStack_1c),(int4)(piVar2[5]));
      piVar2[0x28] = *piVar10;
      piVar2[0x2a] = piVar10[2];
      piVar2[0x29] = piVar10[1];
      piVar2[0x2b] = piVar10[3];
      piStack_54 = &iStack_5c;
      piStack_58 = &iStack_5c;
      iVar9 = *(int4 *)(piVar2[5] + 0x3678);
      xStack_4 = 0;
      iStack_50 = 0;
      iStack_5c = A(0x5b5a3c);
      sub_492870(&iStack_5c,iVar9);
      xStack_4 = 1;
      if (iStack_50 == 0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
        iStack_5c = A(0x5a76ac);
        bVar3 = piStack_58 == &iStack_5c;
      }
      else {
        iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x74c))))((int4)(piVar4),(int4)(8),(int4)(((int4)(false)&0xff)!=0),(int4)(&iStack_74),(int4)((int4 *)&a1),(int4)((int4 *)&a2),(int4)(&iStack_5c));
        piVar2[0x2f] = iVar9;
        if (iVar9 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x328))))((int4)(piVar4),(int4)((int4)&iStack_3c),(int4)(piVar2[5]));
          if (piVar2[0x2f] == 6) {
            iStack_74 = iStack_3c - piVar4[0xf81];
          }
          else {
            iStack_74 = piVar4[0xf81] + iStack_34;
          }
          iStack_70 = iStack_30;
          xStack_4 = 0xffffffff;
          iStack_5c = A(0x5a76ac);
          if (piStack_58 != &iStack_5c) {
            XDLink__Detach(&iStack_5c);
          }
          goto code_r0x00567667;
        }
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
        iStack_5c = A(0x5a76ac);
        bVar3 = piStack_58 == &iStack_5c;
      }
      iStack_5c = A(0x5a76ac);
      if (!bVar3) {
        XDLink__Detach(&iStack_5c);
      }
      goto code_r0x00567a65;
    }
    a1 = (int4 *)0x64;
    a2 = (int4 *)0xffffff9c;
    piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x34))))((int4)(piVar10),(int4)((int4)axStack_4c));
    iStack_74 = *piVar10;
    iStack_70 = piVar10[1] + 0x32;
code_r0x00567667:
    piVar4[0xf58] = (int4)a1;
    piVar4[0xf59] = (int4)a2;
    iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(piVar4 + 0xf5c) = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < 0x32;
    sub_481e80(piVar4 + 0xf76,piVar2[5]);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x6b4))))((int4)(piVar4),(int4)(iStack_74),(int4)(iStack_70));
    break;
  case 4:
    iVar9 = a2[5];
    if (iVar9 == piVar4[0x12bb]) {
      piVar10 = (int4 *)0x80;
    }
    else {
      piVar10 = piVar4 + 0xedf;
      if (iVar9 == piVar4[0xee2]) {
code_r0x0056778d:
        if (iVar9 == 0) goto code_r0x00567798;
        iVar9 = 3;
      }
      else {
        if ((int4 *)piVar4[0xee0] != piVar10) {
          XDLink__Detach(piVar10);
        }
        piVar4[0xee2] = iVar9;
        if (iVar9 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 4))))((int4)(piVar10),(int4)(*(int4 *)(*(int4 *)(iVar9 + 0x130) + 4) + 0x130 + iVar9));
          goto code_r0x0056778d;
        }
code_r0x00567798:
        iVar9 = -1;
      }
      piVar4[0xee3] = iVar9;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x318))))((int4)(piVar4),(int4)((int4)&iStack_5c),(int4)(piVar2[5]));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x328))))((int4)(piVar4),(int4)((int4)&iStack_3c),(int4)(piVar2[5]));
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[5] + 0x18c))))((int4)((int4 *)piVar2[5]),(int4)(2));
      iVar9 = piVar2[0x2f];
      if (iVar6 == 0x17) {
        piStack_68 = (int4 *)(iStack_38 + 0x14);
        iVar6 = ((-(uint4)(iVar9 != 6) & 0x14) - 10) + iStack_5c;
      }
      else {
        if (iVar9 != 6) {
          iStack_3c = iStack_34;
        }
        piStack_68 = (int4 *)(iStack_38 + 0x14);
        iVar6 = iStack_3c;
      }
      piStack_68 = (int4 *)(iStack_38 + 0x14);
      iVar1 = *piVar4;
      a1 = (int4 *)((-(uint4)(iVar9 != 6) & 0x80) - 0x40);
      iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0xe8))))((int4)(piVar4),(int4)(6));
      iVar12 = -1;
      piVar10 = a1;
      piVar13 = piStack_68;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8bc))))((int4)(piVar4),(int4)(0x4b));
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0xe8))))((int4)(piVar4),(int4)(4));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x8f8))))((int4)(piVar4),(int4)(&iStack_74),(int4)(iVar8),(int4)(iVar7),(int4)(iVar12),(int4)((int4)piVar10),(int4)(iVar6),(int4)((int4)piVar13),(int4)(iVar9));
      iVar9 = (iStack_30 - iStack_70) + -0x14;
      if (0 < iVar9) {
        iStack_70 = iStack_70 + iVar9;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0x12bb] + 0x38))))((int4)((int4 *)piVar4[0x12bb]),(int4)((int4)axStack_44),(int4)(iStack_74),(int4)(iStack_70));
      piVar10 = a1;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x744))))((int4)(piVar4));
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0xe8))))((int4)(piVar4),(int4)(4));
    piVar4[0xf2c] = iVar9;
    piVar4[0xf20] = (int4)piVar10;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x654))))((int4)(piVar4),(int4)((int4 *)piVar4[0x12bb]),(int4)(-1));
    break;
  case 7:
    { extern void __cdecl dlx_award_post(int4*,int4*); dlx_award_post(piVar4,(int4*)a2[5]); }   /* DELUXE: it has just scratched there */
    iVar5 = a2[0x16];
    a2[0x16] = iVar5 + 1;
    piVar2 = (int4 *)piVar4[0xf54];
    if (iVar5 + 1 < 3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)((int4)a2),(int4)(4));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(0xc));
    }
    goto code_r0x00567a65;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x6e0))))((int4)(piVar4),(int4)(0x1a3),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0xc:
    piVar2 = (int4 *)a2[5];
    if (piVar2 != (int4 *)piVar4[0x12bb]) {
      iVar5 = *piVar4;
      piVar10 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x790))))((int4)(piVar4),(int4)(0x15),(int4)(piVar2),(int4)(piVar10));
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
    piVar2 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar4;
    bVar14 = false;
    bVar3 = true;
    piVar10 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar4),(int4)(piVar2),(int4)(piVar10),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar14)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x54))))((int4)((int4 *)piVar4[0xf54]));
    goto code_r0x00567a65;
  }
  if (iVar5 != piVar2[1]) goto code_r0x00567a65;
  uVar11 = piVar2[0xe] & 0x80000003;
  if ((int4)uVar11 < 0) {
    uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar11 == 1) && (piVar2[5] != piVar4[0x12bb])) {
    iVar5 = Get_g_Case(&iStack_6c);
    piVar10 = *(int4 **)(iVar5 + 0xc);
    piVar13 = (int4 *)piVar2[5];
    xStack_4 = 2;
    if ((piVar13 == piVar10) || (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x358))))((int4)(piVar4),(int4)(piVar13))&0xff)!=0), !bVar3)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    xStack_4 = 0xffffffff;
    iStack_6c = A(0x5a76ac);
    if (piStack_68 != &iStack_6c) {
      piStack_68[2] = (int4)piStack_64;
      piStack_64[1] = (int4)piStack_68;
      piStack_64 = &iStack_6c;
      piStack_68 = &iStack_6c;
    }
    if (!bVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x328))))((int4)(piVar4),(int4)((int4)&iStack_2c),(int4)(piVar2[5]));
      if (((iStack_2c != piVar2[0x28]) || (iStack_24 != piVar2[0x2a])) ||
         (iStack_28 != piVar2[0x29])) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x84))))((int4)(piVar4),(int4)(0),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)((int4)piVar2),(int4)(0));
        goto code_r0x00567a65;
      }
      goto code_r0x00567a2c;
    }
  }
  else {
code_r0x00567a2c:
    uVar11 = piVar2[0xe] & 0x80000003;
    if ((int4)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
    }
    if (uVar11 == 2) {
      piVar2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x50))))((int4)((int4 *)piVar4[0xf54]),(int4)(piVar2));
      goto code_r0x00567a65;
    }
    if (uVar11 != 3) goto code_r0x00567a65;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
code_r0x00567a65:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_74
#undef iStack_70
#undef iStack_6c
#undef piStack_68
#undef piStack_64
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef iStack_50
#undef axStack_4c
#undef axStack_44
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef axStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4
