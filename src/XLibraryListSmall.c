#include "petz.h"

/* 42aee0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall XLibraryListSmall__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XLibraryListSmall__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)sub_463ff0(0x1c);
  xStack_4 = 0;
  if (pxVar3 == (xunknown4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  *pxVar3 = A(0x5a89f4);
  piVar1 = pxVar3 + 1;
  *piVar1 = A(0x5a76ac);
  pxVar3[3] = piVar1;
  pxVar3[2] = piVar1;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = 2;
  if (this == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = this + 4;
  }
  *(char *)(pxVar3 + 4) = (char)*piVar4;
  pxVar3[4] = this[4];
  pxVar3[5] = this[5];
  iVar2 = this[6];
  *pxVar3 = A(0x5a896c);
  pxVar3[6] = iVar2;
  *piVar1 = A(0x5a895c);
  if (this == (int4 *)0x0) {
    this = (int4 *)0x0;
  }
  else {
    this = this + 1;
  }
  if ((int4 *)pxVar3[2] != piVar1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar1)))((int4)(piVar1));
  }
  iVar2 = this[1];
  pxVar3[2] = iVar2;
  *(int4 **)(iVar2 + 8) = piVar1;
  pxVar3[3] = this;
  this[1] = (int4)piVar1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)pxVar3;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 42aff0 */
int4 __thiscall XLibraryListSmall__ctor(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall XLibraryListSmall__ctor(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  
  piVar1 = this + 1;
  *piVar1 = A(0x5a76ac);
  this[3] = (int4)piVar1;
  this[2] = (int4)piVar1;
  *piVar1 = A(0x5a895c);
  *this = A(0x5a896c);
  this[4] = (int4)a1;
  this[5] = (int4)a2;
  this[6] = 0;
  return (int4)this;
}

/* 46d1c0 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
#define iRam006656e0 (*(int4 *)A(0x6656e0))
#define xRam006656e4 (*(int4 *)A(0x6656e4))
#define xRam006656e8 (*(int4 *)A(0x6656e8))
void __thiscall XLibraryListSmall__dtor(int4 *this);
#define aiStack_1c (*(int4 (*) [3])(_stk+0))
#define piStack_10 (*(int4 **)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall XLibraryListSmall__dtor(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_10 = this;
  piVar1 = this + 1;
  *this = A(0x5a896c);
  *piVar1 = A(0x5a895c);
  piVar7 = (int4 *)this[2];
  xStack_4 = 1;
  if (piVar7 == piVar1) {
    piVar7 = this + 4;
    iVar6 = 2;
    do {
      if (*piVar7 != 0) {
        iVar2 = xRam006656e4 + 1;
        if (xRam006656e8 < iVar2) {
          aiStack_1c[2] = iVar2;
          aiStack_1c[1] = xRam006656e8 * 2;
          aiStack_1c[0] = 1;
          piVar5 = aiStack_1c;
          if (0 < xRam006656e8 * 2) {
            piVar5 = aiStack_1c + 1;
          }
          piVar3 = aiStack_1c + 2;
          if (iVar2 <= *piVar5) {
            piVar3 = piVar5;
          }
          sub_4efa00(&iRam006656e0,*piVar3);
        }
        xRam006656e4 = xRam006656e4 + 1;
        piVar5 = (int4 *)(iRam006656e0 + -4 + xRam006656e4 * 4);
        *piVar5 = 0;
        *piVar5 = *piVar7;
      }
      piVar7 = piVar7 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  pxVar4 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)piVar1);
  *pxVar4 = A(0x5a76ac);
  if ((xunknown4 *)pxVar4[1] != pxVar4) {
    ((xunknown4 *)pxVar4[1])[2] = pxVar4[2];
    *(xunknown4 *)(pxVar4[2] + 4) = pxVar4[1];
    pxVar4[2] = pxVar4;
    pxVar4[1] = pxVar4;
  }
  *this = A(0x5a89f4);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam006656e0
#undef xRam006656e4
#undef xRam006656e8
#undef aiStack_1c
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
