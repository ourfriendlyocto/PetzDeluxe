#include "petz.h"

/* 4b9e10 */
int4 __thiscall TextInfo__ctor_4b9e10(int4 *this);
int4 __thiscall TextInfo__ctor_4b9e10(int4 *this)

{
  this[1] = 0;
  this[2] = 0;
  *this = A(0x5b6430);
  return (int4)this;
}

/* 4b9e70 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall TextInfo__ctor_4b9e70(int4 *this, char *a1, int4 a2);
int4 __thiscall TextInfo__ctor_4b9e70(int4 *this, char *a1, int4 a2)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  this[1] = 0;
  this[2] = 0;
  *this = A(0x5b6430);
  if ((a2 == 0) || (a1 == (char *)0x0)) {
    return (int4)this;
  }
  if (a2 < 1) {
    uVar3 = 0xffffffff;
    pcVar2 = a1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    a2 = ~uVar3 - 1;
  }
  this[2] = a2;
  pcVar2 = (char *)sub_463ff0(a2 + 1);
  uVar3 = 0xffffffff;
  this[1] = (int4)pcVar2;
  pcVar5 = a1;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar2 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar2 = pcVar2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar2 = pcVar2 + 1;
  }
  *(xunknown1 *)(this[2] + this[1]) = 0;
  return (int4)this;
}

/* 4b9f00 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall TextInfo__ctor(int4 *this, int4 *a1);
int4 __thiscall TextInfo__ctor(int4 *this, int4 *a1)

{
  char cVar1;
  int4 iVar2;
  char *pcVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  this[1] = 0;
  this[2] = 0;
  *this = A(0x5b6430);
  iVar2 = a1[2];
  if (iVar2 < 1) {
    return (int4)this;
  }
  this[2] = iVar2;
  pcVar3 = (char *)sub_463ff0(iVar2 + 1);
  uVar4 = 0xffffffff;
  this[1] = (int4)pcVar3;
  pcVar6 = (char *)a1[1];
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar3 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar3 = pcVar3 + 1;
  }
  *(xunknown1 *)(this[2] + this[1]) = 0;
  return (int4)this;
}

/* 4b9f70 */
int4 __thiscall TextInfo__GetText(int4 *this);
int4 __thiscall TextInfo__GetText(int4 *this)

{
  int4 iVar1;
  
  iVar1 = this[1];
  if (iVar1 == 0) {
    iVar1 = A(0x5b6428);
  }
  return iVar1;
}

/* 4b9f80 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall TextInfo__AdoptText(int4 *this, char *a1, int4 a2);
void __thiscall TextInfo__AdoptText(int4 *this, char *a1, int4 a2)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  if ((a2 == 0) || (a1 == (char *)0x0)) {
    this[1] = 0;
    this[2] = 0;
    return;
  }
  if (a2 < 1) {
    uVar3 = 0xffffffff;
    pcVar2 = a1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    a2 = ~uVar3 - 1;
  }
  this[2] = a2;
  pcVar2 = (char *)sub_463ff0(a2 + 1);
  uVar3 = 0xffffffff;
  this[1] = (int4)pcVar2;
  pcVar5 = a1;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar2 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar2 = pcVar2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar2 = pcVar2 + 1;
  }
  *(xunknown1 *)(this[2] + this[1]) = 0;
  return;
}

/* 4ba010 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall TextInfo__StreamOut(int4 *this, int4 *a1);
void __thiscall TextInfo__StreamOut(int4 *this, int4 *a1)

{
  int4 iVar1;
  code *pcVar2;
  
  pcVar2 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 2)),(int4)(4));
  iVar1 = this[2];
  if (0 < iVar1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(this[1]),(int4)(iVar1));
  }
  return;
}
#undef pcRam005a72e0

/* 4ba040 */
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall TextInfo__StreamIn(int4 *this, int4 *a1);
void __thiscall TextInfo__StreamIn(int4 *this, int4 *a1)

{
  int4 *piVar1;
  code *pcVar2;
  int4 iVar3;
  
  pcVar2 = pcRam005a72dc;
  piVar1 = this + 2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)piVar1),(int4)(4));
  if (0 < *piVar1) {
    iVar3 = sub_463ff0(*piVar1 + 1);
    this[1] = iVar3;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)(iVar3),(int4)(*piVar1));
    *(xunknown1 *)(this[1] + *piVar1) = 0;
  }
  return;
}
#undef pcRam005a72dc
