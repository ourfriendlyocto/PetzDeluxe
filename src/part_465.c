#include "petz.h"

/* 465000 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_46c880(int4 *this, int4 a1);
#define iRam00663510 (*(int4 *)A(0x663510))
#define iRam00663518 (*(int4 *)A(0x663518))
#define iRam00663514 (*(int4 *)A(0x663514))
int4 __cdecl sub_465000(int4 a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define uStack_14 (*(uint4 *)(_stk+8))
int4 __cdecl sub_465000(int4 a1)

{
  char _stk[28] __attribute__((aligned(4)));

  uint1 uVar1;
  uint1 uVar2;
  uint1 uVar3;
  uint1 uVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *pxVar9;
  xunknown1 *pxVar10;



  
  uVar1 = *(uint1 *)(a1 + 2);
  uVar2 = *(uint1 *)(a1 + 1);
  uVar3 = *(uint1 *)a1;
  if (iRam00663514 < 1) {
    if (iRam00663518 < 0x1000) {
      iVar5 = sub_42e0b0((int4 *)A(0x663510),0x1000);
      sub_46c880((int4 *)A(0x663510),iVar5);
    }
    if (iRam00663514 < 0x1000) {
      pxVar9 = (xunknown4 *)(iRam00663514 + iRam00663510);
      for (uVar6 = 0x1000U - iRam00663514 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pxVar9 = 0;
        pxVar9 = pxVar9 + 1;
      }
      for (uVar6 = 0x1000U - iRam00663514 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(xunknown1 *)pxVar9 = 0;
        pxVar9 = (xunknown4 *)((int4)pxVar9 + 1);
      }
    }
    iRam00663514 = 0x1000;
    uStack_14 = 0;
    do {
      iStack_1c = 0x30000;
      iStack_18 = -1;
      a1 = 10;
      pxVar10 = (xunknown1 *)A(0x662d01);
      do {
        uVar4 = pxVar10[-1];
        iVar8 = (CONCAT11(uVar4,*pxVar10) & 0xff) -
                (((int4)uStack_14 >> 4 & 0xfU) + (uStack_14 & 0xf0));
        iVar7 = (uint4)uVar4 - (((int4)uStack_14 >> 8 & 0xfU) + ((int4)uStack_14 >> 4 & 0xf0U));
        iVar5 = (CONCAT12(uVar4,CONCAT11(*pxVar10,pxVar10[1])) & 0xff) + (uStack_14 & 0xf) * -0x11;
        iVar5 = iVar5 * iVar5 + iVar8 * iVar8 + iVar7 * iVar7;
        if (iVar5 < iStack_1c) {
          iStack_18 = a1;
          iStack_1c = iVar5;
        }
        pxVar10 = pxVar10 + 4;
        a1 = a1 + 1;
      } while ((int4)pxVar10 < A(0x662f31));
      *(xunknown1 *)(iRam00663510 + uStack_14) = (xunknown1)iStack_18;
      uStack_14 = uStack_14 + 1;
    } while ((int4)uStack_14 < 0x1000);
  }
  return (uint4)*(uint1 *)(iRam00663510 +
                          ((uVar1 & 0xf0) << 4 | uVar2 & 0xf0 | (uint4)(uVar3 >> 4)));
}
#undef iRam00663510
#undef iRam00663518
#undef iRam00663514
#undef iStack_1c
#undef iStack_18
#undef uStack_14
