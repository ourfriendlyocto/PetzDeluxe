#include "petz.h"

/* 514bd0 */
void __thiscall PlanGivingGifts__dtor(int4 *this);
void __thiscall PlanGivingGifts__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bea38);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514be0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanGivingGifts__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGivingGifts__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanGivingGifts__Clone(int4 *this)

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
  iVar1 = PlanGivingGifts__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55b000 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651108 (*(char **)A(0x651108))
int4 __thiscall PlanGivingGifts__ctor_55b000(int4 *this);
int4 __thiscall PlanGivingGifts__ctor_55b000(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651108,0x44454620);
  *this = A(0x5bea38);
  return (int4)this;
}
#undef pcRam00651108

/* 55b020 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGivingGifts__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGivingGifts__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bea38);
  return (int4)this;
}

/* 55b040 */
extern int4 __thiscall sub_4b9ba0(int4 *this, int4 a1);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanGivingGifts__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+16))
void __thiscall PlanGivingGifts__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[24] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 iVar8;
  bool bVar9;





  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    iVar7 = piVar2[0x123c];
    piVar3 = (int4 *)piVar2[0x123b];
    if (iVar7 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
        piVar3 = piVar3 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    piVar2[0x123c] = 0;
    a2[0x16] = 0;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    a2[0x15] = iVar7;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    if (a2[10] == 0) {
      piVar3 = (int4 *)a2[9];
      iVar4 = *piVar3;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(piVar3),(int4)(10));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(piVar3),(int4)((int4)&iStack_18),(int4)(iVar7));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0x12bb] + 0x38))))((int4)((int4 *)piVar2[0x12bb]),(int4)((int4)axStack_8),(int4)(iStack_18),(int4)(iStack_14));
      iVar4 = *piVar2;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(piVar2),(int4)(10));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(piVar2),(int4)((int4)&iStack_10),(int4)(iVar7));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x4aec) + 0x38))))((int4)(*(int4 **)(a2[9] + 0x4aec)),(int4)((int4)axStack_8),(int4)(iStack_10),(int4)(iStack_c));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x28));
      return;
    }
  }
  iVar7 = 0;
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(1),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 4:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 900))))((int4)(piVar2),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)(piVar2 + 0x1238),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
    if (0 < iVar4) {
      iVar4 = 0;
      bVar1 = false;
      a1 = (int4 *)0x0;
      if (0 < piVar2[0x1239]) {
        do {
          if (bVar1) goto code_r0x0055b22a;
          iVar4 = *(int4 *)(piVar2[0x1238] + 0xc + iVar7);
          if (iVar4 == 0) goto code_r0x0055b1af;
          iVar8 = piVar2[0x123c];
          bVar1 = true;
          if (0 < iVar8) {
            piVar3 = (int4 *)(piVar2[0x123b] + 0xc);
            do {
              if (iVar4 == *piVar3) {
                bVar1 = false;
              }
              piVar3 = piVar3 + 4;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
          a1 = (int4 *)((int4)a1 + 1);
          iVar7 = iVar7 + 0x10;
        } while ((int4)a1 < piVar2[0x1239]);
        if (bVar1) {
code_r0x0055b22a:
          if (iVar4 != 0) {
            piVar3 = a2 + 2;
            if (iVar4 != a2[5]) {
              if ((int4 *)a2[3] != piVar3) {
                ((int4 *)a2[3])[2] = a2[4];
                *(int4 *)(a2[4] + 4) = a2[3];
                a2[4] = (int4)piVar3;
                a2[3] = (int4)piVar3;
              }
              a2[5] = iVar4;
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
            }
            piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x318))))((int4)(piVar2),(int4)((int4)axStack_8),(int4)((int4)piVar2));
            a2[0x1c] = *piVar3;
            a2[0x1d] = piVar3[1];
            goto code_r0x0055b288;
          }
        }
      }
    }
code_r0x0055b1af:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x48));
    return;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    *(xunknown1 *)(piVar2 + 0xf5c) = 1;
    piVar2[0xf57] = piVar2[0xf81] / 2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 10:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x398))))((int4)(piVar2));
    if ((char)iVar7 == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x38));
      return;
    }
    break;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6e8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 0xf:
  case 0x3b:
code_r0x0055b288:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
    return;
  case 0x10:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x748))))((int4)(piVar2));
    iVar7 = *piVar2;
    iVar8 = 0x5a;
    goto code_r0x0055b322;
  case 0x14:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)piVar2[0x12bb]));
    break;
  case 0x18:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(10));
    piVar2[0xf2c] = iVar7;
    piVar2[0xf1e] = iVar7;
    piVar2[0xf20] = a2[0x15];
    piVar2[0xf1c] = 0x14;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)piVar2[0x12bb]),(int4)(-1));
    break;
  case 0x1b:
  case 0x3e:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x14));
    return;
  case 0x1c:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x678))))((int4)(piVar2),(int4)(0x4e),(int4)((int4 *)0x0));
    break;
  case 0x20:
    sub_4b9ba0(piVar2 + 0x123b,piVar2[0x123c] + 1);
    iVar7 = piVar2[0x123c];
    piVar2[0x123c] = iVar7 + 1;
    piVar3 = (int4 *)((iVar7 + 1) * 0x10 + -0x10 + piVar2[0x123b]);
    sub_4b9460((int4)piVar3,1);
    sub_481e80(piVar3,a2[5]);
    iVar7 = a2[9];
    sub_4b9ba0((int4 *)(iVar7 + 0x48ec),*(int4 *)(iVar7 + 0x48f0) + 1);
    iVar8 = *(int4 *)(iVar7 + 0x48f0) + 1;
    *(int4 *)(iVar7 + 0x48f0) = iVar8;
    piVar3 = (int4 *)(iVar8 * 0x10 + -0x10 + *(int4 *)(iVar7 + 0x48ec));
    sub_4b9460((int4)piVar3,1);
    sub_481e80(piVar3,a2[5]);
    a2[0x16] = a2[0x16] + 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1fb),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x22:
  case 0x2a:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x28));
    return;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(1),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x29:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if ((0x13 < *(int4 *)(iVar7 + 0x78)) && (*(int4 *)(iVar7 + 0x78) < 0x28)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x2c));
      return;
    }
    break;
  case 0x2c:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1f9),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x30:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(0x1b),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x31:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a2[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a2[9] + 0x3d50)));
    if (0x1f < *(int4 *)(iVar7 + 0x78)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x34));
      return;
    }
    break;
  case 0x32:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x30));
    return;
  case 0x34:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1f8),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x36:
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x34))))((int4)((int4 *)piVar2[0xf54]),(int4)(0),(int4)(((int4)(false)&0xff)!=0));
      iVar4 = *piVar2;
      piVar3 = *(int4 **)(a2[0x16] * 0x10 + 0xc + piVar2[0x123b]);
      piVar5 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x790))))((int4)(piVar2),(int4)(0x15),(int4)(piVar3),(int4)(piVar5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x48));
      return;
    }
    a2[0x16] = a2[0x16] + 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
    return;
  case 0x38:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    piVar2[0xf1b] = 0x4a;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(-1));
    break;
  case 0x3c:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x748))))((int4)(piVar2));
    iVar7 = *piVar2;
    piVar2[0xf2f] = a2[10];
    iVar8 = 0x4c;
code_r0x0055b322:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x6d0))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(iVar8),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x48:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar3 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar2;
    bVar9 = false;
    bVar1 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar2),(int4)(piVar3),(int4)(piVar5),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  }
  if (iVar4 != a2[1]) {
    return;
  }
  uVar6 = a2[0xe] & 0x80000003;
  if ((int4)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
  }
  if (uVar6 == 1) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[9]))&0xff)!=0);
    if ((((bVar1) || (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)(a2[9])), (char)iVar4 != '\0')) ||
        (*(char *)(a2[9] + 0x3e0c) != '\0')) ||
       ((3 < a2[0xe] &&
        (piVar3 = *(int4 **)(a2[9] + 0x3d50), iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0xc))))((int4)(piVar3)),
        *(int4 *)(iVar4 + 0x44) != a2[1])))) goto code_r0x0055b7ab;
    if (((7 < a2[0xe]) && (a2[0xe] < 0x28)) &&
       ((bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1 ||
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)(a2[5])), (char)iVar4 != '\0')))) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
  }
  uVar6 = a2[0xe] & 0x80000003;
  if ((int4)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
  }
  if (uVar6 == 2) {
    a2[0xd] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
    return;
  }
  if (uVar6 != 3) {
    return;
  }
code_r0x0055b7ab:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
  return;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef axStack_8
