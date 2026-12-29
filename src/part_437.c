#include "petz.h"

/* 437600 */
#define iRam00662108 (*(int4 *)A(0x662108))
#define iRam005a8a38 (*(int4 *)A(0x5a8a38))
#define xRam0066210c (*(xunknown4 *)A(0x66210c))
#define xRam005a8a3c (*(xunknown4 *)A(0x5a8a3c))
int4 __cdecl sub_437600(void);
int4 __cdecl sub_437600(void)

{
  iRam00662108 = iRam005a8a38;
  xRam0066210c = xRam005a8a3c;
  return iRam005a8a38;
}
#undef iRam00662108
#undef iRam005a8a38
#undef xRam0066210c
#undef xRam005a8a3c

/* 437620 */
#define iRam005a8a40 (*(int4 *)A(0x5a8a40))
#define xRam005a8a44 (*(xunknown4 *)A(0x5a8a44))
#define iRam006620f8 (*(int4 *)A(0x6620f8))
#define xRam006620fc (*(xunknown4 *)A(0x6620fc))
int4 __cdecl sub_437620(void);
int4 __cdecl sub_437620(void)

{
  iRam006620f8 = iRam005a8a40;
  xRam006620fc = xRam005a8a44;
  return iRam005a8a40;
}
#undef iRam005a8a40
#undef xRam005a8a44
#undef iRam006620f8
#undef xRam006620fc

/* 437640 */
#define iRam005a8a48 (*(int4 *)A(0x5a8a48))
#define iRam00662118 (*(int4 *)A(0x662118))
#define xRam0066211c (*(xunknown4 *)A(0x66211c))
#define xRam005a8a4c (*(xunknown4 *)A(0x5a8a4c))
int4 __cdecl sub_437640(void);
int4 __cdecl sub_437640(void)

{
  iRam00662118 = iRam005a8a48;
  xRam0066211c = xRam005a8a4c;
  return iRam005a8a48;
}
#undef iRam005a8a48
#undef iRam00662118
#undef xRam0066211c
#undef xRam005a8a4c

/* 437660 */
#define fRam00662100 (*(float8 *)A(0x662100))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8a38 (*(float8 *)A(0x5a8a38))
int4 __cdecl sub_437660(void);
int4 __cdecl sub_437660(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662100 = fRam005a7668 / _iRam005a8a38;
  return in_EAX;
}
#undef fRam00662100
#undef fRam005a7668
#undef _iRam005a8a38

/* 437680 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00662138 (*(float8 *)A(0x662138))
#define _iRam005a8a38 (*(float8 *)A(0x5a8a38))
int4 __cdecl sub_437680(void);
int4 __cdecl sub_437680(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662138 = _iRam005a8a38 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00662138
#undef _iRam005a8a38

/* 4376a0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00662110 (*(float8 *)A(0x662110))
#define _iRam005a8a48 (*(float8 *)A(0x5a8a48))
int4 __cdecl sub_4376a0(void);
int4 __cdecl sub_4376a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662110 = fRam005a7678 / _iRam005a8a48;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00662110
#undef _iRam005a8a48

/* 4376c0 */
#define fRam00662130 (*(float8 *)A(0x662130))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8a48 (*(float8 *)A(0x5a8a48))
int4 __cdecl sub_4376c0(void);
int4 __cdecl sub_4376c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662130 = _iRam005a8a48 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662130
#undef fRam005a7680
#undef _iRam005a8a48

/* 4376e0 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall sub_437d20(int4 *this, int4 a1);
extern void __thiscall XMemory__dtor(int4 *this);
extern void __thiscall XMemory__XAllocate(int4 *this, int4 a1, uint4 a2);
extern int4 __thiscall sub_43a180(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall sub_434600(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern uint2 __cdecl PaletteSize(void *a1);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define uRam0066560c (*(uint4 *)A(0x66560c))
#define xRam006696c0 (*(uint1 **)A(0x6696c0))
int4 __thiscall sub_4376e0(int4 *this, int4 a1, int4 a2, int4 a3);
#define puStack_e8 (*(uint4 **)(_stk+0))
#define uStack_e0 (*(uint4 *)(_stk+8))
#define uStack_dc (*(uint4 *)(_stk+12))
#define aiStack_d8 (*(int4 (*) [3])(_stk+16))
#define iStack_cc (*(int4 *)(_stk+28))
#define puStack_c8 (*(uint4 **)(_stk+32))
#define xStack_b4 (*(xunknown4 *)(_stk+52))
#define iStack_b0 (*(int4 *)(_stk+56))
#define uStack_8c (*(uint4 *)(_stk+92))
#define puStack_88 (*(uint1 **)(_stk+96))
#define uStack_84 (*(uint4 *)(_stk+100))
#define puStack_80 (*(uint1 **)(_stk+104))
#define puStack_7c (*(uint1 **)(_stk+108))
#define piStack_78 (*(int4 **)(_stk+112))
#define piStack_74 (*(int4 **)(_stk+116))
#define piStack_70 (*(int4 **)(_stk+120))
#define uStack_6c (*(uint4 *)(_stk+124))
#define uStack_68 (*(uint4 *)(_stk+128))
#define iStack_64 (*(int4 *)(_stk+132))
#define uStack_60 (*(uint4 *)(_stk+136))
#define puStack_5c (*(uint1 **)(_stk+140))
#define piStack_58 (*(int4 **)(_stk+144))
#define auStack_54 (*(uint4 (*) [2])(_stk+148))
#define puStack_4c (*(uint1 **)(_stk+156))
#define uStack_46 (*(uint2 *)(_stk+162))
#define uStack_34 (*(uint4 *)(_stk+180))
#define aiStack_2c (*(int4 (*) [8])(_stk+188))
#define xStack_c (*(xunknown4 *)(_stk+220))
#define xStack_8 (*(xunknown4 *)(_stk+224))
#define xStack_4 (*(xunknown4 *)(_stk+228))
int4 __thiscall sub_4376e0(int4 *this, int4 a1, int4 a2, int4 a3)

{
  int4 _rESI;__asm__ volatile("":"=S"(_rESI));
  char _stk[232] __attribute__((aligned(4)));

  char *pcVar1;
  uint1 uVar2;
  uint1 uVar3;
  int2 iVar4;
  xunknown2 xVar5;
  uint1 *puVar6;
  uint4 uVar7;
  uint2 uVar8;
  int4 iVar9;
  int4 extraout_EAX=0;
  char *pcVar10;
  uint4 uVar11;
  uint1 *puVar12;
  uint1 *puVar13;
  int4 iVar14;
  xunknown4 *pxVar15;
  uint4 *puVar16;
  uint4 uVar17;
  int4 extraout_EAX_00=0;
  int4 iVar18;
  char *pcVar19;
  uint4 uVar20;
  int4 *this_00;
  int4 extraout_ECX=0;
  uint2 *puVar21;
  uint2 *puVar22;
  char *pcVar23;
  uint4 *puVar24;
  char *pcVar25;
  int4 *piVar26;
  uint2 *puVar27;
  int4 iVar28;
  int4 *unaff_ESI=(void*)_rESI;
  uint1 *puVar29;
  xunknown4 *pxVar30;
  xunknown2 *pxVar31;
  xunknown2 *pxVar32;
  uint4 uVar33;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  xunknown4 xVar34;






















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar26 = (int4 *)this[1];
  piStack_70 = this;
  XMemory__ctor(aiStack_2c,piVar26);
  xStack_4 = 0;
  iVar9 = XMemory__XLock((int4 *)a1,false,false);
  puVar16 = (uint4 *)(iVar9 + 0xe);
  puVar24 = auStack_54;
  for (iVar18 = 10; iVar18 != 0; iVar18 = iVar18 + -1) {
    *puVar24 = *puVar16;
    puVar16 = puVar16 + 1;
    puVar24 = puVar24 + 1;
  }
  XMemory__XUnlock((int4 *)a1);
  if (8 < uStack_46) {
code_r0x0043774f:
    sub_437d20(this,a1);
code_r0x00437754:
    xStack_4 = 0xffffffff;
    XMemory__dtor(aiStack_2c);
    *unaff_FS_OFFSET = xStack_c;
    return extraout_EAX;
  }
  if (((char)a3 == '\0') && (iVar9 = Get_ShlGlobals(), 8 < *(int4 *)(iVar9 + 0x298))) {
    uStack_84 = uStack_34;
    if ((uStack_34 == 0) || (0xe4 < (int4)uStack_34)) {
      uStack_84 = 0xe4;
    }
    iVar9 = XMemory__XLock((int4 *)a1,false,false);
    iVar18 = 10;
    if (10 < (int4)uStack_84) {
      pcVar19 = (char *)(iVar9 + 0x5f);
      do {
        iVar9 = 0;
        pcVar10 = (char *)A(0x662cd9);
        do {
          if (((pcVar19[1] == pcVar10[1]) && (*pcVar19 == *pcVar10)) && (pcVar19[-1] == pcVar10[-1])
             ) break;
          pcVar10 = pcVar10 + 4;
          iVar9 = iVar9 + 1;
        } while ((int4)pcVar10 < A(0x6630d9));
        if (iVar9 == 0x100) {
          this = piStack_70;
          goto code_r0x0043774f;
        }
        iVar18 = iVar18 + 1;
        pcVar19 = pcVar19 + 4;
      } while (iVar18 < (int4)uStack_84);
    }
  }
  uStack_6c = auStack_54[1];
  uVar11 = auStack_54[1] & 0x80000003;
  if ((int4)uVar11 < 0) {
    uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
  }
  if (uVar11 != 0) {
    uStack_6c = (auStack_54[1] - uVar11) + 4;
  }
  uVar11 = uStack_6c;
  uStack_84 = uStack_6c * (int4)puStack_4c;
  XMemory__XAllocate(aiStack_2c,uStack_84 + 10,0);
  puVar12 = (uint1 *)XMemory__XLock(aiStack_2c,false,false);
  puStack_7c = puVar12;
  iVar9 = XMemory__XLock((int4 *)a1,false,false);
  piVar26 = (int4 *)(iVar9 + 0xe);
  if ((*(int2 *)(iVar9 + 0x1a) == 1) && (*(int2 *)(iVar9 + 0x1c) == 8)) {
    uVar8 = PaletteSize(piVar26);
    puVar29 = puStack_4c;
    piStack_78 = *(int4 **)(iVar9 + 0x12);
    puVar13 = (uint1 *)((uint4)uVar8 + *piVar26 + (int4)piVar26);
    uVar33 = (uint4)piStack_78 & 0x80000003;
    piStack_74 = piStack_78;
    if ((int4)uVar33 < 0) {
      uVar33 = (uVar33 - 1 | 0xfffffffc) + 1;
    }
    if (uVar33 != 0) {
      piStack_74 = (int4 *)((int4)piStack_78 + (4 - uVar33));
    }
    if (uVar33 != 0) {
      piStack_78 = (int4 *)((int4)piStack_78 + (4 - uVar33));
    }
    puVar6 = *(uint1 **)(iVar9 + 0x16);
    if (0 < (int4)puVar6) {
      puStack_80 = puVar13;
      puStack_88 = puVar6;
      do {
        if (0 < (int4)piStack_78) {
          piStack_58 = piStack_78;
          puVar13 = puStack_80;
          do {
            uVar2 = *puVar13;
            uVar11 = (uint4)uVar2;
            if (((uVar2 == 0) || (uVar2 == 0xff)) ||
               ((*(char *)(iVar9 + 0x38 + uVar11 * 4) != *(char *)(uVar11 * 4 + A(0x662cda)) ||
                ((*(char *)(iVar9 + 0x37 + uVar11 * 4) != *(char *)(uVar11 * 4 + A(0x662cd9)) ||
                 (*(char *)(iVar9 + 0x36 + uVar11 * 4) != *(char *)(uVar11 * 4 + A(0x662cd8)))))))) {
              *puVar12 = *(uint1 *)(((int4)(uint4)*(uint1 *)(iVar9 + 0x38 + uVar11 * 4) >> 4 |
                                     (*(uint1 *)(iVar9 + 0x36 + uVar11 * 4) & 0xf0) << 4 |
                                    *(uint1 *)(iVar9 + 0x37 + uVar11 * 4) & 0xf0) +
                                   uRam0066560c);
            }
            else {
              *puVar12 = uVar2;
            }
            puVar13 = puVar13 + 1;
            puVar12 = puVar12 + 1;
            piStack_58 = (int4 *)((int4)piStack_58 - 1);
          } while (piStack_58 != (int4 *)0x0);
          piStack_58 = (int4 *)0x0;
          uVar11 = uStack_6c;
        }
        puStack_80 = puStack_80 + (int4)piStack_74;
        puStack_88 = puStack_88 + -1;
      } while (puStack_88 != (uint1 *)0x0);
    }
    XMemory__XUnlock((int4 *)a1);
    piVar26 = piStack_70;
    uStack_68 = 0;
    iStack_64 = 0;
    puStack_5c = puVar29;
    uStack_60 = auStack_54[1];
    if ((a2 < 0) || (0xff < a2)) {
      iStack_b0 = 0x437c89;
      sub_43a180(piStack_70 + 0x47,auStack_54[1] + 3 & 0xfffffffc,(int4)puVar29,8);
      puVar12 = puStack_7c;
      puVar29 = (uint1 *)piVar26[0x4a];
      for (uVar11 = uStack_84 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(xunknown4 *)puVar29 = *(xunknown4 *)puVar12;
        puVar12 = puVar12 + 4;
        puVar29 = puVar29 + 4;
      }
      for (uVar11 = uStack_84 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *puVar29 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar29 = puVar29 + 1;
      }
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(piVar26[2] + 8))))((int4)(piVar26 + 2));
      XMemory__XUnlock(aiStack_2c);
    }
    else {
      if (a2 == 0xff) {
        a2 = 0xf4;
      }
      else if (a2 == 0) {
        a2 = 0xf5;
      }
      else if (a2 == 8) {
        a2 = 7;
      }
      else if (a2 == 9) {
        a2 = 0xf8;
      }
      uVar2 = *(uint1 *)(a2 + A(0x663388));
      if (uVar11 != auStack_54[1]) {
        puStack_88 = puStack_7c + auStack_54[1];
        uVar33 = uVar11 - auStack_54[1];
        if (puVar29 != (uint1 *)0x0) {
          puStack_80 = puVar29;
          do {
            if (0 < (int4)uVar33) {
              puVar12 = puStack_88;
              for (uVar20 = uVar33 >> 2; uVar20 != 0; uVar20 = uVar20 - 1) {
                *(uint4 *)puVar12 = CONCAT22(CONCAT11(uVar2,uVar2),CONCAT11(uVar2,uVar2));
                puVar12 = puVar12 + 4;
              }
              puStack_88 = puStack_88 + uVar33;
              for (uVar20 = uVar33 & 3; puVar29 = puStack_4c, uVar20 != 0; uVar20 = uVar20 - 1) {
                *puVar12 = uVar2;
                puVar12 = puVar12 + 1;
              }
            }
            puStack_88 = puStack_88 + (uVar11 - uVar33);
            puStack_80 = puStack_80 + -1;
          } while (puStack_80 != (uint1 *)0x0);
        }
      }
      iVar9 = 0;
      puStack_7c[uStack_84 + 2] = uVar2 + 1;
      uVar3 = *puStack_7c;
      puVar12 = puStack_7c;
      while (uVar3 == uVar2) {
        puVar12 = puVar12 + 1;
        iVar9 = iVar9 + 1;
        uVar3 = *puVar12;
      }
      iVar18 = (int4)puVar29 - iVar9 / (int4)uVar11;
      if (iVar9 < (int4)uStack_84) {
        iVar9 = 0;
        puVar12 = puStack_7c + uVar11 * (int4)puVar29 + -1;
        uVar3 = puStack_7c[uVar11 * (int4)puVar29 + -1];
        while (uVar3 == uVar2) {
          puVar29 = puVar12 + -1;
          iVar9 = iVar9 + 1;
          puVar12 = puVar12 + -1;
          uVar3 = *puVar29;
        }
        iStack_64 = iVar9 / (int4)uVar11;
        uVar33 = 0;
        if (0 < (int4)uVar11) {
          do {
            puStack_88 = puStack_7c + uVar33 + ((int4)puStack_4c - iVar18) * uVar11;
            iVar9 = iVar18 - iStack_64;
            puVar12 = puStack_88;
            while( true ) {
              uVar20 = uVar33;
              if (iVar9 == 0) break;
              if (*puVar12 != uVar2) {
                uStack_68 = uVar33;
                uVar20 = uVar11;
                break;
              }
              puVar12 = puVar12 + uVar11;
              iVar9 = iVar9 + -1;
            }
            uVar33 = uVar20 + 1;
          } while ((int4)uVar33 < (int4)uVar11);
        }
        iVar9 = uVar11 - 1;
        if (-1 < iVar9) {
          do {
            puVar12 = puStack_7c + iVar9 + ((int4)puStack_4c - iVar18) * uVar11;
            for (iVar28 = iVar18 - iStack_64; iVar28 != 0; iVar28 = iVar28 + -1) {
              if (*puVar12 != uVar2) {
                uStack_60 = iVar9 + 1;
                iVar9 = -1;
                break;
              }
              puVar12 = puVar12 + uVar11;
            }
            iVar9 = iVar9 + -1;
          } while (-1 < iVar9);
        }
      }
      else {
        iVar18 = 0;
        uStack_68 = 0;
        uStack_60 = 0;
      }
      uVar33 = uStack_60 - uStack_68;
      uVar11 = uVar33 & 0x80000003;
      if ((int4)uVar11 < 0) {
        uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
      }
      uStack_8c = uVar33;
      if (uVar11 != 0) {
        uStack_8c = uVar33 + (4 - uVar11);
      }
      puVar12 = (uint1 *)(iVar18 - iStack_64);
      iStack_b0 = 0x437bd9;
      sub_43a180(piStack_70 + 0x47,uVar33 + 3 & 0xfffffffc,(int4)puVar12,8);
      iVar9 = piVar26[2];
      piVar26 = piVar26 + 2;
      piStack_78 = piVar26;
      iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar9 + 4))))((int4)(piVar26));
      puVar29 = puVar12 + -1;
      if (-1 < (int4)puVar29) {
        puStack_80 = (uint1 *)(iVar18 * uStack_6c);
        iVar18 = (int4)puVar29 * uStack_6c;
        piStack_74 = (int4 *)-uStack_6c;
        puVar29 = (uint1 *)((int4)puVar29 * uStack_8c + iVar9);
        puStack_88 = puVar12;
        do {
          puVar12 = puStack_7c + uStack_68 + (iVar18 - (int4)puStack_80) + uStack_84;
          puVar13 = puVar29;
          for (uVar11 = uStack_8c >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(xunknown4 *)puVar13 = *(xunknown4 *)puVar12;
            puVar12 = puVar12 + 4;
            puVar13 = puVar13 + 4;
          }
          puVar29 = puVar29 + -uStack_8c;
          for (uVar11 = uStack_8c & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *puVar13 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar13 = puVar13 + 1;
          }
          iVar18 = iVar18 + (int4)piStack_74;
          puStack_88 = puStack_88 + -1;
        } while (puStack_88 != (uint1 *)0x0);
        puStack_88 = (uint1 *)0x0;
        piVar26 = piStack_78;
      }
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar26 + 8))))((int4)(piVar26));
      XMemory__XUnlock(aiStack_2c);
    }
    goto code_r0x00437754;
  }
  XMemory__XUnlock((int4 *)a1);
  iStack_b0 = 0x437cd7;
  SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e1f0),0x3ff);
  xRam006696c0 = (uint1 *)0x9;
  iStack_b0 = A(0x63ac58);
  xStack_b4 = 0x437cfa;
  AffinityDescriptor__dtor(this_00);
  puStack_88 = xRam006696c0;
  CxxThrowException((int4)&puStack_88,A(0x5d7a48));
  xVar34 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = aiStack_d8 + 0xb;
  iVar14 = XMemory__XLock(unaff_ESI,false,false);
  iVar9 = *(int4 *)(iVar14 + 0x12);
  iVar18 = *(int4 *)(iVar14 + 0x16);
  XMemory__ctor(&iStack_cc,(int4 *)0x0);
  iVar28 = *(int4 *)(iVar14 + 0x12);
  uVar11 = *(uint4 *)(iVar14 + 0x16);
  sub_43a180((int4 *)(extraout_ECX + 0x11c),iVar9,iVar18,(uint4)*(uint2 *)(iVar14 + 0x1c));
  iVar9 = (uint4)*(uint2 *)(iVar14 + 0x1c) * iVar28;
  uVar33 = ((int4)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3) + 3U & 0xfffffffc;
  if (*(int4 *)(extraout_ECX + 0xc) == 1) {
    piVar26 = *(int4 **)(extraout_ECX + 0x148);
    uStack_dc = 0;
    iVar9 = sub_434600(piVar26,(int4)&uStack_dc,(int4)aiStack_d8);
    if ((char)iVar9 == '\0') goto code_r0x00437df2;
    iVar9 = **(int4 **)(*(int4 *)(*(int4 *)(extraout_ECX + 0x148) + 0x84) + aiStack_d8[0] * 4);
  }
  else if (*(int4 *)(extraout_ECX + 0xc) == 2) {
    iVar9 = *(int4 *)(extraout_ECX + 0x124);
  }
  else {
code_r0x00437df2:
    iVar9 = 0;
  }
  uVar20 = ((uint4)(iVar9 * iVar28) >> 3) + 3 & 0xfffffffc;
  if (*(int4 *)(extraout_ECX + 0xc) == 1) {
    piVar26 = *(int4 **)(extraout_ECX + 0x148);
    aiStack_d8[1] = 0;
    iVar9 = sub_434600(piVar26,(int4)(aiStack_d8 + 1),(int4)(aiStack_d8 + 2));
    if ((char)iVar9 != '\0') {
      iVar9 = **(int4 **)(*(int4 *)(*(int4 *)(extraout_ECX + 0x148) + 0x84) + aiStack_d8[2] * 4);
      goto code_r0x00437e54;
    }
  }
  else if (*(int4 *)(extraout_ECX + 0xc) == 2) {
    iVar9 = *(int4 *)(extraout_ECX + 0x124);
code_r0x00437e54:
    if (iVar9 == 8) {
      puVar27 = (uint2 *)(unaff_ESI[1] + 0x36);
      puStack_e8 = (uint4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(extraout_ECX + 8) + 4))))((int4)(extraout_ECX + 8));
      iVar4 = *(int2 *)(iVar14 + 0x1c);
      if (iVar4 == 0x10) {
        if (0 < (int4)uVar11) {
          uVar17 = 0;
          do {
            iVar9 = iVar28;
            puVar22 = puVar27;
            puVar16 = puStack_e8;
            if (0 < iVar28) {
              do {
                uVar7 = uRam0066560c;
                uVar8 = *puVar22;
                puVar22 = puVar22 + 1;
                iVar9 = iVar9 + -1;
                *(xunknown1 *)puVar16 =
                     *(xunknown1 *)
                      (uRam0066560c +
                      ((int4)((int2)((uint2)(CONCAT22((int2)(uVar17 >> 0x10),uVar8) >> 9) & 0x3c |
                                    uVar8 & 0x3c0) >> 2) | (uVar8 & 0x1e) << 7));
                uVar17 = uVar7;
                puVar16 = (uint4 *)((int4)puVar16 + 1);
              } while (iVar9 != 0);
            }
            puVar27 = (uint2 *)((int4)puVar27 + uVar33);
            puStack_e8 = (uint4 *)((int4)puStack_e8 + uVar20);
            uVar11 = uVar11 - 1;
            uVar17 = uVar20;
          } while (uVar11 != 0);
        }
      }
      else if (iVar4 == 0x18) {
        if (0 < (int4)uVar11) {
          do {
            puVar22 = puVar27;
            puVar16 = puStack_e8;
            iVar9 = iVar28;
            if (0 < iVar28) {
              do {
                uVar8 = *puVar22;
                puVar12 = (uint1 *)((int4)puVar22 + 1);
                puVar21 = puVar22 + 1;
                puVar22 = (uint2 *)((int4)puVar22 + 3);
                iVar9 = iVar9 + -1;
                *(xunknown1 *)puVar16 =
                     *(xunknown1 *)
                      (uRam0066560c +
                      (((uint1)uVar8 & 0xf0) << 4 | *puVar12 & 0xf0 |
                      (uint4)(uint1)((uint1)*puVar21 >> 4)));
                puVar16 = (uint4 *)((int4)puVar16 + 1);
              } while (iVar9 != 0);
            }
            puVar27 = (uint2 *)((int4)puVar27 + uVar33);
            puStack_e8 = (uint4 *)((int4)puStack_e8 + uVar20);
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      else if ((iVar4 == 0x20) && (0 < (int4)uVar11)) {
        do {
          puVar22 = puVar27;
          puVar16 = puStack_e8;
          iVar9 = iVar28;
          if (0 < iVar28) {
            do {
              uVar8 = *puVar22;
              puVar12 = (uint1 *)((int4)puVar22 + 1);
              puVar21 = puVar22 + 1;
              puVar22 = puVar22 + 2;
              iVar9 = iVar9 + -1;
              *(xunknown1 *)puVar16 =
                   *(xunknown1 *)
                    (uRam0066560c +
                    (((uint1)uVar8 & 0xf0) << 4 | *puVar12 & 0xf0 |
                    (uint4)(uint1)((uint1)*puVar21 >> 4)));
              puVar16 = (uint4 *)((int4)puVar16 + 1);
            } while (iVar9 != 0);
          }
          puVar27 = (uint2 *)((int4)puVar27 + uVar33);
          puStack_e8 = (uint4 *)((int4)puStack_e8 + uVar20);
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      goto code_r0x00438403;
    }
  }
  iVar9 = Get_ShlGlobals();
  if (*(uint4 *)(iVar9 + 0x298) == (uint4)*(uint2 *)(iVar14 + 0x1c)) {
    uStack_dc = uVar33 * uVar11;
    iVar9 = *(int4 *)(extraout_ECX + 8);
    piVar26 = (int4 *)(extraout_ECX + 8);
    iVar18 = unaff_ESI[1];
    pxVar15 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar9 + 4))))((int4)(piVar26));
    pxVar30 = (xunknown4 *)(iVar18 + 0x36);
    for (uVar33 = uStack_dc >> 2; uVar33 != 0; uVar33 = uVar33 - 1) {
      *pxVar15 = *pxVar30;
      pxVar30 = pxVar30 + 1;
      pxVar15 = pxVar15 + 1;
    }
    for (uVar33 = uStack_dc & 3; uVar33 != 0; uVar33 = uVar33 - 1) {
      *(xunknown1 *)pxVar15 = *(xunknown1 *)pxVar30;
      pxVar30 = (xunknown4 *)((int4)pxVar30 + 1);
      pxVar15 = (xunknown4 *)((int4)pxVar15 + 1);
    }
    if (*(int2 *)(iVar14 + 0x1c) == 0x10) {
      uVar33 = iVar28 * 2 + 3;
      iVar9 = ((int4)((uVar33 & 0xfffffffc) - ((int4)uVar33 >> 0x1f)) >> 1) * uVar11;
      puVar27 = (uint2 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar26 + 4))))((int4)(piVar26));
      if (0 < iVar9) {
        do {
          *puVar27 = *puVar27 & 0x7fff;
          puVar27 = puVar27 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    else if (*(int2 *)(iVar14 + 0x1c) == 0x20) {
      iVar28 = iVar28 * uVar11;
      puVar16 = (uint4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar26 + 4))))((int4)(piVar26));
      if (0 < iVar28) {
        do {
          iVar28 = iVar28 + -1;
          *puVar16 = *puVar16 & 0xffffff;
          puVar16 = puVar16 + 1;
        } while (iVar28 != 0);
      }
    }
    goto code_r0x00438403;
  }
  uVar20 = ((int4)(iVar28 * 0x18 + (iVar28 * 0x18 >> 0x1f & 7U)) >> 3) + 3U & 0xfffffffc;
  uStack_dc = uVar20 * uVar11;
  XMemory__XAllocate(&iStack_cc,uStack_dc,0);
  pcVar19 = (char *)XMemory__XLock(&iStack_cc,false,false);
  switch(*(xunknown2 *)(iVar14 + 0x1c)) {
  case 8:
    iVar9 = *(int4 *)(iVar14 + 0x2e);
    if (iVar9 == 0) {
      iVar9 = 0x100;
    }
    iVar18 = unaff_ESI[1];
    puVar12 = (uint1 *)(iVar18 + 0x36 + iVar9 * 4);
    if (0 < (int4)uVar11) {
      uStack_e0 = uVar11;
      do {
        pcVar10 = pcVar19;
        puVar29 = puVar12;
        iVar9 = iVar28;
        if (0 < iVar28) {
          do {
            *pcVar10 = *(char *)(iVar18 + 0x36 + (uint4)*puVar29 * 4);
            pcVar10[1] = *(char *)(iVar18 + 0x37 + (uint4)*puVar29 * 4);
            uVar2 = *puVar29;
            puVar29 = puVar29 + 1;
            iVar9 = iVar9 + -1;
            pcVar10[2] = *(char *)(iVar18 + 0x38 + (uint4)uVar2 * 4);
            pcVar10 = pcVar10 + 3;
          } while (iVar9 != 0);
        }
        pcVar19 = pcVar19 + uVar20;
        puVar12 = puVar12 + uVar33;
        uStack_e0 = uStack_e0 - 1;
      } while (uStack_e0 != 0);
    }
    break;
  case 0x10:
    pxVar32 = (xunknown2 *)(unaff_ESI[1] + 0x36);
    if (0 < (int4)uVar11) {
      uStack_e0 = uVar11;
      do {
        pcVar10 = pcVar19;
        iVar9 = iVar28;
        pxVar31 = pxVar32;
        if (0 < iVar28) {
          do {
            xVar5 = *pxVar31;
            iVar18 = CONCAT22((int2)((uint4)unaff_ESI >> 0x10),xVar5);
            pxVar31 = pxVar31 + 1;
            *pcVar10 = (char)xVar5 << 3;
            pcVar10[1] = (uint1)(iVar18 >> 2) & 0xf8;
            unaff_ESI = (int4 *)(CONCAT31((unkint3)(iVar18 >> 0xf),(char)(iVar18 >> 7)) & 0xfffffff8
                                );
            pcVar10[2] = (char)unaff_ESI;
            pcVar10 = pcVar10 + 3;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        pxVar32 = (xunknown2 *)((int4)pxVar32 + uVar33);
        pcVar19 = pcVar19 + uVar20;
        uStack_e0 = uStack_e0 - 1;
      } while (uStack_e0 != 0);
    }
    break;
  case 0x18:
    pcVar10 = (char *)(unaff_ESI[1] + 0x36);
    for (uVar33 = uStack_dc >> 2; uVar33 != 0; uVar33 = uVar33 - 1) {
      *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar19 = pcVar19 + 4;
    }
    for (uVar33 = uStack_dc & 3; uVar33 != 0; uVar33 = uVar33 - 1) {
      *pcVar19 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar19 = pcVar19 + 1;
    }
    break;
  case 0x20:
    pcVar10 = (char *)(unaff_ESI[1] + 0x36);
    if (0 < (int4)uVar11) {
      uVar17 = uVar11;
      do {
        pcVar23 = pcVar19;
        pcVar25 = pcVar10;
        iVar9 = iVar28;
        if (0 < iVar28) {
          do {
            *pcVar23 = *pcVar25;
            pcVar23[1] = pcVar25[1];
            pcVar1 = pcVar25 + 2;
            pcVar25 = pcVar25 + 4;
            pcVar23[2] = *pcVar1;
            pcVar23 = pcVar23 + 3;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        pcVar10 = pcVar10 + uVar33;
        pcVar19 = pcVar19 + uVar20;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
  }
  puStack_e8 = (uint4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(extraout_ECX + 8) + 4))))((int4)(extraout_ECX + 8));
  if (*(int4 *)(extraout_ECX + 0xc) == 1) {
    iVar9 = *(int4 *)(extraout_ECX + 0x148);
    uVar17 = 1;
    uVar33 = *(uint4 *)(iVar9 + 0x88);
    if (1 < uVar33) {
      piVar26 = *(int4 **)(iVar9 + 0x84);
      do {
        piVar26 = piVar26 + 1;
        if (*(int4 *)(*piVar26 + 0x14) != 0) break;
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar33);
    }
    iVar18 = *(int4 *)(*(int4 *)(iVar9 + 0x84) + -4 + uVar17 * 4);
    if ((uVar17 == uVar33) && (*(int4 *)(iVar18 + 0x1c) + *(int4 *)(iVar18 + 0x14) == 0))
    goto code_r0x004382f2;
    iVar9 = **(int4 **)(*(int4 *)(iVar9 + 0x84) + -4 + uVar17 * 4);
  }
  else if (*(int4 *)(extraout_ECX + 0xc) == 2) {
    iVar9 = *(int4 *)(extraout_ECX + 0x124);
  }
  else {
code_r0x004382f2:
    iVar9 = 0;
  }
  uVar33 = ((uint4)(iVar9 * iVar28) >> 3) + 3 & 0xfffffffc;
  iVar9 = Get_ShlGlobals();
  iVar9 = *(int4 *)(iVar9 + 0x298);
  if (iVar9 == 0x10) {
    if (0 < (int4)uVar11) {
      uStack_dc = uVar11;
      do {
        if (0 < iVar28) {
          puVar16 = puStack_e8;
          puVar24 = puStack_c8;
          iVar9 = iVar28;
          do {
            uVar11 = *puVar24 & 0xffffff;
            puVar24 = (uint4 *)((int4)puVar24 + 3);
            iVar9 = iVar9 + -1;
            *(uint2 *)puVar16 =
                 ((uint2)((int4)uVar11 >> 6) & 0x3e0) + ((uint2)((int4)uVar11 >> 3) & 0x1f) +
                 ((uint2)((int4)uVar11 >> 9) & 0x7c00);
            puVar16 = (uint4 *)((int4)puVar16 + 2);
          } while (iVar9 != 0);
        }
        puStack_c8 = (uint4 *)((int4)puStack_c8 + uVar20);
        puStack_e8 = (uint4 *)((int4)puStack_e8 + uVar33);
        uStack_dc = uStack_dc - 1;
      } while (uStack_dc != 0);
    }
  }
  else if (iVar9 == 0x18) {
    puVar16 = puStack_c8;
    puVar24 = puStack_e8;
    for (uVar11 = uStack_dc >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *puVar24 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar24 = puVar24 + 1;
    }
    for (uVar11 = uStack_dc & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(char *)puVar24 = (char)*puVar16;
      puVar16 = (uint4 *)((int4)puVar16 + 1);
      puVar24 = (uint4 *)((int4)puVar24 + 1);
    }
  }
  else if ((iVar9 == 0x20) && (0 < (int4)uVar11)) {
    do {
      if (0 < iVar28) {
        puVar16 = puStack_e8;
        puVar24 = puStack_c8;
        iVar9 = iVar28;
        do {
          *(char *)puVar16 = (char)*puVar24;
          *(xunknown1 *)((int4)puVar16 + 1) = *(xunknown1 *)((int4)puVar24 + 1);
          *(xunknown1 *)((int4)puVar16 + 2) = *(xunknown1 *)((int4)puVar24 + 2);
          puVar24 = (uint4 *)((int4)puVar24 + 3);
          *(xunknown1 *)((int4)puVar16 + 3) = 0;
          puVar16 = puVar16 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      puStack_c8 = (uint4 *)((int4)puStack_c8 + uVar20);
      puStack_e8 = (uint4 *)((int4)puStack_e8 + uVar33);
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
code_r0x00438403:
  XMemory__dtor(&iStack_cc);
  *unaff_FS_OFFSET = xVar34;
  return extraout_EAX_00;
}
#undef uRam0066560c
#undef xRam006696c0
#undef puStack_e8
#undef uStack_e0
#undef uStack_dc
#undef aiStack_d8
#undef iStack_cc
#undef puStack_c8
#undef xStack_b4
#undef iStack_b0
#undef uStack_8c
#undef puStack_88
#undef uStack_84
#undef puStack_80
#undef puStack_7c
#undef piStack_78
#undef piStack_74
#undef piStack_70
#undef uStack_6c
#undef uStack_68
#undef iStack_64
#undef uStack_60
#undef puStack_5c
#undef piStack_58
#undef auStack_54
#undef puStack_4c
#undef uStack_46
#undef uStack_34
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 437d20 */
extern int4 __thiscall sub_434600(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_43a180(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __thiscall XMemory__XAllocate(int4 *this, int4 a1, uint4 a2);
extern void __thiscall XMemory__dtor(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl Get_ShlGlobals(void);
#define uRam0066560c (*(uint4 *)A(0x66560c))
int4 __thiscall sub_437d20(int4 *this, int4 a1);
#define piStack_48 (*(int2 **)(_stk+0))
#define uStack_40 (*(uint4 *)(_stk+8))
#define uStack_3c (*(uint4 *)(_stk+12))
#define aiStack_38 (*(int4 (*) [3])(_stk+16))
#define iStack_2c (*(int4 *)(_stk+28))
#define pxStack_28 (*(xunknown4 **)(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+60))
#define xStack_8 (*(xunknown4 *)(_stk+64))
#define xStack_4 (*(xunknown4 *)(_stk+68))
int4 __thiscall sub_437d20(int4 *this, int4 a1)

{
  char _stk[72] __attribute__((aligned(4)));

  char *pcVar1;
  uint1 uVar2;
  uint2 uVar3;
  int2 iVar4;
  xunknown2 xVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  uint4 *puVar9;
  char *pcVar10;
  uint4 uVar11;
  int2 *piVar12;
  int4 extraout_EAX=0;
  uint2 *puVar13;
  uint2 *puVar14;
  uint4 uVar15;
  int4 iVar16;
  char *pcVar17;
  int4 *piVar18;
  xunknown1 *pxVar19;
  uint1 *puVar20;
  char *pcVar21;
  uint2 *puVar22;
  uint4 uVar23;
  uint4 uVar24;
  char *pcVar25;
  int4 iVar26;
  xunknown2 *pxVar27;
  xunknown4 *pxVar28;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = XMemory__XLock((int4 *)a1,false,false);
  iVar7 = *(int4 *)(iVar6 + 0x12);
  iVar16 = *(int4 *)(iVar6 + 0x16);
  XMemory__ctor(&iStack_2c,(int4 *)0x0);
  iVar26 = *(int4 *)(iVar6 + 0x12);
  uVar24 = *(uint4 *)(iVar6 + 0x16);
  uVar3 = *(uint2 *)(iVar6 + 0x1c);
  xStack_4 = 0;
  sub_43a180(this + 0x47,iVar7,iVar16,(uint4)uVar3);
  iVar7 = (uint4)*(uint2 *)(iVar6 + 0x1c) * iVar26;
  uVar15 = ((int4)(iVar7 + (iVar7 >> 0x1f & 7U)) >> 3) + 3U & 0xfffffffc;
  if (this[3] == 1) {
    piVar18 = (int4 *)this[0x52];
    uStack_3c = 0;
    iVar7 = sub_434600(piVar18,(int4)&uStack_3c,(int4)aiStack_38);
    if ((char)iVar7 == '\0') goto code_r0x00437df2;
    iVar7 = **(int4 **)(*(int4 *)(this[0x52] + 0x84) + aiStack_38[0] * 4);
  }
  else if (this[3] == 2) {
    iVar7 = this[0x49];
  }
  else {
code_r0x00437df2:
    iVar7 = 0;
  }
  uVar23 = ((uint4)(iVar7 * iVar26) >> 3) + 3 & 0xfffffffc;
  if (this[3] == 1) {
    piVar18 = (int4 *)this[0x52];
    aiStack_38[1] = 0;
    iVar7 = sub_434600(piVar18,(int4)(aiStack_38 + 1),(int4)(aiStack_38 + 2));
    if ((char)iVar7 != '\0') {
      iVar7 = **(int4 **)(*(int4 *)(this[0x52] + 0x84) + aiStack_38[2] * 4);
      goto code_r0x00437e54;
    }
  }
  else if (this[3] == 2) {
    iVar7 = this[0x49];
code_r0x00437e54:
    if (iVar7 == 8) {
      puVar22 = (uint2 *)(*(int4 *)(a1 + 4) + 0x36);
      piStack_48 = (int2 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[2] + 4))))((int4)(this + 2));
      iVar4 = *(int2 *)(iVar6 + 0x1c);
      if (iVar4 == 0x10) {
        if (0 < (int4)uVar24) {
          uVar11 = 0;
          a1 = uVar24;
          do {
            iVar7 = iVar26;
            puVar14 = puVar22;
            piVar12 = piStack_48;
            if (0 < iVar26) {
              do {
                uVar24 = uRam0066560c;
                uVar3 = *puVar14;
                puVar14 = puVar14 + 1;
                iVar7 = iVar7 + -1;
                *(xunknown1 *)piVar12 =
                     *(xunknown1 *)
                      (uRam0066560c +
                      ((int4)((int2)((uint2)(CONCAT22((int2)(uVar11 >> 0x10),uVar3) >> 9) & 0x3c |
                                    uVar3 & 0x3c0) >> 2) | (uVar3 & 0x1e) << 7));
                uVar11 = uVar24;
                piVar12 = (int2 *)((int4)piVar12 + 1);
              } while (iVar7 != 0);
            }
            puVar22 = (uint2 *)((int4)puVar22 + uVar15);
            piStack_48 = (int2 *)((int4)piStack_48 + uVar23);
            a1 = a1 + -1;
            uVar11 = uVar23;
          } while (a1 != 0);
        }
      }
      else if (iVar4 == 0x18) {
        if (0 < (int4)uVar24) {
          do {
            puVar14 = puVar22;
            piVar12 = piStack_48;
            iVar7 = iVar26;
            if (0 < iVar26) {
              do {
                uVar3 = *puVar14;
                puVar20 = (uint1 *)((int4)puVar14 + 1);
                puVar13 = puVar14 + 1;
                puVar14 = (uint2 *)((int4)puVar14 + 3);
                iVar7 = iVar7 + -1;
                *(xunknown1 *)piVar12 =
                     *(xunknown1 *)
                      (uRam0066560c +
                      (((uint1)uVar3 & 0xf0) << 4 | *puVar20 & 0xf0 |
                      (uint4)(uint1)((uint1)*puVar13 >> 4)));
                piVar12 = (int2 *)((int4)piVar12 + 1);
              } while (iVar7 != 0);
            }
            puVar22 = (uint2 *)((int4)puVar22 + uVar15);
            piStack_48 = (int2 *)((int4)piStack_48 + uVar23);
            uVar24 = uVar24 - 1;
          } while (uVar24 != 0);
        }
      }
      else if ((iVar4 == 0x20) && (0 < (int4)uVar24)) {
        do {
          puVar14 = puVar22;
          piVar12 = piStack_48;
          iVar7 = iVar26;
          if (0 < iVar26) {
            do {
              uVar3 = *puVar14;
              puVar20 = (uint1 *)((int4)puVar14 + 1);
              puVar13 = puVar14 + 1;
              puVar14 = puVar14 + 2;
              iVar7 = iVar7 + -1;
              *(xunknown1 *)piVar12 =
                   *(xunknown1 *)
                    (uRam0066560c +
                    (((uint1)uVar3 & 0xf0) << 4 | *puVar20 & 0xf0 |
                    (uint4)(uint1)((uint1)*puVar13 >> 4)));
              piVar12 = (int2 *)((int4)piVar12 + 1);
            } while (iVar7 != 0);
          }
          puVar22 = (uint2 *)((int4)puVar22 + uVar15);
          piStack_48 = (int2 *)((int4)piStack_48 + uVar23);
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
      goto code_r0x00438403;
    }
  }
  iVar7 = Get_ShlGlobals();
  if (*(uint4 *)(iVar7 + 0x298) == (uint4)*(uint2 *)(iVar6 + 0x1c)) {
    uStack_3c = uVar15 * uVar24;
    iVar7 = this[2];
    this = this + 2;
    iVar16 = *(int4 *)(a1 + 4);
    pxVar8 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 4))))((int4)(this));
    pxVar28 = (xunknown4 *)(iVar16 + 0x36);
    for (uVar15 = uStack_3c >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
      *pxVar8 = *pxVar28;
      pxVar28 = pxVar28 + 1;
      pxVar8 = pxVar8 + 1;
    }
    for (uVar15 = uStack_3c & 3; uVar15 != 0; uVar15 = uVar15 - 1) {
      *(xunknown1 *)pxVar8 = *(xunknown1 *)pxVar28;
      pxVar28 = (xunknown4 *)((int4)pxVar28 + 1);
      pxVar8 = (xunknown4 *)((int4)pxVar8 + 1);
    }
    if (*(int2 *)(iVar6 + 0x1c) == 0x10) {
      uVar15 = iVar26 * 2 + 3;
      iVar7 = ((int4)((uVar15 & 0xfffffffc) - ((int4)uVar15 >> 0x1f)) >> 1) * uVar24;
      puVar22 = (uint2 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
      if (0 < iVar7) {
        do {
          *puVar22 = *puVar22 & 0x7fff;
          puVar22 = puVar22 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    else if (*(int2 *)(iVar6 + 0x1c) == 0x20) {
      iVar26 = iVar26 * uVar24;
      puVar9 = (uint4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
      if (0 < iVar26) {
        do {
          iVar26 = iVar26 + -1;
          *puVar9 = *puVar9 & 0xffffff;
          puVar9 = puVar9 + 1;
        } while (iVar26 != 0);
      }
    }
    goto code_r0x00438403;
  }
  uVar23 = ((int4)(iVar26 * 0x18 + (iVar26 * 0x18 >> 0x1f & 7U)) >> 3) + 3U & 0xfffffffc;
  uStack_3c = uVar23 * uVar24;
  XMemory__XAllocate(&iStack_2c,uStack_3c,0);
  pcVar10 = (char *)XMemory__XLock(&iStack_2c,false,false);
  switch(*(xunknown2 *)(iVar6 + 0x1c)) {
  case 8:
    iVar7 = *(int4 *)(iVar6 + 0x2e);
    if (iVar7 == 0) {
      iVar7 = 0x100;
    }
    iVar16 = *(int4 *)(a1 + 4);
    a1 = iVar16 + 0x36 + iVar7 * 4;
    if (0 < (int4)uVar24) {
      uStack_40 = uVar24;
      do {
        pcVar25 = pcVar10;
        puVar20 = (uint1 *)a1;
        iVar7 = iVar26;
        if (0 < iVar26) {
          do {
            *pcVar25 = *(char *)(iVar16 + 0x36 + (uint4)*puVar20 * 4);
            pcVar25[1] = *(char *)(iVar16 + 0x37 + (uint4)*puVar20 * 4);
            uVar2 = *puVar20;
            puVar20 = puVar20 + 1;
            iVar7 = iVar7 + -1;
            pcVar25[2] = *(char *)(iVar16 + 0x38 + (uint4)uVar2 * 4);
            pcVar25 = pcVar25 + 3;
          } while (iVar7 != 0);
        }
        pcVar10 = pcVar10 + uVar23;
        a1 = a1 + uVar15;
        uStack_40 = uStack_40 - 1;
      } while (uStack_40 != 0);
    }
    break;
  case 0x10:
    if (0 < (int4)uVar24) {
      uVar11 = a1;
      a1 = *(int4 *)(a1 + 4) + 0x36;
      uStack_40 = uVar24;
      do {
        pcVar25 = pcVar10;
        iVar7 = iVar26;
        pxVar27 = (xunknown2 *)a1;
        if (0 < iVar26) {
          do {
            xVar5 = *pxVar27;
            iVar16 = CONCAT22((int2)(uVar11 >> 0x10),xVar5);
            pxVar27 = pxVar27 + 1;
            *pcVar25 = (char)xVar5 << 3;
            pcVar25[1] = (uint1)(iVar16 >> 2) & 0xf8;
            uVar11 = CONCAT31((unkint3)(iVar16 >> 0xf),(char)(iVar16 >> 7)) & 0xfffffff8;
            pcVar25[2] = (char)uVar11;
            pcVar25 = pcVar25 + 3;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        a1 = a1 + uVar15;
        pcVar10 = pcVar10 + uVar23;
        uStack_40 = uStack_40 - 1;
      } while (uStack_40 != 0);
    }
    break;
  case 0x18:
    pcVar25 = (char *)(*(int4 *)(a1 + 4) + 0x36);
    for (uVar15 = uStack_3c >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
      *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar25;
      pcVar25 = pcVar25 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar15 = uStack_3c & 3; uVar15 != 0; uVar15 = uVar15 - 1) {
      *pcVar10 = *pcVar25;
      pcVar25 = pcVar25 + 1;
      pcVar10 = pcVar10 + 1;
    }
    break;
  case 0x20:
    pcVar25 = (char *)(*(int4 *)(a1 + 4) + 0x36);
    if (0 < (int4)uVar24) {
      a1 = uVar24;
      do {
        pcVar17 = pcVar10;
        pcVar21 = pcVar25;
        iVar7 = iVar26;
        if (0 < iVar26) {
          do {
            *pcVar17 = *pcVar21;
            pcVar17[1] = pcVar21[1];
            pcVar1 = pcVar21 + 2;
            pcVar21 = pcVar21 + 4;
            pcVar17[2] = *pcVar1;
            pcVar17 = pcVar17 + 3;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        pcVar25 = pcVar25 + uVar15;
        pcVar10 = pcVar10 + uVar23;
        a1 = a1 + -1;
      } while (a1 != 0);
    }
  }
  a1 = (int4)pxStack_28;
  piStack_48 = (int2 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[2] + 4))))((int4)(this + 2));
  if (this[3] == 1) {
    iVar7 = this[0x52];
    uVar11 = 1;
    uVar15 = *(uint4 *)(iVar7 + 0x88);
    if (1 < uVar15) {
      piVar18 = *(int4 **)(iVar7 + 0x84);
      do {
        piVar18 = piVar18 + 1;
        if (*(int4 *)(*piVar18 + 0x14) != 0) break;
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar15);
    }
    iVar16 = *(int4 *)(*(int4 *)(iVar7 + 0x84) + -4 + uVar11 * 4);
    if ((uVar11 == uVar15) && (*(int4 *)(iVar16 + 0x1c) + *(int4 *)(iVar16 + 0x14) == 0))
    goto code_r0x004382f2;
    iVar7 = **(int4 **)(*(int4 *)(iVar7 + 0x84) + -4 + uVar11 * 4);
  }
  else if (this[3] == 2) {
    iVar7 = this[0x49];
  }
  else {
code_r0x004382f2:
    iVar7 = 0;
  }
  uVar15 = ((uint4)(iVar7 * iVar26) >> 3) + 3 & 0xfffffffc;
  iVar7 = Get_ShlGlobals();
  iVar7 = *(int4 *)(iVar7 + 0x298);
  if (iVar7 == 0x10) {
    if (0 < (int4)uVar24) {
      uStack_3c = uVar24;
      do {
        if (0 < iVar26) {
          piVar12 = piStack_48;
          puVar9 = (uint4 *)a1;
          iVar7 = iVar26;
          do {
            uVar24 = *puVar9 & 0xffffff;
            puVar9 = (uint4 *)((int4)puVar9 + 3);
            iVar7 = iVar7 + -1;
            *piVar12 = ((uint2)((int4)uVar24 >> 6) & 0x3e0) + ((uint2)((int4)uVar24 >> 3) & 0x1f) +
                       ((uint2)((int4)uVar24 >> 9) & 0x7c00);
            piVar12 = piVar12 + 1;
          } while (iVar7 != 0);
        }
        a1 = a1 + uVar23;
        piStack_48 = (int2 *)((int4)piStack_48 + uVar15);
        uStack_3c = uStack_3c - 1;
      } while (uStack_3c != 0);
    }
  }
  else if (iVar7 == 0x18) {
    pxVar28 = pxStack_28;
    piVar12 = piStack_48;
    for (uVar24 = uStack_3c >> 2; uVar24 != 0; uVar24 = uVar24 - 1) {
      *(xunknown4 *)piVar12 = *pxVar28;
      pxVar28 = pxVar28 + 1;
      piVar12 = piVar12 + 2;
    }
    for (uVar24 = uStack_3c & 3; uVar24 != 0; uVar24 = uVar24 - 1) {
      *(xunknown1 *)piVar12 = *(xunknown1 *)pxVar28;
      pxVar28 = (xunknown4 *)((int4)pxVar28 + 1);
      piVar12 = (int2 *)((int4)piVar12 + 1);
    }
  }
  else if ((iVar7 == 0x20) && (0 < (int4)uVar24)) {
    do {
      if (0 < iVar26) {
        piVar12 = piStack_48;
        pxVar19 = (xunknown1 *)a1;
        iVar7 = iVar26;
        do {
          *(xunknown1 *)piVar12 = *pxVar19;
          *(xunknown1 *)((int4)piVar12 + 1) = pxVar19[1];
          *(xunknown1 *)(piVar12 + 1) = pxVar19[2];
          pxVar19 = pxVar19 + 3;
          *(xunknown1 *)((int4)piVar12 + 3) = 0;
          piVar12 = piVar12 + 2;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      a1 = a1 + uVar23;
      piStack_48 = (int2 *)((int4)piStack_48 + uVar15);
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
  }
code_r0x00438403:
  xStack_4 = 0xffffffff;
  XMemory__dtor(&iStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef uRam0066560c
#undef piStack_48
#undef uStack_40
#undef uStack_3c
#undef aiStack_38
#undef iStack_2c
#undef pxStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
