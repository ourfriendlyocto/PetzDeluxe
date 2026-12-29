#include "petz.h"

/* 4917b0 */
int4 __thiscall XTextureSpec__ctor(int4 *this, char *a1, int4 a2, int4 a3, bool a4, int4 a5);
int4 __thiscall XTextureSpec__ctor(int4 *this, char *a1, int4 a2, int4 a3, bool a4, int4 a5)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 *piVar4;
  char *pcVar5;
  char *pcVar6;
  int4 *piVar7;
  
  *(bool *)(this + 0x46) = a4;
  this[2] = a2;
  this[0x47] = a5;
  this[3] = a3;
  this[4] = a2 + 3U & 0xfffffffc;
  uVar2 = 0xffffffff;
  *this = 0;
  this[1] = 0;
  pcVar5 = a1;
  do {
    pcVar6 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  piVar4 = (int4 *)(pcVar6 + -uVar2);
  piVar7 = this + 5;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *piVar7 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar7 = piVar7 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)piVar7 = (char)*piVar4;
    piVar4 = (int4 *)((int4)piVar4 + 1);
    piVar7 = (int4 *)((int4)piVar7 + 1);
  }
  return (int4)this;
}
