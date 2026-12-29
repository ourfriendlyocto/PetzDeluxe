#include "petz.h"
#include "petz_eh.h"

/* 4d3440 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall PetSprite__DebugDump(int4 *this);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+8))
void __thiscall PetSprite__DebugDump(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,0x0);

  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *this_00;
  int4 *this_01;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *extraout_ECX_05=0;
  int4 *extraout_ECX_06=0;
  int4 *this_02;
  int4 *extraout_ECX_07=0;
  int4 *extraout_ECX_08=0;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  AffinityDescriptor__dtor(this);
  AffinityDescriptor__dtor(this_00);
  AffinityDescriptor__dtor(this_01);
  piVar4 = (int4 *)this[0xf54];
  xStack_8 = 0;
  EHT = 1;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0xc))))((int4)(piVar4));
  piVar4 = extraout_ECX;
  if (EHF == 0) {
    piVar4 = *(int4 **)(iVar2 + 0x44);
    if ((int4)piVar4 < 0) {
code_r0x004d3594:
      EHT = 1;
      AffinityDescriptor__dtor(piVar4);
      piVar4 = extraout_ECX_08;
      if (EHF == 0) goto code_r0x004d359c;
    }
    else {
      EHT = 1;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
      piVar4 = extraout_ECX_00;
      if (EHF == 0) {
        if (0x6e < *(int4 *)(iVar2 + 0x44)) goto code_r0x004d3594;
        iVar2 = this[0xda5];
        EHT = 1;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
        piVar4 = extraout_ECX_01;
        if (EHF == 0) {
          EHT = 1;
          iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
          piVar4 = extraout_ECX_02;
          if (EHF == 0) {
            EHT = 1;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x304))))((int4)(this),(int4)(*(int4 *)(iVar3 + 0x44)));
            piVar4 = extraout_ECX_03;
            if (EHF == 0) {
              EHT = 1;
              AffinityDescriptor__dtor((int4 *)(int4)(int2)iVar2);
              piVar4 = extraout_ECX_04;
              if (EHF == 0) {
                for (iVar2 = 0; iVar2 < 10; iVar2 = iVar2 + 1) {
                  piVar4 = (int4 *)this[0xf54];
                  iVar3 = *(int4 *)(iVar2 * 0x140 + 4 + piVar4[5]);
                  if (iVar3 != -1) {
                    iVar1 = *(int4 *)(iVar2 * 0x140 + piVar4[5] + 0x24);
                    EHT = 1;
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(iVar3));
                    piVar4 = extraout_ECX_05;
                    if (EHF != 0) goto code_r0x004d35b4;
                    EHT = 1;
                    AffinityDescriptor__dtor((int4 *)(iVar1 + 0x3696));
                    piVar4 = extraout_ECX_06;
                    if (EHF != 0) goto code_r0x004d35b4;
                  }
                }
                EHT = 1;
                AffinityDescriptor__dtor(piVar4);
                piVar4 = this_02;
                if (EHF == 0) {
                  EHT = 1;
                  AffinityDescriptor__dtor(this_02);
                  piVar4 = extraout_ECX_07;
                  if (EHF == 0) goto code_r0x004d3594;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x004d35b4:
  EHF = 0;
  AffinityDescriptor__dtor(piVar4);
code_r0x004d359c:
  *unaff_FS_OFFSET = xStack_10;
  return;
}
#undef xStack_10
#undef xStack_c
#undef xStack_8
