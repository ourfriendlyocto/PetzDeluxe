#include "petz.h"

/* 401a80 */
extern char fn_4014f0[] __asm__("_sub_4014f0@16");
#define sub_4014f0 ((void*)FN(fn_4014f0))
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
#define iRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define iRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __cdecl WarnErr__EngineWarningWithShutoff(uint4 a1);
int4 __cdecl WarnErr__EngineWarningWithShutoff(uint4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  code *pcVar4;
  
  iVar1 = Get_ShlGlobals();
  if ((iVar1 != 0) && (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x2b) != '\0')) {
    return -1;
  }
  iVar1 = Get_SSvGlobals();
  if ((iVar1 == 0) || (iVar1 = Get_SSvGlobals(), *(char *)(iVar1 + 0x10) == '\0')) {
    iVar1 = Get_ShlGlobals();
    *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + 1;
    xRam006587ec = 0;
    xRam006587ed = 0;
    iVar1 = Get_DlgGlobals();
    *(int4 *)(iVar1 + 0x34) = *(int4 *)(iVar1 + 0x34) + 1;
    pcVar4 = sub_4014f0;
    iVar1 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar1 + 0x540);
    iVar3 = 0xb0;
    iVar2 = Get_ShlGlobals();
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar2 + 0x518)),(int4)(iVar3),(int4)(iVar1),(int4)((int4)pcVar4),(int4)(a1));
    iVar2 = Get_ShlGlobals();
    *(int4 *)(iVar2 + 0x550) = *(int4 *)(iVar2 + 0x550) + -1;
    iRam006696c4 = iRam006696c0;
    iRam006696c0 = 0;
    return iVar1;
  }
  return -1;
}
#undef sub_4014f0
#undef xRam006587ed
#undef xRam006587ec
#undef iRam006696c4
#undef iRam006696c0

/* 401df0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define pcRam005a7524 (*(code **)A(0x5a7524))
#define cRam006587d0 (*(char *)A(0x6587d0))
int4 __cdecl WarnErr__SmartMessageBox(int4 *a1, int4 a2, int4 a3, uint4 a4, ...);
#define vArg_00000014 (*(xunknown1 *)(_cfa+16))
#define axStack_500 (*(xunknown1 (*) [256])(_stk+0))
#define axStack_400 (*(xunknown1 (*) [512])(_stk+256))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+768))
int4 __cdecl WarnErr__SmartMessageBox(int4 *a1, int4 a2, int4 a3, uint4 a4, ...)

{
  char _stk[1280] __attribute__((aligned(4)));

  char *_cfa;
  code *pcVar1;
  int4 iVar2;
  xunknown1 *pxVar3;
  int4 iVar4;



  _cfa = (char *)__builtin_dwarf_cfa();
  
  iVar2 = Get_ShlGlobals();
  if ((iVar2 != 0) && (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2b) != '\0')) {
    return -1;
  }
  pxVar3 = axStack_500;
  iVar2 = Get_SSvGlobals();
  if ((iVar2 != 0) && (iVar2 = Get_SSvGlobals(), *(char *)(iVar2 + 0x10) != '\0')) {
    return -1;
  }
  if (cRam006587d0 == '\0') {
    iVar4 = 0x100;
    iVar2 = Get_ShlGlobals();
    pcVar1 = pcRam005a7524;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar2 + 0x518)),(int4)(a3),(int4)((int4)pxVar3),(int4)(iVar4));
    pxVar3 = axStack_400;
    iVar4 = 0x200;
    iVar2 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar2 + 0x518)),(int4)(a2),(int4)((int4)pxVar3),(int4)(iVar4));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7348)))((int4)((int4)axStack_200),(int4)((int4)axStack_400),(int4)((int4)&vArg_00000014));
    iVar2 = Get_DlgGlobals();
    *(int4 *)(iVar2 + 0x34) = *(int4 *)(iVar2 + 0x34) + 1;
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)((int4)a1),(int4)((int4)axStack_200),(int4)((int4)axStack_500),(int4)(a4));
    return iVar2;
  }
  return -2;
}
#undef pcRam005a7524
#undef cRam006587d0
#undef vArg_00000014
#undef axStack_500
#undef axStack_400
#undef axStack_200

/* 4011c0 */
extern int4 __cdecl sub_401000(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl WarnErr__CantRunMessage(void);
int4 __cdecl WarnErr__CantRunMessage(void)

{
  int4 iVar1;
  
  iVar1 = sub_401000(0x157c,0x157d,0x40010,1);
  return iVar1;
}

/* 4011e0 */
extern int4 __cdecl sub_401000(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0065863c (*(int4 *)A(0x65863c))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
#define iRam00658688 (*(int4 *)A(0x658688))
#define iRam00658638 (*(int4 *)A(0x658638))
#define iRam0065864c (*(int4 *)A(0x65864c))
int4 __cdecl WarnErr__EngineErrorMessage(void);
int4 __cdecl WarnErr__EngineErrorMessage(void)

{
  int4 iVar1;
  
  if ((iRam00658688 != 0) && (iRam006696c0 == 0)) {
    iRam006696c0 = iRam00658688;
  }
  iVar1 = sub_401000(iRam0065863c,iRam00658638,iRam0065864c,1);
  return iVar1;
}
#undef iRam0065863c
#undef iRam006696c0
#undef iRam00658688
#undef iRam00658638
#undef iRam0065864c
