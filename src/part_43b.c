#include "petz.h"

/* 43b7d0 */
#define xRam005a8acc (*(xunknown4 *)A(0x5a8acc))
#define iRam005a8ac8 (*(int4 *)A(0x5a8ac8))
#define iRam00662180 (*(int4 *)A(0x662180))
#define xRam00662184 (*(xunknown4 *)A(0x662184))
int4 __cdecl sub_43b7d0(void);
int4 __cdecl sub_43b7d0(void)

{
  iRam00662180 = iRam005a8ac8;
  xRam00662184 = xRam005a8acc;
  return iRam005a8ac8;
}
#undef xRam005a8acc
#undef iRam005a8ac8
#undef iRam00662180
#undef xRam00662184

/* 43b7f0 */
#define iRam005a8ad0 (*(int4 *)A(0x5a8ad0))
#define xRam005a8ad4 (*(xunknown4 *)A(0x5a8ad4))
#define iRam006621a0 (*(int4 *)A(0x6621a0))
#define xRam006621a4 (*(xunknown4 *)A(0x6621a4))
int4 __cdecl sub_43b7f0(void);
int4 __cdecl sub_43b7f0(void)

{
  iRam006621a0 = iRam005a8ad0;
  xRam006621a4 = xRam005a8ad4;
  return iRam005a8ad0;
}
#undef iRam005a8ad0
#undef xRam005a8ad4
#undef iRam006621a0
#undef xRam006621a4

/* 43b810 */
#define _iRam005a8ac0 (*(float8 *)A(0x5a8ac0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662188 (*(float8 *)A(0x662188))
int4 __cdecl sub_43b810(void);
int4 __cdecl sub_43b810(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662188 = fRam005a7668 / _iRam005a8ac0;
  return in_EAX;
}
#undef _iRam005a8ac0
#undef fRam005a7668
#undef fRam00662188

/* 43b830 */
#define _iRam005a8ac0 (*(float8 *)A(0x5a8ac0))
#define fRam006621b0 (*(float8 *)A(0x6621b0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_43b830(void);
int4 __cdecl sub_43b830(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006621b0 = _iRam005a8ac0 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a8ac0
#undef fRam006621b0
#undef fRam005a7670

/* 43b850 */
#define fRam00662198 (*(float8 *)A(0x662198))
#define _iRam005a8ad0 (*(float8 *)A(0x5a8ad0))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_43b850(void);
int4 __cdecl sub_43b850(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662198 = fRam005a7678 / _iRam005a8ad0;
  return in_EAX;
}
#undef fRam00662198
#undef _iRam005a8ad0
#undef fRam005a7678

/* 43b870 */
#define _iRam005a8ad0 (*(float8 *)A(0x5a8ad0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006621a8 (*(float8 *)A(0x6621a8))
int4 __cdecl sub_43b870(void);
int4 __cdecl sub_43b870(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006621a8 = _iRam005a8ad0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a8ad0
#undef fRam005a7680
#undef fRam006621a8

/* 43b890 */
int4 __stdcall sub_43b890(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_43b890(int4 a1, int4 a2, int4 a3)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  pxVar1 = (xunknown4 *)(a3 + -1);
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a1;
    pxVar4 = (xunknown4 *)a2;
    do {
      pxVar1 = pxVar2 + 6;
      a3 = a3 + -1;
      pxVar5 = pxVar4;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar2 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar2 = pxVar2 + 1;
      }
      pxVar2 = pxVar1;
      pxVar4 = pxVar4 + 6;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}

/* 43b040 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_43b890(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_43b040(int4 *this, int4 a1);
#define iStack_14 (*(int4 *)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+8))
int4 __thiscall sub_43b040(int4 *this, int4 a1)

{
  char _stk[20] __attribute__((aligned(4)));

  uint1 uVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  uint4 uVar6;
  uint4 uVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 *piVar10;
  int4 *piVar11;


  
  if ((void *)this[4] != (void *)0x0) {
    PetzDelete((void *)this[4]);
  }
  this[4] = 0;
  if ((void *)this[9] != (void *)0x0) {
    PetzDelete((void *)this[9]);
  }
  this[9] = 0;
  *(xunknown1 *)(this + 3) = 0;
  if ((void *)this[2] != (void *)0x0) {
    PetzDelete((void *)this[2]);
  }
  iVar8 = a1;
  piVar5 = this + 6;
  this[2] = 0;
  this[1] = 0;
  this[7] = 0;
  uVar1 = *(uint1 *)a1;
  piVar9 = (int4 *)(a1 + 1);
  (*(uint1*)((char*)&a1+0)) = uVar1;
  a1 = CONCAT31((((uint4)a1>>8)&0xffffff),uVar1);
  if (uVar1 != 0) {
    a1 = (int4)uVar1;
    uVar7 = a1 + 1;
    piVar2 = (int4 *)sub_463ff0(uVar7);
    this[4] = (int4)piVar2;
    for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar2 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar2 = piVar2 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)piVar2 = (char)*piVar9;
      piVar9 = (int4 *)((int4)piVar9 + 1);
      piVar2 = (int4 *)((int4)piVar2 + 1);
    }
    piVar9 = (int4 *)(iVar8 + 2 + a1);
  }
  *this = *piVar9;
  iStack_14 = piVar9[1];
  piVar9 = piVar9 + 2;
  if (iStack_14 != 0) {
    piVar2 = piVar9;
    do {
      iVar8 = this[7] + 1;
      if (this[8] < iVar8) {
        iVar3 = this[8] * 2;
        aiStack_c[1] = iVar3;
        aiStack_c[2] = iVar8;
        aiStack_c[0] = 1;
        piVar9 = aiStack_c;
        if (0 < iVar3) {
          piVar9 = aiStack_c + 1;
        }
        if (*piVar9 < iVar8) {
          piVar9 = aiStack_c + 2;
        }
        iVar8 = *piVar9;
        a1 = *piVar5;
        this[8] = iVar8;
        pxVar4 = (xunknown4 *)sub_463ff0(iVar8 * 0x18);
        *piVar5 = (int4)pxVar4;
        for (uVar7 = (uint4)(this[7] * 0x18) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pxVar4 = 0;
          pxVar4 = pxVar4 + 1;
        }
        for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
          *(xunknown1 *)pxVar4 = 0;
          pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
        }
        sub_43b890(*piVar5,a1,this[7]);
        sub_48ad00((int4)&a1,this[7]);
      }
      iVar8 = this[7];
      this[7] = iVar8 + 1;
      piVar9 = piVar2 + 6;
      piVar11 = (int4 *)(*piVar5 + -0x18 + (iVar8 + 1) * 0x18);
      piVar10 = piVar11;
      for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar10 = 0;
        piVar10 = piVar10 + 1;
      }
      iStack_14 = iStack_14 + -1;
      for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar11 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar11 = piVar11 + 1;
      }
      piVar2 = piVar9;
    } while (iStack_14 != 0);
  }
  iVar8 = *piVar9;
  this[1] = iVar8;
  piVar5 = (int4 *)0x0;
  if (iVar8 != 0) {
    piVar5 = (int4 *)sub_463ff0(iVar8);
    uVar7 = this[1];
    this[2] = (int4)piVar5;
    piVar2 = piVar5;
    for (uVar6 = uVar7 >> 2; piVar9 = piVar9 + 1, uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar2 = *piVar9;
      piVar2 = piVar2 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)piVar2 = (char)*piVar9;
      piVar9 = (int4 *)((int4)piVar9 + 1);
      piVar2 = (int4 *)((int4)piVar2 + 1);
    }
  }
  return CONCAT31((unkint3)((uint4)piVar5 >> 8),1);
}
#undef iStack_14
#undef aiStack_c

/* 43b210 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_43b210(int4 *this, int4 a1);
int4 __thiscall sub_43b210(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char cVar1;
  uint4 in_EAX=_rEAX;
  char *pcVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (a1 != 0) {
    iVar3 = -1;
    in_EAX = 0;
    pcVar2 = (char *)a1;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (iVar3 != -2) {
      if ((void *)this[4] != (void *)0x0) {
        PetzDelete((void *)this[4]);
      }
      uVar4 = 0xffffffff;
      pcVar2 = (char *)a1;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = (char *)sub_463ff0(~uVar4);
      uVar4 = 0xffffffff;
      this[4] = (int4)pcVar2;
      pcVar6 = (char *)a1;
      do {
        pcVar7 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar6 = pcVar7 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(xunknown4 *)pcVar2 = *(xunknown4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar2 = pcVar2 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar2 = pcVar2 + 1;
      }
      return CONCAT31((unkint3)(uVar4 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

/* 43b290 */
extern int4 __thiscall sub_43b420(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_43b290(int4 *this, int4 a1, int4 a2, int4 a3);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int2 *)(_stk+4))
#define iStack_16 (*(int2 *)(_stk+6))
#define xStack_14 (*(xunknown2 *)(_stk+8))
#define xStack_12 (*(xunknown2 *)(_stk+10))
#define iStack_10 (*(int2 *)(_stk+12))
#define iStack_e (*(int2 *)(_stk+14))
#define iStack_c (*(int4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
int4 __thiscall sub_43b290(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[28] __attribute__((aligned(4)));

  int2 iVar1;
  unkuint3 Var5;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 iVar6;
  int4 *piVar7;
  uint4 uVar8;
  xunknown4 *pxVar9;
  xunknown4 *pxVar10;
  int2 *piVar11;
  xunknown4 *pxVar12;










  
  Var5 = (unkuint3)((uint4)a2 >> 8);
  if (*(int4 *)(a2 + 8) <= *(int4 *)a2) {
    return (uint4)Var5 << 8;
  }
  if (*(int4 *)(a2 + 0xc) <= *(int4 *)(a2 + 4)) {
    return (uint4)Var5 << 8;
  }
  iVar1 = *(int2 *)a2;
  iStack_18 = iVar1 - *(int2 *)a3;
  xStack_4 = 2;
  iStack_16 = *(int2 *)(a2 + 4) - *(int2 *)(a3 + 4);
  iStack_10 = *(int2 *)(a2 + 0xc) - *(int2 *)(a2 + 4);
  iStack_e = *(int2 *)(a2 + 8) - iVar1;
  iStack_c = this[1];
  xStack_14 = 0;
  xStack_12 = 0;
  xStack_8 = 0;
  iVar2 = sub_43b420(this,(int4)&iStack_18,a1,a2);
  if ((char)iVar2 == '\0') {
    return iVar2;
  }
  iVar2 = this[7] + 1;
  if (this[8] < iVar2) {
    iVar6 = this[8] * 2;
    a1 = iVar6;
    iStack_1c = iVar2;
    a3 = 1;
    piVar7 = &a3;
    if (0 < iVar6) {
      piVar7 = &a1;
    }
    piVar3 = &iStack_1c;
    if (iVar2 <= *piVar7) {
      piVar3 = piVar7;
    }
    iVar2 = *piVar3;
    a2 = this[6];
    this[8] = iVar2;
    pxVar4 = (xunknown4 *)sub_463ff0(iVar2 * 0x18);
    this[6] = (int4)pxVar4;
    for (uVar8 = (uint4)(this[7] * 0x18) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pxVar4 = 0;
      pxVar4 = pxVar4 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(xunknown1 *)pxVar4 = 0;
      pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
    }
    iVar2 = this[7];
    if (0 < iVar2) {
      pxVar4 = (xunknown4 *)this[6];
      pxVar9 = (xunknown4 *)a2;
      do {
        iVar2 = iVar2 + -1;
        pxVar10 = pxVar9;
        pxVar12 = pxVar4;
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pxVar12 = *pxVar10;
          pxVar10 = pxVar10 + 1;
          pxVar12 = pxVar12 + 1;
        }
        pxVar4 = pxVar4 + 6;
        pxVar9 = pxVar9 + 6;
      } while (iVar2 != 0);
    }
    sub_406510((int4)&a2);
  }
  iVar2 = this[7];
  this[7] = iVar2 + 1;
  pxVar4 = (xunknown4 *)(this[6] + -0x18 + (iVar2 + 1) * 0x18);
  pxVar9 = pxVar4;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  piVar11 = &iStack_18;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar4 = *(xunknown4 *)piVar11;
    piVar11 = piVar11 + 2;
    pxVar4 = pxVar4 + 1;
  }
  return 1;
}
#undef iStack_1c
#undef iStack_18
#undef iStack_16
#undef xStack_14
#undef xStack_12
#undef iStack_10
#undef iStack_e
#undef iStack_c
#undef xStack_8
#undef xStack_4

/* 43b420 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_43b420(int4 *this, int4 a1, int4 a2, int4 a3);
#define uStack_18 (*(uint4 *)(_stk+0))
#define uStack_c (*(uint4 *)(_stk+12))
#define uStack_8 (*(uint4 *)(_stk+16))
int4 __thiscall sub_43b420(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 xVar2;
  uint4 *a1_00;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  xunknown4 extraout_EAX=0;
  int4 iVar5;
  uint4 uVar6;
  uint1 uVar7;
  uint4 uVar8;
  xunknown4 *pxVar9;
  uint4 *puVar10;
  uint4 *puVar11;



  
  *this = 0x20;
  a1_00 = (uint4 *)sub_463ff0((uint4)*(uint2 *)(a1 + 10) * (uint4)*(uint2 *)(a1 + 8) * 0x40);
  uStack_8 = 0;
  iVar5 = *(int4 *)(a3 + 4) * *(int4 *)(a2 + 4) + *(int4 *)a3;
  uVar8 = (uint4)*(uint2 *)(a1 + 10);
  iVar1 = *(int4 *)(a2 + 0xc);
  uStack_18 = *(uint2 *)(a1 + 8) * uVar8;
  uStack_c = 4;
  do {
    uVar7 = 1;
    a3 = 1;
    uVar6 = *(uint4 *)(iVar1 + iVar5 * 4);
    if (((uVar6 & 0xff000000) == 0xff000000) && ((uVar6 & 0xffffff) != 0)) {
      uVar6 = *(uint4 *)(iVar1 + 4 + iVar5 * 4);
      while (((((uVar6 & 0xff000000) == 0xff000000 && ((uVar6 & 0xffffff) != 0)) &&
              ((uint4)a3 < uStack_18)) && ((uVar7 < 0x80 && (a3 + uStack_8 < uVar8))))) {
        uVar7 = uVar7 + 1;
        a3 = (int4)uVar7;
        uVar6 = *(uint4 *)(iVar1 + ((uint4)uVar7 + iVar5) * 4);
      }
      *(uint1 *)((int4)a1_00 + uStack_c) = uVar7 & 0x7f;
      uStack_c = uStack_c + 1;
      if (a3 != 0) {
        pxVar3 = (xunknown4 *)(iVar1 + iVar5 * 4);
        uVar8 = a3;
        do {
          xVar2 = *pxVar3;
          pxVar3 = pxVar3 + 1;
          *(xunknown4 *)((int4)a1_00 + uStack_c) = xVar2;
          uStack_c = uStack_c + 3;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    else {
      while (((uVar6 = *(uint4 *)(iVar1 + (a3 + iVar5) * 4), (uVar6 & 0xff000000) != 0xff000000 ||
              ((uVar6 & 0xffffff) == 0)) &&
             (((uint4)a3 < uStack_18 && ((uVar7 < 0x80 && (a3 + uStack_8 < uVar8))))))) {
        uVar7 = uVar7 + 1;
        a3 = (int4)uVar7;
      }
      *(uint1 *)((int4)a1_00 + uStack_c) = uVar7 | 0x80;
      uStack_c = uStack_c + 1;
    }
    uStack_18 = uStack_18 - a3;
    iVar5 = iVar5 + a3;
    uVar8 = (uint4)*(uint2 *)(a1 + 10);
    uStack_8 = (a3 + uStack_8) % uVar8;
    if (uStack_8 == 0) {
      iVar5 = iVar5 + (*(int4 *)(a2 + 4) - uVar8);
    }
  } while (uStack_18 != 0);
  *a1_00 = uStack_c;
  pxVar3 = (xunknown4 *)this[2];
  pxVar4 = (xunknown4 *)sub_463ff0(uStack_c + this[1]);
  this[2] = (int4)pxVar4;
  if (pxVar3 != (xunknown4 *)0x0) {
    uVar8 = this[1];
    pxVar9 = pxVar3;
    for (uVar6 = uVar8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pxVar4 = *pxVar9;
      pxVar9 = pxVar9 + 1;
      pxVar4 = pxVar4 + 1;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(xunknown1 *)pxVar4 = *(xunknown1 *)pxVar9;
      pxVar9 = (xunknown4 *)((int4)pxVar9 + 1);
      pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
    }
    PetzDelete(pxVar3);
  }
  iVar1 = this[1];
  *(xunknown1 *)(this + 3) = 1;
  this[1] = iVar1 + uStack_c;
  puVar10 = a1_00;
  puVar11 = (uint4 *)(((iVar1 + uStack_c) - uStack_c) + this[2]);
  for (uVar8 = uStack_c >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  for (uVar8 = uStack_c & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(char *)puVar11 = (char)*puVar10;
    puVar10 = (uint4 *)((int4)puVar10 + 1);
    puVar11 = (uint4 *)((int4)puVar11 + 1);
  }
  PetzDelete(a1_00);
  return CONCAT31((unkint3)((uint4)extraout_EAX >> 8),1);
}
#undef uStack_18
#undef uStack_c
#undef uStack_8

/* 43b680 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_43b680(int4 *this, int4 a1, int4 a2, int4 a3);
#define iStack_18 (*(int4 *)(_stk+0))
#define uStack_14 (*(uint4 *)(_stk+4))
#define pxStack_c (*(xunknown4 **)(_stk+12))
int4 __thiscall sub_43b680(int4 *this, int4 a1, int4 a2, int4 a3)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *in_EAX=(void*)_rEAX;
  int4 *piVar2;
  uint4 uVar3;
  uint4 uVar4;
  uint1 *puVar5;
  uint1 uVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;
  int4 iVar9;



  
  if (*this == 8) {
    in_EAX = (xunknown4 *)A(0x662cd8);
    pxVar7 = (xunknown4 *)this[9];
    if (pxVar7 == (xunknown4 *)0x0) {
      in_EAX = (xunknown4 *)sub_463ff0(this[1]);
      uVar4 = this[1];
      pxVar7 = (xunknown4 *)this[2];
      this[9] = (int4)in_EAX;
      pxVar8 = in_EAX;
    }
    else {
      uVar4 = this[1];
      pxVar8 = (xunknown4 *)this[2];
    }
    pxStack_c = (xunknown4 *)0x0;
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pxVar8 = *pxVar7;
      pxVar7 = pxVar7 + 1;
      pxVar8 = pxVar8 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown1 *)pxVar8 = *(xunknown1 *)pxVar7;
      pxVar7 = (xunknown4 *)((int4)pxVar7 + 1);
      pxVar8 = (xunknown4 *)((int4)pxVar8 + 1);
    }
    if (this[7] != 0) {
      iStack_18 = 0;
      do {
        iVar9 = this[6] + iStack_18;
        if (*(int4 *)(iVar9 + 0x14) == 1) {
          piVar2 = (int4 *)(*(int4 *)(iVar9 + 0xc) + this[2]);
          iVar1 = *piVar2;
          puVar5 = (uint1 *)(piVar2 + 1);
          if (puVar5 < (uint1 *)((int4)piVar2 + iVar1)) {
            do {
              uVar6 = *puVar5;
              puVar5 = puVar5 + 1;
              uStack_14 = uVar6 & 0xffffff7f;
              if ((uVar6 & 0x7f) == 0) {
                uStack_14 = 0x80;
              }
              if (((uVar6 & 0x80) == 0) && (uStack_14 != 0)) {
                do {
                  uVar6 = *puVar5;
                  if ((a1 <= (int4)(uint4)uVar6) && ((int4)(uint4)uVar6 < a1 + a3)) {
                    uVar6 = uVar6 + ((char)a2 - (char)a1);
                  }
                  *puVar5 = uVar6;
                  puVar5 = puVar5 + 1;
                  uStack_14 = uStack_14 - 1;
                } while (uStack_14 != 0);
              }
            } while (puVar5 < (uint1 *)(this[2] + *(int4 *)(iVar9 + 0xc) + iVar1));
          }
        }
        in_EAX = (xunknown4 *)((int4)pxStack_c + 1);
        iStack_18 = iStack_18 + 0x18;
        pxStack_c = in_EAX;
      } while (in_EAX < (xunknown4 *)this[7]);
    }
  }
  return (int4)in_EAX;
}
#undef iStack_18
#undef uStack_14
#undef pxStack_c

/* 43b7b0 */
#define xRam005a8ac4 (*(xunknown4 *)A(0x5a8ac4))
#define xRam00662194 (*(xunknown4 *)A(0x662194))
#define iRam00662190 (*(int4 *)A(0x662190))
#define iRam005a8ac0 (*(int4 *)A(0x5a8ac0))
int4 __cdecl sub_43b7b0(void);
int4 __cdecl sub_43b7b0(void)

{
  iRam00662190 = iRam005a8ac0;
  xRam00662194 = xRam005a8ac4;
  return iRam005a8ac0;
}
#undef xRam005a8ac4
#undef xRam00662194
#undef iRam00662190
#undef iRam005a8ac0
