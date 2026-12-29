#include "petz.h"

/* 515200 */
void __thiscall PlanInvestigateSprite__dtor(int4 *this);
void __thiscall PlanInvestigateSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bece8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515210 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanInvestigateSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanInvestigateSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanInvestigateSprite__Clone(int4 *this)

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
  iVar1 = PlanInvestigateSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55d6b0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651134 (*(char **)A(0x651134))
int4 __thiscall PlanInvestigateSprite__ctor_55d6b0(int4 *this);
int4 __thiscall PlanInvestigateSprite__ctor_55d6b0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651134,0x44454620);
  *this = A(0x5bece8);
  return (int4)this;
}
#undef pcRam00651134

/* 55d6d0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanInvestigateSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanInvestigateSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bece8);
  return (int4)this;
}

/* 55d6f0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall Personality__LearnAboutSprite(int4 *this, int4 *a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall PlanInvestigateSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define axStack_34 (*(xunknown1 (*) [8])(_stk+0))
#define axStack_2c (*(xunknown1 (*) [8])(_stk+8))
#define axStack_24 (*(xunknown1 (*) [8])(_stk+16))
#define iStack_1c (*(int4 *)(_stk+24))
#define piStack_18 (*(int4 **)(_stk+28))
#define piStack_14 (*(int4 **)(_stk+32))
#define iStack_10 (*(int4 *)(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define xStack_4 (*(xunknown4 *)(_stk+48))
void __thiscall PlanInvestigateSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[52] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  uint4 uVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar11;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    piVar9 = (int4 *)a2[5];
    if (piVar9 != (int4 *)0x0) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x18c))))((int4)(piVar9),(int4)(2));
      if (((iVar4 != 0x12) &&
          (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(2)), iVar4 != 0x23)) &&
         (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(2)), iVar4 != 0xb)) {
        a2[0x16] = 0;
        goto code_r0x0055d790;
      }
      goto code_r0x0055de0f;
    }
    goto code_r0x0055de6f;
  }
code_r0x0055d790:
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf5a] = 0x20;
    *(xunknown1 *)(piVar3 + 0xf5c) = 1;
    piVar3[0xf57] = piVar3[0xf81] << 1;
    *(xunknown1 *)((int4)piVar3 + 0x3d7d) = 1;
    goto code_r0x0055d7d7;
  case 1:
  case 9:
    if ((0xf < a2[0x10]) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x270))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), bVar2)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x0055de7a;
    }
    break;
  case 2:
    iVar4 = Get_g_CursorSprite();
    if (a2[5] == iVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x18));
      goto code_r0x0055de7a;
    }
    break;
  case 4:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x410))))((int4)(piVar3),(int4)(3),(int4)(0),(int4)(0x32));
    pcVar1 = pcRam005a73a8;
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < iVar4) &&
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(8)), iVar4 < 100)) &&
       ((iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x260))))((int4)((int4 *)a2[5])), (char)iVar4 == '\0' &&
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x33c))))((int4)(piVar3),(int4)((int4 *)a2[5])), iVar4 == 0)))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(8));
      goto code_r0x0055de7a;
    }
    a2[0x13] = 0;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x410))))((int4)(piVar3),(int4)(3),(int4)(0x4b),(int4)(0x19));
    iVar4 = *piVar3;
    piVar9 = (int4 *)a2[5];
    bVar2 = true;
    iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x720))))((int4)(piVar3),(int4)(piVar9),(int4)(((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) < iVar7) + 0x1dd),(int4)(((int4)(bVar2)&0xff)!=0));
    break;
  case 5:
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x540))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0));
      goto code_r0x0055de7a;
    }
    break;
  case 6:
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32) ||
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x33c))))((int4)(piVar3),(int4)((int4 *)a2[5])), iVar4 != 0)) ||
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x260))))((int4)((int4 *)a2[5])), (char)iVar4 != '\0')) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x0055de7a;
    }
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf69] = 1;
    piVar3[0xf5a] = 0x20;
    *(xunknown1 *)((int4)piVar3 + 0x3d71) = 0;
code_r0x0055d7d7:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 10:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x398))))((int4)(piVar3));
    if (((char)iVar4 == '\0') ||
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(8)), iVar4 == 100)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x0055de7a;
    }
    break;
  case 0xc:
    a2[0x13] = 0;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x33c))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0));
      goto code_r0x0055de7a;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x744))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6e8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 0xf:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(8));
    goto code_r0x0055de7a;
  case 0x10:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x9a),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x11:
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x36c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x0055de7a;
    }
    break;
  case 0x14:
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    iVar6 = a2[5];
    xStack_4 = 0;
    iStack_10 = 0;
    iStack_1c = A(0x5b57ec);
    if (iVar6 != 0) {
      iStack_10 = iVar6;
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_1c),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
    }
    iVar6 = *piVar3;
    piVar9 = &iStack_1c;
    xStack_4 = 1;
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar6 + 0x2ec))))((int4)(piVar3));
    Personality__LearnAboutSprite(piVar5,piVar9);
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
      piStack_18 = &iStack_1c;
      piStack_14 = &iStack_1c;
    }
    piVar9 = (int4 *)a2[5];
    iVar6 = *piVar3;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x790))))((int4)(piVar3),(int4)(0x15),(int4)(piVar9),(int4)(piVar5));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar9 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar3;
    bVar11 = false;
    bVar2 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar3),(int4)(piVar9),(int4)(piVar5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    goto code_r0x0055de7a;
  case 0x18:
    iVar4 = Get_g_CursorSprite();
    piVar9 = a2 + 2;
    if (iVar4 != a2[5]) {
      if ((int4 *)a2[3] != piVar9) {
        ((int4 *)a2[3])[2] = a2[4];
        *(int4 *)(a2[4] + 4) = a2[3];
        a2[4] = (int4)piVar9;
        a2[3] = (int4)piVar9;
      }
      a2[5] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9),(int4)(iVar4 + 0x130 + *(int4 *)(*(int4 *)(iVar4 + 0x130) + 4)));
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf5a] = 0x40;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 0x1a:
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)((int4)axStack_34),(int4)(a2[5]));
    a2[0x1c] = *piVar9;
    a2[0x1d] = piVar9[1];
    break;
  case 0x1c:
    a2[0x13] = 0x18;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3ac))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x68c))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x744))))((int4)(piVar3));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(10));
    piVar3[0xf2c] = iVar4;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    piVar3[0xf20] = iVar4;
    if (iVar4 < -0x40) {
      piVar3[0xf20] = -0x40;
    }
    if (0x40 < piVar3[0xf20]) {
      piVar3[0xf20] = 0x40;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x654))))((int4)(piVar3),(int4)((int4 *)a2[5]),(int4)(-1));
    break;
  case 0x1d:
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)((int4)axStack_2c),(int4)(a2[5]));
    if ((a2[0x1c] != *piVar9) || (a2[0x1d] != piVar9[1])) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x0055de7a;
    }
    break;
  case 0x1f:
    piVar3 = (int4 *)piVar3[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)(a2),(int4)(0x1c));
      goto code_r0x0055de7a;
    }
    goto code_r0x0055de75;
  case 0x20:
    iVar4 = a2[0x16];
    a2[0x16] = iVar4 + 1;
    if (1 < iVar4 + 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x0055de7a;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3ac))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x68c))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x182),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[5]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x21:
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)((int4)axStack_24),(int4)(a2[5]));
    if ((a2[0x1c] != *piVar9) || (a2[0x1d] != piVar9[1])) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0x18));
      goto code_r0x0055de7a;
    }
    break;
  case 0x22:
    if ((a2[0x10] < 10) ||
       (iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x20));
      goto code_r0x0055de7a;
    }
code_r0x0055de0f:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x14));
    goto code_r0x0055de7a;
  }
  if (iVar6 != a2[1]) goto code_r0x0055de7a;
  uVar10 = a2[0xe] & 0x80000003;
  if ((int4)uVar10 < 0) {
    uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
  }
  if (uVar10 == 1) {
    piVar9 = (int4 *)a2[5];
    piVar5 = (int4 *)Get_g_CursorSprite();
    if (((piVar9 != piVar5) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)(piVar9))&0xff)!=0), bVar2)) &&
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x260))))((int4)((int4 *)a2[5])), (char)iVar6 == '\0')) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      goto code_r0x0055de7a;
    }
    if ((a2[0xf] < 0x1e) || ((a2[0xe] != 0 && (a2[0xe] != 0x18)))) goto code_r0x0055de41;
  }
  else {
code_r0x0055de41:
    uVar10 = a2[0xe] & 0x80000003;
    if ((int4)uVar10 < 0) {
      uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
    }
    if (uVar10 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
      goto code_r0x0055de7a;
    }
    if (uVar10 != 3) goto code_r0x0055de7a;
  }
code_r0x0055de6f:
  piVar3 = (int4 *)piVar3[0xf54];
code_r0x0055de75:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x58))))((int4)(piVar3));
code_r0x0055de7a:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef axStack_34
#undef axStack_2c
#undef axStack_24
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
