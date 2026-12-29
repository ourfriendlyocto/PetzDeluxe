#include "petz.h"

/* 47c000 */
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_47c000(int4 *this, int4 a1);
int4 __thiscall sub_47c000(int4 *this, int4 a1)

{
  ScriptSprite__dtor(this);
  XSmartObject__dtor(this + 0xd0c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 47c0f0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_47c0f0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
int4 __thiscall sub_47c0f0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  uint4 uVar2;
  int4 extraout_EAX=0;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[6];
  uStack_4 = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[6] = 0;
  }
  uVar2 = uStack_4;
  pvVar1 = (void *)this[3];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[3] = 0;
  }
  pvVar1 = (void *)*this;
  uStack_4 = 0xffffffff;
  iVar3 = 0;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    *this = 0;
    iVar3 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 47c180 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_47c180(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
int4 __thiscall sub_47c180(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  uint4 uVar2;
  int4 extraout_EAX=0;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[6];
  uStack_4 = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[6] = 0;
  }
  uVar2 = uStack_4;
  pvVar1 = (void *)this[3];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[3] = 0;
  }
  pvVar1 = (void *)*this;
  uStack_4 = 0xffffffff;
  iVar3 = 0;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    *this = 0;
    iVar3 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4
