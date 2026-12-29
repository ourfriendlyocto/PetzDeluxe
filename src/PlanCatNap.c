#include "petz.h"

/* 514090 */
void __thiscall PlanCatNap__dtor(int4 *this);
void __thiscall PlanCatNap__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beb58);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5140a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanCatNap__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCatNap__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanCatNap__Clone(int4 *this)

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
  iVar1 = PlanCatNap__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 555c00 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510c0 (*(char **)A(0x6510c0))
int4 __thiscall PlanCatNap__ctor_555c00(int4 *this);
int4 __thiscall PlanCatNap__ctor_555c00(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510c0,0x44454620);
  *this = A(0x5beb58);
  return (int4)this;
}
#undef pcRam006510c0

/* 555c20 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCatNap__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCatNap__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beb58);
  return (int4)this;
}

/* 555c40 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanCatNap__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PlanCatNap__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  uint4 uVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar7;
  int4 iVar8;
  int4 *piVar9;
  bool bVar10;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    if (a2[10] != -1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(a2[10]));
      goto code_r0x00556112;
    }
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(piVar1 + 0xf5c) = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 10;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6b8))))((int4)(piVar1),(int4)((int4 *)a2[5]));
    break;
  case 1:
    if (a2[0x10] < 8) break;
    iVar2 = Get_EmptySprite();
    piVar9 = a2 + 2;
    if (iVar2 != a2[5]) {
      if ((int4 *)a2[3] != piVar9) {
        XDLink__Detach(piVar9);
      }
      a2[5] = iVar2;
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
      }
    }
    goto code_r0x005560ca;
  case 4:
    a2[0x13] = 0;
    iVar3 = a2[5];
    sub_481e80(piVar1 + 0xedf,iVar3);
    piVar1[0xee3] = (-(uint4)(iVar3 != 0) & 4) - 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x744))))((int4)(piVar1));
    Fudger__SetFudgerNow(piVar1 + 0x832,100);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xe8))))((int4)(piVar1),(int4)(0x1b));
    piVar1[0xf2c] = iVar3;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    piVar1[0xf20] = iVar3;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x654))))((int4)(piVar1),(int4)((int4 *)a2[5]),(int4)(-1));
    break;
  case 5:
    if (7 < a2[0x10]) {
      iVar2 = Get_EmptySprite();
      piVar9 = a2 + 2;
      if (iVar2 != a2[5]) {
        if ((int4 *)a2[3] != piVar9) {
          XDLink__Detach(piVar9);
        }
        a2[5] = iVar2;
        if (iVar2 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2))
          ;
        }
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x00556112;
    }
    break;
  case 7:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)((int4)a2),(int4)(0));
    goto code_r0x00556112;
  case 8:
    a2[0x13] = 0;
    piVar9 = (int4 *)a2[9];
    piVar4 = (int4 *)a2[5];
    iVar3 = *piVar1;
    iVar8 = 0x1b9;
    goto code_r0x00555e40;
  case 9:
  case 0xd:
    if ((((int4 *)a2[5] != (int4 *)0x0) &&
        (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x33c))))((int4)(piVar1),(int4)((int4 *)a2[5])), iVar3 != 0)) &&
       (iVar3 = a2[5], iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x340))))((int4)(piVar1),(int4)(piVar1)), iVar8 != iVar3)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x00556112;
    }
    break;
  case 0xc:
    a2[0x13] = 0;
    piVar9 = (int4 *)a2[9];
    piVar4 = (int4 *)a2[5];
    iVar3 = *piVar1;
    iVar8 = 0x1c6;
    goto code_r0x00555e40;
  case 0x10:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar9 = *(int4 **)(iVar2 + 0x14);
    iVar2 = *piVar1;
    bVar10 = false;
    bVar7 = true;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8a8))))((int4)(piVar1),(int4)(piVar9),(int4)(piVar4),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    goto code_r0x00556112;
  case 0x14:
    if (piVar1[0xee2] != 0) {
      if ((int4 *)piVar1[0xee0] != piVar1 + 0xedf) {
        XDLink__Detach(piVar1 + 0xedf);
      }
      piVar1[0xee2] = 0;
    }
    piVar1[0xee3] = -1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x84))))((int4)(piVar1),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0xbc))))((int4)(piVar1));
    piVar9 = (int4 *)a2[9];
    piVar4 = (int4 *)a2[5];
    iVar3 = *piVar1;
    iVar8 = 0x1fe;
    goto code_r0x00555e40;
  case 0x16:
    goto code_r0x00555f2b;
  case 0x24:
    piVar9 = (int4 *)a2[9];
    piVar4 = (int4 *)a2[5];
    iVar3 = *piVar1;
    iVar8 = a2[0xb];
code_r0x00555e40:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x6e0))))((int4)(piVar1),(int4)(iVar8),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar4),(int4)(piVar9),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x26:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar9 = *(int4 **)(iVar2 + 0x14);
    iVar2 = *piVar1;
    bVar10 = false;
    bVar7 = true;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8a8))))((int4)(piVar1),(int4)(piVar9),(int4)(piVar4),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    goto code_r0x00556112;
  }
  if (iVar2 == a2[1]) {
    uVar5 = a2[0xe];
    uVar6 = uVar5 & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if (uVar6 == 1) {
      if (a2[5] != 0) {
        iVar2 = Get_EmptySprite();
        piStack_14 = &iStack_1c;
        piStack_18 = &iStack_1c;
        xStack_4 = 0;
        iStack_10 = 0;
        iStack_1c = A(0x5b57ec);
        if (iVar2 != 0) {
          iStack_10 = iVar2;
          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_1c),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2))
          ;
        }
        bVar7 = a2[5] != iStack_10;
        xStack_4 = 0xffffffff;
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          piStack_18[2] = (int4)piStack_14;
          piStack_14[1] = (int4)piStack_18;
          piStack_14 = &iStack_1c;
          piStack_18 = &iStack_1c;
        }
        if ((bVar7) && (bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x358))))((int4)(piVar1),(int4)((int4 *)a2[5]))&0xff)!=0), bVar7)) {
code_r0x00555f2b:
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
          goto code_r0x00556112;
        }
      }
      uVar5 = a2[0xe];
      if (((int4)uVar5 < 8) && (0x13 < a2[0xf])) {
        iVar2 = Get_EmptySprite();
        piVar9 = a2 + 2;
        if (iVar2 != a2[5]) {
          if ((int4 *)a2[3] != piVar9) {
            ((int4 *)a2[3])[2] = a2[4];
            *(int4 *)(a2[4] + 4) = a2[3];
            a2[4] = (int4)piVar9;
            a2[3] = (int4)piVar9;
          }
          a2[5] = iVar2;
          if (iVar2 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
          }
        }
code_r0x005560ca:
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)((int4)a2),(int4)(8));
        goto code_r0x00556112;
      }
    }
    uVar5 = uVar5 & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if (uVar5 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
    }
    else if (uVar5 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
    }
  }
code_r0x00556112:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
