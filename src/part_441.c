#include "petz.h"

/* 441950 */
extern int4 __cdecl Get_ShlGlobals(void);
void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3)

{
  int4 iVar1;
  
  iVar1 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar1 + 0x518)),(int4)(a1),(int4)((int4)a2),(int4)(a3));
  return;
}

/* 4419e0 */
extern void __cdecl PetzDelete(void *a1);
#define pcRam005a71ac (*(code **)A(0x5a71ac))
int4 __thiscall sub_4419e0(int4 *this, int4 a1);
int4 __thiscall sub_4419e0(int4 *this, int4 a1)

{
  int4 *piVar1;
  code *pcVar2;
  int4 iVar3;
  
  *this = A(0x5a8bac);
  pcVar2 = pcRam005a71ac;
  if (this[6] != 0) {
    iVar3 = this[3];
    if (0 < iVar3) {
      if (iVar3 < 1) goto code_r0x00441a14;
      do {
        this[3] = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          this[1] = 0;
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[6]));
        }
code_r0x00441a14:
        iVar3 = this[3];
      } while (0 < iVar3);
    }
    if (this[6] != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(this[6]));
    }
    this[6] = 0;
    this[2] = 0;
    this[3] = 0;
  }
  piVar1 = (int4 *)this[7];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[7] = 0;
  }
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
#undef pcRam005a71ac
