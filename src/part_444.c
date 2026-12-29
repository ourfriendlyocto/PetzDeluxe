#include "petz.h"

/* 444160 */
extern int4 __cdecl sub_4501f0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_444160(int4 a1, int4 a2);
#define uStack_100 (*(uint4 *)(_stk+0))
#define piStack_fc (*(int4 **)(_stk+4))
#define iStack_f0 (*(int4 *)(_stk+16))
#define piStack_e8 (*(int2 **)(_stk+24))
#define iStack_e0 (*(int4 *)(_stk+32))
#define iStack_dc (*(int4 *)(_stk+36))
#define iStack_d8 (*(int4 *)(_stk+40))
#define iStack_d4 (*(int4 *)(_stk+44))
#define uStack_d0 (*(uint4 *)(_stk+48))
#define iStack_cc (*(int4 *)(_stk+52))
#define iStack_c8 (*(int4 *)(_stk+56))
#define piStack_c4 (*(int2 **)(_stk+60))
#define iStack_c0 (*(int4 *)(_stk+64))
#define piStack_bc (*(int2 **)(_stk+68))
#define iStack_b8 (*(int4 *)(_stk+72))
#define iStack_b4 (*(int4 *)(_stk+76))
#define piStack_b0 (*(int4 **)(_stk+80))
#define iStack_a8 (*(int4 *)(_stk+88))
#define axStack_80 (*(xunknown1 (*) [2])(_stk+128))
#define iStack_7e (*(int2 *)(_stk+130))
#define iStack_7c (*(int2 *)(_stk+132))
#define iStack_70 (*(int2 *)(_stk+144))
#define iStack_6e (*(int2 *)(_stk+146))
#define iStack_60 (*(int2 *)(_stk+160))
int4 __cdecl sub_444160(int4 a1, int4 a2)

{
  char _stk[256] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  uint2 *puVar3;
  code *pcVar4;
  bool bVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  uint4 uVar12;
  uint4 uVar13;
  uint4 uVar14;
  uint4 uVar15;
  uint4 uVar16;
  uint4 uVar17;
  uint4 uVar18;
  int4 iVar19;
  int4 iVar20;
  int4 iVar21;
  uint4 uVar22;
























  
  iVar1 = *(int4 *)(a1 + 0x11c);
  iVar8 = *(int4 *)(a1 + 0x7c);
  iVar11 = *(int4 *)(a1 + 0x84);
  iVar2 = *(int4 *)(a1 + 0x188);
  if (iVar8 <= iVar11) {
    do {
      if ((*(char *)((int4)*(xunknown4 **)(a1 + 400) + 0x11) != '\0') ||
         ((iVar8 == iVar11 &&
          ((uint4)(*(int4 *)(a1 + 0x16c) == 0) + *(int4 *)(a1 + 0x88) < *(uint4 *)(a1 + 0x80)))))
      break;
      iVar8 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)(a1 + 400))))((int4)(a1));
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = *(int4 *)(a1 + 0x7c);
      iVar11 = *(int4 *)(a1 + 0x84);
    } while (iVar8 <= iVar11);
  }
  iStack_e0 = *(int4 *)(a1 + 0xc4);
  iStack_a8 = 0;
  if (0 < *(int4 *)(a1 + 0x24)) {
    iStack_b8 = 0;
    piStack_fc = (int4 *)(iVar2 + 0x48);
    piStack_b0 = (int4 *)a2;
    do {
      if (*(char *)(iStack_e0 + 0x30) != '\0') {
        uVar22 = *(uint4 *)(a1 + 0x88);
        uVar12 = *(uint4 *)(iStack_e0 + 0xc);
        if (uVar22 < iVar1 - 1U) {
          bVar5 = false;
          uVar17 = uVar12 * 2;
          uStack_100 = uVar12;
        }
        else {
          uVar17 = *(uint4 *)(iStack_e0 + 0x20) % uVar12;
          uStack_100 = uVar17;
          if (uVar17 == 0) {
            uStack_100 = uVar12;
          }
          bVar5 = true;
          uVar17 = uStack_100;
        }
        if (uVar22 == 0) {
          iStack_d8 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 0x20))))((int4)(a1),(int4)(*piStack_fc),(int4)(0),(int4)(uVar17),(int4)(0));
        }
        else {
          iVar8 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 0x20))))((int4)(a1),(int4)(*piStack_fc),(int4)((uVar22 - 1) * uVar12),(int4)(uVar17 + uVar12),(int4)(0));
          iStack_d8 = iVar8 + *(int4 *)(iStack_e0 + 0xc) * 4;
        }
        iVar8 = *(int4 *)(iVar2 + 0x70) + iStack_b8;
        puVar3 = *(uint2 **)(iStack_e0 + 0x4c);
        uVar12 = (uint4)*puVar3;
        uVar17 = (uint4)puVar3[1];
        uVar13 = (uint4)puVar3[8];
        uVar14 = (uint4)puVar3[0x10];
        uVar15 = (uint4)puVar3[9];
        uVar16 = (uint4)puVar3[2];
        pcVar4 = *(code **)(*(int4 *)(a1 + 0x19c) + (-0x44 - iVar2) + (int4)piStack_fc);
        iStack_c8 = *piStack_b0;
        iStack_c0 = 0;
        if (0 < (int4)uStack_100) {
          do {
            piStack_e8 = *(int2 **)(iStack_d8 + iStack_c0 * 4);
            if ((uVar22 != 0) || (piStack_bc = piStack_e8, iStack_c0 != 0)) {
              piStack_bc = *(int2 **)(iStack_d8 + -4 + iStack_c0 * 4);
            }
            if ((bVar5) && (iStack_c0 == uStack_100 - 1)) {
              piStack_c4 = piStack_e8;
            }
            else {
              piStack_c4 = *(int2 **)(iStack_d8 + 4 + iStack_c0 * 4);
            }
            iStack_b4 = (int4)*piStack_e8;
            iStack_d4 = (int4)*piStack_bc;
            iStack_cc = (int4)*piStack_c4;
            uVar18 = *(int4 *)(iStack_e0 + 0x1c) - 1;
            iStack_dc = 0;
            uStack_d0 = 0;
            iVar11 = iStack_cc;
            iVar10 = iStack_d4;
            iStack_f0 = iStack_b4;
            do {
              iVar7 = iStack_cc;
              iVar6 = iStack_d4;
              piStack_bc = piStack_bc + 0x40;
              piStack_c4 = piStack_c4 + 0x40;
              sub_4501f0((int4)piStack_e8,(int4)axStack_80,1);
              iVar21 = iStack_f0;
              if (uStack_d0 < uVar18) {
                iStack_d4 = (int4)*piStack_bc;
                iVar21 = (int4)piStack_e8[0x40];
                iStack_cc = (int4)*piStack_c4;
              }
              iVar20 = *(int4 *)(iVar8 + 4);
              if ((iVar20 != 0) && (iStack_7e == 0)) {
                iVar9 = (iStack_b4 - iVar21) * uVar12;
                iVar19 = iVar9 * 0x24;
                if (iVar19 < 0) {
                  iVar9 = (int4)(uVar17 * 0x80 + iVar9 * -0x24) / (int4)(uVar17 << 8);
                  if ((0 < iVar20) && (iVar20 = 1 << ((uint1)iVar20 & 0x1f), iVar20 <= iVar9)) {
                    iVar9 = iVar20 + -1;
                  }
                  iVar9 = -iVar9;
                }
                else {
                  iVar9 = (int4)(uVar17 * 0x80 + iVar19) / (int4)(uVar17 << 8);
                  if ((0 < iVar20) && (iVar20 = 1 << ((uint1)iVar20 & 0x1f), iVar20 <= iVar9)) {
                    iVar9 = iVar20 + -1;
                  }
                }
                iStack_7e = (int2)iVar9;
              }
              iVar20 = *(int4 *)(iVar8 + 8);
              if ((iVar20 != 0) && (iStack_70 == 0)) {
                iVar9 = (iVar6 - iVar7) * uVar12;
                iVar19 = iVar9 * 0x24;
                if (iVar19 < 0) {
                  iVar9 = (int4)(uVar13 * 0x80 + iVar9 * -0x24) / (int4)(uVar13 << 8);
                  if ((0 < iVar20) && (iVar20 = 1 << ((uint1)iVar20 & 0x1f), iVar20 <= iVar9)) {
                    iVar9 = iVar20 + -1;
                  }
                  iVar9 = -iVar9;
                }
                else {
                  iVar9 = (int4)(uVar13 * 0x80 + iVar19) / (int4)(uVar13 << 8);
                  if ((0 < iVar20) && (iVar20 = 1 << ((uint1)iVar20 & 0x1f), iVar20 <= iVar9)) {
                    iVar9 = iVar20 + -1;
                  }
                }
                iStack_70 = (int2)iVar9;
              }
              iVar20 = *(int4 *)(iVar8 + 0xc);
              if ((iVar20 != 0) && (iStack_60 == 0)) {
                iVar19 = (iVar7 + iStack_f0 * -2 + iVar6) * uVar12;
                iVar9 = iVar19 * 9;
                if (iVar9 < 0) {
                  iVar9 = (int4)(uVar14 * 0x80 + iVar19 * -9) / (int4)(uVar14 << 8);
                  if ((0 < iVar20) && (iVar20 = 1 << ((uint1)iVar20 & 0x1f), iVar20 <= iVar9)) {
                    iVar9 = iVar20 + -1;
                  }
                  iVar9 = -iVar9;
                }
                else {
                  iVar9 = (int4)(uVar14 * 0x80 + iVar9) / (int4)(uVar14 << 8);
                  if ((0 < iVar20) && (iVar20 = 1 << ((uint1)iVar20 & 0x1f), iVar20 <= iVar9)) {
                    iVar9 = iVar20 + -1;
                  }
                }
                iStack_60 = (int2)iVar9;
              }
              iVar20 = *(int4 *)(iVar8 + 0x10);
              if ((iVar20 != 0) && (iStack_6e == 0)) {
                iVar10 = (((iStack_cc - iVar11) - iStack_d4) + iVar10) * uVar12;
                iVar11 = iVar10 * 5;
                if (iVar11 < 0) {
                  iVar11 = (int4)(uVar15 * 0x80 + iVar10 * -5) / (int4)(uVar15 << 8);
                  if ((0 < iVar20) && (iVar10 = 1 << ((uint1)iVar20 & 0x1f), iVar10 <= iVar11)) {
                    iVar11 = iVar10 + -1;
                  }
                  iVar11 = -iVar11;
                }
                else {
                  iVar11 = (int4)(uVar15 * 0x80 + iVar11) / (int4)(uVar15 << 8);
                  if ((0 < iVar20) && (iVar10 = 1 << ((uint1)iVar20 & 0x1f), iVar10 <= iVar11)) {
                    iVar11 = iVar10 + -1;
                  }
                }
                iStack_6e = (int2)iVar11;
              }
              iVar11 = *(int4 *)(iVar8 + 0x14);
              if ((iVar11 != 0) && (iStack_7c == 0)) {
                iVar20 = (iVar21 + iStack_f0 * -2 + iStack_b4) * uVar12;
                iVar10 = iVar20 * 9;
                if (iVar10 < 0) {
                  iVar10 = (int4)(uVar16 * 0x80 + iVar20 * -9) / (int4)(uVar16 << 8);
                  if ((0 < iVar11) && (iVar11 = 1 << ((uint1)iVar11 & 0x1f), iVar11 <= iVar10)) {
                    iVar10 = iVar11 + -1;
                  }
                  iVar10 = -iVar10;
                }
                else {
                  iVar10 = (int4)(uVar16 * 0x80 + iVar10) / (int4)(uVar16 << 8);
                  if ((0 < iVar11) && (iVar11 = 1 << ((uint1)iVar11 & 0x1f), iVar11 <= iVar10)) {
                    iVar10 = iVar11 + -1;
                  }
                }
                iStack_7c = (int2)iVar10;
              }
              ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)&pcVar4)))((int4)(a1),(int4)(iStack_e0),(int4)((int4)axStack_80),(int4)(iStack_c8),(int4)(iStack_dc));
              iStack_b4 = iStack_f0;
              piStack_e8 = piStack_e8 + 0x40;
              iStack_dc = iStack_dc + *(int4 *)(iStack_e0 + 0x24);
              uStack_d0 = uStack_d0 + 1;
              iVar11 = iVar7;
              iVar10 = iVar6;
              iStack_f0 = iVar21;
            } while (uStack_d0 <= uVar18);
            iStack_c8 = iStack_c8 + *(int4 *)(iStack_e0 + 0x24) * 4;
            iStack_c0 = iStack_c0 + 1;
          } while (iStack_c0 < (int4)uStack_100);
        }
      }
      iStack_b8 = iStack_b8 + 0x18;
      iStack_a8 = iStack_a8 + 1;
      piStack_fc = piStack_fc + 1;
      piStack_b0 = piStack_b0 + 1;
      iStack_e0 = iStack_e0 + 0x54;
    } while (iStack_a8 < *(int4 *)(a1 + 0x24));
  }
  uVar22 = *(int4 *)(a1 + 0x88) + 1;
  *(uint4 *)(a1 + 0x88) = uVar22;
  return 4 - (uint4)(uVar22 < *(uint4 *)(a1 + 0x11c));
}
#undef uStack_100
#undef piStack_fc
#undef iStack_f0
#undef piStack_e8
#undef iStack_e0
#undef iStack_dc
#undef iStack_d8
#undef iStack_d4
#undef uStack_d0
#undef iStack_cc
#undef iStack_c8
#undef piStack_c4
#undef iStack_c0
#undef piStack_bc
#undef iStack_b8
#undef iStack_b4
#undef piStack_b0
#undef iStack_a8
#undef axStack_80
#undef iStack_7e
#undef iStack_7c
#undef iStack_70
#undef iStack_6e
#undef iStack_60

/* 4447e0 */
#define xRam005a8c1c (*(xunknown4 *)A(0x5a8c1c))
#define iRam005a8c18 (*(int4 *)A(0x5a8c18))
#define iRam006627e8 (*(int4 *)A(0x6627e8))
#define xRam006627ec (*(xunknown4 *)A(0x6627ec))
int4 __cdecl sub_4447e0(void);
int4 __cdecl sub_4447e0(void)

{
  iRam006627e8 = iRam005a8c18;
  xRam006627ec = xRam005a8c1c;
  return iRam005a8c18;
}
#undef xRam005a8c1c
#undef iRam005a8c18
#undef iRam006627e8
#undef xRam006627ec

/* 444800 */
#define iRam005a8c20 (*(int4 *)A(0x5a8c20))
#define xRam006627dc (*(xunknown4 *)A(0x6627dc))
#define iRam006627d8 (*(int4 *)A(0x6627d8))
#define xRam005a8c24 (*(xunknown4 *)A(0x5a8c24))
int4 __cdecl sub_444800(void);
int4 __cdecl sub_444800(void)

{
  iRam006627d8 = iRam005a8c20;
  xRam006627dc = xRam005a8c24;
  return iRam005a8c20;
}
#undef iRam005a8c20
#undef xRam006627dc
#undef iRam006627d8
#undef xRam005a8c24

/* 444820 */
#define xRam006627fc (*(xunknown4 *)A(0x6627fc))
#define xRam005a8c2c (*(xunknown4 *)A(0x5a8c2c))
#define iRam005a8c28 (*(int4 *)A(0x5a8c28))
#define iRam006627f8 (*(int4 *)A(0x6627f8))
int4 __cdecl sub_444820(void);
int4 __cdecl sub_444820(void)

{
  iRam006627f8 = iRam005a8c28;
  xRam006627fc = xRam005a8c2c;
  return iRam005a8c28;
}
#undef xRam006627fc
#undef xRam005a8c2c
#undef iRam005a8c28
#undef iRam006627f8

/* 444840 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a8c18 (*(float8 *)A(0x5a8c18))
#define fRam006627e0 (*(float8 *)A(0x6627e0))
int4 __cdecl sub_444840(void);
int4 __cdecl sub_444840(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006627e0 = fRam005a7668 / _iRam005a8c18;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a8c18
#undef fRam006627e0

/* 444860 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8c18 (*(float8 *)A(0x5a8c18))
#define fRam00662808 (*(float8 *)A(0x662808))
int4 __cdecl sub_444860(void);
int4 __cdecl sub_444860(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662808 = _iRam005a8c18 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8c18
#undef fRam00662808

/* 444880 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006627f0 (*(float8 *)A(0x6627f0))
#define _iRam005a8c28 (*(float8 *)A(0x5a8c28))
int4 __cdecl sub_444880(void);
int4 __cdecl sub_444880(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006627f0 = fRam005a7678 / _iRam005a8c28;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006627f0
#undef _iRam005a8c28

/* 4448a0 */
#define _iRam005a8c28 (*(float8 *)A(0x5a8c28))
#define fRam00662800 (*(float8 *)A(0x662800))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4448a0(void);
int4 __cdecl sub_4448a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662800 = _iRam005a8c28 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8c28
#undef fRam00662800
#undef fRam005a7680

/* 4448c0 */
extern char fn_444b50[] __asm__("_sub_444b50");
extern char fn_444c80[] __asm__("_sub_444c80");
extern char fn_444d10[] __asm__("_sub_444d10");
extern char fn_444d40[] __asm__("_sub_444d40");
extern char fn_444db0[] __asm__("_sub_444db0");
extern char fn_44ebf0[] __asm__("_old_44ebf0");
#define sub_444d10 ((void*)FN(fn_444d10))
#define sub_444d40 ((void*)FN(fn_444d40))
#define sub_444c80 ((void*)FN(fn_444c80))
#define sub_444db0 ((void*)FN(fn_444db0))
#define sub_444b50 ((void*)FN(fn_444b50))
extern int4 __cdecl sub_444a90(int4 a1);
int4 __cdecl sub_4448c0(int4 a1);
int4 __cdecl sub_4448c0(int4 a1)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  
  pxVar1 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x18));
  *(xunknown4 **)(a1 + 0x1a4) = pxVar1;
  *pxVar1 = FN(fn_44ebf0);
  switch(*(xunknown4 *)(a1 + 0x28)) {
  case 1:
    if (*(int4 *)(a1 + 0x24) != 1) {
code_r0x0044492b:
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 10;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    break;
  case 2:
  case 3:
    if (*(int4 *)(a1 + 0x24) != 3) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 10;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    break;
  case 4:
  case 5:
    if (*(int4 *)(a1 + 0x24) != 4) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 10;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    break;
  default:
    if (*(int4 *)(a1 + 0x24) < 1) goto code_r0x0044492b;
  }
  iVar2 = *(int4 *)(a1 + 0x2c);
  if (iVar2 == 1) {
    *(xunknown4 *)(a1 + 100) = 1;
    if ((*(int4 *)(a1 + 0x28) == 1) || (*(int4 *)(a1 + 0x28) == 3)) {
      pxVar1[1] = sub_444d10;
      iVar2 = 1;
      if (1 < *(int4 *)(a1 + 0x24)) {
        iVar3 = 0x54;
        do {
          iVar2 = iVar2 + 1;
          *(xunknown1 *)(*(int4 *)(a1 + 0xc4) + 0x30 + iVar3) = 0;
          iVar3 = iVar3 + 0x54;
        } while (iVar2 < *(int4 *)(a1 + 0x24));
      }
      goto code_r0x00444a5b;
    }
  }
  else {
    if (iVar2 == 2) {
      iVar2 = *(int4 *)(a1 + 0x28);
      *(xunknown4 *)(a1 + 100) = 3;
      if (iVar2 == 3) {
        pxVar1[1] = sub_444b50;
        iVar2 = sub_444a90(a1);
      }
      else if (iVar2 == 1) {
        pxVar1[1] = sub_444d40;
      }
      else if (iVar2 == 2) {
        pxVar1[1] = sub_444c80;
      }
      else {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x1b;
        iVar2 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      goto code_r0x00444a5b;
    }
    if (iVar2 == 4) {
      *(xunknown4 *)(a1 + 100) = 4;
      if (*(int4 *)(a1 + 0x28) == 5) {
        pxVar1[1] = sub_444db0;
        iVar2 = sub_444a90(a1);
      }
      else if (*(int4 *)(a1 + 0x28) == 4) {
        pxVar1[1] = sub_444c80;
        iVar2 = 0;
      }
      else {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x1b;
        iVar2 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      goto code_r0x00444a5b;
    }
    if (iVar2 == *(int4 *)(a1 + 0x28)) {
      iVar2 = *(int4 *)(a1 + 0x24);
      *(int4 *)(a1 + 100) = iVar2;
      pxVar1[1] = sub_444c80;
      goto code_r0x00444a5b;
    }
  }
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x1b;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
code_r0x00444a5b:
  if (*(char *)(a1 + 0x4a) == '\0') {
    *(int4 *)(a1 + 0x68) = *(int4 *)(a1 + 100);
    return *(int4 *)(a1 + 100);
  }
  *(xunknown4 *)(a1 + 0x68) = 1;
  return CONCAT31((unkint3)((uint4)iVar2 >> 8),*(char *)(a1 + 0x4a));
}
#undef sub_444d10
#undef sub_444d40
#undef sub_444c80
#undef sub_444db0
#undef sub_444b50

/* 444a90 */
int4 __cdecl sub_444a90(int4 a1);
int4 __cdecl sub_444a90(int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar1 = *(int4 *)(a1 + 0x1a4);
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x400));
  *(int4 *)(iVar1 + 8) = iVar2;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x400));
  *(int4 *)(iVar1 + 0xc) = iVar2;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x400));
  *(int4 *)(iVar1 + 0x10) = iVar2;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x400));
  *(int4 *)(iVar1 + 0x14) = iVar2;
  iVar2 = 0;
  a1 = 0x5b6900;
  iVar5 = -0xe25100;
  iVar4 = -0xb2f480;
  iVar3 = 0x2c8d00;
  do {
    *(int4 *)(iVar2 + *(int4 *)(iVar1 + 8)) = iVar4 >> 0x10;
    iVar4 = iVar4 + 0x166e9;
    *(int4 *)(iVar2 + *(int4 *)(iVar1 + 0xc)) = iVar5 >> 0x10;
    iVar5 = iVar5 + 0x1c5a2;
    *(int4 *)(iVar2 + *(int4 *)(iVar1 + 0x10)) = a1;
    a1 = a1 + -0xb6d2;
    *(int4 *)(iVar2 + *(int4 *)(iVar1 + 0x14)) = iVar3;
    iVar3 = iVar3 + -0x581a;
    iVar2 = iVar2 + 4;
  } while (-0x2b34e7 < iVar3);
  return iVar2;
}

/* 444b50 */
int4 __cdecl sub_444b50(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_444b50(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  int4 *piVar1;
  int4 *piVar2;
  uint1 uVar3;
  uint1 uVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  uint1 *puVar12;
  xunknown1 *pxVar13;
  uint4 uVar14;
  int4 iVar15;
  int4 iVar16;
  
  iVar5 = *(int4 *)(a1 + 0x5c);
  iVar6 = *(int4 *)(a1 + 0x1a4);
  iVar7 = *(int4 *)(a1 + 0x120);
  iVar8 = *(int4 *)(iVar6 + 8);
  iVar9 = *(int4 *)(iVar6 + 0xc);
  iVar10 = *(int4 *)(iVar6 + 0x10);
  iVar6 = *(int4 *)(iVar6 + 0x14);
  iVar11 = a5 + -1;
  if (-1 < iVar11) {
    iVar11 = a3 * 4;
    do {
      piVar1 = (int4 *)(*(int4 *)a2 + iVar11);
      puVar12 = *(uint1 **)(iVar11 + *(int4 *)(a2 + 4));
      piVar2 = (int4 *)(*(int4 *)(a2 + 8) + iVar11);
      iVar11 = iVar11 + 4;
      if (iVar5 != 0) {
        iVar16 = *piVar1 - (int4)puVar12;
        iVar15 = *piVar2 - (int4)puVar12;
        pxVar13 = *(xunknown1 **)a4;
        a1 = iVar5;
        while( true ) {
          uVar14 = (uint4)puVar12[iVar16];
          uVar3 = *puVar12;
          uVar4 = puVar12[iVar15];
          *pxVar13 = *(xunknown1 *)(*(int4 *)(iVar8 + (uint4)uVar4 * 4) + uVar14 + iVar7);
          pxVar13[1] = *(xunknown1 *)
                        ((*(int4 *)(iVar6 + (uint4)uVar3 * 4) + *(int4 *)(iVar10 + (uint4)uVar4 * 4)
                         >> 0x10) + uVar14 + iVar7);
          puVar12 = puVar12 + 1;
          a1 = a1 + -1;
          pxVar13[2] = *(xunknown1 *)(*(int4 *)(iVar9 + (uint4)uVar3 * 4) + uVar14 + iVar7);
          if (a1 == 0) break;
          pxVar13 = pxVar13 + 3;
        }
      }
      a5 = a5 + -1;
      a4 = a4 + 4;
    } while (a5 != 0);
    iVar11 = 0;
  }
  return iVar11;
}

/* 444c80 */
int4 __cdecl sub_444c80(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_444c80(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  xunknown1 xVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown1 *pxVar5;
  xunknown1 *pxVar6;
  int4 *piVar7;
  int4 iVar8;
  
  iVar2 = *(int4 *)(a1 + 0x24);
  iVar3 = *(int4 *)(a1 + 0x5c);
  iVar4 = a5 + -1;
  if (-1 < iVar4) {
    a1 = a3 << 2;
    do {
      iVar4 = 0;
      if (0 < iVar2) {
        piVar7 = (int4 *)a2;
        do {
          pxVar6 = *(xunknown1 **)(*piVar7 + a1);
          pxVar5 = (xunknown1 *)(*(int4 *)a4 + iVar4);
          for (iVar8 = iVar3; iVar8 != 0; iVar8 = iVar8 + -1) {
            xVar1 = *pxVar6;
            pxVar6 = pxVar6 + 1;
            *pxVar5 = xVar1;
            pxVar5 = pxVar5 + iVar2;
          }
          iVar4 = iVar4 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar4 < iVar2);
      }
      a1 = a1 + 4;
      a4 = a4 + 4;
      a5 = a5 + -1;
    } while (a5 != 0);
    iVar4 = 0;
  }
  return iVar4;
}

/* 444d10 */
extern int4 __cdecl sub_4501a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl sub_444d10(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_444d10(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  int4 iVar1;
  
  iVar1 = sub_4501a0(*(int4 *)a2,a3,a4,0,a5,*(int4 *)(a1 + 0x5c));
  return iVar1;
}

/* 444d40 */
int4 __cdecl sub_444d40(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_444d40(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  xunknown1 xVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown1 *pxVar5;
  uint4 uVar6;
  xunknown4 *pxVar7;
  
  uVar2 = *(uint4 *)(a1 + 0x5c);
  iVar4 = a5 + -1;
  if (-1 < iVar4) {
    iVar4 = a3 * 4;
    a1 = a5;
    pxVar7 = (xunknown4 *)a4;
    do {
      iVar4 = iVar4 + 4;
      uVar6 = 0;
      iVar3 = *(int4 *)(*(int4 *)a2 + -4 + iVar4);
      pxVar5 = (xunknown1 *)*pxVar7;
      if (uVar2 != 0) {
        do {
          xVar1 = *(xunknown1 *)(uVar6 + iVar3);
          pxVar5[2] = xVar1;
          pxVar5[1] = xVar1;
          *pxVar5 = xVar1;
          pxVar5 = pxVar5 + 3;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar2);
      }
      a1 = a1 + -1;
      pxVar7 = pxVar7 + 1;
    } while (a1 != 0);
    iVar4 = 0;
  }
  return iVar4;
}

/* 444db0 */
int4 __cdecl sub_444db0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_444db0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  uint1 uVar1;
  uint1 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  uint1 *puVar10;
  xunknown1 *pxVar11;
  uint4 uVar12;
  int4 iVar13;
  int4 iVar14;
  int4 iVar15;
  
  iVar3 = *(int4 *)(a1 + 0x5c);
  iVar4 = *(int4 *)(a1 + 0x1a4);
  iVar5 = *(int4 *)(a1 + 0x120);
  iVar6 = *(int4 *)(iVar4 + 8);
  iVar7 = *(int4 *)(iVar4 + 0xc);
  iVar8 = *(int4 *)(iVar4 + 0x10);
  iVar4 = *(int4 *)(iVar4 + 0x14);
  iVar9 = a5 + -1;
  if (-1 < iVar9) {
    iVar9 = a3 * 4;
    do {
      puVar10 = *(uint1 **)(iVar9 + *(int4 *)(a2 + 4));
      if (iVar3 != 0) {
        iVar14 = *(int4 *)(*(int4 *)a2 + iVar9) - (int4)puVar10;
        iVar13 = *(int4 *)(*(int4 *)(a2 + 8) + iVar9) - (int4)puVar10;
        iVar15 = *(int4 *)(iVar9 + *(int4 *)(a2 + 0xc)) - (int4)puVar10;
        pxVar11 = *(xunknown1 **)a4;
        a1 = iVar3;
        while( true ) {
          uVar12 = (uint4)puVar10[iVar14];
          uVar1 = *puVar10;
          uVar2 = puVar10[iVar13];
          *pxVar11 = *(xunknown1 *)(((iVar5 - *(int4 *)(iVar6 + (uint4)uVar2 * 4)) - uVar12) + 0xff)
          ;
          pxVar11[1] = *(xunknown1 *)
                        (((iVar5 - (*(int4 *)(iVar4 + (uint4)uVar1 * 4) +
                                    *(int4 *)(iVar8 + (uint4)uVar2 * 4) >> 0x10)) - uVar12) + 0xff);
          puVar10 = puVar10 + 1;
          pxVar11[2] = *(xunknown1 *)
                        (((iVar5 - *(int4 *)(iVar7 + (uint4)uVar1 * 4)) - uVar12) + 0xff);
          pxVar11[3] = puVar10[iVar15 + -1];
          a1 = a1 + -1;
          if (a1 == 0) break;
          pxVar11 = pxVar11 + 4;
        }
      }
      a5 = a5 + -1;
      iVar9 = iVar9 + 4;
      a4 = a4 + 4;
    } while (a5 != 0);
    iVar9 = 0;
  }
  return iVar9;
}

/* 444f20 */
#define xRam005a8c34 (*(xunknown4 *)A(0x5a8c34))
#define iRam00662820 (*(int4 *)A(0x662820))
#define xRam00662824 (*(xunknown4 *)A(0x662824))
#define iRam005a8c30 (*(int4 *)A(0x5a8c30))
int4 __cdecl sub_444f20(void);
int4 __cdecl sub_444f20(void)

{
  iRam00662820 = iRam005a8c30;
  xRam00662824 = xRam005a8c34;
  return iRam005a8c30;
}
#undef xRam005a8c34
#undef iRam00662820
#undef xRam00662824
#undef iRam005a8c30

/* 444f40 */
#define iRam00662810 (*(int4 *)A(0x662810))
#define iRam005a8c38 (*(int4 *)A(0x5a8c38))
#define xRam005a8c3c (*(xunknown4 *)A(0x5a8c3c))
#define xRam00662814 (*(xunknown4 *)A(0x662814))
int4 __cdecl sub_444f40(void);
int4 __cdecl sub_444f40(void)

{
  iRam00662810 = iRam005a8c38;
  xRam00662814 = xRam005a8c3c;
  return iRam005a8c38;
}
#undef iRam00662810
#undef iRam005a8c38
#undef xRam005a8c3c
#undef xRam00662814

/* 444f60 */
#define xRam005a8c44 (*(xunknown4 *)A(0x5a8c44))
#define iRam00662830 (*(int4 *)A(0x662830))
#define xRam00662834 (*(xunknown4 *)A(0x662834))
#define iRam005a8c40 (*(int4 *)A(0x5a8c40))
int4 __cdecl sub_444f60(void);
int4 __cdecl sub_444f60(void)

{
  iRam00662830 = iRam005a8c40;
  xRam00662834 = xRam005a8c44;
  return iRam005a8c40;
}
#undef xRam005a8c44
#undef iRam00662830
#undef xRam00662834
#undef iRam005a8c40

/* 444f80 */
#define _iRam005a8c30 (*(float8 *)A(0x5a8c30))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662818 (*(float8 *)A(0x662818))
int4 __cdecl sub_444f80(void);
int4 __cdecl sub_444f80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662818 = fRam005a7668 / _iRam005a8c30;
  return in_EAX;
}
#undef _iRam005a8c30
#undef fRam005a7668
#undef fRam00662818

/* 444fa0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8c30 (*(float8 *)A(0x5a8c30))
#define fRam00662840 (*(float8 *)A(0x662840))
int4 __cdecl sub_444fa0(void);
int4 __cdecl sub_444fa0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662840 = _iRam005a8c30 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a8c30
#undef fRam00662840

/* 444fc0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8c40 (*(float8 *)A(0x5a8c40))
#define fRam00662828 (*(float8 *)A(0x662828))
int4 __cdecl sub_444fc0(void);
int4 __cdecl sub_444fc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662828 = fRam005a7678 / _iRam005a8c40;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8c40
#undef fRam00662828

/* 444fe0 */
#define fRam00662838 (*(float8 *)A(0x662838))
#define fRam005a8c40 (*(float8 *)A(0x5a8c40))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_444fe0(void);
int4 __cdecl sub_444fe0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662838 = fRam005a8c40 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662838
#undef fRam005a8c40
#undef fRam005a7680
