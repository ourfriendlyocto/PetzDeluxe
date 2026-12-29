#include "petz.h"

/* 491820 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
int4 __thiscall XTexture_XTiled__ctor(int4 *this, int4 *a1, int4 *a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XTexture_XTiled__ctor(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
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
  piVar2 = a2;
  piVar3 = this + 4;
  for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  *(xunknown1 *)(this + 0x4c) = 0;
  XMemory__ctor(this + 0x4d,a1);
  *this = A(0x5ab52c);
  piVar2 = this + 0x55;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  this[0x60] = -1;
  this[0x5f] = -1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4918e0 */
extern void __thiscall XMemory__dtor(int4 *this);
void __thiscall XTexture_XTiled__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall XTexture_XTiled__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab52c);
  uStack_4 = 1;
  piVar4 = this + 0x55;
  iVar3 = 10;
  do {
    piVar1 = (int4 *)*piVar4;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *piVar4 = 0;
    }
    uVar2 = uStack_4;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  XMemory__dtor(this + 0x4d);
  *this = A(0x5a76d0);
  piVar4 = (int4 *)this[1];
  uStack_4 = 2;
  while (piVar4 != this) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar4)))((int4)(piVar4));
    piVar4 = (int4 *)this[1];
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
#undef uStack_4

/* 491ca0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_492870(int4 *this, int4 a1);
extern int4 __thiscall sub_4929d0(int4 *this, int4 a1);
extern int4 __stdcall sub_492ad0(int4 a1, int4 a2);
#define iRam00669700 (*(int4 *)A(0x669700))
#define xRam00669704 (*(int4 *)A(0x669704))
int4 __cdecl XTexture_XTiled__FindTiled(int4 *a1);
#define iStack_24 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+8))
#define piStack_18 (*(int4 **)(_stk+12))
#define piStack_14 (*(int4 **)(_stk+16))
#define iStack_10 (*(int4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
int4 __cdecl XTexture_XTiled__FindTiled(int4 *a1)

{
  char _stk[36] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *a1_00;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar5 = xRam00669704 + -1;
  iStack_24 = -1;
  if (-1 < iVar5) {
    iVar4 = iVar5 * 0x10;
    do {
      iVar1 = *(int4 *)(iVar4 + 0xc + iRam00669700);
      if (iVar1 == 0) {
        iStack_24 = iVar5;
      }
      else {
        if (a1 == (int4 *)0x0) {
          piVar3 = (int4 *)0x0;
        }
        else {
          piVar3 = a1 + 1;
        }
        iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar1 + 0x24),(int4)((int4)(piVar3 + 5)));
        if (((((iVar2 == 0) && (*(int4 *)(iVar1 + 0x10) == *piVar3)) &&
             (*(int4 *)(iVar1 + 0x14) == piVar3[1])) &&
            ((*(int4 *)(iVar1 + 0x18) == piVar3[2] && (*(int4 *)(iVar1 + 0x1c) == piVar3[3])))) &&
           ((*(char *)(iVar1 + 0x128) == (char)piVar3[0x46] &&
            ((*(int4 *)(iVar1 + 300) == piVar3[0x47] &&
             (*(char *)(*(int4 *)(iVar4 + 0xc + iRam00669700) + 0x130) == '\0')))))) {
          iVar5 = *(int4 *)(iRam00669700 + 0xc + iVar5 * 0x10);
          *unaff_FS_OFFSET = xStack_c;
          return iVar5;
        }
      }
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + -0x10;
    } while (-1 < iVar5);
  }
  piVar3 = (int4 *)sub_463ff0(0x184);
  xStack_4 = 0;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    if (a1 == (int4 *)0x0) {
      piVar6 = (int4 *)0x0;
    }
    else {
      piVar6 = a1 + 1;
    }
    a1_00 = (int4 *)a1[0x49];
    XSmartObject__ctor(piVar3);
    piVar3[3] = 0;
    *piVar3 = A(0x5a9530);
    piVar7 = piVar3 + 4;
    for (iVar5 = 0x48; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    *(xunknown1 *)(piVar3 + 0x4c) = 0;
    XMemory__ctor(piVar3 + 0x4d,a1_00);
    piVar6 = piVar3 + 0x55;
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
    *piVar3 = A(0x5ab52c);
    CharacterSprite__DispatchGoals(piVar6,(int4)piVar6,(int4 *)0xa);
    sub_481f90((int4)piVar6,10);
    piVar3[0x60] = -1;
    piVar3[0x5f] = -1;
  }
  xStack_4 = 0xffffffff;
  if (iStack_24 < 0) {
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    xStack_4 = 3;
    iStack_10 = 0;
    iStack_1c = A(0x5ab53c);
    sub_492870(&iStack_1c,(int4)piVar3);
    xStack_4 = 4;
    sub_4929d0(&iRam00669700,xRam00669704 + 1);
    xRam00669704 = xRam00669704 + 1;
    piVar6 = (int4 *)(xRam00669704 * 0x10 + -0x10 + iRam00669700);
    sub_492ad0((int4)piVar6,1);
    sub_492870(piVar6,iStack_10);
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      XDLink__Detach(&iStack_1c);
    }
  }
  else {
    piVar6 = (int4 *)(iStack_24 * 0x10 + iRam00669700);
    if (piVar3 != (int4 *)piVar6[3]) {
      if ((int4 *)piVar6[1] != piVar6) {
        ((int4 *)piVar6[1])[2] = piVar6[2];
        *(int4 *)(piVar6[2] + 4) = piVar6[1];
        piVar6[2] = (int4)piVar6;
        piVar6[1] = (int4)piVar6;
      }
      piVar6[3] = (int4)piVar3;
      if (piVar3 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)((int4)piVar3));
        *unaff_FS_OFFSET = xStack_c;
        return (int4)piVar3;
      }
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar3;
}
#undef iRam00669700
#undef xRam00669704
#undef iStack_24
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
