#include "petz.h"

/* 514fc0 */
void __thiscall PlanHideBehindSprite__dtor(int4 *this);
void __thiscall PlanHideBehindSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beca8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514fd0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanHideBehindSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanHideBehindSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanHideBehindSprite__Clone(int4 *this)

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
  iVar1 = PlanHideBehindSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55c810 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651124 (*(char **)A(0x651124))
int4 __thiscall PlanHideBehindSprite__ctor_55c810(int4 *this);
int4 __thiscall PlanHideBehindSprite__ctor_55c810(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651124,0x44454620);
  *this = A(0x5beca8);
  return (int4)this;
}
#undef pcRam00651124

/* 55c830 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanHideBehindSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanHideBehindSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beca8);
  return (int4)this;
}

/* 55c850 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl Get_g_Case(int4 *ret);
void __thiscall PlanHideBehindSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PlanHideBehindSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  uint4 uVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;





  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar1 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    iVar6 = rand2(0xf,0x1e);
    a2[0x18] = iVar6;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x740))))((int4)(piVar5));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(1));
    if (iVar6 == 0) {
      iVar6 = PickFrom3(0x1d,0x1b,1);
    }
    else {
      iVar6 = 1;
    }
    a2[0x2e] = iVar6;
    sub_481e80(piVar5 + 0xf76,a2[5]);
    piVar5[0xf61] = 8;
    if (a2[10] == 1) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(1));
      iVar6 = (-(uint4)(iVar6 == 1) & 0xb) + 0x16;
    }
    else {
      iVar6 = 0x16;
    }
    piVar5[0xf60] = iVar6;
    *(xunknown1 *)((int4)piVar5 + 0x3d75) = 1;
    iVar6 = Get_g_Case(&iStack_1c);
    iVar6 = *(int4 *)(iVar6 + 0xc);
    iVar2 = piVar5[0xfc1];
    piVar3 = piVar5 + 0xfbe;
    xStack_4 = 0;
    if (iVar6 != iVar2) {
      if ((int4 *)piVar5[0xfbf] != piVar3) {
        ((int4 *)piVar5[0xfbf])[2] = piVar5[0xfc0];
        *(int4 *)(piVar5[0xfc0] + 4) = piVar5[0xfbf];
        piVar5[0xfc0] = (int4)piVar3;
        piVar5[0xfbf] = (int4)piVar3;
      }
      piVar5[0xfc1] = iVar6;
      if (iVar6 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
      }
    }
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      XDLink__Detach(&iStack_1c);
    }
    piVar5[0xedb] = -30000;
    piVar5[0xf5b] = 2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x6b8))))((int4)(piVar5),(int4)((int4 *)piVar5[0xfc1]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x8b8))))((int4)(piVar5),(int4)(0x60));
    break;
  case 1:
    if ((1 < a2[0x10]) && (piVar5[0xf60] == 0x21)) {
      piVar5[0xf60] = 0x16;
      a2[10] = 0;
    }
    break;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x720))))((int4)(piVar5),(int4)((int4 *)a2[5]),(int4)(a2[0x2e]),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 5:
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x370))))((int4)(piVar5),(int4)((int4 *)piVar5[0xfc1]))&0xff)!=0);
    if (!bVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(a2),(int4)(0));
      goto code_r0x0055cb84;
    }
    break;
  case 8:
    piVar3 = (int4 *)piVar5[0xf54];
    if (a2[0xf] < a2[0x18]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(4));
    }
    else {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0xc))))((int4)(piVar3));
      iVar1 = *piVar5;
      piVar3 = *(int4 **)(iVar6 + 0x14);
      bVar9 = false;
      bVar4 = true;
      piVar7 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x8a8))))((int4)(piVar5),(int4)(piVar3),(int4)(piVar7),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x54))))((int4)((int4 *)piVar5[0xf54]));
    }
    goto code_r0x0055cb84;
  }
  if (iVar1 != a2[1]) goto code_r0x0055cb84;
  uVar8 = a2[0xe] & 0x80000003;
  if ((int4)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
  }
  if (uVar8 == 1) {
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x358))))((int4)(piVar5),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar4) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0xc))))((int4)((int4 *)piVar5[0xf54]));
      iVar1 = *piVar5;
      piVar3 = *(int4 **)(iVar6 + 0x14);
      bVar9 = false;
      bVar4 = true;
      piVar7 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x8a8))))((int4)(piVar5),(int4)(piVar3),(int4)(piVar7),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x54))))((int4)((int4 *)piVar5[0xf54]));
      goto code_r0x0055cb84;
    }
    if (*(int4 *)(a2[5] + 0x3b6c) != -30000) goto code_r0x0055cb4b;
  }
  else {
code_r0x0055cb4b:
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x50))))((int4)((int4 *)piVar5[0xf54]),(int4)(a2));
      goto code_r0x0055cb84;
    }
    if (uVar8 != 3) goto code_r0x0055cb84;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x58))))((int4)((int4 *)piVar5[0xf54]));
code_r0x0055cb84:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4
