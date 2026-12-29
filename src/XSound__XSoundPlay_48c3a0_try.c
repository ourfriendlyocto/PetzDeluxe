#include "petz.h"
#include "petz_eh.h"

/* 48c3a0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __thiscall CDxSound__PlayCachedSound(int4 *this, int4 *ret, char *a1, int4 *a2, void *a3);
extern bool __thiscall DxSHandle__IsValid(int4 *this);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __thiscall CDxSound__CacheAndPlaySound_42f750(int4 *this, int4 *ret, char *a1, void *a2, uint4 a3, int4 *a4, void *a5);
int4 __thiscall XSound__XSoundPlay_48c3a0(int4 *this, int4 *ret, char *a1, int4 *a2, int4 *a3, void *a4);
#define xStack_54 (*(xunknown4 *)(_stk+12))
#define aiStack_50 (*(int4 (*) [4])(_stk+16))
#define aiStack_40 (*(int4 (*) [2])(_stk+32))
#define xStack_38 (*(xunknown1 *)(_stk+40))
#define xStack_34 (*(xunknown4 *)(_stk+44))
#define xStack_30 (*(xunknown4 *)(_stk+48))
#define iStack_2c (*(int4 *)(_stk+52))
#define iStack_28 (*(int4 *)(_stk+56))
#define iStack_24 (*(int4 *)(_stk+60))
#define bStack_20 (*(bool *)(_stk+64))
#define xStack_1c (*(xunknown4 *)(_stk+68))
#define piStack_18 (*(int4 **)(_stk+72))
#define pxStack_14 (*(xunknown1 **)(_stk+76))
#define xStack_10 (*(xunknown4 *)(_stk+80))
#define xStack_c (*(xunknown4 *)(_stk+84))
#define xStack_8 (*(xunknown4 *)(_stk+88))
int4 __thiscall XSound__XSoundPlay_48c3a0(int4 *this, int4 *ret, char *a1, int4 *a2, int4 *a3, void *a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[96] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 iVar3;
  bool bVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  void *a2_00;
  xunknown4 extraout_ECX=0;
  int4 *piVar8;
  xunknown4 extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *extraout_ECX_05=0;
  int4 *extraout_ECX_06=0;
  int4 *extraout_ECX_07=0;
  int4 *extraout_ECX_08=0;
  int4 *extraout_ECX_09=0;
  uint4 uVar9;
  uint4 uVar10;
  int4 *extraout_ECX_10=0;
  int4 *extraout_ECX_11=0;
  int4 *extraout_ECX_12=0;
  int4 *extraout_ECX_13=0;
  int4 *extraout_ECX_14=0;
  xunknown4 *pxVar11;
  xunknown4 *pxVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  iVar5 = this[6];
  pxStack_14 = (xunknown1 *)((int4 *)(((int4*)(_stk+0))));
  piStack_18 = this;
  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  xStack_38 = 0;
  xStack_34 = 0;
  xStack_30 = 0;
  if ((char)iVar5 == '\0') goto code_r0x0048c639;
  iVar5 = Get_ShlGlobals();
  if ((iVar5 == 0) || (iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x2b) == '\0')) {
    iVar5 = Get_ShlGlobals();
    if (iVar5 == 0) {
code_r0x0048c426:
      iVar5 = Get_ShlGlobals();
      if (iVar5 != 0) {
        iVar5 = Get_ShlGlobals();
        cVar1 = *(char *)(iVar5 + 0x3ec);
        goto joined_r0x0048c43c;
      }
      goto code_r0x0048c442;
    }
    iVar5 = Get_ShlGlobals();
    piVar8 = (int4 *)CONCAT31((unkint3)((uint4)extraout_ECX >> 8),*(char *)(iVar5 + 0x2e));
    if (*(char *)(iVar5 + 0x2e) == '\0') goto code_r0x0048c426;
  }
  else {
    iVar5 = Get_SSvGlobals();
    if (iVar5 != 0) {
      iVar5 = Get_SSvGlobals();
      cVar1 = *(char *)(iVar5 + 8);
joined_r0x0048c43c:
      if (cVar1 == '\0') goto code_r0x0048c639;
    }
code_r0x0048c442:
    iVar5 = Get_ShlGlobals();
    if (iVar5 == 0) goto code_r0x0048c639;
    iVar5 = Get_ShlGlobals();
    piVar8 = (int4 *)CONCAT31((unkint3)((uint4)extraout_ECX_00 >> 8),*(char *)(iVar5 + 0x3ee));
    if ((*(char *)(iVar5 + 0x3ee) != '\0') &&
       ((iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x28) == '\0' ||
        (iVar5 = Get_ShlGlobals(), piVar8 = extraout_ECX_01, *(int4 *)(iVar5 + 0x274) == 5))))
    goto code_r0x0048c639;
  }
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  EHT = 1;
  AffinityDescriptor__dtor(piVar8);
  piVar8 = extraout_ECX_02;
  if (EHF == 0) {
    EHT = 1;
    AffinityDescriptor__dtor((int4 *)*a3);
    piVar8 = extraout_ECX_03;
    if (EHF == 0) {
      bStack_20 = (char)a3[3] != '\0';
      iVar5 = a3[2];
      iVar2 = a3[1];
      iStack_28 = (iVar2 * iVar2 * iVar2) / 100;
      iVar2 = *a3;
      piVar8 = (int4 *)piStack_18[10];
      iStack_2c = (iVar2 + -100) * 100;
      iStack_24 = iVar5 * 10;
      EHT = 1;
      piVar6 = (int4 *)CDxSound__PlayCachedSound(piVar8,&xStack_54,a1,&iStack_2c,a4);
      piVar8 = extraout_ECX_04;
      if (EHF == 0) {
        piVar8 = aiStack_40;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar8 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar8 = piVar8 + 1;
        }
        EHT = 1;
        bVar4 = DxSHandle__IsValid(aiStack_40);
        piVar6 = piStack_18;
        piVar8 = extraout_ECX_05;
        if (EHF == 0) {
          if (bVar4) goto code_r0x0048c639;
          if (piStack_18[9] == 0) {
            EHT = 1;
            piVar7 = (int4 *)sub_463ff0(0x20);
            piVar8 = extraout_ECX_06;
            if (EHF != 0) goto code_r0x0048c65b;
            (*(uint1*)((char*)&xStack_8+0)) = 1;
            (*(uint1*)((char*)&xStack_8+0)) = 1;
            if (piVar7 == (int4 *)0x0) {
              iVar5 = 0;
            }
            else {
              EHT = 1;
              iVar5 = XMemory__ctor(piVar7,(int4 *)piVar6[1]);
              if (EHF != 0) {
                EHF = 0;
                piVar8 = piVar7;
                PetzDelete(piVar7);
                goto code_r0x0048c65b;
              }
            }
            (*(uint1*)((char*)&xStack_8+0)) = 0;
            (*(uint1*)((char*)&xStack_8+0)) = 0;
            piVar6[9] = iVar5;
          }
          EHT = 1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar6[9] + 4))))((int4)((int4 *)piVar6[9]),(int4)(a2[2]),(int4)(0));
          piVar8 = extraout_ECX_07;
          if (EHF == 0) {
            EHT = 1;
            XMemory__XLock((int4 *)piVar6[9],false,false);
            piVar8 = extraout_ECX_08;
            if (EHF == 0) {
              EHT = 1;
              XMemory__XLock(a2,false,false);
              piVar8 = extraout_ECX_09;
              if (EHF == 0) {
                uVar10 = a2[2];
                pxVar11 = (xunknown4 *)a2[1];
                pxVar12 = *(xunknown4 **)(piVar6[9] + 4);
                for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                  *pxVar12 = *pxVar11;
                  pxVar11 = pxVar11 + 1;
                  pxVar12 = pxVar12 + 1;
                }
                for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                  *(xunknown1 *)pxVar12 = *(xunknown1 *)pxVar11;
                  pxVar11 = (xunknown4 *)((int4)pxVar11 + 1);
                  pxVar12 = (xunknown4 *)((int4)pxVar12 + 1);
                }
                EHT = 1;
                XMemory__XUnlock(a2);
                piVar6 = piStack_18;
                piVar8 = extraout_ECX_10;
                if (EHF == 0) {
                  EHT = 1;
                  XMemory__XUnlock((int4 *)piStack_18[9]);
                  piVar8 = extraout_ECX_11;
                  if (EHF == 0) {
                    bStack_20 = (char)a3[3] != '\0';
                    iVar5 = a3[2];
                    iVar2 = a3[1];
                    iVar3 = *a3;
                    iStack_28 = (iVar2 * iVar2 * iVar2) / 100;
                    piVar8 = (int4 *)piVar6[9];
                    iStack_24 = iVar5 * 10;
                    iStack_2c = (iVar3 + -100) * 100;
                    uVar10 = piVar8[2];
                    EHT = 1;
                    a2_00 = (void *)XMemory__XLock(piVar8,false,false);
                    piVar8 = extraout_ECX_12;
                    if (EHF == 0) {
                      EHT = 1;
                      piVar7 = (int4 *)CDxSound__CacheAndPlaySound_42f750
                                                 ((int4 *)piVar6[10],&xStack_54,a1,a2_00,uVar10,
                                                  &iStack_2c,a4);
                      piVar6 = piStack_18;
                      piVar8 = extraout_ECX_13;
                      if (EHF == 0) {
                        piVar8 = aiStack_40;
                        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
                          *piVar8 = *piVar7;
                          piVar7 = piVar7 + 1;
                          piVar8 = piVar8 + 1;
                        }
                        EHT = 1;
                        XMemory__XUnlock((int4 *)piVar6[9]);
                        piVar8 = extraout_ECX_14;
                        if (EHF == 0) goto code_r0x0048c639;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0048c65b:
  EHF = 0;
  xStack_1c = EHO;
  AffinityDescriptor__dtor(piVar8);
  xStack_38 = 0;
code_r0x0048c639:
  piVar8 = aiStack_40;
  piVar6 = ret;
  for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar6 = piVar6 + 1;
  }
  *unaff_FS_OFFSET = xStack_10;
  return (int4)ret;
}
#undef xStack_54
#undef aiStack_50
#undef aiStack_40
#undef xStack_38
#undef xStack_34
#undef xStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef bStack_20
#undef xStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
