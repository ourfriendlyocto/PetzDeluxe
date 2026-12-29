#include "petz.h"

/* 4576b0 */
int4 __thiscall sub_4576b0(int4 *this);
int4 __thiscall sub_4576b0(int4 *this)

{
  xunknown4 xVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  
  pxVar4 = (xunknown4 *)((int4)this + 0x78e9);
  for (iVar5 = 0x80; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  piVar2 = this + 0x1ec9;
  iVar5 = 0xf;
  do {
    *piVar2 = -1;
    piVar2 = piVar2 + -1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0x200;
  pxVar4 = (xunknown4 *)(this[0x61] + 0xdfd4);
  pxVar3 = (xunknown4 *)(this[0x61] + 0xd7d4);
  do {
    xVar1 = *pxVar4;
    pxVar4 = pxVar4 + 1;
    *pxVar3 = xVar1;
    pxVar3 = pxVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  pxVar4 = (xunknown4 *)(this[0x61] + 0x35c0);
  *pxVar4 = *(xunknown4 *)(this[0x61] + 0x35c4);
  return (int4)pxVar4;
}
