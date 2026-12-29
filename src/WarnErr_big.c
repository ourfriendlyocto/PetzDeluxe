#include "petz.h"

/* 401b40 */
extern char fn_4014f0[] __asm__("_sub_4014f0@16");
#define sub_4014f0 ((void*)FN(fn_4014f0))
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_SSvGlobals(void);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern int4 __cdecl Get_DlgGlobals(void);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define pcRam005a7524 (*(code **)A(0x5a7524))
#define xRam006444a8 (*(xunknown1 *)A(0x6444a8))
#define xRam006448a8 (*(xunknown1 *)A(0x6448a8))
#define xRam00658648 (*(bool **)A(0x658648))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
#define iRam00658688 (*(int4 *)A(0x658688))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define cRam006587d0 (*(char *)A(0x6587d0))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam006696c4 (*(int4 *)A(0x6696c4))
int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
#define aiStack_c14 (*(int4 (*) [5])(_stk+0))
#define acStack_c00 (*(char (*) [1024])(_stk+20))
#define axStack_800 (*(xunknown1 (*) [1024])(_stk+1044))
#define acStack_400 (*(char (*) [1024])(_stk+2068))
int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8)

{
  char _stk[3092] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  code *pcVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  xunknown1 *pxVar10;
  int4 iVar11;
  int4 iVar12;
  code *pcVar13;




  
  iVar4 = Get_ShlGlobals();
  if ((iVar4 != 0) && (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) != '\0')) {
    return -1;
  }
  iVar4 = Get_SSvGlobals();
  if ((iVar4 != 0) && (iVar4 = Get_SSvGlobals(), *(char *)(iVar4 + 0x10) != '\0')) {
    return -1;
  }
  xRam00658648 = a4;
  iRam006696c0 = a1;
  if (*a4 == false) {
    iRam006696c4 = a1;
    iRam006696c0 = 0;
    return -1;
  }
  pcVar7 = acStack_400;
  iVar11 = 0x400;
  iVar4 = Get_ShlGlobals();
  pcVar3 = pcRam005a7524;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar4 + 0x518)),(int4)(a3),(int4)((int4)pcVar7),(int4)(iVar11));
  pxVar10 = axStack_800;
  iVar12 = 0x400;
  iVar11 = iRam006696c0 + 0x15df;
  iVar4 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar4 + 0x518)),(int4)(iVar11),(int4)((int4)pxVar10),(int4)(iVar12));
  pcVar13 = pcRam005a7324;
  if ((a6 == (char *)0x0) && (a7 == (char *)0x0)) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63a7a0)),(int4)(a8));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)pcVar13))((int4)((int4)acStack_c00),(int4)((int4)axStack_800),(int4)(A(0x6444a8)));
  }
  else {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_c00),(int4)((int4)axStack_800),(int4)((int4)a6),(int4)((int4)a7));
  }
  uVar5 = 0xffffffff;
  pcVar7 = acStack_c00;
  do {
    pcVar9 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar11 = 0x400;
  iVar4 = -1;
  pcVar7 = acStack_400;
  do {
    pcVar8 = pcVar7;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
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
  uVar5 = 0xffffffff;
  pcVar7 = acStack_400;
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
  pcVar9 = &xRam006444a8;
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
  pcVar7 = acStack_c00;
  iVar4 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar4 + 0x518)),(int4)(a2),(int4)((int4)pcVar7),(int4)(iVar11));
  cVar1 = cRam006587d0;
  uVar5 = 0xffffffff;
  pcVar7 = acStack_c00;
  do {
    pcVar9 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar9 + -uVar5;
  pcVar9 = &xRam006448a8;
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
  if (cVar1 != '\0') {
    aiStack_c14[0] = 7;
    PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_c14);
    iRam00658688 = iRam006696c0;
    return -2;
  }
  iVar4 = Get_ShlGlobals();
  if ((iVar4 != 0) && (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) != '\0')) {
    return -1;
  }
  iVar4 = Get_SSvGlobals();
  if ((iVar4 == 0) || (iVar4 = Get_SSvGlobals(), *(char *)(iVar4 + 0x10) == '\0')) {
    iVar4 = Get_ShlGlobals();
    *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar4 = Get_DlgGlobals();
    pcVar13 = sub_4014f0;
    *(int4 *)(iVar4 + 0x34) = *(int4 *)(iVar4 + 0x34) + 1;
    iVar4 = Get_ShlGlobals();
    iVar4 = *(int4 *)(iVar4 + 0x540);
    iVar12 = 0xb0;
    iVar11 = Get_ShlGlobals();
    iVar11 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar11 + 0x518)),(int4)(iVar12),(int4)(iVar4),(int4)((int4)pcVar13),(int4)(a5));
    iVar4 = Get_ShlGlobals();
    *(int4 *)(iVar4 + 0x550) = *(int4 *)(iVar4 + 0x550) + -1;
    iVar4 = iRam006696c0;
    iRam006696c0 = 0;
    iRam006696c4 = iVar4;
    return iVar11;
  }
  return -1;
}
#undef sub_4014f0
#undef pcRam005a7324
#undef pcRam005a7524
#undef xRam006444a8
#undef xRam006448a8
#undef xRam00658648
#undef iRam006696c0
#undef iRam00658688
#undef xRam006587ed
#undef cRam006587d0
#undef xRam006587ec
#undef iRam006696c4
#undef aiStack_c14
#undef acStack_c00
#undef axStack_800
#undef acStack_400
