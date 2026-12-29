#include "petz.h"

/* 43d970 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006626b4 (*(int4 *)A(0x6626b4))
#define iRam00662cb4 (*(int4 *)A(0x662cb4))
#define iRam00662cb8 (*(int4 *)A(0x662cb8))
#define uRam00662cbe (*(uint2 *)A(0x662cbe))
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a704c (*(code **)A(0x5a704c))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
void __thiscall XDrawPort__InitPlatformPort(int4 *this, bool a1, uint4 a2_w, bool a3)

{
  code *pcVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  unkbyte3 in_stack_00000009=0;
  
  xVar2 = _a2;
  iRam00662cb8 = this[6];
  this[0x23] = this[5];
  this[0x24] = iRam00662cb8;
  *(bool *)(this + 9) = a2;
  iRam00662cb4 = this[0x23];
  uRam00662cbe = *(uint2 *)(this + 2);
  _a2 = xVar2;
  if ((char)this[9] == '\0') {
    iVar3 = Get_ShlGlobals();
    if (*(int4 *)(iVar3 + 0x298) == 0x18) {
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7090)))((int4)(xRam006626b0),(int4)(this[0x23]),(int4)(this[0x24]));
      this[0x27] = iVar3;
      this[0x25] = 0;
      this[0x28] = 0;
      if (iVar3 != 0) goto code_r0x0043db8f;
      SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e4c4),0x3ff);
      xRam006696c0 = 2;
      AffinityDescriptor__dtor(this_00);
      _a2 = xRam006696c0;
      CxxThrowException((int4)&a2,A(0x5d7a48));
    }
  }
  pcVar1 = pcRam005a704c;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a704c)))((int4)(xRam006626b4),(int4)(A(0x662cb0)),(int4)(0),(int4)((int4)(this + 0x25)),(int4)(0),(int4)(0));
  this[0x27] = iVar3;
  if (iVar3 == 0) {
    ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e488),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_01);
    _a2 = xRam006696c0;
    CxxThrowException((int4)&a2,A(0x5d7a48));
  }
  if (a3 != false) {
    iVar3 = Get_ShlGlobals();
    if (*(int4 *)(iVar3 + 0x298) != this[2]) {
      uRam00662cbe = 0x18;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a704c)))((int4)(xRam006626b4),(int4)(A(0x662cb0)),(int4)(0),(int4)((int4)(this + 0x26)),(int4)(0),(int4)(0));
      this[0x28] = iVar3;
      if (iVar3 != 0) goto code_r0x0043db8f;
      SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e46c),0x3ff);
      xRam006696c0 = 2;
      AffinityDescriptor__dtor(this_02);
      _a2 = xRam006696c0;
      CxxThrowException((int4)&a2,A(0x5d7a48));
    }
  }
  if (8 < this[2]) {
    this[0x28] = this[0x27];
  }
code_r0x0043db8f:
  this[7] = ((int4)((uint4)uRam00662cbe * iRam00662cb4 +
                   ((int4)((uint4)uRam00662cbe * iRam00662cb4) >> 0x1f & 7U)) >> 3) + 3U &
            0xfffffffc;
  return;
}
#undef xRam006626b4
#undef iRam00662cb4
#undef iRam00662cb8
#undef uRam00662cbe
#undef xRam006626b0
#undef pcRam005a704c
#undef xRam006696c0
#undef a2
#undef _a2
