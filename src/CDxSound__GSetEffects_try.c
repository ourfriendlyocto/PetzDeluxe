#include "petz.h"
#include "petz_eh.h"

/* 431e20 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall CDxSound__SetEffects(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7140 (*(code **)A(0x5a7140))
#define uRam0065b390 (*(uint4 *)A(0x65b390))
void __thiscall CDxSound__GSetEffects(int4 *this, void *a1, int4 *a2);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+8))
void __thiscall CDxSound__GSetEffects(int4 *this, void *a1, int4 *a2)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  code *pcVar3;
  int4 iVar4;
  uint4 uVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *piVar6;



  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pcVar3 = pcRam005a7140;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  uVar5 = 0;
  xStack_8 = 0;
code_r0x00431e56:
  do {
    piVar6 = (int4 *)A(0x662070);
    if (uRam0065b390 <= uVar5) {
code_r0x00431f22:
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)((int4)piVar6));
      *unaff_FS_OFFSET = xStack_10;
      return;
    }
    EHT = 1;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
    if (EHF != 0) {
code_r0x00431f0b:
      EHF = 0;
      AffinityDescriptor__dtor(EHO);
      goto code_r0x00431f22;
    }
    iVar4 = uVar5 * 0x15c;
    if (*(char *)(iVar4 + A(0x65b4e0)) != '\0') {
      iVar2 = *(int4 *)(iVar4 + A(0x65b4d8));
      iVar1 = iVar2 * 0x15c;
      if ((((*(int4 *)(iVar2 * 0x15c + A(0x65b4d8)) != iVar2) ||
           (*(int4 *)(iVar1 + A(0x65b4dc)) != *(int4 *)(iVar4 + A(0x65b4dc)))) ||
          (*(int4 *)(iVar1 + A(0x65b4e8)) != *(int4 *)(iVar4 + A(0x65b4e8)))) ||
         (*(char *)(iVar1 + A(0x65b4e0)) == '\0')) {
        *(xunknown1 *)(iVar4 + A(0x65b4e0)) = 0;
      }
      if ((*(char *)(iVar4 + A(0x65b4e0)) != '\0') && (*(void **)(iVar4 + A(0x65b4e4)) == a1)) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
        EHT = 1;
        piVar6 = a2;
        CDxSound__SetEffects(this,(int4 *)(iVar4 + A(0x65b4d8)),a2);
        if (EHF != 0) goto code_r0x00431f0b;
        uVar5 = uVar5 + 1;
        goto code_r0x00431e56;
      }
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
    uVar5 = uVar5 + 1;
  } while( true );
}
#undef pcRam005a7140
#undef uRam0065b390
#undef xStack_10
#undef xStack_c
#undef xStack_8
