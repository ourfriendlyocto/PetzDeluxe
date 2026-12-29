#include "petz.h"

/* 489830 */
int4 __cdecl sub_489830(void);
int4 __cdecl sub_489830(void)

{
  uint4 uVar1;
  int4 iVar2;
  
  uVar1 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7624)))();
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73d4)))((int4)(uVar1 / 0x11));
  return iVar2;
}
