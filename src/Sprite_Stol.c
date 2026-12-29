#include "petz.h"

/* 4a3fa0 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Stol__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Stol__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1e;
    this[0x4c] = A(0x5b42d0);
    this[0xd0d] = A(0x5b42c8);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b3fd8);
  this[0xd0c] = A(0x5b3fa4);
  this[0xd93] = A(0x5b3f94);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b3f84);
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)(this + 0xd97) = 0;
  *(xunknown1 *)((int4)this + 0x365e) = 0;
  *(xunknown1 *)(this + 0xd98) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 1;
  this[0xd9b] = 5;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  *(xunknown1 *)(this + 0xf1c) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a4150 */
extern void __thiscall Area__AddLedge(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall ToySprite__AddInHostExtraCode(int4 *this, int4 *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Ledge__ctor(int4 *this, int4 *a1, bool a2, bool a3);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall Sprite_Stol__AddInHostExtraCode(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall Sprite_Stol__AddInHostExtraCode(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  ToySprite__AddInHostExtraCode(this,a1);
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x63bf30),A(0x643c98),0);
  if (this_00 != (int4 *)0x0) {
    iVar1 = Get_ShlGlobals();
    iStack_1c = *(int4 *)(iVar1 + 0x2ac);
    iStack_18 = *(xunknown4 *)(iVar1 + 0x2b0);
    iStack_14 = *(int4 *)(iVar1 + 0x2b4);
    iStack_1c = iStack_14 + -1;
    iStack_10 = *(int4 *)(iVar1 + 0x2b8);
    iStack_18 = iStack_10 + -1;
    piVar2 = (int4 *)sub_463ff0(0x30);
    xStack_4 = 0;
    if (piVar2 == (int4 *)0x0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)Ledge__ctor(piVar2,&iStack_1c,false,false);
    }
    xStack_4 = 0xffffffff;
    this[0xf1a] = (int4)piVar2;
    Area__AddLedge(this_00,piVar2);
    piVar2 = (int4 *)sub_463ff0(0x30);
    xStack_4 = 1;
    if (piVar2 == (int4 *)0x0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)Ledge__ctor(piVar2,&iStack_1c,false,true);
    }
    xStack_4 = 0xffffffff;
    this[0xf1b] = (int4)piVar2;
    Area__AddLedge(this_00,piVar2);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a4270 */
extern void __thiscall ToySprite__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall Area__RemoveLedge(int4 *this, int4 *a1);
void __thiscall Sprite_Stol__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3);
void __thiscall Sprite_Stol__RemInHostExtraCode(int4 *this, int4 *a1, char *a2, char *a3)

{
  int4 *piVar1;
  int4 *piVar2;
  
  ToySprite__RemInHostExtraCode(this,a1,a2,a3);
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x63bf30),A(0x643c98),0);
  if (((int4 *)this[0xf1a] != (int4 *)0x0) && (piVar2 != (int4 *)0x0)) {
    Area__RemoveLedge(piVar2,(int4 *)this[0xf1a]);
    piVar1 = (int4 *)this[0xf1a];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    }
    this[0xf1a] = 0;
    Area__RemoveLedge(piVar2,(int4 *)this[0xf1b]);
    piVar2 = (int4 *)this[0xf1b];
    if (piVar2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    }
    this[0xf1b] = 0;
  }
  return;
}

/* 4a45b0 */
extern void __thiscall Sprite_HotC__RunUpdate(int4 *this);
extern int4 __thiscall sub_4a4420(int4 *this);
extern int4 __thiscall Ledge__SetBounds(int4 *this, int4 *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_4a4310(int4 *this);
void __thiscall Sprite_Stol__RunUpdate(int4 *this);
#define iStack_120 (*(int4 *)(_stk+0))
#define iStack_11c (*(int4 *)(_stk+4))
#define iStack_118 (*(int4 *)(_stk+8))
#define iStack_114 (*(int4 *)(_stk+12))
#define axStack_110 (*(xunknown1 (*) [16])(_stk+16))
#define auStack_100 (*(uint1 (*) [256])(_stk+32))
void __thiscall Sprite_Stol__RunUpdate(int4 *this)

{
  char _stk[288] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  xunknown1 xVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  uint4 uVar7;
  uint4 uVar8;
  uint1 *puVar9;
  char *pcVar10;
  char *pcVar11;
  uint1 *puVar12;
  bool bVar13;






  
  Sprite_HotC__RunUpdate(this);
  uVar7 = 0xffffffff;
  pcVar10 = (char *)(this[0x1fd] + 0x10);
  do {
    pcVar11 = pcVar10;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  puVar9 = (uint1 *)(pcVar11 + -uVar7);
  puVar12 = auStack_100;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(xunknown4 *)puVar12 = *(xunknown4 *)puVar9;
    puVar9 = puVar9 + 4;
    puVar12 = puVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar12 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar12 = puVar12 + 1;
  }
  puVar12 = (uint1 *)A(0x6453f4);
  puVar9 = auStack_100;
  do {
    uVar2 = *puVar9;
    bVar13 = uVar2 < *puVar12;
    if (uVar2 != *puVar12) {
code_r0x004a461b:
      iVar4 = (1 - (uint4)bVar13) - (uint4)(bVar13 != 0);
      goto code_r0x004a4620;
    }
    if (uVar2 == 0) break;
    uVar2 = puVar9[1];
    bVar13 = uVar2 < puVar12[1];
    if (uVar2 != puVar12[1]) goto code_r0x004a461b;
    puVar9 = puVar9 + 2;
    puVar12 = puVar12 + 2;
  } while (uVar2 != 0);
  iVar4 = 0;
code_r0x004a4620:
  if (iVar4 != 0) {
    iVar4 = Get_ShlGlobals();
    iStack_120 = *(int4 *)(iVar4 + 0x2ac);
    iStack_118 = *(int4 *)(iVar4 + 0x2b4);
    iStack_11c = *(xunknown4 *)(iVar4 + 0x2b0);
    iStack_114 = *(int4 *)(iVar4 + 0x2b8);
    iStack_120 = iStack_118 + -1;
    iStack_11c = iStack_114 + -1;
    piVar6 = (int4 *)this[0x20e];
    Ledge__SetBounds(piVar6,&iStack_120);
    Ledge__SetBounds((int4 *)this[0x20f],&iStack_120);
    if ((char)this[0x210] != '\0') {
      sub_4a4310(this + -0xd0c);
      *(xunknown1 *)(this + 0x210) = 0;
    }
    return;
  }
  piVar6 = this + -0xd0c;
  if ((this[0x20f] == 0) || (*(int4 *)(this[0x20f] + 0x2c) == 0)) {
    xVar3 = 1;
  }
  else {
    xVar3 = 0;
  }
  *(xunknown1 *)((int4)this + 0x237) = xVar3;
  *(xunknown1 *)((int4)this + 0x22d) = xVar3;
  sub_4a4420(piVar6);
  iVar4 = *piVar6;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x28))))((int4)(piVar6));
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x2ec))))((int4)(piVar6),(int4)((int4)axStack_110),(int4)(*piVar5),(int4)(piVar5[1]),(int4)(piVar5[2]),(int4)(piVar5[3]));
  iStack_120 = *piVar6;
  iStack_118 = piVar6[2];
  iStack_11c = piVar6[1];
  iStack_114 = piVar6[3];
  piVar6 = (int4 *)this[0x20e];
  Ledge__SetBounds(piVar6,&iStack_120);
  iStack_120 = iStack_120 + 0xf;
  iStack_118 = iStack_118 + -0xf;
  Ledge__SetBounds((int4 *)this[0x20f],&iStack_120);
  *(xunknown1 *)(this + 0x210) = 1;
  return;
}
#undef iStack_120
#undef iStack_11c
#undef iStack_118
#undef iStack_114
#undef axStack_110
#undef auStack_100
