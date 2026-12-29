#include "petz.h"
#include "petz_eh.h"

/* 442460 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam006696c4 (*(int4 *)A(0x6696c4))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall XMemory__XLoadResource(int4 *this, char *a1, int4 a2, uint4 a3, bool a4);
#define xStack_24 (*(xunknown4 *)(_stk+12))
#define iStack_20 (*(int4 *)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+20))
#define iStack_18 (*(int4 *)(_stk+24))
#define pxStack_14 (*(xunknown1 **)(_stk+28))
#define xStack_10 (*(xunknown4 *)(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+36))
#define xStack_8 (*(xunknown4 *)(_stk+40))
int4 __thiscall XMemory__XLoadResource(int4 *this, char *a1, int4 a2, uint4 a3, bool a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[48] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  int4 *this_00;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_01;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *this_02;
  int4 *extraout_ECX_04=0;
  uint4 uVar6;
  int4 *extraout_ECX_05=0;
  xunknown4 *pxVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piVar1 = (int4 *)this[7];
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  iStack_18 = 0;
  if (piVar1 == (int4 *)0x0) {
    pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
    iVar4 = Get_ShlGlobals();
    iVar4 = *(int4 *)(iVar4 + 0x518);
  }
  else {
    pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1));
    iVar4 = *piVar1;
  }
  xStack_8 = 0;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7180)))((int4)(iVar4),(int4)(a2 & 0xffff),(int4)((int4)a1));
  if (iVar2 == 0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a2));
    iRam006696c0 = 4;
    EHT = 1;
    AffinityDescriptor__dtor(this_00);
    piVar1 = extraout_ECX;
    if (EHF == 0) {
      iStack_1c = iRam006696c0;
      EHT = 1;
      CxxThrowException((int4)&iStack_1c,A(0x5d7a48));
      piVar1 = extraout_ECX_00;
    }
  }
  else {
    uVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7174)))((int4)(iVar4),(int4)(iVar2));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7170)))((int4)(iVar4),(int4)(iVar2));
    iStack_18 = iVar4;
    if (iVar4 == 0) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(a2));
      iRam006696c0 = 5;
      EHT = 1;
      AffinityDescriptor__dtor(this_01);
      piVar1 = extraout_ECX_01;
      if (EHF == 0) {
        iStack_20 = iRam006696c0;
        EHT = 1;
        CxxThrowException((int4)&iStack_20,A(0x5d7a48));
        piVar1 = extraout_ECX_02;
      }
    }
    else {
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(uVar3),(int4)(a3 & 0xfffffffe));
      piVar1 = extraout_ECX_03;
      if (EHF == 0) {
        if (this[6] == 0) {
          pxVar7 = (xunknown4 *)0x0;
        }
        else {
          iVar2 = this[3];
          this[3] = iVar2 + 1;
          if (iVar2 + 1 < 2) {
            iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(this[6]));
            this[1] = iVar2;
            if (iVar2 == 0) {
              EHT = 1;
              AffinityDescriptor__dtor(this_02);
              piVar1 = extraout_ECX_04;
              if (EHF != 0) goto code_r0x0044262c;
              this[3] = this[3] + -1;
            }
          }
          pxVar7 = (xunknown4 *)this[1];
        }
        pxVar5 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7178)))((int4)(iVar4));
        for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pxVar7 = *pxVar5;
          pxVar5 = pxVar5 + 1;
          pxVar7 = pxVar7 + 1;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(xunknown1 *)pxVar7 = *(xunknown1 *)pxVar5;
          pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
          pxVar7 = (xunknown4 *)((int4)pxVar7 + 1);
        }
        if ((0 < this[3]) && (iVar4 = this[3] + -1, this[3] = iVar4, iVar4 < 1)) {
          this[1] = 0;
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[6]));
        }
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a717c)))((int4)(iStack_18));
        *unaff_FS_OFFSET = xStack_10;
        return 0;
      }
    }
  }
code_r0x0044262c:
  EHF = 0;
  if (iStack_18 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a717c)))((int4)(iStack_18));
    piVar1 = extraout_ECX_05;
  }
  iVar4 = iRam006696c0;
  if (a4) {
    AffinityDescriptor__dtor(piVar1);
    xStack_24 = iRam006696c0;
    CxxThrowException((int4)&xStack_24,A(0x5d7a48));
  }
  iRam006696c0 = 0;
  iRam006696c4 = iVar4;
  *unaff_FS_OFFSET = xStack_10;
  return iVar4;
}
#undef iRam006696c4
#undef iRam006696c0
#undef xStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
