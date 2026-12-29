#include "petz.h"
#include "petz_eh.h"

/* 442030 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __cdecl XMemory__XFindNamedResource(char *a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define uRam006696c0 (*(uint4 *)A(0x6696c0))
#define uRam006696c4 (*(uint4 *)A(0x6696c4))
int4 __thiscall XMemory__XReallyLoadFromResource(int4 *this, char *a1, char *a2, uint4 a3);
#define xStack_28 (*(xunknown4 *)(_stk+12))
#define iStack_24 (*(int4 *)(_stk+16))
#define uStack_20 (*(uint4 *)(_stk+20))
#define uStack_1c (*(uint4 *)(_stk+24))
#define iStack_18 (*(int4 *)(_stk+28))
#define pxStack_14 (*(xunknown1 **)(_stk+32))
#define xStack_10 (*(xunknown4 *)(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
int4 __thiscall XMemory__XReallyLoadFromResource(int4 *this, char *a1, char *a2, uint4 a3)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[52] __attribute__((aligned(4)));

  int4 *piVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  uint4 uVar6;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  char *pcVar7;
  xunknown4 *pxVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  pcVar7 = a1;
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  if (((((uint1)a3 & 0x18) == 8) || (a1 == (char *)0x0)) || (*a1 == '\0')) {
    *unaff_FS_OFFSET = xStack_10;
    return 0xe;
  }
  piVar1 = (int4 *)this[7];
  xStack_8 = 0;
  a1 = (char *)0x0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
    pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  }
  else {
    EHT = 1;
    pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1));
    if (EHF != 0) goto code_r0x004422af;
  }
  EHT = 1;
  XMemory__XFindNamedResource(pcVar7,&iStack_18,(int4 *)&a1,piVar1);
  if (EHF == 0) {
    if (a1 == (char *)0x0) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(-1));
      uRam006696c0 = 4;
      EHT = 1;
      AffinityDescriptor__dtor(this_00);
      if (EHF == 0) {
        uStack_1c = uRam006696c0;
        EHT = 1;
        CxxThrowException((int4)&uStack_1c,A(0x5d7a48));
      }
    }
    else {
      uVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7174)))((int4)(iStack_18),(int4)((int4)a1));
      uStack_20 = uVar2;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7170)))((int4)(iStack_18),(int4)((int4)a1));
      iStack_24 = iVar3;
      if ((uVar2 == 0) || (iVar3 == 0)) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(-1));
        uRam006696c0 = 5;
        EHT = 1;
        AffinityDescriptor__dtor(this_03);
        if (EHF == 0) {
          xStack_28 = uRam006696c0;
          EHT = 1;
          CxxThrowException((int4)&xStack_28,A(0x5d7a48));
        }
      }
      else if (a2[1] == 'b') {
        EHT = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(uVar2),(int4)(a3 & 0xfffffffe));
        if (EHF == 0) {
          if (this[6] == 0) {
            pxVar8 = (xunknown4 *)0x0;
          }
          else {
            iVar4 = this[3];
            this[3] = iVar4 + 1;
            if (iVar4 + 1 < 2) {
              iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(this[6]));
              this[1] = iVar4;
              if (iVar4 == 0) {
                EHT = 1;
                AffinityDescriptor__dtor(this_01);
                if (EHF != 0) goto code_r0x004422af;
                this[3] = this[3] + -1;
              }
            }
            pxVar8 = (xunknown4 *)this[1];
          }
          pxVar5 = (xunknown4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7178)))((int4)(iVar3));
          for (uVar2 = uStack_20 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *pxVar8 = *pxVar5;
            pxVar5 = pxVar5 + 1;
            pxVar8 = pxVar8 + 1;
          }
          for (uVar2 = uStack_20 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(xunknown1 *)pxVar8 = *(xunknown1 *)pxVar5;
            pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
            pxVar8 = (xunknown4 *)((int4)pxVar8 + 1);
          }
code_r0x00442222:
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a717c)))((int4)(iStack_24));
          if ((0 < this[3]) && (iVar3 = this[3] + -1, this[3] = iVar3, iVar3 < 1)) {
            this[1] = 0;
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[6]));
          }
          *unaff_FS_OFFSET = xStack_10;
          return 0;
        }
      }
      else {
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7178)))((int4)(iVar3));
        iVar3 = uVar2 + 1;
        for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
          if (*(char *)(uVar6 + iVar4) == '\r') {
            iVar3 = iVar3 + -1;
          }
        }
        EHT = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(iVar3),(int4)(a3 & 0xfffffffe));
        if (EHF == 0) {
          if (this[6] == 0) {
            pcVar7 = (char *)0x0;
          }
          else {
            iVar3 = this[3];
            this[3] = iVar3 + 1;
            if (iVar3 + 1 < 2) {
              iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(this[6]));
              this[1] = iVar3;
              if (iVar3 == 0) {
                EHT = 1;
                AffinityDescriptor__dtor(this_02);
                if (EHF != 0) goto code_r0x004422af;
                this[3] = this[3] + -1;
              }
            }
            pcVar7 = (char *)this[1];
          }
          for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
            if (*(char *)(uVar6 + iVar4) != '\r') {
              *pcVar7 = *(char *)(uVar6 + iVar4);
              pcVar7 = pcVar7 + 1;
            }
          }
          *pcVar7 = '\0';
          goto code_r0x00442222;
        }
      }
    }
  }
code_r0x004422af:
  uVar2 = uRam006696c0;
  EHF = 0;
  uRam006696c0 = 0;
  a3 = uVar2;
  uRam006696c4 = uVar2;
  *unaff_FS_OFFSET = xStack_10;
  return uVar2;
}
#undef uRam006696c0
#undef uRam006696c4
#undef xStack_28
#undef iStack_24
#undef uStack_20
#undef uStack_1c
#undef iStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
