#include "petz.h"
#include "petz_eh.h"

/* 47d2f0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall ScriptSprite__UnloadDownloadedScripts(int4 *this);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall XBallzDataBase__LoadDownloadedFrames(int4 *this, char *a1, int4 *a2);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_481f80(int4 *this);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall sub_481fb0(int4 *this, int4 a1);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
#define a2 (*(bool*)&a2_w)
#define _a2 a2_w
#define axStack_42 (*(xunknown1 (*) [14])(_stk+14))
#define xStack_34 (*(xunknown4 *)(_stk+28))
#define puStack_30 (*(uint1 **)(_stk+32))
#define puStack_2c (*(uint1 **)(_stk+36))
#define puStack_28 (*(uint1 **)(_stk+40))
#define xStack_24 (*(xunknown4 *)(_stk+44))
#define piStack_20 (*(int4 **)(_stk+48))
#define iStack_1c (*(int4 *)(_stk+52))
#define piStack_18 (*(int4 **)(_stk+56))
#define pxStack_14 (*(xunknown1 **)(_stk+60))
#define xStack_10 (*(xunknown4 *)(_stk+64))
#define xStack_c (*(xunknown4 *)(_stk+68))
#define xStack_8 (*(xunknown4 *)(_stk+72))
bool __thiscall ScriptSprite__LoadDownloadedScripts(int4 *this, char *a1, uint4 a2_w, int4 *a3)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[80] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  int4 iVar3;
  xunknown4 xVar4;
  uint1 *puVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  bool *pbVar9;
  int4 *this_00;
  uint4 uVar10;
  xunknown4 *pxVar11;
  int4 iVar12;
  int4 *this_01;
  uint1 *puVar13;
  uint1 *puVar14;
  uint1 *puVar15;
  char *pcVar16;
  int4 iVar17;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar18;
  unkbyte3 in_stack_00000009=0;













  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  piStack_20 = this;
  piStack_18 = (int4 *)0x0;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  ScriptSprite__UnloadDownloadedScripts(this);
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  if (a2 == false) {
code_r0x0047d33d:
    EHT = 1;
    puVar5 = (uint1 *)sub_463ff0(0x20);
    if (EHF == 0) {
      _a2 = puVar5;
      (*(uint1*)((char*)&xStack_8+0)) = 1;
      (*(uint1*)((char*)&xStack_8+0)) = 1;
      if (puVar5 == (uint1 *)0x0) {
        piVar6 = (int4 *)0x0;
      }
      else {
        EHT = 1;
        piVar6 = (int4 *)XMemory__ctor((int4 *)puVar5,a3);
        if (EHF != 0) {
          EHF = 0;
          PetzDelete(_a2);
          goto code_r0x0047d7a2;
        }
      }
      (*(uint1*)((char*)&xStack_8+0)) = 0;
      (*(uint1*)((char*)&xStack_8+0)) = 0;
      piStack_18 = piVar6;
      EHT = 1;
      XMemory__XLoadFromFile(piVar6,a1,(char *)A(0x63b79c),0,true);
      if (EHF == 0) {
        EHT = 1;
        puVar5 = (uint1 *)XMemory__XLock(piVar6,false,false);
        if (EHF == 0) {
          puVar15 = (uint1 *)A(0x643778);
          puVar13 = puVar5;
          do {
            uVar2 = *puVar13;
            bVar18 = uVar2 < *puVar15;
            if (uVar2 != *puVar15) {
code_r0x0047d3b3:
              iVar7 = (1 - (uint4)bVar18) - (uint4)(bVar18 != 0);
              goto code_r0x0047d3b8;
            }
            if (uVar2 == 0) break;
            uVar2 = puVar13[1];
            bVar18 = uVar2 < puVar15[1];
            if (uVar2 != puVar15[1]) goto code_r0x0047d3b3;
            puVar13 = puVar13 + 2;
            puVar15 = puVar15 + 2;
          } while (uVar2 != 0);
          iVar7 = 0;
code_r0x0047d3b8:
          if (iVar7 == 0) {
            uVar10 = 0xffffffff;
            pcVar16 = (char *)A(0x643778);
            do {
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              cVar1 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            puVar13 = puVar5 + uVar10 + 0x14;
            puStack_28 = puVar13;
            a3 = *(int4 **)(puVar5 + uVar10 + 0x10);
            iVar7 = *(int4 *)(puVar5 + uVar10 + 0xc);
            EHT = 1;
            sub_481fb0(this + 0xceb,(int4)a3);
            if (EHF == 0) {
              EHT = 1;
              sub_4ca750(this + 0xcf5,this[0xcfb] * iVar7);
              if (EHF == 0) {
                EHT = 1;
                sub_4ca750(this + 0xcf8,(this[0xcfb] + iVar7) * iVar7);
                if (EHF == 0) {
                  EHT = 1;
                  CharacterSprite__DispatchGoals(this + 0xcf5,this[0xcf5],(int4 *)this[0xcf6]);
                  if (EHF == 0) {
                    EHT = 1;
                    sub_481f90(this[0xcf5],this[0xcf6]);
                    if (EHF == 0) {
                      EHT = 1;
                      sub_481f80(this + 0xcf8);
                      if (EHF == 0) {
                        this[0xcfc] = iVar7;
                        *(int4 *)((int4)this + 0x3022) = iVar7;
                        puVar15 = *(uint1 **)(puVar13 + (int4)a3 * 0x20);
                        puVar5 = puVar13 + (int4)a3 * 0x20 + 4;
                        puStack_2c = puVar15;
                        puStack_30 = puVar5;
                        _a2 = (uint1 *)0x0;
                        while ((int4)_a2 < (int4)a3) {
                          puVar13 = puStack_28 + (int4)_a2 * 0x20;
                          iVar3 = this[0xce3];
                          iVar8 = iVar3 + 100000;
                          iVar17 = *(int4 *)(puVar13 + 8);
                          iVar7 = *(int4 *)(puVar13 + 0xc);
                          if ((iVar17 != iVar7) && (*(int2 *)(puVar13 + 0x14) != 0)) {
                            iVar12 = this[0xcfb];
                            if (iVar17 < iVar12) {
                              if (iVar7 < iVar12) {
                                piVar6 = (int4 *)(this[0xcf2] + (iVar12 * iVar17 + iVar7) * 4);
                              }
                              else {
                                piVar6 = (int4 *)(this[0xcf5] + -80000 +
                                                 (this[0xcfc] * iVar17 + iVar7) * 4);
                              }
                            }
                            else {
                              if (iVar12 <= iVar7) {
                                iVar7 = iVar12 + -20000 + iVar7;
                              }
                              iStack_1c = iVar7;
                              piVar6 = (int4 *)(this[0xcf8] +
                                               ((this[0xcfc] + iVar12) * (iVar17 + -20000) + iVar7)
                                               * 4);
                            }
                            *piVar6 = iVar8;
                          }
                          iVar7 = *(int4 *)puVar13;
                          if (iVar7 < this[0xce7]) {
                            if (iVar7 < this[0xce9]) {
                              pxVar11 = (xunknown4 *)(iVar7 * 0x20 + this[0xce8]);
                            }
                            else {
                              pxVar11 = (xunknown4 *)((iVar7 + -100000) * 0x20 + this[0xceb]);
                            }
                            puVar14 = puVar13;
                            for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
                              *pxVar11 = *(xunknown4 *)puVar14;
                              puVar14 = puVar14 + 4;
                              pxVar11 = pxVar11 + 1;
                            }
                            iVar7 = *(int4 *)puVar13;
                            if (iVar7 < this[0xce9]) {
                              *(xunknown2 *)(iVar7 * 0x20 + this[0xce8] + 0x1a) = 1;
                            }
                            else {
                              *(xunknown2 *)((iVar7 + -100000) * 0x20 + this[0xceb] + 0x1a) = 1;
                            }
                          }
                          else {
                            if (iVar8 < this[0xce9]) {
                              iVar7 = this[0xce8];
                              iVar17 = iVar8 * 0x20;
                            }
                            else {
                              iVar7 = this[0xceb];
                              iVar17 = iVar3 << 5;
                            }
                            pxVar11 = (xunknown4 *)(iVar17 + iVar7);
                            for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                              *pxVar11 = *(xunknown4 *)puVar13;
                              puVar13 = puVar13 + 4;
                              pxVar11 = pxVar11 + 1;
                            }
                            if (iVar8 < this[0xce9]) {
                              iVar7 = this[0xce8];
                              iVar8 = iVar8 * 0x20;
                            }
                            else {
                              iVar7 = this[0xceb];
                              iVar8 = iVar3 << 5;
                            }
                            *(xunknown2 *)(iVar8 + iVar7 + 0x1a) = 1;
                            this[0xce3] = this[0xce3] + 1;
                          }
                          _a2 = _a2 + 1;
                        }
                        if (this[0xce6] < (int4)puVar15) {
                          EHT = 1;
                          iVar7 = sub_42e0b0(this + 0xce4,(int4)puVar15);
                          if (EHF == 0) {
                            EHT = 1;
                            sub_4efa00(this + 0xce4,iVar7);
                            if (EHF == 0) goto code_r0x0047d67d;
                          }
                        }
                        else {
code_r0x0047d67d:
                          iVar7 = this[0xce5];
                          if (iVar7 < (int4)puVar15) {
                            EHT = 1;
                            sub_481f90(this[0xce4] + iVar7 * 4,(int4)puVar15 - iVar7);
                            if (EHF != 0) goto code_r0x0047d7a2;
                          }
                          else if ((int4)puVar15 < iVar7) {
                            iVar7 = iVar7 - (int4)puVar15;
                            do {
                              bVar18 = iVar7 != 0;
                              iVar7 = iVar7 + -1;
                            } while (bVar18);
                          }
                          this[0xce5] = (int4)puVar15;
                          _a2 = puVar15;
                          pbVar9 = (bool *)(this + 0xce5);
                          if (this[0xce5] <= (int4)puVar15) {
                            pbVar9 = &a2;
                          }
                          EHT = 1;
                          sub_4ca750(this + 0xce4,*(int4 *)pbVar9);
                          piVar6 = piStack_18;
                          if (EHF == 0) {
                            pxVar11 = (xunknown4 *)this[0xce4];
                            _a2 = puVar5;
                            puVar13 = puVar15;
                            while( true ) {
                              a3 = (int4 *)(puVar13 + -1);
                              if ((int4)puVar13 < 1) break;
                              xVar4 = *(xunknown4 *)_a2;
                              _a2 = _a2 + 4;
                              *pxVar11 = xVar4;
                              pxVar11 = pxVar11 + 1;
                              puVar13 = (uint1 *)a3;
                            }
                            puVar5 = puVar5 + (int4)puVar15 * 4;
                            puVar13 = (uint1 *)A(0x643778);
                            do {
                              uVar2 = *puVar5;
                              bVar18 = uVar2 < *puVar13;
                              if (uVar2 != *puVar13) {
code_r0x0047d731:
                                iVar7 = (1 - (uint4)bVar18) - (uint4)(bVar18 != 0);
                                goto code_r0x0047d736;
                              }
                              if (uVar2 == 0) break;
                              uVar2 = puVar5[1];
                              bVar18 = uVar2 < puVar13[1];
                              if (uVar2 != puVar13[1]) goto code_r0x0047d731;
                              puVar5 = puVar5 + 2;
                              puVar13 = puVar13 + 2;
                            } while (uVar2 != 0);
                            iVar7 = 0;
code_r0x0047d736:
                            if (iVar7 == 0) {
                              EHT = 1;
                              XMemory__XUnlock(piStack_18);
                              if (EHF == 0) {
                                if (piVar6 == (int4 *)0x0) goto code_r0x0047d7d4;
                                EHT = 1;
                                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar6)))((int4)(piVar6),(int4)(1));
                                if (EHF == 0) goto code_r0x0047d7d4;
                              }
                            }
                            else {
                              EHT = 1;
                              SafeStringCopy((char *)A(0x6444a8),a1,0x3ff);
                              if (EHF == 0) {
                                xRam006696c0 = 10;
                                EHT = 1;
                                AffinityDescriptor__dtor(this_01);
                                if (EHF == 0) {
                                  xStack_34 = xRam006696c0;
                                  EHT = 1;
                                  CxxThrowException((int4)&xStack_34,A(0x5d7a48));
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
          }
          else {
            EHT = 1;
            SafeStringCopy((char *)A(0x6444a8),a1,0x3ff);
            if (EHF == 0) {
              xRam006696c0 = 10;
              EHT = 1;
              AffinityDescriptor__dtor(this_00);
              if (EHF == 0) {
                xStack_24 = xRam006696c0;
                EHT = 1;
                CxxThrowException((int4)&xStack_24,A(0x5d7a48));
              }
            }
          }
        }
      }
    }
  }
  else {
    EHT = 1;
    XBallzDataBase__LoadDownloadedFrames((int4 *)this[0xc20],a1,a3);
    if (EHF == 0) goto code_r0x0047d33d;
  }
code_r0x0047d7a2:
  EHF = 0;
  if (piStack_18 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18),(int4)(1));
  }
  ScriptSprite__UnloadDownloadedScripts(piStack_20);
  xVar4 = xRam006696c0;
  xRam006696c0 = 0;
  xRam006696c4 = xVar4;
  this = piStack_20;
code_r0x0047d7d4:
  iVar7 = this[0xce3];
  *unaff_FS_OFFSET = xStack_10;
  return 0 < iVar7;
}
#undef xRam006696c4
#undef xRam006696c0
#undef a2
#undef _a2
#undef axStack_42
#undef xStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef xStack_24
#undef piStack_20
#undef iStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
