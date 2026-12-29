#include "petz.h"

/* 451ef0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
int4 __thiscall XBallzData___GetRealData(int4 *this, int4 a1, uint4 a2_w)

{
  xunknown4 xVar1;
  int4 *piVar2;
  int4 *this_00;
  unkbyte3 in_stack_00000009=0;
  
  xVar1 = _a2;
  piVar2 = this;
  while ((a1 < piVar2[0x56] || (piVar2[0x55] + piVar2[0x56] <= a1))) {
    piVar2 = (int4 *)piVar2[1];
    if (piVar2 == this) {
      if (a2) {
        _a2 = xVar1;
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a1));
        xRam006696c0 = 0x24;
        AffinityDescriptor__dtor(this_00);
        _a2 = xRam006696c0;
        CxxThrowException((int4)&a2,A(0x5d7a48));
      }
      return 0;
    }
  }
  return (int4)piVar2;
}
#undef xRam006696c0
#undef a2
#undef _a2
