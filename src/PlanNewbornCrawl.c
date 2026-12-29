#include "petz.h"

/* 515b90 */
void __thiscall PlanNewbornCrawl__dtor(int4 *this);
void __thiscall PlanNewbornCrawl__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bedf8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515ba0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanNewbornCrawl__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNewbornCrawl__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanNewbornCrawl__Clone(int4 *this)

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
  iVar1 = PlanNewbornCrawl__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 561460 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651178 (*(char **)A(0x651178))
int4 __thiscall PlanNewbornCrawl__ctor_561460(int4 *this);
int4 __thiscall PlanNewbornCrawl__ctor_561460(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651178,0x44454620);
  *this = A(0x5bedf8);
  return (int4)this;
}
#undef pcRam00651178

/* 561480 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNewbornCrawl__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNewbornCrawl__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bedf8);
  return (int4)this;
}

/* 5614a0 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall PlanNewbornCrawl__Execute(int4 *this, int4 *a1, int4 *a2);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
void __thiscall PlanNewbornCrawl__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  code *pcVar9;
  bool bVar10;
  bool bVar11;



  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pcVar9 = pcRam005a73a8;
  iVar7 = a2[1];
  if (a2[0xd] == 0) {
    *(xunknown1 *)(piVar1 + 0x85) = 0;
    Fudger__SetAimRate(piVar1 + 0x78,1);
    a2[0xd] = 1;
    a2[0x16] = 0;
    iVar2 = 0;
    if (0 < iRam0066a860) {
      piVar3 = piRam0066a85c;
      do {
        if (*(int2 *)(*piVar3 + 0x3694) == *(int2 *)((int4)piVar1 + 0x4902)) {
          piVar3 = (int4 *)piRam0066a85c[iVar2];
          pcVar9 = pcRam005a73a8;
          goto code_r0x00561536;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < iRam0066a860);
      pcVar9 = pcRam005a73a8;
    }
    piVar3 = (int4 *)0x0;
code_r0x00561536:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x31c))))((int4)(piVar1),(int4)(piVar1),(int4)(piVar3));
    iVar2 = NormalizeAngleFunc(iVar2);
    piVar1[0x12e3] = iVar2;
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x28) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x32) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    iVar2 = NormalizeAngleFunc(iVar2 + 2);
    Fudger__SetFudgerNow(piVar1 + 0x78,iVar2);
    a2[0x16] = a2[0x16] + 1;
    piVar3 = (int4 *)a2[9];
    piVar8 = (int4 *)a2[5];
    iVar2 = *piVar1;
    iVar6 = 0x22;
    break;
  default:
    goto code_r0x0056161a;
  case 2:
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x4b) && (a2[0x16] < 0xb)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0));
      return;
    }
    goto code_r0x00561710;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    iVar2 = NormalizeAngleFunc(iVar2 + -2);
    Fudger__SetFudgerNow(piVar1 + 0x78,iVar2);
    a2[0x16] = a2[0x16] + 1;
    piVar3 = (int4 *)a2[9];
    piVar8 = (int4 *)a2[5];
    iVar2 = *piVar1;
    iVar6 = 0x21;
    break;
  case 6:
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x4b) && (a2[0x16] < 0xb)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
code_r0x00561710:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0x10));
    return;
  case 8:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)(aiStack_8),(int4)(piVar1));
    iVar2 = *piVar3;
    iVar6 = piVar3[1];
    if (iVar5 < -0x20) {
      if (0x1f < iVar5) goto code_r0x0056177f;
code_r0x005617a6:
      if ((iVar5 < -0x60) || (-0x21 < iVar5)) {
        iVar2 = Get_ShlGlobals();
        xStack_10 = *(xunknown4 *)(iVar2 + 0x2ac);
        xStack_c = *(xunknown4 *)(iVar2 + 0x2b0);
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&xStack_10));
        iVar2 = iVar2 + piVar1[0xf81] * 2;
joined_r0x0056180c:
        if (iVar2 <= iVar6) {
code_r0x00561862:
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0x14));
          return;
        }
      }
      else {
        iVar6 = Get_ShlGlobals();
        if (*(int4 *)(iVar6 + 0x2b4) + piVar1[0xf81] * -2 <= iVar2) goto code_r0x00561862;
      }
    }
    else {
      if (iVar5 < 0x20) {
        iVar2 = Get_ShlGlobals();
        iVar2 = *(int4 *)(iVar2 + 0x2b8) + piVar1[0xf81] * -2;
        goto joined_r0x0056180c;
      }
code_r0x0056177f:
      if (0x5f < iVar5) goto code_r0x005617a6;
      iVar6 = Get_ShlGlobals();
      if (iVar2 <= *(int4 *)(iVar6 + 0x2ac) + piVar1[0xf81] * 2) goto code_r0x00561862;
    }
    a2[0x16] = a2[0x16] + 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6e0))))((int4)(piVar1),(int4)(0x20),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    goto code_r0x0056161a;
  case 10:
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x4b) && (a2[0x16] < 5)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(8));
      return;
    }
    goto code_r0x00561862;
  case 0x10:
    Fudger__SetDriftTarget(piVar1 + 0x78,0);
    *(xunknown1 *)(piVar1 + 0x85) = 1;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar3 = *(int4 **)(iVar7 + 0x14);
    iVar7 = *piVar1;
    bVar11 = false;
    bVar10 = true;
    piVar8 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8a8))))((int4)(piVar1),(int4)(piVar3),(int4)(piVar8),(int4)(((int4)(bVar10)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return;
  case 0x14:
    Fudger__SetDriftTarget(piVar1 + 0x78,0);
    *(xunknown1 *)(piVar1 + 0x85) = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x6e0))))((int4)(piVar1),(int4)(iVar6),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar8),(int4)(piVar3),(int4)(((int4)(true)&0xff)!=0));
code_r0x0056161a:
  if (iVar7 == a2[1]) {
    uVar4 = a2[0xe] & 0x80000003;
    if ((int4)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if (uVar4 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
      return;
    }
    if (uVar4 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
    }
  }
  return;
}
#undef iRam0066a860
#undef piRam0066a820
#undef pcRam005a73a8
#undef piRam0066a85c
#undef xStack_10
#undef xStack_c
#undef aiStack_8
