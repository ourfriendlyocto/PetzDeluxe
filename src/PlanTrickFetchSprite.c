#include "petz.h"

/* 517450 */
void __thiscall PlanTrickFetchSprite__dtor(int4 *this);
void __thiscall PlanTrickFetchSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf0c0);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 517460 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanTrickFetchSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickFetchSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanTrickFetchSprite__Clone(int4 *this)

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
  iVar1 = PlanTrickFetchSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56ec00 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651770 (*(char **)A(0x651770))
int4 __thiscall PlanTrickFetchSprite__ctor_56ec00(int4 *this);
int4 __thiscall PlanTrickFetchSprite__ctor_56ec00(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651770,100);
  *this = A(0x5bf0c0);
  return (int4)this;
}
#undef pcRam00651770

/* 56ec20 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickFetchSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickFetchSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf0c0);
  return (int4)this;
}

/* 56ec40 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall PlanTrickFetchSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall PlanTrickFetchSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  bool bVar7;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if ((a2[0xd] == 0) && (a2[0xd] = 1, a2[0xc] == 3)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
    return;
  }
  switch(a2[0xe]) {
  case 0:
    if (a2[0xb] == -1) {
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x830))))((int4)(piVar2));
    }
    else {
      iVar4 = 0;
      if (iRam0066a860 < 1) goto code_r0x0056ed0f;
      piVar3 = piRam0066a85c;
      while (*(int2 *)(*piVar3 + 0x3694) != (int2)a2[0xb]) {
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
        if (iRam0066a860 <= iVar4) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
          return;
        }
      }
      piVar3 = (int4 *)piRam0066a85c[iVar4];
    }
    if (piVar3 == (int4 *)0x0) {
code_r0x0056ed0f:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
    piVar5 = piVar2 + 0x12c4;
    if (piVar3 != (int4 *)piVar2[0x12c7]) {
      if ((int4 *)piVar2[0x12c5] != piVar5) {
        ((int4 *)piVar2[0x12c5])[2] = piVar2[0x12c6];
        *(int4 *)(piVar2[0x12c6] + 4) = piVar2[0x12c5];
        piVar2[0x12c6] = (int4)piVar5;
        piVar2[0x12c5] = (int4)piVar5;
      }
      piVar2[0x12c7] = (int4)piVar3;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(piVar3[0x4c] + 4) + 0x130 + (int4)piVar3));
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)(piVar3))&0xff)!=0);
    if (bVar1) {
      a2[0xc] = 1;
    }
    else {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x36c))))((int4)(piVar2),(int4)(piVar3))&0xff)!=0);
      if (bVar1) {
        a2[0xc] = 3;
      }
      else {
        a2[0xc] = 2;
      }
    }
  case 0xc:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar3 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar2;
    bVar7 = false;
    bVar1 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar2),(int4)(piVar3),(int4)(piVar5),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar7)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf57] = piVar2[0xf81];
    piVar2[0xf5a] = 0x40;
    *(xunknown1 *)(piVar2 + 0xf5d) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[9]));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x8b8))))((int4)(piVar2),(int4)(0x5d));
    break;
  case 8:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x36c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0xc));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x678))))((int4)(piVar2),(int4)(0x4e),(int4)((int4 *)0x0));
  }
  if (iVar4 == a2[1]) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar6 == 1) &&
       (((bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1 ||
         (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)) ||
        (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x32c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      return;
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
    if (uVar6 == 3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return;
}
#undef iRam0066a860
#undef piRam0066a85c
