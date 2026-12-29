#include "petz.h"
#include "petz_eh.h"

/* 402390 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall PetzApp__DoWndProc(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006587d1 (*(xunknown1 *)A(0x6587d1))
#define xRam006587d4 (*(xunknown4 *)A(0x6587d4))
int4 __stdcall sub_402390(int4 a1, int4 a2, int4 a3, int4 a4);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_402390(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *this;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  xStack_8 = 0;
  EHT = 1;
  iVar1 = PetzApp__DoWndProc((int4 *)A(0x6587c0),(int4 *)a1,a2,a3,a4);
  if (EHF == 0) {
    *unaff_FS_OFFSET = xStack_10;
    return iVar1;
  }
  EHF = 0;
  xRam006587d4 = *EHO;
  xRam006587d1 = 1;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a761c)))((int4)(0));
  AffinityDescriptor__dtor(this);
  *unaff_FS_OFFSET = xStack_10;
  return 0;
}
#undef xRam006587d1
#undef xRam006587d4
#undef xStack_10
#undef xStack_c
#undef xStack_8
