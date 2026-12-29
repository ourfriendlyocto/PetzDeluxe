#include "petz.h"

/* 5147e0 */
void __thiscall PlanEmotional__dtor(int4 *this);
void __thiscall PlanEmotional__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bea98);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5147f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanEmotional__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanEmotional__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanEmotional__Clone(int4 *this)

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
  iVar1 = PlanEmotional__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5593d0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510f0 (*(char **)A(0x6510f0))
int4 __thiscall PlanEmotional__ctor_5593d0(int4 *this);
int4 __thiscall PlanEmotional__ctor_5593d0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510f0,0x44454620);
  *this = A(0x5bea98);
  return (int4)this;
}
#undef pcRam006510f0

/* 5593f0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanEmotional__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanEmotional__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bea98);
  return (int4)this;
}

/* 559410 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall PlanEmotional__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanEmotional__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown4 xVar8;
  int4 iVar9;
  int4 *piVar10;
  int4 *this_00;
  bool bVar11;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar9 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    if (a2[0xc] == 1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3c8))))((int4)(piVar3));
    }
    else if (a2[0xc] == 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3c4))))((int4)(piVar3));
    }
  }
  switch(a2[0xe]) {
  case 0:
    iVar4 = a2[5];
    iVar6 = Get_EmptySprite();
    if (iVar4 == iVar6) {
      iVar4 = rand2(-10,10);
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x31c))))((int4)(piVar3),(int4)((int4)piVar3),(int4)(iVar4));
      iVar4 = NormalizeAngleFunc(iVar4 + 0x80);
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    iVar6 = iVar4 - iVar6;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if ((iVar6 < 0x19) || (a2[0xb] == 0)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(4));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x65c))))((int4)(piVar3),(int4)(iVar4));
    piVar1 = (int4 *)a2[5];
    piVar10 = (int4 *)Get_EmptySprite();
    if (piVar1 != piVar10) {
      if (iVar9 != a2[1]) {
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)(piVar1));
    }
    break;
  case 3:
    piVar3 = (int4 *)piVar3[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x68))))((int4)(piVar3),(int4)(a2),(int4)(0));
      return;
    }
    goto code_r0x00559719;
  case 4:
    iVar4 = a2[10];
    if (iVar4 == 0x1f1) {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
      if (bVar2) {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
        if (((iVar7 == 0) && (piVar1 = (int4 *)a2[5], piVar1 != (int4 *)0x0)) &&
           ((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(1)), iVar7 == 0 &&
            (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
            (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x50)))) {
          iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x72c))))((int4)(piVar3),(int4)((int4 *)a2[5]),(int4)(8));
          xVar8 = 0xb;
          if (iVar7 < 0x15) goto code_r0x00559651;
        }
        else {
code_r0x00559651:
          xVar8 = 0x6a;
        }
        *(xunknown4 *)(iVar6 + 0x28) = xVar8;
        *(xunknown4 *)(iVar6 + 0x2c) = 1;
      }
      else {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x410))))((int4)(piVar3),(int4)(1),(int4)(0x50),(int4)(10));
        iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < iVar6) &&
            (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1)), iVar6 == 1)) &&
           (iVar6 = Get_g_CursorSprite(), a2[5] != iVar6)) {
          iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
          *(xunknown4 *)(iVar6 + 0x28) = 9;
        }
      }
    }
    else if (((iVar4 == 500) &&
             (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2)) &&
            (iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
            (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x4b)) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      *(xunknown4 *)(iVar6 + 0x28) = 8;
      AffinityDescriptor__dtor(this_00);
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(iVar4),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 8:
    iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar1 = *(int4 **)(iVar9 + 0x14);
    iVar9 = *piVar3;
    bVar11 = false;
    bVar2 = true;
    piVar10 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar9 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar10),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (iVar9 == a2[1]) {
    uVar5 = a2[0xe] & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if (uVar5 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
      return;
    }
    if (uVar5 == 3) {
      piVar3 = (int4 *)piVar3[0xf54];
code_r0x00559719:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x58))))((int4)(piVar3));
    }
  }
  return;
}
