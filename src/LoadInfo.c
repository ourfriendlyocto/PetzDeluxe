#include "petz.h"

/* 4c8f70 */
extern int2 __cdecl GetNewSessionID(int2 a1);
int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2)

{
  char cVar1;
  int2 iVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  int4 *piVar7;
  xunknown4 *pxVar8;
  char *pcVar9;
  int4 *piVar10;
  
  *(xunknown2 *)this = 0xffff;
  pcVar6 = (char *)((int4)this + 2);
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  pxVar8 = (xunknown4 *)((int4)this + 0x102);
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar8 = 0;
    pxVar8 = pxVar8 + 1;
  }
  pxVar8 = (xunknown4 *)((int4)this + 0x202);
  for (iVar3 = 0x41; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar8 = 0;
    pxVar8 = pxVar8 + 1;
  }
  this[0xc2] = -1;
  this[0xc3] = -1;
  this[0xc4] = -1;
  this[0xc5] = 0;
  this[0xc6] = 0xacb0003;
  *(xunknown2 *)(this + 199) = 0;
  *(xunknown2 *)((int4)this + 0x31e) = 0;
  if (a2 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar6 = a2;
    do {
      pcVar9 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar9 + -uVar4;
    pcVar9 = (char *)((int4)this + 2);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar6 = a2;
    do {
      pcVar9 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar9 + -uVar4;
    pcVar9 = (char *)((int4)this + 0x102);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  this[200] = 0;
  this[0xc9] = 0;
  this[0xca] = 0;
  this[0xcb] = 0;
  if (a1 == -1) {
    iVar2 = -1;
  }
  else {
    iVar2 = GetNewSessionID(a1);
  }
  *(int2 *)this = iVar2;
  piVar7 = this + 0xcc;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  if (a2 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar6 = a2;
    do {
      pcVar9 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    piVar7 = (int4 *)(pcVar9 + -uVar4);
    piVar10 = this + 0xcc;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *piVar10 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar10 = piVar10 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)piVar10 = (char)*piVar7;
      piVar7 = (int4 *)((int4)piVar7 + 1);
      piVar10 = (int4 *)((int4)piVar10 + 1);
    }
  }
  return (int4)this;
}

/* 4c9090 */
int4 __thiscall LoadInfo__ExtraToyDllItem(int4 *this, char *a1, int4 a2, uint4 a3);
int4 __thiscall LoadInfo__ExtraToyDllItem(int4 *this, char *a1, int4 a2, uint4 a3)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  char *pcVar4;
  int4 *piVar5;
  char *pcVar6;
  int4 *piVar7;
  
  *(xunknown2 *)this = (xunknown2)a2;
  uVar2 = 0xffffffff;
  pcVar4 = a1;
  do {
    pcVar6 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar6 + -uVar2;
  pcVar6 = (char *)((int4)this + 2);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar6 = pcVar6 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar4 = a1;
  do {
    pcVar6 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar6 + -uVar2;
  pcVar6 = (char *)((int4)this + 0x102);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar6 = pcVar6 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar4 = a1;
  do {
    pcVar6 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  piVar5 = (int4 *)(pcVar6 + -uVar2);
  piVar7 = this + 0xcc;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *piVar7 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar7 = piVar7 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)piVar7 = (char)*piVar5;
    piVar5 = (int4 *)((int4)piVar5 + 1);
    piVar7 = (int4 *)((int4)piVar7 + 1);
  }
  this[0xc2] = this[0xc2] + 1;
  this[0xc5] = a3;
  return (int4)this;
}

/* 4c9130 */
bool __thiscall LoadInfo__IsClothingSpec(int4 *this);
bool __thiscall LoadInfo__IsClothingSpec(int4 *this)

{
  return 14999 < (int2)*this;
}

/* 4c9140 */
int4 __thiscall LoadInfo__ConstructDNameFromBName(int4 *this);
int4 __thiscall LoadInfo__ConstructDNameFromBName(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = A(0x6492a4);
  if (this[0xc4] != 1) {
    iVar2 = A(0x64929c);
  }
  iVar1 = A(0x6490b4);
  if (this[0xc4] != 1) {
    iVar1 = A(0x6490a4);
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)this + 0x202),(int4)(A(0x63fac4)),(int4)(iVar1),(int4)((int4)this + 0x102),(int4)(iVar2));
  return (int4)this;
}

/* 4c9190 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall LoadInfo__StreamOut(int4 *this, int4 *a1);
void __thiscall LoadInfo__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this),(int4)(800));
  if ((this[0xc6] == 0xacb0002) || (this[0xc6] == 0xacb0003)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 200)),(int4)(0x10));
  }
  return;
}
#undef pcRam005a72e0

/* 4c91d0 */
extern int4 __thiscall sub_46cfa0(int4 *this);
extern int4 __cdecl sub_4bb9b0(int4 a1, int4 a2);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall LoadInfo__StreamIn(int4 *this, int4 *a1);
void __thiscall LoadInfo__StreamIn(int4 *this, int4 *a1)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 *piVar6;
  char *pcVar7;
  int4 *piVar8;
  
  pcVar2 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this),(int4)(800));
  if (this[0xc6] == 0x4d3) {
    sub_46cfa0(this + 200);
  }
  if ((this[0xc6] == 0xacb0002) || (this[0xc6] == 0xacb0003)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 200)),(int4)(0x10));
  }
  pcVar3 = (char *)sub_4bb9b0((int4)this + 0x102,this[0xc4]);
  uVar4 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  piVar6 = (int4 *)(pcVar7 + -uVar4);
  piVar8 = this + 0xcc;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar8 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar8 = piVar8 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)piVar8 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar8 = (int4 *)((int4)piVar8 + 1);
  }
  return;
}
#undef pcRam005a72dc
