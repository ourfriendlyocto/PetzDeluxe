#include "petz.h"

/* 4ba090 */
int4 __thiscall CommentInfo__ctor_4ba090(int4 *this);
int4 __thiscall CommentInfo__ctor_4ba090(int4 *this)

{
  int4 iVar1;
  
  this[1] = 0;
  this[2] = 0;
  *this = A(0x5b6430);
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  this[3] = iVar1;
  *this = A(0x5b6440);
  return (int4)this;
}

/* 4ba0e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall CommentInfo__ctor_4ba0e0(int4 *this, char *a1, int4 a2);
int4 __thiscall CommentInfo__ctor_4ba0e0(int4 *this, char *a1, int4 a2)

{
  char cVar1;
  char *pcVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  this[1] = 0;
  this[2] = 0;
  *this = A(0x5b6430);
  if ((a2 != 0) && (a1 != (char *)0x0)) {
    if (a2 < 1) {
      uVar4 = 0xffffffff;
      pcVar2 = a1;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      a2 = ~uVar4 - 1;
    }
    this[2] = a2;
    pcVar2 = (char *)sub_463ff0(a2 + 1);
    uVar4 = 0xffffffff;
    this[1] = (int4)pcVar2;
    pcVar6 = a1;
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
      *(xunknown4 *)pcVar2 = *(xunknown4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar2 = pcVar2 + 1;
    }
    *(xunknown1 *)(this[2] + this[1]) = 0;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  this[3] = iVar3;
  *this = A(0x5b6440);
  return (int4)this;
}

/* 4ba180 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall CommentInfo__ctor_4ba180(int4 *this, int4 *a1, char *a2, int4 a3);
int4 __thiscall CommentInfo__ctor_4ba180(int4 *this, int4 *a1, char *a2, int4 a3)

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
  if ((a3 != 0) && (a2 != (char *)0x0)) {
    if (a3 < 1) {
      uVar4 = 0xffffffff;
      pcVar3 = a2;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      a3 = ~uVar4 - 1;
    }
    this[2] = a3;
    pcVar3 = (char *)sub_463ff0(a3 + 1);
    uVar4 = 0xffffffff;
    this[1] = (int4)pcVar3;
    pcVar6 = a2;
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
  }
  iVar2 = *a1;
  *this = A(0x5b6440);
  this[3] = iVar2;
  return (int4)this;
}

/* 4ba210 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall CommentInfo__ctor(int4 *this, int4 *a1);
int4 __thiscall CommentInfo__ctor(int4 *this, int4 *a1)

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
  if (0 < iVar2) {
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
  }
  iVar2 = a1[3];
  *this = A(0x5b6440);
  this[3] = iVar2;
  return (int4)this;
}

/* 4ba290 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall CommentInfo__dtor(int4 *this);
void __thiscall CommentInfo__dtor(int4 *this)

{
  *this = A(0x5b6430);
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  this[2] = 0;
  return;
}

/* 4ba340 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall CommentInfo__StreamOut(int4 *this, int4 *a1);
void __thiscall CommentInfo__StreamOut(int4 *this, int4 *a1)

{
  int4 iVar1;
  code *pcVar2;
  
  pcVar2 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 2)),(int4)(4));
  iVar1 = this[2];
  if (0 < iVar1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(this[1]),(int4)(iVar1));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 3)),(int4)(4));
  return;
}
#undef pcRam005a72e0

/* 4ba380 */
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall CommentInfo__StreamIn(int4 *this, int4 *a1);
void __thiscall CommentInfo__StreamIn(int4 *this, int4 *a1)

{
  int4 *piVar1;
  code *pcVar2;
  int4 *piVar3;
  int4 iVar4;
  
  piVar3 = a1;
  pcVar2 = pcRam005a72dc;
  piVar1 = this + 2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)piVar1),(int4)(4));
  if (0 < *piVar1) {
    iVar4 = sub_463ff0(*piVar1 + 1);
    this[1] = iVar4;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar3),(int4)(iVar4),(int4)(*piVar1));
    *(xunknown1 *)(this[1] + *piVar1) = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar3),(int4)((int4)&a1),(int4)(4));
  this[3] = (int4)a1;
  return;
}
#undef pcRam005a72dc
