#include "petz.h"
#include "petz_eh.h"

/* 463e00 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall Petz5Filmstrip__FreeLibraryList(int4 *this);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define xRam00662140 (*(xunknown2 *)A(0x662140))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __cdecl XDownload__GetFilmstripFromDLL(char *a1, int4 *a2);
#define xStack_120 (*(xunknown2 *)(_stk+56))
#define axStack_11e (*(xunknown4 (*) [64])(_stk+58))
#define xStack_1c (*(xunknown4 *)(_stk+316))
#define piStack_18 (*(int4 **)(_stk+320))
#define pxStack_14 (*(xunknown1 **)(_stk+324))
#define xStack_10 (*(xunknown4 *)(_stk+328))
#define xStack_c (*(xunknown4 *)(_stk+332))
#define xStack_8 (*(xunknown4 *)(_stk+336))
int4 __cdecl XDownload__GetFilmstripFromDLL(char *a1, int4 *a2)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[344] __attribute__((aligned(4)));

  code *pcVar1;
  xunknown4 xVar2;
  int4 *this;
  int4 *this_00;
  int4 iVar3;
  int4 *this_01;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pcVar1 = pcRam005a7324;
  xStack_120 = xRam00662140;
  pxStack_14 = (xunknown1 *)((int4)(int4 *)(((int4*)(_stk+2))));
  pxVar4 = axStack_11e;
  pxStack_14 = (xunknown1 *)((int4)(int4 *)(((int4*)(_stk+2))));
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  piStack_18 = (int4 *)0x0;
  *(xunknown2 *)pxVar4 = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&xStack_120),(int4)(A(0x640b18)),(int4)(A(0x640b2c)),(int4)((int4)(a1 + 7)),(int4)((int4)(a1 + 7)));
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  this = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a73fc)))((int4)(0x150),(int4)(1));
  if (this == (int4 *)0x0) {
    EHT = 1;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(0x150));
    if (EHF == 0) {
      xRam006696c0 = 1;
      EHT = 1;
      AffinityDescriptor__dtor(this_01);
      if (EHF == 0) {
        xStack_1c = xRam006696c0;
        EHT = 1;
        CxxThrowException((int4)&xStack_1c,A(0x5d7a48));
      }
    }
  }
  else {
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    EHT = 1;
    this_00 = (int4 *)Petz5Filmstrip__ctor(this,a2);
    if (EHF == 0) {
      (*(uint1*)((char*)&xStack_8+0)) = 0;
      (*(uint1*)((char*)&xStack_8+0)) = 0;
      piStack_18 = this_00;
      EHT = 1;
      Petz5Filmstrip__LoadFilmstrip(this_00,(char *)&xStack_120);
      if (EHF == 0) {
        EHT = 1;
        Petz5Filmstrip__FreeLibraryList(this_00);
        if (EHF == 0) goto code_r0x00463f2d;
      }
    }
    else {
      EHF = 0;
      PetzDelete(this);
    }
  }
  EHF = 0;
  if (piStack_18 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18),(int4)(1));
    piStack_18 = (int4 *)0x0;
  }
  xVar2 = xRam006696c0;
  xRam006696c0 = 0;
  xRam006696c4 = xVar2;
code_r0x00463f2d:
  xStack_8 = 0xffffffff;
  if (a2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a2)))((int4)(a2),(int4)(1));
  }
  *unaff_FS_OFFSET = xStack_10;
  return (int4)piStack_18;
}
#undef pcRam005a7324
#undef xRam006696c4
#undef xRam00662140
#undef xRam006696c0
#undef xStack_120
#undef axStack_11e
#undef xStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
