#include "petz.h"
#include "petz_eh.h"

/* 47d910 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall sub_481f80(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_4820e0(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __thiscall sub_481fb0(int4 *this, int4 a1);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
#define piRam006696c0 (*(int4 **)A(0x6696c0))
void __thiscall ScriptSprite__LoadScripts(int4 *this, char *a1, char *a2, uint1 *a3, int4 a4);
#define axStack_5a (*(xunknown1 (*) [14])(_stk+14))
#define piStack_4c (*(int4 **)(_stk+28))
#define xStack_48 (*(xunknown4 *)(_stk+32))
#define piStack_44 (*(int4 **)(_stk+36))
#define piStack_40 (*(int4 **)(_stk+40))
#define puStack_3c (*(uint4 **)(_stk+44))
#define piStack_38 (*(int4 **)(_stk+48))
#define piStack_34 (*(int4 **)(_stk+52))
#define uStack_30 (*(uint4 *)(_stk+56))
#define piStack_2c (*(int4 **)(_stk+60))
#define puStack_28 (*(uint1 **)(_stk+64))
#define uStack_24 (*(uint4 *)(_stk+68))
#define piStack_20 (*(int4 **)(_stk+72))
#define piStack_1c (*(int4 **)(_stk+76))
#define puStack_18 (*(uint4 **)(_stk+80))
#define pxStack_14 (*(xunknown1 **)(_stk+84))
#define xStack_10 (*(xunknown4 *)(_stk+88))
#define xStack_c (*(xunknown4 *)(_stk+92))
#define xStack_8 (*(xunknown4 *)(_stk+96))
void __thiscall ScriptSprite__LoadScripts(int4 *this, char *a1, char *a2, uint1 *a3, int4 a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[104] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  uint1 *puVar8;
  uint4 *puVar9;
  int4 iVar10;
  xunknown4 *pxVar11;
  int4 *piVar12;
  uint1 **ppuVar13;
  char *pcVar14;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_00;
  uint4 uVar15;
  int4 *this_01;
  int4 iVar16;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  xunknown4 *pxVar17;
  uint1 *puVar18;
  uint4 *puVar19;
  xunknown4 *pxVar20;
  uint4 *puVar21;
  char *pcVar22;
  xunknown4 *pxVar23;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar24;



















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  piStack_20 = (int4 *)0x0;
  piStack_1c = (int4 *)0x0;
  uStack_30 = 0;
  uStack_24 = 0;
  this[0x4e] = 1;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  puStack_18 = (uint4 *)0x0;
  this[0xb70] = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 0x96);
  piVar6 = this + 0xbfb;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = -1;
    piVar6 = piVar6 + 1;
  }
  this[0xb69] = -1;
  this[0xb6a] = -1;
  this[0xb6b] = -1;
  this[0xb6c] = -1;
  this[0xb6d] = -1;
  if ((a3 == (uint1 *)0x0) && (a4 == 0)) {
    EHT = 1;
    piVar6 = (int4 *)sub_463ff0(0x20);
    if (EHF != 0) goto code_r0x0047e579;
    a4 = (int4)piVar6;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    if (piVar6 == (int4 *)0x0) {
      piVar7 = (int4 *)0x0;
    }
    else {
      EHT = 1;
      piVar7 = (int4 *)XMemory__ctor(piVar6,(int4 *)this[1]);
      if (EHF != 0) {
        EHF = 0;
        PetzDelete((void *)a4);
        goto code_r0x0047e579;
      }
    }
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    piStack_1c = piVar7;
    EHT = 1;
    XMemory__XLoadFromFile(piVar7,a1,(char *)A(0x63b79c),0,true);
    if (EHF != 0) goto code_r0x0047e579;
    if (a2 != (char *)0x0) {
      EHT = 1;
      piVar6 = (int4 *)sub_463ff0(0x20);
      if (EHF != 0) goto code_r0x0047e579;
      a4 = (int4)piVar6;
      (*(uint1*)((char*)&xStack_8+0)) = 2;
      (*(uint1*)((char*)&xStack_8+0)) = 2;
      if (piVar6 == (int4 *)0x0) {
        piVar7 = (int4 *)0x0;
      }
      else {
        EHT = 1;
        piVar7 = (int4 *)XMemory__ctor(piVar6,(int4 *)this[1]);
        if (EHF != 0) {
          EHF = 0;
          PetzDelete((void *)a4);
          goto code_r0x0047e579;
        }
      }
      (*(uint1*)((char*)&xStack_8+0)) = 0;
      (*(uint1*)((char*)&xStack_8+0)) = 0;
      piStack_20 = piVar7;
      EHT = 1;
      iVar5 = XMemory__XLoadFromFile(piVar7,a2,(char *)A(0x63b79c),0,false);
      if (EHF != 0) goto code_r0x0047e579;
      if (iVar5 != 0) {
        piVar6 = extraout_ECX;
        if (piVar7 != (int4 *)0x0) {
          EHT = 1;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(1));
          if (EHF != 0) goto code_r0x0047e579;
          piStack_20 = (int4 *)0x0;
          piVar6 = extraout_ECX_00;
        }
        EHT = 1;
        AffinityDescriptor__dtor(piVar6);
        goto joined_r0x0047dabb;
      }
    }
  }
  else {
    EHT = 1;
    puVar9 = (uint4 *)sub_463ff0(0x20);
    if (EHF != 0) goto code_r0x0047e579;
    puStack_3c = puVar9;
    (*(uint1*)((char*)&xStack_8+0)) = 3;
    (*(uint1*)((char*)&xStack_8+0)) = 3;
    if (puVar9 == (uint4 *)0x0) {
      piVar6 = (int4 *)0x0;
    }
    else {
      EHT = 1;
      piVar6 = (int4 *)XMemory__ctor((int4 *)puVar9,(int4 *)this[1]);
      if (EHF != 0) {
        EHF = 0;
        PetzDelete(puStack_3c);
        goto code_r0x0047e579;
      }
    }
    iVar5 = *piVar6;
    piStack_2c = piVar6;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    piStack_1c = piVar6;
    EHT = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 4))))((int4)(piVar6),(int4)(a4),(int4)(0));
    if (EHF != 0) goto code_r0x0047e579;
    EHT = 1;
    puVar8 = (uint1 *)XMemory__XLock(piVar6,false,false);
    if (EHF != 0) goto code_r0x0047e579;
    puVar18 = a3;
    for (uVar15 = (uint4)a4 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
      *(xunknown4 *)puVar8 = *(xunknown4 *)puVar18;
      puVar18 = puVar18 + 4;
      puVar8 = puVar8 + 4;
    }
    for (uVar15 = a4 & 3; uVar15 != 0; uVar15 = uVar15 - 1) {
      *puVar8 = *puVar18;
      puVar18 = puVar18 + 1;
      puVar8 = puVar8 + 1;
    }
    EHT = 1;
    XMemory__XUnlock(piStack_2c);
joined_r0x0047dabb:
    if (EHF != 0) goto code_r0x0047e579;
  }
  EHT = 1;
  puVar8 = (uint1 *)XMemory__XLock(piStack_1c,false,false);
  if (EHF == 0) {
    a4 = (int4)puVar8;
    if (piStack_20 == (int4 *)0x0) {
    }
    else {
      EHT = 1;
      puVar9 = (uint4 *)XMemory__XLock(piStack_20,false,false);
      if (EHF != 0) goto code_r0x0047e579;
      puStack_18 = puVar9;
    }
    puVar18 = (uint1 *)A(0x643778);
    do {
      uVar2 = *puVar8;
      bVar24 = uVar2 < *puVar18;
      if (uVar2 != *puVar18) {
code_r0x0047db14:
        iVar5 = (1 - (uint4)bVar24) - (uint4)(bVar24 != 0);
        goto code_r0x0047db19;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar8[1];
      bVar24 = uVar2 < puVar18[1];
      if (uVar2 != puVar18[1]) goto code_r0x0047db14;
      puVar8 = puVar8 + 2;
      puVar18 = puVar18 + 2;
    } while (uVar2 != 0);
    iVar5 = 0;
code_r0x0047db19:
    if (iVar5 == 0) {
      uVar15 = 0xffffffff;
      pcVar14 = (char *)A(0x643778);
      do {
        if (uVar15 == 0) break;
        uVar15 = uVar15 - 1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      puVar9 = (uint4 *)(a4 + ~uVar15);
      a4 = (int4)puVar9;
      if (puStack_18 != (uint4 *)0x0) {
        puVar8 = (uint1 *)A(0x643778);
        puVar19 = puStack_18;
        do {
          uVar2 = (uint1)*puVar19;
          bVar24 = uVar2 < *puVar8;
          if (uVar2 != *puVar8) {
code_r0x0047dbb8:
            iVar5 = (1 - (uint4)bVar24) - (uint4)(bVar24 != 0);
            goto code_r0x0047dbbd;
          }
          if (uVar2 == 0) break;
          uVar2 = *(uint1 *)((int4)puVar19 + 1);
          bVar24 = uVar2 < puVar8[1];
          if (uVar2 != puVar8[1]) goto code_r0x0047dbb8;
          puVar19 = (uint4 *)((int4)puVar19 + 2);
          puVar8 = puVar8 + 2;
        } while (uVar2 != 0);
        iVar5 = 0;
code_r0x0047dbbd:
        if (iVar5 != 0) {
          EHT = 1;
          SafeStringCopy((char *)A(0x6444a8),a2,0x3ff);
          if (EHF == 0) {
            piRam006696c0 = (int4 *)0xa;
            EHT = 1;
            AffinityDescriptor__dtor(this_01);
            if (EHF == 0) {
              piStack_38 = piRam006696c0;
              EHT = 1;
              CxxThrowException((int4)&piStack_38,A(0x5d7a48));
            }
          }
          goto code_r0x0047e579;
        }
        uVar15 = 0xffffffff;
        pcVar14 = (char *)A(0x643778);
        do {
          if (uVar15 == 0) break;
          uVar15 = uVar15 - 1;
          cVar1 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar1 != '\0');
        puStack_18 = (uint4 *)((int4)puStack_18 + ~uVar15);
      }
      puVar19 = puStack_18;
      *(uint4 *)((int4)this + 0x3016) = *puVar9;
      *(uint4 *)((int4)this + 0x301a) = puVar9[1];
      *(uint4 *)((int4)this + 0x301e) = puVar9[2];
      *(uint4 *)((int4)this + 0x3022) = puVar9[3];
      a4 = (int4)(puVar9 + 4);
      if (puStack_18 != (uint4 *)0x0) {
        puStack_18 = puStack_18 + 4;
        uVar15 = puVar19[1];
        uVar3 = puVar19[2];
        uVar4 = puVar19[3];
        *(uint4 *)((int4)this + 0x3016) = *puVar19;
        *(uint4 *)((int4)this + 0x301a) = uVar15;
        *(uint4 *)((int4)this + 0x301e) = uVar3;
        *(uint4 *)((int4)this + 0x3022) = uVar4;
      }
      puStack_28 = (uint1 *)puVar9[4];
      a4 = (int4)(puVar9 + 5);
      if (puStack_18 != (uint4 *)0x0) {
        uStack_24 = *puStack_18;
        puStack_18 = puStack_18 + 1;
      }
      EHT = 1;
      sub_481fb0(this + 0xce8,(int4)(puStack_28 + uStack_24));
      if (EHF == 0) {
        iVar5 = this[0xcef];
        do {
          bVar24 = iVar5 != 0;
          iVar5 = iVar5 + -1;
        } while (bVar24);
        this[0xcef] = 0;
        iVar5 = *(int4 *)((int4)this + 0x3016);
        EHT = 1;
        sub_4ca750(this + 0xcf2,iVar5 * iVar5);
        if (EHF == 0) {
          iVar10 = this[0xcf3];
          do {
            bVar24 = iVar10 != 0;
            iVar10 = iVar10 + -1;
          } while (bVar24);
          EHT = 1;
          sub_481f90(this[0xcf2],this[0xcf3]);
          if (EHF == 0) {
            this[0xcfb] = iVar5;
            this[0xcfc] = 0;
            iVar5 = *(int4 *)((int4)this + 0x3022);
            EHT = 1;
            sub_4ca750(this + 0xcf5,this[0xcfb] * iVar5);
            if (EHF == 0) {
              EHT = 1;
              sub_4ca750(this + 0xcf8,(this[0xcfb] + iVar5) * iVar5);
              if (EHF == 0) {
                iVar10 = this[0xcf6];
                do {
                  bVar24 = iVar10 != 0;
                  iVar10 = iVar10 + -1;
                } while (bVar24);
                EHT = 1;
                sub_481f90(this[0xcf5],this[0xcf6]);
                if (EHF == 0) {
                  EHT = 1;
                  sub_481f80(this + 0xcf8);
                  if (EHF == 0) {
                    piVar6 = this + 0xce8;
                    this[0xcfc] = iVar5;
                    puStack_3c = puStack_18;
                    if (this[0xce9] < 1) {
                      piVar6 = this + 0xceb;
                    }
                    iVar5 = piVar6[1];
                    ppuVar13 = (uint1 **)(piVar6 + 1);
                    a3 = puStack_28;
                    if (iVar5 <= (int4)puStack_28) {
                      ppuVar13 = &a3;
                    }
                    EHT = 1;
                    sub_481fb0(piVar6,(int4)*ppuVar13);
                    if (EHF == 0) {
                      pxVar11 = (xunknown4 *)*piVar6;
                      puVar8 = puStack_28;
                      pxVar17 = (xunknown4 *)a4;
                      while( true ) {
                        a3 = puVar8 + -1;
                        if ((int4)puVar8 < 1) break;
                        pxVar20 = pxVar17;
                        pxVar23 = pxVar11;
                        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
                          *pxVar23 = *pxVar20;
                          pxVar20 = pxVar20 + 1;
                          pxVar23 = pxVar23 + 1;
                        }
                        pxVar17 = pxVar17 + 8;
                        pxVar11 = pxVar11 + 8;
                        puVar8 = a3;
                      }
                      piVar6 = (int4 *)(a4 + (int4)puStack_28 * 0x20);
                      piStack_2c = (int4 *)*piVar6;
                      a4 = (int4)(piVar6 + 1);
                      if (puStack_18 != (uint4 *)0x0) {
                        uStack_30 = puStack_18[uStack_24 * 8];
                        puStack_18 = puStack_18 + uStack_24 * 8 + 1;
                      }
                      this[0xce7] = (int4)puStack_28;
                      if (puStack_18 != (uint4 *)0x0) {
                        a3 = (uint1 *)0x0;
                        while ((int4)a3 < (int4)uStack_24) {
                          puVar9 = puStack_3c + (int4)a3 * 8;
                          uVar15 = *puVar9;
                          if ((int4)uVar15 < (int4)puStack_28) {
                            if ((int4)uVar15 < this[0xce9]) {
                              iVar5 = this[0xce8];
                              iVar10 = uVar15 << 5;
                            }
                            else {
                              iVar5 = this[0xceb];
                              iVar10 = (uVar15 - 100000) * 0x20;
                            }
                            puVar19 = puVar9;
                            puVar21 = (uint4 *)(iVar10 + iVar5);
                            for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
                              *puVar21 = *puVar19;
                              puVar19 = puVar19 + 1;
                              puVar21 = puVar21 + 1;
                            }
                            uVar15 = *puVar9;
                            if ((int4)uVar15 < this[0xce9]) {
                              iVar5 = uVar15 * 0x20 + this[0xce8];
                              *(int4 *)(iVar5 + 0x1c) = *(int4 *)(iVar5 + 0x1c) + (int4)piStack_2c;
                              a3 = a3 + 1;
                            }
                            else {
                              iVar5 = (uVar15 - 100000) * 0x20 + this[0xceb];
                              *(int4 *)(iVar5 + 0x1c) = *(int4 *)(iVar5 + 0x1c) + (int4)piStack_2c;
                              a3 = a3 + 1;
                            }
                          }
                          else {
                            iVar5 = this[0xce7];
                            if (iVar5 < this[0xce9]) {
                              iVar10 = this[0xce8];
                              iVar5 = iVar5 << 5;
                            }
                            else {
                              iVar10 = this[0xceb];
                              iVar5 = (iVar5 + -100000) * 0x20;
                            }
                            puVar19 = (uint4 *)(iVar5 + iVar10);
                            for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
                              *puVar19 = *puVar9;
                              puVar9 = puVar9 + 1;
                              puVar19 = puVar19 + 1;
                            }
                            iVar5 = this[0xce7];
                            if (iVar5 < this[0xce9]) {
                              iVar10 = this[0xce8];
                              iVar5 = iVar5 << 5;
                            }
                            else {
                              iVar10 = this[0xceb];
                              iVar5 = (iVar5 + -100000) * 0x20;
                            }
                            *(int4 *)(iVar5 + iVar10 + 0x1c) =
                                 *(int4 *)(iVar5 + 0x1c + iVar10) + (int4)piStack_2c;
                            this[0xce7] = this[0xce7] + 1;
                            a3 = a3 + 1;
                          }
                        }
                      }
                      if ((void *)this[0xcf1] != (void *)0x0) {
                        EHT = 1;
                        PetzDelete((void *)this[0xcf1]);
                        if (EHF != 0) goto code_r0x0047e579;
                        this[0xcf1] = 0;
                      }
                      EHT = 1;
                      pxVar11 = (xunknown4 *)sub_463ff0((uStack_30 + (int4)piStack_2c) * 4);
                      if (EHF == 0) {
                        this[0xcf1] = (int4)pxVar11;
                        pxVar17 = (xunknown4 *)a4;
                        for (uVar15 = (uint4)piStack_2c & 0x3fffffff; uVar15 != 0;
                            uVar15 = uVar15 - 1) {
                          *pxVar11 = *pxVar17;
                          pxVar17 = pxVar17 + 1;
                          pxVar11 = pxVar11 + 1;
                        }
                        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
                          *(xunknown1 *)pxVar11 = *(xunknown1 *)pxVar17;
                          pxVar17 = (xunknown4 *)((int4)pxVar17 + 1);
                          pxVar11 = (xunknown4 *)((int4)pxVar11 + 1);
                        }
                        a4 = a4 + (int4)piStack_2c * 4;
                        if (puStack_18 != (uint4 *)0x0) {
                          puVar9 = puStack_18;
                          puVar19 = (uint4 *)((int4)piStack_2c * 4 + this[0xcf1]);
                          for (uVar15 = uStack_30 & 0x3fffffff; uVar15 != 0; uVar15 = uVar15 - 1) {
                            *puVar19 = *puVar9;
                            puVar9 = puVar9 + 1;
                            puVar19 = puVar19 + 1;
                          }
                          for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
                            *(uint1 *)puVar19 = (uint1)*puVar9;
                            puVar9 = (uint4 *)((int4)puVar9 + 1);
                            puVar19 = (uint4 *)((int4)puVar19 + 1);
                          }
                          puStack_18 = puStack_18 + uStack_30;
                        }
                        puVar18 = (uint1 *)A(0x643778);
                        puVar8 = (uint1 *)a4;
                        do {
                          uVar2 = *puVar8;
                          bVar24 = uVar2 < *puVar18;
                          if (uVar2 != *puVar18) {
code_r0x0047dfed:
                            iVar5 = (1 - (uint4)bVar24) - (uint4)(bVar24 != 0);
                            goto code_r0x0047dff2;
                          }
                          if (uVar2 == 0) break;
                          uVar2 = puVar8[1];
                          bVar24 = uVar2 < puVar18[1];
                          if (uVar2 != puVar18[1]) goto code_r0x0047dfed;
                          puVar8 = puVar8 + 2;
                          puVar18 = puVar18 + 2;
                        } while (uVar2 != 0);
                        iVar5 = 0;
code_r0x0047dff2:
                        if (iVar5 == 0) {
                          if (puStack_18 != (uint4 *)0x0) {
                            puVar8 = (uint1 *)A(0x643778);
                            puVar9 = puStack_18;
                            do {
                              uVar2 = (uint1)*puVar9;
                              bVar24 = uVar2 < *puVar8;
                              if (uVar2 != *puVar8) {
code_r0x0047e07e:
                                iVar5 = (1 - (uint4)bVar24) - (uint4)(bVar24 != 0);
                                goto code_r0x0047e083;
                              }
                              if (uVar2 == 0) break;
                              uVar2 = *(uint1 *)((int4)puVar9 + 1);
                              bVar24 = uVar2 < puVar8[1];
                              if (uVar2 != puVar8[1]) goto code_r0x0047e07e;
                              puVar9 = (uint4 *)((int4)puVar9 + 2);
                              puVar8 = puVar8 + 2;
                            } while (uVar2 != 0);
                            iVar5 = 0;
code_r0x0047e083:
                            if (iVar5 != 0) {
                              EHT = 1;
                              SafeStringCopy((char *)A(0x6444a8),a2,0x3ff);
                              if (EHF == 0) {
                                piRam006696c0 = (int4 *)0xa;
                                EHT = 1;
                                AffinityDescriptor__dtor(this_03);
                                if (EHF == 0) {
                                  piStack_44 = piRam006696c0;
                                  EHT = 1;
                                  CxxThrowException((int4)&piStack_44,A(0x5d7a48));
                                }
                              }
                              goto code_r0x0047e579;
                            }
                          }
                          EHT = 1;
                          XMemory__XUnlock(piStack_1c);
                          if (EHF == 0) {
                            if (piStack_1c != (int4 *)0x0) {
                              EHT = 1;
                              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_1c)))((int4)(piStack_1c),(int4)(1));
                              if (EHF != 0) goto code_r0x0047e579;
                              piStack_1c = (int4 *)0x0;
                            }
                            if (puStack_18 != (uint4 *)0x0) {
                              EHT = 1;
                              XMemory__XUnlock(piStack_20);
                              if (EHF != 0) goto code_r0x0047e579;
                              if (piStack_20 != (int4 *)0x0) {
                                EHT = 1;
                                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_20)))((int4)(piStack_20),(int4)(1));
                                if (EHF != 0) goto code_r0x0047e579;
                              }
                            }
                            iVar5 = this[0xce7];
                            iVar10 = 0;
                            xStack_8 = 0xffffffff;
                            if (0 < iVar5) {
                              do {
                                if (iVar10 < this[0xce9]) {
                                  iVar5 = this[0xce8];
                                  iVar16 = iVar10 << 5;
                                }
                                else {
                                  iVar5 = this[0xceb];
                                  iVar16 = (iVar10 + -100000) * 0x20;
                                }
                                iVar10 = iVar10 + 1;
                                *(xunknown2 *)(iVar16 + iVar5 + 0x1a) = 0;
                              } while (iVar10 < this[0xce7]);
                            }
                            iVar5 = this[0xce7];
                            piVar6 = (int4 *)0x0;
                            if (0 < iVar5) {
                              do {
                                if ((int4)piVar6 < this[0xce9]) {
                                  iVar5 = this[0xce8];
                                  iVar10 = (int4)piVar6 << 5;
                                }
                                else {
                                  iVar5 = this[0xceb];
                                  iVar10 = (int4)(piVar6 + -25000) * 0x20;
                                }
                                iVar16 = 0;
                                piVar7 = (int4 *)(this[0xcf1] + *(int4 *)(iVar10 + iVar5 + 0x1c) * 4
                                                 );
                                while( true ) {
                                  if ((int4)piVar6 < this[0xce9]) {
                                    iVar5 = (int4)piVar6 * 0x20 + this[0xce8];
                                  }
                                  else {
                                    iVar5 = (int4)(piVar6 + -25000) * 0x20 + this[0xceb];
                                  }
                                  if (*(int4 *)(iVar5 + 4) <= iVar16) break;
                                  if (piVar7[1] != 0x40000000) {
                                    AffinityDescriptor__dtor(piVar6);
                                    SafeStringCopy((char *)A(0x6444a8),a1,0x3ff);
                                    piRam006696c0 = (int4 *)0x9;
                                    AffinityDescriptor__dtor(this_04);
                                    xStack_48 = piRam006696c0;
                                    CxxThrowException((int4)&xStack_48,A(0x5d7a48));
                                  }
                                  iVar16 = iVar16 + 1;
                                  piVar7 = piVar7 + *piVar7;
                                }
                                iVar5 = this[0xce7];
                                piVar6 = (int4 *)((int4)piVar6 + 1);
                              } while ((int4)piVar6 < iVar5);
                            }
                            a3 = (uint1 *)0x0;
                            if (0 < iVar5) {
                              do {
                                puVar8 = a3;
                                if ((int4)a3 < this[0xce9]) {
                                  iVar5 = this[0xce8];
                                  iVar10 = (int4)a3 << 5;
                                }
                                else {
                                  iVar5 = this[0xceb];
                                  iVar10 = (int4)(a3 + -100000) * 0x20;
                                }
                                piVar6 = *(int4 **)(iVar10 + 8 + iVar5);
                                if ((int4)a3 < this[0xce9]) {
                                  iVar5 = this[0xce8];
                                  iVar10 = (int4)a3 << 5;
                                }
                                else {
                                  iVar5 = this[0xceb];
                                  iVar10 = (int4)(a3 + -100000) * 0x20;
                                }
                                piVar7 = *(int4 **)(iVar10 + iVar5 + 0xc);
                                if (piVar6 != piVar7) {
                                  if ((int4)a3 < this[0xce9]) {
                                    iVar5 = this[0xce8];
                                    iVar10 = (int4)a3 << 5;
                                  }
                                  else {
                                    iVar5 = this[0xceb];
                                    iVar10 = (int4)(a3 + -100000) * 0x20;
                                  }
                                  if (*(int2 *)(iVar10 + iVar5 + 0x14) != 0) {
                                    iVar5 = this[0xcfb];
                                    if ((int4)piVar6 < iVar5) {
                                      if ((int4)piVar7 < iVar5) {
                                        piVar12 = (int4 *)(this[0xcf2] +
                                                          (int4)(iVar5 * (int4)piVar6 + (int4)piVar7
                                                                ) * 4);
                                      }
                                      else {
                                        piVar12 = (int4 *)(this[0xcf5] + -80000 +
                                                          (int4)(this[0xcfc] * (int4)piVar6 +
                                                                (int4)piVar7) * 4);
                                      }
                                    }
                                    else {
                                      piVar12 = piVar7;
                                      if (iVar5 <= (int4)piVar7) {
                                        piVar12 = (int4 *)(iVar5 + -20000 + (int4)piVar7);
                                      }
                                      piVar12 = (int4 *)(this[0xcf8] +
                                                        (int4)((this[0xcfc] + iVar5) *
                                                               (int4)(piVar6 + -5000) +
                                                              (int4)piVar12) * 4);
                                    }
                                    if (*piVar12 == 0) {
                                      iVar5 = this[0xcfb];
                                      if ((int4)piVar6 < iVar5) {
                                        if ((int4)piVar7 < iVar5) {
                                          pxVar11 = (xunknown4 *)
                                                    (this[0xcf2] +
                                                    (int4)(iVar5 * (int4)piVar6 + (int4)piVar7) * 4)
                                          ;
                                        }
                                        else {
                                          pxVar11 = (xunknown4 *)
                                                    (this[0xcf5] + -80000 +
                                                    (int4)(this[0xcfc] * (int4)piVar6 + (int4)piVar7
                                                          ) * 4);
                                        }
                                      }
                                      else {
                                        if (iVar5 <= (int4)piVar7) {
                                          piVar7 = (int4 *)(iVar5 + -20000 + (int4)piVar7);
                                        }
                                        pxVar11 = (xunknown4 *)
                                                  (this[0xcf8] +
                                                  (int4)((this[0xcfc] + iVar5) *
                                                         (int4)(piVar6 + -5000) + (int4)piVar7) * 4)
                                        ;
                                      }
                                      *pxVar11 = a3;
                                    }
                                    else {
                                      AffinityDescriptor__dtor(piVar7);
                                    }
                                  }
                                }
                                iVar5 = this[0xce7];
                                a3 = puVar8 + 1;
                              } while ((int4)a3 < iVar5);
                            }
                            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
                            this[0xc0c] = -1;
                            this[0xc0a] = *(int4 *)((int4)this + 0x301a);
                            this[0xc0b] = *(int4 *)((int4)this + 0x301a);
                            piVar6 = this + 0xcd6;
                            if (this[0xcd9] != 0) {
                              if ((int4 *)this[0xcd7] != piVar6) {
                                ((int4 *)this[0xcd7])[2] = this[0xcd8];
                                *(int4 *)(this[0xcd8] + 4) = this[0xcd7];
                                this[0xcd8] = (int4)piVar6;
                                this[0xcd7] = (int4)piVar6;
                              }
                              this[0xcd9] = 0;
                            }
                            *(xunknown1 *)((int4)this + 0x2ded) = 0;
                            this[0xc11] = 0;
                            if ((void *)this[0xcff] != (void *)0x0) {
                              PetzDelete((void *)this[0xcff]);
                              this[0xcff] = 0;
                            }
                            iVar5 = sub_463ff0(this[0xce7] << 2);
                            this[0xcff] = iVar5;
                            iVar5 = 0;
                            if (0 < this[0xce7]) {
                              do {
                                iVar5 = iVar5 + 1;
                                *(xunknown4 *)(this[0xcff] + -4 + iVar5 * 4) = 0xffffffff;
                              } while (iVar5 < this[0xce7]);
                            }
                            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x88))))((int4)(this));
                            puVar8 = (uint1 *)this[0xce9];
                            if (this[0xcf0] < (int4)puVar8) {
                              iVar5 = this[0xcf0] * 2;
                              a3 = puVar8;
                              a4 = iVar5;
                              a2 = (char *)0x1;
                              ppuVar13 = (uint1 **)&a2;
                              if (0 < iVar5) {
                                ppuVar13 = (uint1 **)&a4;
                              }
                              if ((int4)*ppuVar13 < (int4)puVar8) {
                                ppuVar13 = &a3;
                              }
                              sub_4820e0(this + 0xcee,(int4)*ppuVar13);
                            }
                            iVar5 = this[0xcef];
                            if (iVar5 < (int4)puVar8) {
                              uVar15 = (int4)puVar8 - iVar5;
                              pcVar14 = (char *)(iVar5 * 0x20 + this[0xcee]);
                              a2 = pcVar14;
                              pcVar22 = pcVar14;
                              for (iVar5 = (uVar15 & 0x7ffffff) << 3; iVar5 != 0; iVar5 = iVar5 + -1
                                  ) {
                                pcVar22[0] = '\0';
                                pcVar22[1] = '\0';
                                pcVar22[2] = '\0';
                                pcVar22[3] = '\0';
                                pcVar22 = pcVar22 + 4;
                              }
                              for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
                                *pcVar22 = '\0';
                                pcVar22 = pcVar22 + 1;
                              }
                              for (; uVar15 != 0; uVar15 = uVar15 - 1) {
                                a2 = pcVar14;
                                pcVar14 = pcVar14 + 0x20;
                                a2 = pcVar14;
                              }
                            }
                            else if ((int4)puVar8 < iVar5) {
                              for (iVar5 = iVar5 - (int4)puVar8; iVar5 != 0; iVar5 = iVar5 + -1) {
                              }
                            }
                            this[0xcef] = (int4)puVar8;
                            pxVar11 = (xunknown4 *)this[0xce8];
                            pxVar17 = (xunknown4 *)this[0xcee];
                            while (0 < (int4)puVar8) {
                              puVar8 = puVar8 + -1;
                              pxVar20 = pxVar11;
                              pxVar23 = pxVar17;
                              for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
                                *pxVar23 = *pxVar20;
                                pxVar20 = pxVar20 + 1;
                                pxVar23 = pxVar23 + 1;
                              }
                              pxVar11 = pxVar11 + 8;
                              pxVar17 = pxVar17 + 8;
                            }
                            *unaff_FS_OFFSET = xStack_10;
                            return;
                          }
                        }
                        else {
                          EHT = 1;
                          SafeStringCopy((char *)A(0x6444a8),a1,0x3ff);
                          if (EHF == 0) {
                            piRam006696c0 = (int4 *)0xa;
                            EHT = 1;
                            AffinityDescriptor__dtor(this_02);
                            if (EHF == 0) {
                              piStack_40 = piRam006696c0;
                              EHT = 1;
                              CxxThrowException((int4)&piStack_40,A(0x5d7a48));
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
    }
    else {
      EHT = 1;
      SafeStringCopy((char *)A(0x6444a8),a1,0x3ff);
      if (EHF == 0) {
        piRam006696c0 = (int4 *)0xa;
        EHT = 1;
        AffinityDescriptor__dtor(this_00);
        if (EHF == 0) {
          piStack_34 = piRam006696c0;
          EHT = 1;
          CxxThrowException((int4)&piStack_34,A(0x5d7a48));
        }
      }
    }
  }
code_r0x0047e579:
  EHF = 0;
  if (piStack_20 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_20)))((int4)(piStack_20),(int4)(1));
  }
  if (piStack_1c != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_1c)))((int4)(piStack_1c),(int4)(1));
  }
  AffinityDescriptor__dtor(piRam006696c0);
  piStack_4c = piRam006696c0;
  CxxThrowException((int4)&piStack_4c,A(0x5d7a48));
}
#undef piRam006696c0
#undef axStack_5a
#undef piStack_4c
#undef xStack_48
#undef piStack_44
#undef piStack_40
#undef puStack_3c
#undef piStack_38
#undef piStack_34
#undef uStack_30
#undef piStack_2c
#undef puStack_28
#undef uStack_24
#undef piStack_20
#undef piStack_1c
#undef puStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
