#include "petz.h"

/* 4eed80 */
int4 __thiscall AncestryInfo__ctor_4eed80(int4 *this);
int4 __thiscall AncestryInfo__ctor_4eed80(int4 *this)

{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  this[9] = 0;
  this[10] = 0;
  this[0xb] = 1;
  *(xunknown1 *)(this + 0xc) = 0;
  *(xunknown1 *)((int4)this + 0x31) = 0;
  return (int4)this;
}

/* 4eedc0 */
int4 __thiscall AncestryInfo__ctor_4eedc0(int4 *this, bool a1, bool a2);
int4 __thiscall AncestryInfo__ctor_4eedc0(int4 *this, bool a1, bool a2)

{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  this[9] = 0;
  this[10] = 0;
  this[0xb] = 1;
  *(bool *)(this + 0xc) = a2;
  *(bool *)((int4)this + 0x31) = a1;
  return (int4)this;
}

/* 4eee00 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall AncestryInfo__ctor(int4 *this, int4 *a1);
int4 __thiscall AncestryInfo__ctor(int4 *this, int4 *a1)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = a1[5];
  this[6] = a1[6];
  this[7] = a1[7];
  this[8] = a1[8];
  this[9] = a1[9];
  this[10] = a1[10];
  this[0xb] = a1[0xb];
  *(char *)(this + 0xc) = (char)a1[0xc];
  *(xunknown1 *)((int4)this + 0x31) = *(xunknown1 *)((int4)a1 + 0x31);
  if ((char *)a1[2] != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = (char *)a1[2];
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)sub_463ff0(~uVar3);
    uVar3 = 0xffffffff;
    this[2] = (int4)pcVar2;
    pcVar5 = (char *)a1[2];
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
  }
  if ((char *)a1[3] != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = (char *)a1[3];
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)sub_463ff0(~uVar3);
    uVar3 = 0xffffffff;
    this[3] = (int4)pcVar2;
    pcVar5 = (char *)a1[3];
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
  }
  if ((char *)a1[4] != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = (char *)a1[4];
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)sub_463ff0(~uVar3);
    uVar3 = 0xffffffff;
    this[4] = (int4)pcVar2;
    pcVar5 = (char *)a1[4];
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
  }
  return (int4)this;
}

/* 4eef20 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall AncestryInfo__dtor(int4 *this);
void __thiscall AncestryInfo__dtor(int4 *this)

{
  int4 *piVar1;
  
  if ((void *)this[2] != (void *)0x0) {
    PetzDelete((void *)this[2]);
    this[2] = 0;
  }
  if ((void *)this[3] != (void *)0x0) {
    PetzDelete((void *)this[3]);
    this[3] = 0;
  }
  if ((void *)this[4] != (void *)0x0) {
    PetzDelete((void *)this[4]);
    this[4] = 0;
  }
  piVar1 = (int4 *)*this;
  if (piVar1 != (int4 *)0x0) {
    AncestryInfo__dtor(piVar1);
    PetzDelete(piVar1);
    *this = 0;
  }
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    AncestryInfo__dtor(piVar1);
    PetzDelete(piVar1);
    this[1] = 0;
  }
  return;
}

/* 4eefa0 */
extern int4 __thiscall AncestryInfo__ctor(int4 *this, int4 *a1);
extern void __thiscall AncestryInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall AncestryInfo__CloneAncestry(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall AncestryInfo__CloneAncestry(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)sub_463ff0(0x34);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)AncestryInfo__ctor(piVar2,a1);
  }
  piVar1 = (int4 *)*a1;
  xStack_4 = 0xffffffff;
  if (piVar1 != (int4 *)0x0) {
    iVar3 = AncestryInfo__CloneAncestry(piVar2,piVar1);
    piVar1 = (int4 *)*piVar2;
    if (piVar1 != (int4 *)0x0) {
      AncestryInfo__dtor(piVar1);
      PetzDelete(piVar1);
      *piVar2 = 0;
    }
    *piVar2 = iVar3;
    if (piVar2[1] == 0) {
      uVar4 = *(uint4 *)(iVar3 + 0x2c);
    }
    else {
      uVar4 = *(uint4 *)(piVar2[1] + 0x2c);
      if (uVar4 < *(uint4 *)(iVar3 + 0x2c)) {
        uVar4 = *(uint4 *)(iVar3 + 0x2c);
      }
    }
    piVar2[0xb] = uVar4;
    piVar2[0xb] = uVar4 + 1;
  }
  if ((int4 *)a1[1] != (int4 *)0x0) {
    iVar3 = AncestryInfo__CloneAncestry(piVar2,(int4 *)a1[1]);
    piVar1 = (int4 *)piVar2[1];
    if (piVar1 != (int4 *)0x0) {
      AncestryInfo__dtor(piVar1);
      PetzDelete(piVar1);
      piVar2[1] = 0;
    }
    piVar2[1] = iVar3;
    if (*piVar2 == 0) {
      piVar2[0xb] = *(int4 *)(iVar3 + 0x2c);
    }
    else {
      uVar4 = *(uint4 *)(*piVar2 + 0x2c);
      if (uVar4 <= *(uint4 *)(iVar3 + 0x2c)) {
        uVar4 = *(uint4 *)(iVar3 + 0x2c);
      }
      piVar2[0xb] = uVar4;
    }
    piVar2[0xb] = piVar2[0xb] + 1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ef0b0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl sub_4efa60(int4 a1);
void __thiscall AncestryInfo__AdoptMother(int4 *this, int4 *a1);
void __thiscall AncestryInfo__AdoptMother(int4 *this, int4 *a1)

{
  void *a1_00;
  uint4 uVar1;
  uint4 uVar2;
  
  a1_00 = (void *)*this;
  if (a1_00 != (void *)0x0) {
    if (*(void **)((int4)a1_00 + 8) != (void *)0x0) {
      PetzDelete(*(void **)((int4)a1_00 + 8));
      *(xunknown4 *)((int4)a1_00 + 8) = 0;
    }
    sub_406510((int4)a1_00 + 0xc);
    sub_406510((int4)a1_00 + 0x10);
    sub_4efa60((int4)a1_00);
    sub_4efa60((int4)a1_00 + 4);
    PetzDelete(a1_00);
    *this = 0;
  }
  *this = (int4)a1;
  if (this[1] == 0) {
    uVar2 = a1[0xb];
  }
  else {
    uVar2 = *(uint4 *)(this[1] + 0x2c);
    uVar1 = a1[0xb];
    if (uVar2 < uVar1) {
      this[0xb] = uVar1;
      this[0xb] = uVar1 + 1;
      return;
    }
  }
  this[0xb] = uVar2;
  this[0xb] = uVar2 + 1;
  return;
}

/* 4ef140 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl sub_4efa60(int4 a1);
void __thiscall AncestryInfo__AdoptFather(int4 *this, int4 *a1);
void __thiscall AncestryInfo__AdoptFather(int4 *this, int4 *a1)

{
  void *a1_00;
  uint4 uVar1;
  uint4 uVar2;
  
  a1_00 = (void *)this[1];
  if (a1_00 != (void *)0x0) {
    if (*(void **)((int4)a1_00 + 8) != (void *)0x0) {
      PetzDelete(*(void **)((int4)a1_00 + 8));
      *(xunknown4 *)((int4)a1_00 + 8) = 0;
    }
    sub_406510((int4)a1_00 + 0xc);
    sub_406510((int4)a1_00 + 0x10);
    sub_4efa60((int4)a1_00);
    sub_4efa60((int4)a1_00 + 4);
    PetzDelete(a1_00);
    this[1] = 0;
  }
  this[1] = (int4)a1;
  if (*this == 0) {
    uVar2 = a1[0xb];
  }
  else {
    uVar1 = a1[0xb];
    uVar2 = *(uint4 *)(*this + 0x2c);
    if (uVar2 <= uVar1) {
      this[0xb] = uVar1;
      this[0xb] = uVar1 + 1;
      return;
    }
  }
  this[0xb] = uVar2;
  this[0xb] = uVar2 + 1;
  return;
}

/* 4ef1d0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
void __thiscall AncestryInfo__SetName(int4 *this, char *a1)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if ((void *)this[2] != (void *)0x0) {
    PetzDelete((void *)this[2]);
    this[2] = 0;
  }
  this[2] = 0;
  if (a1 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = a1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)sub_463ff0(~uVar3);
    uVar3 = 0xffffffff;
    this[2] = (int4)pcVar2;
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
  }
  return;
}

/* 4ef240 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall AncestryInfo__SetBreed(int4 *this, char *a1);
void __thiscall AncestryInfo__SetBreed(int4 *this, char *a1)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if ((void *)this[3] != (void *)0x0) {
    PetzDelete((void *)this[3]);
    this[3] = 0;
  }
  this[3] = 0;
  if (a1 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = a1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)sub_463ff0(~uVar3);
    uVar3 = 0xffffffff;
    this[3] = (int4)pcVar2;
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
  }
  return;
}

/* 4ef2b0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall AncestryInfo__SetAdopter(int4 *this, char *a1);
void __thiscall AncestryInfo__SetAdopter(int4 *this, char *a1)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if ((void *)this[4] != (void *)0x0) {
    PetzDelete((void *)this[4]);
    this[4] = 0;
  }
  this[4] = 0;
  if (a1 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = a1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)sub_463ff0(~uVar3);
    uVar3 = 0xffffffff;
    this[4] = (int4)pcVar2;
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
  }
  return;
}

/* 4ef320 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall AncestryInfo__StreamOut(int4 *this, int4 *a1);
#define bStack_5 (*(char *)(_stk+3))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall AncestryInfo__StreamOut(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  code *pcVar3;
  int4 *a1_00;
  uint4 uVar4;
  char *pcVar5;
  bool bVar6;


  
  a1_00 = a1;
  pcVar3 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)(this + 7)),(int4)(0x10));
  if ((char *)this[2] == (char *)0x0) {
    iStack_4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = (char *)this[2];
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iStack_4 = ~uVar4 - 1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_4),(int4)(4));
  if (0 < iStack_4) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(this[2]),(int4)(iStack_4));
  }
  if ((char *)this[3] == (char *)0x0) {
    iStack_4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = (char *)this[3];
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iStack_4 = ~uVar4 - 1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_4),(int4)(4));
  if (0 < iStack_4) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(this[3]),(int4)(iStack_4));
  }
  if ((char *)this[4] == (char *)0x0) {
    iStack_4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = (char *)this[4];
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iStack_4 = ~uVar4 - 1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_4),(int4)(4));
  if (0 < iStack_4) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(this[4]),(int4)(iStack_4));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 6)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 5)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0xb)),(int4)(4));
  iVar2 = this[0xc];
  bStack_5 = 0;
  bVar6 = (char)iVar2 != '\0';
  if (bVar6) {
    bStack_5 = 1;
  }
  if (*(char *)((int4)this + 0x31) != '\0') {
    bStack_5 = bStack_5 | 2;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&bStack_5),(int4)(1));
  iVar2 = *this;
  (*(uint1*)((char*)&a1+0)) = iVar2 != 0;
  a1 = (int4 *)CONCAT31((((uint4)a1>>8)&0xffffff),iVar2 != 0);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&a1),(int4)(1));
  if ((char)a1 != '\0') {
    AncestryInfo__StreamOut((int4 *)*this,a1_00);
  }
  iVar2 = this[1];
  (*(uint1*)((char*)&a1+0)) = iVar2 != 0;
  a1 = (int4 *)CONCAT31((((uint4)a1>>8)&0xffffff),iVar2 != 0);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&a1),(int4)(1));
  if ((char)a1 != '\0') {
    AncestryInfo__StreamOut((int4 *)this[1],a1_00);
  }
  return;
}
#undef pcRam005a72e0
#undef bStack_5
#undef iStack_4

/* 4ef490 */
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall AncestryInfo__StreamIn(int4 *this, int4 *a1);
#define uStack_9 (*(uint1 *)(_stk+3))
#define iStack_8 (*(int4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall AncestryInfo__StreamIn(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *a1_00;
  int4 iVar2;
  int4 *piVar3;



  
  a1_00 = a1;
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(this + 7)),(int4)(0x10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&iStack_8),(int4)(4));
  if (0 < iStack_8) {
    iVar2 = sub_463ff0(iStack_8 + 1);
    this[2] = iVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)(iVar2),(int4)(iStack_8));
    *(xunknown1 *)(this[2] + iStack_8) = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&iStack_8),(int4)(4));
  if (0 < iStack_8) {
    iVar2 = sub_463ff0(iStack_8 + 1);
    this[3] = iVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)(iVar2),(int4)(iStack_8));
    *(xunknown1 *)(iStack_8 + this[3]) = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&iStack_8),(int4)(4));
  if (0 < iStack_8) {
    iVar2 = sub_463ff0(iStack_8 + 1);
    this[4] = iVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)(iVar2),(int4)(iStack_8));
    *(xunknown1 *)(this[4] + iStack_8) = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&iStack_4),(int4)(4));
  this[6] = iStack_4;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&iStack_4),(int4)(4));
  this[5] = iStack_4;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)(this + 0xb)),(int4)(4));
  uStack_9 = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&uStack_9),(int4)(1));
  *(uint1 *)((int4)this + 0x31) = uStack_9 >> 1 & 1;
  *(uint1 *)(this + 0xc) = uStack_9 & 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&a1),(int4)(1));
  if ((char)a1 != '\0') {
    piVar3 = (int4 *)sub_463ff0(0x34);
    if (piVar3 == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[2] = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
      piVar3[5] = 0;
      piVar3[6] = 0;
      piVar3[7] = 0;
      piVar3[8] = 0;
      piVar3[9] = 0;
      piVar3[10] = 0;
      piVar3[0xb] = 1;
      *(xunknown1 *)(piVar3 + 0xc) = 0;
      *(xunknown1 *)((int4)piVar3 + 0x31) = 0;
    }
    *this = (int4)piVar3;
    AncestryInfo__StreamIn(piVar3,a1_00);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&a1),(int4)(1));
  if ((char)a1 != '\0') {
    piVar3 = (int4 *)sub_463ff0(0x34);
    if (piVar3 == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[2] = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
      piVar3[5] = 0;
      piVar3[6] = 0;
      piVar3[7] = 0;
      piVar3[8] = 0;
      piVar3[9] = 0;
      piVar3[10] = 0;
      piVar3[0xb] = 1;
      *(xunknown1 *)(piVar3 + 0xc) = 0;
      *(xunknown1 *)((int4)piVar3 + 0x31) = 0;
    }
    this[1] = (int4)piVar3;
    AncestryInfo__StreamIn(piVar3,a1_00);
  }
  return;
}
#undef pcRam005a72dc
#undef uStack_9
#undef iStack_8
#undef iStack_4
