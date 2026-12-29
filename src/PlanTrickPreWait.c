#include "petz.h"

/* 517600 */
void __thiscall PlanTrickPreWait__dtor(int4 *this);
void __thiscall PlanTrickPreWait__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bf0f0);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 517610 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanTrickPreWait__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickPreWait__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanTrickPreWait__Clone(int4 *this)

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
  iVar1 = PlanTrickPreWait__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56f2f0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam0065177c (*(char **)A(0x65177c))
int4 __thiscall PlanTrickPreWait__ctor_56f2f0(int4 *this);
int4 __thiscall PlanTrickPreWait__ctor_56f2f0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam0065177c,0x67);
  *this = A(0x5bf0f0);
  return (int4)this;
}
#undef pcRam0065177c

/* 56f310 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickPreWait__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanTrickPreWait__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bf0f0);
  return (int4)this;
}

/* 56f330 */
extern int4 __cdecl Get_g_BannerSprite(void);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl PickFrom5(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanTrickPreWait__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall PlanTrickPreWait__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  uint4 uVar8;
  xunknown4 *pxVar9;
  xunknown4 *pxVar10;
  bool bVar11;


  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  piVar1 = a2;
  iVar4 = a2[0xd];
  a1 = (int4 *)a2[1];
  if (iVar4 == 0) {
    a2[0xd] = 1;
    a2[0x16] = 0;
    iVar4 = PickFrom5(1,2,3,4,5);
    iVar5 = Get_g_BannerSprite();
    pxVar9 = (xunknown4 *)(*(int4 *)(iVar5 + 0x3650) + iVar4 * 0x240);
    pxVar10 = (xunknown4 *)A(0x647d28);
    for (iVar7 = 0x90; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pxVar10 = *pxVar9;
      pxVar9 = pxVar9 + 1;
      pxVar10 = pxVar10 + 1;
    }
  }
  switch(piVar1[0xe]) {
  case 0:
    piVar6 = piVar1 + 0x39;
    piVar1[0x38] = -1;
    if (piVar1[0x3c] != 0) {
      if ((int4 *)piVar1[0x3a] != piVar6) {
        ((int4 *)piVar1[0x3a])[2] = piVar1[0x3b];
        *(int4 *)(piVar1[0x3b] + 4) = piVar1[0x3a];
        piVar1[0x3b] = (int4)piVar6;
        piVar1[0x3a] = (int4)piVar6;
      }
      piVar1[0x3c] = 0;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    piVar3[0xf57] = piVar3[0xf81];
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6b8))))((int4)(piVar3),(int4)((int4 *)piVar1[9]));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(0x5e));
    break;
  case 2:
    iVar4 = rand2(-0x14,0x14);
    piVar1[0x14] = iVar4;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < 0x28) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(piVar1),(int4)(8));
      return;
    }
    break;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x65c))))((int4)(piVar3),(int4)(piVar1[0x14]));
    if (a1 != (int4 *)piVar1[1]) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)piVar1[5]));
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x6c0))))((int4)(piVar3),(int4)((int4 *)piVar1[5]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)((-(uint4)(piVar1[10] != 0) & 2) + 0x210),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)piVar1[5]),(int4)((int4 *)piVar1[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 9:
    iVar4 = *piVar3;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(piVar3),(int4)(10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(piVar3),(int4)((int4)&iStack_8),(int4)(iVar5));
    iVar4 = *piVar3;
    piVar6 = (int4 *)Get_g_CursorSprite();
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x340))))((int4)(piVar3),(int4)(piVar6));
    if (iVar4 == 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 800))))((int4)(piVar3),(int4)(iStack_8),(int4)(iStack_4),(int4)(iVar4));
    if (iVar4 < 10) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(piVar1),(int4)(0x28));
      return;
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x314))))((int4)(piVar3),(int4)(piVar1[5]));
    if (piVar3[0xf81] * 3 < iVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)piVar1),(int4)(0));
      return;
    }
    iVar4 = Get_g_CursorSprite();
    if (*(int4 *)(iVar4 + 0x3cc0) != -1) {
      if (0 < piVar1[10]) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x89c))))((int4)(piVar3),(int4)(((int4)(false)&0xff)!=0));
      }
      iVar4 = Get_g_CursorSprite();
      piVar1[0x38] = *(int4 *)(iVar4 + 0x3cc0);
      iVar4 = Get_g_CursorSprite();
      iVar4 = *(int4 *)(iVar4 + 0x3cc4);
      piVar6 = piVar1 + 0x39;
      if (iVar4 != piVar1[0x3c]) {
        if ((int4 *)piVar1[0x3a] != piVar6) {
          ((int4 *)piVar1[0x3a])[2] = piVar1[0x3b];
          *(int4 *)(piVar1[0x3b] + 4) = piVar1[0x3a];
          piVar1[0x3b] = (int4)piVar6;
          piVar1[0x3a] = (int4)piVar6;
        }
        piVar1[0x3c] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)piVar1),(int4)(0xc));
      return;
    }
    break;
  case 10:
    iVar4 = piVar1[0x16];
    piVar1[0x16] = iVar4 + 1;
    if (3 < iVar4 + 1) {
      if (0 < piVar1[10]) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x89c))))((int4)(piVar3),(int4)(((int4)(false)&0xff)!=0));
      }
      piVar6 = piVar1 + 0x39;
      piVar1[0x38] = 0;
      if (piVar1[0x3c] != 0) {
        if ((int4 *)piVar1[0x3a] != piVar6) {
          ((int4 *)piVar1[0x3a])[2] = piVar1[0x3b];
          *(int4 *)(piVar1[0x3b] + 4) = piVar1[0x3a];
          piVar1[0x3b] = (int4)piVar6;
          piVar1[0x3a] = (int4)piVar6;
        }
        piVar1[0x3c] = 0;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(piVar1),(int4)(0x10));
      return;
    }
  case 7:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(piVar1),(int4)(8));
    return;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x720))))((int4)(piVar3),(int4)((int4 *)piVar1[5]),(int4)(0x211),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x10:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x894))))((int4)(piVar3),(int4)((int4 *)piVar1[5]),(int4)(piVar1[0x38]),(int4)((int4 *)piVar1[0x3c]),(int4)(&iStack_8),(int4)((int4 *)&a1),(int4)((int4 *)&a2));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    *(int4 **)(iVar4 + 0x28) = a1;
    *(int4 **)(iVar4 + 0x2c) = a2;
    *(int4 *)(iVar4 + 0x30) = iStack_8;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar1 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar3;
    bVar11 = false;
    bVar2 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar6),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x684))))((int4)(piVar3));
    break;
  case 0x2b:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)piVar1),(int4)(0));
    return;
  case 0x2c:
    if (piVar3[0xf8b] != -1) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x89c))))((int4)(piVar3),(int4)(((int4)(true)&0xff)!=0));
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    piVar1 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar3;
    bVar11 = false;
    bVar2 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar3),(int4)(piVar1),(int4)(piVar6),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(bVar11)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    return;
  }
  if (a1 == (int4 *)piVar1[1]) {
    uVar8 = piVar1[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar8 != 1) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)piVar1[5]))&0xff)!=0), !bVar2))
    {
      uVar8 = piVar1[0xe] & 0x80000003;
      if ((int4)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
      }
      if (uVar8 == 2) {
        piVar1[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(piVar1));
        return;
      }
      if (uVar8 != 3) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  }
  return;
}
#undef iStack_8
#undef iStack_4
