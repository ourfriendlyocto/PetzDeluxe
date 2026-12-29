#include "petz.h"

/* 50ad10 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateCatMoment__ctor_50ad10(int4 *this);
int4 __thiscall StateCatMoment__ctor_50ad10(int4 *this)

{
  State__ctor_524a40(this,0x33,0x44454620);
  *this = A(0x5be198);
  return (int4)this;
}

/* 50ad30 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatMoment__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateCatMoment__Clone(int4 *this)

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
    *this_00 = A(0x5be198);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 50ad90 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatMoment__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatMoment__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5be198);
  return (int4)this;
}

/* 50adb0 */
extern void __thiscall Fudger__Reset(int4 *this);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateCatMoment__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateCatMoment__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  code *pcVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pcVar1 = pcRam005a73a8;
  if (a2 != false) {
    piVar3[0x12da] = 0;
    *(xunknown1 *)(piVar3 + 0x12db) = 0;
    *(xunknown1 *)(piVar3 + 0xfa8) = 1;
    piVar3[0xfa3] = 0;
    piVar3[0xfa4] = 1;
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar3[0xfa5] = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 3) + 1;
    iVar4 = Get_ShlGlobals();
    iVar4 = *(int4 *)(iVar4 + 0x2b4) - *(int4 *)(iVar4 + 0x2ac);
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = Get_ShlGlobals();
    piVar3[0x12de] =
         *(int4 *)(iVar6 + 0x2ac) + (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)iVar4);
    iVar4 = Get_ShlGlobals();
    iVar4 = *(int4 *)(iVar4 + 0x2b8) - *(int4 *)(iVar4 + 0x2b0);
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = Get_ShlGlobals();
    piVar3[0x12df] =
         *(int4 *)(iVar6 + 0x2b0) + (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)iVar4);
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar5 = piVar3[0x12df];
    piVar3[0x12e0] = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 0x5a) + piVar3[0x12de];
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar4 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 0x5a) + iVar5;
    piVar3[0x12e1] = iVar4;
    if (piVar3[0x12de] == piVar3[0x12e0]) {
      piVar3[0x12e0] = piVar3[0x12e0] + 1;
    }
    if (iVar5 == iVar4) {
      piVar3[0x12e1] = iVar4 + 1;
    }
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x600))))((int4)(piVar3));
    Fudger__SetAimTarget(piVar3 + 0x15e,0);
    Fudger__Reset(piVar3 + 0x15e);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3ac))))((int4)(piVar3));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4a0))))((int4)(piVar3),(int4)((int4 *)&a1))&0xff)!=0);
  if (!bVar2) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x4e8))))((int4)(piVar3))&0xff)!=0);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x5c))))((int4)((int4 *)piVar3[0xf54]),(int4)(3));
      return;
    }
    if (piVar3[0xfa3] == 0) {
      piVar3[0x12da] = piVar3[0x12da] + 1;
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar3[0xfa3] = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 0x28) + 9;
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x4b) {
        iVar4 = piVar3[0x12e0] - piVar3[0x12de];
        if (iVar4 == 0) {
          iVar4 = 1;
        }
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar6 = piVar3[0x12e1] - piVar3[0x12df];
        piVar3[0xf31] = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)iVar4) + piVar3[0x12de];
        if (iVar6 == 0) {
          iVar6 = 1;
        }
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        piVar3[0xf32] = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % (int8)iVar6) + piVar3[0x12df];
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3ac))))((int4)(piVar3));
        Fudger__SetAimRate(piVar3 + 0x102,0x9c4);
        Fudger__SetAimRate(piVar3 + 0x130,0x9c4);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0xc4))))((int4)(piVar3),(int4)(piVar3 + 0xf31),(int4)(0));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3b0))))((int4)(piVar3));
      }
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x46) {
        Fudger__SetAimRate(piVar3 + 0x15e,2000);
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        Fudger__SetAimTarget(piVar3 + 0x15e,(int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 0x14) + -10)
        ;
      }
      if (5 < piVar3[0x12da]) {
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x28) {
          piVar3[0xfa4] = (-(uint4)(piVar3[0xfa4] != 2) & 0xffffffe7) + 0x1b;
        }
      }
    }
    else {
      piVar3[0xfa3] = piVar3[0xfa3] + -1;
    }
    if (((uint4)a1 & 1) != 0) {
      if ((char)piVar3[0x12db] != '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x5c))))((int4)((int4 *)piVar3[0xf54]),(int4)(3));
        return;
      }
      if (piVar3[0xfa5] < piVar3[0x12da]) {
        iVar4 = 0x19;
        if (4 < piVar3[0x12da]) {
          iVar4 = 0x5a;
        }
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < iVar4) {
          *(xunknown1 *)(piVar3 + 0x12db) = 1;
        }
      }
      if ((char)piVar3[0x12db] == ((char)0x01)) {
        iVar4 = 1;
      }
      else {
        iVar4 = piVar3[0xfa4];
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(iVar4));
      ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4a0))))((int4)(piVar3),(int4)((int4 *)&a1))&0xff)!=0);
    }
  }
  return;
}
#undef pcRam005a73a8
