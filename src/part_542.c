#include "petz.h"

/* 542010 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __stdcall sub_542010(int4 a1, int4 a2);
int4 __stdcall sub_542010(int4 a1, int4 a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  
  piVar2 = (int4 *)RTDynamicCast((int4 *)a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = *(int4 *)(a2 + 0x34);
  *(xunknown1 *)(a2 + 0x139) = 0;
  if (iVar3 == 0) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)(*(int4 *)(a2 + 0x14)));
    if ((char)iVar3 == '\0') {
      *(xunknown4 *)(a2 + 0x34) = 5;
      return iVar3;
    }
    piVar2 = *(int4 **)(a2 + 0x3c);
    if (piVar2 == (int4 *)0x0) {
      piVar1 = (int4 *)(a2 + 0x48);
      *(xunknown4 *)(a2 + 0x44) = 0x2b;
      iVar3 = *(int4 *)(a2 + 0x14);
      if (iVar3 != *(int4 *)(a2 + 0x54)) {
        piVar2 = *(int4 **)(a2 + 0x4c);
        if (piVar2 != piVar1) {
          piVar2[2] = *(int4 *)(a2 + 0x50);
          piVar2 = *(int4 **)(a2 + 0x50);
          piVar2[1] = *(int4 *)(a2 + 0x4c);
          *(int4 **)(a2 + 0x50) = piVar1;
          *(int4 **)(a2 + 0x4c) = piVar1;
        }
        *(int4 *)(a2 + 0x54) = iVar3;
        if (iVar3 != 0) {
          piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
        }
      }
    }
  }
  else if ((iVar3 == 3) || (iVar3 == 4)) {
    *(xunknown4 *)(a2 + 0x34) = 5;
    return (int4)piVar2;
  }
  return (int4)piVar2;
}
