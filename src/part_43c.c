#include "petz.h"

/* 43c8b0 */
#define iRam006621c8 (*(int4 *)A(0x6621c8))
#define xRam006621cc (*(xunknown4 *)A(0x6621cc))
#define iRam005a8ad8 (*(int4 *)A(0x5a8ad8))
#define xRam005a8adc (*(xunknown4 *)A(0x5a8adc))
int4 __cdecl sub_43c8b0(void);
int4 __cdecl sub_43c8b0(void)

{
  iRam006621c8 = iRam005a8ad8;
  xRam006621cc = xRam005a8adc;
  return iRam005a8ad8;
}
#undef iRam006621c8
#undef xRam006621cc
#undef iRam005a8ad8
#undef xRam005a8adc

/* 43c8d0 */
#define iRam005a8ae0 (*(int4 *)A(0x5a8ae0))
#define iRam006621b8 (*(int4 *)A(0x6621b8))
#define xRam006621bc (*(xunknown4 *)A(0x6621bc))
#define xRam005a8ae4 (*(xunknown4 *)A(0x5a8ae4))
int4 __cdecl sub_43c8d0(void);
int4 __cdecl sub_43c8d0(void)

{
  iRam006621b8 = iRam005a8ae0;
  xRam006621bc = xRam005a8ae4;
  return iRam005a8ae0;
}
#undef iRam005a8ae0
#undef iRam006621b8
#undef xRam006621bc
#undef xRam005a8ae4

/* 43c8f0 */
#define iRam006621d8 (*(int4 *)A(0x6621d8))
#define xRam005a8aec (*(xunknown4 *)A(0x5a8aec))
#define iRam005a8ae8 (*(int4 *)A(0x5a8ae8))
#define xRam006621dc (*(xunknown4 *)A(0x6621dc))
int4 __cdecl sub_43c8f0(void);
int4 __cdecl sub_43c8f0(void)

{
  iRam006621d8 = iRam005a8ae8;
  xRam006621dc = xRam005a8aec;
  return iRam005a8ae8;
}
#undef iRam006621d8
#undef xRam005a8aec
#undef iRam005a8ae8
#undef xRam006621dc

/* 43c910 */
#define _iRam005a8ad8 (*(float8 *)A(0x5a8ad8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006621c0 (*(float8 *)A(0x6621c0))
int4 __cdecl sub_43c910(void);
int4 __cdecl sub_43c910(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006621c0 = fRam005a7668 / _iRam005a8ad8;
  return in_EAX;
}
#undef _iRam005a8ad8
#undef fRam005a7668
#undef fRam006621c0

/* 43c930 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam006621e8 (*(float8 *)A(0x6621e8))
#define _iRam005a8ad8 (*(float8 *)A(0x5a8ad8))
int4 __cdecl sub_43c930(void);
int4 __cdecl sub_43c930(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006621e8 = _iRam005a8ad8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam006621e8
#undef _iRam005a8ad8

/* 43c950 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a8ae8 (*(float8 *)A(0x5a8ae8))
#define fRam006621d0 (*(float8 *)A(0x6621d0))
int4 __cdecl sub_43c950(void);
int4 __cdecl sub_43c950(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006621d0 = fRam005a7678 / _iRam005a8ae8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a8ae8
#undef fRam006621d0

/* 43c970 */
#define fRam006621e0 (*(float8 *)A(0x6621e0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a8ae8 (*(float8 *)A(0x5a8ae8))
int4 __cdecl sub_43c970(void);
int4 __cdecl sub_43c970(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006621e0 = _iRam005a8ae8 * fRam005a7680;
  return in_EAX;
}
#undef fRam006621e0
#undef fRam005a7680
#undef _iRam005a8ae8

/* 43c990 */
extern uint2 __cdecl DibNumColors(void *a1);
extern uint2 __cdecl PaletteSize(void *a1);
#define pcRam005a71ac (*(code **)A(0x5a71ac))
#define pcRam005a73b8 (*(code **)A(0x5a73b8))
int4 __cdecl OpenDIB(char *a1);
#define xStack_7c (*(xunknown4 *)(_stk+0))
#define xStack_64 (*(xunknown2 *)(_stk+24))
#define uStack_62 (*(uint2 *)(_stk+26))
#define aiStack_60 (*(int2 (*) [5])(_stk+28))
#define iStack_56 (*(int4 *)(_stk+38))
#define aiStack_50 (*(int4 (*) [3])(_stk+44))
#define xStack_44 (*(xunknown2 *)(_stk+56))
#define uStack_42 (*(uint2 *)(_stk+58))
#define xStack_40 (*(xunknown2 *)(_stk+60))
#define xStack_3e (*(xunknown2 *)(_stk+62))
#define iStack_3c (*(int4 *)(_stk+64))
#define xStack_38 (*(xunknown4 *)(_stk+68))
#define xStack_34 (*(xunknown4 *)(_stk+72))
#define uStack_30 (*(uint4 *)(_stk+76))
#define uStack_2c (*(uint4 *)(_stk+80))
#define aiStack_28 (*(int4 (*) [3])(_stk+84))
#define uStack_1a (*(uint4 *)(_stk+98))
#define iStack_14 (*(int4 *)(_stk+104))
#define uStack_8 (*(uint4 *)(_stk+116))
int4 __cdecl OpenDIB(char *a1)

{
  char _stk[124] __attribute__((aligned(4)));

  code *pcVar1;
  uint2 uVar2;
  uint2 uVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  xunknown1 *pxVar9;
  int4 *piVar10;
  uint2 *a1_00;
  int4 iVar11;
  uint4 *puVar12;
  uint4 uVar13;
  int4 *piVar14;



















  
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)a1),(int4)(A(0x63b79c)));
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73e0)))((int4)(iVar4));
  pcVar1 = pcRam005a73b8;
  if ((-1 < iVar5) && (iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73b8)))((int4)((int4)aiStack_60),(int4)(1),(int4)(0xe),(int4)(iVar4)), iVar6 == 0xe))
  {
    if (aiStack_60[0] != 0x4d42) {
      iStack_56 = 0;
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a73d8)))((int4)(iVar4),(int4)(iVar5),(int4)(0));
    }
    iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)pcVar1))((int4)((int4)aiStack_50),(int4)(1),(int4)(0x28),(int4)(iVar4));
    if (iVar6 == 0x28) {
      uVar2 = DibNumColors(aiStack_50);
      iVar6 = aiStack_50[0];
      if (aiStack_50[0] == 0xc) {
        xStack_64 = (xunknown2)aiStack_50[2];
        uStack_62 = (uint2)((uint4)aiStack_50[2] >> 0x10);
        aiStack_50[2] = (uint4)aiStack_50[1] >> 0x10;
        aiStack_50[1] = aiStack_50[1] & 0xffff;
        uStack_42 = uStack_62;
        uStack_30 = (uint4)uVar2;
        aiStack_50[0] = 0x28;
        xStack_44 = xStack_64;
        xStack_40 = 0;
        xStack_3e = 0;
        iStack_3c = 0;
        xStack_38 = 0;
        xStack_34 = 0;
        uStack_2c = uStack_30;
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a73d8)))((int4)(iVar4),(int4)(-0x1c),(int4)(1));
      }
      else if (aiStack_50[0] != 0x28) goto code_r0x0043cc9d;
      if (iStack_3c == 0) {
        iStack_3c = ((uint4)uStack_42 * aiStack_50[1] + 0x1f >> 5) * aiStack_50[2] * 4;
      }
      if (uStack_30 == 0) {
        uVar3 = DibNumColors(aiStack_50);
        uStack_30 = (uint4)uVar3;
      }
      uVar13 = (uint4)uVar2;
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(0x42),(int4)(uVar13 * 4 + aiStack_50[0]));
      if (iVar7 != 0) {
        piVar8 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar7));
        piVar10 = aiStack_50;
        piVar14 = piVar8;
        for (iVar11 = 10; iVar11 != 0; iVar11 = iVar11 + -1) {
          *piVar14 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar14 = piVar14 + 1;
        }
        iVar11 = (int4)piVar8 + aiStack_50[0];
        if (uVar2 != 0) {
          if (iVar6 == 0xc) {
            ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73b8)))((int4)(iVar11),(int4)(1),(int4)(uVar13 * 3),(int4)(iVar4));
            iVar6 = uVar13 - 1;
            if (-1 < iVar6) {
              puVar12 = (uint4 *)(iVar11 + iVar6 * 4);
              pxVar9 = (xunknown1 *)(uVar13 + iVar11 + iVar6 * 2);
              do {
                (*(uint2*)((char*)&xStack_7c+0)) = CONCAT11(*pxVar9,pxVar9[-1]);
                xStack_7c = (uint4)CONCAT12(pxVar9[1],(xunknown2)xStack_7c);
                *puVar12 = xStack_7c;
                puVar12 = puVar12 + -1;
                uVar13 = uVar13 - 1;
                pxVar9 = pxVar9 + -3;
              } while (uVar13 != 0);
            }
          }
          else {
            ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73b8)))((int4)(iVar11),(int4)(1),(int4)(uVar13 * 4),(int4)(iVar4));
          }
        }
        if (iStack_56 != 0) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a73d8)))((int4)(iVar4),(int4)(iStack_56 + iVar5),(int4)(0));
        }
        pcVar1 = pcRam005a71ac;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar7));
        piVar10 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar7));
        piVar14 = aiStack_28;
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar14 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar14 = piVar14 + 1;
        }
        if (aiStack_28[0] != 0xc) {
          if (iStack_14 == 0) {
            iVar5 = (uStack_1a & 0xffff) * aiStack_28[1] + 0x1f;
            iStack_14 = ((int4)(iVar5 + (iVar5 >> 0x1f & 0x1fU)) >> 5) * aiStack_28[2] * 4;
          }
          if (uStack_8 == 0) {
            uVar2 = DibNumColors(aiStack_28);
            uStack_8 = (uint4)uVar2;
          }
        }
        ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(iVar7));
        iVar5 = iStack_14;
        uVar2 = PaletteSize(aiStack_28);
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7128)))((int4)(iVar7),(int4)((uint4)uVar2 + aiStack_28[0] + iVar5),(int4)(0x42));
        if (iVar6 == 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(iVar7));
        }
        else {
          a1_00 = (uint2 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar6));
          iVar11 = 1;
          iVar7 = iVar4;
          uVar2 = PaletteSize(a1_00);
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73b8)))((int4)((int4)a1_00 + (uint4)*a1_00 + (uint4)uVar2),(int4)(iVar11),(int4)(iVar5),(int4)(iVar7));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar6));
        }
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar4));
        return iVar6;
      }
    }
  }
code_r0x0043cc9d:
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar4));
  return 0;
}
#undef pcRam005a71ac
#undef pcRam005a73b8
#undef xStack_7c
#undef xStack_64
#undef uStack_62
#undef aiStack_60
#undef iStack_56
#undef aiStack_50
#undef xStack_44
#undef uStack_42
#undef xStack_40
#undef xStack_3e
#undef iStack_3c
#undef xStack_38
#undef xStack_34
#undef uStack_30
#undef uStack_2c
#undef aiStack_28
#undef uStack_1a
#undef iStack_14
#undef uStack_8

/* 43cd10 */
extern uint2 __cdecl PaletteSize(void *a1);
#define pcRam005a7184 (*(code **)A(0x5a7184))
int4 __cdecl WriteDIB(char *a1, void *a2);
#define xStack_10 (*(xunknown2 *)(_stk+0))
#define iStack_e (*(int4 *)(_stk+2))
#define xStack_a (*(xunknown2 *)(_stk+6))
#define xStack_8 (*(xunknown2 *)(_stk+8))
#define iStack_6 (*(int4 *)(_stk+10))
int4 __cdecl WriteDIB(char *a1, void *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  code *pcVar1;
  uint2 uVar2;
  int4 iVar3;
  int4 *a1_00;
  int4 iVar4;
  int4 iVar5;





  
  if (a2 == (void *)0x0) {
    return 0;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)a1),(int4)(A(0x63e2a0)));
  if (iVar3 == 0) {
    return 0;
  }
  a1_00 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4)a2));
  pcVar1 = pcRam005a7184;
  xStack_10 = 0x4d42;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7184)))((int4)((int4)a2));
  iStack_e = iVar4 + 0xe;
  xStack_a = 0;
  xStack_8 = 0;
  uVar2 = PaletteSize(a1_00);
  iStack_6 = uVar2 + 0xe + *a1_00;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73dc)))((int4)((int4)&xStack_10),(int4)(1),(int4)(0xe),(int4)(iVar3));
  if (iVar4 != 0xe) {
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar3));
    return 0;
  }
  iVar4 = iVar3;
  iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7184)))((int4)((int4)a2));
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a73dc)))((int4)((int4)a1_00),(int4)(1),(int4)(iVar5),(int4)(iVar4));
  iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7184)))((int4)((int4)a2));
  if (iVar5 == iVar4) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)((int4)a2));
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar3));
    return 1;
  }
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar3));
  return 0;
}
#undef pcRam005a7184
#undef xStack_10
#undef iStack_e
#undef xStack_a
#undef xStack_8
#undef iStack_6

/* 43ce10 */
extern uint2 __cdecl DibNumColors(void *a1);
int4 __cdecl DibInfo(void *a1, int4 *a2);
int4 __cdecl DibInfo(void *a1, int4 *a2)

{
  uint2 uVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  
  if (a1 == (void *)0x0) {
    return 0;
  }
  piVar2 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4)a1));
  piVar4 = a2;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  if (*a2 != 0xc) {
    if (a2[5] == 0) {
      iVar3 = (uint4)*(uint2 *)((int4)a2 + 0xe) * a2[1] + 0x1f;
      a2[5] = ((int4)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5) * a2[2] * 4;
    }
    if (a2[8] == 0) {
      uVar1 = DibNumColors(a2);
      a2[8] = (uint4)uVar1;
    }
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)((int4)a1));
  return 1;
}

/* 43ce90 */
extern uint2 __cdecl DibNumColors(void *a1);
#define pcRam005a71a8 (*(code **)A(0x5a71a8))
int4 __cdecl CreateBIPalette(int4 *a1);
#define xStack_404 (*(xunknown2 *)(_stk+0))
#define xStack_402 (*(xunknown2 *)(_stk+2))
#define xStack_400 (*(xunknown4 *)(_stk+4))
int4 __cdecl CreateBIPalette(int4 *a1)

{
  char _stk[1028] __attribute__((aligned(4)));

  code *pcVar1;
  uint2 uVar2;
  uint4 uVar3;
  xunknown2 *pxVar4;
  char cVar5;
  int4 iVar6;
  xunknown1 *pxVar7;
  char cVar8;
  char cVar9;
  int4 iVar10;
  xunknown4 *pxVar11;



  
  xStack_404 = 0x300;
  xStack_402 = 0x100;
  pxVar11 = &xStack_400;
  for (iVar6 = 0x100; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar11 = 0;
    pxVar11 = pxVar11 + 1;
  }
  iVar6 = 0;
  if (a1 == (int4 *)0x0) {
    return 0;
  }
  if (*a1 != 0x28) {
    return 0;
  }
  iVar10 = (uint4)(uint2)*a1 + (int4)a1;
  uVar2 = DibNumColors(a1);
  if (uVar2 != 0) {
    xStack_402 = uVar2;
    xStack_404 = 0x300;
    uVar3 = (uint4)uVar2;
    pxVar7 = (xunknown1 *)(iVar10 + 1);
    do {
      pxVar7[(int4)&xStack_402 + (1 - iVar10)] = pxVar7[1];
      pxVar7[(int4)&xStack_400 - iVar10] = *pxVar7;
      pxVar7[(int4)&xStack_400 + (1 - iVar10)] = pxVar7[-1];
      pxVar7[(int4)&xStack_400 + (2 - iVar10)] = 0;
      pxVar7 = pxVar7 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7020)))((int4)((int4)&xStack_404));
    return iVar6;
  }
  if (*(int2 *)((int4)a1 + 0xe) == 0x18) {
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(0x42),(int4)(0x408));
    pxVar4 = (xunknown2 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar6));
    if (pxVar4 == (xunknown2 *)0x0) {
      return 0;
    }
    cVar8 = '\0';
    cVar9 = '\0';
    cVar5 = '\0';
    pxVar4[1] = 0x100;
    *pxVar4 = 0x300;
    uVar2 = 0;
    do {
      uVar3 = (uint4)uVar2;
      *(char *)(pxVar4 + uVar3 * 2 + 2) = cVar5;
      *(char *)((int4)pxVar4 + uVar3 * 4 + 5) = cVar9;
      *(char *)(pxVar4 + uVar3 * 2 + 3) = cVar8;
      cVar5 = cVar5 + ' ';
      *(xunknown1 *)((int4)pxVar4 + uVar3 * 4 + 7) = 0;
      if ((cVar5 == '\0') && (cVar9 = cVar9 + ' ', cVar9 == '\0')) {
        cVar8 = cVar8 + '@';
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint2)pxVar4[1]);
    iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7020)))((int4)((int4)pxVar4));
    pcVar1 = pcRam005a71a8;
    iVar10 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71a8)))((int4)((int4)pxVar4));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar10));
    iVar10 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71a8)))((int4)((int4)pxVar4));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(iVar10));
  }
  return iVar6;
}
#undef pcRam005a71a8
#undef xStack_404
#undef xStack_402
#undef xStack_400
