#include "petz.h"

/* 46b5e0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_46b5e0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_46b5e0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 extraout_EAX=0;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[10];
  iStack_4 = 2;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[10] = 0;
  }
  pvVar1 = (void *)this[7];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[7] = 0;
  }
  pvVar1 = (void *)this[4];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[4] = 0;
  }
  pvVar1 = (void *)this[1];
  iStack_4 = 0xffffffff;
  iVar2 = 0;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[1] = 0;
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4
