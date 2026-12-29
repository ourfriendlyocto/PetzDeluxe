#include "petz.h"

/* 4dcac0 */
extern int4 __cdecl sub_5942d0(int4 a1);
#define xRam00662140 (*(xunknown2 *)A(0x662140))
void __cdecl WatchWindow__SetLine(int4 a1, char *a2, ...);
#define vArg_0000000c (*(int4 *)(_cfa+8))
#define vArg_00000010 (*(xunknown1 *)(_cfa+12))
#define xStack_1000 (*(xunknown2 *)(_stk+0))
#define axStack_ffe (*(xunknown4 (*) [1022])(_stk+2))
#define xStack_4 (*(xunknown4 *)(_stk+4092))
void __cdecl WatchWindow__SetLine(int4 a1, char *a2, ...)

{
  char _stk[4096] __attribute__((aligned(4)));

  char *_cfa;
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;



  _cfa = (char *)__builtin_dwarf_cfa();
  
  xStack_4 = 0x4dcaca;
  if ((int4)a2 < 0xb) {
    xStack_1000 = xRam00662140;
    pxVar3 = axStack_ffe;
    for (iVar2 = 0x3ff; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    *(xunknown2 *)pxVar3 = 0;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7348)))((int4)((int4)&xStack_1000),(int4)(vArg_0000000c),(int4)((int4)&vArg_00000010));
    uVar1 = xStack_4;
    iVar2 = *(int4 *)(a1 + 0x10);
    (*(uint1*)((char*)&xStack_4+3)) = 0;
    xStack_4 = uVar1 & 0xffffff;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(iVar2),(int4)((int4)(a2 + 1000)),(int4)((int4)&xStack_1000));
  }
  return;
}
#undef xRam00662140
#undef vArg_0000000c
#undef vArg_00000010
#undef xStack_1000
#undef axStack_ffe
#undef xStack_4
