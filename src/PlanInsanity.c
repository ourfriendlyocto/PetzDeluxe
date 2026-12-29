#include "petz.h"

/* 515170 */
void __thiscall PlanInsanity__dtor(int4 *this);
void __thiscall PlanInsanity__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5becd8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515180 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanInsanity__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanInsanity__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanInsanity__Clone(int4 *this)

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
  iVar1 = PlanInsanity__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55d0a0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651130 (*(char **)A(0x651130))
int4 __thiscall PlanInsanity__ctor_55d0a0(int4 *this);
int4 __thiscall PlanInsanity__ctor_55d0a0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651130,0x44454620);
  *this = A(0x5becd8);
  return (int4)this;
}
#undef pcRam00651130

/* 55d0c0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanInsanity__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanInsanity__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5becd8);
  return (int4)this;
}

/* 55d0e0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl rand2(int4 a1, int4 a2);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall PlanInsanity__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanInsanity__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  code *pcVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  uint4 uVar14;
  int4 iVar15;
  int4 *piVar16;
  int4 *piVar17;
  int4 iVar18;
  bool bVar19;
  bool bVar20;
  
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pcVar4 = pcRam005a73a8;
  iVar15 = a2[1];
  if (a2[0xd] == 0) {
    *(xunknown1 *)(a2 + 0x1b) = 0;
    a2[0xd] = 1;
    if (a2[0xc] == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(a2),(int4)(0x20));
      return;
    }
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32) && ((char)a2[0x1b] == '\0')) {
      *(xunknown1 *)(a2 + 0x1b) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(a2),(int4)(0x10));
      return;
    }
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x6e0))))((int4)(piVar5),(int4)(0x1e6),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 4:
    iVar15 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0xc))))((int4)((int4 *)piVar5[0xf54]));
    piVar17 = *(int4 **)(iVar15 + 0x14);
    iVar15 = *piVar5;
    bVar20 = false;
    bVar19 = true;
    piVar16 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar15 + 0x8a8))))((int4)(piVar5),(int4)(piVar17),(int4)(piVar16),(int4)(((int4)(bVar19)&0xff)!=0),(int4)(((int4)(bVar20)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x54))))((int4)((int4 *)piVar5[0xf54]));
    return;
  case 0x10:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x14) {
      *(xunknown1 *)(a2 + 0x1b) = 0;
    }
    iVar7 = Get_ShlGlobals();
    iVar8 = Get_ShlGlobals();
    iVar9 = Get_ShlGlobals();
    iVar10 = Get_ShlGlobals();
    iVar18 = Get_ShlGlobals();
    iVar6 = *(int4 *)(iVar18 + 0x2b4);
    iVar18 = *(int4 *)(iVar18 + 0x2ac);
    iVar11 = Get_ShlGlobals();
    iVar12 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar12 + 0x2b4);
    iVar12 = *(int4 *)(iVar12 + 0x2ac);
    iVar13 = Get_ShlGlobals();
    iVar2 = *piVar5;
    iVar7 = rand2((*(int4 *)(iVar9 + 0x2b8) - *(int4 *)(iVar9 + 0x2b0)) / 2 + -100 +
                  *(int4 *)(iVar10 + 0x2b0),
                  (*(int4 *)(iVar7 + 0x2b8) - *(int4 *)(iVar7 + 0x2b0)) / 2 + 100 +
                  *(int4 *)(iVar8 + 0x2b0));
    iVar6 = rand2((iVar1 - iVar12) / 2 + -100 + *(int4 *)(iVar13 + 0x2ac),
                  (iVar6 - iVar18) / 2 + 100 + *(int4 *)(iVar11 + 0x2ac));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x6b4))))((int4)(piVar5),(int4)(iVar6),(int4)(iVar7));
    break;
  case 0x11:
    if (7 < a2[0x10]) {
      iVar15 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0xc))))((int4)((int4 *)piVar5[0xf54]));
      piVar17 = *(int4 **)(iVar15 + 0x14);
      iVar15 = *piVar5;
      goto code_r0x0055d60b;
    }
    break;
  case 0x14:
    piVar17 = (int4 *)a2[9];
    piVar16 = (int4 *)a2[5];
    iVar6 = *piVar5;
    iVar18 = 0x1f7;
    goto code_r0x0055d593;
  case 0x18:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x28) {
      *(xunknown1 *)(a2 + 0x1b) = 0;
    }
    iVar7 = Get_ShlGlobals();
    iVar8 = Get_ShlGlobals();
    iVar9 = Get_ShlGlobals();
    iVar10 = Get_ShlGlobals();
    iVar18 = Get_ShlGlobals();
    iVar6 = *(int4 *)(iVar18 + 0x2b4);
    iVar18 = *(int4 *)(iVar18 + 0x2ac);
    iVar11 = Get_ShlGlobals();
    iVar12 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar12 + 0x2b4);
    iVar12 = *(int4 *)(iVar12 + 0x2ac);
    iVar13 = Get_ShlGlobals();
    iVar2 = *piVar5;
    iVar7 = rand2((*(int4 *)(iVar9 + 0x2b8) - *(int4 *)(iVar9 + 0x2b0)) / 2 + -100 +
                  *(int4 *)(iVar10 + 0x2b0),
                  (*(int4 *)(iVar7 + 0x2b8) - *(int4 *)(iVar7 + 0x2b0)) / 2 + 100 +
                  *(int4 *)(iVar8 + 0x2b0));
    iVar6 = rand2((iVar1 - iVar12) / 2 + -100 + *(int4 *)(iVar13 + 0x2ac),
                  (iVar6 - iVar18) / 2 + 100 + *(int4 *)(iVar11 + 0x2ac));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x6b4))))((int4)(piVar5),(int4)(iVar6),(int4)(iVar7));
    break;
  case 0x1c:
    *(xunknown1 *)(a2 + 0x1b) = 0;
    iVar7 = Get_ShlGlobals();
    iVar8 = Get_ShlGlobals();
    iVar9 = Get_ShlGlobals();
    iVar10 = Get_ShlGlobals();
    iVar18 = Get_ShlGlobals();
    iVar6 = *(int4 *)(iVar18 + 0x2b4);
    iVar18 = *(int4 *)(iVar18 + 0x2ac);
    iVar11 = Get_ShlGlobals();
    iVar12 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar12 + 0x2b4);
    iVar12 = *(int4 *)(iVar12 + 0x2ac);
    iVar13 = Get_ShlGlobals();
    iVar2 = *piVar5;
    iVar7 = rand2((*(int4 *)(iVar9 + 0x2b8) - *(int4 *)(iVar9 + 0x2b0)) / 2 + -100 +
                  *(int4 *)(iVar10 + 0x2b0),
                  (*(int4 *)(iVar7 + 0x2b8) - *(int4 *)(iVar7 + 0x2b0)) / 2 + 100 +
                  *(int4 *)(iVar8 + 0x2b0));
    iVar6 = rand2((iVar1 - iVar12) / 2 + -100 + *(int4 *)(iVar13 + 0x2ac),
                  (iVar6 - iVar18) / 2 + 100 + *(int4 *)(iVar11 + 0x2ac));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x6b4))))((int4)(piVar5),(int4)(iVar6),(int4)(iVar7));
    break;
  case 0x20:
    piVar17 = (int4 *)a2[9];
    piVar16 = (int4 *)a2[5];
    iVar6 = *piVar5;
    iVar18 = 0x1e5;
code_r0x0055d593:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x6e0))))((int4)(piVar5),(int4)(iVar18),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar16),(int4)(piVar17),(int4)(((int4)(true)&0xff)!=0));
  }
  if (iVar15 == a2[1]) {
    uVar3 = a2[0xe];
    uVar14 = uVar3 & 0x80000003;
    if ((int4)uVar14 < 0) {
      uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
    }
    if (uVar14 == 2) {
      if (((0x10 < (int4)uVar3) && ((char)a2[0x1b] == '\0')) && (a2[0xc] == 0)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(a2),(int4)(4));
        return;
      }
      if ((int4)uVar3 < 0x1c) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x50))))((int4)((int4 *)piVar5[0xf54]),(int4)(a2));
        return;
      }
      iVar15 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0xc))))((int4)((int4 *)piVar5[0xf54]));
      piVar17 = *(int4 **)(iVar15 + 0x14);
      iVar15 = *piVar5;
code_r0x0055d60b:
      bVar20 = false;
      bVar19 = true;
      piVar16 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar15 + 0x8a8))))((int4)(piVar5),(int4)(piVar17),(int4)(piVar16),(int4)(((int4)(bVar19)&0xff)!=0),(int4)(((int4)(bVar20)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x54))))((int4)((int4 *)piVar5[0xf54]));
      return;
    }
    if (uVar14 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x58))))((int4)((int4 *)piVar5[0xf54]));
    }
  }
  return;
}
#undef pcRam005a73a8
