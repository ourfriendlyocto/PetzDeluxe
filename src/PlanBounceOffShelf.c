#include "petz.h"

/* 513d30 */
void __thiscall PlanBounceOffShelf__dtor(int4 *this);
void __thiscall PlanBounceOffShelf__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beba8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 513d40 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanBounceOffShelf__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanBounceOffShelf__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanBounceOffShelf__Clone(int4 *this)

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
  iVar1 = PlanBounceOffShelf__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 554390 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510ac (*(char **)A(0x6510ac))
int4 __thiscall PlanBounceOffShelf__ctor_554390(int4 *this);
int4 __thiscall PlanBounceOffShelf__ctor_554390(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510ac,0x44454620);
  *this = A(0x5beba8);
  return (int4)this;
}
#undef pcRam006510ac

/* 5543b0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanBounceOffShelf__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanBounceOffShelf__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beba8);
  return (int4)this;
}

/* 5543d0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall PlanBounceOffShelf__Execute(int4 *this, int4 *a1, int4 *a2);
#define piStack_c0 (*(int4 **)(_stk+0))
#define iStack_bc (*(int4 *)(_stk+4))
#define xStack_b8 (*(xunknown4 *)(_stk+8))
#define iStack_b4 (*(int4 *)(_stk+12))
#define iStack_b0 (*(int4 *)(_stk+16))
#define iStack_ac (*(int4 *)(_stk+20))
#define iStack_a8 (*(int4 *)(_stk+24))
#define iStack_a4 (*(int4 *)(_stk+28))
#define iStack_9c (*(int4 *)(_stk+36))
#define iStack_94 (*(int4 *)(_stk+44))
#define iStack_90 (*(int4 *)(_stk+48))
#define piStack_8c (*(int4 **)(_stk+52))
#define iStack_80 (*(int4 *)(_stk+64))
#define piStack_7c (*(int4 **)(_stk+68))
#define iStack_70 (*(int4 *)(_stk+80))
#define piStack_6c (*(int4 **)(_stk+84))
#define iStack_60 (*(int4 *)(_stk+96))
#define piStack_5c (*(int4 **)(_stk+100))
#define iStack_50 (*(int4 *)(_stk+112))
#define piStack_4c (*(int4 **)(_stk+116))
#define aiStack_40 (*(int4 (*) [4])(_stk+128))
#define aiStack_30 (*(int4 (*) [4])(_stk+144))
#define aiStack_20 (*(int4 (*) [5])(_stk+160))
#define xStack_c (*(xunknown4 *)(_stk+180))
#define xStack_8 (*(xunknown4 *)(_stk+184))
#define xStack_4 (*(xunknown4 *)(_stk+188))
void __thiscall PlanBounceOffShelf__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[192] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;


























  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x2e8))))((int4)(piVar3),(int4)(6));
    *(bool *)(a2 + 0x1b) = 0x32 < iVar4;
code_r0x005549dc:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2),(int4)(0x38));
    goto code_r0x00554a37;
  }
  switch(a2[0xe]) {
  case 0x38:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x350))))((int4)(piVar3))&0xff)!=0);
    if (!bVar1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      goto code_r0x00554a37;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
    *(xunknown1 *)((int4)piVar3 + 0x3d71) = 0;
    piVar3[0xf5e] = -1;
    *(xunknown1 *)((int4)piVar3 + 0x3d72) = 1;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
    piVar3[0xf60] = (-(uint4)(iVar4 == 1) & 0xfffffff5) + 0x39;
    iVar4 = Get_g_Case(&iStack_90);
    piVar5 = *(int4 **)(iVar4 + 0xc);
    iVar4 = *piVar3;
    xStack_4 = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x6b8))))((int4)(piVar3),(int4)(piVar5));
    xStack_4 = 0xffffffff;
    iStack_90 = A(0x5a76ac);
    if (piStack_8c != &iStack_90) {
      XDLink__Detach(&iStack_90);
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3bc))))((int4)(piVar3));
    break;
  case 0x39:
    iVar4 = Get_g_Case(&iStack_70);
    piVar5 = *(int4 **)(iVar4 + 0xc);
    xStack_4 = 1;
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
    iVar4 = *piVar5;
    xStack_4 = 0xffffffff;
    iVar10 = piVar5[1];
    iVar8 = piVar5[2];
    iStack_94 = piVar5[3];
    iStack_70 = A(0x5a76ac);
    if (piStack_6c != &iStack_70) {
      XDLink__Detach(&iStack_70);
    }
    iStack_9c = iVar10 + 0x14;
    iStack_94 = iStack_94 + -0x14;
    iVar10 = *piVar3;
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0xe8))))((int4)(piVar3),(int4)(10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar10 + 0xf8))))((int4)(piVar3),(int4)((int4)&iStack_b4),(int4)(iVar9));
    if ((((iVar4 + 0x14 <= iStack_b4) && (iStack_b4 < iVar8 + -0x14)) && (iStack_9c <= iStack_b0))
       && (iStack_b0 < iStack_94)) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (0x4b < iVar4) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(a2),(int4)(0x3c));
        goto code_r0x00554a37;
      }
    }
    if (5 < a2[0x10]) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
      goto code_r0x00554a37;
    }
    break;
  case 0x3c:
    iVar4 = *piVar3;
    iVar10 = 0x19;
    iStack_a4 = 0;
    iStack_a8 = 0;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    ProjectPoint(&iStack_a8,iVar4,iVar10);
    iVar4 = Get_g_Case(&iStack_50);
    piVar5 = *(int4 **)(iVar4 + 0xc);
    iVar4 = *piVar5;
    xStack_4 = 2;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x298))))((int4)(piVar5),(int4)(aiStack_40),(int4)(iStack_a8),(int4)(iStack_a4));
    xStack_4 = 0xffffffff;
    iStack_50 = A(0x5a76ac);
    if (piStack_4c != &iStack_50) {
      XDLink__Detach(&iStack_50);
    }
    iVar4 = Get_g_Case(&iStack_60);
    piVar5 = *(int4 **)(iVar4 + 0xc);
    iVar11 = 0;
    iVar9 = 0;
    iVar8 = 100;
    iVar4 = *piVar5;
    bVar1 = false;
    xStack_4 = 3;
    iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x2a4))))((int4)(piVar5),(int4)(aiStack_20),(int4)((int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 7) + 5),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(iVar8),(int4)(iVar9),(int4)(iVar11));
    xStack_4 = 0xffffffff;
    iStack_60 = A(0x5a76ac);
    if (piStack_5c != &iStack_60) {
      XDLink__Detach(&iStack_60);
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    if ((*(int4 *)(iVar4 + 4) == 0x2e) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x34c))))((int4)(piVar3))&0xff)!=0), !bVar1))
    {
      piStack_c0 = (int4 *)0x0;
      iStack_bc = 0;
      xStack_b8 = 0;
      piStack_c0 = (int4 *)sub_463ff0(0);
      iVar4 = *piVar3;
      xStack_4 = 4;
      iStack_b4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 900))))((int4)(piVar3),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_c0),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0))
      ;
      bVar1 = false;
      iStack_ac = 0;
      if (0 < iStack_b4) {
        iVar4 = 0;
        do {
          if (bVar1) break;
          if ((piStack_c0[iVar4 + 3] != 0) &&
             (iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
             (int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100) < 0x5a)) {
            if (*(int4 **)(piStack_c0[iVar4 + 3] + 0x3b64) == (int4 *)0x0) {
              iVar10 = 0;
            }
            else {
              iVar10 = RTDynamicCast(*(int4 **)(piStack_c0[iVar4 + 3] + 0x3b64),0,A(0x63bf30),A(0x63bfb0),
                                     0);
            }
            iVar8 = Get_g_Case(&iStack_80);
            iVar8 = *(int4 *)(iVar8 + 0xc);
            (*(uint1*)((char*)&xStack_4+0)) = 5;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
            if ((iVar10 != iVar8) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x34c))))((int4)(piVar3))&0xff)!=0), bVar2)) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            (*(uint1*)((char*)&xStack_4+0)) = 4;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
            iStack_80 = A(0x5a76ac);
            if (piStack_7c != &iStack_80) {
              XDLink__Detach(&iStack_80);
            }
            if (bVar2) {
              Oberon__MoveAlpoToHere((int4 *)A(0x66a810),(int4 *)piStack_c0[iVar4 + 3],-1);
              iVar10 = rand2(0x23,0x32);
              iVar8 = rand2(-0x32,-0x23);
              iVar10 = PickFrom2(iVar8,iVar10);
              iVar8 = rand2(0x23,0x32);
              iVar9 = rand2(-0x32,-0x23);
              iVar8 = PickFrom2(iVar9,iVar8);
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piStack_c0[iVar4 + 3] + 0x298))))((int4)((int4 *)piStack_c0[iVar4 + 3]),(int4)(aiStack_30),(int4)(iVar10),(int4)(iVar8));
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_c0[iVar4 + 3] + 0x274))))((int4)((int4 *)piStack_c0[iVar4 + 3]),(int4)(piVar3));
              bVar1 = true;
            }
          }
          iStack_ac = iStack_ac + 1;
          iVar4 = iVar4 + 4;
        } while (iStack_ac < iStack_b4);
      }
      xStack_4 = 0xffffffff;
      if (iStack_bc != 0) {
        iVar4 = iStack_bc;
        piVar5 = piStack_c0;
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(0));
          piVar5 = piVar5 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (piStack_c0 != (int4 *)0x0) {
        PetzDelete(piStack_c0);
        piStack_c0 = (int4 *)0x0;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x84))))((int4)(piVar3),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0xbc))))((int4)(piVar3));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    if ((iVar4 < 1) || (0x4a < iVar4)) {
      if ((iVar4 < 0) && (-0x4b < iVar4)) {
        iVar10 = -0x5a;
        iVar4 = -100;
        goto code_r0x00554957;
      }
    }
    else {
      iVar10 = 100;
      iVar4 = 0x5a;
code_r0x00554957:
      iVar4 = rand2(iVar4,iVar10);
      Fudger__SetFudgerNow(piVar3 + 0x78,iVar4);
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6e0))))((int4)(piVar3),(int4)(0x3e),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x3e:
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x50) goto code_r0x005549dc;
    break;
  case 0x40:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    iStack_b4 = *piVar3;
    piVar5 = *(int4 **)(iVar4 + 0x14);
    bVar2 = false;
    bVar1 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iStack_b4 + 0x8a8))))((int4)(piVar3),(int4)(piVar5),(int4)(piVar7),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar2)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    goto code_r0x00554a37;
  }
  if (a2[1] == 8) {
    uVar6 = a2[0xe] & 0x80000003;
    if ((int4)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    if (uVar6 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)((int4)a2));
    }
    else if (uVar6 == 3) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
    }
  }
code_r0x00554a37:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piStack_c0
#undef iStack_bc
#undef xStack_b8
#undef iStack_b4
#undef iStack_b0
#undef iStack_ac
#undef iStack_a8
#undef iStack_a4
#undef iStack_9c
#undef iStack_94
#undef iStack_90
#undef piStack_8c
#undef iStack_80
#undef piStack_7c
#undef iStack_70
#undef piStack_6c
#undef iStack_60
#undef piStack_5c
#undef iStack_50
#undef piStack_4c
#undef aiStack_40
#undef aiStack_30
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4
