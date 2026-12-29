#include "petz.h"

/* 4bed10 */
extern int4 __cdecl PickFrom6(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __thiscall Linez__ctor(int4 *this, int4 *a1);
extern int4 __cdecl PickFrom4(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall LnzInfo__LoadAdultSexLinez(int4 *this, int4 *a1);
extern uint4 __thiscall Linez__GetRandSeed(int4 *this);
extern int4 __thiscall Allele__ctor_4bdb60(int4 *this, int4 a1, int4 a2, int4 a3, uint1 a4, uint1 a5);
extern int4 __cdecl XPhenotype__GetTraitValueFromLnz(int4 a1, int4 *a2);
extern int4 __cdecl sub_5942d0(int4 a1);
extern int4 __thiscall Allele__op(int4 *this, int4 *a1);
extern void __thiscall Linez__dtor(int4 *this);
void __thiscall PetSprite__ConstructGenome(int4 *this, int4 *a1);
#define iStack_1e330 (*(int4 *)(_stk+0))
#define iStack_1e32c (*(int4 *)(_stk+4))
#define iStack_1e320 (*(int4 *)(_stk+16))
#define iStack_1e31c (*(int4 *)(_stk+20))
#define uStack_1e318 (*(uint4 *)(_stk+24))
#define xStack_1e314 (*(xunknown4 *)(_stk+28))
#define xStack_1e310 (*(xunknown1 *)(_stk+32))
#define xStack_1e30f (*(xunknown1 *)(_stk+33))
#define xStack_1e30e (*(xunknown1 *)(_stk+34))
#define aiStack_1e30c (*(int4 (*) [5])(_stk+36))
#define xStack_1e2f8 (*(xunknown4 *)(_stk+56))
#define iStack_1e2f4 (*(int4 *)(_stk+60))
#define xStack_1e2f0 (*(xunknown4 *)(_stk+64))
#define xStack_1e2ec (*(xunknown4 *)(_stk+68))
#define xStack_1e2e8 (*(xunknown1 *)(_stk+72))
#define xStack_1e2e7 (*(xunknown1 *)(_stk+73))
#define xStack_1e2e6 (*(xunknown1 *)(_stk+74))
#define xStack_1e2e4 (*(xunknown4 *)(_stk+76))
#define iStack_1e2e0 (*(int4 *)(_stk+80))
#define xStack_1e2dc (*(xunknown4 *)(_stk+84))
#define xStack_1e2d8 (*(xunknown4 *)(_stk+88))
#define xStack_1e2d4 (*(xunknown1 *)(_stk+92))
#define xStack_1e2d3 (*(xunknown1 *)(_stk+93))
#define xStack_1e2d2 (*(xunknown1 *)(_stk+94))
#define xStack_1e2d0 (*(xunknown4 *)(_stk+96))
#define iStack_1e2cc (*(int4 *)(_stk+100))
#define xStack_1e2c8 (*(xunknown4 *)(_stk+104))
#define xStack_1e2c4 (*(xunknown4 *)(_stk+108))
#define xStack_1e2c0 (*(xunknown1 *)(_stk+112))
#define xStack_1e2bf (*(xunknown1 *)(_stk+113))
#define xStack_1e2be (*(xunknown1 *)(_stk+114))
#define xStack_1e2bc (*(xunknown4 *)(_stk+116))
#define iStack_1e2b8 (*(int4 *)(_stk+120))
#define xStack_1e2b4 (*(xunknown4 *)(_stk+124))
#define xStack_1e2b0 (*(xunknown4 *)(_stk+128))
#define xStack_1e2ac (*(xunknown1 *)(_stk+132))
#define xStack_1e2ab (*(xunknown1 *)(_stk+133))
#define xStack_1e2aa (*(xunknown1 *)(_stk+134))
#define xStack_1e2a8 (*(xunknown4 *)(_stk+136))
#define xStack_1e2a4 (*(xunknown4 *)(_stk+140))
#define xStack_1e2a0 (*(xunknown4 *)(_stk+144))
#define xStack_1e29c (*(xunknown4 *)(_stk+148))
#define xStack_1e298 (*(xunknown1 *)(_stk+152))
#define xStack_1e297 (*(xunknown1 *)(_stk+153))
#define xStack_1e296 (*(xunknown1 *)(_stk+154))
#define aiStack_1e294 (*(int4 (*) [5])(_stk+156))
#define aiStack_1e280 (*(int4 (*) [30877])(_stk+176))
#define xStack_c (*(xunknown4 *)(_stk+123684))
#define xStack_8 (*(xunknown4 *)(_stk+123688))
#define xStack_4 (*(xunknown4 *)(_stk+123692))
void __thiscall PetSprite__ConstructGenome(int4 *this, int4 *a1)

{
  char _stk[123696] __attribute__((aligned(4)));

  bool bVar1;
  uint1 uVar2;
  bool bVar3;
  int2 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  uint4 uVar9;
  int4 *piVar10;
  int4 *piVar11;
  int4 *piVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a5;
  int4 a6;


















































  
  xStack_4 = 0xffffffff;
  xStack_c = *unaff_FS_OFFSET;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
  *(xunknown4 *)(iVar6 + 0xa4) = 0x32;
  *(xunknown1 *)(iVar6 + 0xb2) = 0;
  *(xunknown4 *)(iVar6 + 0xa8) = 0;
  *(xunknown4 *)(iVar6 + 0xac) = 0;
  *(xunknown1 *)(iVar6 + 0xb0) = 1;
  *(xunknown1 *)(iVar6 + 0xb1) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown4 *)(iVar6 + 0xa4) = 0x32;
  *(xunknown1 *)(iVar6 + 0xb2) = 0;
  *(xunknown4 *)(iVar6 + 0xa8) = 0;
  *(xunknown4 *)(iVar6 + 0xac) = 0;
  *(xunknown1 *)(iVar6 + 0xb0) = 1;
  *(xunknown1 *)(iVar6 + 0xb1) = 0;
  iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
  *(xunknown4 *)(iVar6 + 0xb8) = 0x32;
  *(xunknown1 *)(iVar6 + 0xc6) = 0;
  *(xunknown4 *)(iVar6 + 0xbc) = 0;
  *(xunknown4 *)(iVar6 + 0xc0) = 0;
  *(xunknown1 *)(iVar6 + 0xc4) = 1;
  *(xunknown1 *)(iVar6 + 0xc5) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown4 *)(iVar6 + 0xb8) = 0x32;
  *(xunknown1 *)(iVar6 + 0xc6) = 0;
  *(xunknown4 *)(iVar6 + 0xbc) = 0;
  *(xunknown4 *)(iVar6 + 0xc0) = 0;
  *(xunknown1 *)(iVar6 + 0xc4) = 1;
  *(xunknown1 *)(iVar6 + 0xc5) = 0;
  iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
  *(xunknown4 *)(iVar6 + 0xcc) = 0x32;
  *(xunknown1 *)(iVar6 + 0xda) = 0;
  *(xunknown4 *)(iVar6 + 0xd0) = 0;
  *(xunknown4 *)(iVar6 + 0xd4) = 0;
  *(xunknown1 *)(iVar6 + 0xd8) = 1;
  *(xunknown1 *)(iVar6 + 0xd9) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown4 *)(iVar6 + 0xcc) = 0x32;
  *(xunknown1 *)(iVar6 + 0xda) = 0;
  *(xunknown4 *)(iVar6 + 0xd0) = 0;
  *(xunknown4 *)(iVar6 + 0xd4) = 0;
  *(xunknown1 *)(iVar6 + 0xd8) = 1;
  *(xunknown1 *)(iVar6 + 0xd9) = 0;
  iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
  *(xunknown4 *)(iVar6 + 0xf4) = 0x32;
  *(xunknown1 *)(iVar6 + 0x102) = 0;
  *(xunknown4 *)(iVar6 + 0xf8) = 0;
  *(xunknown4 *)(iVar6 + 0xfc) = 0;
  *(xunknown1 *)(iVar6 + 0x100) = 1;
  *(xunknown1 *)(iVar6 + 0x101) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown4 *)(iVar6 + 0xf4) = 0x32;
  *(xunknown1 *)(iVar6 + 0x102) = 0;
  *(xunknown4 *)(iVar6 + 0xf8) = 0;
  *(xunknown4 *)(iVar6 + 0xfc) = 0;
  *(xunknown1 *)(iVar6 + 0x100) = 1;
  *(xunknown1 *)(iVar6 + 0x101) = 0;
  iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
  *(xunknown4 *)(iVar6 + 0x11c) = 0x32;
  *(xunknown1 *)(iVar6 + 0x12a) = 0;
  *(xunknown4 *)(iVar6 + 0x120) = 0;
  *(xunknown4 *)(iVar6 + 0x124) = 0;
  *(xunknown1 *)(iVar6 + 0x128) = 1;
  *(xunknown1 *)(iVar6 + 0x129) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown4 *)(iVar6 + 0x11c) = 0x32;
  *(xunknown1 *)(iVar6 + 0x12a) = 0;
  *(xunknown4 *)(iVar6 + 0x120) = 0;
  *(xunknown4 *)(iVar6 + 0x124) = 0;
  *(xunknown1 *)(iVar6 + 0x128) = 1;
  *(xunknown1 *)(iVar6 + 0x129) = 0;
  iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
  *(xunknown4 *)(iVar6 + 0x1a8) = 0x32;
  *(xunknown1 *)(iVar6 + 0x1b6) = 0;
  *(xunknown4 *)(iVar6 + 0x1ac) = 0;
  *(xunknown4 *)(iVar6 + 0x1b0) = 0;
  *(xunknown1 *)(iVar6 + 0x1b4) = 1;
  *(xunknown1 *)(iVar6 + 0x1b5) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown4 *)(iVar6 + 0x1a8) = 0x32;
  *(xunknown1 *)(iVar6 + 0x1b6) = 0;
  *(xunknown4 *)(iVar6 + 0x1ac) = 0;
  *(xunknown4 *)(iVar6 + 0x1b0) = 0;
  *(xunknown1 *)(iVar6 + 0x1b4) = 1;
  *(xunknown1 *)(iVar6 + 0x1b5) = 0;
  iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
  *(xunknown4 *)(iVar6 + 0x1bc) = 0x32;
  *(xunknown1 *)(iVar6 + 0x1ca) = 0;
  *(xunknown4 *)(iVar6 + 0x1c0) = 0;
  *(xunknown4 *)(iVar6 + 0x1c4) = 0;
  *(xunknown1 *)(iVar6 + 0x1c8) = 1;
  *(xunknown1 *)(iVar6 + 0x1c9) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown4 *)(iVar6 + 0x1bc) = 0x32;
  *(xunknown1 *)(iVar6 + 0x1ca) = 0;
  *(xunknown4 *)(iVar6 + 0x1c0) = 0;
  *(xunknown4 *)(iVar6 + 0x1c4) = 0;
  *(xunknown1 *)(iVar6 + 0x1c8) = 1;
  *(xunknown1 *)(iVar6 + 0x1c9) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0xb),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0xd),(int4)(5));
  iVar6 = *this;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x974))))((int4)(this),(int4)(a1),(int4)(0xf),(int4)((-(uint4)bVar1 & 0xfffffffb) + 5));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x10),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x11),(int4)(6));
  iVar5 = rand2(0,0x19);
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5a))&0xff)!=0);
  iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
  *(uint4 *)(iVar6 + 0x16c) = (-(uint4)bVar1 & 0xffffff9c) + 100;
  *(xunknown1 *)(iVar6 + 0x17a) = 0;
  *(int4 *)(iVar6 + 0x170) = iVar5;
  *(xunknown4 *)(iVar6 + 0x174) = 100;
  *(xunknown1 *)(iVar6 + 0x178) = 0;
  *(xunknown1 *)(iVar6 + 0x179) = 0;
  iVar5 = rand2(0,0x19);
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5a))&0xff)!=0);
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(uint4 *)(iVar6 + 0x16c) = (-(uint4)bVar1 & 0xffffff9c) + 100;
  *(xunknown1 *)(iVar6 + 0x17a) = 0;
  *(int4 *)(iVar6 + 0x170) = iVar5;
  *(xunknown4 *)(iVar6 + 0x174) = 100;
  *(xunknown1 *)(iVar6 + 0x178) = 0;
  *(xunknown1 *)(iVar6 + 0x179) = 0;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5a))&0xff)!=0);
  if (bVar1) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar6 == 1) {
      iVar5 = 100;
      iVar6 = 0x32;
    }
    else {
      iVar5 = 0x19;
      iVar6 = 0;
    }
    iVar5 = rand2(iVar6,iVar5);
    iVar7 = rand2(0,0x19);
    iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
    *(int4 *)(iVar6 + 0x180) = iVar5;
    *(xunknown1 *)(iVar6 + 0x18e) = 0;
    *(int4 *)(iVar6 + 0x184) = iVar7;
    *(xunknown4 *)(iVar6 + 0x188) = 100;
    *(xunknown1 *)(iVar6 + 0x18c) = 1;
    *(xunknown1 *)(iVar6 + 0x18d) = 0;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar6 == 1) {
      iVar5 = 100;
      iVar6 = 0x32;
    }
    else {
      iVar5 = 0x19;
      iVar6 = 0;
    }
    iVar5 = rand2(iVar6,iVar5);
    iVar7 = rand2(0,0x19);
    iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
    *(xunknown1 *)(iVar6 + 0x18e) = 0;
  }
  else {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar6 == 1) {
      iVar5 = 0x19;
      iVar6 = 0;
    }
    else {
      iVar5 = 100;
      iVar6 = 0x4b;
    }
    iVar5 = rand2(iVar6,iVar5);
    iVar7 = rand2(0,0x19);
    iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
    *(int4 *)(iVar6 + 0x180) = iVar5;
    *(xunknown1 *)(iVar6 + 0x18e) = 0;
    *(int4 *)(iVar6 + 0x184) = iVar7;
    *(xunknown4 *)(iVar6 + 0x188) = 100;
    *(xunknown1 *)(iVar6 + 0x18c) = 1;
    *(xunknown1 *)(iVar6 + 0x18d) = 0;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar6 == 1) {
      iVar5 = 0x19;
      iVar6 = 0;
    }
    else {
      iVar5 = 100;
      iVar6 = 0x4b;
    }
    iVar5 = rand2(iVar6,iVar5);
    iVar7 = rand2(0,0x19);
    iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
    *(xunknown1 *)(iVar6 + 0x18e) = 0;
  }
  *(int4 *)(iVar6 + 0x180) = iVar5;
  *(int4 *)(iVar6 + 0x184) = iVar7;
  *(xunknown4 *)(iVar6 + 0x188) = 100;
  *(xunknown1 *)(iVar6 + 0x18c) = 1;
  *(xunknown1 *)(iVar6 + 0x18d) = 0;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5a))&0xff)!=0);
  if (bVar1) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar6 == 1) {
      iStack_1e330 = rand2(0x32,100);
    }
    else {
      iStack_1e330 = 0;
    }
    iVar5 = rand2(0,0x19);
    iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
    *(int4 *)(iVar6 + 0x194) = iStack_1e330;
    *(xunknown1 *)(iVar6 + 0x1a2) = 0;
    *(int4 *)(iVar6 + 0x198) = iVar5;
    *(xunknown4 *)(iVar6 + 0x19c) = 100;
    *(xunknown1 *)(iVar6 + 0x1a0) = 1;
    *(xunknown1 *)(iVar6 + 0x1a1) = 0;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar6 == 1) {
      iStack_1e330 = rand2(0x32,100);
    }
    else {
      iStack_1e330 = 0;
    }
    iVar5 = rand2(0,0x19);
    iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
    *(xunknown1 *)(iVar6 + 0x1a2) = 0;
  }
  else {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar6 == 1) {
      iStack_1e330 = rand2(0,0x19);
    }
    else {
      iStack_1e330 = 0;
    }
    iVar5 = rand2(0,0x19);
    iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
    *(int4 *)(iVar6 + 0x194) = iStack_1e330;
    *(xunknown1 *)(iVar6 + 0x1a2) = 0;
    *(int4 *)(iVar6 + 0x198) = iVar5;
    *(xunknown4 *)(iVar6 + 0x19c) = 100;
    *(xunknown1 *)(iVar6 + 0x1a0) = 1;
    *(xunknown1 *)(iVar6 + 0x1a1) = 0;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar6 == 1) {
      iStack_1e330 = rand2(0,0x19);
    }
    else {
      iStack_1e330 = 0;
    }
    iVar5 = rand2(0,0x19);
    iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
    *(xunknown1 *)(iVar6 + 0x1a2) = 0;
  }
  *(int4 *)(iVar6 + 0x194) = iStack_1e330;
  *(int4 *)(iVar6 + 0x198) = iVar5;
  *(xunknown4 *)(iVar6 + 0x19c) = 100;
  *(xunknown1 *)(iVar6 + 0x1a0) = 1;
  *(xunknown1 *)(iVar6 + 0x1a1) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x17),(int4)(5));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x18),(int4)((-(uint4)(iVar6 == 0) & 2) + 1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x19),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x1a),(int4)(5));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x1b),(int4)((-(uint4)(iVar6 == 0) & 2) + 1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x1d),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x1c),(int4)(2));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x1e),(int4)(0));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x1f),(int4)((-(uint4)(iVar6 == 0) & 2) + 1));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)((-(uint4)(iVar6 == 0) & 0x46) + 0x14))&0xff)!=0);
  if (bVar1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x20),(int4)(0));
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x20),(int4)(5));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x21),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x22),(int4)(5));
  iVar6 = *this;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x974))))((int4)(this),(int4)(a1),(int4)(0x23),(int4)((-(uint4)bVar1 & 2) + 1));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)((-(uint4)(iVar6 == 0) & 0x14) + 0x4b))&0xff)!=0);
  if (bVar1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x24),(int4)(5));
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x974))))((int4)(this),(int4)(a1),(int4)(0x24),(int4)(0));
  }
  xStack_1e2b0 = 100;
  xStack_1e2ac = 1;
  xStack_1e2ab = 0;
  xStack_1e2aa = 1;
  xStack_1e2bc = A(0x5b6888);
  xStack_1e2b4 = 0;
  iStack_1e2b8 = 0xffffffff;
  iVar6 = *this;
  xStack_4 = 0;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2b8))))((int4)(this),(int4)(0x5f))&0xff)!=0);
  if (bVar1) {
    iVar6 = PickFrom4(4,5,2,3);
    uVar2 = (uint1)iVar6;
  }
  else {
    iVar6 = PickFrom6(7,9,0,1,8,0xb);
    uVar2 = (uint1)iVar6;
  }
  iStack_1e2b8 = 1 << (uVar2 & 0x1f);
  iVar6 = *(int4 *)*a1;
  iVar6 = *(int4 *)(iVar6 + 4);
  *(xunknown1 *)(iVar6 + 0x8a) = 1;
  *(int4 *)(iVar6 + 0x7c) = iStack_1e2b8;
  *(xunknown4 *)(iVar6 + 0x84) = 100;
  *(xunknown1 *)(iVar6 + 0x88) = 1;
  *(xunknown1 *)(iVar6 + 0x89) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown1 *)(iVar6 + 0x8a) = 1;
  *(int4 *)(iVar6 + 0x7c) = iStack_1e2b8;
  *(xunknown4 *)(iVar6 + 0x84) = 100;
  *(xunknown1 *)(iVar6 + 0x88) = 1;
  *(xunknown1 *)(iVar6 + 0x89) = 0;
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if ((iVar6 != 1) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5f))&0xff)!=0), !bVar1)) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(5))&0xff)!=0);
    bVar1 = false;
    if (!bVar3) goto code_r0x004bf599;
  }
  bVar1 = true;
code_r0x004bf599:
  xStack_1e2c4 = 100;
  xStack_1e2c0 = 1;
  xStack_1e2bf = 0;
  xStack_1e2be = 1;
  xStack_1e2d0 = A(0x5b6888);
  xStack_1e2c8 = 0;
  iStack_1e2cc = 0xffffffff;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  if (!bVar1) {
    a6 = 4;
    a5 = 7;
    iVar7 = 3;
    iVar5 = 2;
    iVar6 = 2;
  }
  else {
    a6 = 7;
    a5 = 0xb;
    iVar7 = 1;
    iVar5 = 1;
    iVar6 = 1;
  }
  iVar6 = PickFrom6((uint4)bVar1,iVar6,iVar5,iVar7,a5,a6);
  iStack_1e2cc = 1 << ((uint1)iVar6 & 0x1f);
  iVar6 = *(int4 *)*a1;
  xStack_1e2ec = 100;
  xStack_1e2e8 = 1;
  xStack_1e2e7 = 0;
  iVar6 = *(int4 *)(iVar6 + 4);
  *(xunknown1 *)(iVar6 + 0x9e) = 1;
  xStack_1e2e6 = 1;
  xStack_1e2f8 = A(0x5b6888);
  *(int4 *)(iVar6 + 0x90) = iStack_1e2cc;
  *(xunknown4 *)(iVar6 + 0x98) = 100;
  *(xunknown1 *)(iVar6 + 0x9c) = 1;
  *(xunknown1 *)(iVar6 + 0x9d) = 0;
  piVar8 = (int4 *)a1[3];
  xStack_1e2f0 = 0;
  iStack_1e2f4 = 0xffffffff;
  iVar6 = *(int4 *)(*piVar8 + 4);
  *(xunknown1 *)(iVar6 + 0x9e) = 1;
  *(int4 *)(iVar6 + 0x90) = iStack_1e2cc;
  *(xunknown4 *)(iVar6 + 0x98) = 100;
  *(xunknown1 *)(iVar6 + 0x9c) = 1;
  *(xunknown1 *)(iVar6 + 0x9d) = 0;
  iVar6 = *this;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2b8))))((int4)(this),(int4)(0xf))&0xff)!=0);
  if (bVar1) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar1) {
      iVar5 = 7;
      iVar6 = 1;
    }
    else {
      iVar5 = 0x18;
      iVar6 = 8;
    }
    iVar6 = rand2(iVar6,iVar5);
    iStack_1e2f4 = 1 << ((uint1)iVar6 & 0x1f);
  }
  else {
    iStack_1e2f4 = 1;
  }
  piVar8 = (int4 *)*a1;
  xStack_1e2d8 = 100;
  xStack_1e2d4 = 1;
  iVar6 = *piVar8;
  xStack_1e2d3 = 0;
  xStack_1e2d2 = 1;
  xStack_1e2e4 = A(0x5b6888);
  iVar6 = *(int4 *)(iVar6 + 4);
  *(xunknown1 *)(iVar6 + 0x2f6) = 1;
  xStack_1e2dc = 0;
  iStack_1e2e0 = 0xffffffff;
  *(int4 *)(iVar6 + 0x2e8) = iStack_1e2f4;
  *(xunknown4 *)(iVar6 + 0x2f0) = 100;
  *(xunknown1 *)(iVar6 + 0x2f4) = 1;
  *(xunknown1 *)(iVar6 + 0x2f5) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown1 *)(iVar6 + 0x2f6) = 1;
  *(int4 *)(iVar6 + 0x2e8) = iStack_1e2f4;
  *(xunknown4 *)(iVar6 + 0x2f0) = 100;
  *(xunknown1 *)(iVar6 + 0x2f4) = 1;
  *(xunknown1 *)(iVar6 + 0x2f5) = 0;
  iVar6 = *this;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  if (bVar1) {
    iStack_1e330 = rand2(1,6);
    if ((iStack_1e330 == 6) && (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1)), iVar6 != 0)) {
      iStack_1e330 = 0;
    }
    iStack_1e2e0 = 1 << ((uint1)iStack_1e330 & 0x1f);
  }
  else {
    iStack_1e2e0 = 1;
  }
  piVar8 = (int4 *)*a1;
  xStack_1e29c = 100;
  xStack_1e298 = 1;
  xStack_1e297 = 0;
  iVar6 = *piVar8;
  xStack_1e296 = 1;
  xStack_1e2a8 = A(0x5b6888);
  xStack_1e2a0 = 0;
  iVar6 = *(int4 *)(iVar6 + 4);
  *(xunknown1 *)(iVar6 + 0x30a) = 1;
  *(int4 *)(iVar6 + 0x2fc) = iStack_1e2e0;
  *(xunknown4 *)(iVar6 + 0x304) = 100;
  *(xunknown1 *)(iVar6 + 0x308) = 1;
  *(xunknown1 *)(iVar6 + 0x309) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown1 *)(iVar6 + 0x30a) = 1;
  *(int4 *)(iVar6 + 0x2fc) = iStack_1e2e0;
  *(xunknown4 *)(iVar6 + 0x304) = 100;
  *(xunknown1 *)(iVar6 + 0x308) = 1;
  *(xunknown1 *)(iVar6 + 0x309) = 0;
  piVar8 = (int4 *)*a1;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  iVar6 = *piVar8;
  xStack_1e2a4 = 1;
  iVar6 = *(int4 *)(iVar6 + 4);
  *(xunknown1 *)(iVar6 + 0x31e) = 1;
  *(xunknown4 *)(iVar6 + 0x310) = 1;
  *(xunknown4 *)(iVar6 + 0x318) = 100;
  *(xunknown1 *)(iVar6 + 0x31c) = 1;
  *(xunknown1 *)(iVar6 + 0x31d) = 0;
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown1 *)(iVar6 + 0x31e) = 1;
  *(xunknown4 *)(iVar6 + 0x310) = 1;
  *(xunknown4 *)(iVar6 + 0x318) = 100;
  *(xunknown1 *)(iVar6 + 0x31c) = 1;
  *(xunknown1 *)(iVar6 + 0x31d) = 0;
  iVar5 = rand2(0x19,0x4b);
  iVar6 = *(int4 *)(*(int4 *)*a1 + 4);
  *(xunknown4 *)(iVar6 + 0x324) = 100;
  *(xunknown1 *)(iVar6 + 0x332) = 0;
  *(int4 *)(iVar6 + 0x328) = iVar5;
  *(xunknown4 *)(iVar6 + 0x32c) = 100;
  *(xunknown1 *)(iVar6 + 0x330) = 1;
  *(xunknown1 *)(iVar6 + 0x331) = 0;
  iVar5 = rand2(0x19,0x4b);
  iVar6 = *(int4 *)(*(int4 *)a1[3] + 4);
  *(xunknown4 *)(iVar6 + 0x324) = 100;
  *(xunknown1 *)(iVar6 + 0x332) = 0;
  *(int4 *)(iVar6 + 0x328) = iVar5;
  *(xunknown4 *)(iVar6 + 0x32c) = 100;
  *(xunknown1 *)(iVar6 + 0x330) = 1;
  *(xunknown1 *)(iVar6 + 0x331) = 0;
  iVar6 = *(int4 *)(*(int4 *)(*a1 + 4) + 4);
  *(xunknown4 *)(iVar6 + 4) = 0x32;
  *(xunknown1 *)(iVar6 + 0x12) = 0;
  *(xunknown4 *)(iVar6 + 8) = 0;
  *(xunknown4 *)(iVar6 + 0xc) = 100;
  *(xunknown1 *)(iVar6 + 0x10) = 0;
  *(xunknown1 *)(iVar6 + 0x11) = 0;
  iVar6 = *(int4 *)(*(int4 *)(a1[3] + 4) + 4);
  *(xunknown4 *)(iVar6 + 4) = 0x32;
  *(xunknown1 *)(iVar6 + 0x12) = 0;
  *(xunknown4 *)(iVar6 + 8) = 0;
  *(xunknown4 *)(iVar6 + 0xc) = 100;
  *(xunknown1 *)(iVar6 + 0x10) = 0;
  *(xunknown1 *)(iVar6 + 0x11) = 0;
  iVar6 = *(int4 *)(*(int4 *)(*a1 + 4) + 4);
  *(xunknown4 *)(iVar6 + 0x18) = 0x32;
  *(xunknown1 *)(iVar6 + 0x26) = 0;
  *(xunknown4 *)(iVar6 + 0x1c) = 0;
  *(xunknown4 *)(iVar6 + 0x20) = 100;
  *(xunknown1 *)(iVar6 + 0x24) = 0;
  *(xunknown1 *)(iVar6 + 0x25) = 0;
  iVar6 = *(int4 *)(*(int4 *)(a1[3] + 4) + 4);
  *(xunknown4 *)(iVar6 + 0x18) = 0x32;
  *(xunknown1 *)(iVar6 + 0x26) = 0;
  *(xunknown4 *)(iVar6 + 0x1c) = 0;
  *(xunknown4 *)(iVar6 + 0x20) = 100;
  *(xunknown1 *)(iVar6 + 0x24) = 0;
  *(xunknown1 *)(iVar6 + 0x25) = 0;
  iVar6 = *(int4 *)(*(int4 *)(*a1 + 4) + 4);
  *(xunknown4 *)(iVar6 + 0x2c) = 0x32;
  *(xunknown1 *)(iVar6 + 0x3a) = 0;
  *(xunknown4 *)(iVar6 + 0x30) = 0;
  *(xunknown4 *)(iVar6 + 0x34) = 100;
  *(xunknown1 *)(iVar6 + 0x38) = 0;
  *(xunknown1 *)(iVar6 + 0x39) = 0;
  iVar6 = *(int4 *)(*(int4 *)(a1[3] + 4) + 4);
  *(xunknown4 *)(iVar6 + 0x2c) = 0x32;
  *(xunknown1 *)(iVar6 + 0x3a) = 0;
  *(xunknown4 *)(iVar6 + 0x30) = 0;
  *(xunknown4 *)(iVar6 + 0x34) = 100;
  *(xunknown1 *)(iVar6 + 0x38) = 0;
  *(xunknown1 *)(iVar6 + 0x39) = 0;
  iVar6 = *(int4 *)(*(int4 *)(*a1 + 4) + 4);
  *(xunknown4 *)(iVar6 + 0x40) = 0x32;
  *(xunknown1 *)(iVar6 + 0x4e) = 0;
  *(xunknown4 *)(iVar6 + 0x44) = 0;
  *(xunknown4 *)(iVar6 + 0x48) = 100;
  *(xunknown1 *)(iVar6 + 0x4c) = 0;
  *(xunknown1 *)(iVar6 + 0x4d) = 0;
  iVar6 = *(int4 *)(*(int4 *)(a1[3] + 4) + 4);
  *(xunknown1 *)(iVar6 + 0x4e) = 0;
  *(xunknown4 *)(iVar6 + 0x40) = 0x32;
  *(xunknown4 *)(iVar6 + 0x44) = 0;
  *(xunknown4 *)(iVar6 + 0x48) = 100;
  *(xunknown1 *)(iVar6 + 0x4c) = 0;
  *(xunknown1 *)(iVar6 + 0x4d) = 0;
  iVar6 = *(int4 *)(*(int4 *)(*a1 + 4) + 4);
  *(xunknown1 *)(iVar6 + 0x62) = 0;
  *(xunknown4 *)(iVar6 + 0x54) = 0x32;
  *(xunknown4 *)(iVar6 + 0x58) = 0;
  *(xunknown4 *)(iVar6 + 0x5c) = 100;
  *(xunknown1 *)(iVar6 + 0x60) = 0;
  *(xunknown1 *)(iVar6 + 0x61) = 0;
  iVar6 = *(int4 *)(*(int4 *)(a1[3] + 4) + 4);
  *(xunknown1 *)(iVar6 + 0x62) = 0;
  *(xunknown4 *)(iVar6 + 0x54) = 0x32;
  *(xunknown4 *)(iVar6 + 0x58) = 0;
  *(xunknown4 *)(iVar6 + 0x5c) = 100;
  *(xunknown1 *)(iVar6 + 0x60) = 0;
  *(xunknown1 *)(iVar6 + 0x61) = 0;
  iVar6 = *(int4 *)(*(int4 *)(*a1 + 4) + 4);
  *(xunknown1 *)(iVar6 + 0x76) = 0;
  *(xunknown4 *)(iVar6 + 0x68) = 0x32;
  *(xunknown4 *)(iVar6 + 0x6c) = 0;
  *(xunknown4 *)(iVar6 + 0x70) = 100;
  *(xunknown1 *)(iVar6 + 0x74) = 0;
  *(xunknown1 *)(iVar6 + 0x75) = 0;
  iVar6 = *(int4 *)(*(int4 *)(a1[3] + 4) + 4);
  *(xunknown1 *)(iVar6 + 0x76) = 0;
  *(xunknown4 *)(iVar6 + 0x68) = 0x32;
  *(xunknown4 *)(iVar6 + 0x6c) = 0;
  *(xunknown4 *)(iVar6 + 0x70) = 100;
  *(xunknown1 *)(iVar6 + 0x74) = 0;
  *(xunknown1 *)(iVar6 + 0x75) = 0;
  iVar6 = *(int4 *)(*(int4 *)(*a1 + 4) + 4);
  *(xunknown1 *)(iVar6 + 0x8a) = 0;
  *(xunknown4 *)(iVar6 + 0x7c) = 0x32;
  *(xunknown4 *)(iVar6 + 0x80) = 0;
  *(xunknown4 *)(iVar6 + 0x84) = 100;
  *(xunknown1 *)(iVar6 + 0x88) = 0;
  *(xunknown1 *)(iVar6 + 0x89) = 0;
  iVar6 = *(int4 *)(*(int4 *)(a1[3] + 4) + 4);
  *(xunknown1 *)(iVar6 + 0x8a) = 0;
  *(xunknown4 *)(iVar6 + 0x7c) = 0x32;
  *(xunknown4 *)(iVar6 + 0x80) = 0;
  *(xunknown4 *)(iVar6 + 0x84) = 100;
  *(xunknown1 *)(iVar6 + 0x88) = 0;
  *(xunknown1 *)(iVar6 + 0x89) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(7),(int4)(3));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(8),(int4)(3));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(9),(int4)((uint4)(iVar6 == 0)));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(10),(int4)(2));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(0xb),(int4)(1));
  iVar6 = *this;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2b8))))((int4)(this),(int4)(0xf))&0xff)!=0);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x970))))((int4)(this),(int4)(a1),(int4)(0xc),(int4)((uint4)bVar1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(0xd),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(0xe),(int4)(2));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(0xf),(int4)(2));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if ((iVar6 == 1) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(10))&0xff)!=0), bVar1)) {
    iVar6 = 5;
  }
  else {
    iVar6 = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(0x10),(int4)(iVar6));
  iVar6 = *(int4 *)(*(int4 *)(*a1 + 4) + 4);
  *(xunknown1 *)(iVar6 + 0x166) = 0;
  *(xunknown4 *)(iVar6 + 0x158) = 1;
  *(xunknown4 *)(iVar6 + 0x15c) = 0;
  *(xunknown4 *)(iVar6 + 0x160) = 100;
  *(xunknown1 *)(iVar6 + 0x164) = 0;
  *(xunknown1 *)(iVar6 + 0x165) = 0;
  iVar6 = *(int4 *)(*(int4 *)(a1[3] + 4) + 4);
  *(xunknown1 *)(iVar6 + 0x166) = 0;
  *(xunknown4 *)(iVar6 + 0x158) = 1;
  *(xunknown4 *)(iVar6 + 0x15c) = 0;
  *(xunknown4 *)(iVar6 + 0x160) = 100;
  *(xunknown1 *)(iVar6 + 0x164) = 0;
  *(xunknown1 *)(iVar6 + 0x165) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(0x12),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(0x13),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(0x14),(int4)(2));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x970))))((int4)(this),(int4)(a1),(int4)(0x15),(int4)(4));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x18))))((int4)(this));
  if (((char)iVar6 != '\0') || (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x14))))((int4)(this)), (char)iVar6 != '\0')) {
    Linez__ctor(aiStack_1e280,(int4 *)this[1]);
    iVar6 = this[0x12d9];
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    piVar8 = (int4 *)LnzInfo__LoadAdultSexLinez((int4 *)(iVar6 + 0x1414),aiStack_1e280);
    piVar11 = (int4 *)(*(int4 *)(*a1 + 8) + 4);
    piVar12 = (int4 *)(*(int4 *)(a1[3] + 8) + 4);
    uVar9 = Linez__GetRandSeed(piVar8);
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x188))))((int4)(this));
    iStack_1e31c = (int4)iVar4;
    xStack_1e314 = 100;
    xStack_1e310 = 1;
    xStack_1e30f = 0;
    xStack_1e30e = 0;
    iStack_1e320 = A(0x5b6888);
    uStack_1e318 = uVar9;
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
    iVar6 = *piVar11;
    *(xunknown1 *)(iVar6 + 0x26) = 0;
    *(int4 *)(iVar6 + 0x18) = iStack_1e31c;
    *(uint4 *)(iVar6 + 0x1c) = uVar9;
    *(xunknown4 *)(iVar6 + 0x20) = 100;
    *(xunknown1 *)(iVar6 + 0x24) = 1;
    *(xunknown1 *)(iVar6 + 0x25) = 0;
    iVar6 = *piVar12;
    *(xunknown1 *)(iVar6 + 0x26) = 0;
    *(int4 *)(iVar6 + 0x18) = iStack_1e31c;
    *(uint4 *)(iVar6 + 0x1c) = uVar9;
    *(xunknown4 *)(iVar6 + 0x20) = 100;
    *(xunknown1 *)(iVar6 + 0x24) = 1;
    *(xunknown1 *)(iVar6 + 0x25) = 0;
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,piVar8[0x463f],0,100,1,0);
    Allele__op((int4 *)(*piVar11 + 0x28),piVar10);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,piVar8[0x463f],0,100,1,0);
    Allele__op((int4 *)(*piVar12 + 0x28),piVar10);
    iStack_1e32c = 0x3c;
    do {
      Allele__op((int4 *)(iStack_1e32c + *piVar11),&iStack_1e320);
      Allele__op((int4 *)(iStack_1e32c + *piVar12),&iStack_1e320);
      iStack_1e32c = iStack_1e32c + 0x14;
    } while (iStack_1e32c < 0xc9);
    Allele__op((int4 *)(*piVar11 + 0xdc),&iStack_1e320);
    Allele__op((int4 *)(*piVar12 + 0xdc),&iStack_1e320);
    iVar6 = XPhenotype__GetTraitValueFromLnz(0xc,piVar8);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar11 + 0xf0),piVar10);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar12 + 0xf0),piVar10);
    iVar6 = XPhenotype__GetTraitValueFromLnz(0xd,piVar8);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar11 + 0x104),piVar10);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar12 + 0x104),piVar10);
    iStack_1e330 = 0xe;
    iStack_1e32c = 0x118;
    do {
      iVar6 = XPhenotype__GetTraitValueFromLnz(iStack_1e330,piVar8);
      piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e294,iVar6,0,100,1,0);
      Allele__op((int4 *)(iStack_1e32c + *piVar11),piVar10);
      aiStack_1e294[0] = A(0x5b6888);
      piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
      Allele__op((int4 *)(iStack_1e32c + *piVar12),piVar10);
      aiStack_1e30c[0] = A(0x5b6888);
      iStack_1e330 = iStack_1e330 + 1;
      iStack_1e32c = iStack_1e32c + 0x14;
    } while (iStack_1e32c < 0x169);
    iVar6 = XPhenotype__GetTraitValueFromLnz(0x13,piVar8);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar11 + 0x17c),piVar10);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar12 + 0x17c),piVar10);
    iVar6 = XPhenotype__GetTraitValueFromLnz(0x14,piVar8);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar11 + 400),piVar10);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar12 + 400),piVar10);
    iVar6 = XPhenotype__GetTraitValueFromLnz(0x17,piVar8);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar11 + 0x1cc),piVar10);
    piVar10 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar12 + 0x1cc),piVar10);
    iVar6 = XPhenotype__GetTraitValueFromLnz(0x18,piVar8);
    piVar8 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar11 + 0x1e0),piVar8);
    piVar8 = (int4 *)Allele__ctor_4bdb60(aiStack_1e30c,iVar6,0,100,1,0);
    Allele__op((int4 *)(*piVar12 + 0x1e0),piVar8);
    iVar6 = 0x1a4;
    do {
      Allele__op((int4 *)(iVar6 + *piVar11),&iStack_1e320);
      Allele__op((int4 *)(iVar6 + *piVar12),&iStack_1e320);
      iVar6 = iVar6 + 0x14;
    } while (iVar6 < 0x1b9);
    iStack_1e320 = A(0x5b6888);
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
    Linez__dtor(aiStack_1e280);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1e330
#undef iStack_1e32c
#undef iStack_1e320
#undef iStack_1e31c
#undef uStack_1e318
#undef xStack_1e314
#undef xStack_1e310
#undef xStack_1e30f
#undef xStack_1e30e
#undef aiStack_1e30c
#undef xStack_1e2f8
#undef iStack_1e2f4
#undef xStack_1e2f0
#undef xStack_1e2ec
#undef xStack_1e2e8
#undef xStack_1e2e7
#undef xStack_1e2e6
#undef xStack_1e2e4
#undef iStack_1e2e0
#undef xStack_1e2dc
#undef xStack_1e2d8
#undef xStack_1e2d4
#undef xStack_1e2d3
#undef xStack_1e2d2
#undef xStack_1e2d0
#undef iStack_1e2cc
#undef xStack_1e2c8
#undef xStack_1e2c4
#undef xStack_1e2c0
#undef xStack_1e2bf
#undef xStack_1e2be
#undef xStack_1e2bc
#undef iStack_1e2b8
#undef xStack_1e2b4
#undef xStack_1e2b0
#undef xStack_1e2ac
#undef xStack_1e2ab
#undef xStack_1e2aa
#undef xStack_1e2a8
#undef xStack_1e2a4
#undef xStack_1e2a0
#undef xStack_1e29c
#undef xStack_1e298
#undef xStack_1e297
#undef xStack_1e296
#undef aiStack_1e294
#undef aiStack_1e280
#undef xStack_c
#undef xStack_8
#undef xStack_4
