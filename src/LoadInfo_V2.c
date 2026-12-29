#include "petz.h"

/* 4c8eb0 */
int4 __thiscall LoadInfo_V2__ctor(int4 *this, char *a1);
int4 __thiscall LoadInfo_V2__ctor(int4 *this, char *a1)

{
  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  xunknown4 *pxVar6;
  char *pcVar7;
  
  *(xunknown2 *)this = 0xffff;
  pcVar5 = (char *)((int4)this + 2);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5 = (char *)((int4)this + 0x102);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pxVar6 = (xunknown4 *)((int4)this + 0x202);
  for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  this[0xc2] = -1;
  this[0xc3] = -1;
  this[0xc4] = -1;
  this[0xc5] = 0;
  this[0xc6] = 0xacb0003;
  *(xunknown2 *)(this + 199) = 0;
  *(xunknown2 *)((int4)this + 0x31e) = 0;
  if (a1 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar5 = a1;
    do {
      pcVar7 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar7 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar7;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar7 + -uVar3;
    pcVar7 = (char *)((int4)this + 2);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar5 = a1;
    do {
      pcVar7 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar7 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar7;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar7 + -uVar3;
    pcVar7 = (char *)((int4)this + 0x102);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  return (int4)this;
}
