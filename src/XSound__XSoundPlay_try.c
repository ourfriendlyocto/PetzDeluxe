#include "petz.h"
#include "petz_eh.h"

/* 48c040 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __thiscall CDxSound__PlayCachedSound(int4 *this, int4 *ret, char *a1, int4 *a2, void *a3);
extern bool __thiscall DxSHandle__IsValid(int4 *this);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall XSound__GetSoundName(int4 *this, uint4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __thiscall CDxSound__CacheAndPlaySound_42f750(int4 *this, int4 *ret, char *a1, void *a2, uint4 a3, int4 *a4, void *a5);
int4 __thiscall XSound__XSoundPlay(int4 *this, int4 *ret, uint4 a1, int4 *a2, void *a3);
#define xStack_854 (*(xunknown4 *)(_stk+12))
#define axStack_654 (*(xunknown4 (*) [128])(_stk+524))
#define axStack_454 (*(xunknown4 (*) [128])(_stk+1036))
#define axStack_254 (*(xunknown1 (*) [512])(_stk+1548))
#define aiStack_54 (*(int4 (*) [5])(_stk+2060))
#define xStack_40 (*(xunknown4 *)(_stk+2080))
#define aiStack_3c (*(int4 (*) [2])(_stk+2084))
#define xStack_34 (*(xunknown1 *)(_stk+2092))
#define xStack_30 (*(xunknown4 *)(_stk+2096))
#define xStack_2c (*(xunknown4 *)(_stk+2100))
#define iStack_28 (*(int4 *)(_stk+2104))
#define iStack_24 (*(int4 *)(_stk+2108))
#define iStack_20 (*(int4 *)(_stk+2112))
#define bStack_1c (*(bool *)(_stk+2116))
#define piStack_18 (*(int4 **)(_stk+2120))
#define pxStack_14 (*(xunknown1 **)(_stk+2124))
#define xStack_10 (*(xunknown4 *)(_stk+2128))
#define xStack_c (*(xunknown4 *)(_stk+2132))
#define xStack_8 (*(xunknown4 *)(_stk+2136))
int4 __thiscall XSound__XSoundPlay(int4 *this, int4 *ret, uint4 a1, int4 *a2, void *a3)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[2144] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 a3_00;
  bool bVar4;
  int4 iVar5;
  char *a1_00;
  int4 *piVar6;
  xunknown4 *pxVar7;
  void *a2_00;
  int4 *piVar8;
  int4 *this_00;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *extraout_ECX_05=0;
  int4 *extraout_ECX_06=0;
  int4 *extraout_ECX_07=0;
  int4 *extraout_ECX_08=0;
  int4 *extraout_ECX_09=0;
  int4 *extraout_ECX_10=0;
  int4 *extraout_ECX_11=0;
  int4 *extraout_ECX_12=0;
  int4 *piVar9;
  int4 unaff_EDI=0;
  xunknown4 *pxVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  iVar5 = this[6];
  piStack_18 = this;
  aiStack_3c[0] = 0;
  aiStack_3c[1] = 0;
  xStack_34 = 0;
  xStack_30 = 0;
  xStack_2c = 0;
  if ((char)iVar5 == '\0') goto code_r0x0048c31d;
  iVar5 = Get_ShlGlobals();
  if ((iVar5 == 0) || (iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x2b) == '\0')) {
    iVar5 = Get_ShlGlobals();
    if ((iVar5 == 0) || (iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x2e) == '\0')) {
      iVar5 = Get_ShlGlobals();
      if (iVar5 != 0) {
        iVar5 = Get_ShlGlobals();
        cVar1 = *(char *)(iVar5 + 0x3ec);
        goto joined_r0x0048c0e1;
      }
      goto code_r0x0048c0e7;
    }
  }
  else {
    iVar5 = Get_SSvGlobals();
    if (iVar5 != 0) {
      iVar5 = Get_SSvGlobals();
      cVar1 = *(char *)(iVar5 + 8);
joined_r0x0048c0e1:
      if (cVar1 == '\0') goto code_r0x0048c31d;
    }
code_r0x0048c0e7:
    iVar5 = Get_ShlGlobals();
    if ((iVar5 == 0) ||
       ((iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x3ee) != '\0' &&
        ((iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x28) == '\0' ||
         (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x274) == 5)))))) goto code_r0x0048c31d;
  }
  xStack_8 = 0;
  EHT = 1;
  a1_00 = (char *)XSound__GetSoundName(this,a1);
  piVar9 = this_00;
  if (EHF == 0) {
    EHT = 1;
    AffinityDescriptor__dtor(this_00);
    piVar9 = extraout_ECX;
    if (EHF == 0) {
      EHT = 1;
      AffinityDescriptor__dtor((int4 *)*a2);
      piVar9 = extraout_ECX_00;
      if (EHF == 0) {
        piVar9 = (int4 *)this[10];
        if ((piVar9 == (int4 *)0x0) || (this[9] == 0)) {
          EHT = 1;
          pxVar7 = (xunknown4 *)sub_42f380((int4)axStack_254,A(0x6440f0),0xeb,A(0x644230),0);
          piVar9 = extraout_ECX_11;
          if (EHF == 0) {
            pxVar10 = axStack_654;
            for (iVar5 = 0x80; iVar5 != 0; iVar5 = iVar5 + -1) {
              *pxVar10 = *pxVar7;
              pxVar7 = pxVar7 + 1;
              pxVar10 = pxVar10 + 1;
            }
            EHT = 1;
            CxxThrowException((int4)axStack_654,A(0x5d8a08));
            piVar9 = extraout_ECX_12;
          }
        }
        else {
          bStack_1c = (char)a2[3] != '\0';
          iVar5 = a2[2];
          iVar2 = a2[1];
          iStack_24 = (iVar2 * iVar2 * iVar2) / 100;
          iVar2 = *a2;
          iStack_20 = iVar5 * 10;
          iStack_28 = (iVar2 + -100) * 100;
          EHT = 1;
          piVar6 = (int4 *)CDxSound__PlayCachedSound(piVar9,aiStack_54,a1_00,&iStack_28,a3);
          piVar9 = extraout_ECX_01;
          if (EHF == 0) {
            piVar9 = aiStack_3c;
            for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar9 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar9 = piVar9 + 1;
            }
            EHT = 1;
            bVar4 = DxSHandle__IsValid(aiStack_3c);
            piVar6 = piStack_18;
            piVar9 = extraout_ECX_02;
            if (EHF == 0) {
              if (bVar4) goto code_r0x0048c31d;
              EHT = 1;
              iVar5 = XMemory__XLoadFromFile((int4 *)piStack_18[9],a1_00,(char *)A(0x63b79c),4,false);
              piVar9 = extraout_ECX_03;
              if (EHF == 0) {
                if (iVar5 == 0) {
                  bStack_1c = (char)a2[3] != '\0';
                  iVar5 = a2[2];
                  iVar2 = a2[1];
                  iVar3 = *a2;
                  iStack_24 = (iVar2 * iVar2 * iVar2) / 100;
                  piVar9 = (int4 *)piVar6[9];
                  iStack_20 = iVar5 * 10;
                  iStack_28 = (iVar3 + -100) * 100;
                  a3_00 = piVar9[2];
                  EHT = 1;
                  a2_00 = (void *)XMemory__XLock(piVar9,false,false);
                  piVar9 = extraout_ECX_08;
                  if (EHF == 0) {
                    EHT = 1;
                    piVar8 = (int4 *)CDxSound__CacheAndPlaySound_42f750
                                               ((int4 *)piVar6[10],aiStack_54,a1_00,a2_00,a3_00,
                                                &iStack_28,a3);
                    piVar6 = piStack_18;
                    piVar9 = extraout_ECX_09;
                    if (EHF == 0) {
                      piVar9 = aiStack_3c;
                      for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
                        *piVar9 = *piVar8;
                        piVar8 = piVar8 + 1;
                        piVar9 = piVar9 + 1;
                      }
                      EHT = 1;
                      XMemory__XUnlock((int4 *)piVar6[9]);
                      piVar9 = extraout_ECX_10;
                      if (EHF == 0) goto code_r0x0048c31d;
                    }
                  }
                }
                else if ((iVar5 == 6) || (iVar5 == 0xe)) {
                  EHT = 1;
                  pxVar7 = (xunknown4 *)
                           sub_42f380((int4)axStack_254,A(0x6440f0),0xf7,A(0x644258),(int4)a1_00);
                  piVar9 = extraout_ECX_06;
                  if (EHF == 0) {
                    pxVar10 = axStack_454;
                    for (iVar5 = 0x80; iVar5 != 0; iVar5 = iVar5 + -1) {
                      *pxVar10 = *pxVar7;
                      pxVar7 = pxVar7 + 1;
                      pxVar10 = pxVar10 + 1;
                    }
                    EHT = 1;
                    CxxThrowException((int4)axStack_454,A(0x5d8a08));
                    piVar9 = extraout_ECX_07;
                  }
                }
                else {
                  EHT = 1;
                  pxVar7 = (xunknown4 *)
                           sub_42f380((int4)axStack_254,A(0x6440f0),0xf9,A(0x644278),(int4)a1_00);
                  piVar9 = extraout_ECX_04;
                  if (EHF == 0) {
                    pxVar10 = &xStack_854;
                    for (iVar5 = 0x80; iVar5 != 0; iVar5 = iVar5 + -1) {
                      *pxVar10 = *pxVar7;
                      pxVar7 = pxVar7 + 1;
                      pxVar10 = pxVar10 + 1;
                    }
                    EHT = 1;
                    CxxThrowException((int4)&xStack_854,A(0x5d8a08));
                    piVar9 = extraout_ECX_05;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  EHF = 0;
  xStack_40 = EHO;
  AffinityDescriptor__dtor(piVar9);
  xStack_34 = 0;
code_r0x0048c31d:
  piVar9 = aiStack_3c;
  piVar6 = ret;
  for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar6 = piVar6 + 1;
  }
  *unaff_FS_OFFSET = xStack_10;
  return (int4)ret;
}
#undef xStack_854
#undef axStack_654
#undef axStack_454
#undef axStack_254
#undef aiStack_54
#undef xStack_40
#undef aiStack_3c
#undef xStack_34
#undef xStack_30
#undef xStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef bStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
