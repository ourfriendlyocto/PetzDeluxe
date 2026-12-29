#include "petz.h"

/* 4c2410 */
int4 __thiscall sub_4c2410(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_4c2410(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 xVar2;
  
  if (a1 == a2) {
    return (int4)this;
  }
  iVar1 = *this;
  xVar2 = *(xunknown4 *)(iVar1 + a1 * 4);
  if (a1 < a2) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(iVar1 + a1 * 4),(int4)(iVar1 + 4 + a1 * 4),(int4)((a1 * 0x3fffffff + a2) * 4));
    *(xunknown4 *)(*this + a2 * 4) = xVar2;
    return (int4)this;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(iVar1 + 4 + a2 * 4),(int4)(iVar1 + a2 * 4),(int4)((a2 * 0x3fffffff + a1) * 4));
  *(xunknown4 *)(*this + a2 * 4) = xVar2;
  return (int4)this;
}

/* 4c2530 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4c2530(int4 *this, int4 a1);
#define pxStack_c (*(xunknown1 **)(_stk+0))
#define pxStack_8 (*(xunknown1 **)(_stk+4))
#define pxStack_4 (*(xunknown1 **)(_stk+8))
int4 __thiscall sub_4c2530(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown1 *pxVar1;
  xunknown1 **ppxVar2;
  xunknown4 *pxVar3;
  uint4 uVar4;
  int4 iVar5;
  xunknown1 *a1_00;
  xunknown1 *pxVar6;
  int4 iVar7;



  
  iVar5 = a1;
  if (this[2] < a1) {
    pxVar1 = (xunknown1 *)(this[2] * 2);
    pxStack_c = pxVar1;
    pxStack_8 = (xunknown1 *)a1;
    a1 = 1;
    ppxVar2 = (xunknown1 **)&a1;
    if (0 < (int4)pxVar1) {
      ppxVar2 = &pxStack_c;
    }
    if ((int4)*ppxVar2 < iVar5) {
      ppxVar2 = &pxStack_8;
    }
    pxVar1 = *ppxVar2;
    a1_00 = (xunknown1 *)*this;
    this[2] = (int4)pxVar1;
    pxStack_4 = a1_00;
    pxVar3 = (xunknown4 *)sub_463ff0((int4)pxVar1 * 0x2b4);
    *this = (int4)pxVar3;
    for (uVar4 = (uint4)(this[1] * 0x2b4) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(xunknown1 *)pxVar3 = 0;
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    }
    iVar5 = this[1];
    pxVar1 = (xunknown1 *)*this;
    if (0 < iVar5) {
      a1 = iVar5;
      while( true ) {
        pxStack_c = pxVar1 + 0x2b4;
        pxStack_8 = a1_00 + 0x2b4;
        iVar7 = (int4)a1_00 - (int4)pxVar1;
        iVar5 = 0x104;
        pxVar6 = pxVar1;
        do {
          *pxVar6 = pxVar6[iVar7];
          pxVar6 = pxVar6 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        pxVar6 = pxVar1 + 0x104;
        do {
          *pxVar6 = pxVar6[iVar7];
          pxVar6 = pxVar6 + 1;
        } while (pxVar6 + (-0x104 - (int4)pxVar1) < (xunknown1 *)0x104);
        *(xunknown4 *)(pxVar1 + 0x208) = *(xunknown4 *)(a1_00 + 0x208);
        *(xunknown2 *)(pxVar1 + 0x20c) = *(xunknown2 *)(a1_00 + 0x20c);
        *(xunknown4 *)(pxVar1 + 0x210) = *(xunknown4 *)(a1_00 + 0x210);
        *(xunknown4 *)(pxVar1 + 0x218) = *(xunknown4 *)(a1_00 + 0x218);
        *(xunknown4 *)(pxVar1 + 0x214) = *(xunknown4 *)(a1_00 + 0x214);
        *(xunknown4 *)(pxVar1 + 0x21c) = *(xunknown4 *)(a1_00 + 0x21c);
        pxVar3 = (xunknown4 *)(pxVar1 + 0x220);
        iVar5 = 0x25;
        do {
          *pxVar3 = *(xunknown4 *)((int4)pxVar3 + iVar7);
          pxVar3 = pxVar3 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        a1 = a1 + -1;
        if (a1 == 0) break;
        a1_00 = pxStack_8;
        pxVar1 = pxStack_c;
      }
      a1 = 0;
      a1_00 = pxStack_4;
    }
    if (a1_00 != (xunknown1 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef pxStack_c
#undef pxStack_8
#undef pxStack_4

/* 4c26c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall AlpoInfo__op(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4c26c0(int4 *this);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_4c26c0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 *this_00;
  int4 *a1;
  xunknown4 *pxVar6;

  
  iVar4 = this[1] + 1;
  if (this[2] < iVar4) {
    iVar1 = this[2] * 2;
    aiStack_c[1] = iVar1;
    aiStack_c[2] = iVar4;
    aiStack_c[0] = 1;
    piVar2 = aiStack_c;
    if (0 < iVar1) {
      piVar2 = aiStack_c + 1;
    }
    if (*piVar2 < iVar4) {
      piVar2 = aiStack_c + 2;
    }
    iVar4 = *piVar2;
    piVar2 = (int4 *)*this;
    this[2] = iVar4;
    pxVar3 = (xunknown4 *)sub_463ff0(iVar4 * 0x2b4);
    *this = (int4)pxVar3;
    for (uVar5 = (uint4)(this[1] * 0x2b4) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(xunknown1 *)pxVar3 = 0;
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    }
    iVar4 = this[1];
    this_00 = (int4 *)*this;
    if (0 < iVar4) {
      aiStack_c[0] = iVar4;
      a1 = piVar2;
      do {
        AlpoInfo__op(this_00,a1);
        aiStack_c[0] = aiStack_c[0] + -1;
        this_00 = this_00 + 0xad;
        a1 = a1 + 0xad;
      } while (aiStack_c[0] != 0);
    }
    if (piVar2 != (int4 *)0x0) {
      PetzDelete(piVar2);
    }
  }
  iVar4 = this[1];
  this[1] = iVar4 + 1;
  pxVar3 = (xunknown4 *)(*this + -0x2b4 + (iVar4 + 1) * 0x2b4);
  pxVar6 = pxVar3;
  for (iVar4 = 0xad; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  return (int4)pxVar3;
}
#undef aiStack_c

/* 4c27d0 */
int4 __stdcall sub_4c27d0(int4 a1, int4 a2);
int4 __stdcall sub_4c27d0(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x2b4) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  return 0;
}

/* 4c2810 */
#define xRam005b6994 (*(xunknown4 *)A(0x5b6994))
#define iRam005b6990 (*(int4 *)A(0x5b6990))
#define xRam0066a69c (*(xunknown4 *)A(0x66a69c))
#define iRam0066a698 (*(int4 *)A(0x66a698))
int4 __cdecl sub_4c2810(void);
int4 __cdecl sub_4c2810(void)

{
  iRam0066a698 = iRam005b6990;
  xRam0066a69c = xRam005b6994;
  return iRam005b6990;
}
#undef xRam005b6994
#undef iRam005b6990
#undef xRam0066a69c
#undef iRam0066a698

/* 4c2830 */
#define iRam0066a688 (*(int4 *)A(0x66a688))
#define xRam005b699c (*(xunknown4 *)A(0x5b699c))
#define xRam0066a68c (*(xunknown4 *)A(0x66a68c))
#define iRam005b6998 (*(int4 *)A(0x5b6998))
int4 __cdecl sub_4c2830(void);
int4 __cdecl sub_4c2830(void)

{
  iRam0066a688 = iRam005b6998;
  xRam0066a68c = xRam005b699c;
  return iRam005b6998;
}
#undef iRam0066a688
#undef xRam005b699c
#undef xRam0066a68c
#undef iRam005b6998

/* 4c2850 */
#define xRam0066a6b4 (*(xunknown4 *)A(0x66a6b4))
#define xRam005b69a4 (*(xunknown4 *)A(0x5b69a4))
#define iRam005b69a0 (*(int4 *)A(0x5b69a0))
#define iRam0066a6b0 (*(int4 *)A(0x66a6b0))
int4 __cdecl sub_4c2850(void);
int4 __cdecl sub_4c2850(void)

{
  iRam0066a6b0 = iRam005b69a0;
  xRam0066a6b4 = xRam005b69a4;
  return iRam005b69a0;
}
#undef xRam0066a6b4
#undef xRam005b69a4
#undef iRam005b69a0
#undef iRam0066a6b0

/* 4c2870 */
#define fRam005b6990 (*(float8 *)A(0x5b6990))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a690 (*(float8 *)A(0x66a690))
int4 __cdecl sub_4c2870(void);
int4 __cdecl sub_4c2870(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a690 = fRam005a7668 / fRam005b6990;
  return in_EAX;
}
#undef fRam005b6990
#undef fRam005a7668
#undef fRam0066a690

/* 4c2890 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005b6990 (*(float8 *)A(0x5b6990))
#define fRam0066a6d0 (*(float8 *)A(0x66a6d0))
int4 __cdecl sub_4c2890(void);
int4 __cdecl sub_4c2890(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a6d0 = fRam005b6990 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005b6990
#undef fRam0066a6d0

/* 4c28b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005b69a0 (*(float8 *)A(0x5b69a0))
#define fRam0066a6a0 (*(float8 *)A(0x66a6a0))
int4 __cdecl sub_4c28b0(void);
int4 __cdecl sub_4c28b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a6a0 = fRam005a7678 / fRam005b69a0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005b69a0
#undef fRam0066a6a0

/* 4c28d0 */
#define fRam0066a6c0 (*(float8 *)A(0x66a6c0))
#define fRam005b69a0 (*(float8 *)A(0x5b69a0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4c28d0(void);
int4 __cdecl sub_4c28d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a6c0 = fRam005b69a0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a6c0
#undef fRam005b69a0
#undef fRam005a7680

/* 4c28f0 */
#define xRam00648ca4 (*(xunknown4 *)A(0x648ca4))
#define xRam00648c70 (*(xunknown4 *)A(0x648c70))
#define xRam00648bd8 (*(xunknown1 *)A(0x648bd8))
#define xRam00648bd0 (*(xunknown4 *)A(0x648bd0))
#define xRam00648c28 (*(xunknown4 *)A(0x648c28))
#define xRam00648ce4 (*(xunknown1 *)A(0x648ce4))
#define xRam00648c84 (*(xunknown4 *)A(0x648c84))
#define xRam00648d4c (*(xunknown2 *)A(0x648d4c))
#define xRam00648d5c (*(xunknown4 *)A(0x648d5c))
#define xRam00648c14 (*(xunknown4 *)A(0x648c14))
#define xRam00648cd4 (*(xunknown4 *)A(0x648cd4))
#define xRam00648d48 (*(xunknown4 *)A(0x648d48))
#define xRam00648c0c (*(xunknown4 *)A(0x648c0c))
#define xRam00648be8 (*(xunknown2 *)A(0x648be8))
#define xRam00648d20 (*(xunknown4 *)A(0x648d20))
#define xRam00648cf4 (*(xunknown4 *)A(0x648cf4))
#define xRam00648c6c (*(xunknown4 *)A(0x648c6c))
#define xRam00648ce0 (*(xunknown4 *)A(0x648ce0))
#define xRam00648cb0 (*(xunknown4 *)A(0x648cb0))
#define xRam00648d14 (*(xunknown4 *)A(0x648d14))
#define xRam00648cfa (*(xunknown1 *)A(0x648cfa))
#define xRam00648bdc (*(xunknown4 *)A(0x648bdc))
#define xRam00648bc4 (*(xunknown2 *)A(0x648bc4))
#define xRam00648c98 (*(xunknown4 *)A(0x648c98))
#define xRam00648d1e (*(xunknown1 *)A(0x648d1e))
#define xRam00648c50 (*(xunknown4 *)A(0x648c50))
#define xRam00648bf8 (*(xunknown4 *)A(0x648bf8))
#define xRam00648d3c (*(xunknown4 *)A(0x648d3c))
#define xRam00648d0c (*(xunknown4 *)A(0x648d0c))
#define xRam00648d40 (*(xunknown1 *)A(0x648d40))
#define xRam00648bb8 (*(xunknown4 *)A(0x648bb8))
#define xRam00648c40 (*(xunknown4 *)A(0x648c40))
#define xRam00648bf0 (*(xunknown4 *)A(0x648bf0))
#define xRam00648cb6 (*(xunknown1 *)A(0x648cb6))
#define xRam00648c08 (*(xunknown4 *)A(0x648c08))
#define xRam00648c04 (*(xunknown4 *)A(0x648c04))
#define xRam00648ce8 (*(xunknown4 *)A(0x648ce8))
#define xRam00648cbc (*(xunknown4 *)A(0x648cbc))
#define xRam00648cc8 (*(xunknown4 *)A(0x648cc8))
#define xRam00648c7c (*(xunknown1 *)A(0x648c7c))
#define xRam00648c2c (*(xunknown4 *)A(0x648c2c))
#define xRam00648d1c (*(xunknown2 *)A(0x648d1c))
#define xRam00648d58 (*(xunknown2 *)A(0x648d58))
#define xRam00648c8c (*(xunknown2 *)A(0x648c8c))
#define xRam00648cb8 (*(xunknown4 *)A(0x648cb8))
#define xRam00648c78 (*(xunknown4 *)A(0x648c78))
#define xRam00648c00 (*(xunknown4 *)A(0x648c00))
#define xRam00648bc8 (*(xunknown4 *)A(0x648bc8))
#define xRam00648cec (*(xunknown2 *)A(0x648cec))
#define xRam00648d24 (*(xunknown2 *)A(0x648d24))
#define xRam00648c88 (*(xunknown4 *)A(0x648c88))
#define xRam00648c60 (*(xunknown4 *)A(0x648c60))
#define xRam00648d38 (*(xunknown1 *)A(0x648d38))
#define xRam00648c20 (*(xunknown2 *)A(0x648c20))
#define xRam00648c24 (*(xunknown4 *)A(0x648c24))
#define xRam00648c9c (*(xunknown4 *)A(0x648c9c))
#define xRam00648d30 (*(xunknown4 *)A(0x648d30))
#define xRam00648cc0 (*(xunknown4 *)A(0x648cc0))
#define xRam00648d54 (*(xunknown4 *)A(0x648d54))
#define xRam00648cdc (*(xunknown4 *)A(0x648cdc))
#define xRam00648d60 (*(xunknown4 *)A(0x648d60))
#define xRam00648c44 (*(xunknown4 *)A(0x648c44))
#define xRam00648cb4 (*(xunknown2 *)A(0x648cb4))
#define xRam00648c18 (*(xunknown4 *)A(0x648c18))
#define xRam00648bec (*(xunknown4 *)A(0x648bec))
#define xRam00648cf8 (*(xunknown2 *)A(0x648cf8))
#define xRam00648bfc (*(xunknown1 *)A(0x648bfc))
#define xRam00648c3c (*(xunknown2 *)A(0x648c3c))
#define xRam00648d04 (*(xunknown4 *)A(0x648d04))
#define xRam00648d44 (*(xunknown4 *)A(0x648d44))
#define xRam00648c30 (*(xunknown4 *)A(0x648c30))
#define xRam00648c48 (*(xunknown4 *)A(0x648c48))
#define xRam00648cd0 (*(xunknown4 *)A(0x648cd0))
#define xRam00648cee (*(xunknown1 *)A(0x648cee))
#define xRam00648d18 (*(xunknown4 *)A(0x648d18))
#define xRam00648d50 (*(xunknown4 *)A(0x648d50))
#define xRam00648c80 (*(xunknown4 *)A(0x648c80))
#define xRam00648c90 (*(xunknown4 *)A(0x648c90))
#define xRam00648ca0 (*(xunknown1 *)A(0x648ca0))
#define xRam00648bc0 (*(xunknown4 *)A(0x648bc0))
#define xRam00648cac (*(xunknown1 *)A(0x648cac))
#define xRam00648d28 (*(xunknown4 *)A(0x648d28))
#define xRam00648d00 (*(xunknown4 *)A(0x648d00))
#define xRam00648cc4 (*(xunknown2 *)A(0x648cc4))
#define xRam00648be4 (*(xunknown4 *)A(0x648be4))
#define xRam00648c94 (*(xunknown4 *)A(0x648c94))
#define xRam00648cf0 (*(xunknown4 *)A(0x648cf0))
#define xRam00648c4c (*(xunknown4 *)A(0x648c4c))
#define xRam00648d34 (*(xunknown4 *)A(0x648d34))
#define xRam00648bbc (*(xunknown4 *)A(0x648bbc))
#define xRam00648c34 (*(xunknown4 *)A(0x648c34))
#define xRam00648c10 (*(xunknown4 *)A(0x648c10))
#define xRam00648bcc (*(xunknown4 *)A(0x648bcc))
#define xRam00648c68 (*(xunknown4 *)A(0x648c68))
#define xRam00648c38 (*(xunknown4 *)A(0x648c38))
#define xRam00648c58 (*(xunknown2 *)A(0x648c58))
#define xRam00648ca8 (*(xunknown4 *)A(0x648ca8))
#define xRam00648d10 (*(xunknown2 *)A(0x648d10))
#define xRam00648bf4 (*(xunknown4 *)A(0x648bf4))
#define xRam00648c74 (*(xunknown4 *)A(0x648c74))
#define xRam00648c1c (*(xunknown4 *)A(0x648c1c))
#define xRam00648c64 (*(xunknown4 *)A(0x648c64))
#define xRam00648bd4 (*(xunknown4 *)A(0x648bd4))
#define xRam00648c54 (*(xunknown4 *)A(0x648c54))
#define xRam00648d4e (*(xunknown1 *)A(0x648d4e))
#define xRam00648bac (*(xunknown4 *)A(0x648bac))
#define xRam00648c5c (*(xunknown4 *)A(0x648c5c))
#define xRam00648d2c (*(xunknown4 *)A(0x648d2c))
#define xRam00648cfc (*(xunknown4 *)A(0x648cfc))
#define xRam00648be0 (*(xunknown4 *)A(0x648be0))
#define xRam00648d08 (*(xunknown2 *)A(0x648d08))
#define xRam00648ccc (*(xunknown4 *)A(0x648ccc))
#define xRam00648bea (*(xunknown1 *)A(0x648bea))
#define xRam00648bb0 (*(xunknown4 *)A(0x648bb0))
#define xRam00648bb4 (*(xunknown1 *)A(0x648bb4))
#define xRam00648cd8 (*(xunknown1 *)A(0x648cd8))
int4 __cdecl sub_4c28f0(int4 a1, int4 a2);
#define xStack_7d0 (*(xunknown4 *)(_stk+0))
#define xStack_7cc (*(xunknown4 *)(_stk+4))
#define axStack_7c8 (*(xunknown4 (*) [10])(_stk+8))
#define xStack_79e (*(xunknown4 *)(_stk+50))
#define xStack_79a (*(xunknown4 *)(_stk+54))
#define xStack_796 (*(xunknown2 *)(_stk+58))
#define axStack_794 (*(xunknown4 (*) [10])(_stk+60))
#define xStack_76c (*(xunknown4 *)(_stk+100))
#define xStack_768 (*(xunknown4 *)(_stk+104))
#define xStack_764 (*(xunknown2 *)(_stk+108))
#define xStack_762 (*(xunknown1 *)(_stk+110))
#define xStack_761 (*(xunknown4 *)(_stk+111))
#define xStack_73a (*(xunknown4 *)(_stk+150))
#define xStack_736 (*(xunknown1 *)(_stk+154))
#define axStack_735 (*(xunknown4 (*) [11])(_stk+155))
#define xStack_708 (*(xunknown4 *)(_stk+200))
#define xStack_704 (*(xunknown4 *)(_stk+204))
#define xStack_700 (*(xunknown4 *)(_stk+208))
#define xStack_6fc (*(xunknown4 *)(_stk+212))
#define xStack_6f8 (*(xunknown1 *)(_stk+216))
#define axStack_6f7 (*(xunknown4 (*) [8])(_stk+217))
#define xStack_6d6 (*(xunknown4 *)(_stk+250))
#define xStack_6d2 (*(xunknown2 *)(_stk+254))
#define axStack_6d0 (*(xunknown4 (*) [11])(_stk+256))
#define xStack_6a4 (*(xunknown4 *)(_stk+300))
#define xStack_6a0 (*(xunknown4 *)(_stk+304))
#define xStack_69c (*(xunknown2 *)(_stk+308))
#define axStack_69a (*(xunknown4 (*) [10])(_stk+310))
#define xStack_672 (*(xunknown4 *)(_stk+350))
#define xStack_66e (*(xunknown4 *)(_stk+354))
#define xStack_66a (*(xunknown2 *)(_stk+358))
#define xStack_668 (*(xunknown1 *)(_stk+360))
#define xStack_667 (*(xunknown4 *)(_stk+361))
#define xStack_640 (*(xunknown4 *)(_stk+400))
#define xStack_63c (*(xunknown2 *)(_stk+404))
#define axStack_63a (*(xunknown4 (*) [11])(_stk+406))
#define xStack_60e (*(xunknown4 *)(_stk+450))
#define xStack_60a (*(xunknown4 *)(_stk+454))
#define xStack_606 (*(xunknown4 *)(_stk+458))
#define xStack_602 (*(xunknown2 *)(_stk+462))
#define axStack_600 (*(xunknown4 (*) [9])(_stk+464))
#define xStack_5dc (*(xunknown4 *)(_stk+500))
#define xStack_5d8 (*(xunknown4 *)(_stk+504))
#define xStack_5d4 (*(xunknown2 *)(_stk+508))
#define xStack_5d2 (*(xunknown1 *)(_stk+510))
#define xStack_5d1 (*(xunknown4 *)(_stk+511))
#define xStack_5aa (*(xunknown4 *)(_stk+550))
#define xStack_5a6 (*(xunknown4 *)(_stk+554))
#define xStack_5a2 (*(xunknown2 *)(_stk+558))
#define axStack_5a0 (*(xunknown4 (*) [10])(_stk+560))
#define xStack_578 (*(xunknown4 *)(_stk+600))
#define xStack_574 (*(xunknown2 *)(_stk+604))
#define xStack_572 (*(xunknown1 *)(_stk+606))
#define xStack_571 (*(xunknown4 *)(_stk+607))
#define xStack_546 (*(xunknown4 *)(_stk+650))
#define xStack_542 (*(xunknown4 *)(_stk+654))
#define xStack_53e (*(xunknown1 *)(_stk+658))
#define axStack_53d (*(xunknown4 (*) [10])(_stk+659))
#define xStack_514 (*(xunknown4 *)(_stk+700))
#define xStack_510 (*(xunknown4 *)(_stk+704))
#define xStack_50c (*(xunknown4 *)(_stk+708))
#define xStack_508 (*(xunknown4 *)(_stk+712))
#define xStack_504 (*(xunknown1 *)(_stk+716))
#define axStack_503 (*(xunknown4 (*) [8])(_stk+717))
#define xStack_4e2 (*(xunknown4 *)(_stk+750))
#define xStack_4de (*(xunknown4 *)(_stk+754))
#define axStack_4da (*(xunknown4 (*) [10])(_stk+758))
#define xStack_4b0 (*(xunknown4 *)(_stk+800))
#define xStack_4ac (*(xunknown4 *)(_stk+804))
#define xStack_4a8 (*(xunknown2 *)(_stk+808))
#define axStack_4a6 (*(xunknown4 (*) [10])(_stk+810))
#define xStack_47e (*(xunknown4 *)(_stk+850))
#define xStack_47a (*(xunknown4 *)(_stk+854))
#define xStack_476 (*(xunknown4 *)(_stk+858))
#define xStack_472 (*(xunknown2 *)(_stk+862))
#define axStack_470 (*(xunknown4 (*) [9])(_stk+864))
#define xStack_44c (*(xunknown4 *)(_stk+900))
#define xStack_448 (*(xunknown4 *)(_stk+904))
#define xStack_444 (*(xunknown1 *)(_stk+908))
#define axStack_443 (*(xunknown4 (*) [10])(_stk+909))
#define xStack_41a (*(xunknown4 *)(_stk+950))
#define xStack_416 (*(xunknown4 *)(_stk+954))
#define xStack_412 (*(xunknown4 *)(_stk+958))
#define xStack_40e (*(xunknown4 *)(_stk+962))
#define xStack_40a (*(xunknown1 *)(_stk+966))
#define axStack_409 (*(xunknown4 (*) [8])(_stk+967))
#define xStack_3e8 (*(xunknown4 *)(_stk+1000))
#define xStack_3e4 (*(xunknown4 *)(_stk+1004))
#define xStack_3e0 (*(xunknown4 *)(_stk+1008))
#define xStack_3dc (*(xunknown2 *)(_stk+1012))
#define axStack_3da (*(xunknown4 (*) [9])(_stk+1014))
#define xStack_3b6 (*(xunknown4 *)(_stk+1050))
#define xStack_3b2 (*(xunknown2 *)(_stk+1054))
#define xStack_3b0 (*(xunknown1 *)(_stk+1056))
#define xStack_3af (*(xunknown4 *)(_stk+1057))
#define xStack_384 (*(xunknown4 *)(_stk+1100))
#define xStack_380 (*(xunknown4 *)(_stk+1104))
#define xStack_37c (*(xunknown4 *)(_stk+1108))
#define xStack_378 (*(xunknown4 *)(_stk+1112))
#define xStack_374 (*(xunknown1 *)(_stk+1116))
#define axStack_373 (*(xunknown4 (*) [8])(_stk+1117))
#define xStack_352 (*(xunknown4 *)(_stk+1150))
#define xStack_34e (*(xunknown4 *)(_stk+1154))
#define axStack_34a (*(xunknown4 (*) [10])(_stk+1158))
#define xStack_320 (*(xunknown4 *)(_stk+1200))
#define xStack_31c (*(xunknown4 *)(_stk+1204))
#define axStack_318 (*(xunknown4 (*) [10])(_stk+1208))
#define xStack_2ee (*(xunknown4 *)(_stk+1250))
#define xStack_2ea (*(xunknown4 *)(_stk+1254))
#define xStack_2e6 (*(xunknown4 *)(_stk+1258))
#define xStack_2e2 (*(xunknown2 *)(_stk+1262))
#define axStack_2e0 (*(xunknown4 (*) [9])(_stk+1264))
#define xStack_2bc (*(xunknown4 *)(_stk+1300))
#define xStack_2b8 (*(xunknown4 *)(_stk+1304))
#define xStack_2b4 (*(xunknown4 *)(_stk+1308))
#define axStack_2b0 (*(xunknown4 (*) [9])(_stk+1312))
#define xStack_28a (*(xunknown4 *)(_stk+1350))
#define xStack_286 (*(xunknown4 *)(_stk+1354))
#define xStack_282 (*(xunknown4 *)(_stk+1358))
#define xStack_27e (*(xunknown2 *)(_stk+1362))
#define axStack_27c (*(xunknown4 (*) [9])(_stk+1364))
#define xStack_258 (*(xunknown4 *)(_stk+1400))
#define xStack_254 (*(xunknown4 *)(_stk+1404))
#define xStack_250 (*(xunknown4 *)(_stk+1408))
#define axStack_24c (*(xunknown4 (*) [9])(_stk+1412))
#define xStack_226 (*(xunknown4 *)(_stk+1450))
#define xStack_222 (*(xunknown4 *)(_stk+1454))
#define xStack_21e (*(xunknown2 *)(_stk+1458))
#define axStack_21c (*(xunknown4 (*) [10])(_stk+1460))
#define xStack_1f4 (*(xunknown4 *)(_stk+1500))
#define xStack_1f0 (*(xunknown4 *)(_stk+1504))
#define xStack_1ec (*(xunknown4 *)(_stk+1508))
#define xStack_1e8 (*(xunknown4 *)(_stk+1512))
#define axStack_1e4 (*(xunknown4 (*) [8])(_stk+1516))
#define xStack_1c2 (*(xunknown4 *)(_stk+1550))
#define xStack_1be (*(xunknown4 *)(_stk+1554))
#define axStack_1ba (*(xunknown4 (*) [10])(_stk+1558))
#define xStack_190 (*(xunknown4 *)(_stk+1600))
#define xStack_18c (*(xunknown4 *)(_stk+1604))
#define xStack_188 (*(xunknown4 *)(_stk+1608))
#define xStack_184 (*(xunknown4 *)(_stk+1612))
#define xStack_180 (*(xunknown1 *)(_stk+1616))
#define axStack_17f (*(xunknown4 (*) [8])(_stk+1617))
#define xStack_15e (*(xunknown4 *)(_stk+1650))
#define xStack_15a (*(xunknown2 *)(_stk+1654))
#define xStack_158 (*(xunknown1 *)(_stk+1656))
#define xStack_157 (*(xunknown4 *)(_stk+1657))
#define xStack_12c (*(xunknown4 *)(_stk+1700))
#define xStack_128 (*(xunknown4 *)(_stk+1704))
#define axStack_124 (*(xunknown4 (*) [10])(_stk+1708))
#define xStack_fa (*(xunknown4 *)(_stk+1750))
#define xStack_f6 (*(xunknown4 *)(_stk+1754))
#define xStack_f2 (*(xunknown4 *)(_stk+1758))
#define xStack_ee (*(xunknown4 *)(_stk+1762))
#define xStack_ea (*(xunknown1 *)(_stk+1766))
#define axStack_e9 (*(xunknown4 (*) [8])(_stk+1767))
#define xStack_c8 (*(xunknown4 *)(_stk+1800))
#define xStack_c4 (*(xunknown2 *)(_stk+1804))
#define xStack_c2 (*(xunknown1 *)(_stk+1806))
#define xStack_c1 (*(xunknown4 *)(_stk+1807))
#define xStack_96 (*(xunknown4 *)(_stk+1850))
#define xStack_92 (*(xunknown4 *)(_stk+1854))
#define xStack_8e (*(xunknown4 *)(_stk+1858))
#define xStack_8a (*(xunknown2 *)(_stk+1862))
#define axStack_88 (*(xunknown4 (*) [9])(_stk+1864))
#define xStack_64 (*(xunknown4 *)(_stk+1900))
#define xStack_60 (*(xunknown4 *)(_stk+1904))
#define xStack_5c (*(xunknown1 *)(_stk+1908))
#define axStack_5b (*(xunknown4 (*) [10])(_stk+1909))
#define xStack_32 (*(xunknown4 *)(_stk+1950))
#define xStack_2e (*(xunknown4 *)(_stk+1954))
#define axStack_2a (*(xunknown4 (*) [10])(_stk+1958))
int4 __cdecl sub_4c28f0(int4 a1, int4 a2)

{
  char _stk[2000] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  xunknown4 *pxVar6;
  uint4 uVar7;
  char *pcVar8;












































































































































































  
  xStack_7cc = xRam00648d60;
  xStack_7d0 = xRam00648d5c;
  pxVar6 = axStack_7c8;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  xStack_79e = xRam00648d50;
  xStack_79a = xRam00648d54;
  xStack_796 = xRam00648d58;
  pxVar6 = axStack_794;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_76c = xRam00648d44;
  xStack_768 = xRam00648d48;
  xStack_764 = xRam00648d4c;
  xStack_762 = xRam00648d4e;
  pxVar6 = &xStack_761;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  *(xunknown1 *)((int4)pxVar6 + 2) = 0;
  xStack_73a = xRam00648d3c;
  xStack_736 = xRam00648d40;
  pxVar6 = axStack_735;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown1 *)pxVar6 = 0;
  xStack_708 = xRam00648d28;
  xStack_704 = xRam00648d2c;
  xStack_700 = xRam00648d30;
  xStack_6fc = xRam00648d34;
  xStack_6f8 = xRam00648d38;
  pxVar6 = axStack_6f7;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown1 *)pxVar6 = 0;
  xStack_6d2 = xRam00648d24;
  xStack_6d6 = xRam00648d20;
  pxVar6 = axStack_6d0;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_6a4 = xRam00648d50;
  xStack_6a0 = xRam00648d54;
  xStack_69c = xRam00648d58;
  pxVar6 = axStack_69a;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_672 = xRam00648d14;
  xStack_66e = xRam00648d18;
  xStack_66a = xRam00648d1c;
  xStack_668 = xRam00648d1e;
  pxVar6 = &xStack_667;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  *(xunknown1 *)((int4)pxVar6 + 2) = 0;
  xStack_63c = xRam00648d10;
  xStack_640 = xRam00648d0c;
  pxVar6 = axStack_63a;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_60e = xRam00648cfc;
  xStack_60a = xRam00648d00;
  xStack_606 = xRam00648d04;
  xStack_602 = xRam00648d08;
  pxVar6 = axStack_600;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_5dc = xRam00648cf0;
  xStack_5d8 = xRam00648cf4;
  xStack_5d4 = xRam00648cf8;
  xStack_5d2 = xRam00648cfa;
  pxVar6 = &xStack_5d1;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  *(xunknown1 *)((int4)pxVar6 + 2) = 0;
  xStack_5aa = xRam00648d50;
  xStack_5a6 = xRam00648d54;
  xStack_5a2 = xRam00648d58;
  pxVar6 = axStack_5a0;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_578 = xRam00648ce8;
  xStack_574 = xRam00648cec;
  xStack_572 = xRam00648cee;
  pxVar6 = &xStack_571;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  *(xunknown1 *)((int4)pxVar6 + 2) = 0;
  xStack_546 = xRam00648cdc;
  xStack_542 = xRam00648ce0;
  xStack_53e = xRam00648ce4;
  pxVar6 = axStack_53d;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown1 *)pxVar6 = 0;
  xStack_510 = xRam00648ccc;
  xStack_514 = xRam00648cc8;
  xStack_508 = xRam00648cd4;
  xStack_50c = xRam00648cd0;
  xStack_504 = xRam00648cd8;
  pxVar6 = axStack_503;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown1 *)pxVar6 = 0;
  xStack_4de = xRam00648d60;
  xStack_4e2 = xRam00648d5c;
  pxVar6 = axStack_4da;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  xStack_4b0 = xRam00648d50;
  xStack_4ac = xRam00648d54;
  xStack_4a8 = xRam00648d58;
  pxVar6 = axStack_4a6;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_47e = xRam00648cb8;
  xStack_47a = xRam00648cbc;
  xStack_476 = xRam00648cc0;
  xStack_472 = xRam00648cc4;
  pxVar6 = axStack_470;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_44c = xRam00648ca4;
  xStack_448 = xRam00648ca8;
  xStack_444 = xRam00648cac;
  pxVar6 = axStack_443;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown1 *)pxVar6 = 0;
  xStack_416 = xRam00648c94;
  xStack_41a = xRam00648c90;
  xStack_40a = xRam00648ca0;
  xStack_40e = xRam00648c9c;
  xStack_412 = xRam00648c98;
  pxVar6 = axStack_409;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown1 *)pxVar6 = 0;
  xStack_3e8 = xRam00648c80;
  xStack_3e4 = xRam00648c84;
  xStack_3e0 = xRam00648c88;
  xStack_3dc = xRam00648c8c;
  pxVar6 = axStack_3da;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_3b6 = xRam00648cb0;
  xStack_3b2 = xRam00648cb4;
  xStack_3b0 = xRam00648cb6;
  pxVar6 = &xStack_3af;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  *(xunknown1 *)((int4)pxVar6 + 2) = 0;
  xStack_380 = xRam00648c70;
  xStack_384 = xRam00648c6c;
  xStack_378 = xRam00648c78;
  xStack_37c = xRam00648c74;
  xStack_374 = xRam00648c7c;
  pxVar6 = axStack_373;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown1 *)pxVar6 = 0;
  xStack_352 = xRam00648c5c;
  xStack_34e = xRam00648c60;
  pxVar6 = axStack_34a;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  xStack_31c = xRam00648c68;
  xStack_320 = xRam00648c64;
  pxVar6 = axStack_318;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  xStack_2ea = xRam00648c50;
  xStack_2ee = xRam00648c4c;
  xStack_2e2 = xRam00648c58;
  xStack_2e6 = xRam00648c54;
  pxVar6 = axStack_2e0;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_2bc = xRam00648c40;
  xStack_2b8 = xRam00648c44;
  xStack_2b4 = xRam00648c48;
  pxVar6 = axStack_2b0;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  xStack_28a = xRam00648c30;
  xStack_286 = xRam00648c34;
  xStack_282 = xRam00648c38;
  xStack_27e = xRam00648c3c;
  pxVar6 = axStack_27c;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_258 = xRam00648c24;
  xStack_254 = xRam00648c28;
  xStack_250 = xRam00648c2c;
  pxVar6 = axStack_24c;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  xStack_226 = xRam00648c18;
  xStack_222 = xRam00648c1c;
  xStack_21e = xRam00648c20;
  pxVar6 = axStack_21c;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_1f4 = xRam00648c08;
  xStack_1f0 = xRam00648c0c;
  xStack_1ec = xRam00648c10;
  xStack_1e8 = xRam00648c14;
  pxVar6 = axStack_1e4;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  xStack_1c2 = xRam00648c00;
  xStack_1be = xRam00648c04;
  pxVar6 = axStack_1ba;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  xStack_190 = xRam00648bec;
  xStack_18c = xRam00648bf0;
  xStack_188 = xRam00648bf4;
  xStack_184 = xRam00648bf8;
  xStack_180 = xRam00648bfc;
  pxVar6 = axStack_17f;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown1 *)pxVar6 = 0;
  xStack_15a = xRam00648be8;
  xStack_15e = xRam00648be4;
  xStack_158 = xRam00648bea;
  pxVar6 = &xStack_157;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  *(xunknown1 *)((int4)pxVar6 + 2) = 0;
  xStack_12c = xRam00648bdc;
  xStack_128 = xRam00648be0;
  pxVar6 = axStack_124;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  xStack_fa = xRam00648bc8;
  xStack_f6 = xRam00648bcc;
  xStack_f2 = xRam00648bd0;
  xStack_ee = xRam00648bd4;
  xStack_ea = xRam00648bd8;
  pxVar6 = axStack_e9;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown1 *)pxVar6 = 0;
  xStack_c8 = xRam00648cb0;
  xStack_c4 = xRam00648cb4;
  xStack_c2 = xRam00648cb6;
  pxVar6 = &xStack_c1;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  *(xunknown1 *)((int4)pxVar6 + 2) = 0;
  xStack_96 = xRam00648bb8;
  xStack_92 = xRam00648bbc;
  xStack_8e = xRam00648bc0;
  xStack_8a = xRam00648bc4;
  pxVar6 = axStack_88;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  xStack_64 = xRam00648bac;
  xStack_60 = xRam00648bb0;
  xStack_5c = xRam00648bb4;
  pxVar6 = axStack_5b;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown1 *)pxVar6 = 0;
  xStack_2e = xRam00648c68;
  xStack_32 = xRam00648c64;
  pxVar6 = axStack_2a;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = 0;
    pxVar6 = pxVar6 + 1;
  }
  *(xunknown2 *)pxVar6 = 0;
  uVar4 = 0;
  if (a1 == 0) {
    uVar4 = 0x14;
  }
  if (uVar4 < uVar4 + 0x14) {
    iVar2 = (int4)axStack_7c8 + uVar4 * 0x32 + -8;
    uVar7 = uVar4;
    do {
      a1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(a2),(int4)(iVar2));
      if (a1 == 0) {
        uVar3 = 0xffffffff;
        pcVar5 = (char *)((int4)axStack_7c8 + ((int4)uVar7 % 5 + uVar4) * 0x32 + -8);
        goto code_r0x004c3241;
      }
      uVar7 = uVar7 + 1;
      iVar2 = iVar2 + 0x32;
    } while ((int4)uVar7 < (int4)(uVar4 + 0x14));
  }
  return a1 & 0xffffff00;
  while( true ) {
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar8;
    if (cVar1 == '\0') break;
code_r0x004c3241:
    pcVar8 = pcVar5;
    if (uVar3 == 0) break;
  }
  uVar3 = ~uVar3;
  pcVar5 = pcVar8 + -uVar3;
  pcVar8 = (char *)a2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  return CONCAT31((unkint3)(uVar3 >> 8),1);
}
#undef xRam00648ca4
#undef xRam00648c70
#undef xRam00648bd8
#undef xRam00648bd0
#undef xRam00648c28
#undef xRam00648ce4
#undef xRam00648c84
#undef xRam00648d4c
#undef xRam00648d5c
#undef xRam00648c14
#undef xRam00648cd4
#undef xRam00648d48
#undef xRam00648c0c
#undef xRam00648be8
#undef xRam00648d20
#undef xRam00648cf4
#undef xRam00648c6c
#undef xRam00648ce0
#undef xRam00648cb0
#undef xRam00648d14
#undef xRam00648cfa
#undef xRam00648bdc
#undef xRam00648bc4
#undef xRam00648c98
#undef xRam00648d1e
#undef xRam00648c50
#undef xRam00648bf8
#undef xRam00648d3c
#undef xRam00648d0c
#undef xRam00648d40
#undef xRam00648bb8
#undef xRam00648c40
#undef xRam00648bf0
#undef xRam00648cb6
#undef xRam00648c08
#undef xRam00648c04
#undef xRam00648ce8
#undef xRam00648cbc
#undef xRam00648cc8
#undef xRam00648c7c
#undef xRam00648c2c
#undef xRam00648d1c
#undef xRam00648d58
#undef xRam00648c8c
#undef xRam00648cb8
#undef xRam00648c78
#undef xRam00648c00
#undef xRam00648bc8
#undef xRam00648cec
#undef xRam00648d24
#undef xRam00648c88
#undef xRam00648c60
#undef xRam00648d38
#undef xRam00648c20
#undef xRam00648c24
#undef xRam00648c9c
#undef xRam00648d30
#undef xRam00648cc0
#undef xRam00648d54
#undef xRam00648cdc
#undef xRam00648d60
#undef xRam00648c44
#undef xRam00648cb4
#undef xRam00648c18
#undef xRam00648bec
#undef xRam00648cf8
#undef xRam00648bfc
#undef xRam00648c3c
#undef xRam00648d04
#undef xRam00648d44
#undef xRam00648c30
#undef xRam00648c48
#undef xRam00648cd0
#undef xRam00648cee
#undef xRam00648d18
#undef xRam00648d50
#undef xRam00648c80
#undef xRam00648c90
#undef xRam00648ca0
#undef xRam00648bc0
#undef xRam00648cac
#undef xRam00648d28
#undef xRam00648d00
#undef xRam00648cc4
#undef xRam00648be4
#undef xRam00648c94
#undef xRam00648cf0
#undef xRam00648c4c
#undef xRam00648d34
#undef xRam00648bbc
#undef xRam00648c34
#undef xRam00648c10
#undef xRam00648bcc
#undef xRam00648c68
#undef xRam00648c38
#undef xRam00648c58
#undef xRam00648ca8
#undef xRam00648d10
#undef xRam00648bf4
#undef xRam00648c74
#undef xRam00648c1c
#undef xRam00648c64
#undef xRam00648bd4
#undef xRam00648c54
#undef xRam00648d4e
#undef xRam00648bac
#undef xRam00648c5c
#undef xRam00648d2c
#undef xRam00648cfc
#undef xRam00648be0
#undef xRam00648d08
#undef xRam00648ccc
#undef xRam00648bea
#undef xRam00648bb0
#undef xRam00648bb4
#undef xRam00648cd8
#undef xStack_7d0
#undef xStack_7cc
#undef axStack_7c8
#undef xStack_79e
#undef xStack_79a
#undef xStack_796
#undef axStack_794
#undef xStack_76c
#undef xStack_768
#undef xStack_764
#undef xStack_762
#undef xStack_761
#undef xStack_73a
#undef xStack_736
#undef axStack_735
#undef xStack_708
#undef xStack_704
#undef xStack_700
#undef xStack_6fc
#undef xStack_6f8
#undef axStack_6f7
#undef xStack_6d6
#undef xStack_6d2
#undef axStack_6d0
#undef xStack_6a4
#undef xStack_6a0
#undef xStack_69c
#undef axStack_69a
#undef xStack_672
#undef xStack_66e
#undef xStack_66a
#undef xStack_668
#undef xStack_667
#undef xStack_640
#undef xStack_63c
#undef axStack_63a
#undef xStack_60e
#undef xStack_60a
#undef xStack_606
#undef xStack_602
#undef axStack_600
#undef xStack_5dc
#undef xStack_5d8
#undef xStack_5d4
#undef xStack_5d2
#undef xStack_5d1
#undef xStack_5aa
#undef xStack_5a6
#undef xStack_5a2
#undef axStack_5a0
#undef xStack_578
#undef xStack_574
#undef xStack_572
#undef xStack_571
#undef xStack_546
#undef xStack_542
#undef xStack_53e
#undef axStack_53d
#undef xStack_514
#undef xStack_510
#undef xStack_50c
#undef xStack_508
#undef xStack_504
#undef axStack_503
#undef xStack_4e2
#undef xStack_4de
#undef axStack_4da
#undef xStack_4b0
#undef xStack_4ac
#undef xStack_4a8
#undef axStack_4a6
#undef xStack_47e
#undef xStack_47a
#undef xStack_476
#undef xStack_472
#undef axStack_470
#undef xStack_44c
#undef xStack_448
#undef xStack_444
#undef axStack_443
#undef xStack_41a
#undef xStack_416
#undef xStack_412
#undef xStack_40e
#undef xStack_40a
#undef axStack_409
#undef xStack_3e8
#undef xStack_3e4
#undef xStack_3e0
#undef xStack_3dc
#undef axStack_3da
#undef xStack_3b6
#undef xStack_3b2
#undef xStack_3b0
#undef xStack_3af
#undef xStack_384
#undef xStack_380
#undef xStack_37c
#undef xStack_378
#undef xStack_374
#undef axStack_373
#undef xStack_352
#undef xStack_34e
#undef axStack_34a
#undef xStack_320
#undef xStack_31c
#undef axStack_318
#undef xStack_2ee
#undef xStack_2ea
#undef xStack_2e6
#undef xStack_2e2
#undef axStack_2e0
#undef xStack_2bc
#undef xStack_2b8
#undef xStack_2b4
#undef axStack_2b0
#undef xStack_28a
#undef xStack_286
#undef xStack_282
#undef xStack_27e
#undef axStack_27c
#undef xStack_258
#undef xStack_254
#undef xStack_250
#undef axStack_24c
#undef xStack_226
#undef xStack_222
#undef xStack_21e
#undef axStack_21c
#undef xStack_1f4
#undef xStack_1f0
#undef xStack_1ec
#undef xStack_1e8
#undef axStack_1e4
#undef xStack_1c2
#undef xStack_1be
#undef axStack_1ba
#undef xStack_190
#undef xStack_18c
#undef xStack_188
#undef xStack_184
#undef xStack_180
#undef axStack_17f
#undef xStack_15e
#undef xStack_15a
#undef xStack_158
#undef xStack_157
#undef xStack_12c
#undef xStack_128
#undef axStack_124
#undef xStack_fa
#undef xStack_f6
#undef xStack_f2
#undef xStack_ee
#undef xStack_ea
#undef axStack_e9
#undef xStack_c8
#undef xStack_c4
#undef xStack_c2
#undef xStack_c1
#undef xStack_96
#undef xStack_92
#undef xStack_8e
#undef xStack_8a
#undef axStack_88
#undef xStack_64
#undef xStack_60
#undef xStack_5c
#undef axStack_5b
#undef xStack_32
#undef xStack_2e
#undef axStack_2a
