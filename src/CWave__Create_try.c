#include "petz.h"
#include "petz_eh.h"

/* 43be10 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall CWave__UnpackRiff(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
bool __thiscall CWave__Create(int4 *this, char *a1);
#define xStack_424 (*(xunknown4 *)(_stk+12))
#define axStack_224 (*(xunknown4 (*) [128])(_stk+524))
#define xStack_24 (*(xunknown4 *)(_stk+1036))
#define iStack_20 (*(int4 *)(_stk+1040))
#define iStack_1c (*(int4 *)(_stk+1044))
#define pxStack_18 (*(xunknown4 **)(_stk+1048))
#define pxStack_14 (*(xunknown1 **)(_stk+1052))
#define xStack_10 (*(xunknown4 *)(_stk+1056))
#define xStack_c (*(xunknown4 *)(_stk+1060))
#define xStack_8 (*(xunknown4 *)(_stk+1064))
bool __thiscall CWave__Create(int4 *this, char *a1)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,0x0);

  char _stk[1072] __attribute__((aligned(4)));

  char cVar1;
  void *pvVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  uint4 uVar6;
  uint4 uVar7;
  int4 *extraout_ECX_01=0;
  int4 *piVar8;
  char *pcVar9;
  char *pcVar10;
  int4 *piVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pvVar2 = (void *)this[0x46];
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  iStack_20 = 0;
  xStack_24 = 0;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  if (pvVar2 != (void *)0x0) {
    pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
    PetzDelete(pvVar2);
    this[0x46] = 0;
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  if ((void *)this[0x43] != (void *)0x0) {
    PetzDelete((void *)this[0x43]);
    this[0x43] = 0;
  }
  *this = 0;
  this[0x46] = 0;
  this[0x43] = 0;
  this[0x44] = 0;
  this[0x47] = 0;
  this[0x48] = 0;
  this[1] = -1;
  *(xunknown2 *)(this + 0x49) = 0x10;
  xStack_8 = 0;
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a712c)))((int4)((int4)a1),(int4)(-0x80000000),(int4)(1),(int4)(0),(int4)(3),(int4)(0),(int4)(0));
  if (iVar3 == -1) {
    *unaff_FS_OFFSET = xStack_10;
    return false;
  }
  iStack_1c = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7130)))((int4)(iVar3),(int4)((int4)&iStack_20));
  if ((iStack_20 == 0) && (iStack_1c != -1)) {
    EHT = 1;
    pxVar4 = (xunknown4 *)sub_463ff0(iStack_1c);
    piVar8 = extraout_ECX;
    if (EHF == 0) {
      pxStack_18 = pxVar4;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7134)))((int4)(iVar3),(int4)((int4)pxVar4),(int4)(iStack_1c),(int4)((int4)&xStack_24),(int4)(0));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iVar3));
      if (iVar3 != 0) {
        pvVar2 = (void *)this[0x46];
        xStack_8 = 0xffffffff;
        if (pvVar2 != (void *)0x0) {
          PetzDelete(pvVar2);
          this[0x46] = 0;
        }
        if ((void *)*this != (void *)0x0) {
          PetzDelete((void *)*this);
          *this = 0;
        }
        if ((void *)this[0x43] != (void *)0x0) {
          PetzDelete((void *)this[0x43]);
          this[0x43] = 0;
        }
        *this = 0;
        this[0x46] = 0;
        this[0x43] = 0;
        this[0x47] = 0;
        this[0x48] = 0;
        this[1] = -1;
        *(xunknown2 *)(this + 0x49) = 0x10;
        this[0x44] = iStack_1c;
        pxVar5 = (xunknown4 *)sub_463ff0(iStack_1c);
        uVar7 = this[0x44];
        this[0x43] = (int4)pxVar5;
        pxVar4 = pxStack_18;
        for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pxVar5 = *pxVar4;
          pxVar4 = pxVar4 + 1;
          pxVar5 = pxVar5 + 1;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(xunknown1 *)pxVar5 = *(xunknown1 *)pxVar4;
          pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
          pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
        }
        uVar7 = 0xffffffff;
        pcVar9 = a1;
        do {
          pcVar10 = pcVar9;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar10 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar10;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        piVar8 = (int4 *)(pcVar10 + -uVar7);
        piVar11 = this + 2;
        for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *piVar11 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar11 = piVar11 + 1;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(char *)piVar11 = (char)*piVar8;
          piVar8 = (int4 *)((int4)piVar8 + 1);
          piVar11 = (int4 *)((int4)piVar11 + 1);
        }
        iVar3 = CWave__UnpackRiff(this);
        if ((iVar3 == 0) || (this[0x43] == 0)) {
          AffinityDescriptor__dtor((int4 *)a1);
          PetzDelete(pxStack_18);
          *unaff_FS_OFFSET = xStack_10;
          return false;
        }
        PetzDelete(pxStack_18);
        *unaff_FS_OFFSET = xStack_10;
        return true;
      }
      iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71a4)))((int4)(0x1000),(int4)(0),(int4)(iVar3),(int4)(0x400),(int4)((int4)axStack_224),(int4)(0x200),(int4)(0));
      pxVar4 = axStack_224;
      pxVar5 = &xStack_424;
      for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar5 = *pxVar4;
        pxVar4 = pxVar4 + 1;
        pxVar5 = pxVar5 + 1;
      }
      EHT = 1;
      CxxThrowException((int4)&xStack_424,A(0x5d8a08));
      piVar8 = extraout_ECX_00;
    }
  }
  else {
    EHT = 1;
    EHagain();
    piVar8 = extraout_ECX_01;
  }
  EHF = 0;
  AffinityDescriptor__dtor(piVar8);
  EHagain();
}
#undef xStack_424
#undef axStack_224
#undef xStack_24
#undef iStack_20
#undef iStack_1c
#undef pxStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
