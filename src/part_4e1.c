#include "petz.h"

/* 4e1180 */
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __thiscall sub_438790(int4 *this, int4 a1);
int4 __thiscall sub_4e1180(int4 *this, int4 a1);
#define apiStack_24 (*(int4 *(*) [2])(_stk+0))
#define iStack_1c (*(int4 *)(_stk+8))
#define iStack_18 (*(int4 *)(_stk+12))
#define iStack_14 (*(int4 *)(_stk+16))
#define iStack_10 (*(int4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
int4 __thiscall sub_4e1180(int4 *this, int4 a1)

{
  char _stk[36] __attribute__((aligned(4)));

  char cVar1;
  int2 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  char *pcVar8;
  char *pcVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  apiStack_24[0] = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (apiStack_24[0] == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)Petz5Filmstrip__ctor(apiStack_24[0],(int4 *)0x0);
  }
  xStack_4 = 0xffffffff;
  uVar4 = sub_438790(piVar3,a1);
  if ((char)uVar4 == '\0') {
    if (piVar3 != (int4 *)0x0) {
      uVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
    }
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    piVar10 = (int4 *)this[0xf09];
    if (piVar10 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar10)))((int4)(piVar10),(int4)(1));
      this[0xf09] = 0;
    }
    uVar4 = 0xffffffff;
    this[0xf09] = (int4)piVar3;
    pcVar8 = (char *)a1;
    do {
      pcVar9 = pcVar8;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    piVar3 = (int4 *)(pcVar9 + -uVar4);
    piVar10 = this + 0xf92;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *piVar10 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar10 = piVar10 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)piVar10 = (char)*piVar3;
      piVar3 = (int4 *)((int4)piVar3 + 1);
      piVar10 = (int4 *)((int4)piVar10 + 1);
    }
    if ((int4 *)this[0xed9] != (int4 *)0x0) {
      RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x643c98),0);
    }
    piVar3 = (int4 *)this[0xf09];
    *(xunknown1 *)((int4)this + 0x3e3a) = 0;
    *(xunknown1 *)((int4)this + 0x3e3b) = 0;
    *(xunknown1 *)(this + 0xf8f) = 0;
    pcVar8 = *(char **)(this[0xf18] * 4 + A(0x64a88c));
    iVar2 = Petz5Filmstrip__GetCommentIndex(piVar3,pcVar8);
    if (-1 < iVar2) {
      iVar2 = Petz5Filmstrip__GetCommentIndex(piVar3,pcVar8);
      Petz5Filmstrip__JumpCut(piVar3,iVar2);
    }
    Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],&iStack_1c,pcVar8);
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)apiStack_24));
    iVar7 = piVar3[1];
    iVar6 = *piVar3 - (iStack_14 + iStack_1c) / 2;
    iStack_1c = iStack_1c + iVar6;
    iStack_14 = iStack_14 + iVar6;
    iVar7 = iVar7 - (iStack_18 + iStack_10) / 2;
    iVar6 = *this;
    iStack_18 = iStack_18 + iVar7;
    iStack_10 = iStack_10 + iVar7;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2c))))((int4)(this),(int4)((int4)&iStack_1c));
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(1));
    uVar4 = CONCAT31((unkint3)((uint4)iVar7 >> 8),1);
  }
  *unaff_FS_OFFSET = xStack_c;
  return uVar4;
}
#undef apiStack_24
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
