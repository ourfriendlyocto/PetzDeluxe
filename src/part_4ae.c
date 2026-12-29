#include "petz.h"

/* 4aecd0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4aecd0(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4aecd0(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = 0;
  this[1] = 0;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 4);
  *this = iVar1;
  xStack_4 = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = a1;
  iVar1 = sub_463ff0(a1 * 4);
  this[3] = iVar1;
  this[6] = a2;
  this[0xb] = 0;
  this[0xc] = -1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4aee40 */
int4 __stdcall sub_4aee40(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_4aee40(int4 a1, int4 a2, int4 a3)

{
  return 0;
}
