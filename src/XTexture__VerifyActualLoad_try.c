#include "petz.h"
#include "petz_eh.h"

/* 4922e0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
bool __thiscall XTexture__VerifyActualLoad(int4 *this);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+8))
bool __thiscall XTexture__VerifyActualLoad(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  iVar1 = *this;
  xStack_8 = 0;
  EHT = 1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar1 + 4))))((int4)(this));
  if (EHF == 0) {
    EHT = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
    if (EHF == 0) {
      *unaff_FS_OFFSET = xStack_10;
      return true;
    }
  }
  EHF = 0;
  xRam006696c4 = xRam006696c0;
  xRam006696c0 = 0;
  *unaff_FS_OFFSET = xStack_10;
  return false;
}
#undef xRam006696c4
#undef xRam006696c0
#undef xStack_10
#undef xStack_c
#undef xStack_8
