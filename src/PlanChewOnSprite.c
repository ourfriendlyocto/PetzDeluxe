#include "petz.h"

/* 5142d0 */
void __thiscall PlanChewOnSprite__dtor(int4 *this);
void __thiscall PlanChewOnSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beb28);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5142e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanChewOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanChewOnSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanChewOnSprite__Clone(int4 *this)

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
  iVar1 = PlanChewOnSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 556810 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510cc (*(char **)A(0x6510cc))
int4 __thiscall PlanChewOnSprite__ctor_556810(int4 *this);
int4 __thiscall PlanChewOnSprite__ctor_556810(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510cc,0x44454620);
  *this = A(0x5beb28);
  return (int4)this;
}
#undef pcRam006510cc

/* 556830 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanChewOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanChewOnSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beb28);
  return (int4)this;
}

/* 556850 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl rand2(int4 a1, int4 a2);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall PlanChewOnSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall PlanChewOnSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  uint4 uVar11;
  int4 *piVar12;
  bool bVar13;


  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar9 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    a2[0x2d] = 0;
    a2[0x16] = 0;
  }
  pcVar1 = pcRam005a73a8;
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(piVar3 + 0xf5c) = (int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) < 0x19;
    iVar7 = Get_ShlGlobals();
    iVar4 = Get_ShlGlobals();
    iVar5 = Get_ShlGlobals();
    iVar8 = *piVar3;
    iVar6 = Get_ShlGlobals();
    iVar7 = rand2(*(int4 *)(iVar7 + 0x2b0),*(int4 *)(iVar6 + 0x2b8));
    iVar4 = rand2(*(int4 *)(iVar5 + 0x2ac),*(int4 *)(iVar4 + 0x2b4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0x6b4))))((int4)(piVar3),(int4)(iVar4),(int4)(iVar7));
    break;
  case 2:
    a2[0xf] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)(&iStack_8),(int4)(piVar3));
    iVar8 = Get_ShlGlobals();
    iVar7 = Get_ShlGlobals();
    if ((*(int4 *)(iVar8 + 0x2b4) - *(int4 *)(iVar8 + 0x2ac)) / 2 + *(int4 *)(iVar7 + 0x2ac) <
        iStack_8) {
code_r0x005569c7:
      iVar8 = Get_ShlGlobals();
      iVar7 = Get_ShlGlobals();
      if ((*(int4 *)(iVar8 + 0x2b4) - *(int4 *)(iVar8 + 0x2ac)) / 2 + *(int4 *)(iVar7 + 0x2ac) <=
          iStack_8) {
        iVar8 = Get_ShlGlobals();
        iVar7 = Get_ShlGlobals();
        if (iStack_4 <=
            (*(int4 *)(iVar8 + 0x2b8) - *(int4 *)(iVar8 + 0x2b0)) / 2 + *(int4 *)(iVar7 + 0x2b0)) {
          a2[0x14] = 0x20;
          goto code_r0x00556aac;
        }
      }
      iVar8 = Get_ShlGlobals();
      iVar7 = Get_ShlGlobals();
      if (iStack_8 <=
          (*(int4 *)(iVar8 + 0x2b4) - *(int4 *)(iVar8 + 0x2ac)) / 2 + *(int4 *)(iVar7 + 0x2ac)) {
        iVar8 = Get_ShlGlobals();
        iVar7 = Get_ShlGlobals();
        if ((*(int4 *)(iVar8 + 0x2b8) - *(int4 *)(iVar8 + 0x2b0)) / 2 + *(int4 *)(iVar7 + 0x2b0) <=
            iStack_4) {
          a2[0x14] = -0x40;
          goto code_r0x00556aac;
        }
      }
      a2[0x14] = 0x40;
    }
    else {
      iVar8 = Get_ShlGlobals();
      iVar7 = Get_ShlGlobals();
      if ((*(int4 *)(iVar8 + 0x2b8) - *(int4 *)(iVar8 + 0x2b0)) / 2 + *(int4 *)(iVar7 + 0x2b0) <
          iStack_4) goto code_r0x005569c7;
      a2[0x14] = -0x20;
    }
code_r0x00556aac:
    iVar8 = a2[0x14];
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    iVar7 = iVar7 - iVar8;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar7 < 0x20) {
code_r0x00556ac5:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    iVar8 = rand2(iVar8 + -0x20,iVar8 + 0x20);
    a2[0x14] = iVar8;
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3ac))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x65c))))((int4)(piVar3),(int4)(a2[0x14]));
    break;
  case 7:
    piVar3 = (int4 *)piVar3[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(4));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x58))))((int4)(piVar3));
    return;
  case 8:
    if ((a2[0x2d] != 0) &&
       (iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 9 < (int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x10));
      return;
    }
    iVar8 = Get_ShlGlobals();
    if ((*(int4 *)(iVar8 + 0x30) != 0) &&
       (iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1)), iVar8 == 1)) {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x410))))((int4)(piVar3),(int4)(0),(int4)(10),(int4)(0x32));
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < iVar8) {
        a2[0x2d] = 0xa0;
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(3));
        a2[0x17] = iVar8;
        if (piVar3[0xcc4] == iVar8) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x10));
          return;
        }
        a2[0x2c] = 0x5a;
        break;
      }
    }
    iVar8 = Get_ShlGlobals();
    if (*(int4 *)(iVar8 + 0x30) == 0) {
      a2[0x2d] = 0x25c;
    }
    else {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(7));
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      a2[0x2d] = ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) <
                 (int4)((-(uint4)(iVar8 != 0xc) & 0xffffffd8) + 0x5a)) + 0xa1;
    }
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(0x14));
    a2[0x17] = iVar8;
    if (piVar3[0xcc4] == iVar8) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x10));
      return;
    }
    a2[0x2c] = 0x5c;
    break;
  case 0xc:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x748))))((int4)(piVar3));
    iVar7 = *piVar3;
    piVar3[0xf30] = a2[0x17];
    iVar8 = a2[0x2c];
    piVar12 = (int4 *)a2[5];
    goto code_r0x00556cba;
  case 0x10:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(a2[0x2d]),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x12:
    if (0x2c < a2[0xf]) {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x410))))((int4)(piVar3),(int4)(0),(int4)(0x4b),(int4)(0x19));
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (iVar8 <= (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100)) {
        iVar8 = piVar3[0xcc4];
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(3));
        if (iVar8 == iVar7) {
          iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
          piVar12 = *(int4 **)(iVar9 + 0x14);
          iVar9 = *piVar3;
          bVar13 = false;
          bVar2 = true;
          piVar10 = (int4 *)Get_EmptySprite();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar9 + 0x8a8))))((int4)(piVar3),(int4)(piVar12),(int4)(piVar10),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar13)&0xff)!=0));
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
          return;
        }
        break;
      }
    }
    goto code_r0x00556ac5;
  case 0x14:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x748))))((int4)(piVar3));
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(3));
    iVar7 = *piVar3;
    piVar3[0xf30] = iVar8;
    piVar12 = (int4 *)a2[5];
    iVar8 = 0x5a;
code_r0x00556cba:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x6d0))))((int4)(piVar3),(int4)(piVar12),(int4)(iVar8),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x16:
    iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar12 = *(int4 **)(iVar9 + 0x14);
    iVar9 = *piVar3;
    bVar13 = false;
    bVar2 = true;
    piVar10 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar9 + 0x8a8))))((int4)(piVar3),(int4)(piVar12),(int4)(piVar10),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar13)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (iVar9 == a2[1]) {
    uVar11 = a2[0xe] & 0x80000003;
    if ((int4)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar11 != 1) ||
       ((bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2 &&
        (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x36c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), bVar2)))) {
      uVar11 = a2[0xe] & 0x80000003;
      if ((int4)uVar11 < 0) {
        uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
      }
      if (uVar11 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
        return;
      }
      if (uVar11 != 3) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  }
  return;
}
#undef pcRam005a73a8
#undef iStack_8
#undef iStack_4
