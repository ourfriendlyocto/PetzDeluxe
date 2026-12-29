#include "petz.h"

/* 5158c0 */
void __thiscall PlanMothering__dtor(int4 *this);
void __thiscall PlanMothering__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beda8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5158d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanMothering__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMothering__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanMothering__Clone(int4 *this)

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
  iVar1 = PlanMothering__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 560680 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651164 (*(char **)A(0x651164))
int4 __thiscall PlanMothering__ctor_560680(int4 *this);
int4 __thiscall PlanMothering__ctor_560680(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651164,0x44454620);
  *this = A(0x5beda8);
  return (int4)this;
}
#undef pcRam00651164

/* 5606a0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMothering__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanMothering__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beda8);
  return (int4)this;
}

/* 5606c0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl rand2(int4 a1, int4 a2);
void __thiscall PlanMothering__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define aiStack_18 (*(int4 (*) [2])(_stk+8))
#define axStack_10 (*(xunknown1 (*) [8])(_stk+16))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+24))
void __thiscall PlanMothering__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;
  bool bVar10;
  bool bVar11;





  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar7 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
  }
  switch(a2[0xe]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    sub_481e80(piVar2 + 0xf76,a2[9]);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    break;
  case 1:
  case 5:
    if (10 < a2[0x10]) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x410))))((int4)(piVar2),(int4)(2),(int4)(3),(int4)(8));
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < iVar4) goto code_r0x00560a02;
    }
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a2[9] + 0x8f4))))((int4)((int4 *)a2[9]),(int4)(&iStack_20));
    iVar4 = a2[10];
    if (iVar4 == -2) {
      iVar4 = 10;
    }
    iVar5 = *piVar2;
    bVar10 = false;
    iVar9 = 0;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x374))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x3e0))))((int4)(piVar2),(int4)(aiStack_18),(int4)(iStack_20),(int4)(iStack_1c),(int4)(iVar3),(int4)(iVar9),(int4)(iVar4),(int4)(((int4)(bVar10)&0xff)!=0));
    iStack_20 = *piVar8;
    iStack_1c = piVar8[1];
    piVar1 = (int4 *)piVar2[0x12bb];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x38))))((int4)(piVar1),(int4)((int4)axStack_10),(int4)(*piVar8),(int4)(piVar8[1]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf5a] = 0x20;
    *(xunknown1 *)((int4)piVar2 + 0x3d71) = 0;
    piVar2[0xf60] = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)piVar2[0x12bb]));
    piVar2[0xc0f] = 4;
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x68c))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(10));
    piVar2[0xf2c] = iVar4;
    piVar2[0xf1e] = iVar4;
    if (a2[10] == -2) {
      piVar1 = (int4 *)a2[9];
      iVar4 = *piVar1;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(piVar1),(int4)(0x10));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(piVar1),(int4)((int4)&iStack_20),(int4)(iVar5));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)((int4 *)a2[9]));
      if (iVar4 < 1) {
        piVar2[0xf20] = -0x28;
        iStack_20 = iStack_20 + -0xf;
      }
      else {
        piVar2[0xf20] = 0x28;
        iStack_20 = iStack_20 + 0xf;
      }
      piVar1 = (int4 *)piVar2[0x12bb];
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x38))))((int4)(piVar1),(int4)((int4)axStack_8),(int4)(iStack_20),(int4)(iStack_1c));
      iVar4 = a2[9];
      piVar1 = piVar2 + 0xedf;
      if (iVar4 == piVar2[0xee2]) {
code_r0x0056094e:
        if (iVar4 != 0) {
          piVar2[0xee3] = 3;
          goto code_r0x0056097f;
        }
      }
      else {
        if ((int4 *)piVar2[0xee0] != piVar1) {
          ((int4 *)piVar2[0xee0])[2] = piVar2[0xee1];
          *(int4 *)(piVar2[0xee1] + 4) = piVar2[0xee0];
          piVar2[0xee1] = (int4)piVar1;
          piVar2[0xee0] = (int4)piVar1;
        }
        piVar2[0xee2] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
          goto code_r0x0056094e;
        }
      }
      piVar2[0xee3] = -1;
    }
    else {
      iVar4 = rand2(0x78,0x88);
      piVar2[0xf20] = iVar4;
    }
code_r0x0056097f:
    iVar4 = *piVar2;
    piVar2[0xf1c] = 0x14;
    piVar1 = (int4 *)a2[9];
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(piVar2),(int4)(0x1d));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x654))))((int4)(piVar2),(int4)(piVar1),(int4)(iVar5));
    break;
  case 0xb:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
    return;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1b0),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x10:
    goto code_r0x00560a02;
  }
  if (iVar7 == a2[1]) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar6 == 1) && (10 < a2[0xf])) {
code_r0x00560a02:
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      piVar1 = *(int4 **)(iVar7 + 0x14);
      iVar7 = *piVar2;
      bVar11 = false;
      bVar10 = true;
      piVar8 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8a8))))((int4)(piVar2),(int4)(piVar1),(int4)(piVar8),(int4)(((int4)(bVar10)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    if (uVar6 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2));
      return;
    }
    if (uVar6 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return;
}
#undef iStack_20
#undef iStack_1c
#undef aiStack_18
#undef axStack_10
#undef axStack_8
