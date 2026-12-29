#include "petz.h"

/* 515440 */
void __thiscall PlanLonely__dtor(int4 *this);
void __thiscall PlanLonely__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bed28);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515450 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanLonely__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanLonely__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanLonely__Clone(int4 *this)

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
  iVar1 = PlanLonely__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55e580 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651144 (*(char **)A(0x651144))
int4 __thiscall PlanLonely__ctor_55e580(int4 *this);
int4 __thiscall PlanLonely__ctor_55e580(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651144,0x44454620);
  *this = A(0x5bed28);
  return (int4)this;
}
#undef pcRam00651144

/* 55e5a0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanLonely__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanLonely__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bed28);
  return (int4)this;
}

/* 55e5c0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PlanLonely__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PlanLonely__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[28] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar7 = a2[1];
  if (a2[0xd] == 0) {
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    a2[0xd] = 1;
    a2[0x16] = 0;
    iStack_10 = 0;
    iStack_1c = A(0x5b63b4);
    iVar5 = *piVar2;
    xStack_4 = 0;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x424))))((int4)(piVar2),(int4)(&iStack_1c),(int4)(-1))&0xff)!=0);
    iVar5 = iStack_10;
    if (bVar1) {
      piVar6 = piVar2 + 0x12e8;
      if (iStack_10 != piVar2[0x12eb]) {
        if ((int4 *)piVar2[0x12e9] != piVar6) {
          XDLink__Detach(piVar6);
        }
        piVar2[0x12eb] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5))
          ;
        }
      }
    }
    else if (piVar2[0x12eb] != 0) {
      if ((int4 *)piVar2[0x12e9] != piVar2 + 0x12e8) {
        XDLink__Detach(piVar2 + 0x12e8);
      }
      piVar2[0x12eb] = 0;
    }
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      XDLink__Detach(&iStack_1c);
    }
  }
  switch(a2[0xe]) {
  case 0:
    iVar5 = rand2(-10,10);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    iVar3 = iVar5 - iVar3;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (0x18 < iVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x65c))))((int4)(piVar2),(int4)(iVar5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3ac))))((int4)(piVar2));
      break;
    }
    goto code_r0x0055e6ee;
  case 3:
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
    goto code_r0x0055ea7e;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1f6),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3c4))))((int4)(piVar2));
    break;
  case 5:
    iVar5 = Get_g_CursorSprite();
    if (*(int4 *)(iVar5 + 0x3cbc) < 10) {
      iVar7 = Get_g_CursorSprite();
      piVar6 = a2 + 2;
      if (iVar7 != a2[5]) {
        if ((int4 *)a2[3] != piVar6) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar6;
          a2[3] = (int4)piVar6;
        }
        a2[5] = iVar7;
        if (iVar7 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7))
          ;
        }
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(8));
      goto code_r0x0055ea7e;
    }
    if (piVar2[0x12eb] == 0) {
      piStack_14 = &iStack_1c;
      piStack_18 = &iStack_1c;
      iStack_10 = 0;
      iStack_1c = A(0x5b63b4);
      iVar5 = *piVar2;
      xStack_4 = 1;
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x424))))((int4)(piVar2),(int4)(&iStack_1c),(int4)(-1))&0xff)!=0);
      if (bVar1) {
        piVar6 = a2 + 2;
        if (iStack_10 != a2[5]) {
          if ((int4 *)a2[3] != piVar6) {
            ((int4 *)a2[3])[2] = a2[4];
            *(int4 *)(a2[4] + 4) = a2[3];
            a2[4] = (int4)piVar6;
            a2[3] = (int4)piVar6;
          }
          a2[5] = iStack_10;
          if (iStack_10 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iStack_10 + 0x130) + 4) + 0x130 + iStack_10));
          }
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(1),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          XDLink__Detach(&iStack_1c);
        }
        goto code_r0x0055ea7e;
      }
      xStack_4 = 0xffffffff;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        XDLink__Detach(&iStack_1c);
      }
    }
    break;
  case 6:
    iVar7 = a2[0x16];
    a2[0x16] = iVar7 + 1;
    if ((2 < iVar7 + 1) &&
       (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x4a < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100)))
    {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      goto code_r0x0055ea7e;
    }
code_r0x0055e6ee:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
    goto code_r0x0055ea7e;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x1f9),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    piVar6 = (int4 *)a2[5];
    piVar8 = (int4 *)Get_g_CursorSprite();
    if (piVar6 == piVar8) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3b0))))((int4)(piVar2));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3b8))))((int4)(piVar2));
    }
    else {
      if (iVar7 != a2[1]) goto code_r0x0055ea7e;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c0))))((int4)(piVar2),(int4)(piVar6));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3b8))))((int4)(piVar2));
    }
    break;
  case 0xc:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    iVar7 = a2[5];
    piVar6 = (int4 *)(iVar5 + 8);
    if (iVar7 != *(int4 *)(iVar5 + 0x14)) {
      if (*(int4 **)(iVar5 + 0xc) != piVar6) {
        (*(int4 **)(iVar5 + 0xc))[2] = *(int4 *)(iVar5 + 0x10);
        *(xunknown4 *)(*(int4 *)(iVar5 + 0x10) + 4) = *(xunknown4 *)(iVar5 + 0xc);
        *(int4 **)(iVar5 + 0x10) = piVar6;
        *(int4 **)(iVar5 + 0xc) = piVar6;
      }
      *(int4 *)(iVar5 + 0x14) = iVar7;
      if (iVar7 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
      }
    }
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar6 = *(int4 **)(iVar7 + 0x14);
    iVar7 = *piVar2;
    bVar9 = false;
    bVar1 = true;
    piVar8 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8a8))))((int4)(piVar2),(int4)(piVar6),(int4)(piVar8),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x0055ea7e;
  }
  if (iVar7 == a2[1]) {
    uVar4 = a2[0xe] & 0x80000003;
    if ((int4)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if (uVar4 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
    }
    else if (uVar4 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
code_r0x0055ea7e:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
