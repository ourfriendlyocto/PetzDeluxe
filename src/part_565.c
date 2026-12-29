#include "petz.h"

/* 565600 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006511a8 (*(char **)A(0x6511a8))
int4 __thiscall sub_565600(int4 *this);
int4 __thiscall sub_565600(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006511a8,0x44454620);
  *this = A(0x5beeb8);
  return (int4)this;
}
#undef pcRam006511a8

/* 565620 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall sub_565620(int4 *this, int4 a1);
int4 __thiscall sub_565620(int4 *this, int4 a1)

{
  Plan__ctor(this,(int4 *)a1);
  *this = A(0x5beeb8);
  return (int4)this;
}

/* 565640 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __stdcall sub_565640(int4 a1, int4 a2);
int4 __stdcall sub_565640(int4 a1, int4 a2)

{
  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 *piVar6;
  bool bVar7;
  int4 *piVar8;
  bool bVar9;
  int4 iVar10;
  
  piVar2 = (int4 *)RTDynamicCast((int4 *)a1,0,A(0x649510),A(0x6477a0),1);
  pcVar1 = pcRam005a73a8;
  iVar4 = *(int4 *)(a2 + 4);
  if (*(int4 *)(a2 + 0x34) == 0) {
    *(xunknown4 *)(a2 + 0x34) = 1;
    iVar3 = rand2(5,0xc);
    *(int4 *)(a2 + 0x50) = iVar3;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3c0))))((int4)(piVar2));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if ((0x5f < iVar3) &&
       (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x46)) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4 *)a2),(int4)(8));
      return iVar4;
    }
  }
  uVar5 = *(uint4 *)(a2 + 0x38);
  *(int4 *)(a2 + 0x58) = *(int4 *)(a2 + 0x58) + -1;
  switch((int4)(uVar5)) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x6c4))))((int4)(piVar2));
    piVar8 = *(int4 **)(a2 + 0x24);
    piVar6 = *(int4 **)(a2 + 0x14);
    iVar10 = *piVar2;
    iVar3 = *(int4 *)(a2 + 0x28);
    break;
  default:
    goto code_r0x00565714;
  case 4:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar8 = *(int4 **)(iVar4 + 0x14);
    iVar4 = *piVar2;
    bVar9 = false;
    bVar7 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x8a8))))((int4)(piVar2),(int4)(piVar8),(int4)(piVar6),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    return iVar4;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3b0))))((int4)(piVar2));
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x32) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x374))))((int4)(piVar2),(int4)(piVar2));
      if (iVar3 < 0) {
        iVar10 = 0;
        iVar3 = -0x40;
      }
      else {
        iVar10 = 0x40;
        iVar3 = 0;
      }
      iVar3 = rand2(iVar3,iVar10);
      uVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x65c))))((int4)(piVar2),(int4)(iVar3));
      goto code_r0x00565714;
    }
    piVar8 = *(int4 **)(a2 + 0x24);
    piVar6 = *(int4 **)(a2 + 0x14);
    iVar10 = *piVar2;
    iVar3 = 0x23;
    break;
  case 10:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4 *)a2),(int4)(0));
    return iVar4;
  }
  uVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar10 + 0x6e0))))((int4)(piVar2),(int4)(iVar3),(int4)(((int4)(true)&0xff)!=0),(int4)(piVar6),(int4)(piVar8),(int4)(((int4)(true)&0xff)!=0));
code_r0x00565714:
  if (iVar4 == *(int4 *)(a2 + 4)) {
    uVar5 = *(uint4 *)(a2 + 0x38) & 0x80000003;
    if ((int4)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    if (uVar5 == 2) {
      *(xunknown4 *)(a2 + 0x34) = 5;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4 *)a2));
      return iVar4;
    }
    if (uVar5 == 3) {
      uVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
  return uVar5;
}
#undef pcRam005a73a8
