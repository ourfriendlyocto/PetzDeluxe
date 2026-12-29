#include "petz.h"

/* 49c320 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Hoop__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Hoop__ctor(int4 *this, int4 x0)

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
    this[0x4c] = A(0x5b06ac);
    this[0xd0d] = A(0x5b06a4);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b03b8);
  this[0xd0c] = A(0x5b0384);
  this[0xd93] = A(0x5b0374);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b0364);
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  *(xunknown1 *)((int4)this + 0x366a) = 1;
  this[0xd9b] = 5;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 49c4c0 */
int4 __thiscall Sprite_Hoop__GetHoldMagic(int4 *this, int4 *ret);
int4 __thiscall Sprite_Hoop__GetHoldMagic(int4 *this, int4 *ret)

{
  *ret = 0xc0;
  ret[1] = 0x9a;
  return (int4)ret;
}

/* 49c4e0 */
extern void __thiscall Sprite_HotC__RunUpdate(int4 *this);
void __thiscall Sprite_Hoop__RunUpdate(int4 *this);
#define auStack_100 (*(uint1 (*) [256])(_stk+0))
void __thiscall Sprite_Hoop__RunUpdate(int4 *this)

{
  char _stk[256] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  uint1 *puVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  uint1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  uint1 *puVar10;
  bool bVar11;

  
  Sprite_HotC__RunUpdate(this);
  uVar5 = 0xffffffff;
  pcVar8 = (char *)(this[0x1fd] + 0x10);
  do {
    pcVar9 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  puVar7 = (uint1 *)(pcVar9 + -uVar5);
  puVar10 = auStack_100;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)puVar10 = *(xunknown4 *)puVar7;
    puVar7 = puVar7 + 4;
    puVar10 = puVar10 + 4;
  }
  puVar3 = auStack_100;
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar7 = (uint1 *)A(0x645400);
  do {
    uVar2 = *puVar3;
    bVar11 = uVar2 < *puVar7;
    if (uVar2 != *puVar7) {
code_r0x0049c54c:
      iVar4 = (1 - (uint4)bVar11) - (uint4)(bVar11 != 0);
      goto code_r0x0049c551;
    }
    if (uVar2 == 0) break;
    uVar2 = puVar3[1];
    bVar11 = uVar2 < puVar7[1];
    if (uVar2 != puVar7[1]) goto code_r0x0049c54c;
    puVar3 = puVar3 + 2;
    puVar7 = puVar7 + 2;
  } while (uVar2 != 0);
  iVar4 = 0;
code_r0x0049c551:
  *(bool *)((int4)this + 0x237) = iVar4 != 0;
  return;
}
#undef auStack_100

/* 49c570 */
extern void __thiscall ToySprite__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Hoop__RunClicksDropped(int4 *this, char *a1, char *a2);
void __thiscall Sprite_Hoop__RunClicksDropped(int4 *this, char *a1, char *a2)

{
  bool bVar1;
  char *a1_00;
  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)((int4 *)this[0xf12]))&0xff)!=0);
  a1_00 = (char *)A(0x6453f4);
  if (!bVar1) {
    a1_00 = a1;
  }
  ToySprite__RunClicksDropped(this,a1_00,a2);
  return;
}
