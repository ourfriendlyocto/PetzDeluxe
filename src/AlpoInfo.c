#include "petz.h"

/* 4c0390 */
void __thiscall AlpoInfo__CopyAlpoInfo(int4 *this, int4 *a1);
void __thiscall AlpoInfo__CopyAlpoInfo(int4 *this, int4 *a1)

{
  char cVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int4 *piVar9;
  
  piVar2 = this;
  for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  piVar2 = this + 0x41;
  for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar7 = (char *)((int4)a1 + 0x3896);
  do {
    pcVar8 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  piVar2 = (int4 *)(pcVar8 + -uVar5);
  piVar9 = this;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *piVar9 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar9 = (char)*piVar2;
    piVar2 = (int4 *)((int4)piVar2 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  uVar5 = 0xffffffff;
  pcVar7 = (char *)((int4)a1 + 0x3696);
  do {
    pcVar8 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  piVar2 = (int4 *)(pcVar8 + -uVar5);
  piVar9 = this + 0x41;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *piVar9 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar9 = (char)*piVar2;
    piVar2 = (int4 *)((int4)piVar2 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  this[0x82] = a1[0xe67];
  *(int2 *)(this + 0x83) = (int2)a1[0xda5];
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  iVar4 = 0;
  this[0x84] = *piVar2;
  this[0x86] = piVar2[2];
  this[0x85] = piVar2[1];
  this[0x87] = piVar2[3];
  this = this + 0x88;
  do {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(iVar4));
    *this = iVar3;
    iVar4 = iVar4 + 1;
    this = this + 1;
  } while (iVar4 < 0x25);
  return;
}

/* 4c0470 */
extern int2 __thiscall AlpoSprite__FixSessionID(int4 *this);
void __thiscall AlpoInfo__FillAlpoInfo(int4 *this, int4 *a1);
void __thiscall AlpoInfo__FillAlpoInfo(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  *(int2 *)(a1 + 0xda5) = (int2)this[0x83];
  AlpoSprite__FixSessionID(a1);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x2c))))((int4)(a1),(int4)((int4)(this + 0x84)));
  iVar1 = 0;
  this = this + 0x88;
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 400))))((int4)(a1),(int4)(iVar1),(int4)(*this));
    iVar1 = iVar1 + 1;
    this = this + 1;
  } while (iVar1 < 0x25);
  return;
}

/* 4c2490 */
int4 __thiscall AlpoInfo__op(int4 *this, int4 *a1);
int4 __thiscall AlpoInfo__op(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar3 = (int4)a1 - (int4)this;
  iVar2 = 0x104;
  piVar1 = this;
  do {
    *(xunknown1 *)piVar1 = *(xunknown1 *)(iVar3 + (int4)piVar1);
    piVar1 = (int4 *)((int4)piVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = this + 0x41;
  do {
    *(xunknown1 *)piVar1 = *(xunknown1 *)((int4)piVar1 + iVar3);
    piVar1 = (int4 *)((int4)piVar1 + 1);
  } while ((xunknown1 *)((int4)piVar1 + (-0x104 - (int4)this)) < (xunknown1 *)0x104);
  this[0x82] = a1[0x82];
  *(int2 *)(this + 0x83) = (int2)a1[0x83];
  this[0x84] = a1[0x84];
  this[0x86] = a1[0x86];
  this[0x85] = a1[0x85];
  this[0x87] = a1[0x87];
  piVar1 = this + 0x88;
  iVar2 = 0x25;
  do {
    *piVar1 = *(int4 *)((int4)piVar1 + iVar3);
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int4)this;
}
