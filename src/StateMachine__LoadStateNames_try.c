#include "petz.h"
#include "petz_eh.h"

/* 48fd10 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall XMemory__XLoadResource(int4 *this, char *a1, int4 a2, uint4 a3, bool a4);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
void __thiscall StateMachine__LoadStateNames(int4 *this, int4 a1, int4 a2);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+8))
void __thiscall StateMachine__LoadStateNames(int4 *this, int4 a1, int4 a2)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[16] __attribute__((aligned(4)));

  char cVar1;
  int4 *this_00;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  uint4 uVar5;
  int4 iVar6;
  char *pcVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  EHT = 1;
  this_00 = (int4 *)sub_463ff0(0x20);
  piVar2 = extraout_ECX;
  if (EHF == 0) {
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    if (this_00 == (int4 *)0x0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      EHT = 1;
      piVar2 = (int4 *)XMemory__ctor(this_00,(int4 *)0x0);
      if (EHF != 0) {
        EHF = 0;
        piVar2 = this_00;
        PetzDelete(this_00);
        goto code_r0x0048fe41;
      }
    }
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    this[0xe] = (int4)piVar2;
    EHT = 1;
    XMemory__XLoadResource(piVar2,(char *)A(0x6444a0),a1,0,true);
    piVar2 = extraout_ECX_00;
    if (EHF == 0) {
      EHT = 1;
      iVar3 = XMemory__XLock((int4 *)this[0xe],false,false);
      piVar2 = extraout_ECX_01;
      if (EHF == 0) {
        xStack_8 = 0xffffffff;
        piVar2 = (int4 *)sub_463ff0(0x20);
        xStack_8 = 3;
        if (piVar2 == (int4 *)0x0) {
          piVar2 = (int4 *)0x0;
        }
        else {
          piVar2 = (int4 *)XMemory__ctor(piVar2,(int4 *)0x0);
        }
        this[0xf] = (int4)piVar2;
        iVar6 = *piVar2;
        xStack_8 = 0xffffffff;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 4))))((int4)(piVar2),(int4)(a2 * 4),(int4)(1));
        pxVar4 = (xunknown4 *)XMemory__XLock((int4 *)this[0xf],false,false);
        iVar6 = 1;
        *pxVar4 = 0;
        if (1 < a2) {
          do {
            uVar5 = 0xffffffff;
            pcVar7 = (char *)(pxVar4[iVar6 + -1] + iVar3);
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            if (~uVar5 == 1) break;
            pxVar4[iVar6] = pxVar4[iVar6 + -1] + ~uVar5;
            iVar6 = iVar6 + 1;
          } while (iVar6 < a2);
        }
        XMemory__XUnlock((int4 *)this[0xe]);
        XMemory__XUnlock((int4 *)this[0xf]);
        goto code_r0x0048fe2e;
      }
    }
  }
code_r0x0048fe41:
  EHF = 0;
  AffinityDescriptor__dtor(piVar2);
  xRam006696c4 = xRam006696c0;
  xRam006696c0 = 0;
  piVar2 = (int4 *)this[0xe];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0xe] = 0;
  }
code_r0x0048fe2e:
  *unaff_FS_OFFSET = xStack_10;
  return;
}
#undef xRam006696c4
#undef xRam006696c0
#undef xStack_10
#undef xStack_c
#undef xStack_8
