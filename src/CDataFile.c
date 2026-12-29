#include "petz.h"

/* 478060 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
bool __thiscall CDataFile__GetInstPFBool(int4 *this, char *a1, bool a2, bool a3);
bool __thiscall CDataFile__GetInstPFBool(int4 *this, char *a1, bool a2, bool a3)

{
  unkbyte3 in_stack_0000000d=0;
  
  CDataFile__GetInstData(this,a1,&a2,1,3,a3);
  return a2;
}

/* 478090 */
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
void __thiscall CDataFile__SetInstPFBool(int4 *this, char *a1, bool a2);
void __thiscall CDataFile__SetInstPFBool(int4 *this, char *a1, bool a2)

{
  CDataFile__SetInstData(this,a1,&a2,1,3);
  return;
}

/* 4780b0 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
int4 __thiscall CDataFile__GetInstPFInt(int4 *this, char *a1, int4 a2, bool a3);
int4 __thiscall CDataFile__GetInstPFInt(int4 *this, char *a1, int4 a2, bool a3)

{
  unkbyte3 in_stack_0000000d=0;
  
  CDataFile__GetInstData(this,a1,&a2,4,3,a3);
  return a2;
}

/* 4780e0 */
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
void __thiscall CDataFile__SetInstPFInt(int4 *this, char *a1, int4 a2);
void __thiscall CDataFile__SetInstPFInt(int4 *this, char *a1, int4 a2)

{
  CDataFile__SetInstData(this,a1,&a2,4,3);
  return;
}

/* 478100 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
bool __thiscall CDataFile__GetInstCString(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
bool __thiscall CDataFile__GetInstCString(int4 *this, char *a1, char *a2, uint4 a3, bool a4)

{
  bool bVar1;
  
  bVar1 = CDataFile__GetInstData(this,a1,a2,a3,1,a4);
  return bVar1;
}

/* 478120 */
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
void __thiscall CDataFile__SetInstCString(int4 *this, char *a1, char *a2);
void __thiscall CDataFile__SetInstCString(int4 *this, char *a1, char *a2)

{
  char cVar1;
  uint4 uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = a2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  CDataFile__SetInstData(this,a1,a2,~uVar2,1);
  return;
}

/* 4778e0 */
int4 __thiscall CDataFile__ctor(int4 *this, char *a1, char *a2);
int4 __thiscall CDataFile__ctor(int4 *this, char *a1, char *a2)

{
  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  char *pcVar8;
  int4 *piVar9;
  char *pcVar10;
  
  uVar3 = 0xffffffff;
  pcVar8 = a1;
  do {
    pcVar10 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  piVar6 = (int4 *)(pcVar10 + -uVar3);
  piVar7 = this;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar7 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar7 = (int4 *)((int4)piVar7 + 1);
  }
  uVar3 = 0xffffffff;
  pcVar8 = a2;
  do {
    pcVar10 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  piVar6 = this + 0x800;
  piVar7 = (int4 *)(pcVar10 + -uVar3);
  piVar9 = this + 0x400;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar9 = (char)*piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  uVar3 = 0xffffffff;
  piVar7 = this;
  do {
    piVar9 = piVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar9 = (int4 *)((int4)piVar7 + 1);
    iVar5 = *piVar7;
    piVar7 = piVar9;
  } while ((char)iVar5 != '\0');
  uVar3 = ~uVar3;
  piVar7 = (int4 *)((int4)piVar9 - uVar3);
  piVar9 = piVar6;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar9 = (char)*piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  uVar3 = 0xffffffff;
  pcVar8 = (char *)A(0x63b5a4);
  do {
    pcVar10 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  piVar7 = piVar6;
  do {
    piVar9 = piVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    piVar9 = (int4 *)((int4)piVar7 + 1);
    iVar2 = *piVar7;
    piVar7 = piVar9;
  } while ((char)iVar2 != '\0');
  pcVar8 = pcVar10 + -uVar3;
  pcVar10 = (char *)((int4)piVar9 + -1);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar3 = 0xffffffff;
  piVar7 = this + 0x400;
  do {
    piVar9 = piVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar9 = (int4 *)((int4)piVar7 + 1);
    iVar5 = *piVar7;
    piVar7 = piVar9;
  } while ((char)iVar5 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  do {
    piVar7 = piVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    piVar7 = (int4 *)((int4)piVar6 + 1);
    iVar2 = *piVar6;
    piVar6 = piVar7;
  } while ((char)iVar2 != '\0');
  pcVar8 = (char *)((int4)piVar9 - uVar3);
  pcVar10 = (char *)((int4)piVar7 + -1);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  return (int4)this;
}

/* 4779b0 */
extern void __cdecl CShlGlobals__MakeVersionString(char *a1, int4 a2);
int4 __thiscall CDataFile__ctor_4779b0(int4 *this, char *a1, int4 a2);
#define acStack_34 (*(char (*) [52])(_stk+0))
int4 __thiscall CDataFile__ctor_4779b0(int4 *this, char *a1, int4 a2)

{
  char _stk[52] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  char *pcVar8;
  int4 *piVar9;
  char *pcVar10;

  
  CShlGlobals__MakeVersionString(acStack_34,a2 & 0xfffffff);
  uVar3 = 0xffffffff;
  pcVar8 = a1;
  do {
    pcVar10 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  piVar6 = (int4 *)(pcVar10 + -uVar3);
  piVar7 = this;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar7 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar7 = (int4 *)((int4)piVar7 + 1);
  }
  uVar3 = 0xffffffff;
  pcVar8 = acStack_34;
  do {
    pcVar10 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  piVar6 = this + 0x800;
  piVar7 = (int4 *)(pcVar10 + -uVar3);
  piVar9 = this + 0x400;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar9 = (char)*piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  uVar3 = 0xffffffff;
  piVar7 = this;
  do {
    piVar9 = piVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar9 = (int4 *)((int4)piVar7 + 1);
    iVar5 = *piVar7;
    piVar7 = piVar9;
  } while ((char)iVar5 != '\0');
  uVar3 = ~uVar3;
  piVar7 = (int4 *)((int4)piVar9 - uVar3);
  piVar9 = piVar6;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar9 = (char)*piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  uVar3 = 0xffffffff;
  pcVar8 = (char *)A(0x63b5a4);
  do {
    pcVar10 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  piVar7 = piVar6;
  do {
    piVar9 = piVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    piVar9 = (int4 *)((int4)piVar7 + 1);
    iVar2 = *piVar7;
    piVar7 = piVar9;
  } while ((char)iVar2 != '\0');
  pcVar8 = pcVar10 + -uVar3;
  pcVar10 = (char *)((int4)piVar9 + -1);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar3 = 0xffffffff;
  piVar7 = this + 0x400;
  do {
    piVar9 = piVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar9 = (int4 *)((int4)piVar7 + 1);
    iVar5 = *piVar7;
    piVar7 = piVar9;
  } while ((char)iVar5 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  do {
    piVar7 = piVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    piVar7 = (int4 *)((int4)piVar6 + 1);
    iVar2 = *piVar6;
    piVar6 = piVar7;
  } while ((char)iVar2 != '\0');
  pcVar8 = (char *)((int4)piVar9 - uVar3);
  pcVar10 = (char *)((int4)piVar7 + -1);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  return (int4)this;
}
#undef acStack_34

/* 477aa0 */
void __thiscall CDataFile__ZapKeys(int4 *this);
void __thiscall CDataFile__ZapKeys(int4 *this)

{
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a700c)))((int4)(-0x7ffffffe),(int4)((int4)this));
  return;
}

/* 477ab0 */
extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
extern int4 __cdecl XSystem__StripTrailingBlanksAndNonLegalChars(char *a1);
#define pcRam005a7008 (*(code **)A(0x5a7008))
#define pcRam005a7394 (*(code **)A(0x5a7394))
void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
#define aiStack_310 (*(int4 (*) [2])(_stk+0))
#define auStack_308 (*(uint1 (*) [256])(_stk+8))
#define acStack_208 (*(char (*) [260])(_stk+264))
#define auStack_104 (*(uint1 (*) [260])(_stk+524))
void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4)

{
  char _stk[784] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  code *pcVar3;
  int4 iVar4;
  char *pcVar5;
  uint1 *puVar6;
  uint4 uVar7;
  uint4 uVar8;
  uint1 *puVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  xunknown1 xStack00000000;
  int4 iVar13;




  
  uVar7 = 0xffffffff;
  pcVar5 = a1;
  do {
    pcVar11 = pcVar5;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  aiStack_310[0] = 0;
  puVar9 = (uint1 *)(pcVar11 + -uVar7);
  puVar6 = auStack_308;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(xunknown4 *)puVar6 = *(xunknown4 *)puVar9;
    puVar9 = puVar9 + 4;
    puVar6 = puVar6 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar6 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar6 = puVar6 + 1;
  }
  if (&xStack00000000 == (xunknown1 *)0x308) {
    return;
  }
  if (a2 == (void *)0x0) {
    return;
  }
  if ((char)this[0x800] == '\0') {
    return;
  }
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7004)))((int4)(-0x7ffffffe),(int4)((int4)(this + 0x800)),(int4)(0),(int4)(0),(int4)(0),(int4)(0xf003f),(int4)(0),(int4)((int4)aiStack_310),(int4)(0));
  if (iVar4 != 0) goto code_r0x00477d1a;
  if (a3 < 0x801) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7008)))((int4)(aiStack_310[0]),(int4)((int4)auStack_308),(int4)(0),(int4)(a4),(int4)((int4)a2),(int4)(a3));
  }
  else {
    aiStack_310[1] = 0x104;
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7014)))((int4)(aiStack_310[0]),(int4)((int4)auStack_308),(int4)(0),(int4)(0),(int4)((int4)acStack_208),(int4)((int4)(aiStack_310 + 1)));
    pcVar3 = pcRam005a7394;
    if ((iVar4 == 0) && (iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)acStack_208),(int4)(A(0x63e2a0))), iVar4 != 0)) {
code_r0x00477cb3:
      uVar7 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73dc)))((int4)((int4)a2),(int4)(1),(int4)(a3),(int4)(iVar4));
      if ((uVar7 != a3) || (iVar13 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar4)), iVar13 != 0)) {
code_r0x00477cda:
        if (iVar4 != 0) {
          ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar4));
        }
      }
    }
    else {
      iVar13 = 0;
      iVar4 = CShlGlobals__MakeFullPath((char *)A(0x641478),(char *)0x0);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)(iVar4),(int4)(iVar13));
      uVar7 = 0xffffffff;
      puVar9 = auStack_308;
      do {
        puVar6 = puVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        puVar6 = puVar9 + 1;
        uVar2 = *puVar9;
        puVar9 = puVar6;
      } while (uVar2 != 0);
      uVar7 = ~uVar7;
      puVar9 = puVar6 + -uVar7;
      puVar6 = auStack_104;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)puVar6 = *(xunknown4 *)puVar9;
        puVar9 = puVar9 + 4;
        puVar6 = puVar6 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar6 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar6 = puVar6 + 1;
      }
      XSystem__StripTrailingBlanksAndNonLegalChars((char *)auStack_104);
      uVar7 = 0xffffffff;
      pcVar5 = (char *)A(0x641468);
      do {
        pcVar11 = pcVar5;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar5 = pcVar11 + -uVar7;
      pcVar11 = acStack_208;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      puVar9 = auStack_104;
      do {
        puVar6 = puVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        puVar6 = puVar9 + 1;
        uVar2 = *puVar9;
        puVar9 = puVar6;
      } while (uVar2 != 0);
      uVar7 = ~uVar7;
      iVar4 = -1;
      pcVar5 = acStack_208;
      do {
        pcVar11 = pcVar5;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar11;
      } while (cVar1 != '\0');
      puVar9 = puVar6 + -uVar7;
      puVar6 = (uint1 *)(pcVar11 + -1);
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)puVar6 = *(xunknown4 *)puVar9;
        puVar9 = puVar9 + 4;
        puVar6 = puVar6 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar6 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar6 = puVar6 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar5 = (char *)A(0x641460);
      do {
        pcVar11 = pcVar5;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar4 = -1;
      pcVar5 = acStack_208;
      do {
        pcVar10 = pcVar5;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar10 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar10;
      } while (cVar1 != '\0');
      pcVar5 = pcVar11 + -uVar7;
      pcVar11 = pcVar10 + -1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar11 = pcVar11 + 1;
      }
      pcVar5 = (char *)CShlGlobals__MakeFullPath(acStack_208,(char *)0x0);
      iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar3))((int4)((int4)pcVar5),(int4)(A(0x63e2a0)));
      if (iVar4 != 0) {
        uVar7 = 0xffffffff;
        pcVar11 = pcVar5;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        iVar13 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7008)))((int4)(aiStack_310[0]),(int4)((int4)auStack_308),(int4)(0),(int4)(1),(int4)((int4)pcVar5),(int4)(~uVar7));
        if (iVar13 == 0) goto code_r0x00477cb3;
        goto code_r0x00477cda;
      }
    }
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7018)))((int4)(aiStack_310[0]));
code_r0x00477d1a:
  puVar9 = auStack_308;
  puVar6 = (uint1 *)A(0x641450);
  do {
    uVar2 = *puVar6;
    bVar12 = uVar2 < *puVar9;
    if (uVar2 != *puVar9) {
code_r0x00477d4b:
      iVar4 = (1 - (uint4)bVar12) - (uint4)(bVar12 != 0);
      goto code_r0x00477d50;
    }
    if (uVar2 == 0) break;
    uVar2 = puVar6[1];
    bVar12 = uVar2 < puVar9[1];
    if (uVar2 != puVar9[1]) goto code_r0x00477d4b;
    puVar6 = puVar6 + 2;
    puVar9 = puVar9 + 2;
  } while (uVar2 != 0);
  iVar4 = 0;
code_r0x00477d50:
  if ((iVar4 == 0) &&
     (iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7004)))((int4)(-0x7ffffffe),(int4)(A(0x641410)),(int4)(0),(int4)(0),(int4)(0),(int4)(0xf003f),(int4)(0),(int4)((int4)aiStack_310),(int4)(0)),
     pcVar3 = pcRam005a7008, iVar4 == 0)) {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7008)))((int4)(aiStack_310[0]),(int4)(A(0x641408)),(int4)(0),(int4)(1),(int4)((int4)a2),(int4)(a3));
    if (iVar4 == 0) {
      uVar7 = 0xffffffff;
      pcVar5 = a2;
      do {
        pcVar11 = pcVar5;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar5 = pcVar11 + -uVar7;
      pcVar11 = acStack_208;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar5 = (char *)A(0x6413fc);
      do {
        pcVar11 = pcVar5;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar4 = -1;
      pcVar5 = acStack_208;
      do {
        pcVar10 = pcVar5;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar10 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar10;
      } while (cVar1 != '\0');
      pcVar5 = pcVar11 + -uVar7;
      pcVar11 = pcVar10 + -1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar5 = acStack_208;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))((int4)pcVar3))((int4)(aiStack_310[0]),(int4)(0),(int4)(0),(int4)(1),(int4)((int4)acStack_208),(int4)(~uVar7));
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7018)))((int4)(aiStack_310[0]));
  }
  return;
}
#undef pcRam005a7008
#undef pcRam005a7394
#undef aiStack_310
#undef auStack_308
#undef acStack_208
#undef auStack_104

/* 477e40 */
bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
#define aiStack_20c (*(int4 (*) [66])(_stk+0))
#define axStack_104 (*(xunknown1 (*) [260])(_stk+264))
bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5)

{
  char _stk[524] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 *piVar6;
  char *pcVar7;
  char *pcVar8;
  int4 *piVar9;
  xunknown1 xStack00000000;


  
  uVar4 = 0xffffffff;
  pcVar7 = a1;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  aiStack_20c[0] = 0;
  piVar6 = (int4 *)(pcVar8 + -uVar4);
  piVar9 = aiStack_20c + 2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar9 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)piVar9 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  if (((&xStack00000000 == (xunknown1 *)0x204) || (a2 == (void *)0x0)) ||
     ((char)this[0x800] == '\0')) {
    return false;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7010)))((int4)(-0x7ffffffe),(int4)((int4)(this + 0x800)),(int4)(0),(int4)((-(uint4)a5 & 0xfff2ffda) + 0xf003f),(int4)((int4)aiStack_20c));
  if (iVar2 != 0) goto code_r0x00477fa9;
  if (a3 < 0x801) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7014)))((int4)(aiStack_20c[0]),(int4)((int4)(aiStack_20c + 2)),(int4)(0),(int4)(0),(int4)((int4)a2),(int4)((int4)&a3));
  }
  else {
    aiStack_20c[1] = 0x104;
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7014)))((int4)(aiStack_20c[0]),(int4)((int4)(aiStack_20c + 2)),(int4)(0),(int4)(0),(int4)((int4)axStack_104),(int4)((int4)(aiStack_20c + 1)));
    if (iVar2 == 0) {
      iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)axStack_104),(int4)(A(0x63b79c)));
      if (iVar2 != 0) {
        uVar4 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73b8)))((int4)((int4)a2),(int4)(1),(int4)(a3),(int4)(iVar2));
        if (uVar4 == a3) {
          iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7408)))((int4)(iVar2));
          if (iVar3 == -1) {
            iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar2));
            if (iVar2 == 0) {
              iVar2 = 0;
              goto code_r0x00477f9e;
            }
          }
        }
      }
    }
    iVar2 = 0x3f4;
  }
code_r0x00477f9e:
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7018)))((int4)(aiStack_20c[0]));
code_r0x00477fa9:
  return iVar2 == 0;
}
#undef aiStack_20c
#undef axStack_104

/* 477fd0 */
void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
#define iStack_104 (*(int4 *)(_stk+0))
#define acStack_100 (*(char (*) [256])(_stk+4))
void __thiscall CDataFile__DelInstData(int4 *this, char *a1)

{
  char _stk[260] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;


  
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
  iStack_104 = 0;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = acStack_100;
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
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7010)))((int4)(-0x7ffffffe),(int4)((int4)(this + 0x800)),(int4)(0),(int4)(0xf003f),(int4)((int4)&iStack_104));
  if (iVar2 == 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7000)))((int4)(iStack_104),(int4)((int4)acStack_100));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7018)))((int4)(iStack_104));
  }
  return;
}
#undef iStack_104
#undef acStack_100
