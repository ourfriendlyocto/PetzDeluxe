#include "petz.h"

/* 4c6b50 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall Ledge__ctor(int4 *this, int4 *a1, bool a2, bool a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Ledge__ctor(int4 *this, int4 *a1, bool a2, bool a3)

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
  *this = A(0x5a76d0);
  this[3] = *a1;
  xStack_4 = 0;
  this[4] = a1[1];
  this[5] = a1[2];
  this[6] = a1[3];
  this[7] = 0;
  this[8] = 0;
  this[9] = 0;
  iVar1 = sub_463ff0(0);
  this[7] = iVar1;
  *(bool *)((int4)this + 0x29) = a3;
  this[0xb] = 0;
  *(bool *)(this + 10) = a2;
  *this = A(0x5b6ffc);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c6c00 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall Ledge__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Ledge__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = this[8];
  piVar2 = (int4 *)this[7];
  xStack_4 = 0;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[7] != (void *)0x0) {
    PetzDelete((void *)this[7]);
    this[7] = 0;
    this[8] = 0;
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

/* 4c6cb0 */
void __thiscall Ledge__SetPetsAllowed(int4 *this, bool a1);
void __thiscall Ledge__SetPetsAllowed(int4 *this, bool a1)

{
  *(bool *)((int4)this + 0x29) = a1;
  return;
}

/* 4c6cc0 */
int4 __thiscall Ledge__SetBounds(int4 *this, int4 *a1);
int4 __thiscall Ledge__SetBounds(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  if ((((this[3] != *a1) || (this[4] != a1[1])) || (this[5] != a1[2])) || (this[6] != a1[3])) {
    this[3] = *a1;
    this[5] = a1[2];
    this[4] = a1[1];
    this[6] = a1[3];
    iVar3 = 0;
    if (0 < this[8]) {
      iVar2 = 0;
      do {
        piVar1 = *(int4 **)(this[7] + 0xc + iVar2);
        if (piVar1 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x1e8))))((int4)(piVar1),(int4)((int4)this));
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x10;
      } while (iVar3 < this[8]);
    }
  }
  return (int4)(this + 3);
}

/* 4c6d40 */
void __thiscall Ledge__NotifyInterestedSprites(int4 *this);
void __thiscall Ledge__NotifyInterestedSprites(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = 0;
  if (0 < this[8]) {
    iVar3 = 0;
    do {
      piVar1 = *(int4 **)(iVar3 + 0xc + this[7]);
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x1e8))))((int4)(piVar1),(int4)((int4)this));
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar2 < this[8]);
  }
  return;
}
