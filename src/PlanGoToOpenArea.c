#include "petz.h"

/* 514c60 */
void __thiscall PlanGoToOpenArea__dtor(int4 *this);
void __thiscall PlanGoToOpenArea__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bec48);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514c70 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanGoToOpenArea__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGoToOpenArea__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanGoToOpenArea__Clone(int4 *this)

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
  iVar1 = PlanGoToOpenArea__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55b870 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam0065110c (*(char **)A(0x65110c))
int4 __thiscall PlanGoToOpenArea__ctor_55b870(int4 *this);
int4 __thiscall PlanGoToOpenArea__ctor_55b870(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam0065110c,0x44454620);
  *this = A(0x5bec48);
  return (int4)this;
}
#undef pcRam0065110c

/* 55b890 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGoToOpenArea__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGoToOpenArea__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bec48);
  return (int4)this;
}

/* 55b8b0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl rand2(int4 a1, int4 a2);
void __thiscall PlanGoToOpenArea__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanGoToOpenArea__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int4 iVar15;
  uint4 uVar16;
  bool bVar17;
  bool bVar18;
  
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  if (a2[0xe] == 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x740))))((int4)(piVar4));
    *(xunknown1 *)((int4)piVar4 + 0x3d72) = 1;
    iVar7 = Get_ShlGlobals();
    iVar8 = Get_ShlGlobals();
    iVar9 = Get_ShlGlobals();
    iVar10 = Get_ShlGlobals();
    iVar11 = Get_ShlGlobals();
    iVar15 = *(int4 *)(iVar11 + 0x2b4);
    iVar11 = *(int4 *)(iVar11 + 0x2ac);
    iVar12 = Get_ShlGlobals();
    iVar13 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar13 + 0x2b4);
    iVar13 = *(int4 *)(iVar13 + 0x2ac);
    iVar14 = Get_ShlGlobals();
    iVar3 = *piVar4;
    iVar7 = rand2((*(int4 *)(iVar9 + 0x2b8) - *(int4 *)(iVar9 + 0x2b0)) / 2 + -100 +
                  *(int4 *)(iVar10 + 0x2b0),
                  (*(int4 *)(iVar7 + 0x2b8) - *(int4 *)(iVar7 + 0x2b0)) / 2 + 100 +
                  *(int4 *)(iVar8 + 0x2b0));
    iVar15 = rand2((iVar2 - iVar13) / 2 + -100 + *(int4 *)(iVar14 + 0x2ac),
                   (iVar15 - iVar11) / 2 + 100 + *(int4 *)(iVar12 + 0x2ac));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x6b4))))((int4)(piVar4),(int4)(iVar15),(int4)(iVar7));
  }
  else if (a2[0xe] == 4) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
    piVar1 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar4;
    bVar18 = false;
    bVar17 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar4),(int4)(piVar1),(int4)(piVar6),(int4)(((int4)(bVar17)&0xff)!=0),(int4)(((int4)(bVar18)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x54))))((int4)((int4 *)piVar4[0xf54]));
    return;
  }
  if (iVar5 == a2[1]) {
    uVar16 = a2[0xe] & 0x80000003;
    if ((int4)uVar16 < 0) {
      uVar16 = (uVar16 - 1 | 0xfffffffc) + 1;
    }
    if (uVar16 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x50))))((int4)((int4 *)piVar4[0xf54]),(int4)((int4)a2));
      return;
    }
    if (uVar16 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
    }
  }
  return;
}
