#include "petz.h"

/* 48a3c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall XPhenotype_AncestorList__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XPhenotype_AncestorList__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5a9530);
  xStack_4 = 0;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  iVar1 = sub_463ff0(0);
  this[4] = iVar1;
  *this = A(0x5aaa58);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48a440 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall XPhenotype_AncestorList__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall XPhenotype_AncestorList__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = this[5];
  piVar2 = (int4 *)this[4];
  xStack_4 = 0;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0x789d;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[4] != (void *)0x0) {
    PetzDelete((void *)this[4]);
    this[4] = 0;
  }
  *this = A(0x5a76d0);
  piVar2 = (int4 *)this[1];
  xStack_4 = 1;
  while (piVar2 != this) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar2)))((int4)(piVar2));
    piVar2 = (int4 *)this[1];
  }
  *this = A(0x5a76ac);
  if ((int4 *)this[1] != this) {
    ((int4 *)this[1])[2] = this[2];
    *(int4 *)(this[2] + 4) = this[1];
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
