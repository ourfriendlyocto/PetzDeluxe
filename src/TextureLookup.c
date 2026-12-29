#include "petz.h"

/* 42b4f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XTexture__ctor(int4 *this, int4 *a1);
int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall TextureLookup__op(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)*this;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    *this = 0;
  }
  if (*a1 != 0) {
    piVar1 = (int4 *)sub_463ff0(0x144);
    xStack_4 = 0;
    if (piVar1 != (int4 *)0x0) {
      iVar2 = XTexture__ctor(piVar1,(int4 *)*a1);
      goto code_r0x0042b54f;
    }
  }
  iVar2 = 0;
code_r0x0042b54f:
  *this = iVar2;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 472db0 */
void __thiscall TextureLookup__dtor(int4 *this);
void __thiscall TextureLookup__dtor(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)*this;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    *this = 0;
  }
  return;
}
