#include "petz.h"

/* 513ee0 */
void __thiscall PlanCaptureSprite__dtor(int4 *this);
void __thiscall PlanCaptureSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beb98);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 513ef0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanCaptureSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCaptureSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanCaptureSprite__Clone(int4 *this)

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
  iVar1 = PlanCaptureSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 554a80 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510b0 (*(char **)A(0x6510b0))
int4 __thiscall PlanCaptureSprite__ctor_554a80(int4 *this);
int4 __thiscall PlanCaptureSprite__ctor_554a80(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510b0,0x44454620);
  *this = A(0x5beb98);
  return (int4)this;
}
#undef pcRam006510b0

/* 554aa0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCaptureSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanCaptureSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beb98);
  return (int4)this;
}

/* 554ac0 */
extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanCaptureSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
void __thiscall PlanCaptureSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  uint4 uVar8;
  bool bVar9;



  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar1 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x36c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x18c))))((int4)((int4 *)a2[5]),(int4)(8));
    if (iVar4 == 100) goto code_r0x00554ecf;
  }
  switch(a2[0xe]) {
  case 0:
    if (*(int4 *)(a2[5] + 0x367c) != 0) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
      if (iVar4 != 1) goto code_r0x00554ecf;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x72c))))((int4)(piVar3),(int4)(piVar3),(int4)(8));
      iVar5 = PetzInfo__GetJuvenileAge();
      if (iVar4 < iVar5) goto code_r0x00554ecf;
      piVar6 = a2 + 0x30;
      iVar4 = *(int4 *)(a2[5] + 0x367c);
      if (iVar4 != a2[0x33]) {
        if ((int4 *)a2[0x31] != piVar6) {
          ((int4 *)a2[0x31])[2] = a2[0x32];
          *(int4 *)(a2[0x32] + 4) = a2[0x31];
          a2[0x32] = (int4)piVar6;
          a2[0x31] = (int4)piVar6;
        }
        a2[0x33] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(iVar4));
        }
      }
      if (*(char *)(a2[0x33] + 0x28) != '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x24));
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar3[0xf69] = 1;
    piVar3[0xf5a] = 0x40;
    piVar3[0xf5b] = 2;
    *(bool *)(piVar3 + 0xf5c) = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 10;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x744))))((int4)(piVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6e8))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    break;
  case 7:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0));
    return;
  case 8:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    iVar1 = *piVar3;
    piVar6 = *(int4 **)(iVar4 + 0x14);
    bVar9 = false;
    bVar2 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x8a8))))((int4)(piVar3),(int4)(piVar6),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  case 0x24:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)((int4)&iStack_10),(int4)(a2[5]));
    iStack_10 = iStack_10 + -0x19;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_10));
    piVar6 = (int4 *)piVar3[0x12bb];
    iStack_c = iVar4 + 5;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x38))))((int4)(piVar6),(int4)((int4)axStack_8),(int4)(iStack_10),(int4)(iStack_c));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar6 = piVar3 + 0xf76;
    piVar3[0xf58] = 100;
    piVar3[0xf59] = -100;
    iVar4 = a2[5];
    if (iVar4 != piVar3[0xf79]) {
      if ((int4 *)piVar3[0xf77] != piVar6) {
        ((int4 *)piVar3[0xf77])[2] = piVar3[0xf78];
        *(int4 *)(piVar3[0xf78] + 4) = piVar3[0xf77];
        piVar3[0xf78] = (int4)piVar6;
        piVar3[0xf77] = (int4)piVar6;
      }
      piVar3[0xf79] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)piVar3[0x12bb]));
    break;
  case 0x28:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x744))))((int4)(piVar3));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(6));
    piVar3[0xf2c] = iVar4;
    piVar3[0xf20] = 0x80;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x654))))((int4)(piVar3),(int4)((int4 *)piVar3[0x12bb]),(int4)(-1));
    break;
  case 0x2b:
    piVar3 = (int4 *)piVar3[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)((int4)a2),(int4)(0x28));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x58))))((int4)(piVar3));
    return;
  case 0x2c:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6b0))))((int4)(piVar3),(int4)(a2 + 0x30),(int4)((int4 *)a2[5]));
    break;
  case 0x30:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    iVar1 = *piVar3;
    piVar6 = *(int4 **)(iVar4 + 0x14);
    bVar9 = false;
    bVar2 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x8a8))))((int4)(piVar3),(int4)(piVar6),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (iVar1 != a2[1]) {
    return;
  }
  uVar8 = a2[0xe] & 0x80000003;
  if ((int4)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
  }
  if (uVar8 == 1) {
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x33c))))((int4)(piVar3),(int4)((int4 *)a2[5]));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((bVar2) || ((piVar6 != (int4 *)0x0 && (piVar6 != piVar3)))) goto code_r0x00554ecf;
  }
  uVar8 = a2[0xe] & 0x80000003;
  if ((int4)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
  }
  if (uVar8 == 2) {
    a2[0xd] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
    return;
  }
  if (uVar8 != 3) {
    return;
  }
code_r0x00554ecf:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  return;
}
#undef piRam0066a820
#undef iStack_10
#undef iStack_c
#undef axStack_8
