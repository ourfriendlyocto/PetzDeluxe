#include "petz.h"

/* 517210 */
void __thiscall PlanTugOnSprite__dtor(int4 *this);
void __thiscall PlanTugOnSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf080);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 517220 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanTugOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTugOnSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanTugOnSprite__Clone(int4 *this)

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
  iVar1 = PlanTugOnSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56d020 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651234 (*(char **)A(0x651234))
int4 __thiscall PlanTugOnSprite__ctor_56d020(int4 *this);
int4 __thiscall PlanTugOnSprite__ctor_56d020(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651234,0x44454620);
  *this = A(0x5bf080);
  return (int4)this;
}
#undef pcRam00651234

/* 56d040 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTugOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTugOnSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf080);
  return (int4)this;
}

/* 56d060 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall AffinityDescriptor__ctor_533170(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall Personality__GetAffinity(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanTugOnSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_24 (*(int4 (*) [2])(_stk+0))
#define axStack_1c (*(xunknown1 (*) [8])(_stk+8))
#define iStack_14 (*(int4 *)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
void __thiscall PlanTugOnSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[36] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;
  int4 *piVar10;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    a2[0x16] = 0;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x26c))))((int4)(piVar2),(int4)((int4 *)a2[9]))&0xff)!=0);
    if (bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x2c));
      goto code_r0x0056d429;
    }
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf58] = -0x40;
    piVar2[0xf5a] = 0x40;
    piVar2[0xf59] = 0x40;
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(piVar2 + 0xf5c) = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x32;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(0xde),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3c8))))((int4)(piVar2));
    break;
  case 5:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)(a2[5]));
    if ((char)iVar3 != '\0') {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x540))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
      if (!bVar1) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
        goto code_r0x0056d429;
      }
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[5] + 0x304))))((int4)((int4 *)a2[5]),(int4)((int4)piVar2));
      if (iVar3 < 0x14) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
        goto code_r0x0056d429;
      }
      break;
    }
    goto code_r0x0056d41e;
  case 6:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
    goto code_r0x0056d429;
  case 8:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x71c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 0xc:
  case 0x38:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar10 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar2;
    bVar9 = false;
    bVar1 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar2),(int4)(piVar10),(int4)(piVar6),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x0056d429;
  case 0x2c:
    AffinityDescriptor__ctor_533170(aiStack_24);
    iVar3 = *piVar2;
    piVar10 = aiStack_24;
    piVar6 = (int4 *)(a2[9] + 0x39b4);
    xStack_4 = 0;
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x2ec))))((int4)(piVar2));
    Personality__GetAffinity(piVar4,piVar6,piVar10);
    if (aiStack_24[0] == 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3c8))))((int4)(piVar2));
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    piVar2[0xf57] = piVar2[0xf81] << 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    xStack_4 = 0xffffffff;
    break;
  case 0x30:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x328))))((int4)(piVar2),(int4)((int4)axStack_1c),(int4)((int4)piVar2));
    iVar3 = Get_ShlGlobals();
    iVar8 = ((piVar2[0xf81] <= *(int4 *)(iVar3 + 0x2b4) - iStack_14) - 1 & 0x80) - 0x40;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    iVar3 = iVar8 - iVar3;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar3 < 0x19) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x34));
      goto code_r0x0056d429;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x65c))))((int4)(piVar2),(int4)(iVar8));
    if (iVar5 != a2[1]) goto code_r0x0056d429;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c0))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    piVar2[0xc0f] = 4;
    break;
  case 0x33:
    piVar2 = (int4 *)piVar2[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)((int4)a2),(int4)(0x30));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x58))))((int4)(piVar2));
    }
    goto code_r0x0056d429;
  case 0x34:
    piVar10 = (int4 *)a2[9];
    iVar3 = *piVar10;
    piVar6 = piVar2;
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x790))))((int4)(piVar10),(int4)(0x21),(int4)(piVar4),(int4)(piVar6));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x720))))((int4)(piVar2),(int4)((int4 *)a2[9]),(int4)(0x10a),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x35:
    if (5 < a2[0x16]) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      goto code_r0x0056d429;
    }
    break;
  case 0x36:
    a2[0x16] = a2[0x16] + 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x34));
    goto code_r0x0056d429;
  }
  if (iVar5 != a2[1]) goto code_r0x0056d429;
  uVar7 = a2[0xe] & 0x80000003;
  if ((int4)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar7 != 1) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar1)) {
    uVar7 = a2[0xe] & 0x80000003;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if (uVar7 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      goto code_r0x0056d429;
    }
    if (uVar7 != 3) goto code_r0x0056d429;
  }
code_r0x0056d41e:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
code_r0x0056d429:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_24
#undef axStack_1c
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
