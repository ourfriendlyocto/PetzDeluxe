#include "petz.h"

/* 4d9190 */
extern int4 __thiscall sub_46cfa0(int4 *this);
#define pcRam005a743c (*(code **)A(0x5a743c))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define piRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(int4 **)A(0x66aa04))
int4 __cdecl sub_4d9190(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define axStack_8 (*(xunknown4 (*) [2])(_stk+0))
int4 __cdecl sub_4d9190(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *this;
  xunknown4 *pxVar1;
  int4 iVar2;
  code *pcVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;

  
  iVar2 = a1;
  pcVar3 = pcRam005a743c;
  iVar7 = 0;
  piVar5 = iRam0066aa04;
  if (0 < (int4)iRam0066aa04) {
    iVar6 = 0;
    this = (int4 *)(a1 + 800);
    while( true ) {
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)(iVar6 + 800 + piRam0066aa00),(int4)((int4)this),(int4)((int4)&a1));
      if (iVar4 != 0) break;
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x430;
      if ((int4)iRam0066aa04 <= iVar7) {
        return (int4)iRam0066aa04;
      }
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7150)))((int4)((int4)axStack_8));
    if (*(int4 *)a3 < *(int4 *)(*(int4 *)a4 + iVar7 * 4)) {
      iVar6 = iVar7 * 0x430;
      sub_46cfa0((int4 *)(iVar6 + 800 + piRam0066aa00));
      iVar7 = iVar7 * 0x10;
      pxVar1 = (xunknown4 *)(iVar6 + 800 + piRam0066aa00);
      iVar2 = *(int4 *)(*(int4 *)(iVar7 + 0xc + iRam0066aa10) + 0x5bbb4);
      *(xunknown4 *)(iVar2 + 0x1c) = *pxVar1;
      *(xunknown4 *)(iVar2 + 0x20) = pxVar1[1];
      *(xunknown4 *)(iVar2 + 0x24) = pxVar1[2];
      *(xunknown4 *)(iVar2 + 0x28) = pxVar1[3];
      *(xunknown4 *)(*(int4 *)(iVar7 + 0xc + iRam0066aa10) + 0x9bc) = axStack_8[0];
      piVar5 = (int4 *)((a5 + 0x5bc1) * 0x10);
      iVar2 = *(int4 *)(*(int4 *)(iVar7 + 0xc + iRam0066aa10) + (int4)piVar5);
      if (iVar2 != 0) {
        iVar2 = **(int4 **)(iVar2 + 0x5bbb4);
        pxVar1 = (xunknown4 *)(iVar6 + 800 + piRam0066aa00);
        *(xunknown4 *)(iVar2 + 0x1c) = *pxVar1;
        *(xunknown4 *)(iVar2 + 0x20) = pxVar1[1];
        *(xunknown4 *)(iVar2 + 0x24) = pxVar1[2];
        *(xunknown4 *)(iVar2 + 0x28) = pxVar1[3];
      }
      if (*(char *)(*(int4 *)(iVar7 + 0xc + iRam0066aa10) + 0x5bbb2) != '\0') {
        pxVar1 = (xunknown4 *)(iVar6 + 800 + piRam0066aa00);
        iVar2 = *(int4 *)(*(int4 *)(*(int4 *)(iVar7 + -4 + iRam0066aa10) + (int4)piVar5) +
                         0x5bbb4);
        *(xunknown4 *)(iVar2 + 0x1c) = *pxVar1;
        *(xunknown4 *)(iVar2 + 0x20) = pxVar1[1];
        iVar7 = pxVar1[2];
        *(int4 *)(iVar2 + 0x24) = iVar7;
        *(xunknown4 *)(iVar2 + 0x28) = pxVar1[3];
        return iVar7;
      }
    }
    else {
      sub_46cfa0(this);
      iVar7 = *(int4 *)(a2 + 0x5bbb4);
      *(int4 *)(iVar7 + 0x1c) = *this;
      *(xunknown4 *)(iVar7 + 0x20) = *(xunknown4 *)(iVar2 + 0x324);
      *(xunknown4 *)(iVar7 + 0x24) = *(xunknown4 *)(iVar2 + 0x328);
      *(xunknown4 *)(iVar7 + 0x28) = *(xunknown4 *)(iVar2 + 0x32c);
      *(xunknown4 *)(a2 + 0x9bc) = axStack_8[0];
      piVar5 = (int4 *)((a5 + 0x5bc1) * 0x10);
      if (*(int4 *)((int4)piVar5 + a2) != 0) {
        iVar7 = **(int4 **)(*(int4 *)((int4)piVar5 + a2) + 0x5bbb4);
        *(int4 *)(iVar7 + 0x1c) = *this;
        *(xunknown4 *)(iVar7 + 0x20) = *(xunknown4 *)(iVar2 + 0x324);
        *(xunknown4 *)(iVar7 + 0x24) = *(xunknown4 *)(iVar2 + 0x328);
        *(xunknown4 *)(iVar7 + 0x28) = *(xunknown4 *)(iVar2 + 0x32c);
      }
      if (*(char *)(a2 + 0x5bbb2) != '\0') {
        iVar7 = *(int4 *)(*(int4 *)(*(int4 *)(((int4)iRam0066aa04 - a5) * 0x10 + -4 +
                                             iRam0066aa10) + (int4)piVar5) + 0x5bbb4);
        piVar5 = (int4 *)(iVar7 + 0x1c);
        *piVar5 = *this;
        *(xunknown4 *)(iVar7 + 0x20) = *(xunknown4 *)(iVar2 + 0x324);
        *(xunknown4 *)(iVar7 + 0x24) = *(xunknown4 *)(iVar2 + 0x328);
        *(xunknown4 *)(iVar7 + 0x28) = *(xunknown4 *)(iVar2 + 0x32c);
      }
    }
  }
  return (int4)piVar5;
}
#undef pcRam005a743c
#undef iRam0066aa10
#undef piRam0066aa00
#undef iRam0066aa04
#undef axStack_8
