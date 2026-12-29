#include "petz.h"

/* 515e60 */
void __thiscall PlanPickUpSprite__dtor(int4 *this);
void __thiscall PlanPickUpSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bee48);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515e70 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanPickUpSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPickUpSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanPickUpSprite__Clone(int4 *this)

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
  iVar1 = PlanPickUpSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 562920 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam0065118c (*(char **)A(0x65118c))
int4 __thiscall PlanPickUpSprite__ctor_562920(int4 *this);
int4 __thiscall PlanPickUpSprite__ctor_562920(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam0065118c,0x44454620);
  *this = A(0x5bee48);
  return (int4)this;
}
#undef pcRam0065118c

/* 562940 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPickUpSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPickUpSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bee48);
  return (int4)this;
}

/* 562960 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanPickUpSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define axStack_24 (*(xunknown1 (*) [8])(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define piStack_14 (*(int4 **)(_stk+24))
#define piStack_10 (*(int4 **)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall PlanPickUpSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    *(xunknown1 *)(a2 + 0x1b) = 0;
  }
  switch(a2[0xe]) {
  case 0:
    iVar7 = a2[5];
    iVar6 = Get_EmptySprite();
    if (iVar7 == iVar6) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      goto code_r0x0056340e;
    }
    if (*(int4 *)(iVar7 + 0x367c) != 0) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(1));
      if (iVar7 == 1) {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x72c))))((int4)(piVar2),(int4)(piVar2),(int4)(8));
        iVar6 = PetzInfo__GetJuvenileAge();
        if (iVar6 <= iVar7) {
          iVar7 = *(int4 *)(a2[5] + 0x367c);
          piVar3 = a2 + 0x30;
          if (iVar7 != a2[0x33]) {
            if ((int4 *)a2[0x31] != piVar3) {
              ((int4 *)a2[0x31])[2] = a2[0x32];
              *(int4 *)(a2[0x32] + 4) = a2[0x31];
              a2[0x32] = (int4)piVar3;
              a2[0x31] = (int4)piVar3;
            }
            a2[0x33] = iVar7;
            if (iVar7 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(iVar7));
            }
          }
          if (*(char *)(a2[0x33] + 0x28) != '\0') {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x24));
            goto code_r0x0056340e;
          }
          goto code_r0x00562a8c;
        }
      }
code_r0x00562ddd:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      goto code_r0x0056340e;
    }
code_r0x00562a8c:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x36c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((bVar1) &&
       (iVar7 = piVar2[0xcc4], iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(3)), iVar7 == iVar6))
    goto code_r0x00562ab4;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x36c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((bVar1) &&
       (iVar7 = piVar2[0xcc4], iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(0x14)), iVar7 == iVar6))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x14));
      goto code_r0x0056340e;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x3a0))))((int4)(piVar2),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(piVar2 + 0xf5c) = (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 10;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x310))))((int4)(piVar2));
    if ((char)iVar7 != '\0') {
      piVar2[0xf60] = 0;
    }
    if (a2[0xb] == 0) {
      piVar2[0xf61] = 1;
    }
    piVar2[0xf69] = 1;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x39c))))((int4)(piVar2));
    if (((char)iVar7 == '\0') &&
       (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5])), iVar7 != 0)) {
      piVar2[0xf5a] = 0x20;
    }
    if (((char)a2[0x1b] != '\0') && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x350))))((int4)(piVar2))&0xff)!=0), bVar1)) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x354))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
      bVar9 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x354))))((int4)(piVar2),(int4)(piVar2),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
      if (bVar9 != bVar1) {
        *(xunknown1 *)(piVar2 + 0xf5d) = 1;
      }
    }
    iVar7 = *piVar2;
    piVar2[0xf5b] = 2;
    piVar3 = (int4 *)a2[5];
    goto code_r0x00562be1;
  case 1:
    if (((char)piVar2[0xf62] == ((char)0x01)) &&
       (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x324))))((int4)(piVar2),(int4)(a2[5])), iVar7 == 0)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
      goto code_r0x0056340e;
    }
    break;
  case 2:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x39c))))((int4)(piVar2));
    if ((((char)iVar4 == '\0') &&
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5])), iVar4 != 0)) &&
       (piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5])), piVar3 != piVar2)) {
      a2[0x16] = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x18));
    }
    else {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x324))))((int4)(piVar2),(int4)(a2[5]));
      if (iVar4 < 6) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(8));
      }
      else {
        iVar4 = *(int4 *)piVar2[0xf54];
        iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x398))))((int4)(piVar2));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)((-(uint4)((char)iVar7 != '\0') & 8) + 8));
      }
    }
    goto code_r0x0056340e;
  case 4:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    *(xunknown1 *)(piVar2 + 0xf1d) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x64c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 6:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x1c));
    goto code_r0x0056340e;
  case 7:
    goto code_r0x00562dba;
  case 8:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    piVar2[0xf1b] = 0x4a;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(-1));
    break;
  case 0xb:
    *(xunknown1 *)(a2 + 0x1b) = 1;
    goto code_r0x00562dba;
  case 0xc:
    iVar7 = Get_EmptySprite();
    if (a2[5] == iVar7) goto code_r0x00562ddd;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x748))))((int4)(piVar2));
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    piVar2[0xf2f] = a2[10];
    iVar7 = a2[5];
    xStack_4 = 0;
    piStack_10 = (int4 *)0x0;
    iStack_1c = A(0x5b57ec);
    sub_481e80(&iStack_1c,iVar7);
    iVar7 = a2[0xb];
    xStack_4 = 1;
    if (iVar7 == 1) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0xc))))((int4)((int4 *)a2[5]));
      if ((char)iVar7 != '\0') {
        a2[0xb] = 0;
      }
      if (a2[0xb] != 1) goto code_r0x00562f12;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      if (a2[5] == *(int4 *)(iVar7 + 0x14)) {
        iVar7 = Get_EmptySprite();
        iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
        piVar3 = (int4 *)(iVar6 + 8);
        if (iVar7 != *(int4 *)(iVar6 + 0x14)) {
          if (*(int4 **)(iVar6 + 0xc) != piVar3) {
            (*(int4 **)(iVar6 + 0xc))[2] = *(int4 *)(iVar6 + 0x10);
            *(xunknown4 *)(*(int4 *)(iVar6 + 0x10) + 4) = *(xunknown4 *)(iVar6 + 0xc);
            *(int4 **)(iVar6 + 0x10) = piVar3;
            *(int4 **)(iVar6 + 0xc) = piVar3;
          }
          *(int4 *)(iVar6 + 0x14) = iVar7;
          if (iVar7 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
          }
        }
      }
      iVar7 = Get_EmptySprite();
      piVar3 = a2 + 2;
      if (iVar7 != a2[5]) {
        if ((int4 *)a2[3] != piVar3) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar3;
          a2[3] = (int4)piVar3;
        }
        a2[5] = iVar7;
        if (iVar7 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7))
          ;
        }
      }
    }
    else {
code_r0x00562f12:
      a2[0x13] = 0;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6d0))))((int4)(piVar2),(int4)(piStack_10),(int4)(0x4c),(int4)((int4 *)0x0),(int4)(((int4)(a2[0xb] != 0)&0xff)!=0));
    xStack_4 = 0xffffffff;
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
    }
    break;
  case 0xe:
  case 0x16:
code_r0x00562ab4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x1c));
    goto code_r0x0056340e;
  case 0x10:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6e8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 0x13:
    *(xunknown1 *)(a2 + 0x1b) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
    goto code_r0x0056340e;
  case 0x14:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x748))))((int4)(piVar2));
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    piVar2[0xf2f] = a2[10];
    piVar3 = (int4 *)a2[5];
    xStack_4 = 2;
    piStack_10 = (int4 *)0x0;
    iStack_1c = A(0x5b57ec);
    if (piVar3 != (int4 *)0x0) {
      piStack_10 = piVar3;
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_1c),(int4)(*(int4 *)(piVar3[0x4c] + 4) + 0x130 + (int4)piVar3));
    }
    iVar7 = a2[0xb];
    xStack_4 = 3;
    if (iVar7 == 1) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2[5] + 0xc))))((int4)((int4 *)a2[5]));
      if ((char)iVar7 != '\0') {
        a2[0xb] = 0;
      }
      if (a2[0xb] != 1) goto code_r0x005630dd;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      if (a2[5] == *(int4 *)(iVar7 + 0x14)) {
        iVar7 = Get_EmptySprite();
        iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
        piVar3 = (int4 *)(iVar6 + 8);
        if (iVar7 != *(int4 *)(iVar6 + 0x14)) {
          if (*(int4 **)(iVar6 + 0xc) != piVar3) {
            (*(int4 **)(iVar6 + 0xc))[2] = *(int4 *)(iVar6 + 0x10);
            *(xunknown4 *)(*(int4 *)(iVar6 + 0x10) + 4) = *(xunknown4 *)(iVar6 + 0xc);
            *(int4 **)(iVar6 + 0x10) = piVar3;
            *(int4 **)(iVar6 + 0xc) = piVar3;
          }
          *(int4 *)(iVar6 + 0x14) = iVar7;
          if (iVar7 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
          }
        }
      }
      iVar7 = Get_EmptySprite();
      piVar3 = a2 + 2;
      if (iVar7 != a2[5]) {
        if ((int4 *)a2[3] != piVar3) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar3;
          a2[3] = (int4)piVar3;
        }
        a2[5] = iVar7;
        if (iVar7 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7))
          ;
        }
      }
    }
    else {
code_r0x005630dd:
      a2[0x13] = 0;
    }
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(1));
    piVar3 = piStack_10;
    if (iVar7 == 1) {
      iVar7 = *piVar2;
      bVar9 = a2[0xb] != 0;
      piVar5 = (int4 *)0x0;
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x8d8))))((int4)(piVar2),(int4)(piVar2[0xc0b]))&0xff)!=0);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x6d0))))((int4)(piVar2),(int4)(piVar3),(int4)(bVar1 + 0x5a),(int4)(piVar5),(int4)(((int4)(bVar9)&0xff)!=0));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6d0))))((int4)(piVar2),(int4)(piStack_10),(int4)(0x5a),(int4)((int4 *)0x0),(int4)(((int4)(a2[0xb] != 0)&0xff)!=0));
    }
    xStack_4 = 0xffffffff;
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
    }
    break;
  case 0x18:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6e0))))((int4)(piVar2),(int4)(0x262),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)a2[5]),(int4)((int4 *)a2[9]),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x19:
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    if ((iVar7 == 0) ||
       (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x314))))((int4)(piVar2),(int4)(a2[5])), piVar2[0xf81] * 2 < iVar7)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
      goto code_r0x0056340e;
    }
    a2[0x16] = a2[0x16] + 1;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x410))))((int4)(piVar2),(int4)(2),(int4)(8),(int4)(2));
    if (iVar7 * 0x14 < a2[0x16]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      goto code_r0x0056340e;
    }
    break;
  case 0x1a:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x18));
    goto code_r0x0056340e;
  case 0x1c:
    goto code_r0x00562c47;
  case 0x24:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x318))))((int4)(piVar2),(int4)((int4)&iStack_2c),(int4)(a2[5]));
    iStack_2c = iStack_2c + -0x19;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_2c));
    piVar3 = (int4 *)piVar2[0x12bb];
    iStack_28 = iVar7 + 5;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x38))))((int4)(piVar3),(int4)((int4)axStack_24),(int4)(iStack_2c),(int4)(iStack_28));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar3 = piVar2 + 0xf76;
    piVar2[0xf58] = 100;
    piVar2[0xf59] = -100;
    iVar7 = a2[5];
    if (iVar7 != piVar2[0xf79]) {
      if ((int4 *)piVar2[0xf77] != piVar3) {
        ((int4 *)piVar2[0xf77])[2] = piVar2[0xf78];
        *(int4 *)(piVar2[0xf78] + 4) = piVar2[0xf77];
        piVar2[0xf78] = (int4)piVar3;
        piVar2[0xf77] = (int4)piVar3;
      }
      piVar2[0xf79] = iVar7;
      if (iVar7 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(iVar7 + 0x130 + *(int4 *)(*(int4 *)(iVar7 + 0x130) + 4)));
      }
    }
    iVar7 = *piVar2;
    piVar3 = (int4 *)piVar2[0x12bb];
code_r0x00562be1:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x6b8))))((int4)(piVar2),(int4)(piVar3));
    break;
  case 0x28:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0xe8))))((int4)(piVar2),(int4)(6));
    piVar2[0xf2c] = iVar7;
    piVar2[0xf20] = 0x80;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)piVar2[0x12bb]),(int4)(-1));
    break;
  case 0x2b:
    piVar2 = (int4 *)piVar2[0xf54];
    if (a2[0x10] < 0xb) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(0x28));
      goto code_r0x0056340e;
    }
    goto code_r0x00563409;
  case 0x2c:
    a2[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6b0))))((int4)(piVar2),(int4)(a2 + 0x30),(int4)((int4 *)a2[5]));
    break;
  case 0x30:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar3 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar2;
    bVar9 = false;
    bVar1 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar2),(int4)(piVar3),(int4)(piVar5),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x0056340e;
  }
  if (iVar4 != a2[1]) goto code_r0x0056340e;
  uVar8 = a2[0xe] & 0x80000003;
  if ((int4)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar8 == 1) && ((int4 *)a2[5] != (int4 *)0x0)) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    if (piVar3 == piVar2) {
      if ((a2[0xe] < 0x10) && (0x17 < a2[0xe])) {
code_r0x00562c47:
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
        piVar3 = *(int4 **)(iVar4 + 0x14);
        iVar4 = *piVar2;
        bVar9 = false;
        bVar1 = true;
        piVar5 = (int4 *)Get_EmptySprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar2),(int4)(piVar3),(int4)(piVar5),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
        goto code_r0x0056340e;
      }
      goto code_r0x005633d5;
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((!bVar1) &&
       ((piVar3 == (int4 *)0x0 ||
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x39c))))((int4)(piVar2)), (char)iVar4 == '\0'))))
    goto code_r0x005633d5;
  }
  else {
code_r0x005633d5:
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
      goto code_r0x0056340e;
    }
    if (uVar8 != 3) goto code_r0x0056340e;
  }
  piVar2 = (int4 *)piVar2[0xf54];
code_r0x00563409:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x58))))((int4)(piVar2));
code_r0x0056340e:
  *unaff_FS_OFFSET = xStack_c;
  return;
code_r0x00562dba:
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
  goto code_r0x0056340e;
}
#undef piRam0066a820
#undef iStack_2c
#undef iStack_28
#undef axStack_24
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
