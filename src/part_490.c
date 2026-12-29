#include "petz.h"

/* 490050 */
void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint4 uVar4;
  
  uVar4 = 0;
  if (a3 == 0) {
    a1[-1] = '\0';
  }
  else {
    pcVar2 = a1;
    while( true ) {
      pcVar3 = pcVar2;
      cVar1 = *a2;
      *pcVar3 = cVar1;
      a2 = a2 + 1;
      if (cVar1 == '\0') break;
      uVar4 = uVar4 + 1;
      pcVar2 = pcVar3 + 1;
      if (a3 <= uVar4) {
        pcVar3[a3] = '\0';
        return;
      }
    }
  }
  return;
}

/* 490090 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam006696c0 (*(char **)A(0x6696c0))
int4 __cdecl Petzfopen(char *a1, char *a2, bool a3);
#define pcStack_138 (*(char **)(_stk+0))
#define acStack_134 (*(char (*) [8])(_stk+4))
#define acStack_12c (*(char (*) [300])(_stk+12))
int4 __cdecl Petzfopen(char *a1, char *a2, bool a3)

{
  char _stk[312] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  xunknown4 extraout_ECX=0;
  int4 *this;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;



  
  uVar3 = 0xffffffff;
  pcVar5 = a2;
  do {
    pcVar7 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcStack_138 = acStack_134;
  acStack_12c[0] = '\0';
  pcVar5 = pcVar7 + -uVar3;
  pcVar7 = pcStack_138;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  cVar1 = *a1;
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (((((cVar1 < 'a') || ('z' < cVar1)) && ((cVar1 < 'A' || ('Z' < cVar1)))) || (a1[1] != ':')) &&
     ((cVar1 != '\\' || (a1[1] != '\\')))) {
    if ((cVar1 != '/') && (pcVar5 = a1, cVar1 != '\\')) {
      do {
        pcVar7 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar7 != '\0');
    }
    iVar2 = Get_ShlGlobals();
    uVar3 = 0xffffffff;
    pcVar5 = (char *)(iVar2 + 0x38);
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
    pcVar7 = acStack_12c;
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
  iVar2 = -1;
  pcVar5 = acStack_12c;
  do {
    pcVar6 = pcVar5;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar3;
  pcVar7 = pcVar6 + -1;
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
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)acStack_12c),(int4)((int4)acStack_134));
  if ((iVar2 == 0) && (this = (int4 *)CONCAT31((unkint3)((uint4)extraout_ECX >> 8),a3), a3)) {
    uVar3 = 0;
    pcVar5 = (char *)A(0x6444a8);
    do {
      pcVar7 = pcVar5;
      cVar1 = acStack_12c[(int4)pcVar7 - A(0x6444a8)];
      this = (int4 *)CONCAT31((unkint3)((uint4)this >> 8),cVar1);
      *pcVar7 = cVar1;
      if (cVar1 == '\0') goto code_r0x004901a6;
      uVar3 = uVar3 + 1;
      pcVar5 = pcVar7 + 1;
    } while (uVar3 < 0x3ff);
    pcVar7[0x3ff] = '\0';
code_r0x004901a6:
    pcRam006696c0 = (char *)0x6;
    AffinityDescriptor__dtor(this);
    pcStack_138 = pcRam006696c0;
    iVar2 = CxxThrowException((int4)&pcStack_138,A(0x5d7a48));
  }
  return iVar2;
}
#undef pcRam006696c0
#undef pcStack_138
#undef acStack_134
#undef acStack_12c

/* 4901f0 */
#define pcRam005a7358 (*(code **)A(0x5a7358))
int4 __cdecl ReplaceExtension(char *a1, char *a2, char *a3);
int4 __cdecl ReplaceExtension(char *a1, char *a2, char *a3)

{
  char cVar1;
  code *pcVar2;
  int4 iVar3;
  xunknown1 *pxVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  if (a1 != a2) {
    uVar5 = 0xffffffff;
    pcVar7 = a2;
    do {
      pcVar9 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar9 + -uVar5;
    pcVar9 = a1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar9 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  pcVar2 = pcRam005a7358;
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x2e));
  if (iVar3 != 0) {
    pxVar4 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x2e));
    *pxVar4 = 0;
  }
  uVar5 = 0xffffffff;
  pcVar7 = a3;
  do {
    pcVar9 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar3 = -1;
  pcVar7 = a1;
  do {
    pcVar8 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar9 + -uVar5;
  pcVar9 = pcVar8 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  return (int4)a1;
}
#undef pcRam005a7358

/* 490270 */
#define pcRam005a7358 (*(code **)A(0x5a7358))
int4 __cdecl RemoveNewline(char *a1);
int4 __cdecl RemoveNewline(char *a1)

{
  code *pcVar1;
  xunknown1 *pxVar2;
  
  pcVar1 = pcRam005a7358;
  pxVar2 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(10));
  if (pxVar2 != (xunknown1 *)0x0) {
    *pxVar2 = 0;
  }
  pxVar2 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0xd));
  if (pxVar2 != (xunknown1 *)0x0) {
    *pxVar2 = 0;
  }
  return (int4)a1;
}
#undef pcRam005a7358

/* 4902a0 */
#define pcRam005a7358 (*(code **)A(0x5a7358))
int4 __cdecl RemoveExtension(char *a1);
int4 __cdecl RemoveExtension(char *a1)

{
  code *pcVar1;
  int4 iVar2;
  xunknown1 *pxVar3;
  
  pcVar1 = pcRam005a7358;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x2e));
  if (iVar2 != 0) {
    pxVar3 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x2e));
    *pxVar3 = 0;
  }
  return (int4)a1;
}
#undef pcRam005a7358

/* 4902d0 */
int4 __cdecl GetExtension(char *a1, char *a2);
int4 __cdecl GetExtension(char *a1, char *a2)

{
  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a2),(int4)(0x2e));
  if (iVar2 == 0) {
    *a1 = '\0';
    return (int4)a1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = (char *)(iVar2 + 1);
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
  pcVar6 = a1;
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
  return (int4)a1;
}

/* 490320 */
#define pcRam005a7358 (*(code **)A(0x5a7358))
int4 __cdecl GetFilenameWOExtension(char *a1, char *a2);
int4 __cdecl GetFilenameWOExtension(char *a1, char *a2)

{
  char cVar1;
  code *pcVar2;
  int4 iVar3;
  xunknown1 *pxVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar2 = pcRam005a7358;
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a2),(int4)(0x5c));
  if ((iVar3 == 0) || (*(char *)(iVar3 + 1) == '\0')) {
    uVar5 = 0xffffffff;
    pcVar7 = a2;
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
    pcVar8 = a1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
  }
  else {
    uVar5 = 0xffffffff;
    pcVar7 = (char *)(iVar3 + 1);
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
    pcVar8 = a1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  pxVar4 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x2e));
  if (pxVar4 != (xunknown1 *)0x0) {
    *pxVar4 = 0;
  }
  return (int4)a1;
}
#undef pcRam005a7358

/* 4903a0 */
#define pcRam005a7358 (*(code **)A(0x5a7358))
int4 __cdecl GetPenultimateDirectory(char *a1, char *a2);
#define acStack_190 (*(char (*) [400])(_stk+0))
int4 __cdecl GetPenultimateDirectory(char *a1, char *a2)

{
  char _stk[400] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 iVar3;
  xunknown1 *pxVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;

  
  uVar5 = 0xffffffff;
  *a1 = '\0';
  pcVar2 = pcRam005a7358;
  pcVar7 = a2;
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
  pcVar8 = acStack_190;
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
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_190),(int4)(0x5c));
  if (iVar3 != 0) {
    pxVar4 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_190),(int4)(0x5c));
    *pxVar4 = 0;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_190),(int4)(0x5c));
  if (iVar3 == 0) {
    uVar5 = 0xffffffff;
    pcVar7 = acStack_190;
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
    pcVar8 = a1;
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
    return (int4)a1;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_190),(int4)(0x5c));
  uVar5 = 0xffffffff;
  pcVar7 = (char *)(iVar3 + 1);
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
  pcVar8 = a1;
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
  return (int4)a1;
}
#undef pcRam005a7358
#undef acStack_190

/* 490480 */
int4 __cdecl GetFilename(char *a1, char *a2);
int4 __cdecl GetFilename(char *a1, char *a2)

{
  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  *a1 = '\0';
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a2),(int4)(0x5c));
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    pcVar5 = a2;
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
    pcVar6 = a1;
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
    return (int4)a1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = (char *)(iVar2 + 1);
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
  pcVar6 = a1;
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
  return (int4)a1;
}

/* 4904f0 */
#define pcRam005a7358 (*(code **)A(0x5a7358))
int4 __cdecl RemoveFilename(char *a1);
int4 __cdecl RemoveFilename(char *a1)

{
  code *pcVar1;
  int4 iVar2;
  
  pcVar1 = pcRam005a7358;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x5c));
  if (iVar2 != 0) {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x5c));
    *(xunknown1 *)(iVar2 + 1) = 0;
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x2f));
  if (iVar2 != 0) {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x2f));
    *(xunknown1 *)(iVar2 + 1) = 0;
  }
  return (int4)a1;
}
#undef pcRam005a7358

/* 490540 */
int4 __cdecl StripTrailingBlanks(char *a1);
int4 __cdecl StripTrailingBlanks(char *a1)

{
  char cVar1;
  uint4 uVar2;
  int4 iVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  pcVar4 = a1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  for (iVar3 = ~uVar2 - 2; (-1 < iVar3 && (a1[iVar3] == ' ')); iVar3 = iVar3 + -1) {
    a1[iVar3] = '\0';
  }
  return (int4)a1;
}

/* 490570 */
void __cdecl Randomize(void);
void __cdecl Randomize(void)

{
  uint4 uVar1;
  
  uVar1 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73d4)))((int4)(uVar1 / 0x11));
  return;
}

/* 490590 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define xRam00669690 (*(xunknown4 *)A(0x669690))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005ab4f0 (*(float8 *)A(0x5ab4f0))
#define fRam00669688 (*(float8 *)A(0x669688))
#define xRam006696b0 (*(xunknown4 *)A(0x6696b0))
void __cdecl InitMath(void);
void __cdecl InitMath(void)

{
  uint4 uVar1;
  int4 iVar2;
  int4 *this;
  int4 iVar3;
  float10 fVar4;
  float10 fVar5;
  
  uVar1 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73d4)))((int4)(uVar1 / 0x11));
  AffinityDescriptor__dtor(this);
  iVar3 = 0;
  do {
    fVar4 = (float10)(iVar3 + -0x80) * (float10)fRam00669688 * (float10)fRam005ab4f0;
    fVar5 = F8(fcos(fVar4));
    fVar5 = fVar5 * (float10)fRam005a7678;
    if (fVar5 <= (float10)fRam005a9578) {
      if ((float10)fRam005a9578 <= fVar5) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int4)fVar5;
        if ((float10)fRam005a9570 <= (float10)iVar2 - fVar5) {
          iVar2 = iVar2 + -1;
        }
      }
    }
    else {
      iVar2 = (int4)fVar5;
      if ((float10)fRam005a9570 <= fVar5 - (float10)iVar2) {
        iVar2 = iVar2 + 1;
      }
    }
    fVar4 = F8(fsin(fVar4));
    *(int4 *)(iVar3 * 4 + A(0x669274)) = iVar2;
    fVar4 = fVar4 * (float10)fRam005a7678;
    if (fVar4 <= (float10)fRam005a9578) {
      if ((float10)fRam005a9578 <= fVar4) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int4)fVar4;
        if ((float10)fRam005a9570 <= (float10)iVar2 - fVar4) {
          iVar2 = iVar2 + -1;
        }
      }
    }
    else {
      iVar2 = (int4)fVar4;
      if ((float10)fRam005a9570 <= fVar4 - (float10)iVar2) {
        iVar2 = iVar2 + 1;
      }
    }
    *(int4 *)(iVar3 * 4 + A(0x668e70)) = iVar2;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x101);
  xRam00669690 = A(0x669474);
  xRam006696b0 = A(0x669070);
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef xRam00669690
#undef fRam005a7678
#undef fRam005ab4f0
#undef fRam00669688
#undef xRam006696b0

/* 490700 */
int4 __cdecl DiffAngle(int4 a1, int4 a2);
int4 __cdecl DiffAngle(int4 a1, int4 a2)

{
  if (a2 < a1) {
    a2 = a2 + ((a1 - a2) + 0xffU & 0xffffff00);
  }
  return a2 - a1;
}

/* 490730 */
int4 __cdecl MinDiffAngle(int4 a1, int4 a2);
int4 __cdecl MinDiffAngle(int4 a1, int4 a2)

{
  int4 iVar1;
  
  if (a2 < a1) {
    a2 = ((a1 - a2) + 0xffU & 0xffffff00) + a2;
  }
  iVar1 = a2 - a1;
  if (0x80 < iVar1) {
    iVar1 = iVar1 + -0x100;
  }
  return iVar1;
}

/* 490760 */
int4 __cdecl NormalizeAngleFunc(int4 a1);
int4 __cdecl NormalizeAngleFunc(int4 a1)

{
  if (a1 < -0x80) {
    a1 = a1 + (0x7fU - a1 & 0xffffff00);
  }
  if (0x80 < a1) {
    a1 = a1 + (a1 + 0x7fU >> 8) * -0x100;
  }
  return a1;
}

/* 490790 */
int4 __cdecl ReflectAngle(int4 a1);
int4 __cdecl ReflectAngle(int4 a1)

{
  int4 iVar1;
  
  iVar1 = 0x80;
  if (a1 < 1) {
    iVar1 = -0x80;
  }
  return iVar1 - a1;
}

/* 4907b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006696a0 (*(float8 *)A(0x6696a0))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __cdecl Inclination(int4 *a1, int4 *a2);
int4 __cdecl Inclination(int4 *a1, int4 *a2)

{
  int4 iVar1;
  float10 fVar2;
  
  if ((*a2 - *a1 == 0) && (a2[1] - a1[1] == 0)) {
    return 0;
  }
  fVar2 = F8(fpatan((float10)(a2[1] - a1[1]),(float10)(*a2 - *a1)));
  fVar2 = (fVar2 * (float10)fRam005a7678) / (float10)fRam006696a0;
  if (fVar2 <= (float10)fRam005a9578) {
    if ((float10)fRam005a9578 <= fVar2) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int4)fVar2;
      if ((float10)fRam005a9570 <= (float10)iVar1 - fVar2) {
        iVar1 = iVar1 + -1;
      }
    }
  }
  else {
    iVar1 = (int4)fVar2;
    if ((float10)fRam005a9570 <= fVar2 - (float10)iVar1) {
      iVar1 = iVar1 + 1;
    }
  }
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x80;
  }
  if (0x3f < iVar1) {
    iVar1 = 0x80 - iVar1;
  }
  return iVar1;
}
#undef fRam005a7678
#undef fRam006696a0
#undef fRam005a9578
#undef fRam005a9570

/* 490880 */
void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3)

{
  int4 iVar1;
  
  if (a2 < 0x81) {
    if (a2 < -0x80) {
      iVar1 = -0x100 - a2;
    }
    else {
      iVar1 = a2;
    }
  }
  else {
    iVar1 = a2 + -0x100;
  }
  iVar1 = *(int4 *)(iVar1 * 4 + A(0x669070)) * a3;
  *a1 = *a1 - ((int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8);
  if (a2 < 0x81) {
    if (a2 < -0x80) {
      a2 = -0x100 - a2;
    }
  }
  else {
    a2 = a2 + -0x100;
  }
  iVar1 = *(int4 *)(a2 * 4 + A(0x669474)) * a3;
  a1[1] = a1[1] + ((int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8);
  return;
}

/* 490910 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006696a0 (*(float8 *)A(0x6696a0))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __cdecl NormalizeVector(int4 *a1, int4 a2);
void __cdecl NormalizeVector(int4 *a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  float10 fVar3;
  
  iVar2 = *a1;
  if ((iVar2 == 0) && (a1[1] == 0)) {
    return;
  }
  if ((iVar2 != 0) || (a1[1] != 0)) {
    fVar3 = F8(fpatan((float10)a1[1],(float10)iVar2));
    fVar3 = (fVar3 * (float10)fRam005a7678) / (float10)fRam006696a0;
    if ((float10)fRam005a9578 < fVar3) {
      iVar2 = (int4)fVar3;
      if ((float10)fRam005a9570 <= fVar3 - (float10)iVar2) {
        iVar2 = iVar2 + 1;
      }
      goto code_r0x004909b8;
    }
    if (fVar3 < (float10)fRam005a9578) {
      iVar2 = (int4)fVar3;
      if ((float10)fRam005a9570 <= (float10)iVar2 - fVar3) {
        iVar2 = iVar2 + -1;
      }
      goto code_r0x004909b8;
    }
  }
  iVar2 = 0;
code_r0x004909b8:
  iVar1 = *(int4 *)(iVar2 * 4 + A(0x669474)) * a2;
  *a1 = (int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  iVar2 = *(int4 *)(iVar2 * 4 + A(0x669070)) * a2;
  a1[1] = (int4)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8;
  return;
}
#undef fRam005a7678
#undef fRam006696a0
#undef fRam005a9578
#undef fRam005a9570

/* 490a00 */
int4 __cdecl PickFrom2(int4 a1, int4 a2);
int4 __cdecl PickFrom2(int4 a1, int4 a2)

{
  int4 iVar1;
  uint4 uVar2;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  uVar2 = iVar1 >> 2 & 0x80000001;
  if ((int4)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
  }
  if ((uVar2 == 0) || (uVar2 != 1)) {
    a2 = a1;
  }
  return a2;
}

/* 490a30 */
int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar1 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      return a2;
    }
    if (iVar1 == 2) {
      return a3;
    }
  }
  return a1;
}

/* 490e10 */
#define iRam00669688 (*(int4 *)A(0x669688))
#define xRam0066968c (*(xunknown4 *)A(0x66968c))
#define iRam005ab4d8 (*(int4 *)A(0x5ab4d8))
#define xRam005ab4dc (*(xunknown4 *)A(0x5ab4dc))
int4 __cdecl sub_490e10(void);
int4 __cdecl sub_490e10(void)

{
  iRam00669688 = iRam005ab4d8;
  xRam0066968c = xRam005ab4dc;
  return iRam005ab4d8;
}
#undef iRam00669688
#undef xRam0066968c
#undef iRam005ab4d8
#undef xRam005ab4dc

/* 490e30 */
#define xRam0066967c (*(xunknown4 *)A(0x66967c))
#define xRam005ab4e4 (*(xunknown4 *)A(0x5ab4e4))
#define iRam00669678 (*(int4 *)A(0x669678))
#define iRam005ab4e0 (*(int4 *)A(0x5ab4e0))
int4 __cdecl sub_490e30(void);
int4 __cdecl sub_490e30(void)

{
  iRam00669678 = iRam005ab4e0;
  xRam0066967c = xRam005ab4e4;
  return iRam005ab4e0;
}
#undef xRam0066967c
#undef xRam005ab4e4
#undef iRam00669678
#undef iRam005ab4e0

/* 490e50 */
#define xRam005ab4ec (*(xunknown4 *)A(0x5ab4ec))
#define iRam005ab4e8 (*(int4 *)A(0x5ab4e8))
#define xRam006696a4 (*(xunknown4 *)A(0x6696a4))
#define iRam006696a0 (*(int4 *)A(0x6696a0))
int4 __cdecl sub_490e50(void);
int4 __cdecl sub_490e50(void)

{
  iRam006696a0 = iRam005ab4e8;
  xRam006696a4 = xRam005ab4ec;
  return iRam005ab4e8;
}
#undef xRam005ab4ec
#undef iRam005ab4e8
#undef xRam006696a4
#undef iRam006696a0

/* 490e70 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005ab4d8 (*(float8 *)A(0x5ab4d8))
#define fRam00669680 (*(float8 *)A(0x669680))
int4 __cdecl sub_490e70(void);
int4 __cdecl sub_490e70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669680 = fRam005a7668 / _iRam005ab4d8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005ab4d8
#undef fRam00669680

/* 490e90 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005ab4d8 (*(float8 *)A(0x5ab4d8))
#define fRam006696b8 (*(float8 *)A(0x6696b8))
int4 __cdecl sub_490e90(void);
int4 __cdecl sub_490e90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006696b8 = _iRam005ab4d8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005ab4d8
#undef fRam006696b8

/* 490a60 */
int4 __cdecl PickFrom4(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl PickFrom4(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 iVar1;
  uint4 uVar2;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  uVar2 = iVar1 >> 2 & 0x80000003;
  if ((int4)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
  }
  switch((int4)(uVar2)) {
  default:
    return a1;
  case 1:
    return a2;
  case 2:
    return a3;
  case 3:
    return a4;
  }
}

/* 490ab0 */
int4 __cdecl PickFrom5(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl PickFrom5(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  switch((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 5)) {
  default:
    return a1;
  case 1:
    return a2;
  case 2:
    return a3;
  case 3:
    return a4;
  case 4:
    return a5;
  }
}

/* 490b00 */
int4 __cdecl PickFrom6(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl PickFrom6(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  switch((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 6)) {
  default:
    return a1;
  case 1:
    return a2;
  case 2:
    return a3;
  case 3:
    return a4;
  case 4:
    return a5;
  case 5:
    return a6;
  }
}

/* 490b60 */
int4 __cdecl MapValue(int4 a1, int4 a2, int4 a3);
int4 __cdecl MapValue(int4 a1, int4 a2, int4 a3)

{
  return ((a2 - a1) * a3) / 100 + a1;
}

/* 490b90 */
int4 __cdecl ShortestAngle(int4 a1);
int4 __cdecl ShortestAngle(int4 a1)

{
  if (0x80 < a1) {
    return a1 + -0x100;
  }
  if (a1 < -0x80) {
    return -0x100 - a1;
  }
  return a1;
}

/* 490bc0 */
int4 __cdecl rand2(int4 a1, int4 a2);
int4 __cdecl rand2(int4 a1, int4 a2)

{
  int4 iVar1;
  
  if (a2 - a1 < 1) {
    return a1;
  }
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  return (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % (int8)((a2 - a1) + 1)) + a1;
}

/* 490bf0 */
int4 __cdecl randNonInclusive2(int4 a1, int4 a2);
int4 __cdecl randNonInclusive2(int4 a1, int4 a2)

{
  int4 iVar1;
  
  if (a2 - a1 < 2) {
    return a1;
  }
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  return (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % (int8)((a2 - a1) + -1)) + 1 + a1;
}

/* 490c20 */
#define pcRam005a73c8 (*(code **)A(0x5a73c8))
#define pcRam005a7418 (*(code **)A(0x5a7418))
#define pcRam005a7384 (*(code **)A(0x5a7384))
#define pcRam005a7414 (*(code **)A(0x5a7414))
int4 __cdecl asctime(char *a1);
#define axStack_40 (*(xunknown1 (*) [2])(_stk+0))
#define xStack_3e (*(xunknown1 *)(_stk+2))
#define axStack_3c (*(xunknown1 (*) [2])(_stk+4))
#define xStack_3a (*(xunknown1 *)(_stk+6))
#define axStack_38 (*(xunknown1 (*) [2])(_stk+8))
#define xStack_36 (*(xunknown1 *)(_stk+10))
#define axStack_34 (*(xunknown1 (*) [3])(_stk+12))
#define xStack_31 (*(xunknown1 *)(_stk+15))
#define axStack_30 (*(xunknown1 (*) [3])(_stk+16))
#define xStack_2d (*(xunknown1 *)(_stk+19))
#define axStack_2c (*(xunknown1 (*) [4])(_stk+20))
#define xStack_28 (*(xunknown1 *)(_stk+24))
#define iStack_24 (*(int4 *)(_stk+28))
#define iStack_20 (*(int4 *)(_stk+32))
#define iStack_1c (*(int4 *)(_stk+36))
#define iStack_18 (*(int4 *)(_stk+40))
#define iStack_14 (*(int4 *)(_stk+44))
#define iStack_10 (*(int4 *)(_stk+48))
#define iStack_c (*(int4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
int4 __cdecl asctime(char *a1)

{
  char _stk[64] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  char *pcVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;





















  
  pcVar3 = a1;
  pcVar1 = pcRam005a7384;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7384)))((int4)((int4)axStack_30),(int4)((int4)a1),(int4)(3));
  xStack_2d = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)pcVar1))((int4)((int4)axStack_34),(int4)((int4)(pcVar3 + 4)),(int4)(3));
  xStack_31 = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)pcVar1))((int4)((int4)axStack_38),(int4)((int4)(pcVar3 + 8)),(int4)(2));
  xStack_36 = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)pcVar1))((int4)((int4)axStack_3c),(int4)((int4)(pcVar3 + 0xb)),(int4)(2));
  xStack_3a = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)pcVar1))((int4)((int4)axStack_40),(int4)((int4)(pcVar3 + 0xe)),(int4)(2));
  xStack_3e = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)pcVar1))((int4)((int4)&a1),(int4)((int4)(pcVar3 + 0x11)),(int4)(2));
  (*(uint1*)((char*)&a1+2)) = 0;
  ((struct{uint4 h:24,l:8;}*)&a1)->h = (unkuint3)(uint2)a1;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)pcVar1))((int4)((int4)axStack_2c),(int4)((int4)(pcVar3 + 0x14)),(int4)(4));
  pcVar2 = pcRam005a7418;
  xStack_28 = 0;
  iVar7 = A(0x644d00);
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7418)))((int4)(A(0x644d00)),(int4)((int4)axStack_34));
  pcVar1 = pcRam005a7414;
  uVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7414)))((int4)(iVar4),(int4)(iVar7));
  iVar6 = 0xc - uVar5 / 3;
  iVar7 = A(0x644ce8);
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7418)))((int4)(A(0x644ce8)),(int4)((int4)axStack_30));
  uVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar1))((int4)(iVar4),(int4)(iVar7));
  pcVar1 = pcRam005a73c8;
  iVar7 = 7 - uVar5 / 3;
  iStack_24 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73c8)))((int4)((int4)&a1));
  iStack_20 = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar1))((int4)((int4)axStack_40));
  iStack_1c = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar1))((int4)((int4)axStack_3c));
  iStack_18 = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar1))((int4)((int4)axStack_38));
  iStack_14 = iVar6;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar1))((int4)((int4)axStack_2c));
  iStack_10 = iVar4 + -0x76c;
  iStack_c = iVar7;
  xStack_8 = 0;
  xStack_4 = 1;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7410)))((int4)((int4)&iStack_24));
  return iVar4;
}
#undef pcRam005a73c8
#undef pcRam005a7418
#undef pcRam005a7384
#undef pcRam005a7414
#undef axStack_40
#undef xStack_3e
#undef axStack_3c
#undef xStack_3a
#undef axStack_38
#undef xStack_36
#undef axStack_34
#undef xStack_31
#undef axStack_30
#undef xStack_2d
#undef axStack_2c
#undef xStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef xStack_8
#undef xStack_4

/* 490eb0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005ab4e8 (*(float8 *)A(0x5ab4e8))
#define fRam00669698 (*(float8 *)A(0x669698))
int4 __cdecl sub_490eb0(void);
int4 __cdecl sub_490eb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669698 = fRam005a7678 / _iRam005ab4e8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005ab4e8
#undef fRam00669698

/* 490ed0 */
#define _iRam005ab4e8 (*(float8 *)A(0x5ab4e8))
#define fRam006696a8 (*(float8 *)A(0x6696a8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_490ed0(void);
int4 __cdecl sub_490ed0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006696a8 = _iRam005ab4e8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005ab4e8
#undef fRam006696a8
#undef fRam005a7680
