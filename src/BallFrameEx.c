#include "petz.h"

/* 451510 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_45ad40(int4 *this);
extern int4 __thiscall sub_45ad60(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
int4 __thiscall BallFrameEx__ctor(int4 *this, uint4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall BallFrameEx__ctor(int4 *this, uint4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 *this_00;
  xunknown4 *pxVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[0x3d] = 0;
  piVar2 = (int4 *)sub_463ff0(0x1c);
  xStack_4 = 0;
  this_00 = (int4 *)0x0;
  if (piVar2 != (int4 *)0x0) {
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    iVar3 = sub_463ff0(0);
    *piVar2 = iVar3;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
    sub_45ad40(piVar2 + 3);
    this_00 = piVar2;
  }
  xStack_4 = 0xffffffff;
  piVar2 = this + 4;
  for (iVar3 = 0x4d; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  this[0x3d] = (int4)this_00;
  sub_45ad60(this_00);
  sub_481e80(this_00 + 3,0);
  this[0x2c] = -2;
  xStack_4 = 2;
  this[0x153] = a1;
  this[0x151] = 0;
  this[0x152] = 0;
  iVar3 = sub_463ff0(a1 * 10);
  this[0x151] = iVar3;
  this[4] = -1;
  this[0x4c] = 0;
  iVar3 = this[0x153];
  iVar1 = this[0x152];
  if (iVar1 < iVar3) {
    uVar4 = (iVar3 - iVar1) * 10;
    pxVar6 = (xunknown4 *)(this[0x151] + iVar1 * 10);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pxVar6 = 0;
      pxVar6 = pxVar6 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown1 *)pxVar6 = 0;
      pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
    }
  }
  this[0x152] = iVar3;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
