#include "petz.h"

/* 503f90 */
int4 __thiscall sub_503f90(int4 *this, int4 a1);
int4 __thiscall sub_503f90(int4 *this, int4 a1)

{
  return (uint4)(this[3] == a1);
}

/* 503fb0 */
extern int4 __thiscall InteractionToken__ctor_519270(int4 *this);
int4 __stdcall sub_503fb0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_503fb0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x28) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    iVar2 = a2;
    do {
      xStack_4 = 0;
      if ((int4 *)a1 != (int4 *)0x0) {
        a2 = InteractionToken__ctor_519270((int4 *)a1);
        *(int4 *)a1 = A(0x5be0c4);
      }
      a1 = a1 + 0x28;
      iVar2 = iVar2 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
