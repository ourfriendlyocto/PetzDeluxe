#include "petz.h"
#include "petz_eh.h"

/* 4302f0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern bool __thiscall CDxSound__StuffBuffer(int4 *this, int4 *a1);
extern int4 __cdecl sub_5942d0(int4 a1);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a71dc (*(code **)A(0x5a71dc))
void __thiscall CDxSound__doStream(int4 *this, int4 *a1);
#define axStack_146c (*(xunknown1 (*) [2])(_stk+12))
#define axStack_146a (*(xunknown1 (*) [510])(_stk+14))
#define axStack_126c (*(xunknown1 (*) [512])(_stk+524))
#define axStack_106c (*(xunknown1 (*) [512])(_stk+1036))
#define axStack_e6c (*(xunknown4 (*) [128])(_stk+1548))
#define axStack_c6c (*(xunknown4 (*) [128])(_stk+2060))
#define axStack_a6c (*(xunknown4 (*) [128])(_stk+2572))
#define axStack_86c (*(xunknown4 (*) [128])(_stk+3084))
#define axStack_66c (*(xunknown4 (*) [128])(_stk+3596))
#define axStack_46c (*(xunknown4 (*) [128])(_stk+4108))
#define axStack_26c (*(xunknown1 (*) [512])(_stk+4620))
#define xStack_6c (*(xunknown4 *)(_stk+5132))
#define uStack_68 (*(uint4 *)(_stk+5136))
#define apiStack_64 (*(int4 *(*) [2])(_stk+5140))
#define uStack_5c (*(uint4 *)(_stk+5148))
#define piStack_54 (*(int4 **)(_stk+5156))
#define axStack_50 (*(xunknown1 (*) [4])(_stk+5160))
#define iStack_4c (*(int4 *)(_stk+5164))
#define piStack_48 (*(int4 **)(_stk+5168))
#define iStack_44 (*(int4 *)(_stk+5172))
#define piStack_40 (*(int4 **)(_stk+5176))
#define piStack_3c (*(int4 **)(_stk+5180))
#define cStack_38 (*(char *)(_stk+5184))
#define piStack_34 (*(int4 **)(_stk+5188))
#define piStack_30 (*(int4 **)(_stk+5192))
#define iStack_2c (*(int4 *)(_stk+5196))
#define iStack_28 (*(int4 *)(_stk+5200))
#define iStack_24 (*(int4 *)(_stk+5204))
#define cStack_1d (*(char *)(_stk+5211))
#define piStack_1c (*(int4 **)(_stk+5212))
#define xStack_18 (*(xunknown4 *)(_stk+5216))
#define piStack_14 (*(int4 **)(_stk+5220))
#define xStack_10 (*(xunknown4 *)(_stk+5224))
#define xStack_c (*(xunknown4 *)(_stk+5228))
#define xStack_8 (*(xunknown4 *)(_stk+5232))
void __thiscall CDxSound__doStream(int4 *this, int4 *a1)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[5240] __attribute__((aligned(4)));

  uint4 uVar1;
  uint4 uVar2;
  code *pcVar3;
  uint4 uVar4;
  bool bVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *piVar9;
  int4 *this_00;
  int4 *extraout_ECX_02=0;
  int4 *this_01;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 unaff_EDI=0;
  int4 **ppiVar10;
  xunknown4 *pxVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



































  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_14 = this;
  xStack_18 = 0x430313;
  piStack_1c = this;
  iStack_28 = 0;
  axStack_50[0] = 0;
  iStack_24 = 0;
  cStack_1d = '\0';
  ((struct{uint4 h:24,l:8;}*)&xStack_18)->h = 0x430313;
  (*(uint1*)((char*)&xStack_18+3)) = 0;
  xStack_18 = 0x430313;
  piVar9 = &iStack_4c;
  for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  pxVar6 = (xunknown4 *)a1[4];
  iVar7 = a1[1];
  iStack_2c = 0;
  piStack_14 = (int4 *)(((int4*)(_stk+0)));
  ppiVar10 = apiStack_64;
  piStack_14 = (int4 *)(((int4*)(_stk+0)));
  for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
    *ppiVar10 = (int4 *)*pxVar6;
    pxVar6 = pxVar6 + 1;
    ppiVar10 = ppiVar10 + 1;
  }
  iStack_4c = a1[6];
  uVar1 = a1[2];
  uVar2 = a1[3];
  piStack_48 = (int4 *)a1[5];
  axStack_50[0] = (char)iVar7;
  iStack_28 = a1[8];
  piStack_40 = piStack_48;
  iStack_2c = a1[7];
  iVar8 = a1[10];
  iStack_24 = a1[9];
  piStack_30 = (int4 *)0xffffffff;
  uStack_68 = uVar1;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(iVar8));
  xStack_8 = 0;
  if ((uVar2 < 0x50) && (uVar1 < 0x40)) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
    uVar4 = uStack_5c;
    if (((char)uStack_5c != '\0') &&
       ((((iVar7 = (int4)apiStack_64[0] * 0x15c,
          *(int4 **)((int4)apiStack_64[0] * 0x15c + A(0x65b4d8)) != apiStack_64[0] ||
          (*(int4 **)(iVar7 + A(0x65b4dc)) != apiStack_64[1])) ||
         (*(int4 **)(iVar7 + A(0x65b4e8)) != piStack_54)) || (*(char *)(iVar7 + A(0x65b4e0)) == '\0')))) {
      (*(uint1*)((char*)&uStack_5c+0)) = 0;
      uStack_5c = uVar4 & 0xffffff00;
    }
    EHT = 1;
    AffinityDescriptor__dtor((int4 *)piStack_1c[0x19]);
    if (EHF == 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(piStack_1c[uVar1 + 0x66]));
      EHT = 1;
      AffinityDescriptor__dtor(piStack_1c);
      if (EHF == 0) {
        piStack_34 = *(int4 **)(uVar2 * 0x15c + A(0x65b4c0));
        iStack_44 = uVar2 * 0x15c + A(0x65b398);
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
        while (iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a715c)))((int4)(3),(int4)((int4)&iStack_2c),(int4)(0),(int4)(-1)), iVar7 != -1) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
          (*(uint1*)((char*)&xStack_18+3)) = 1;
          xStack_18 = CONCAT13(1,(unkbyte3)xStack_18);
          if (iVar7 != 0) {
            if (iVar7 == 1) {
              if (*(char *)(uVar2 * 0x15c + A(0x65b4f0)) != '\0') {
                EHT = 1;
                AffinityDescriptor__dtor(piStack_1c);
                goto joined_r0x00430518;
              }
              EHT = 1;
              AffinityDescriptor__dtor((int4 *)piStack_1c[0x19]);
              piVar9 = extraout_ECX_00;
              if (EHF != 0) goto code_r0x004308c9;
            }
            else {
              piVar9 = extraout_ECX;
              if (iVar7 != 2) {
                EHT = 1;
                pxVar6 = (xunknown4 *)
                         sub_42f380((int4)axStack_106c,A(0x63c604),0x339,A(0x63cebc),0);
                if (EHF == 0) {
                  pxVar11 = axStack_46c;
                  for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
                    *pxVar11 = *pxVar6;
                    pxVar6 = pxVar6 + 1;
                    pxVar11 = pxVar11 + 1;
                  }
                  EHT = 1;
                  CxxThrowException((int4)axStack_46c,A(0x5d8a08));
                }
                goto code_r0x004308c9;
              }
            }
            EHT = 1;
            AffinityDescriptor__dtor(piVar9);
            if (EHF != 0) goto code_r0x004308c9;
            EHT = 1;
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)((int4 *)*piStack_34)[0x12])))((int4)((int4 *)*piStack_34),(int4)((int4)piStack_34));
            if (EHF != 0) goto code_r0x004308c9;
            if (iVar7 != 0) {
              EHT = 1;
              CDxSound__ShowDSError(iVar7);
              if (EHF == 0) {
                EHT = 1;
                pxVar6 = (xunknown4 *)
                         sub_42f380((int4)axStack_146c,A(0x63c604),0x318,A(0x63ce28),0);
                if (EHF == 0) {
                  pxVar11 = axStack_c6c;
                  for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
                    *pxVar11 = *pxVar6;
                    pxVar6 = pxVar6 + 1;
                    pxVar11 = pxVar11 + 1;
                  }
                  EHT = 1;
                  CxxThrowException((int4)axStack_c6c,A(0x5d8a08));
                }
              }
              goto code_r0x004308c9;
            }
            *(xunknown1 *)(uVar2 * 0x15c + A(0x65b4f0)) = 0;
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(piStack_1c[uVar1 + 0x66]));
            piStack_1c[uVar1 + 0x26] = 0;
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iStack_2c));
            iStack_2c = 0;
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iStack_28));
            *(xunknown1 *)(uVar2 * 0x15c + A(0x65b4e0)) = 0;
            iStack_28 = 0;
            EHT = 1;
            AffinityDescriptor__dtor((int4 *)(iStack_44 + 8));
            if (EHF != 0) goto code_r0x004308c9;
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
            goto code_r0x0043062c;
          }
          EHT = 1;
          AffinityDescriptor__dtor((int4 *)(iStack_44 + 8));
          uVar4 = uStack_5c;
          if (EHF != 0) goto code_r0x004308c9;
          piVar9 = extraout_ECX_01;
          if ((char)uStack_5c == '\0') {
code_r0x004306ae:
            EHT = 1;
            AffinityDescriptor__dtor(piVar9);
joined_r0x00430518:
            if (EHF != 0) goto code_r0x004308c9;
          }
          else {
            iVar7 = (int4)apiStack_64[0] * 0x15c;
            piVar9 = apiStack_64[0];
            if (((*(int4 **)((int4)apiStack_64[0] * 0x15c + A(0x65b4d8)) != apiStack_64[0]) ||
                (piVar9 = apiStack_64[1], *(int4 **)(iVar7 + A(0x65b4dc)) != apiStack_64[1])) ||
               ((piVar9 = *(int4 **)(iVar7 + A(0x65b4e8)), piVar9 != piStack_54 ||
                (piVar9 = (int4 *)CONCAT31((unkint3)((uint4)piVar9 >> 8),*(char *)(iVar7 + A(0x65b4e0))
                                          ), *(char *)(iVar7 + A(0x65b4e0)) == '\0')))) {
              (*(uint1*)((char*)&uStack_5c+0)) = 0;
              uStack_5c = uVar4 & 0xffffff00;
              goto code_r0x004306ae;
            }
            if (piStack_34 == (int4 *)0x0) {
              EHT = 1;
              pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_126c,A(0x63c604),0x2df,A(0x63ccec),0)
              ;
              if (EHF == 0) {
                pxVar11 = axStack_a6c;
                for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *pxVar11 = *pxVar6;
                  pxVar6 = pxVar6 + 1;
                  pxVar11 = pxVar11 + 1;
                }
                EHT = 1;
                CxxThrowException((int4)axStack_a6c,A(0x5d8a08));
              }
              goto code_r0x004308c9;
            }
            iVar7 = uVar2 * 0x15c;
            *(xunknown4 *)(iVar7 + A(0x65b4d4)) = 0;
            if ((cStack_38 == '\0') || (piStack_30 != piStack_3c)) {
code_r0x00430751:
              EHT = 1;
              bVar5 = CDxSound__StuffBuffer(piStack_1c,(int4 *)axStack_50);
              if (EHF != 0) goto code_r0x004308c9;
              if (!bVar5) {
                EHT = 1;
                AffinityDescriptor__dtor(this_00);
                if (EHF != 0) goto code_r0x004308c9;
                EHT = 1;
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)((int4 *)*piStack_34)[0x12])))((int4)((int4 *)*piStack_34),(int4)((int4)piStack_34));
                if (EHF != 0) goto code_r0x004308c9;
                *(xunknown1 *)(iVar7 + A(0x65b4f0)) = 0;
              }
              if (cStack_38 == '\0') {
                piStack_30 = (int4 *)((uint4)((int4)piStack_3c + iStack_4c) % (uint4)piStack_48);
              }
              else {
                EHT = 1;
                AffinityDescriptor__dtor(piStack_30);
                if (EHF != 0) goto code_r0x004308c9;
              }
              EHT = 1;
              AffinityDescriptor__dtor(piStack_40);
              goto joined_r0x00430518;
            }
            if (cStack_1d == '\0') {
              EHT = 1;
              AffinityDescriptor__dtor(piStack_30);
              if (EHF == 0) {
                cStack_1d = ((char)0x01);
                goto code_r0x00430751;
              }
              goto code_r0x004308c9;
            }
            EHT = 1;
            AffinityDescriptor__dtor(piStack_30);
            if (EHF != 0) goto code_r0x004308c9;
            EHT = 1;
            iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_34 + 0x48))))((int4)(extraout_ECX_02),(int4)((int4)piStack_34));
            if (EHF != 0) goto code_r0x004308c9;
            if (iVar8 != 0) {
              EHT = 1;
              CDxSound__ShowDSError(iVar8);
              if (EHF == 0) {
                EHT = 1;
                pxVar6 = (xunknown4 *)
                         sub_42f380((int4)axStack_26c,A(0x63c604),0x2ed,A(0x63ce28),0);
                if (EHF == 0) {
                  pxVar11 = axStack_e6c;
                  for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
                    *pxVar11 = *pxVar6;
                    pxVar6 = pxVar6 + 1;
                    pxVar11 = pxVar11 + 1;
                  }
                  EHT = 1;
                  CxxThrowException((int4)axStack_e6c,A(0x5d8a08));
                }
              }
              goto code_r0x004308c9;
            }
            *(xunknown1 *)(iVar7 + A(0x65b4f0)) = 0;
          }
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
          uVar4 = xStack_18;
          (*(uint1*)((char*)&xStack_18+3)) = 0;
          xStack_18 = uVar4 & 0xffffff;
        }
        EHT = 1;
        pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_26c,A(0x63c604),0x342,A(0x63cbb0),0);
        if (EHF == 0) {
          pxVar11 = axStack_86c;
          for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
            *pxVar11 = *pxVar6;
            pxVar6 = pxVar6 + 1;
            pxVar11 = pxVar11 + 1;
          }
          EHT = 1;
          CxxThrowException((int4)axStack_86c,A(0x5d8a08));
        }
      }
    }
  }
  else {
    EHT = 1;
    pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_26c,A(0x63c604),0x2b6,A(0x63cb8c),uVar1);
    if (EHF == 0) {
      pxVar11 = axStack_66c;
      for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pxVar11 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        pxVar11 = pxVar11 + 1;
      }
      EHT = 1;
      CxxThrowException((int4)axStack_66c,A(0x5d8a08));
    }
  }
code_r0x004308c9:
  pcVar3 = pcRam005a71dc;
  EHF = 0;
  xStack_6c = EHO;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iStack_2c));
  iStack_2c = 0;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iStack_28));
  iStack_28 = 0;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iStack_24));
  iStack_24 = 0;
  AffinityDescriptor__dtor(this_01);
  piVar9 = extraout_ECX_03;
  if (piStack_34 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)((int4 *)*piStack_34)[0x12])))((int4)((int4 *)*piStack_34),(int4)((int4)piStack_34));
    piVar9 = extraout_ECX_04;
  }
  uVar1 = uStack_68;
  *(xunknown1 *)(uVar2 * 0x15c + A(0x65b4f0)) = 0;
  AffinityDescriptor__dtor(piVar9);
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(piStack_1c[uVar1 + 0x66]));
  if ((*(uint1*)((char*)&xStack_18+3)) != '\0') {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  }
code_r0x0043062c:
  *unaff_FS_OFFSET = xStack_10;
  return;
}
#undef pcRam005a71dc
#undef axStack_146c
#undef axStack_146a
#undef axStack_126c
#undef axStack_106c
#undef axStack_e6c
#undef axStack_c6c
#undef axStack_a6c
#undef axStack_86c
#undef axStack_66c
#undef axStack_46c
#undef axStack_26c
#undef xStack_6c
#undef uStack_68
#undef apiStack_64
#undef uStack_5c
#undef piStack_54
#undef axStack_50
#undef iStack_4c
#undef piStack_48
#undef iStack_44
#undef piStack_40
#undef piStack_3c
#undef cStack_38
#undef piStack_34
#undef piStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef cStack_1d
#undef piStack_1c
#undef xStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
