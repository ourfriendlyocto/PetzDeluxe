#include "petz.h"

/* 44c2c0 */
#define xRam005a9134 (*(xunknown4 *)A(0x5a9134))
#define iRam00662af8 (*(int4 *)A(0x662af8))
#define xRam00662afc (*(xunknown4 *)A(0x662afc))
#define iRam005a9130 (*(int4 *)A(0x5a9130))
int4 __cdecl sub_44c2c0(void);
int4 __cdecl sub_44c2c0(void)

{
  iRam00662af8 = iRam005a9130;
  xRam00662afc = xRam005a9134;
  return iRam005a9130;
}
#undef xRam005a9134
#undef iRam00662af8
#undef xRam00662afc
#undef iRam005a9130

/* 44c2e0 */
#define iRam00662ae8 (*(int4 *)A(0x662ae8))
#define xRam005a913c (*(xunknown4 *)A(0x5a913c))
#define xRam00662aec (*(xunknown4 *)A(0x662aec))
#define iRam005a9138 (*(int4 *)A(0x5a9138))
int4 __cdecl sub_44c2e0(void);
int4 __cdecl sub_44c2e0(void)

{
  iRam00662ae8 = iRam005a9138;
  xRam00662aec = xRam005a913c;
  return iRam005a9138;
}
#undef iRam00662ae8
#undef xRam005a913c
#undef xRam00662aec
#undef iRam005a9138

/* 44c300 */
#define xRam005a9144 (*(xunknown4 *)A(0x5a9144))
#define iRam005a9140 (*(int4 *)A(0x5a9140))
#define xRam00662b0c (*(xunknown4 *)A(0x662b0c))
#define iRam00662b08 (*(int4 *)A(0x662b08))
int4 __cdecl sub_44c300(void);
int4 __cdecl sub_44c300(void)

{
  iRam00662b08 = iRam005a9140;
  xRam00662b0c = xRam005a9144;
  return iRam005a9140;
}
#undef xRam005a9144
#undef iRam005a9140
#undef xRam00662b0c
#undef iRam00662b08

/* 44c320 */
#define fRam00662af0 (*(float8 *)A(0x662af0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a9130 (*(float8 *)A(0x5a9130))
int4 __cdecl sub_44c320(void);
int4 __cdecl sub_44c320(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662af0 = fRam005a7668 / _iRam005a9130;
  return in_EAX;
}
#undef fRam00662af0
#undef fRam005a7668
#undef _iRam005a9130

/* 44c340 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a9130 (*(float8 *)A(0x5a9130))
#define fRam00662b18 (*(float8 *)A(0x662b18))
int4 __cdecl sub_44c340(void);
int4 __cdecl sub_44c340(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b18 = _iRam005a9130 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a9130
#undef fRam00662b18

/* 44c360 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00662b00 (*(float8 *)A(0x662b00))
#define _iRam005a9140 (*(float8 *)A(0x5a9140))
int4 __cdecl sub_44c360(void);
int4 __cdecl sub_44c360(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b00 = fRam005a7678 / _iRam005a9140;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00662b00
#undef _iRam005a9140

/* 44c380 */
#define _iRam005a9140 (*(float8 *)A(0x5a9140))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00662b10 (*(float8 *)A(0x662b10))
int4 __cdecl sub_44c380(void);
int4 __cdecl sub_44c380(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b10 = _iRam005a9140 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a9140
#undef fRam005a7680
#undef fRam00662b10

/* 44c3a0 */
int4 __cdecl sub_44c3a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define piStack_12c (*(int2 **)(_stk+0))
#define piStack_128 (*(int4 **)(_stk+4))
#define piStack_120 (*(int4 **)(_stk+12))
#define iStack_118 (*(int4 *)(_stk+20))
#define aiStack_100 (*(int4 (*) [16])(_stk+44))
#define aiStack_c0 (*(int4 (*) [8])(_stk+108))
#define aiStack_a0 (*(int4 (*) [8])(_stk+140))
#define aiStack_80 (*(int4 (*) [8])(_stk+172))
#define aiStack_60 (*(int4 (*) [8])(_stk+204))
#define aiStack_40 (*(int4 (*) [8])(_stk+236))
#define aiStack_20 (*(int4 (*) [8])(_stk+268))
int4 __cdecl sub_44c3a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[300] __attribute__((aligned(4)));

  xunknown1 xVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown1 *pxVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  int4 iVar15;
  int4 iVar16;











  
  piStack_128 = *(int4 **)(a2 + 0x50);
  iVar14 = *(int4 *)(a1 + 0x120) + 0x80;
  piStack_12c = (int2 *)a3;
  piVar5 = aiStack_100;
  piStack_120 = (int4 *)0x8;
  do {
    if ((((piStack_12c[8] == 0) && (piStack_12c[0x10] == 0)) && (piStack_12c[0x18] == 0)) &&
       (((piStack_12c[0x20] == 0 && (piStack_12c[0x28] == 0)) &&
        ((piStack_12c[0x30] == 0 && (piStack_12c[0x38] == 0)))))) {
      iVar7 = (int4)*piStack_12c * *piStack_128 * 4;
      *piVar5 = iVar7;
      piVar5[8] = iVar7;
      piVar5[0x10] = iVar7;
      piVar5[0x18] = iVar7;
      piVar5[0x20] = iVar7;
      piVar5[0x28] = iVar7;
      piVar5[0x30] = iVar7;
      piVar5[0x38] = iVar7;
    }
    else {
      iVar7 = ((int4)piStack_12c[0x30] * piStack_128[0x30] +
              (int4)piStack_12c[0x10] * piStack_128[0x10]) * 0x1151;
      iVar8 = iVar7 + (int4)piStack_12c[0x30] * piStack_128[0x30] * -0x3b21;
      iVar7 = iVar7 + (int4)piStack_12c[0x10] * piStack_128[0x10] * 0x187e;
      iVar10 = ((int4)piStack_12c[0x20] * piStack_128[0x20] + (int4)*piStack_12c * *piStack_128) *
               0x2000;
      iVar4 = iVar7 + iVar10;
      iVar13 = ((int4)*piStack_12c * *piStack_128 - (int4)piStack_12c[0x20] * piStack_128[0x20]) *
               0x2000;
      iVar10 = iVar10 - iVar7;
      iVar7 = iVar13 + iVar8;
      iVar13 = iVar13 - iVar8;
      iVar16 = (int4)piStack_12c[0x28] * piStack_128[0x28];
      iVar11 = (int4)piStack_12c[0x38] * piStack_128[0x38];
      iVar15 = (int4)piStack_12c[0x18] * piStack_128[0x18];
      iVar12 = piStack_128[8] * (int4)piStack_12c[8];
      iVar9 = (iVar12 + iVar16 + iVar11 + iVar15) * 0x25a1;
      iVar2 = (iVar11 + iVar12) * -0x1ccd;
      iVar8 = (iVar16 + iVar15) * -0x5203;
      iVar3 = iVar9 + (iVar11 + iVar15) * -0x3ec5;
      iVar9 = iVar9 + (iVar12 + iVar16) * -0xc7c;
      iVar16 = iVar16 * 0x41b3 + iVar9 + iVar8;
      iVar8 = iVar15 * 0x6254 + iVar3 + iVar8;
      iVar3 = iVar11 * 0x98e + iVar2 + iVar3;
      iVar2 = iVar9 + iVar12 * 0x300b + iVar2;
      piVar5[0x38] = (iVar4 - iVar2) + 0x400 >> 0xb;
      *piVar5 = iVar4 + 0x400 + iVar2 >> 0xb;
      piVar5[0x30] = (iVar7 - iVar8) + 0x400 >> 0xb;
      piVar5[8] = iVar7 + 0x400 + iVar8 >> 0xb;
      piVar5[0x28] = (iVar13 - iVar16) + 0x400 >> 0xb;
      piVar5[0x10] = iVar13 + 0x400 + iVar16 >> 0xb;
      piVar5[0x20] = (iVar10 - iVar3) + 0x400 >> 0xb;
      piVar5[0x18] = iVar10 + 0x400 + iVar3 >> 0xb;
    }
    piStack_128 = piStack_128 + 1;
    piStack_12c = piStack_12c + 1;
    piVar5 = piVar5 + 1;
    piStack_120 = (int4 *)((int4)piStack_120 + -1);
  } while (piStack_120 != (int4 *)0x0);
  piVar5 = aiStack_100;
  piStack_120 = (int4 *)a4;
  iStack_118 = 8;
  do {
    pxVar6 = (xunknown1 *)(*piStack_120 + a5);
    if ((((piVar5[1] == 0) && (piVar5[2] == 0)) &&
        ((piVar5[3] == 0 && (((piVar5[4] == 0 && (piVar5[5] == 0)) && (piVar5[6] == 0)))))) &&
       (piVar5[7] == 0)) {
      xVar1 = *(xunknown1 *)((*piVar5 + 0x10 >> 5 & 0x3ffU) + iVar14);
      *pxVar6 = xVar1;
      pxVar6[1] = xVar1;
      pxVar6[2] = xVar1;
      pxVar6[3] = xVar1;
      pxVar6[4] = xVar1;
      pxVar6[5] = xVar1;
      pxVar6[6] = xVar1;
      pxVar6[7] = xVar1;
    }
    else {
      iVar8 = (piVar5[6] + piVar5[2]) * 0x1151;
      iVar9 = iVar8 + piVar5[6] * -0x3b21;
      iVar8 = iVar8 + piVar5[2] * 0x187e;
      iVar16 = (*piVar5 + piVar5[4]) * 0x2000;
      iVar3 = (*piVar5 - piVar5[4]) * 0x2000;
      iVar7 = iVar16 + iVar8;
      iVar16 = iVar16 - iVar8;
      iVar8 = iVar3 + iVar9;
      iVar3 = iVar3 - iVar9;
      iVar9 = piVar5[7];
      iVar12 = piVar5[5];
      iVar2 = piVar5[3];
      iVar11 = (iVar12 + piVar5[1] + iVar9 + iVar2) * 0x25a1;
      iVar4 = (piVar5[1] + iVar9) * -0x1ccd;
      iVar13 = (iVar12 + iVar2) * -0x5203;
      iVar10 = iVar11 + (iVar9 + iVar2) * -0x3ec5;
      iVar11 = iVar11 + (iVar12 + piVar5[1]) * -0xc7c;
      iVar9 = iVar9 * 0x98e + iVar4 + iVar10;
      iVar12 = iVar12 * 0x41b3 + iVar11 + iVar13;
      iVar13 = iVar2 * 0x6254 + iVar10 + iVar13;
      iVar4 = iVar11 + piVar5[1] * 0x300b + iVar4;
      *pxVar6 = *(xunknown1 *)((iVar7 + 0x20000 + iVar4 >> 0x12 & 0x3ffU) + iVar14);
      pxVar6[7] = *(xunknown1 *)(((iVar7 - iVar4) + 0x20000 >> 0x12 & 0x3ffU) + iVar14);
      pxVar6[1] = *(xunknown1 *)((iVar8 + 0x20000 + iVar13 >> 0x12 & 0x3ffU) + iVar14);
      pxVar6[6] = *(xunknown1 *)(((iVar8 - iVar13) + 0x20000 >> 0x12 & 0x3ffU) + iVar14);
      pxVar6[2] = *(xunknown1 *)((iVar3 + 0x20000 + iVar12 >> 0x12 & 0x3ffU) + iVar14);
      pxVar6[5] = *(xunknown1 *)(((iVar3 - iVar12) + 0x20000 >> 0x12 & 0x3ffU) + iVar14);
      pxVar6[3] = *(xunknown1 *)((iVar16 + 0x20000 + iVar9 >> 0x12 & 0x3ffU) + iVar14);
      pxVar6[4] = *(xunknown1 *)(((iVar16 - iVar9) + 0x20000 >> 0x12 & 0x3ffU) + iVar14);
    }
    piVar5 = piVar5 + 8;
    piStack_120 = piStack_120 + 1;
    iStack_118 = iStack_118 + -1;
  } while (iStack_118 != 0);
  return 0;
}
#undef piStack_12c
#undef piStack_128
#undef piStack_120
#undef iStack_118
#undef aiStack_100
#undef aiStack_c0
#undef aiStack_a0
#undef aiStack_80
#undef aiStack_60
#undef aiStack_40
#undef aiStack_20

/* 44c990 */
#define iRam00662b30 (*(int4 *)A(0x662b30))
#define xRam005a914c (*(xunknown4 *)A(0x5a914c))
#define xRam00662b34 (*(xunknown4 *)A(0x662b34))
#define iRam005a9148 (*(int4 *)A(0x5a9148))
int4 __cdecl sub_44c990(void);
int4 __cdecl sub_44c990(void)

{
  iRam00662b30 = iRam005a9148;
  xRam00662b34 = xRam005a914c;
  return iRam005a9148;
}
#undef iRam00662b30
#undef xRam005a914c
#undef xRam00662b34
#undef iRam005a9148

/* 44c9b0 */
#define xRam005a9154 (*(xunknown4 *)A(0x5a9154))
#define iRam00662b20 (*(int4 *)A(0x662b20))
#define xRam00662b24 (*(xunknown4 *)A(0x662b24))
#define iRam005a9150 (*(int4 *)A(0x5a9150))
int4 __cdecl sub_44c9b0(void);
int4 __cdecl sub_44c9b0(void)

{
  iRam00662b20 = iRam005a9150;
  xRam00662b24 = xRam005a9154;
  return iRam005a9150;
}
#undef xRam005a9154
#undef iRam00662b20
#undef xRam00662b24
#undef iRam005a9150

/* 44c9d0 */
#define iRam00662b40 (*(int4 *)A(0x662b40))
#define iRam005a9158 (*(int4 *)A(0x5a9158))
#define xRam005a915c (*(xunknown4 *)A(0x5a915c))
#define xRam00662b44 (*(xunknown4 *)A(0x662b44))
int4 __cdecl sub_44c9d0(void);
int4 __cdecl sub_44c9d0(void)

{
  iRam00662b40 = iRam005a9158;
  xRam00662b44 = xRam005a915c;
  return iRam005a9158;
}
#undef iRam00662b40
#undef iRam005a9158
#undef xRam005a915c
#undef xRam00662b44

/* 44c9f0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662b28 (*(float8 *)A(0x662b28))
#define _iRam005a9148 (*(float8 *)A(0x5a9148))
int4 __cdecl sub_44c9f0(void);
int4 __cdecl sub_44c9f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b28 = fRam005a7668 / _iRam005a9148;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00662b28
#undef _iRam005a9148

/* 44ca10 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00662b50 (*(float8 *)A(0x662b50))
#define _iRam005a9148 (*(float8 *)A(0x5a9148))
int4 __cdecl sub_44ca10(void);
int4 __cdecl sub_44ca10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b50 = _iRam005a9148 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00662b50
#undef _iRam005a9148

/* 44ca30 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00662b38 (*(float8 *)A(0x662b38))
#define _iRam005a9158 (*(float8 *)A(0x5a9158))
int4 __cdecl sub_44ca30(void);
int4 __cdecl sub_44ca30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b38 = fRam005a7678 / _iRam005a9158;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00662b38
#undef _iRam005a9158

/* 44ca50 */
#define _iRam005a9158 (*(float8 *)A(0x5a9158))
#define fRam00662b48 (*(float8 *)A(0x662b48))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_44ca50(void);
int4 __cdecl sub_44ca50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b48 = _iRam005a9158 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a9158
#undef fRam00662b48
#undef fRam005a7680

/* 44ca70 */
int4 __cdecl sub_44ca70(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define piStack_98 (*(int4 **)(_stk+0))
#define iStack_94 (*(int4 *)(_stk+4))
#define aiStack_80 (*(int4 (*) [32])(_stk+24))
int4 __cdecl sub_44ca70(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[152] __attribute__((aligned(4)));

  xunknown1 xVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int2 *piVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown1 *pxVar9;



  
  piVar5 = *(int4 **)(a2 + 0x50);
  iVar2 = *(int4 *)(a1 + 0x120) + 0x80;
  piVar6 = (int2 *)(a3 + 0x60);
  iStack_94 = 8;
  piStack_98 = aiStack_80 + 8;
  do {
    if (iStack_94 != 4) {
      if ((((piVar6[-0x28] == 0) && (piVar6[-0x20] == 0)) && (piVar6[-0x18] == 0)) &&
         (((piVar6[-8] == 0 && (*piVar6 == 0)) && (piVar6[8] == 0)))) {
        iVar4 = (int4)piVar6[-0x30] * *piVar5 * 4;
        piStack_98[-8] = iVar4;
        *piStack_98 = iVar4;
        piStack_98[8] = iVar4;
        piStack_98[0x10] = iVar4;
      }
      else {
        iVar3 = (int4)piVar6[-0x30] * *piVar5 * 0x4000;
        iVar7 = (int4)piVar6[-0x20] * piVar5[0x10] * 0x3b21 + piVar5[0x30] * (int4)*piVar6 * -0x187e
        ;
        iVar4 = iVar7 + iVar3;
        iVar3 = iVar3 - iVar7;
        iVar7 = piVar5[8] * (int4)piVar6[-0x28];
        iVar8 = (int4)piVar6[-8] * piVar5[0x28] * 0x2e75 +
                (int4)piVar6[-0x18] * piVar5[0x18] * -0x4587 + iVar7 * 0x21f9 +
                (int4)piVar6[8] * piVar5[0x38] * -0x6c2;
        iVar7 = iVar7 * 0x5203 + (int4)piVar6[-0x18] * piVar5[0x18] * 0x1ccd +
                (int4)piVar6[-8] * piVar5[0x28] * -0x133e + (int4)piVar6[8] * piVar5[0x38] * -0x1050
        ;
        piStack_98[0x10] = (iVar4 - iVar7) + 0x800 >> 0xc;
        piStack_98[8] = (iVar3 - iVar8) + 0x800 >> 0xc;
        piStack_98[-8] = iVar4 + 0x800 + iVar7 >> 0xc;
        *piStack_98 = iVar3 + 0x800 + iVar8 >> 0xc;
      }
    }
    piVar6 = piVar6 + 1;
    piVar5 = piVar5 + 1;
    piStack_98 = piStack_98 + 1;
    iStack_94 = iStack_94 + -1;
  } while (0 < iStack_94);
  piVar5 = aiStack_80;
  piStack_98 = (int4 *)a4;
  iStack_94 = 4;
  do {
    iVar4 = piVar5[1];
    pxVar9 = (xunknown1 *)(*piStack_98 + a5);
    if (((iVar4 == 0) && (piVar5[2] == 0)) &&
       ((piVar5[3] == 0 && (((piVar5[5] == 0 && (piVar5[6] == 0)) && (piVar5[7] == 0)))))) {
      xVar1 = *(xunknown1 *)((*piVar5 + 0x10 >> 5 & 0x3ffU) + iVar2);
      *pxVar9 = xVar1;
      pxVar9[1] = xVar1;
      pxVar9[2] = xVar1;
      pxVar9[3] = xVar1;
    }
    else {
      iVar7 = piVar5[2] * 0x3b21 + piVar5[6] * -0x187e;
      iVar3 = iVar7 + *piVar5 * 0x4000;
      iVar7 = *piVar5 * 0x4000 - iVar7;
      iVar8 = piVar5[5] * 0x2e75 + piVar5[3] * -0x4587 + iVar4 * 0x21f9 + piVar5[7] * -0x6c2;
      iVar4 = iVar4 * 0x5203 + piVar5[3] * 0x1ccd + piVar5[5] * -0x133e + piVar5[7] * -0x1050;
      *pxVar9 = *(xunknown1 *)((iVar3 + 0x40000 + iVar4 >> 0x13 & 0x3ffU) + iVar2);
      pxVar9[3] = *(xunknown1 *)(((iVar3 - iVar4) + 0x40000 >> 0x13 & 0x3ffU) + iVar2);
      pxVar9[1] = *(xunknown1 *)((iVar7 + 0x40000 + iVar8 >> 0x13 & 0x3ffU) + iVar2);
      pxVar9[2] = *(xunknown1 *)(((iVar7 - iVar8) + 0x40000 >> 0x13 & 0x3ffU) + iVar2);
    }
    piVar5 = piVar5 + 8;
    piStack_98 = piStack_98 + 1;
    iStack_94 = iStack_94 + -1;
  } while (iStack_94 != 0);
  return iVar2;
}
#undef piStack_98
#undef iStack_94
#undef aiStack_80

/* 44ce20 */
int4 __cdecl sub_44ce20(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define aiStack_40 (*(int4 (*) [16])(_stk+0))
int4 __cdecl sub_44ce20(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown1 xVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int2 *piVar7;
  xunknown1 *pxVar8;

  
  piVar4 = *(int4 **)(a2 + 0x50);
  iVar6 = *(int4 *)(a1 + 0x120) + 0x80;
  a1 = 8;
  piVar7 = (int2 *)(a3 + 0x30);
  iVar1 = -(int4)piVar4;
  do {
    if (((a1 != 6) && (a1 != 4)) && (a1 != 2)) {
      if (((piVar7[-0x10] == 0) && (*piVar7 == 0)) && ((piVar7[0x10] == 0 && (piVar7[0x20] == 0))))
      {
        iVar3 = (int4)piVar7[-0x18] * *piVar4 * 4;
        *(int4 *)((int4)aiStack_40 + iVar1 + (int4)piVar4) = iVar3;
        *(int4 *)((int4)aiStack_40 + iVar1 + 0x20 + (int4)piVar4) = iVar3;
      }
      else {
        iVar3 = (int4)piVar7[-0x18] * *piVar4 * 0x8000;
        iVar5 = (int4)piVar7[0x10] * piVar4[0x28] * 0x1b37 +
                (int4)piVar7[0x20] * piVar4[0x38] * -0x1712 +
                piVar4[8] * (int4)piVar7[-0x10] * 0x73fc + piVar4[0x18] * (int4)*piVar7 * -0x28ba;
        *(int4 *)((int4)aiStack_40 + iVar1 + (int4)piVar4) = iVar5 + 0x1000 + iVar3 >> 0xd;
        *(int4 *)((int4)aiStack_40 + iVar1 + 0x20 + (int4)piVar4) = (iVar3 - iVar5) + 0x1000 >> 0xd;
      }
    }
    piVar7 = piVar7 + 1;
    piVar4 = piVar4 + 1;
    a1 = a1 + -1;
  } while (0 < a1);
  piVar4 = aiStack_40;
  a1 = a4;
  a2 = 2;
  do {
    pxVar8 = (xunknown1 *)(a5 + *(int4 *)a1);
    if (((piVar4[1] == 0) && (piVar4[3] == 0)) && ((piVar4[5] == 0 && (piVar4[7] == 0)))) {
      xVar2 = *(xunknown1 *)((*piVar4 + 0x10 >> 5 & 0x3ffU) + iVar6);
      *pxVar8 = xVar2;
    }
    else {
      iVar3 = *piVar4;
      iVar1 = piVar4[5] * 0x1b37 + piVar4[3] * -0x28ba + piVar4[7] * -0x1712 + piVar4[1] * 0x73fc;
      *pxVar8 = *(xunknown1 *)((iVar1 + 0x80000 + iVar3 * 0x8000 >> 0x14 & 0x3ffU) + iVar6);
      xVar2 = *(xunknown1 *)(((iVar3 * 0x8000 - iVar1) + 0x80000 >> 0x14 & 0x3ffU) + iVar6);
    }
    pxVar8[1] = xVar2;
    piVar4 = piVar4 + 8;
    a1 = a1 + 4;
    a2 = a2 + -1;
  } while (a2 != 0);
  return 0;
}
#undef aiStack_40
