#include "petz.h"

/* 5781a0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateSucklingStand__ctor_5781a0(int4 *this);
int4 __thiscall StateSucklingStand__ctor_5781a0(int4 *this)

{
  State__ctor_524a40(this,0x43,0x44454620);
  *this = A(0x5bf6b4);
  return (int4)this;
}

/* 5781c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSucklingStand__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateSucklingStand__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5bf6b4);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 578220 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSucklingStand__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSucklingStand__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf6b4);
  return (int4)this;
}

/* 578240 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall Fudger__Reset(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XBallz__ShowOrHideBall(int4 *this, int4 a1, bool a2);
extern void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateSucklingStand__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateSucklingStand__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  code *pcVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    sub_481e80(this_00 + 0x12a0,this_00[0x12c7]);
    bVar2 = false;
    *(int4 **)(this_00[0x12a3] + 0x3ca0) = this_00;
    *(xunknown4 *)(this_00[0x12a3] + 0x3ca4) = 3;
    piVar4 = (int4 *)this_00[0xc20];
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x13));
    XBallz__ShowOrHideBall(piVar4,iVar3,bVar2);
    XBallz__ShowOrHideBall(*(int4 **)(this_00[0x12a3] + 0x3080),3,false);
    iVar3 = this_00[0x12a3];
    sub_481e80((int4 *)(iVar3 + 0x3b7c),(int4)this_00);
    *(uint4 *)(iVar3 + 0x3b8c) = (-(uint4)(this_00 != (int4 *)0x0) & 3) - 1;
    iVar3 = *this_00;
    piVar4 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x6c0))))((int4)(this_00),(int4)(piVar4));
    this_00[0x12da] = 0;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
    iVar3 = (-(uint4)bVar2 & 0x97) + 0x118;
    this_00[0x12cc] = iVar3;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(iVar3));
  }
  if (a3 != false) {
    if (this_00[0x12a3] != 0) {
      *(xunknown4 *)(this_00[0x12a3] + 0x3ca0) = 0;
      *(xunknown4 *)(this_00[0x12a3] + 0x3ca4) = 0;
      iVar3 = this_00[0x12a3];
      sub_481e80((int4 *)(iVar3 + 0x3b7c),0);
      *(xunknown4 *)(iVar3 + 0x3b8c) = 0xffffffff;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_00[0xf40] + 0xc))))((int4)(this_00 + 0xf40));
    if (iVar3 != 0x44) {
      piVar4 = (int4 *)this_00[0x12a3];
      if (piVar4 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x2a8))))((int4)(piVar4),(int4)(5),(int4)(-1));
        XBallz__ShowOrHideBall(*(int4 **)(this_00[0x12a3] + 0x3080),3,true);
      }
      piVar4 = (int4 *)this_00[0xc20];
      bVar2 = true;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x13));
      XBallz__ShowOrHideBall(piVar4,iVar3,bVar2);
    }
    Fudger__Reset(this_00 + 0x15e);
    Fudger__Reset(this_00 + 0x18c);
    Fudger__Reset(this_00 + 0x1ba);
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3bc))))((int4)(this_00));
      return;
    }
    return;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12a3] + 0x308))))((int4)((int4 *)this_00[0x12a3]),(int4)((int4)this_00));
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
  if (((!bVar2) && (this_00[0x12cc] != 0x119)) &&
     ((0x4b < iVar3 || (iVar5 = rand2(0,200), iVar5 == 1)))) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(1),(int4)(5));
    Fudger__SetAimRate(this_00 + 0x78,100);
    iVar5 = Get_g_CursorSprite();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000061),(int4)((int4)*(int2 *)(iVar5 + 0x3694)),(int4)(this_00[0xf81]),(int4)(this_00[0xf82]),(int4)(3),(int4)(0x40000063));
    this_00[0x12cc] = 0x119;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x119));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000061),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(0x40000063));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12a3] + 0x2a8))))((int4)((int4 *)this_00[0x12a3]),(int4)(0),(int4)(-1));
  }
  if ((100 < iVar3) ||
     ((((iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar3 == 1 ||
        (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) == 0)) ||
       (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0), bVar2)) &&
      (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x330))))((int4)(this_00),(int4)((int4 *)this_00[0x12a3]))&0xff)!=0), !bVar2)))) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x330))))((int4)(this_00),(int4)((int4 *)this_00[0x12a3]))&0xff)!=0);
  if (((!bVar2) && (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar3 == 0)) &&
     ((iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) != 0 &&
      (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0), !bVar2)))) {
    iVar3 = *this_00;
    piVar4 = (int4 *)this_00[0x12a3];
    iVar9 = 0;
    bVar2 = true;
    piVar8 = (int4 *)0x0;
    iVar7 = -1;
    iVar6 = 0;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(this_00),(int4)(0x13));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x394))))((int4)(this_00),(int4)(piVar4),(int4)(iVar5),(int4)(iVar6),(int4)(iVar7),(int4)(piVar8),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(iVar9));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(1),(int4)(5));
    PetSprite__NewState(this_00,0x44);
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar2) {
    return;
  }
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  if (this_00[0x12da] % 10 == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4d8))))((int4)(this_00),(int4)((int4 *)this_00[0x12a3]));
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(1));
  pcVar1 = pcRam005a73a8;
  if (0x5f < iVar3) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(0));
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) <
        (int4)(((0x1d < iVar3) - 1 & 0xfffffff1) + 0x14)) {
      bVar2 = true;
      goto code_r0x0057866c;
    }
  }
  bVar2 = false;
code_r0x0057866c:
  iVar3 = this_00[0x12da];
  this_00[0x12da] = iVar3 + 1;
  if ((bVar2) && (10 < iVar3 + 1)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
    return;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if (((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x14) ||
     (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0), bVar2)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3bc))))((int4)(this_00));
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b8))))((int4)(this_00));
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
  iVar3 = (-(uint4)bVar2 & 0x97) + 0x118;
  this_00[0x12cc] = iVar3;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(iVar3));
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  return;
}
#undef pcRam005a73a8
