#include "petz.h"

/* 49b4b0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Fthr__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Fthr__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5affbc);
    this[0xd0d] = A(0x5affb4);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5afcc8);
  this[0xd0c] = A(0x5afc94);
  this[0xd93] = A(0x5afc84);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5afc74);
  *(xunknown1 *)((int4)this + 0x3669) = 1;
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  *(xunknown1 *)((int4)this + 0x366a) = 1;
  *(xunknown1 *)((int4)this + 0x3667) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49b5c0 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Fthr__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Fthr__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5afcc8);
  this[0xd0c] = A(0x5afc94);
  this[0xd93] = A(0x5afc84);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5afc74);
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49b680 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Fthr__RunUpdate(int4 *this);
#define auStack_100 (*(uint1 (*) [256])(_stk+0))
void __thiscall Sprite_Fthr__RunUpdate(int4 *this)

{
  char _stk[256] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  uint1 *puVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  uint1 *puVar7;
  uint1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;

  
  AlpoSprite__RunUpdate(this);
  uVar5 = 0xffffffff;
  pcVar9 = (char *)(this[0x1fd] + 0x10);
  do {
    pcVar10 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  puVar7 = (uint1 *)(pcVar10 + -uVar5);
  puVar8 = auStack_100;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)puVar8 = *(xunknown4 *)puVar7;
    puVar7 = puVar7 + 4;
    puVar8 = puVar8 + 4;
  }
  puVar3 = auStack_100;
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar7 = (uint1 *)A(0x645fb4);
  do {
    uVar2 = *puVar3;
    bVar11 = uVar2 < *puVar7;
    if (uVar2 != *puVar7) {
code_r0x0049b6ec:
      iVar4 = (1 - (uint4)bVar11) - (uint4)(bVar11 != 0);
      goto code_r0x0049b6f1;
    }
    if (uVar2 == 0) break;
    uVar2 = puVar3[1];
    bVar11 = uVar2 < puVar7[1];
    if (uVar2 != puVar7[1]) goto code_r0x0049b6ec;
    puVar3 = puVar3 + 2;
    puVar7 = puVar7 + 2;
  } while (uVar2 != 0);
  iVar4 = 0;
code_r0x0049b6f1:
  *(bool *)((int4)this + 0x237) = iVar4 != 0;
  puVar8 = (uint1 *)A(0x6453f4);
  puVar7 = auStack_100;
  do {
    uVar2 = *puVar7;
    bVar11 = uVar2 < *puVar8;
    if (uVar2 != *puVar8) {
code_r0x0049b72d:
      iVar4 = (1 - (uint4)bVar11) - (uint4)(bVar11 != 0);
      goto code_r0x0049b732;
    }
    if (uVar2 == 0) break;
    uVar2 = puVar7[1];
    bVar11 = uVar2 < puVar8[1];
    if (uVar2 != puVar8[1]) goto code_r0x0049b72d;
    puVar7 = puVar7 + 2;
    puVar8 = puVar8 + 2;
  } while (uVar2 != 0);
  iVar4 = 0;
code_r0x0049b732:
  if (iVar4 == 0) {
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 1000) < 2) {
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x645fb4));
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x6453f4));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}
#undef auStack_100

/* 49b790 */
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Fthr__SetUsed(int4 *this, int4 *a1);
void __thiscall Sprite_Fthr__SetUsed(int4 *this, int4 *a1)

{
  bool bVar1;
  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x14))&0xff)!=0);
  if (bVar1) {
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645fb4));
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x6453f4));
  }
  return;
}
