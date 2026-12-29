#include "petz.h"

/* 490ef0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall mystring__ctor_490ef0(int4 *this, char *a1);
int4 __thiscall mystring__ctor_490ef0(int4 *this, char *a1)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  pcVar5 = a1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)sub_463ff0(~uVar3);
  uVar3 = 0xffffffff;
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
  pcVar6 = pcVar2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  *this = (int4)pcVar2;
  return (int4)this;
}

/* 490f40 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall mystring__ctor_490f40(int4 *this, int4 *a1);
int4 __thiscall mystring__ctor_490f40(int4 *this, int4 *a1)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  pcVar5 = (char *)*a1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)sub_463ff0(~uVar3);
  uVar3 = 0xffffffff;
  pcVar5 = (char *)*a1;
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
  pcVar6 = pcVar2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  *this = (int4)pcVar2;
  return (int4)this;
}

/* 490f90 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __cdecl mystring__ctor(int4 a1, ...);
#define vArg_00000008 (*(int4 *)(_cfa+4))
#define vArg_0000000c (*(xunknown1 *)(_cfa+8))
#define acStack_600 (*(char (*) [512])(_stk+0))
#define acStack_400 (*(char (*) [1024])(_stk+512))
int4 __cdecl mystring__ctor(int4 a1, ...)

{
  char _stk[1536] __attribute__((aligned(4)));

  char *_cfa;
  char cVar1;
  int4 iVar2;
  char *pcVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;


  _cfa = (char *)__builtin_dwarf_cfa();
  
  *(xunknown4 *)a1 = 0;
  iVar2 = Get_ShlGlobals();
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar2 + 0x518)),(int4)(vArg_00000008),(int4)((int4)acStack_600),(int4)(0x200))
  ;
  if (0 < iVar2) {
    uVar4 = 0xffffffff;
    pcVar6 = acStack_600;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (char *)sub_463ff0(~uVar4);
    uVar4 = 0xffffffff;
    pcVar6 = acStack_600;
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
    pcVar7 = pcVar3;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    if (*(void **)a1 != (void *)0x0) {
      PetzDelete(*(void **)a1);
      *(xunknown4 *)a1 = 0;
    }
    *(char **)a1 = pcVar3;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7348)))((int4)((int4)acStack_400),(int4)(*(int4 *)a1),(int4)((int4)&vArg_0000000c));
  uVar4 = 0xffffffff;
  pcVar6 = acStack_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)sub_463ff0(~uVar4);
  uVar4 = 0xffffffff;
  pcVar6 = acStack_400;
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
  pcVar7 = pcVar3;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (*(void **)a1 != (void *)0x0) {
    PetzDelete(*(void **)a1);
    *(xunknown4 *)a1 = 0;
  }
  *(char **)a1 = pcVar3;
  return a1;
}
#undef vArg_00000008
#undef vArg_0000000c
#undef acStack_600
#undef acStack_400

/* 4910a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __cdecl mystring__sprintf_unsafe(char *a1, ...);
#define vArg_00000008 (*(int4 *)(_cfa+4))
#define vArg_0000000c (*(xunknown1 *)(_cfa+8))
#define acStack_400 (*(char (*) [1024])(_stk+0))
int4 __cdecl mystring__sprintf_unsafe(char *a1, ...)

{
  char _stk[1024] __attribute__((aligned(4)));

  char *_cfa;
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;

  _cfa = (char *)__builtin_dwarf_cfa();
  
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7348)))((int4)((int4)acStack_400),(int4)(vArg_00000008),(int4)((int4)&vArg_0000000c));
  uVar3 = 0xffffffff;
  pcVar5 = acStack_400;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)sub_463ff0(~uVar3);
  uVar3 = 0xffffffff;
  pcVar5 = acStack_400;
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
  pcVar6 = pcVar2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  if (*(void **)a1 != (void *)0x0) {
    PetzDelete(*(void **)a1);
    pcVar5 = a1;
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
  }
  *(char **)a1 = pcVar2;
  return (int4)a1;
}
#undef vArg_00000008
#undef vArg_0000000c
#undef acStack_400

/* 491130 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall mystring__op_491130(int4 *this, char *a1);
int4 __thiscall mystring__op_491130(int4 *this, char *a1)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  uVar3 = 0xffffffff;
  pcVar6 = (char *)*this;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = 0xffffffff;
  pcVar6 = a1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)sub_463ff0(~uVar3 + (~uVar4 - 1));
  uVar3 = 0xffffffff;
  pcVar6 = (char *)*this;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = a1;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar6 = pcVar2;
  do {
    pcVar7 = pcVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  *this = (int4)pcVar2;
  return (int4)this;
}

/* 4911d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall mystring__op_4911d0(int4 *this, char *a1);
int4 __thiscall mystring__op_4911d0(int4 *this, char *a1)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  pcVar5 = a1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)sub_463ff0(~uVar3);
  uVar3 = 0xffffffff;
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
  pcVar6 = pcVar2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  *this = (int4)pcVar2;
  return (int4)this;
}

/* 491240 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall mystring__op(int4 *this, int4 *a1);
int4 __thiscall mystring__op(int4 *this, int4 *a1)

{
  char cVar1;
  char *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = (char *)*a1;
  uVar3 = 0xffffffff;
  pcVar2 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)sub_463ff0(~uVar3);
  uVar3 = 0xffffffff;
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
  pcVar6 = pcVar2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  *this = (int4)pcVar2;
  return (int4)this;
}

/* 4912b0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall mystring__StreamIn(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall mystring__StreamIn(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;

  
  pcVar1 = pcRam005a72dc;
  piStack_4 = this;
  piStack_4 = (int4 *)0x0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&piStack_4),(int4)(4));
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  iVar2 = sub_463ff0((int4)piStack_4 + 1);
  *this = iVar2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)(iVar2),(int4)((int4)piStack_4));
  *(xunknown1 *)(*this + (int4)piStack_4) = 0;
  return;
}
#undef pcRam005a72dc
#undef piStack_4

/* 491320 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall mystring__StreamOut(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall mystring__StreamOut(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  uint4 uVar3;
  char *pcVar4;

  
  pcVar2 = pcRam005a72e0;
  piStack_4 = this;
  uVar3 = 0xffffffff;
  pcVar4 = (char *)*this;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  piStack_4 = (int4 *)(~uVar3 - 1);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)&piStack_4),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(*this),(int4)((int4)piStack_4));
  return;
}
#undef pcRam005a72e0
#undef piStack_4

/* 491360 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
void __thiscall mystring__GetDlgItemTextA(int4 *this, int4 *a1, int4 a2);
void __thiscall mystring__GetDlgItemTextA(int4 *this, int4 *a1, int4 a2)

{
  char cVar1;
  code *pcVar2;
  int4 iVar3;
  char *a1_00;
  char *pcVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar2 = pcRam005a75e0;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)((int4)a1),(int4)(a2));
  if (iVar3 != 0) {
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)((int4)a1),(int4)(a2));
    iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74dc)))((int4)(iVar3));
    a1_00 = (char *)sub_463ff0(iVar3 + 1);
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)((int4)a1),(int4)(a2),(int4)((int4)a1_00),(int4)(iVar3 + 1));
    uVar5 = 0xffffffff;
    pcVar7 = a1_00;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)sub_463ff0(~uVar5);
    uVar5 = 0xffffffff;
    pcVar7 = a1_00;
    do {
      pcVar8 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar8 + -uVar5;
    pcVar8 = pcVar4;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    if ((void *)*this != (void *)0x0) {
      PetzDelete((void *)*this);
      *this = 0;
    }
    *this = (int4)pcVar4;
    PetzDelete(a1_00);
  }
  return;
}
#undef pcRam005a75e0

/* 491410 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
bool __thiscall mystring__Load(int4 *this, int4 a1, int4 *a2);
#define acStack_200 (*(char (*) [512])(_stk+0))
bool __thiscall mystring__Load(int4 *this, int4 a1, int4 *a2)

{
  char _stk[512] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  char *pcVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;

  
  if (a2 == (int4 *)0x0) {
    iVar2 = Get_ShlGlobals();
    a2 = *(int4 **)(iVar2 + 0x518);
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)((int4)a2),(int4)(a1),(int4)((int4)acStack_200),(int4)(0x200));
  if (0 < iVar2) {
    uVar4 = 0xffffffff;
    pcVar6 = acStack_200;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (char *)sub_463ff0(~uVar4);
    uVar4 = 0xffffffff;
    pcVar6 = acStack_200;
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
    pcVar7 = pcVar3;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    if ((void *)*this != (void *)0x0) {
      PetzDelete((void *)*this);
      *this = 0;
    }
    *this = (int4)pcVar3;
  }
  return iVar2 != 0;
}
#undef acStack_200

/* 4d6780 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall mystring__ctor_4d6780(int4 *this);
int4 __thiscall mystring__ctor_4d6780(int4 *this)

{
  xunknown1 *pxVar1;
  
  pxVar1 = (xunknown1 *)sub_463ff0(1);
  *this = (int4)pxVar1;
  *pxVar1 = 0;
  return (int4)this;
}
