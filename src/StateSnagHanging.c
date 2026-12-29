#include "petz.h"

/* 4f7510 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateSnagHanging__ctor_4f7510(int4 *this);
int4 __thiscall StateSnagHanging__ctor_4f7510(int4 *this)

{
  State__ctor_524a40(this,0x22,0x44454620);
  *this = A(0x5bdd90);
  return (int4)this;
}

/* 4f7530 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSnagHanging__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateSnagHanging__Clone(int4 *this)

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
    *this_00 = A(0x5bdd90);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f7590 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSnagHanging__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSnagHanging__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdd90);
  return (int4)this;
}

/* 4f75b0 */
extern int4 __thiscall sub_52e620(int4 *this, int4 a1);
extern int4 __thiscall sub_52e6c0(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define auStack_c (*(uint1 (*) [4])(_stk+0))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+4))
void __thiscall StateSnagHanging__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[12] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  unkbyte3 in_stack_00000009=0;
  int4 iVar7;
  bool *a1_00;


  
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x90))))((int4)((int4)piVar4),(int4)(0x40000010),(int4)((int4)*(int2 *)(piVar4[0x12c7] + 0x3694)),(int4)(0x40000063));
    *(xunknown1 *)(piVar4 + 0x85) = 0;
    iVar7 = A(0x5bdd48);
    iVar5 = Get_ShlGlobals();
    sub_52e620(*(int4 **)(iVar5 + 0x2cc),iVar7);
  }
  if (a3 != false) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x90))))((int4)((int4)piVar4),(int4)(0x40000062),(int4)(0x40000063));
    piVar4[0xd6] = 0;
    piVar4[0xa8] = 0;
    Fudger__SetDriftTarget(piVar4 + 0x78,0);
    a1_00 = &a2;
    *(xunknown1 *)(piVar4 + 0x85) = 1;
    _a2 = 0x3f800000;
    iVar5 = Get_ShlGlobals();
    sub_52e620(*(int4 **)(iVar5 + 0x2cc),(int4)a1_00);
    iVar5 = Get_ShlGlobals();
    sub_52e6c0(*(int4 **)(iVar5 + 0x2cc));
    if ((char)piVar4[0x125b] == '\0') {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x620))))((int4)(piVar4),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4a0))))((int4)(piVar4),(int4)((int4 *)auStack_c))&0xff)!=0);
  if (bVar2) {
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x358))))((int4)(piVar4),(int4)((int4 *)piVar4[0x12c7]))&0xff)!=0);
  a2 = bVar2;
  _a2 = CONCAT31(in_stack_00000009,bVar2);
  iVar5 = Get_ShlGlobals();
  cVar1 = *(char *)(iVar5 + 0x2da);
  piVar6 = (int4 *)Get_g_CursorSprite();
  iVar5 = Get_ShlGlobals();
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x34))))((int4)(piVar6),(int4)((int4)axStack_8));
  if ((((*piVar6 < *(int4 *)(iVar5 + 0x2ac)) || (*(int4 *)(iVar5 + 0x2b4) <= *piVar6)) ||
      (piVar6[1] < *(int4 *)(iVar5 + 0x2b0))) || (*(int4 *)(iVar5 + 0x2b8) <= piVar6[1])) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  iVar5 = *piVar4;
  bVar2 = !bVar2;
  a3 = bVar2;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x18c))))((int4)(piVar4),(int4)(1));
  if (iVar5 == 0) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0xe8))))((int4)(piVar4),(int4)(0x14));
  }
  else {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0xe8))))((int4)(piVar4),(int4)(3));
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x38c))))((int4)(piVar4),(int4)((int4 *)piVar4[0x12c7]),(int4)(iVar5),(int4)(0x1e))&0xff)!=0);
  if (((!bVar3) && (a2 == false)) && ((cVar1 != '\0' && (!bVar2)))) {
    if ((auStack_c[0] & 1) != 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 10) {
        iVar5 = Get_g_CursorSprite();
        piVar6 = (int4 *)piVar4[0xf54];
        if (piVar4[0x12c7] == iVar5) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x5c))))((int4)(piVar6),(int4)(3));
          return;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x5c))))((int4)(piVar6),(int4)(4));
        return;
      }
      iVar5 = rand2(-5,5);
      Fudger__SetDriftTarget(piVar4 + 0x78,iVar5);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8b8))))((int4)(piVar4),(int4)(0x91));
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4a0))))((int4)(piVar4),(int4)((int4 *)auStack_c))&0xff)!=0);
      if (bVar2) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x4a4))))((int4)(piVar4));
    return;
  }
  bVar2 = true;
  if ((((int4 *)piVar4[0x12c7] == (int4 *)0x0) ||
      (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x32c))))((int4)(piVar4),(int4)((int4 *)piVar4[0x12c7]))&0xff)!=0), bVar3)) ||
     (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0x12c7] + 0x18c))))((int4)((int4 *)piVar4[0x12c7]),(int4)(8)), iVar7 == 100
     )) {
    bVar2 = false;
  }
  if (((a2 == false) && (a3 == false)) && (bVar2)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x394))))((int4)(piVar4),(int4)((int4 *)piVar4[0x12c7]),(int4)(iVar5),(int4)(0),(int4)(-1),(int4)((int4 *)0x0),(int4)(((int4)(true)&0xff)!=0),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0x12c7] + 0x274))))((int4)((int4 *)piVar4[0x12c7]),(int4)(piVar4));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x84))))((int4)(piVar4),(int4)(2),(int4)(5));
  if ((char)piVar4[0x125b] != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x620))))((int4)(piVar4),(int4)(((int4)(true)&0xff)!=0));
    return;
  }
  if ((a2 != false) || (iVar5 = 3, a3 != false)) {
    iVar5 = 4;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x5c))))((int4)((int4 *)piVar4[0xf54]),(int4)(iVar5));
  return;
}
#undef a2
#undef _a2
#undef auStack_c
#undef axStack_8
