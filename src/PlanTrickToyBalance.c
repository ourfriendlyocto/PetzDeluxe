#include "petz.h"

/* 517720 */
void __thiscall PlanTrickToyBalance__dtor(int4 *this);
void __thiscall PlanTrickToyBalance__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf110);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 517730 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanTrickToyBalance__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickToyBalance__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanTrickToyBalance__Clone(int4 *this)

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
  iVar1 = PlanTrickToyBalance__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56fd90 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651784 (*(char **)A(0x651784))
int4 __thiscall PlanTrickToyBalance__ctor_56fd90(int4 *this);
int4 __thiscall PlanTrickToyBalance__ctor_56fd90(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651784,0x69);
  *this = A(0x5bf110);
  return (int4)this;
}
#undef pcRam00651784

/* 56fdb0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickToyBalance__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickToyBalance__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf110);
  return (int4)this;
}

/* 56fdd0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall PlanTrickToyBalance__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanTrickToyBalance__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  uint4 uVar7;
  int4 *piVar8;
  int4 iVar9;
  int4 iVar10;
  bool bVar11;
  int4 iVar12;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if ((a2[0xd] == 0) && (a2[0xd] = 1, a2[0xc] == 3)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(4));
    return;
  }
  iVar1 = a2[0xe];
  if (iVar1 == 0) {
    if (a2[0xb] == -1) {
      piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x82c))))((int4)(piVar3));
    }
    else {
      iVar4 = 0;
      if (iRam0066a860 < 1) goto code_r0x00570009;
      piVar8 = piRam0066a85c;
      while (*(int2 *)(*piVar8 + 0x3694) != (int2)a2[0xb]) {
        iVar4 = iVar4 + 1;
        piVar8 = piVar8 + 1;
        if (iRam0066a860 <= iVar4) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
          return;
        }
      }
      piVar8 = (int4 *)piRam0066a85c[iVar4];
    }
    if (piVar8 == (int4 *)0x0) {
code_r0x00570009:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
    piVar5 = piVar3 + 0x12c4;
    if (piVar8 != (int4 *)piVar3[0x12c7]) {
      if ((int4 *)piVar3[0x12c5] != piVar5) {
        ((int4 *)piVar3[0x12c5])[2] = piVar3[0x12c6];
        *(int4 *)(piVar3[0x12c6] + 4) = piVar3[0x12c5];
        piVar3[0x12c6] = (int4)piVar5;
        piVar3[0x12c5] = (int4)piVar5;
      }
      piVar3[0x12c7] = (int4)piVar8;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(piVar8[0x4c] + 4) + 0x130 + (int4)piVar8));
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)(piVar8))&0xff)!=0);
    if (bVar2) {
      a2[0xc] = 1;
    }
    else {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x36c))))((int4)(piVar3),(int4)(piVar8))&0xff)!=0);
      if (bVar2) {
        a2[0xc] = 3;
      }
      else {
        a2[0xc] = 2;
      }
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar8 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar3;
    bVar11 = false;
    bVar2 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar8),(int4)(piVar5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
  }
  else {
    if (iVar1 == 4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(-1),(int4)(0x29a));
      iVar1 = *piVar3;
      piVar8 = (int4 *)a2[5];
      iVar12 = 0;
      bVar2 = true;
      piVar5 = (int4 *)0x0;
      iVar10 = -1;
      iVar9 = 0;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0xe8))))((int4)(piVar3),(int4)(0x14));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x394))))((int4)(piVar3),(int4)(piVar8),(int4)(iVar6),(int4)(iVar9),(int4)(iVar10),(int4)(piVar5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(iVar12));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(a2[10]),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    }
    else if (iVar1 == 8) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(-1),(int4)(0x29a));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      piVar8 = *(int4 **)(iVar4 + 0x14);
      iVar4 = *piVar3;
      bVar11 = false;
      bVar2 = true;
      piVar5 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar8),(int4)(piVar5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
    if (iVar4 == a2[1]) {
      uVar7 = a2[0xe] & 0x80000003;
      if ((int4)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
      if (uVar7 == 1) {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
        if (bVar2) {
code_r0x0056ff30:
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(-1),(int4)(0x29a));
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
          return;
        }
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x330))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
        if (bVar2) goto code_r0x0056ff30;
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x32c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
        if (bVar2) goto code_r0x0056ff30;
      }
      uVar7 = a2[0xe] & 0x80000003;
      if ((int4)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
      if (uVar7 == 2) {
        a2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2));
        return;
      }
      if (uVar7 == 3) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(-1),(int4)(0x29a));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
        return;
      }
    }
  }
  return;
}
#undef iRam0066a860
#undef piRam0066a85c
