#include "petz.h"
#include "petz_eh.h"

/* 43c240 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall CWave__ConvertToPCM(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall CWave__UnpackRiff(int4 *this);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+8))
int4 __thiscall CWave__UnpackRiff(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  uint4 a1;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int4 *piVar6;
  int4 a1_00;
  xunknown4 *pxVar7;
  uint4 uVar8;
  uint4 uVar9;
  int4 *piVar10;
  int4 *piVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  this[0x47] = 0;
  bVar3 = false;
  bVar4 = false;
  bVar5 = false;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  if ((void *)this[0x46] != (void *)0x0) {
    PetzDelete((void *)this[0x46]);
    this[0x46] = 0;
  }
  piVar1 = (int4 *)this[0x43];
  iVar2 = piVar1[1];
  piVar6 = piVar1 + 3;
  if ((*piVar1 != 0x46464952) || (piVar1[2] != 0x45564157)) {
code_r0x0043c465:
    *unaff_FS_OFFSET = xStack_10;
    return 0;
  }
  xStack_8 = 0;
  while (!bVar3) {
    a1 = piVar6[1];
    piVar10 = piVar6 + 2;
    if (*piVar6 == 0x20746d66) {
      if (a1 < 0xe) goto code_r0x0043c465;
      if ((int2)*piVar10 == 1) {
        a1_00 = 0x10;
      }
      else {
        a1_00 = *(uint2 *)(piVar6 + 6) + 0x12;
      }
      EHT = 1;
      pxVar7 = (xunknown4 *)sub_463ff0(a1_00);
      if (EHF != 0) goto code_r0x0043c449;
      *this = (int4)pxVar7;
      if ((int2)*piVar10 == 1) {
        uVar8 = 0x10;
      }
      else {
        uVar8 = *(uint2 *)(piVar6 + 6) + 0x12;
      }
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pxVar7 = 0xfefefefe;
        pxVar7 = pxVar7 + 1;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown1 *)pxVar7 = 0xfe;
        pxVar7 = (xunknown4 *)((int4)pxVar7 + 1);
      }
      if ((int2)*piVar10 == 1) {
        uVar8 = 0x10;
      }
      else {
        uVar8 = *(uint2 *)(piVar6 + 6) + 0x12;
      }
      bVar4 = true;
      piVar6 = piVar10;
      piVar11 = (int4 *)*this;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *piVar11 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(char *)piVar11 = (char)*piVar6;
        piVar6 = (int4 *)((int4)piVar6 + 1);
        piVar11 = (int4 *)((int4)piVar11 + 1);
      }
      if (bVar5) {
        bVar3 = true;
      }
    }
    else if (*piVar6 == 0x61746164) {
      this[0x47] = a1;
      EHT = 1;
      piVar6 = (int4 *)sub_463ff0(a1);
      if (EHF != 0) goto code_r0x0043c449;
      this[0x46] = (int4)piVar6;
      piVar11 = piVar10;
      for (uVar8 = a1 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *piVar6 = *piVar11;
        piVar11 = piVar11 + 1;
        piVar6 = piVar6 + 1;
      }
      bVar5 = true;
      for (uVar8 = a1 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(char *)piVar6 = (char)*piVar11;
        piVar11 = (int4 *)((int4)piVar11 + 1);
        piVar6 = (int4 *)((int4)piVar6 + 1);
      }
      if (bVar4) {
        bVar3 = true;
      }
    }
    piVar6 = (int4 *)((int4)piVar10 + (a1 + 1 & 0xfffffffe));
    if ((int4 *)((int4)piVar1 + iVar2 + 8) <= piVar6) {
      bVar3 = true;
    }
  }
  if (*(int2 *)*this != 1) {
    EHT = 1;
    CWave__ConvertToPCM(this);
    if (EHF != 0) {
code_r0x0043c449:
      EHF = 0;
      AffinityDescriptor__dtor(EHO);
      goto code_r0x0043c465;
    }
  }
  this[0x48] = (uint4)(this[0x47] * 1000) / *(uint4 *)(*this + 4);
  *unaff_FS_OFFSET = xStack_10;
  return 1;
}
#undef xStack_10
#undef xStack_c
#undef xStack_8
