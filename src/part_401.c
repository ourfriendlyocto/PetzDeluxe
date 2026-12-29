#include "petz.h"

/* 401ef0 */
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a75c0 (*(code **)A(0x5a75c0))
int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
#define xStack_18 (*(xunknown4 *)(_stk+0))
#define xStack_14 (*(xunknown4 *)(_stk+4))
#define xStack_10 (*(xunknown4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __cdecl CleanEndDialog(int4 *a1, int4 a2)

{
  char _stk[24] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 iVar4;






  
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)((int4)a1),(int4)((int4)&xStack_10));
  pxVar3 = &xStack_18;
  xStack_18 = xStack_10;
  xStack_14 = xStack_c;
  iVar2 = Get_ShlGlobals();
  pcVar1 = pcRam005a75c0;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c0)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)((int4)pxVar3));
  xStack_c = xStack_14;
  xStack_10 = xStack_18;
  pxVar3 = &xStack_18;
  xStack_18 = xStack_8;
  xStack_14 = xStack_4;
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c0)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)((int4)pxVar3));
  pxVar3 = &xStack_10;
  iVar4 = 0;
  xStack_8 = xStack_18;
  xStack_4 = xStack_14;
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)((int4)pxVar3),(int4)(iVar4));
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75cc)))((int4)((int4)a1),(int4)(a2));
  return iVar2;
}
#undef pcRam005a75c0
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 401fa0 */
#define iRam005a7650 (*(int4 *)A(0x5a7650))
#define xRam005a7654 (*(xunknown4 *)A(0x5a7654))
#define iRam00658658 (*(int4 *)A(0x658658))
#define xRam0065865c (*(xunknown4 *)A(0x65865c))
int4 __cdecl sub_401fa0(void);
int4 __cdecl sub_401fa0(void)

{
  iRam00658658 = iRam005a7650;
  xRam0065865c = xRam005a7654;
  return iRam005a7650;
}
#undef iRam005a7650
#undef xRam005a7654
#undef iRam00658658
#undef xRam0065865c

/* 401fc0 */
#define iRam00658640 (*(int4 *)A(0x658640))
#define xRam005a765c (*(xunknown4 *)A(0x5a765c))
#define iRam005a7658 (*(int4 *)A(0x5a7658))
#define xRam00658644 (*(xunknown4 *)A(0x658644))
int4 __cdecl sub_401fc0(void);
int4 __cdecl sub_401fc0(void)

{
  iRam00658640 = iRam005a7658;
  xRam00658644 = xRam005a765c;
  return iRam005a7658;
}
#undef iRam00658640
#undef xRam005a765c
#undef iRam005a7658
#undef xRam00658644

/* 401fe0 */
#define xRam00658674 (*(xunknown4 *)A(0x658674))
#define iRam005a7660 (*(int4 *)A(0x5a7660))
#define xRam005a7664 (*(xunknown4 *)A(0x5a7664))
#define iRam00658670 (*(int4 *)A(0x658670))
int4 __cdecl sub_401fe0(void);
int4 __cdecl sub_401fe0(void)

{
  iRam00658670 = iRam005a7660;
  xRam00658674 = xRam005a7664;
  return iRam005a7660;
}
#undef xRam00658674
#undef iRam005a7660
#undef xRam005a7664
#undef iRam00658670

/* 401000 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define pcRam005a7524 (*(code **)A(0x5a7524))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam006696c4 (*(int4 *)A(0x6696c4))
int4 __cdecl sub_401000(int4 a1, int4 a2, int4 a3, int4 a4);
#define axStack_b00 (*(xunknown1 (*) [256])(_stk+0))
#define axStack_a00 (*(xunknown1 (*) [512])(_stk+256))
#define acStack_800 (*(char (*) [1024])(_stk+768))
#define acStack_400 (*(char (*) [1024])(_stk+1792))
int4 __cdecl sub_401000(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[2816] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  xunknown1 *pxVar9;
  int4 iVar10;
  int4 iVar11;




  
  iVar3 = Get_ShlGlobals();
  if (iVar3 == 0) {
    return -1;
  }
  iVar3 = Get_ShlGlobals();
  if ((iVar3 != 0) && (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2b) != '\0')) {
    return -1;
  }
  iVar3 = Get_SSvGlobals();
  if ((iVar3 != 0) && (iVar3 = Get_SSvGlobals(), *(char *)(iVar3 + 0x10) != '\0')) {
    return -1;
  }
  pxVar9 = axStack_b00;
  iVar10 = 0x100;
  iVar3 = Get_ShlGlobals();
  pcVar2 = pcRam005a7524;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(a1),(int4)((int4)pxVar9),(int4)(iVar10));
  pcVar6 = acStack_800;
  iVar10 = 0x400;
  iVar3 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(a2),(int4)((int4)pcVar6),(int4)(iVar10));
  pxVar9 = axStack_a00;
  iVar11 = 0x200;
  iVar10 = iRam006696c0 + 0x15df;
  iVar3 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar3 + 0x518)),(int4)(iVar10),(int4)((int4)pxVar9),(int4)(iVar11));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_400),(int4)((int4)axStack_a00),(int4)(A(0x6444a8)),(int4)(A(0x6448a8)));
  uVar4 = 0xffffffff;
  pcVar6 = acStack_400;
  do {
    pcVar8 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar3 = -1;
  pcVar6 = acStack_800;
  do {
    pcVar7 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar4;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar3 = Get_ShlGlobals();
  *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + 1;
  xRam006587ec = 0;
  xRam006587ed = 0;
  iVar3 = Get_DlgGlobals();
  if (iVar3 != 0) {
    iVar3 = Get_DlgGlobals();
    *(int4 *)(iVar3 + 0x34) = *(int4 *)(iVar3 + 0x34) + 1;
  }
  iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)(0),(int4)((int4)acStack_800),(int4)((int4)axStack_b00),(int4)(a3 | 0x2000));
  iVar3 = Get_ShlGlobals();
  *(int4 *)(iVar3 + 0x550) = *(int4 *)(iVar3 + 0x550) + -1;
  iVar3 = iRam006696c0;
  if ((char)a4 != '\0') {
    iRam006696c0 = 0;
    iRam006696c4 = iVar3;
  }
  return iVar10;
}
#undef pcRam005a7524
#undef iRam006696c0
#undef xRam006587ed
#undef xRam006587ec
#undef iRam006696c4
#undef axStack_b00
#undef axStack_a00
#undef acStack_800
#undef acStack_400

/* 401220 */
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern int4 __cdecl sub_401000(int4 a1, int4 a2, int4 a3, int4 a4);
#define xRam006444a8 (*(xunknown1 *)A(0x6444a8))
#define xRam006448a8 (*(xunknown1 *)A(0x6448a8))
#define iRam0065863c (*(int4 *)A(0x65863c))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
#define iRam00658688 (*(int4 *)A(0x658688))
#define iRam00658638 (*(int4 *)A(0x658638))
#define iRam0065864c (*(int4 *)A(0x65864c))
#define cRam006587d0 (*(char *)A(0x6587d0))
int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define aiStack_14 (*(int4 (*) [5])(_stk+0))
int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;

  
  iRam006696c0 = a1;
  xRam006444a8 = 0;
  xRam006448a8 = 0;
  if (cRam006587d0 == '\0') {
    if (a4 == -0x7b5b0000) {
      a4 = 0x10;
    }
    iVar1 = sub_401000(a2,a3,a4,a5);
    return iVar1;
  }
  iRam00658638 = a3;
  iRam0065863c = a2;
  if (a4 == -0x7b5b0000) {
    a4 = 0;
  }
  aiStack_14[0] = 6;
  iRam0065864c = a4;
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_14);
  iRam00658688 = iRam006696c0;
  return -2;
}
#undef xRam006444a8
#undef xRam006448a8
#undef iRam0065863c
#undef iRam006696c0
#undef iRam00658688
#undef iRam00658638
#undef iRam0065864c
#undef cRam006587d0
#undef aiStack_14

/* 4012c0 */
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern int4 __cdecl sub_401000(int4 a1, int4 a2, int4 a3, int4 a4);
#define xRam006448a8 (*(xunknown1 *)A(0x6448a8))
#define iRam0065863c (*(int4 *)A(0x65863c))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
#define iRam00658688 (*(int4 *)A(0x658688))
#define iRam00658638 (*(int4 *)A(0x658638))
#define iRam0065864c (*(int4 *)A(0x65864c))
#define cRam006587d0 (*(char *)A(0x6587d0))
int4 __cdecl sub_4012c0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
#define aiStack_14 (*(int4 (*) [5])(_stk+0))
int4 __cdecl sub_4012c0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;

  
  iRam006696c0 = a1;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63a7a0)),(int4)(a2));
  xRam006448a8 = 0;
  if (cRam006587d0 == '\0') {
    if (a5 == -0x7b5b0000) {
      a5 = 0x10;
    }
    iVar1 = sub_401000(a3,a4,a5,a6);
    return iVar1;
  }
  iRam00658638 = a4;
  iRam0065863c = a3;
  if (a5 == -0x7b5b0000) {
    a5 = 0;
  }
  iRam00658688 = iRam006696c0;
  aiStack_14[0] = 6;
  iRam0065864c = a5;
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_14);
  return -2;
}
#undef xRam006448a8
#undef iRam0065863c
#undef iRam006696c0
#undef iRam00658688
#undef iRam00658638
#undef iRam0065864c
#undef cRam006587d0
#undef aiStack_14

/* 401380 */
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __cdecl sub_401000(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
#define xRam006444a8 (*(xunknown1 *)A(0x6444a8))
#define xRam006448a8 (*(xunknown1 *)A(0x6448a8))
#define iRam0065863c (*(int4 *)A(0x65863c))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
#define iRam00658688 (*(int4 *)A(0x658688))
#define iRam00658638 (*(int4 *)A(0x658638))
#define iRam0065864c (*(int4 *)A(0x65864c))
#define cRam006587d0 (*(char *)A(0x6587d0))
int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
#define aiStack_14 (*(int4 (*) [5])(_stk+0))
int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;

  
  iRam006696c0 = a1;
  SafeStringCopy(&xRam006444a8,(char *)a2,0x3ff);
  xRam006448a8 = 0;
  if (cRam006587d0 == '\0') {
    if (a5 == -0x7b5b0000) {
      a5 = 0x10;
    }
    iVar1 = sub_401000(a3,a4,a5,a6);
    return iVar1;
  }
  iRam00658638 = a4;
  iRam0065863c = a3;
  if (a5 == -0x7b5b0000) {
    a5 = 0;
  }
  aiStack_14[0] = 6;
  iRam0065864c = a5;
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_14);
  iRam00658688 = iRam006696c0;
  return -2;
}
#undef xRam006444a8
#undef xRam006448a8
#undef iRam0065863c
#undef iRam006696c0
#undef iRam00658688
#undef iRam00658638
#undef iRam0065864c
#undef cRam006587d0
#undef aiStack_14

/* 401430 */
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __cdecl sub_401000(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
#define xRam006444a8 (*(xunknown1 *)A(0x6444a8))
#define iRam0065863c (*(int4 *)A(0x65863c))
#define xRam006448a8 (*(xunknown1 *)A(0x6448a8))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
#define iRam00658688 (*(int4 *)A(0x658688))
#define iRam00658638 (*(int4 *)A(0x658638))
#define iRam0065864c (*(int4 *)A(0x65864c))
#define cRam006587d0 (*(char *)A(0x6587d0))
int4 __cdecl sub_401430(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define aiStack_14 (*(int4 (*) [5])(_stk+0))
int4 __cdecl sub_401430(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;

  
  iRam006696c0 = a1;
  SafeStringCopy(&xRam006444a8,(char *)a2,0x3ff);
  SafeStringCopy(&xRam006448a8,(char *)a3,0x3ff);
  if (cRam006587d0 == '\0') {
    if (a6 == -0x7b5b0000) {
      a6 = 0x10;
    }
    iVar1 = sub_401000(a4,a5,a6,a7);
    return iVar1;
  }
  iRam0065863c = a4;
  iRam00658638 = a5;
  if (a6 == -0x7b5b0000) {
    a6 = 0;
  }
  aiStack_14[0] = 6;
  iRam0065864c = a6;
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_14);
  iRam00658688 = iRam006696c0;
  return -2;
}
#undef xRam006444a8
#undef iRam0065863c
#undef xRam006448a8
#undef iRam006696c0
#undef iRam00658688
#undef iRam00658638
#undef iRam0065864c
#undef cRam006587d0
#undef aiStack_14

/* 4014f0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl InitPetzDialogPalette(int4 *a1);
#define pcRam005a75c0 (*(code **)A(0x5a75c0))
#define uRam00658678 (*(uint4 *)A(0x658678))
#define pcRam005a75d8 (*(code **)A(0x5a75d8))
#define xRam006444a8 (*(xunknown1 *)A(0x6444a8))
#define xRam00658648 (*(xunknown4 *)A(0x658648))
#define pcRam005a75dc (*(code **)A(0x5a75dc))
#define iRam00658668 (*(int4 *)A(0x658668))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define pcRam005a75e4 (*(code **)A(0x5a75e4))
int4 __stdcall sub_4014f0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_38 (*(int4 *)(_stk+0))
#define xStack_34 (*(xunknown4 *)(_stk+4))
#define iStack_30 (*(int4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define iStack_28 (*(int4 *)(_stk+16))
#define iStack_24 (*(int4 *)(_stk+20))
#define aiStack_20 (*(int4 (*) [5])(_stk+24))
#define iStack_c (*(int4 *)(_stk+44))
int4 __stdcall sub_4014f0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[56] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  int4 iVar6;
  uint4 uVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 *piVar13;
  char *pcVar14;
  int4 iVar15;
  int4 iVar16;
  int4 iVar17;
  int4 *piVar18;








  
  iVar6 = a1;
  aiStack_20[0] = 6;
  aiStack_20[1] = 1;
  aiStack_20[2] = 7;
  aiStack_20[3] = 0x451;
  if ((uint4)a2 < 0x31) {
    if (a2 == 0x30) {
      iRam00658668 = a3;
      return 0;
    }
    if (a2 == 0xf) {
      InitPetzDialogPalette((int4 *)a1);
      return 0;
    }
    if (a2 != 0x10) {
      return 0;
    }
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x451));
    *(bool *)xRam00658648 = iVar6 == 0;
    if ((uRam00658678 & 1) == 0) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)aiStack_20));
      piVar13 = &iStack_38;
      iStack_38 = aiStack_20[0];
      xStack_34 = aiStack_20[1];
      iVar6 = Get_ShlGlobals();
      pcVar3 = pcRam005a75c0;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c0)))((int4)(*(int4 *)(iVar6 + 0x540)),(int4)((int4)piVar13));
      aiStack_20[1] = xStack_34;
      aiStack_20[0] = iStack_38;
      piVar13 = &iStack_38;
      iStack_38 = aiStack_20[2];
      xStack_34 = aiStack_20[3];
      iVar6 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(*(int4 *)(iVar6 + 0x540)),(int4)((int4)piVar13));
      piVar13 = aiStack_20;
      iVar16 = 0;
      aiStack_20[2] = iStack_38;
      aiStack_20[3] = xStack_34;
      iVar6 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(*(int4 *)(iVar6 + 0x540)),(int4)((int4)piVar13),(int4)(iVar16));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75cc)))((int4)(a1),(int4)(2));
      return 0;
    }
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)aiStack_20));
    piVar13 = &iStack_38;
    iStack_38 = aiStack_20[0];
    xStack_34 = aiStack_20[1];
    iVar6 = Get_ShlGlobals();
    pcVar3 = pcRam005a75c0;
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c0)))((int4)(*(int4 *)(iVar6 + 0x540)),(int4)((int4)piVar13));
    aiStack_20[1] = xStack_34;
    aiStack_20[0] = iStack_38;
    piVar13 = &iStack_38;
    iStack_38 = aiStack_20[2];
    xStack_34 = aiStack_20[3];
    iVar6 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(*(int4 *)(iVar6 + 0x540)),(int4)((int4)piVar13));
    piVar13 = aiStack_20;
    iVar16 = 0;
    aiStack_20[2] = iStack_38;
    aiStack_20[3] = xStack_34;
    iVar6 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(*(int4 *)(iVar6 + 0x540)),(int4)((int4)piVar13),(int4)(iVar16));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75cc)))((int4)(a1),(int4)(7));
    return 0;
  }
  if (a2 != 0x110) {
    if (a2 != 0x111) {
      return 0;
    }
    uVar7 = a3 & 0xffff;
    if (uVar7 != 1) {
      if (uVar7 == 6) {
        if ((uRam00658678 & 4) != 0) {
          a3 = 4;
        }
        if ((uRam00658678 & 2) != 0) {
          a3 = 1;
          goto code_r0x0040173b;
        }
      }
      else if (uVar7 != 7) {
        return 0;
      }
      if ((a3 == 7) && ((uRam00658678 & 6) != 0)) {
        a3 = 2;
      }
    }
code_r0x0040173b:
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x451));
    *(bool *)xRam00658648 = iVar6 == 0;
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)aiStack_20));
    piVar13 = &iStack_38;
    iStack_38 = aiStack_20[0];
    xStack_34 = aiStack_20[1];
    iVar6 = Get_ShlGlobals();
    pcVar3 = pcRam005a75c0;
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c0)))((int4)(*(int4 *)(iVar6 + 0x540)),(int4)((int4)piVar13));
    aiStack_20[1] = xStack_34;
    aiStack_20[0] = iStack_38;
    piVar13 = &iStack_38;
    iStack_38 = aiStack_20[2];
    xStack_34 = aiStack_20[3];
    iVar6 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(*(int4 *)(iVar6 + 0x540)),(int4)((int4)piVar13));
    piVar13 = aiStack_20;
    iVar16 = 0;
    aiStack_20[2] = iStack_38;
    aiStack_20[3] = xStack_34;
    iVar6 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(*(int4 *)(iVar6 + 0x540)),(int4)((int4)piVar13),(int4)(iVar16));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75cc)))((int4)(a1),(int4)(a3));
    return 0;
  }
  uVar2 = (uint1)a4;
  uRam00658678 = (uint4)((uVar2 & 4) == 4);
  if ((uVar2 & 1) == 1) {
    uRam00658678 = uRam00658678 | 2;
  }
  if ((uVar2 & 5) == 5) {
    uRam00658678 = uRam00658678 | 4;
  }
  if ((a4 & 0x40000U) == 0x40000) {
    uRam00658678 = uRam00658678 | 8;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d0)))((int4)(a1),(int4)(0x451),(int4)(0));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x452),(int4)(A(0x6444a8)));
  pcVar3 = pcRam005a75d8;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75d8)))((int4)(a1),(int4)(A(0x6448a8)));
  if ((uRam00658678 & 8) != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a75dc)))((int4)(a1),(int4)(-1),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(0x13));
  }
  pcVar4 = pcRam005a75e0;
  iVar16 = 0;
  if ((uRam00658678 & 7) == 0) {
    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(6));
    pcVar5 = pcRam005a75e4;
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar8),(int4)(iVar16));
    iVar8 = 0;
    iVar16 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(7));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar16),(int4)(iVar8));
  }
  else {
    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(1));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar8),(int4)(iVar16));
  }
  if ((uRam00658678 & 2) == 0) {
    if ((uRam00658678 & 4) == 0) goto code_r0x00401909;
    iVar16 = A(0x63a7ac);
  }
  else {
    iVar16 = A(0x63a7b4);
  }
  iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(6));
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(iVar8),(int4)(iVar16));
  iVar8 = A(0x63a7a4);
  iVar16 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(7));
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar3))((int4)(iVar16),(int4)(iVar8));
code_r0x00401909:
  piVar13 = &iStack_30;
  iVar16 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x452));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(iVar16),(int4)((int4)piVar13));
  iVar8 = iStack_24;
  iVar16 = iStack_28;
  iVar9 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(a1));
  iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70d0)))((int4)(iVar9),(int4)(1));
  iVar11 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar9),(int4)(iRam00658668));
  uVar7 = 0xffffffff;
  pcVar14 = &xRam006444a8;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  iVar12 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar9),(int4)(A(0x6444a8)),(int4)(~uVar7 - 1),(int4)((int4)&iStack_30),(int4)(0x410));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar9),(int4)(iVar11));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70d0)))((int4)(iVar9),(int4)(iVar10));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(a1),(int4)(iVar9));
  iVar17 = 0x16;
  iVar10 = iStack_24 + 4;
  iVar15 = 0;
  iVar8 = (iVar8 - iVar12) + -4;
  iVar12 = 0;
  iVar11 = 0;
  iStack_24 = iVar10;
  iStack_28 = iVar16;
  iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x452));
  pcVar3 = pcRam005a75dc;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a75dc)))((int4)(iVar9),(int4)(iVar11),(int4)(iVar12),(int4)(iVar15),(int4)(iVar16),(int4)(iVar10),(int4)(iVar17));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)&iStack_30));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)pcVar3))((int4)(a1),(int4)(0),(int4)(0),(int4)(0),(int4)(iStack_28 - iStack_30),(int4)((iStack_24 - iStack_2c) - iVar8),(int4)(0x16));
  piVar13 = aiStack_20;
  a1 = 4;
  do {
    iVar16 = *piVar13;
    piVar18 = aiStack_20 + 4;
    iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(iVar6),(int4)(iVar16));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar9),(int4)((int4)piVar18));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75c0)))((int4)(iVar6),(int4)((int4)(aiStack_20 + 4)));
    iVar17 = 0x15;
    iVar15 = 0;
    iVar10 = iStack_c - iVar8;
    iVar12 = 0;
    iVar11 = 0;
    iVar9 = aiStack_20[4];
    iVar16 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(iVar6),(int4)(iVar16));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a75dc)))((int4)(iVar16),(int4)(iVar11),(int4)(iVar9),(int4)(iVar10),(int4)(iVar12),(int4)(iVar15),(int4)(iVar17));
    piVar13 = piVar13 + 1;
    a1 = a1 + -1;
  } while (a1 != 0);
  return 1;
}
#undef pcRam005a75c0
#undef uRam00658678
#undef pcRam005a75d8
#undef xRam006444a8
#undef xRam00658648
#undef pcRam005a75dc
#undef iRam00658668
#undef pcRam005a75e0
#undef pcRam005a75e4
#undef iStack_38
#undef xStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef aiStack_20
#undef iStack_c
