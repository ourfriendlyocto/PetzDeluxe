#include "petz.h"

/* 48ff80 */
#define pcRam005a7410 (*(code **)A(0x5a7410))
int4 __thiscall XTimestamp__ctor(int4 *this, int4 a1, int4 a2, int4 a3);
#define aiStack_28 (*(int4 (*) [7])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
int4 __thiscall XTimestamp__ctor(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[40] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;



  
  aiStack_28[0] = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  piVar2 = (int4 *)((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73a4)))((int4)((int4)aiStack_28));
  pcVar1 = pcRam005a7410;
  piVar5 = aiStack_28;
  for (iVar4 = 9; piVar5 = piVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar2;
    piVar2 = piVar2 + 1;
  }
  iVar4 = a1 + -1;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  if (0 < a2) {
    aiStack_28[4] = a2;
  }
  if (0 < iVar4) {
    aiStack_28[5] = iVar4;
  }
  if (0 < a3) {
    aiStack_28[6] = a3 + -0x76c;
  }
  xStack_c = 0;
  xStack_8 = 0;
  iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7410)))((int4)((int4)(aiStack_28 + 1)));
  *this = iVar3;
  if (iVar3 == -1) {
    aiStack_28[4] = 1;
    aiStack_28[5] = 0;
    iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7410)))((int4)((int4)(aiStack_28 + 1)));
    *this = iVar3 + -0x15180 + (a2 + iVar4 * 0x1e) * 0x15180;
  }
  return (int4)this;
}
#undef pcRam005a7410
#undef aiStack_28
#undef xStack_c
#undef xStack_8
