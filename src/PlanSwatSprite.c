#include "petz.h"

/* 517060 */
void __thiscall PlanSwatSprite__dtor(int4 *this);
void __thiscall PlanSwatSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf048);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 517070 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSwatSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSwatSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSwatSprite__Clone(int4 *this)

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
  iVar1 = PlanSwatSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56be20 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam0065120c (*(char **)A(0x65120c))
int4 __thiscall PlanSwatSprite__ctor_56be20(int4 *this);
int4 __thiscall PlanSwatSprite__ctor_56be20(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam0065120c,0x44454620);
  *this = A(0x5bf048);
  return (int4)this;
}
#undef pcRam0065120c

/* 56be40 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSwatSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSwatSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf048);
  return (int4)this;
}

/* 56be60 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanSwatSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_34 (*(int4 *)(_stk+0))
#define iStack_30 (*(int4 *)(_stk+4))
#define iStack_2c (*(int4 *)(_stk+8))
#define piStack_28 (*(int4 **)(_stk+12))
#define piStack_24 (*(int4 **)(_stk+16))
#define aiStack_1c (*(int4 (*) [4])(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define xStack_4 (*(xunknown4 *)(_stk+48))
void __thiscall PlanSwatSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  uint4 uVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[1];
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x490))))((int4)(piVar3),(int4)(((int4)(false)&0xff)!=0));
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    *(xunknown1 *)(a2 + 0x1b) = 0;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar2) {
      iVar4 = rand2(0x14,0x1e);
      a2[0x14] = iVar4;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x490))))((int4)(piVar3),(int4)(((int4)(true)&0xff)!=0));
    }
    else {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32) {
        iVar5 = 0xf;
      }
      else {
        iVar5 = 0x1e;
      }
      iVar5 = rand2(10,iVar5);
      a2[0x14] = iVar5;
    }
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf5a] = iVar4;
    piVar3[0xf57] = piVar3[0xf81] / 2;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x350))))((int4)(piVar3))&0xff)!=0);
    if ((bVar2) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x348))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), bVar2)) {
      iVar4 = Get_g_Case(&iStack_2c);
      piVar1 = *(int4 **)(iVar4 + 0xc);
      iVar4 = *piVar3;
      xStack_4 = 0;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x328))))((int4)(piVar3),(int4)(aiStack_1c),(int4)(piVar1));
      iVar4 = *(int4 *)(iVar4 + 4);
      xStack_4 = 0xffffffff;
      iStack_2c = A(0x5a76ac);
      if (piStack_28 != &iStack_2c) {
        piStack_28[2] = (int4)piStack_24;
        piStack_24[1] = (int4)piStack_28;
        piStack_28 = &iStack_2c;
        piStack_24 = &iStack_2c;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)(&iStack_34),(int4)((int4 *)a2[5]));
      if (iStack_30 - iVar4 < 100) {
        piVar3[0xf57] = piVar3[0xf81];
      }
    }
    *(char *)(piVar3 + 0xf5d) = (char)a2[0x1b];
    *(xunknown1 *)(a2 + 0x1b) = 0;
    piVar3[0xf5b] = 2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x70c))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 5:
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((!bVar2) &&
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x314))))((int4)(piVar3),(int4)((int4 *)a2[5])), piVar3[0xf81] < iVar4)) {
      *(xunknown1 *)(a2 + 0x1b) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0));
      goto code_r0x0056c14a;
    }
    break;
  case 8:
    goto code_r0x0056c062;
  }
  if (iVar6 != a2[1]) goto code_r0x0056c14a;
  uVar8 = a2[0xe] & 0x80000003;
  if ((int4)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
  }
  if (uVar8 == 1) {
    if (a2[0x14] < a2[0xf]) {
code_r0x0056c062:
      iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      piVar1 = *(int4 **)(iVar6 + 0x14);
      iVar6 = *piVar3;
      bVar9 = false;
      bVar2 = true;
      piVar7 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
      goto code_r0x0056c14a;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x270))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((!bVar2) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2))
    goto code_r0x0056c111;
  }
  else {
code_r0x0056c111:
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
      goto code_r0x0056c14a;
    }
    if (uVar8 != 3) goto code_r0x0056c14a;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
code_r0x0056c14a:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4
