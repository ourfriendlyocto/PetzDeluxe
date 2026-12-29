#include "petz.h"

/* 5139d0 */
void __thiscall PlanActNeglected__dtor(int4 *this);
void __thiscall PlanActNeglected__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bec28);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5139e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanActNeglected__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanActNeglected__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanActNeglected__Clone(int4 *this)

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
  iVar1 = PlanActNeglected__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 552570 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam0065108c (*(char **)A(0x65108c))
int4 __thiscall PlanActNeglected__ctor_552570(int4 *this);
int4 __thiscall PlanActNeglected__ctor_552570(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam0065108c,0x44454620);
  *this = A(0x5bec28);
  return (int4)this;
}
#undef pcRam0065108c

/* 552590 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanActNeglected__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanActNeglected__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bec28);
  return (int4)this;
}

/* 5525b0 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_BannerSprite(void);
void __thiscall PlanActNeglected__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanActNeglected__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  uint4 uVar7;
  xunknown4 *pxVar8;
  xunknown4 *pxVar9;
  bool bVar10;
  int4 *piVar11;
  bool bVar12;
  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  iVar2 = a2[0xe];
  if (iVar2 == 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x3c4))))((int4)(piVar1));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < 0x60) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
    piVar11 = (int4 *)a2[5];
    iVar2 = *piVar1;
    bVar12 = true;
    bVar10 = false;
    piVar5 = piVar11;
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x6e0))))((int4)(piVar1),(int4)((0x31 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100)) + 0x42),(int4)(((int4)(bVar10)&0xff)!=0),(int4)(piVar11),(int4)(piVar5),(int4)(((int4)(bVar12)&0xff)!=0));
  }
  else if (iVar2 == 4) {
    iVar2 = PickFrom2(0x10,0x11);
    iVar3 = Get_g_BannerSprite();
    pxVar8 = (xunknown4 *)(*(int4 *)(iVar3 + 0x3650) + iVar2 * 0x240);
    pxVar9 = (xunknown4 *)A(0x647d28);
    for (iVar6 = 0x90; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pxVar9 = *pxVar8;
      pxVar8 = pxVar8 + 1;
      pxVar9 = pxVar9 + 1;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6e0))))((int4)(piVar1),(int4)(0x1f5),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[5]),(int4)(((int4)(true)&0xff)!=0));
  }
  else if (iVar2 == 8) goto code_r0x005526eb;
  uVar7 = a2[0xe] & 0x80000003;
  if ((int4)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar7 != 1) ||
     (iVar2 = piVar1[0x12d9], iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x72c))))((int4)(piVar1),(int4)(piVar1),(int4)(7)),
     *(int4 *)(iVar2 + 0x1c) <= iVar3)) {
    if (iVar4 == a2[1]) {
      uVar7 = a2[0xe] & 0x80000003;
      if ((int4)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
      if (uVar7 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
        return;
      }
      if (uVar7 == 3) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
      }
    }
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x84))))((int4)(piVar1),(int4)(0),(int4)(5));
code_r0x005526eb:
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
  piVar11 = *(int4 **)(iVar4 + 0x14);
  iVar4 = *piVar1;
  bVar12 = false;
  bVar10 = true;
  piVar5 = (int4 *)Get_EmptySprite();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar1),(int4)(piVar11),(int4)(piVar5),(int4)(((int4)(bVar10)&0xff)!=0),(int4)(((int4)(bVar12)&0xff)!=0));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
  return;
}
