#include "petz.h"

/* 55df10 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651138 (*(char **)A(0x651138))
int4 __thiscall sub_55df10(int4 *this);
int4 __thiscall sub_55df10(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651138,0x44454620);
  *this = A(0x5becf8);
  return (int4)this;
}
#undef pcRam00651138

/* 55df30 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall sub_55df30(int4 *this, int4 a1);
int4 __thiscall sub_55df30(int4 *this, int4 a1)

{
  Plan__ctor(this,(int4 *)a1);
  *this = A(0x5becf8);
  return (int4)this;
}

/* 55df50 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __stdcall sub_55df50(int4 a1, int4 a2);
#define axStack_20 (*(xunknown1 (*) [8])(_stk+0))
#define axStack_18 (*(xunknown1 (*) [8])(_stk+8))
#define axStack_10 (*(xunknown1 (*) [8])(_stk+16))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+24))
int4 __stdcall sub_55df50(int4 a1, int4 a2)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  uint4 uVar7;
  bool bVar8;
  bool bVar9;




  
  piVar1 = (int4 *)RTDynamicCast((int4 *)a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = *(int4 *)(a2 + 4);
  if (*(int4 *)(a2 + 0x34) == 0) {
    *(xunknown4 *)(a2 + 0x58) = 0;
    *(xunknown4 *)(a2 + 0x34) = 1;
  }
  switch(*(xunknown4 *)(a2 + 0x38)) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
    piVar1[0xf5a] = 0x40;
    piVar1[0xf57] = piVar1[0xf81] / 2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6b8))))((int4)(piVar1),(int4)(*(int4 **)(a2 + 0x14)));
    break;
  case 2:
    pxVar3 = (xunknown4 *)
             ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)((int4)axStack_20),(int4)(*(int4 *)(a2 + 0x14)));
    *(xunknown4 *)(a2 + 0x70) = *pxVar3;
    *(xunknown4 *)(a2 + 0x74) = pxVar3[1];
    break;
  case 4:
    *(xunknown4 *)(a2 + 0x4c) = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x3ac))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x68c))))((int4)(piVar1),(int4)(*(int4 **)(a2 + 0x14)));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x744))))((int4)(piVar1));
    Fudger__SetFudgerNow(piVar1 + 0x832,100);
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)(piVar1));
    if (iVar6 < 1) {
      iVar6 = rand2(-10,10);
      piVar1[0xf20] = iVar6 + -0x40;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xe8))))((int4)(piVar1),(int4)(0x16));
    }
    else {
      iVar6 = rand2(-10,10);
      piVar1[0xf20] = iVar6 + 0x40;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xe8))))((int4)(piVar1),(int4)(10));
    }
    piVar1[0xf2c] = iVar6;
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)((int4)axStack_18),(int4)(*(int4 *)(a2 + 0x14)));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0x12bb] + 0x38))))((int4)((int4 *)piVar1[0x12bb]),(int4)((int4)axStack_10),(int4)(*piVar4),(int4)(piVar4[1] + 0x19));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x654))))((int4)(piVar1),(int4)((int4 *)piVar1[0x12bb]),(int4)(-1));
    break;
  case 5:
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)((int4)axStack_8),(int4)(*(int4 *)(a2 + 0x14)));
    if ((*(int4 *)(a2 + 0x70) != *piVar4) || (*(int4 *)(a2 + 0x74) != piVar4[1])) {
      if ((*(int4 *)(a2 + 0x58) < 3) &&
         (iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x45 < (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100))
         ) {
        *(int4 *)(a2 + 0x58) = *(int4 *)(a2 + 0x58) + 1;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0));
        return iVar2;
      }
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)((int4 *)a2),(int4)(0x10));
      return iVar2;
    }
    break;
  case 7:
    piVar1 = (int4 *)piVar1[0xf54];
    if (*(int4 *)(a2 + 0x40) < 0xb) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x68))))((int4)(piVar1),(int4)(a2),(int4)(4));
      return iVar2;
    }
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x58))))((int4)(piVar1));
    return iVar2;
  case 8:
    *(xunknown4 *)(a2 + 0x58) = 0;
    iVar6 = *(int4 *)(a2 + 0x14);
    piVar4 = piVar1 + 0xedf;
    if (piVar1[0xf20] == 0x40) {
      if (iVar6 != piVar1[0xee2]) {
        if ((int4 *)piVar1[0xee0] != piVar4) {
          XDLink__Detach(piVar4);
        }
        piVar1[0xee2] = iVar6;
        if (iVar6 == 0) goto code_r0x0055e274;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
      }
      if (iVar6 == 0) {
code_r0x0055e274:
        iVar6 = -1;
      }
      else {
        iVar6 = 2;
      }
    }
    else {
      if (iVar6 != piVar1[0xee2]) {
        if ((int4 *)piVar1[0xee0] != piVar4) {
          XDLink__Detach(piVar4);
        }
        piVar1[0xee2] = iVar6;
        if (iVar6 == 0) goto code_r0x0055e274;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
      }
      if (iVar6 == 0) goto code_r0x0055e274;
      iVar6 = 1;
    }
    piVar1[0xee3] = iVar6;
    *(xunknown1 *)(piVar1 + 0xede) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x6e0))))((int4)(piVar1),(int4)(0x20e),(int4)(((int4)(false)&0xff)!=0),(int4)(*(int4 **)(a2 + 0x14)),(int4)(*(int4 **)(a2 + 0x24)),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 9:
    iVar6 = *(int4 *)(a2 + 0x58) + 1;
    *(int4 *)(a2 + 0x58) = iVar6;
    if (2 < iVar6) {
      iVar6 = *(int4 *)(a2 + 0x14);
      piVar4 = piVar1 + 0xedf;
      if (piVar1[0xf20] == 0x40) {
        if (iVar6 != piVar1[0xee2]) {
          if ((int4 *)piVar1[0xee0] != piVar4) {
            ((int4 *)piVar1[0xee0])[2] = piVar1[0xee1];
            *(int4 *)(piVar1[0xee1] + 4) = piVar1[0xee0];
            piVar1[0xee1] = (int4)piVar4;
            piVar1[0xee0] = (int4)piVar4;
          }
          piVar1[0xee2] = iVar6;
          if (iVar6 == 0) goto code_r0x0055e380;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6))
          ;
        }
        if (iVar6 == 0) {
code_r0x0055e380:
          *(xunknown1 *)(piVar1 + 0xede) = 1;
          piVar1[0xee3] = -1;
        }
        else {
          piVar1[0xee3] = 1;
          *(xunknown1 *)(piVar1 + 0xede) = 1;
        }
      }
      else {
        if (iVar6 != piVar1[0xee2]) {
          if ((int4 *)piVar1[0xee0] != piVar4) {
            ((int4 *)piVar1[0xee0])[2] = piVar1[0xee1];
            *(int4 *)(piVar1[0xee1] + 4) = piVar1[0xee0];
            piVar1[0xee1] = (int4)piVar4;
            piVar1[0xee0] = (int4)piVar4;
          }
          piVar1[0xee2] = iVar6;
          if (iVar6 == 0) goto code_r0x0055e380;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6))
          ;
        }
        if (iVar6 == 0) goto code_r0x0055e380;
        *(xunknown1 *)(piVar1 + 0xede) = 1;
        piVar1[0xee3] = 2;
      }
    }
    break;
  case 0xc:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
    piVar4 = *(int4 **)(iVar2 + 0x14);
    iVar2 = *piVar1;
    bVar9 = false;
    bVar8 = true;
    piVar5 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8a8))))((int4)(piVar1),(int4)(piVar4),(int4)(piVar5),(int4)(((int4)(bVar8)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
    return iVar2;
  case 0x10:
    goto code_r0x0055e3d4;
  }
  iVar6 = *(int4 *)(a2 + 4);
  if (iVar2 == iVar6) {
    uVar7 = *(uint4 *)(a2 + 0x38) & 0x80000003;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar7 != 1) ||
       (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x330))))((int4)(piVar1),(int4)(*(int4 *)(a2 + 0x14))), (char)iVar2 != '\0')) {
      uVar7 = *(uint4 *)(a2 + 0x38) & 0x80000003;
      if ((int4)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
      if (uVar7 == 2) {
        *(xunknown4 *)(a2 + 0x34) = 5;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)((int4 *)a2));
        return iVar2;
      }
      if (uVar7 != 3) {
        return uVar7;
      }
    }
code_r0x0055e3d4:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
  }
  return iVar6;
}
#undef axStack_20
#undef axStack_18
#undef axStack_10
#undef axStack_8
