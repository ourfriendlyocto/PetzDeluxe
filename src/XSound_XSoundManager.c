#include "petz.h"

/* 48bd40 */
extern void __thiscall CDxSound__Free(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam0065b390 (*(xunknown4 *)A(0x65b390))
#define piRam006620b0 (*(int4 **)A(0x6620b0))
#define iRam00662060 (*(int4 *)A(0x662060))
#define xRam00662058 (*(xunknown4 *)A(0x662058))
void __thiscall XSound_XSoundManager__dtor(int4 *this);
void __thiscall XSound_XSoundManager__dtor(int4 *this)

{
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *piVar1;
  int4 *piVar2;
  
  *this = A(0x5a8a1c);
  piVar1 = this;
  if ((char)this[0x1a] != '\0') {
    CDxSound__Free(this);
    piVar1 = extraout_ECX;
  }
  if (iRam00662060 == 1) {
    piVar2 = (int4 *)A(0x65b4c0);
    do {
      if (*piVar2 != 0) {
        AffinityDescriptor__dtor(piVar1);
        piVar1 = *(int4 **)*piVar2;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)piVar1[2])))((int4)(piVar1),(int4)((int4)*piVar2));
        piVar1 = extraout_ECX_00;
      }
      piVar2 = piVar2 + 0x57;
    } while ((int4)piVar2 < A(0x662180));
    if (piRam006620b0 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam006620b0 + 8))))((int4)(piVar1),(int4)((int4)piRam006620b0));
    }
    xRam0065b390 = 0;
    piRam006620b0 = (int4 *)0x0;
    xRam00662058 = 0;
    ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7640)))();
    if ((char)this[0x1a] != '\0') {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a714c)))((int4)(A(0x662070)));
    }
  }
  *(xunknown1 *)(this + 0x1a) = 0;
  iRam00662060 = iRam00662060 + -1;
  return;
}
#undef xRam0065b390
#undef piRam006620b0
#undef iRam00662060
#undef xRam00662058
