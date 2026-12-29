#include "petz.h"

/* 4f2120 */
extern void __thiscall Oberon__KillOberon(int4 *this);
extern void __cdecl SBehaviorRegistry__Finalize(void);
extern void __cdecl PetzDelete(void *a1);
extern void __cdecl PetzInfo__DeallocatePetzInfoArray(void);
#define iRam0066a7c4 (*(int4 *)A(0x66a7c4))
#define piRam0066a7c0 (*(int4 **)A(0x66a7c0))
int4 __thiscall sub_4f2120(int4 *this, int4 a1);
int4 __thiscall sub_4f2120(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  *this = A(0x5bdcb4);
  Oberon__KillOberon((int4 *)A(0x66a810));
  if (iRam0066a7c4 != 0) {
    piVar1 = piRam0066a7c0;
    iVar2 = iRam0066a7c4;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(0));
      piVar1 = piVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iRam0066a7c4 = 0;
  SBehaviorRegistry__Finalize();
  PetzInfo__DeallocatePetzInfoArray();
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
#undef iRam0066a7c4
#undef piRam0066a7c0
