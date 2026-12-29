#include "petz.h"

/* 44a290 */
extern int4 __cdecl sub_445680(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44a290(int4 a1, int4 a2);
#define uStack_18 (*(uint2 *)(_stk+0))
#define xStack_14 (*(xunknown4 *)(_stk+4))
#define xStack_10 (*(xunknown4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
int4 __cdecl sub_44a290(int4 a1, int4 a2)

{
  char _stk[24] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 iVar2;
  uint2 *puVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 a2_00;
  int4 iVar6;
  xunknown4 *pxVar7;
  int4 a3;
  int4 iVar8;






  
  iVar6 = a1;
  iVar8 = 0;
  xVar1 = *(xunknown4 *)(a1 + 0x178);
  iVar2 = *(int4 *)(a1 + 0x198);
  if ((*(int4 *)(a1 + 0xfc) != 0) && (*(int4 *)(iVar2 + 0x28) == 0)) {
    *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) =
         *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) +
         ((int4)(*(int4 *)(iVar2 + 0x10) + (*(int4 *)(iVar2 + 0x10) >> 0x1f & 7U)) >> 3);
    *(xunknown4 *)(iVar2 + 0x10) = 0;
    uVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x194) + 8))))((int4)(a1));
    if ((char)uVar4 == '\0') {
code_r0x0044a3d4:
      return uVar4 & 0xffffff00;
    }
    iVar5 = 0;
    if (0 < *(int4 *)(a1 + 0x124)) {
      pxVar7 = (xunknown4 *)(iVar2 + 0x18);
      do {
        *pxVar7 = 0;
        iVar5 = iVar5 + 1;
        pxVar7 = pxVar7 + 1;
      } while (iVar5 < *(int4 *)(a1 + 0x124));
    }
    *(xunknown4 *)(iVar2 + 0x14) = 0;
    *(xunknown4 *)(iVar2 + 0x28) = *(xunknown4 *)(a1 + 0xfc);
    if (*(int4 *)(a1 + 0x17c) == 0) {
      *(xunknown1 *)(iVar2 + 8) = 0;
    }
  }
  pxVar7 = *(xunknown4 **)(a1 + 0x18);
  iStack_4 = a1;
  xStack_14 = *pxVar7;
  xStack_10 = pxVar7[1];
  iVar5 = *(int4 *)(a1 + 0x140);
  a2_00 = *(int4 *)(iVar2 + 0xc);
  a3 = *(int4 *)(iVar2 + 0x10);
  if (0 < iVar5) {
    a1 = a2;
    do {
      puVar3 = *(uint2 **)a1;
      if (a3 < 1) {
        uVar4 = sub_445680((int4)&xStack_14,a2_00,a3,1);
        if ((char)uVar4 == '\0') goto code_r0x0044a3d4;
        a2_00 = iStack_c;
        a3 = iStack_8;
      }
      a3 = a3 + -1;
      if ((a2_00 >> ((uint1)a3 & 0x1f) & 1U) != 0) {
        uStack_18 = (uint2)(1 << ((uint1)xVar1 & 0x1f));
        *puVar3 = *puVar3 | uStack_18;
      }
      iVar8 = iVar8 + 1;
      a1 = a1 + 4;
    } while (iVar8 < *(int4 *)(iVar6 + 0x140));
  }
  **(xunknown4 **)(iVar6 + 0x18) = xStack_14;
  *(xunknown4 *)(*(int4 *)(iVar6 + 0x18) + 4) = xStack_10;
  *(int4 *)(iVar2 + 0xc) = a2_00;
  *(int4 *)(iVar2 + 0x10) = a3;
  iVar6 = *(int4 *)(iVar2 + 0x28) + -1;
  *(int4 *)(iVar2 + 0x28) = iVar6;
  return CONCAT31((unkint3)((uint4)iVar6 >> 8),1);
}
#undef uStack_18
#undef xStack_14
#undef xStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 44a3e0 */
extern int4 __cdecl sub_445680(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_4457a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_44a3e0(int4 a1, int4 a2);
#define piStack_144 (*(int4 **)(_stk+0))
#define iStack_140 (*(int4 *)(_stk+4))
#define iStack_13c (*(int4 *)(_stk+8))
#define iStack_138 (*(int4 *)(_stk+12))
#define xStack_128 (*(xunknown4 *)(_stk+28))
#define xStack_124 (*(xunknown4 *)(_stk+32))
#define iStack_120 (*(int4 *)(_stk+36))
#define iStack_11c (*(int4 *)(_stk+40))
#define iStack_118 (*(int4 *)(_stk+44))
#define uStack_114 (*(uint4 *)(_stk+48))
#define uStack_110 (*(uint4 *)(_stk+52))
#define iStack_10c (*(int4 *)(_stk+56))
#define piStack_108 (*(int4 **)(_stk+60))
#define iStack_104 (*(int4 *)(_stk+64))
#define aiStack_100 (*(int4 (*) [64])(_stk+68))
int4 __cdecl sub_44a3e0(int4 a1, int4 a2)

{
  char _stk[324] __attribute__((aligned(4)));

  int4 *piVar1;
  int2 *piVar2;
  int2 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  uint4 uVar9;
  int4 iVar10;
  uint1 uVar11;
  xunknown4 *pxVar12;
  int4 a3;















  
  iVar10 = *(int4 *)(a1 + 0x170);
  uVar11 = (uint1)*(xunknown4 *)(a1 + 0x178);
  uStack_114 = 1 << (uVar11 & 0x1f);
  iVar4 = *(int4 *)(a1 + 0x198);
  uStack_110 = -1 << (uVar11 & 0x1f);
  if ((*(int4 *)(a1 + 0xfc) != 0) && (*(int4 *)(iVar4 + 0x28) == 0)) {
    *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) =
         *(int4 *)(*(int4 *)(a1 + 0x194) + 0x14) +
         ((int4)(*(int4 *)(iVar4 + 0x10) + (*(int4 *)(iVar4 + 0x10) >> 0x1f & 7U)) >> 3);
    *(xunknown4 *)(iVar4 + 0x10) = 0;
    piVar6 = (int4 *)((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1 + 0x194) + 8))))((int4)(a1));
    if ((char)piVar6 == '\0') goto code_r0x0044a875;
    iVar7 = 0;
    if (0 < *(int4 *)(a1 + 0x124)) {
      pxVar12 = (xunknown4 *)(iVar4 + 0x18);
      do {
        *pxVar12 = 0;
        iVar7 = iVar7 + 1;
        pxVar12 = pxVar12 + 1;
      } while (iVar7 < *(int4 *)(a1 + 0x124));
    }
    *(xunknown4 *)(iVar4 + 0x14) = 0;
    *(xunknown4 *)(iVar4 + 0x28) = *(xunknown4 *)(a1 + 0xfc);
    if (*(int4 *)(a1 + 0x17c) == 0) {
      *(xunknown1 *)(iVar4 + 8) = 0;
    }
  }
  if (*(char *)(iVar4 + 8) == '\0') {
    pxVar12 = *(xunknown4 **)(a1 + 0x18);
    iStack_118 = a1;
    iStack_10c = 0;
    xStack_128 = *pxVar12;
    xStack_124 = pxVar12[1];
    iStack_13c = *(int4 *)(iVar4 + 0x14);
    iVar7 = *(int4 *)(iVar4 + 0xc);
    iVar5 = *(int4 *)a2;
    iStack_104 = *(int4 *)(iVar4 + 0x3c);
    a3 = *(int4 *)(iVar4 + 0x10);
    iStack_140 = *(int4 *)(a1 + 0x16c);
    if (iStack_13c == 0) {
      if (iStack_140 <= iVar10) {
        piStack_108 = aiStack_100;
        do {
          if (a3 < 8) {
            piVar6 = (int4 *)sub_445680((int4)&xStack_128,iVar7,a3,0);
            if ((char)piVar6 == '\0') goto code_r0x0044a856;
            iVar7 = iStack_120;
            a3 = iStack_11c;
            if (7 < iStack_11c) goto code_r0x0044a53b;
            iVar8 = 1;
code_r0x0044a568:
            piVar6 = (int4 *)sub_4457a0((int4)&xStack_128,iVar7,a3,iStack_104,iVar8);
            if ((int4)piVar6 < 0) goto code_r0x0044a856;
            iVar7 = iStack_120;
            a3 = iStack_11c;
          }
          else {
code_r0x0044a53b:
            uVar9 = iVar7 >> ((char)a3 - 8U & 0x1f) & 0xff;
            iVar8 = *(int4 *)(iStack_104 + 0x90 + uVar9 * 4);
            if (iVar8 == 0) {
              iVar8 = 9;
              goto code_r0x0044a568;
            }
            a3 = a3 - iVar8;
            piVar6 = (int4 *)(uint4)*(uint1 *)(uVar9 + 0x490 + iStack_104);
          }
          iStack_138 = (int4)piVar6 >> 4;
          if (((uint4)piVar6 & 0xf) == 0) {
            if (iStack_138 != 0xf) {
              iStack_13c = 1 << ((uint1)iStack_138 & 0x1f);
              if (iStack_138 == 0) goto code_r0x0044a776;
              if (a3 < iStack_138) {
                piVar6 = (int4 *)sub_445680((int4)&xStack_128,iVar7,a3,iStack_138);
                if ((char)piVar6 == '\0') goto code_r0x0044a856;
                iVar7 = iStack_120;
                a3 = iStack_11c;
              }
              a3 = a3 - iStack_138;
              iStack_13c = iStack_13c + (iVar7 >> ((uint1)a3 & 0x1f) & iStack_13c - 1U);
              goto code_r0x0044a776;
            }
            piStack_144 = (int4 *)(iStack_140 * 4 + A(0x5a9310));
            uVar9 = 0;
          }
          else {
            if (((uint4)piVar6 & 0xf) != 1) {
              *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x76;
              ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(-1));
            }
            if (a3 < 1) {
              piVar6 = (int4 *)sub_445680((int4)&xStack_128,iVar7,a3,1);
              if ((char)piVar6 == '\0') goto code_r0x0044a856;
              iVar7 = iStack_120;
              a3 = iStack_11c;
            }
            a3 = a3 + -1;
            if ((iVar7 >> ((uint1)a3 & 0x1f) & 1U) == 0) {
              piStack_144 = (int4 *)(iStack_140 * 4 + A(0x5a9310));
              uVar9 = uStack_110;
            }
            else {
              piStack_144 = (int4 *)(iStack_140 * 4 + A(0x5a9310));
              uVar9 = uStack_114;
            }
          }
          do {
            piVar2 = (int2 *)(iVar5 + *piStack_144 * 2);
            if (*(int2 *)(iVar5 + *piStack_144 * 2) == 0) {
              iStack_138 = iStack_138 + -1;
              if (iStack_138 < 0) break;
            }
            else {
              if (a3 < 1) {
                piVar6 = (int4 *)sub_445680((int4)&xStack_128,iVar7,a3,1);
                if ((char)piVar6 == '\0') goto code_r0x0044a856;
                iVar7 = iStack_120;
                a3 = iStack_11c;
              }
              a3 = a3 + -1;
              if (((iVar7 >> ((uint1)a3 & 0x1f) & 1U) != 0) &&
                 (iVar3 = *piVar2, (uStack_114 & (int4)iVar3) == 0)) {
                if (iVar3 < 0) {
                  *piVar2 = iVar3 + (int2)uStack_110;
                }
                else {
                  *piVar2 = iVar3 + (int2)uStack_114;
                }
              }
            }
            iStack_140 = iStack_140 + 1;
            piStack_144 = piStack_144 + 1;
          } while (iStack_140 <= iVar10);
          if (uVar9 != 0) {
            iVar8 = *(int4 *)(iStack_140 * 4 + A(0x5a9310));
            *(int2 *)(iVar5 + iVar8 * 2) = (int2)uVar9;
            iStack_10c = iStack_10c + 1;
            *piStack_108 = iVar8;
            piStack_108 = piStack_108 + 1;
          }
          iStack_140 = iStack_140 + 1;
        } while (iStack_140 <= iVar10);
      }
    }
    else {
code_r0x0044a776:
      if (iStack_13c != 0) {
        if (iStack_140 <= iVar10) {
          piStack_144 = (int4 *)(iStack_140 * 4 + A(0x5a9310));
          do {
            piVar2 = (int2 *)(iVar5 + *piStack_144 * 2);
            if (*(int2 *)(iVar5 + *piStack_144 * 2) != 0) {
              if (a3 < 1) {
                piVar6 = (int4 *)sub_445680((int4)&xStack_128,iVar7,a3,1);
                if ((char)piVar6 == '\0') goto code_r0x0044a856;
                iVar7 = iStack_120;
                a3 = iStack_11c;
              }
              a3 = a3 + -1;
              if (((iVar7 >> ((uint1)a3 & 0x1f) & 1U) != 0) &&
                 (iVar3 = *piVar2, (uStack_114 & (int4)iVar3) == 0)) {
                uVar9 = uStack_114;
                if (iVar3 < 0) {
                  uVar9 = uStack_110;
                }
                *piVar2 = iVar3 + (int2)uVar9;
              }
            }
            iStack_140 = iStack_140 + 1;
            piStack_144 = piStack_144 + 1;
          } while (iStack_140 <= iVar10);
        }
        iStack_13c = iStack_13c + -1;
      }
    }
    **(xunknown4 **)(a1 + 0x18) = xStack_128;
    *(xunknown4 *)(*(int4 *)(a1 + 0x18) + 4) = xStack_124;
    *(int4 *)(iVar4 + 0xc) = iVar7;
    *(int4 *)(iVar4 + 0x10) = a3;
    *(int4 *)(iVar4 + 0x14) = iStack_13c;
  }
  iVar10 = *(int4 *)(iVar4 + 0x28) + -1;
  *(int4 *)(iVar4 + 0x28) = iVar10;
  return CONCAT31((unkint3)((uint4)iVar10 >> 8),1);
code_r0x0044a856:
  if (0 < iStack_10c) {
    piVar6 = aiStack_100 + iStack_10c;
    do {
      piVar1 = piVar6 + -1;
      piVar6 = piVar6 + -1;
      iStack_10c = iStack_10c + -1;
      *(xunknown2 *)(iVar5 + *piVar1 * 2) = 0;
    } while (iStack_10c != 0);
  }
code_r0x0044a875:
  return (uint4)piVar6 & 0xffffff00;
}
#undef piStack_144
#undef iStack_140
#undef iStack_13c
#undef iStack_138
#undef xStack_128
#undef xStack_124
#undef iStack_120
#undef iStack_11c
#undef iStack_118
#undef uStack_114
#undef uStack_110
#undef iStack_10c
#undef piStack_108
#undef iStack_104
#undef aiStack_100

/* 44a890 */
#define iRam005a8e30 (*(int4 *)A(0x5a8e30))
#define xRam006629e4 (*(xunknown4 *)A(0x6629e4))
#define iRam006629e0 (*(int4 *)A(0x6629e0))
#define xRam005a8e34 (*(xunknown4 *)A(0x5a8e34))
int4 __cdecl sub_44a890(void);
int4 __cdecl sub_44a890(void)

{
  iRam006629e0 = iRam005a8e30;
  xRam006629e4 = xRam005a8e34;
  return iRam005a8e30;
}
#undef iRam005a8e30
#undef xRam006629e4
#undef iRam006629e0
#undef xRam005a8e34

/* 44a8b0 */
#define iRam005a8e38 (*(int4 *)A(0x5a8e38))
#define xRam006629d4 (*(xunknown4 *)A(0x6629d4))
#define iRam006629d0 (*(int4 *)A(0x6629d0))
#define xRam005a8e3c (*(xunknown4 *)A(0x5a8e3c))
int4 __cdecl sub_44a8b0(void);
int4 __cdecl sub_44a8b0(void)

{
  iRam006629d0 = iRam005a8e38;
  xRam006629d4 = xRam005a8e3c;
  return iRam005a8e38;
}
#undef iRam005a8e38
#undef xRam006629d4
#undef iRam006629d0
#undef xRam005a8e3c

/* 44a8d0 */
#define iRam005a8e40 (*(int4 *)A(0x5a8e40))
#define xRam005a8e44 (*(xunknown4 *)A(0x5a8e44))
#define xRam006629f4 (*(xunknown4 *)A(0x6629f4))
#define iRam006629f0 (*(int4 *)A(0x6629f0))
int4 __cdecl sub_44a8d0(void);
int4 __cdecl sub_44a8d0(void)

{
  iRam006629f0 = iRam005a8e40;
  xRam006629f4 = xRam005a8e44;
  return iRam005a8e40;
}
#undef iRam005a8e40
#undef xRam005a8e44
#undef xRam006629f4
#undef iRam006629f0

/* 44a8f0 */
#define _iRam005a8e30 (*(float8 *)A(0x5a8e30))
#define fRam006629d8 (*(float8 *)A(0x6629d8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_44a8f0(void);
int4 __cdecl sub_44a8f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006629d8 = fRam005a7668 / _iRam005a8e30;
  return in_EAX;
}
#undef _iRam005a8e30
#undef fRam006629d8
#undef fRam005a7668

/* 44a910 */
#define _iRam005a8e30 (*(float8 *)A(0x5a8e30))
#define fRam00662a00 (*(float8 *)A(0x662a00))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_44a910(void);
int4 __cdecl sub_44a910(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a00 = _iRam005a8e30 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a8e30
#undef fRam00662a00
#undef fRam005a7670

/* 44a930 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006629e8 (*(float8 *)A(0x6629e8))
#define _iRam005a8e40 (*(float8 *)A(0x5a8e40))
int4 __cdecl sub_44a930(void);
int4 __cdecl sub_44a930(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006629e8 = fRam005a7678 / _iRam005a8e40;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006629e8
#undef _iRam005a8e40

/* 44a950 */
#define _iRam005a8e40 (*(float8 *)A(0x5a8e40))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006629f8 (*(float8 *)A(0x6629f8))
int4 __cdecl sub_44a950(void);
int4 __cdecl sub_44a950(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006629f8 = _iRam005a8e40 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8e40
#undef fRam005a7680
#undef fRam006629f8

/* 44a970 */
extern char fn_44aa00[] __asm__("_sub_44aa00");
#define sub_44aa00 ((void*)FN(fn_44aa00))
extern int4 __cdecl sub_450180(int4 a1, int4 a2);
int4 __cdecl sub_44a970(int4 a1, int4 a2);
int4 __cdecl sub_44a970(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  
  pxVar2 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x1c));
  *(xunknown4 **)(a1 + 0x18c) = pxVar2;
  *pxVar2 = sub_44aa00;
  pxVar2[2] = 0;
  pxVar2[3] = 0;
  iVar3 = CONCAT31((unkint3)((uint4)pxVar2 >> 8),*(char *)(a1 + 0x4a));
  if (*(char *)(a1 + 0x4a) != '\0') {
    iVar3 = *(int4 *)(a1 + 0x114);
    pxVar2[4] = iVar3;
    if ((char)a2 != '\0') {
      iVar1 = *(int4 *)(a1 + 4);
      iVar3 = sub_450180(*(int4 *)(a1 + 0x60),iVar3);
      iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x10))))((int4)(a1),(int4)(1),(int4)(0),(int4)(*(int4 *)(a1 + 100) * *(int4 *)(a1 + 0x5c)),(int4)(iVar3));
      pxVar2[2] = iVar3;
      return iVar3;
    }
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 8))))((int4)(a1),(int4)(1),(int4)(*(int4 *)(a1 + 100) * *(int4 *)(a1 + 0x5c)),(int4)(iVar3));
    pxVar2[3] = iVar3;
  }
  return iVar3;
}
#undef sub_44aa00

/* 44aa00 */
extern char fn_44ab00[] __asm__("_sub_44ab00");
extern char fn_44ab80[] __asm__("_sub_44ab80");
extern char fn_44ac30[] __asm__("_sub_44ac30");
#define sub_44ab80 ((void*)FN(fn_44ab80))
#define sub_44ab00 ((void*)FN(fn_44ab00))
#define sub_44ac30 ((void*)FN(fn_44ac30))
int4 __cdecl sub_44aa00(int4 a1, int4 a2);
int4 __cdecl sub_44aa00(int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = *(int4 *)(a1 + 0x18c);
  if (a2 == 0) {
    if (*(char *)(a1 + 0x4a) == '\0') {
      a1 = *(int4 *)(a1 + 0x1a0);
      *(xunknown4 *)(iVar1 + 4) = *(xunknown4 *)(a1 + 4);
    }
    else {
      *(code **)(iVar1 + 4) = sub_44ab00;
      if (*(int4 *)(iVar1 + 0xc) == 0) {
        iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 0x1c))))((int4)(a1),(int4)(*(int4 *)(iVar1 + 8)),(int4)(0),(int4)(*(int4 *)(iVar1 + 0x10)),(int4)(1));
        *(int4 *)(iVar1 + 0xc) = iVar2;
        *(xunknown4 *)(iVar1 + 0x18) = 0;
        *(xunknown4 *)(iVar1 + 0x14) = 0;
        return iVar2;
      }
    }
    *(xunknown4 *)(iVar1 + 0x18) = 0;
    *(xunknown4 *)(iVar1 + 0x14) = 0;
    return a1;
  }
  if (a2 == 2) {
    if (*(int4 *)(iVar1 + 8) == 0) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 4;
      a1 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    *(code **)(iVar1 + 4) = sub_44ac30;
    *(xunknown4 *)(iVar1 + 0x18) = 0;
    *(xunknown4 *)(iVar1 + 0x14) = 0;
    return a1;
  }
  if (a2 != 3) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 4;
    iVar2 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    *(xunknown4 *)(iVar1 + 0x18) = 0;
    *(xunknown4 *)(iVar1 + 0x14) = 0;
    return iVar2;
  }
  if (*(int4 *)(iVar1 + 8) == 0) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 4;
    a1 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  *(code **)(iVar1 + 4) = sub_44ab80;
  *(xunknown4 *)(iVar1 + 0x18) = 0;
  *(xunknown4 *)(iVar1 + 0x14) = 0;
  return a1;
}
#undef sub_44ab80
#undef sub_44ab00
#undef sub_44ac30

/* 44ab00 */
int4 __cdecl sub_44ab00(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
int4 __cdecl sub_44ab00(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  
  iVar4 = a6;
  iVar3 = a1;
  iVar1 = *(int4 *)(a1 + 0x18c);
  uVar5 = a7 - *(int4 *)a6;
  if (*(uint4 *)(iVar1 + 0x10) < (uint4)(a7 - *(int4 *)a6)) {
    uVar5 = *(uint4 *)(iVar1 + 0x10);
  }
  iVar2 = *(int4 *)(a1 + 0x1a0);
  a1 = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 4))))((int4)(iVar3),(int4)(a2),(int4)(a3),(int4)(a4),(int4)(*(int4 *)(iVar1 + 0xc)),(int4)((int4)&a1),(int4)(uVar5));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(iVar3 + 0x1a8) + 4))))((int4)(iVar3),(int4)(*(int4 *)(iVar1 + 0xc)),(int4)(a5 + *(int4 *)iVar4 * 4),(int4)(a1));
  iVar1 = *(int4 *)iVar4;
  *(int4 *)iVar4 = iVar1 + a1;
  return iVar1 + a1;
}

/* 44ab80 */
int4 __cdecl sub_44ab80(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl sub_44ab80(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  uint4 *puVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  
  iVar2 = *(int4 *)(a1 + 0x18c);
  puVar1 = (uint4 *)(iVar2 + 0x18);
  if (*(int4 *)(iVar2 + 0x18) == 0) {
    iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 0x1c))))((int4)(a1),(int4)(*(int4 *)(iVar2 + 8)),(int4)(*(int4 *)(iVar2 + 0x14)),(int4)(*(int4 *)(iVar2 + 0x10)),(int4)(1));
    *(int4 *)(iVar2 + 0xc) = iVar4;
  }
  uVar3 = *puVar1;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x1a0) + 4))))((int4)(a1),(int4)(a2),(int4)(a3),(int4)(a4),(int4)(*(int4 *)(iVar2 + 0xc)),(int4)((int4)puVar1),(int4)(*(int4 *)(iVar2 + 0x10)));
  if (uVar3 < *puVar1) {
    iVar4 = *puVar1 - uVar3;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x1a8) + 4))))((int4)(a1),(int4)(*(int4 *)(iVar2 + 0xc) + uVar3 * 4),(int4)(0),(int4)(iVar4));
    *(int4 *)a6 = *(int4 *)a6 + iVar4;
  }
  uVar3 = *(uint4 *)(iVar2 + 0x10);
  if (uVar3 <= *puVar1) {
    *puVar1 = 0;
    *(uint4 *)(iVar2 + 0x14) = *(int4 *)(iVar2 + 0x14) + uVar3;
  }
  return uVar3;
}

/* 44ac30 */
int4 __cdecl sub_44ac30(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
int4 __cdecl sub_44ac30(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  
  iVar1 = *(int4 *)(a1 + 0x18c);
  if (*(int4 *)(iVar1 + 0x18) == 0) {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 0x1c))))((int4)(a1),(int4)(*(int4 *)(iVar1 + 8)),(int4)(*(int4 *)(iVar1 + 0x14)),(int4)(*(int4 *)(iVar1 + 0x10)),(int4)(0));
    *(int4 *)(iVar1 + 0xc) = iVar2;
  }
  uVar4 = *(int4 *)(iVar1 + 0x10) - *(int4 *)(iVar1 + 0x18);
  uVar3 = a7 - *(int4 *)a6;
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  uVar3 = *(int4 *)(a1 + 0x60) - *(int4 *)(iVar1 + 0x14);
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x1a8) + 4))))((int4)(a1),(int4)(*(int4 *)(iVar1 + 0xc) + *(int4 *)(iVar1 + 0x18) * 4),(int4)(a5 + *(int4 *)a6 * 4),(int4)(uVar4));
  *(uint4 *)a6 = *(int4 *)a6 + uVar4;
  uVar3 = *(uint4 *)(iVar1 + 0x10);
  uVar4 = *(int4 *)(iVar1 + 0x18) + uVar4;
  *(uint4 *)(iVar1 + 0x18) = uVar4;
  if (uVar3 <= uVar4) {
    *(xunknown4 *)(iVar1 + 0x18) = 0;
    *(uint4 *)(iVar1 + 0x14) = *(int4 *)(iVar1 + 0x14) + uVar3;
  }
  return uVar3;
}

/* 44ace0 */
#define iRam005a8ec8 (*(int4 *)A(0x5a8ec8))
#define iRam00662a18 (*(int4 *)A(0x662a18))
#define xRam00662a1c (*(xunknown4 *)A(0x662a1c))
#define xRam005a8ecc (*(xunknown4 *)A(0x5a8ecc))
int4 __cdecl sub_44ace0(void);
int4 __cdecl sub_44ace0(void)

{
  iRam00662a18 = iRam005a8ec8;
  xRam00662a1c = xRam005a8ecc;
  return iRam005a8ec8;
}
#undef iRam005a8ec8
#undef iRam00662a18
#undef xRam00662a1c
#undef xRam005a8ecc

/* 44ad00 */
#define iRam00662a08 (*(int4 *)A(0x662a08))
#define xRam005a8ed4 (*(xunknown4 *)A(0x5a8ed4))
#define xRam00662a0c (*(xunknown4 *)A(0x662a0c))
#define iRam005a8ed0 (*(int4 *)A(0x5a8ed0))
int4 __cdecl sub_44ad00(void);
int4 __cdecl sub_44ad00(void)

{
  iRam00662a08 = iRam005a8ed0;
  xRam00662a0c = xRam005a8ed4;
  return iRam005a8ed0;
}
#undef iRam00662a08
#undef xRam005a8ed4
#undef xRam00662a0c
#undef iRam005a8ed0

/* 44ad20 */
#define iRam005a8ed8 (*(int4 *)A(0x5a8ed8))
#define xRam00662a2c (*(xunknown4 *)A(0x662a2c))
#define iRam00662a28 (*(int4 *)A(0x662a28))
#define xRam005a8edc (*(xunknown4 *)A(0x5a8edc))
int4 __cdecl sub_44ad20(void);
int4 __cdecl sub_44ad20(void)

{
  iRam00662a28 = iRam005a8ed8;
  xRam00662a2c = xRam005a8edc;
  return iRam005a8ed8;
}
#undef iRam005a8ed8
#undef xRam00662a2c
#undef iRam00662a28
#undef xRam005a8edc

/* 44ad40 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662a10 (*(float8 *)A(0x662a10))
#define _iRam005a8ec8 (*(float8 *)A(0x5a8ec8))
int4 __cdecl sub_44ad40(void);
int4 __cdecl sub_44ad40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a10 = fRam005a7668 / _iRam005a8ec8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00662a10
#undef _iRam005a8ec8

/* 44ad60 */
#define fRam00662a38 (*(float8 *)A(0x662a38))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a8ec8 (*(float8 *)A(0x5a8ec8))
int4 __cdecl sub_44ad60(void);
int4 __cdecl sub_44ad60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a38 = _iRam005a8ec8 * fRam005a7670;
  return in_EAX;
}
#undef fRam00662a38
#undef fRam005a7670
#undef _iRam005a8ec8

/* 44ad80 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8ed8 (*(float8 *)A(0x5a8ed8))
#define fRam00662a20 (*(float8 *)A(0x662a20))
int4 __cdecl sub_44ad80(void);
int4 __cdecl sub_44ad80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a20 = fRam005a7678 / _iRam005a8ed8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8ed8
#undef fRam00662a20

/* 44ada0 */
#define _iRam005a8ed8 (*(float8 *)A(0x5a8ed8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00662a30 (*(float8 *)A(0x662a30))
int4 __cdecl sub_44ada0(void);
int4 __cdecl sub_44ada0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662a30 = _iRam005a8ed8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8ed8
#undef fRam005a7680
#undef fRam00662a30

/* 44adc0 */
extern char fn_44afc0[] __asm__("_sub_44afc0");
extern char fn_44afe0[] __asm__("_sub_44afe0");
extern char fn_44b0e0[] __asm__("_sub_44b0e0");
extern char fn_44b0f0[] __asm__("_sub_44b0f0");
extern char fn_44b100[] __asm__("_sub_44b100");
extern char fn_44b220[] __asm__("_sub_44b220");
extern char fn_44b280[] __asm__("_sub_44b280");
extern char fn_44b310[] __asm__("_sub_44b310");
extern char fn_44b3e0[] __asm__("_sub_44b3e0");
#define sub_44b100 ((void*)FN(fn_44b100))
#define sub_44afc0 ((void*)FN(fn_44afc0))
#define sub_44afe0 ((void*)FN(fn_44afe0))
#define sub_44b0f0 ((void*)FN(fn_44b0f0))
#define sub_44b0e0 ((void*)FN(fn_44b0e0))
extern int4 __cdecl sub_450180(int4 a1, int4 a2);
int4 __cdecl sub_44adc0(int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
int4 __cdecl sub_44adc0(int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  bool bVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *pxVar8;

  
  pxVar2 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0xa0));
  *(xunknown4 **)(a1 + 0x1a0) = pxVar2;
  *pxVar2 = sub_44afc0;
  pxVar2[1] = sub_44afe0;
  *(xunknown1 *)(pxVar2 + 2) = 0;
  if (*(char *)(a1 + 0x10a) != '\0') {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x19;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if ((*(char *)(a1 + 0x48) == '\0') || (bVar1 = true, *(int4 *)(a1 + 0x118) < 2)) {
    bVar1 = false;
  }
  iVar6 = *(int4 *)(a1 + 0x24);
  iStack_c = 0;
  if (0 < iVar6) {
    piVar7 = (int4 *)(*(int4 *)(a1 + 0xc4) + 0x24);
    pxVar8 = pxVar2 + 0xd;
    do {
      iVar3 = (piVar7[-7] * *piVar7) / *(int4 *)(a1 + 0x118);
      iVar4 = (piVar7[-6] * *piVar7) / *(int4 *)(a1 + 0x118);
      iVar6 = *(int4 *)(a1 + 0x114);
      iVar5 = *(int4 *)(a1 + 0x110);
      pxVar8[0xc] = iVar4;
      if ((char)piVar7[3] == '\0') {
        *pxVar8 = sub_44b0f0;
      }
      else if ((iVar3 == iVar5) && (iVar4 == iVar6)) {
        *pxVar8 = sub_44b0e0;
      }
      else {
        if (iVar3 * 2 == iVar5) {
          if (iVar4 == iVar6) {
            if ((bVar1) && (2 < (uint4)piVar7[1])) {
              *pxVar8 = FN(fn_44b310);
            }
            else {
              *pxVar8 = FN(fn_44b220);
            }
          }
          else {
            if ((iVar3 * 2 != iVar5) || (iVar4 * 2 != iVar6)) goto code_r0x0044af17;
            if ((bVar1) && (2 < (uint4)piVar7[1])) {
              *pxVar8 = FN(fn_44b3e0);
              *(xunknown1 *)(pxVar2 + 2) = 1;
            }
            else {
              *pxVar8 = FN(fn_44b280);
            }
          }
        }
        else {
code_r0x0044af17:
          if ((iVar5 % iVar3 == 0) && (iVar6 % iVar4 == 0)) {
            *pxVar8 = sub_44b100;
            *(char *)(iStack_c + 0x8c + (int4)pxVar2) = (char)(iVar5 / iVar3);
            *(char *)(iStack_c + 0x96 + (int4)pxVar2) = (char)(iVar6 / iVar4);
          }
          else {
            *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x26;
            ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
          }
        }
        iVar6 = *(int4 *)(a1 + 4);
        iVar5 = sub_450180(*(int4 *)(a1 + 0x5c),*(int4 *)(a1 + 0x110));
        iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 8))))((int4)(a1),(int4)(1),(int4)(iVar5));
        pxVar8[-10] = iVar6;
      }
      iVar6 = iStack_c + 1;
      pxVar8 = pxVar8 + 1;
      piVar7 = piVar7 + 0x15;
      iStack_c = iVar6;
    } while (iVar6 < *(int4 *)(a1 + 0x24));
  }
  return iVar6;
}
#undef sub_44b100
#undef sub_44afc0
#undef sub_44afe0
#undef sub_44b0f0
#undef sub_44b0e0
#undef iStack_c

/* 44afc0 */
int4 __cdecl sub_44afc0(int4 a1);
int4 __cdecl sub_44afc0(int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = *(int4 *)(a1 + 0x1a0);
  *(xunknown4 *)(iVar1 + 0x5c) = *(xunknown4 *)(a1 + 0x114);
  iVar2 = *(int4 *)(a1 + 0x60);
  *(int4 *)(iVar1 + 0x60) = iVar2;
  return iVar2;
}

/* 44afe0 */
int4 __cdecl sub_44afe0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define iStack_4 (*(int4 *)(_stk+0))
int4 __cdecl sub_44afe0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  uint4 uVar6;

  
  iVar2 = a1;
  iVar3 = *(int4 *)(a1 + 0x1a0);
  if (*(int4 *)(a1 + 0x114) <= *(int4 *)(iVar3 + 0x5c)) {
    piVar1 = (int4 *)(a1 + 0x24);
    a1 = *(int4 *)(a1 + 0xc4);
    iStack_4 = 0;
    if (0 < *piVar1) {
      iVar5 = iVar3 + 0xc;
      do {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x28))))((int4)(iVar2),(int4)(a1),(int4)(*(int4 *)a2 + *(int4 *)(iVar5 + 0x58) * *(int4 *)a3 * 4),(int4)(iVar5));
        iStack_4 = iStack_4 + 1;
        iVar5 = iVar5 + 4;
        a2 = a2 + 4;
        a1 = a1 + 0x54;
      } while (iStack_4 < *(int4 *)(iVar2 + 0x24));
    }
    *(xunknown4 *)(iVar3 + 0x5c) = 0;
  }
  uVar6 = *(int4 *)(iVar2 + 0x114) - *(int4 *)(iVar3 + 0x5c);
  if (*(uint4 *)(iVar3 + 0x60) < uVar6) {
    uVar6 = *(uint4 *)(iVar3 + 0x60);
  }
  uVar4 = a7 - *(int4 *)a6;
  if (uVar4 < uVar6) {
    uVar6 = uVar4;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(iVar2 + 0x1a4) + 4))))((int4)(iVar2),(int4)(iVar3 + 0xc),(int4)(*(int4 *)(iVar3 + 0x5c)),(int4)(a5 + *(int4 *)a6 * 4),(int4)(uVar6));
  *(uint4 *)a6 = *(int4 *)a6 + uVar6;
  iVar5 = *(int4 *)(iVar3 + 0x5c) + uVar6;
  *(uint4 *)(iVar3 + 0x60) = *(int4 *)(iVar3 + 0x60) - uVar6;
  *(int4 *)(iVar3 + 0x5c) = iVar5;
  iVar3 = *(int4 *)(iVar2 + 0x114);
  if (*(int4 *)(iVar2 + 0x114) <= iVar5) {
    *(int4 *)a3 = *(int4 *)a3 + 1;
    iVar3 = a3;
  }
  return iVar3;
}
#undef iStack_4
