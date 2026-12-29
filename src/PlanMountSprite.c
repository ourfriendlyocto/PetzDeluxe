#include "petz.h"

/* 515950 */
void __thiscall PlanMountSprite__dtor(int4 *this);
void __thiscall PlanMountSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bedb8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515960 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanMountSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMountSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanMountSprite__Clone(int4 *this)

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
  iVar1 = PlanMountSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 560ad0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMountSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMountSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bedb8);
  return (int4)this;
}

/* 560af0 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_Case(int4 *ret);
void __thiscall PlanMountSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_6c (*(int4 *)(_stk+0))
#define piStack_68 (*(int4 **)(_stk+4))
#define piStack_64 (*(int4 **)(_stk+8))
#define iStack_60 (*(int4 *)(_stk+12))
#define iStack_5c (*(int4 *)(_stk+16))
#define piStack_58 (*(int4 **)(_stk+20))
#define iStack_54 (*(int4 *)(_stk+24))
#define iStack_4c (*(int4 *)(_stk+32))
#define piStack_48 (*(int4 **)(_stk+36))
#define aiStack_3c (*(int4 (*) [2])(_stk+48))
#define iStack_34 (*(int4 *)(_stk+56))
#define iStack_30 (*(int4 *)(_stk+60))
#define axStack_2c (*(xunknown1 (*) [16])(_stk+64))
#define axStack_1c (*(xunknown1 (*) [16])(_stk+80))
#define xStack_c (*(xunknown4 *)(_stk+96))
#define xStack_8 (*(xunknown4 *)(_stk+100))
#define xStack_4 (*(xunknown4 *)(_stk+104))
void __thiscall PlanMountSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[108] __attribute__((aligned(4)));

  bool bVar1;
  xunknown1 xVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *piVar9;
  uint4 uVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar11;

















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar1) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(8));
      piVar3 = (int4 *)piVar3[0xf54];
      if (iVar4 < 100) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x58))))((int4)(piVar3));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(0x14));
      }
      goto code_r0x005613c2;
    }
    if (a2[10] == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x28));
      goto code_r0x005613c2;
    }
  }
  switch(a2[0xe]) {
  case 0:
    a2[0x16] = 0;
    a2[0x14] = a2[0xf];
    piVar9 = (int4 *)a2[5];
    iVar6 = *piVar9;
    piVar8 = piVar3;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x790))))((int4)(piVar9),(int4)(0x19),(int4)(piVar5),(int4)(piVar8));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    if ((a2[0xf] == 0) &&
       (iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32))
    {
      xVar2 = 1;
    }
    else {
      xVar2 = 0;
    }
    *(xunknown1 *)(piVar3 + 0xf5c) = xVar2;
    piVar3[0xf6b] = -piVar3[0xf81];
    piVar3[0xf5a] = 0x20;
    piVar9 = (int4 *)a2[5];
    goto code_r0x00560c2d;
  case 1:
    if (10 < a2[0xf] - a2[0x14]) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      goto code_r0x005613c2;
    }
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x720))))((int4)(piVar3),(int4)((int4 *)a2[5]),(int4)(1),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 5:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x728))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    if (iVar6 == 0x47) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x005613c2;
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x728))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    if ((iVar6 != 0x45) && (a2[0x16] < 4)) break;
    goto code_r0x005613b7;
  case 6:
    a2[0x16] = a2[0x16] + 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(4));
    goto code_r0x005613c2;
  case 8:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x744))))((int4)(piVar3));
    piVar3[0xf20] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x650))))((int4)(piVar3),(int4)((int4 *)a2[5]),(int4)(0x47));
    break;
  case 10:
    *(xunknown1 *)(piVar3 + 0x1268) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0xc));
    goto code_r0x005613c2;
  case 0xb:
    iVar4 = a2[0x16];
    a2[0x16] = iVar4 + 1;
    if (iVar4 + 1 < 3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0));
      goto code_r0x005613c2;
    }
    goto code_r0x005613b7;
  case 0xc:
    a2[0x13] = 0;
    if ((char)piVar3[0x1268] == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x10));
      goto code_r0x005613c2;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 0xf:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x10));
    goto code_r0x005613c2;
  case 0x10:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar9 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar3;
    bVar11 = false;
    bVar1 = true;
    piVar8 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar9),(int4)(piVar8),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    goto code_r0x005613c2;
  case 0x14:
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x328))))((int4)(piVar3),(int4)((int4)axStack_2c),(int4)(a2[5]));
    a2[0x28] = *piVar9;
    a2[0x2a] = piVar9[2];
    a2[0x29] = piVar9[1];
    a2[0x2b] = piVar9[3];
    a2[0x28] = a2[0x28] + -0xf;
    a2[0x29] = a2[0x29] + -0xf;
    a2[0x2a] = a2[0x2a] + 0xf;
    a2[0x2b] = a2[0x2b] + 0xf;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)((int4)&iStack_6c),(int4)(a2[5]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x328))))((int4)(piVar3),(int4)((int4)aiStack_3c),(int4)(a2[5]));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x350))))((int4)(piVar3))&0xff)!=0);
    if (bVar1) {
      iVar6 = Get_g_Case(&iStack_4c);
      iVar6 = *(int4 *)(iVar6 + 0xc);
      iVar7 = a2[5];
      iStack_4c = A(0x5a76ac);
      if (piStack_48 != &iStack_4c) {
        XDLink__Detach(&iStack_4c);
      }
      if ((iVar7 != iVar6) || (iStack_34 - aiStack_3c[0] < 0xc9)) goto code_r0x00560f4d;
      iVar6 = rand2(-100,100);
      iVar6 = iVar6 + -10 + iStack_6c;
    }
    else {
code_r0x00560f4d:
      iVar6 = iStack_6c + -10;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0x12bb] + 0x38))))((int4)((int4 *)piVar3[0x12bb]),(int4)((int4)&iStack_5c),(int4)(iVar6),(int4)(iStack_30));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf58] = 0x40;
    piVar3[0xf59] = -0x40;
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar9 = piVar3 + 0xf76;
    *(bool *)(piVar3 + 0xf5c) = (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32;
    iVar6 = a2[5];
    if (iVar6 != piVar3[0xf79]) {
      if ((int4 *)piVar3[0xf77] != piVar9) {
        XDLink__Detach(piVar9);
      }
      piVar3[0xf79] = iVar6;
      if (iVar6 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
      }
    }
    piVar3[0xf5a] = 0x40;
    piVar9 = (int4 *)piVar3[0x12bb];
code_r0x00560c2d:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)(piVar9));
    break;
  case 0x18:
    piStack_64 = &iStack_6c;
    piStack_68 = &iStack_6c;
    iStack_60 = 0;
    iStack_6c = A(0x5b63b4);
    iVar6 = *piVar3;
    xStack_4 = 0;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x424))))((int4)(piVar3),(int4)(&iStack_6c),(int4)(-1))&0xff)!=0);
    if ((bVar1) &&
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iStack_60 + 0x3d50) + 0xc))))((int4)(*(int4 **)(iStack_60 + 0x3d50)))
       , *(int4 *)(iVar6 + 0x44) == a2[1])) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x20));
      if (piStack_68 != &iStack_6c) {
        piStack_68[2] = (int4)piStack_64;
        piStack_64[1] = (int4)piStack_68;
      }
      goto code_r0x005613c2;
    }
    iVar6 = a2[5];
    piVar9 = piVar3 + 0xedf;
    if (iVar6 == piVar3[0xee2]) {
code_r0x005610b9:
      if (iVar6 == 0) goto code_r0x005610c4;
      iVar6 = 3;
    }
    else {
      if ((int4 *)piVar3[0xee0] != piVar9) {
        XDLink__Detach(piVar9);
      }
      piVar3[0xee2] = iVar6;
      if (iVar6 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
        goto code_r0x005610b9;
      }
code_r0x005610c4:
      iVar6 = -1;
    }
    piVar3[0xee3] = iVar6;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x744))))((int4)(piVar3));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(6));
    piVar3[0xf2c] = iVar6;
    piVar3[0xf20] = 0x80;
    piVar3[0xf1c] = 10;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x654))))((int4)(piVar3),(int4)((int4 *)piVar3[0x12bb]),(int4)(-1));
    xStack_4 = 0xffffffff;
    if (piStack_68 != &iStack_6c) {
      piStack_68[2] = (int4)piStack_64;
      piStack_64[1] = (int4)piStack_68;
    }
    break;
  case 0x1b:
    piVar3 = (int4 *)piVar3[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(0x18));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x58))))((int4)(piVar3));
    }
    goto code_r0x005613c2;
  case 0x1c:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x178),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x20:
  case 0x30:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar9 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar3;
    bVar11 = false;
    bVar1 = true;
    piVar8 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar9),(int4)(piVar8),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    goto code_r0x005613c2;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x63c))))((int4)(piVar3),(int4)((int4 *)a2[5]),(int4)(0x37),(int4)(0x175),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x29:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x728))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    if ((iVar6 == 0x45) && (*(char *)(a2[5] + 0x4b6c) == ((char)0x01))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0x2c));
      goto code_r0x005613c2;
    }
    break;
  case 0x2a:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x30));
    goto code_r0x005613c2;
  case 0x2c:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x410))))((int4)(piVar3),(int4)(3),(int4)(100),(int4)(0));
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < iVar6) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
      iVar7 = 0x177;
      if (iVar6 != 1) goto code_r0x0056123e;
    }
    else {
code_r0x0056123e:
      iVar7 = 0x176;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(iVar7),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    if (iVar4 != a2[1]) goto code_r0x005613c2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)a2[5]));
  }
  if (iVar4 != a2[1]) goto code_r0x005613c2;
  uVar10 = a2[0xe] & 0x80000003;
  if ((int4)uVar10 < 0) {
    uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
  }
  if (uVar10 == 1) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
      if (((bVar1) || (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)(a2[5])), (char)iVar4 != '\0'))
         || (*(char *)(a2[5] + 0x3e0c) != '\0')) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
        goto code_r0x005613c2;
      }
      goto code_r0x00561389;
    }
    iVar4 = Get_g_Case(&iStack_5c);
    piVar9 = *(int4 **)(iVar4 + 0xc);
    piVar8 = (int4 *)a2[5];
    xStack_4 = 1;
    if ((piVar8 == piVar9) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)(piVar8))&0xff)!=0), !bVar1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    xStack_4 = 0xffffffff;
    if (piStack_58 != &iStack_5c) {
      piStack_58[2] = iStack_54;
      *(int4 **)(iStack_54 + 4) = piStack_58;
    }
    if (bVar1) goto code_r0x005613b7;
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x328))))((int4)(piVar3),(int4)((int4)axStack_1c),(int4)(a2[5]));
    if ((a2[0x28] <= *piVar9) && (*piVar9 <= a2[0x2a])) {
      if ((a2[0x29] <= piVar9[1]) &&
         ((((piVar9[1] <= a2[0x2b] && (a2[0x28] <= piVar9[2])) && (piVar9[2] <= a2[0x2a])) &&
          ((a2[0x29] <= piVar9[3] && (piVar9[3] <= a2[0x2b])))))) goto code_r0x00561389;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(0),(int4)(5));
    piVar3 = (int4 *)piVar3[0xf54];
    iVar4 = *piVar3;
  }
  else {
code_r0x00561389:
    uVar10 = a2[0xe] & 0x80000003;
    if ((int4)uVar10 < 0) {
      uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
    }
    if (uVar10 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
      goto code_r0x005613c2;
    }
    if (uVar10 != 3) goto code_r0x005613c2;
code_r0x005613b7:
    piVar3 = (int4 *)piVar3[0xf54];
    iVar4 = *piVar3;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x58))))((int4)(piVar3));
code_r0x005613c2:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_6c
#undef piStack_68
#undef piStack_64
#undef iStack_60
#undef iStack_5c
#undef piStack_58
#undef iStack_54
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef iStack_34
#undef iStack_30
#undef axStack_2c
#undef axStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 560ab0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651168 (*(char **)A(0x651168))
int4 __thiscall PlanMountSprite__ctor_560ab0(int4 *this);
int4 __thiscall PlanMountSprite__ctor_560ab0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651168,0x44454620);
  *this = A(0x5bedb8);
  return (int4)this;
}
#undef pcRam00651168
