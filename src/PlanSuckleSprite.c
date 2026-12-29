#include "petz.h"

/* 516f40 */
void __thiscall PlanSuckleSprite__dtor(int4 *this);
void __thiscall PlanSuckleSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf028);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 516f50 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanSuckleSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSuckleSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanSuckleSprite__Clone(int4 *this)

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
  iVar1 = PlanSuckleSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56b6d0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651204 (*(char **)A(0x651204))
int4 __thiscall PlanSuckleSprite__ctor_56b6d0(int4 *this);
int4 __thiscall PlanSuckleSprite__ctor_56b6d0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651204,0x44454620);
  *this = A(0x5bf028);
  return (int4)this;
}
#undef pcRam00651204

/* 56b6f0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSuckleSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanSuckleSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf028);
  return (int4)this;
}

/* 56b710 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall PlanSuckleSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define piStack_10 (*(int4 **)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PlanSuckleSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar7;
  bool bVar8;
  int4 iVar9;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  iVar4 = a2[1];
  piStack_10 = (int4 *)0x0;
  iStack_1c = A(0x5b63b4);
  iVar9 = a2[0xd];
  xStack_4 = 0;
  if (iVar9 == 0) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x47c))))((int4)(piVar3))&0xff)!=0);
    if (!bVar2) {
      a2[0xd] = 1;
      goto code_r0x0056b7b8;
    }
    piVar3 = (int4 *)piVar3[0xf54];
    iVar9 = 0x14;
    iVar4 = *piVar3;
code_r0x0056b796:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x68))))((int4)(piVar3),(int4)(a2),(int4)(iVar9));
    iStack_1c = A(0x5a76ac);
    bVar2 = piStack_18 == &iStack_1c;
code_r0x0056ba08:
    iStack_1c = A(0x5a76ac);
    if (bVar2) goto code_r0x0056bb3a;
    goto code_r0x0056bb31;
  }
code_r0x0056b7b8:
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf58] = -0x40;
    piVar3[0xf5a] = 0x40;
    piVar3[0xf59] = 0x40;
    iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(piVar3 + 0xf5c) = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < 0x32;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 4:
    iVar9 = *piVar3;
    iVar7 = 1;
    goto code_r0x0056b83c;
  case 5:
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar2) {
code_r0x0056b9eb:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      goto code_r0x0056b9f6;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x540))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0));
      goto code_r0x0056b9f6;
    }
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x304))))((int4)((int4 *)a2[5]),(int4)((int4)piVar3));
    if ((iVar9 < 0x14) &&
       ((bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x424))))((int4)(piVar3),(int4)(&iStack_1c),(int4)(-1))&0xff)!=0), !bVar2 ||
        ((iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x728))))((int4)(piVar3),(int4)(piStack_10)), iVar9 != 0x43 &&
         (iVar9 != 0x44)))))) {
      piVar3 = (int4 *)piVar3[0xf54];
      iVar9 = 8;
      iVar4 = *piVar3;
      goto code_r0x0056b796;
    }
    break;
  case 6:
    piVar3 = (int4 *)piVar3[0xf54];
    iVar9 = 4;
    iVar4 = *piVar3;
    goto code_r0x0056b796;
  case 8:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x708))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 10:
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x72c))))((int4)(piVar3),(int4)(piVar3),(int4)(1));
    if ((iVar9 < 0x5f) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x47c))))((int4)(piVar3))&0xff)!=0), bVar2)) {
      piVar3 = (int4 *)piVar3[0xf54];
      iVar9 = 0x10;
      iVar4 = *piVar3;
      goto code_r0x0056b796;
    }
    break;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x194),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x10:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar1 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar3;
    bVar8 = false;
    bVar2 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar8)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
code_r0x0056b9f6:
    iStack_1c = A(0x5a76ac);
    bVar2 = piStack_18 == &iStack_1c;
    goto code_r0x0056ba08;
  case 0x14:
    iVar9 = *piVar3;
    iVar7 = 0x1ad;
code_r0x0056b83c:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar9 + 0x720))))((int4)(piVar3),(int4)((int4 *)a2[5]),(int4)(iVar7),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x15:
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar2) goto code_r0x0056b9eb;
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x304))))((int4)((int4 *)a2[5]),(int4)((int4)piVar3));
    if ((0x13 < iVar9) ||
       ((bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x424))))((int4)(piVar3),(int4)(&iStack_1c),(int4)(-1))&0xff)!=0), bVar2 &&
        ((iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x728))))((int4)(piVar3),(int4)(piStack_10)), iVar9 == 0x43 ||
         (iVar9 == 0x44)))))) break;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(8));
    goto code_r0x0056baeb;
  case 0x16:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x14));
    goto code_r0x0056baeb;
  }
  if (iVar4 == a2[1]) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar6 == 1) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), bVar2)) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
    }
    else {
      uVar6 = a2[0xe] & 0x80000003;
      if ((int4)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      if (uVar6 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
      }
      else {
        if (uVar6 != 3) {
          iStack_1c = A(0x5a76ac);
          if (piStack_18 != &iStack_1c) {
code_r0x0056bb31:
            iStack_1c = A(0x5a76ac);
            XDLink__Detach(&iStack_1c);
          }
          goto code_r0x0056bb3a;
        }
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      }
    }
code_r0x0056baeb:
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
  }
  else if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
code_r0x0056bb3a:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
