#include "petz.h"

/* 41c250 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl DirSpyTask__ExitThread(int4 *a1, uint4 a2);
#define pcRam005a715c (*(code **)A(0x5a715c))
int4 __stdcall sub_41c250(int4 a1);
int4 __stdcall sub_41c250(int4 a1)

{
  code *pcVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  int4 iVar9;
  
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7158)))((int4)(*(int4 *)(a1 + 0x1c)),(int4)(0),(int4)(1));
  pcVar1 = pcRam005a715c;
  if (iVar2 == -1) {
    uVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
    iVar2 = *(int4 *)(a1 + 0x10);
    iVar9 = 0x85e;
    uVar8 = uVar3;
    iVar4 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar4 + 0x544)),(int4)(iVar9),(int4)(uVar8),(int4)(iVar2));
    DirSpyTask__ExitThread((int4 *)a1,uVar3);
    return uVar3;
  }
  iVar4 = a1 + 8;
  do {
    *(int4 *)(a1 + 0xc) = iVar2;
    iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a715c)))((int4)(2),(int4)(iVar4),(int4)(0),(int4)(-1));
    if (iVar9 == 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7160)))((int4)(iVar2));
      DirSpyTask__ExitThread((int4 *)a1,0);
code_r0x0041c2d8:
      *(xunknown4 *)(a1 + 0xc) = *(xunknown4 *)a1;
      iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a715c)))((int4)(2),(int4)(iVar4),(int4)(0),(int4)(-1));
      if (iVar9 == 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7160)))((int4)(iVar2));
        DirSpyTask__ExitThread((int4 *)a1,0);
      }
      *(xunknown1 *)(a1 + 0x14) = 1;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(*(int4 *)a1));
      iVar9 = *(int4 *)(a1 + 0x10);
      iVar7 = -0x7b5b0000;
      iVar6 = 0x85f;
      iVar5 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar5 + 0x544)),(int4)(iVar6),(int4)(iVar7),(int4)(iVar9));
      *(xunknown4 *)(a1 + 0xc) = *(xunknown4 *)(a1 + 4);
      iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a715c)))((int4)(2),(int4)(iVar4),(int4)(0),(int4)(-1));
      if (iVar9 == 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7160)))((int4)(iVar2));
        DirSpyTask__ExitThread((int4 *)a1,0);
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(*(int4 *)a1));
      *(xunknown1 *)(a1 + 0x14) = 0;
    }
    else if (iVar9 != -1) goto code_r0x0041c2d8;
    iVar9 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70dc)))((int4)(iVar2));
    if (iVar9 == 0) {
      uVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
      iVar4 = *(int4 *)(a1 + 0x10);
      iVar5 = 0x85e;
      uVar8 = uVar3;
      iVar9 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar9 + 0x544)),(int4)(iVar5),(int4)(uVar8),(int4)(iVar4));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7160)))((int4)(iVar2));
      DirSpyTask__ExitThread((int4 *)a1,uVar3);
      return uVar3;
    }
  } while( true );
}
#undef pcRam005a715c
