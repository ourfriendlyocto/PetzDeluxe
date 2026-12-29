#include "petz.h"

/* 448880 */
extern int4 __cdecl sub_442d00(int4 a1);
int4 __cdecl sub_448880(int4 a1);
#define piStack_c (*(int4 **)(_stk+0))
int4 __cdecl sub_448880(int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown1 xVar1;
  uint1 uVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 iVar5;
  uint2 uVar6;
  uint4 uVar7;
  int4 iVar8;
  int4 iVar9;
  xunknown1 *pxVar10;
  uint1 *puVar11;
  int4 iVar12;
  uint2 *puVar13;

  
  pxVar3 = *(xunknown4 **)(a1 + 0x18);
  iVar12 = pxVar3[1];
  pxVar10 = (xunknown1 *)*pxVar3;
  if (iVar12 == 0) {
    uVar7 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
    if ((char)uVar7 == '\0') goto code_r0x00448afb;
    pxVar10 = (xunknown1 *)*pxVar3;
    iVar12 = pxVar3[1];
  }
  iVar12 = iVar12 + -1;
  xVar1 = *pxVar10;
  pxVar10 = pxVar10 + 1;
  if (iVar12 == 0) {
    uVar7 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
    if ((char)uVar7 == '\0') {
code_r0x00448afb:
      return uVar7 & 0xffffff00;
    }
    pxVar10 = (xunknown1 *)*pxVar3;
    iVar12 = pxVar3[1];
  }
  iVar12 = iVar12 + -1;
  puVar11 = pxVar10 + 1;
  iVar9 = CONCAT11(xVar1,*pxVar10) - 2;
  do {
    iVar5 = iVar9;
    if (iVar5 < 1) {
      iVar9 = 0;
      if (iVar5 != 0) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xb;
        iVar9 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      *pxVar3 = puVar11;
      pxVar3[1] = iVar12;
      return CONCAT31((unkint3)((uint4)iVar9 >> 8),1);
    }
    if (iVar12 == 0) {
      uVar7 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
      if ((char)uVar7 == '\0') goto code_r0x00448afb;
      puVar11 = (uint1 *)*pxVar3;
      iVar12 = pxVar3[1];
    }
    uVar2 = *puVar11;
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x51;
    uVar7 = uVar2 & 0xf;
    iVar12 = iVar12 + -1;
    *(uint4 *)(*(int4 *)a1 + 0x18) = uVar7;
    iVar8 = (int4)(uint4)uVar2 >> 4;
    *(int4 *)(*(int4 *)a1 + 0x1c) = iVar8;
    puVar11 = puVar11 + 1;
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
    if (3 < uVar7) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x1f;
      *(uint4 *)(*(int4 *)a1 + 0x18) = uVar7;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    if (*(int4 *)(a1 + 0x90 + uVar7 * 4) == 0) {
      iVar9 = sub_442d00(a1);
      *(int4 *)(a1 + 0x90 + uVar7 * 4) = iVar9;
    }
    iVar9 = *(int4 *)(a1 + 0x90 + uVar7 * 4);
    piStack_c = (int4 *)A(0x5a9310);
    do {
      if (iVar8 == 0) {
        if (iVar12 == 0) {
          uVar7 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
          if ((char)uVar7 == '\0') goto code_r0x00448afb;
          puVar11 = (uint1 *)*pxVar3;
          iVar12 = pxVar3[1];
        }
        uVar6 = (uint2)*puVar11;
      }
      else {
        if (iVar12 == 0) {
          uVar7 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
          if ((char)uVar7 == '\0') goto code_r0x00448afb;
          puVar11 = (uint1 *)*pxVar3;
          iVar12 = pxVar3[1];
        }
        iVar12 = iVar12 + -1;
        uVar2 = *puVar11;
        puVar11 = puVar11 + 1;
        if (iVar12 == 0) {
          uVar7 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
          if ((char)uVar7 == '\0') goto code_r0x00448afb;
          puVar11 = (uint1 *)*pxVar3;
          iVar12 = pxVar3[1];
        }
        uVar6 = CONCAT11(uVar2,*puVar11);
      }
      iVar12 = iVar12 + -1;
      puVar11 = puVar11 + 1;
      iVar4 = *piStack_c;
      piStack_c = piStack_c + 1;
      *(uint2 *)(iVar9 + iVar4 * 2) = uVar6;
    } while ((int4)piStack_c < A(0x5a9410));
    if (1 < *(int4 *)(*(int4 *)a1 + 0x68)) {
      puVar13 = (uint2 *)(iVar9 + 4);
      piStack_c = (int4 *)0x8;
      do {
        iVar9 = *(int4 *)a1;
        *(uint4 *)(iVar9 + 0x18) = (uint4)puVar13[-2];
        *(uint4 *)(iVar9 + 0x1c) = (uint4)puVar13[-1];
        *(uint4 *)(iVar9 + 0x20) = (uint4)*puVar13;
        *(uint4 *)(iVar9 + 0x24) = (uint4)puVar13[1];
        *(uint4 *)(iVar9 + 0x28) = (uint4)puVar13[2];
        *(uint4 *)(iVar9 + 0x2c) = (uint4)puVar13[3];
        *(uint4 *)(iVar9 + 0x30) = (uint4)puVar13[4];
        *(uint4 *)(iVar9 + 0x34) = (uint4)puVar13[5];
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x5d;
        ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(2));
        puVar13 = puVar13 + 8;
        piStack_c = (int4 *)((int4)piStack_c + -1);
      } while (piStack_c != (int4 *)0x0);
    }
    iVar9 = iVar5 + -0x41;
    if (iVar8 != 0) {
      iVar9 = iVar5 + -0x81;
    }
  } while( true );
}
#undef piStack_c

/* 448b10 */
extern int4 __cdecl sub_447250(int4 a1);
int4 __cdecl sub_448b10(int4 a1);
int4 __cdecl sub_448b10(int4 a1)

{
  int4 iVar1;
  
  if (*(int4 *)(a1 + 0x17c) == 0) {
    iVar1 = sub_447250(a1);
    if ((char)iVar1 == '\0') {
      return iVar1;
    }
  }
  iVar1 = *(int4 *)(*(int4 *)(a1 + 0x194) + 0x10);
  if (*(int4 *)(a1 + 0x17c) == iVar1 + 0xd0) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x62;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(*(int4 *)(a1 + 0x194) + 0x10);
    iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(3));
    *(xunknown4 *)(a1 + 0x17c) = 0;
  }
  else {
    iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 0x18) + 0x14))))((int4)(a1),(int4)(iVar1));
    if ((char)iVar1 == '\0') {
      return iVar1;
    }
  }
  *(uint4 *)(*(int4 *)(a1 + 0x194) + 0x10) = *(int4 *)(*(int4 *)(a1 + 0x194) + 0x10) + 1U & 7;
  return CONCAT31((unkint3)((uint4)iVar1 >> 8),1);
}

/* 448ba0 */
int4 __cdecl sub_448ba0(int4 a1);
int4 __cdecl sub_448ba0(int4 a1)

{
  int4 iVar1;
  
  iVar1 = *(int4 *)(a1 + 0x194);
  *(xunknown4 *)(a1 + 0xc4) = 0;
  *(xunknown4 *)(a1 + 0x7c) = 0;
  *(xunknown4 *)(a1 + 0x17c) = 0;
  *(xunknown1 *)(iVar1 + 0xc) = 0;
  *(xunknown1 *)(iVar1 + 0xd) = 0;
  *(xunknown4 *)(iVar1 + 0x14) = 0;
  *(xunknown4 *)(iVar1 + 0xa0) = 0;
  return iVar1;
}

/* 448bd0 */
extern int4 __cdecl sub_450170(int4 a1, int4 a2);
extern int4 __cdecl sub_448df0(int4 a1);
int4 __cdecl sub_448bd0(int4 a1);
int4 __cdecl sub_448bd0(int4 a1)

{
  int4 *piVar1;
  uint4 uVar2;
  int4 a1_00;
  int4 iVar3;
  int4 iVar4;
  xunknown4 xVar5;
  int4 *piVar6;
  
  a1_00 = a1;
  if (*(int4 *)(a1 + 0x14) != 0xca) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x14;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = *(xunknown4 *)(a1 + 0x14);
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  iVar3 = *(int4 *)(a1 + 0x30);
  uVar2 = *(uint4 *)(a1 + 0x34);
  if (uVar2 < (uint4)(iVar3 * 8)) {
    if (uVar2 < (uint4)(iVar3 * 4)) {
      if (uVar2 < (uint4)(iVar3 * 2)) {
        *(xunknown4 *)(a1 + 0x5c) = *(xunknown4 *)(a1 + 0x1c);
        *(xunknown4 *)(a1 + 0x60) = *(xunknown4 *)(a1 + 0x20);
        *(xunknown4 *)(a1 + 0x118) = 8;
      }
      else {
        iVar3 = sub_450170(*(int4 *)(a1 + 0x1c),2);
        *(int4 *)(a1 + 0x5c) = iVar3;
        iVar3 = sub_450170(*(int4 *)(a1 + 0x20),2);
        *(int4 *)(a1 + 0x60) = iVar3;
        *(xunknown4 *)(a1 + 0x118) = 4;
      }
    }
    else {
      iVar3 = sub_450170(*(int4 *)(a1 + 0x1c),4);
      *(int4 *)(a1 + 0x5c) = iVar3;
      iVar3 = sub_450170(*(int4 *)(a1 + 0x20),4);
      *(int4 *)(a1 + 0x60) = iVar3;
      *(xunknown4 *)(a1 + 0x118) = 2;
    }
  }
  else {
    iVar3 = sub_450170(*(int4 *)(a1 + 0x1c),8);
    *(int4 *)(a1 + 0x5c) = iVar3;
    iVar3 = sub_450170(*(int4 *)(a1 + 0x20),8);
    *(int4 *)(a1 + 0x60) = iVar3;
    *(xunknown4 *)(a1 + 0x118) = 1;
  }
  piVar6 = (int4 *)(a1 + 0x24);
  piVar1 = (int4 *)(a1 + 0xc4);
  a1 = 0;
  if (0 < *piVar6) {
    piVar6 = (int4 *)(*piVar1 + 0xc);
    do {
      iVar3 = *(int4 *)(a1_00 + 0x118);
      iVar4 = iVar3;
      if (iVar3 < 8) {
        do {
          if ((*(int4 *)(a1_00 + 0x110) * iVar3 < piVar6[-1] * iVar4 * 2) ||
             (*(int4 *)(a1_00 + 0x114) * iVar3 < *piVar6 * iVar4 * 2)) break;
          iVar4 = iVar4 * 2;
        } while (iVar4 < 8);
      }
      piVar6[6] = iVar4;
      a1 = a1 + 1;
      piVar6 = piVar6 + 0x15;
    } while (a1 < *(int4 *)(a1_00 + 0x24));
  }
  iVar3 = 0;
  if (0 < *(int4 *)(a1_00 + 0x24)) {
    piVar6 = (int4 *)(*(int4 *)(a1_00 + 0xc4) + 0x24);
    do {
      iVar4 = sub_450170(piVar6[-7] * *piVar6 * *(int4 *)(a1_00 + 0x1c),
                         *(int4 *)(a1_00 + 0x110) << 3);
      piVar6[1] = iVar4;
      iVar4 = sub_450170(piVar6[-6] * *piVar6 * *(int4 *)(a1_00 + 0x20),
                         *(int4 *)(a1_00 + 0x114) << 3);
      piVar6[2] = iVar4;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 0x15;
    } while (iVar3 < *(int4 *)(a1_00 + 0x24));
  }
  switch(*(xunknown4 *)(a1_00 + 0x2c)) {
  case 1:
    *(xunknown4 *)(a1_00 + 100) = 1;
    break;
  case 2:
  case 3:
    *(xunknown4 *)(a1_00 + 100) = 3;
    break;
  case 4:
  case 5:
    *(xunknown4 *)(a1_00 + 100) = 4;
    break;
  default:
    *(xunknown4 *)(a1_00 + 100) = *(xunknown4 *)(a1_00 + 0x24);
  }
  xVar5 = 1;
  if (*(char *)(a1_00 + 0x4a) == '\0') {
    xVar5 = *(xunknown4 *)(a1_00 + 100);
  }
  *(xunknown4 *)(a1_00 + 0x68) = xVar5;
  iVar3 = sub_448df0(a1_00);
  if ((char)iVar3 == '\0') {
    *(xunknown4 *)(a1_00 + 0x6c) = 1;
    return iVar3;
  }
  *(int4 *)(a1_00 + 0x6c) = *(int4 *)(a1_00 + 0x114);
  return *(int4 *)(a1_00 + 0x114);
}

/* 448df0 */
int4 __cdecl sub_448df0(int4 a1);
int4 __cdecl sub_448df0(int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 iVar1;
  int4 iVar2;
  xunknown4 in_EAX=_rEAX;
  unkbyte3 Var4;
  uint4 uVar3;
  
  Var4 = (unkbyte3)((uint4)in_EAX >> 8);
  uVar3 = CONCAT31(Var4,*(char *)(a1 + 0x48));
  if (((((*(char *)(a1 + 0x48) != '\0') ||
        (uVar3 = CONCAT31(Var4,*(char *)(a1 + 0x10a)), *(char *)(a1 + 0x10a) != '\0')) ||
       (uVar3 = 0, *(int4 *)(a1 + 0x28) != 3)) ||
      (((*(int4 *)(a1 + 0x24) != 3 || (*(int4 *)(a1 + 0x2c) != 2)) ||
       ((*(int4 *)(a1 + 100) != 3 ||
        ((iVar1 = *(int4 *)(a1 + 0xc4), *(int4 *)(iVar1 + 8) != 2 ||
         (uVar3 = 1, *(int4 *)(iVar1 + 0x5c) != 1)))))))) ||
     ((*(int4 *)(iVar1 + 0xb0) != 1 ||
      (((((2 < *(int4 *)(iVar1 + 0xc) || (*(int4 *)(iVar1 + 0x60) != 1)) ||
         (*(int4 *)(iVar1 + 0xb4) != 1)) ||
        ((iVar2 = *(int4 *)(a1 + 0x118), *(int4 *)(iVar1 + 0x24) != iVar2 ||
         (*(int4 *)(iVar1 + 0x78) != iVar2)))) || (*(int4 *)(iVar1 + 0xcc) != iVar2)))))) {
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}

/* 448e80 */
extern char fn_449110[] __asm__("_sub_449110");
extern char fn_449270[] __asm__("_sub_449270");
#define sub_449270 ((void*)FN(fn_449270))
#define sub_449110 ((void*)FN(fn_449110))
extern int4 __cdecl sub_44ed00(int4 a1);
extern int4 __cdecl sub_449380(int4 a1);
extern int4 __cdecl sub_4448c0(int4 a1);
extern int4 __cdecl sub_44adc0(int4 a1);
extern int4 __cdecl sub_445000(int4 a1);
extern int4 __cdecl sub_4437a0(int4 a1, int4 a2);
extern int4 __cdecl sub_448bd0(int4 a1);
extern int4 __cdecl sub_448df0(int4 a1);
extern int4 __cdecl sub_44dfb0(int4 a1);
extern int4 __cdecl sub_44a970(int4 a1, int4 a2);
extern int4 __cdecl sub_449a30(int4 a1);
extern int4 __cdecl sub_445890(int4 a1);
extern int4 __cdecl sub_446910(int4 a1, int4 a2);
int4 __cdecl sub_448e80(int4 a1);
int4 __cdecl sub_448e80(int4 a1)

{
  char *pcVar1;
  char cVar2;
  int4 iVar3;
  int4 a1_00;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  unkbyte3 Var7;
  int4 iVar8;
  
  a1_00 = a1;
  pxVar4 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x1c));
  *(xunknown4 **)(a1 + 0x180) = pxVar4;
  *pxVar4 = sub_449110;
  pxVar4[1] = sub_449270;
  *(xunknown1 *)(pxVar4 + 2) = 0;
  iVar3 = *(int4 *)(a1 + 0x180);
  sub_448bd0(a1);
  pxVar5 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x580));
  iVar6 = 0;
  *(xunknown4 **)(a1 + 0x120) = pxVar5 + 0x40;
  pxVar4 = pxVar5;
  for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  do {
    *(char *)(iVar6 + (int4)(pxVar5 + 0x40)) = (char)iVar6;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x100);
  pxVar4 = pxVar5 + 0x80;
  for (iVar6 = 0x60; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar4 = 0xffffffff;
    pxVar4 = pxVar4 + 1;
  }
  pxVar4 = pxVar5 + 0xe0;
  for (iVar6 = 0x60; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  pxVar4 = *(xunknown4 **)(a1 + 0x120);
  pxVar5 = pxVar5 + 0x140;
  for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar5 = *pxVar4;
    pxVar4 = pxVar4 + 1;
    pxVar5 = pxVar5 + 1;
  }
  *(xunknown4 *)(iVar3 + 0xc) = 0;
  iVar6 = sub_448df0(a1);
  *(char *)(iVar3 + 0x10) = (char)iVar6;
  *(xunknown4 *)(iVar3 + 0x14) = 0;
  *(xunknown4 *)(iVar3 + 0x18) = 0;
  if ((*(char *)(a1 + 0x4a) == '\0') || (*(char *)(a1 + 0x40) == '\0')) {
    *(xunknown1 *)(a1 + 0x58) = 0;
    *(xunknown1 *)(a1 + 0x59) = 0;
    *(xunknown1 *)(a1 + 0x5a) = 0;
  }
  if (*(char *)(a1 + 0x4a) != '\0') {
    if (*(char *)(a1 + 0x41) != '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x2f;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    if (*(int4 *)(a1 + 100) == 3) {
      if (*(int4 *)(a1 + 0x74) == 0) {
        if (*(char *)(a1 + 0x50) == '\0') {
          *(xunknown1 *)(a1 + 0x58) = 1;
        }
        else {
          *(xunknown1 *)(a1 + 0x5a) = 1;
        }
      }
      else {
        *(xunknown1 *)(a1 + 0x59) = 1;
      }
    }
    else {
      *(xunknown1 *)(a1 + 0x58) = 1;
      *(xunknown1 *)(a1 + 0x59) = 0;
      *(xunknown1 *)(a1 + 0x5a) = 0;
      *(xunknown4 *)(a1 + 0x74) = 0;
    }
    if (*(char *)(a1 + 0x58) != '\0') {
      sub_44dfb0(a1);
      *(xunknown4 *)(iVar3 + 0x14) = *(xunknown4 *)(a1 + 0x1a8);
    }
    if ((*(char *)(a1 + 0x5a) != '\0') || (*(char *)(a1 + 0x59) != '\0')) {
      sub_44ed00(a1);
      *(xunknown4 *)(iVar3 + 0x18) = *(xunknown4 *)(a1 + 0x1a8);
    }
  }
  if (*(char *)(a1 + 0x41) == '\0') {
    if (*(char *)(iVar3 + 0x10) == '\0') {
      sub_4448c0(a1);
      iVar6 = sub_44adc0(a1);
    }
    else {
      iVar6 = sub_449380(a1);
    }
    sub_44a970(a1,CONCAT31((unkint3)((uint4)iVar6 >> 8),*(xunknown1 *)(a1 + 0x5a)));
  }
  sub_445000(a1);
  if (*(char *)(a1 + 0xc9) == '\0') {
    if (*(char *)(a1 + 200) == '\0') {
      sub_445890(a1);
    }
    else {
      sub_449a30(a1);
    }
  }
  else {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 1;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if ((*(char *)(*(int4 *)(a1 + 400) + 0x10) != '\0') ||
     (pcVar1 = (char *)(a1 + 0x40), a1 = a1 & 0xffffff00, *pcVar1 != '\0')) {
    a1 = CONCAT31((((uint4)a1>>8)&0xffffff),1);
  }
  sub_4437a0(a1_00,a1);
  if (*(char *)(a1_00 + 0x41) == '\0') {
    sub_446910(a1_00,0);
  }
  ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1_00 + 4) + 0x18))))((int4)(a1_00));
  iVar6 = ((int4(__attribute__((cdecl))*)(int4))((int4)(*(code **)(*(int4 *)(a1_00 + 400) + 8))))((int4)(a1_00));
  if (*(int4 *)(a1_00 + 8) != 0) {
    Var7 = (unkbyte3)((uint4)iVar6 >> 8);
    iVar6 = CONCAT31(Var7,*(char *)(a1_00 + 0x40));
    if ((*(char *)(a1_00 + 0x40) == '\0') &&
       (cVar2 = *(char *)(*(int4 *)(a1_00 + 400) + 0x10), iVar6 = CONCAT31(Var7,cVar2),
       cVar2 != '\0')) {
      iVar6 = *(int4 *)(a1_00 + 0x24);
      if (*(char *)(a1_00 + 200) != '\0') {
        iVar6 = iVar6 * 3 + 2;
      }
      *(xunknown4 *)(*(int4 *)(a1_00 + 8) + 4) = 0;
      *(int4 *)(*(int4 *)(a1_00 + 8) + 8) = *(int4 *)(a1_00 + 0x11c) * iVar6;
      *(xunknown4 *)(*(int4 *)(a1_00 + 8) + 0xc) = 0;
      *(uint4 *)(*(int4 *)(a1_00 + 8) + 0x10) = (*(char *)(a1_00 + 0x5a) != '\0') + 2;
      iVar6 = *(int4 *)(iVar3 + 0xc) + 1;
      *(int4 *)(iVar3 + 0xc) = iVar6;
    }
  }
  return iVar6;
}
#undef sub_449270
#undef sub_449110

/* 448200 */
int4 __cdecl sub_448200(int4 a1);
#define pxStack_10 (*(xunknown4 **)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+8))
int4 __cdecl sub_448200(int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  xunknown1 xVar1;
  xunknown1 xVar2;
  uint1 uVar3;
  xunknown4 *pxVar4;
  uint4 uVar5;
  uint4 uVar6;
  uint4 uVar7;
  int4 iVar8;
  int4 iVar9;
  xunknown1 *pxVar10;
  uint1 *puVar11;
  uint1 *puVar12;
  uint4 *puVar13;


  
  pxVar4 = *(xunknown4 **)(a1 + 0x18);
  pxVar10 = (xunknown1 *)*pxVar4;
  iVar9 = pxVar4[1];
  if (*(char *)(*(int4 *)(a1 + 0x194) + 0xd) == '\0') {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x3e;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (iVar9 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x00448505;
    iVar9 = pxVar4[1];
    pxVar10 = (xunknown1 *)*pxVar4;
  }
  iVar9 = iVar9 + -1;
  xVar1 = *pxVar10;
  pxVar10 = pxVar10 + 1;
  if (iVar9 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x00448505;
    iVar9 = pxVar4[1];
    pxVar10 = (xunknown1 *)*pxVar4;
  }
  xVar2 = *pxVar10;
  iVar9 = iVar9 + -1;
  puVar11 = pxVar10 + 1;
  if (iVar9 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x00448505;
    iVar9 = pxVar4[1];
    puVar11 = (uint1 *)*pxVar4;
  }
  uVar6 = (uint4)*puVar11;
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x67;
  iVar9 = iVar9 + -1;
  *(uint4 *)(*(int4 *)a1 + 0x18) = uVar6;
  puVar11 = puVar11 + 1;
  ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
  if ((((uint4)CONCAT11(xVar1,xVar2) != uVar6 * 2 + 6) || (uVar6 == 0)) || (4 < uVar6)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xb;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  *(uint4 *)(a1 + 0x124) = uVar6;
  iStack_8 = 0;
  if (uVar6 != 0) {
    pxStack_10 = (xunknown4 *)(a1 + 0x128);
    do {
      if (iVar9 == 0) {
        uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
        if ((char)uVar5 == '\0') goto code_r0x00448505;
        iVar9 = pxVar4[1];
        puVar11 = (uint1 *)*pxVar4;
      }
      iVar9 = iVar9 + -1;
      uVar7 = (uint4)*puVar11;
      puVar11 = puVar11 + 1;
      if (iVar9 == 0) {
        uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
        if ((char)uVar5 == '\0') goto code_r0x00448505;
        iVar9 = pxVar4[1];
        puVar11 = (uint1 *)*pxVar4;
      }
      iVar9 = iVar9 + -1;
      puVar13 = *(uint4 **)(a1 + 0xc4);
      iVar8 = 0;
      uVar3 = *puVar11;
      puVar11 = puVar11 + 1;
      if (0 < *(int4 *)(a1 + 0x24)) {
        do {
          if (uVar7 == *puVar13) goto code_r0x004483a9;
          iVar8 = iVar8 + 1;
          puVar13 = puVar13 + 0x15;
        } while (iVar8 < *(int4 *)(a1 + 0x24));
      }
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 5;
      *(uint4 *)(*(int4 *)a1 + 0x18) = uVar7;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
code_r0x004483a9:
      *pxStack_10 = puVar13;
      puVar13[5] = (int4)(uint4)uVar3 >> 4;
      puVar13[6] = uVar3 & 0xf;
      iVar8 = *(int4 *)a1;
      *(uint4 *)(iVar8 + 0x18) = uVar7;
      *(uint4 *)(iVar8 + 0x1c) = puVar13[5];
      *(uint4 *)(iVar8 + 0x20) = puVar13[6];
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x68;
      ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
      iStack_8 = iStack_8 + 1;
      pxStack_10 = pxStack_10 + 1;
    } while (iStack_8 < (int4)uVar6);
  }
  if (iVar9 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x00448505;
    iVar9 = pxVar4[1];
    puVar11 = (uint1 *)*pxVar4;
  }
  iVar9 = iVar9 + -1;
  puVar12 = puVar11 + 1;
  *(uint4 *)(a1 + 0x16c) = (uint4)*puVar11;
  if (iVar9 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') goto code_r0x00448505;
    iVar9 = pxVar4[1];
    puVar12 = (uint1 *)*pxVar4;
  }
  iVar9 = iVar9 + -1;
  puVar11 = puVar12 + 1;
  *(uint4 *)(a1 + 0x170) = (uint4)*puVar12;
  if (iVar9 == 0) {
    uVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar4[3])))((int4)(a1));
    if ((char)uVar5 == '\0') {
code_r0x00448505:
      return uVar5 & 0xffffff00;
    }
    iVar9 = pxVar4[1];
    puVar11 = (uint1 *)*pxVar4;
  }
  uVar3 = *puVar11;
  *(uint4 *)(a1 + 0x178) = uVar3 & 0xf;
  iVar8 = *(int4 *)a1;
  *(int4 *)(a1 + 0x174) = (int4)(uint4)uVar3 >> 4;
  *(xunknown4 *)(iVar8 + 0x18) = *(xunknown4 *)(a1 + 0x16c);
  *(xunknown4 *)(iVar8 + 0x1c) = *(xunknown4 *)(a1 + 0x170);
  *(xunknown4 *)(iVar8 + 0x20) = *(xunknown4 *)(a1 + 0x174);
  *(xunknown4 *)(iVar8 + 0x24) = *(xunknown4 *)(a1 + 0x178);
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x69;
  ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
  *(xunknown4 *)(*(int4 *)(a1 + 0x194) + 0x10) = 0;
  iVar8 = *(int4 *)(a1 + 0x7c) + 1;
  *(int4 *)(a1 + 0x7c) = iVar8;
  *pxVar4 = puVar11 + 1;
  pxVar4[1] = iVar9 + -1;
  return CONCAT31((unkint3)((uint4)iVar8 >> 8),1);
}
#undef pxStack_10
#undef iStack_8

/* 448510 */
extern int4 __cdecl sub_442d20(int4 a1);
int4 __cdecl sub_448510(int4 a1);
#define iStack_128 (*(int4 *)(_stk+0))
#define iStack_120 (*(int4 *)(_stk+8))
#define auStack_118 (*(uint1 (*) [20])(_stk+16))
#define uStack_104 (*(uint4 *)(_stk+36))
#define auStack_100 (*(uint1 (*) [256])(_stk+40))
int4 __cdecl sub_448510(int4 a1)

{
  char _stk[296] __attribute__((aligned(4)));

  xunknown1 xVar1;
  uint1 uVar2;
  xunknown4 *pxVar3;
  uint4 uVar4;
  int4 iVar5;
  xunknown1 *pxVar6;
  uint1 *puVar7;
  int4 iVar8;
  int4 *piVar9;
  uint1 *puVar10;
  int4 iVar11;
  xunknown4 *pxVar12;





  
  pxVar3 = *(xunknown4 **)(a1 + 0x18);
  iVar8 = pxVar3[1];
  pxVar6 = (xunknown1 *)*pxVar3;
  if (iVar8 == 0) {
    uVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
    if ((char)uVar4 == '\0') goto code_r0x00448865;
    iVar8 = pxVar3[1];
    pxVar6 = (xunknown1 *)*pxVar3;
  }
  iVar8 = iVar8 + -1;
  xVar1 = *pxVar6;
  pxVar6 = pxVar6 + 1;
  if (iVar8 == 0) {
    uVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
    if ((char)uVar4 == '\0') {
code_r0x00448865:
      return uVar4 & 0xffffff00;
    }
    iVar8 = pxVar3[1];
    pxVar6 = (xunknown1 *)*pxVar3;
  }
  iStack_128 = iVar8 + -1;
  puVar7 = pxVar6 + 1;
  iVar8 = CONCAT11(xVar1,*pxVar6) - 2;
  do {
    if (iVar8 < 0x11) {
      iVar11 = 0;
      if (iVar8 != 0) {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xb;
        iVar11 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      *pxVar3 = puVar7;
      pxVar3[1] = iStack_128;
      return CONCAT31((unkint3)((uint4)iVar11 >> 8),1);
    }
    if (iStack_128 == 0) {
      uVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
      if ((char)uVar4 == '\0') goto code_r0x00448865;
      iStack_128 = pxVar3[1];
      puVar7 = (uint1 *)*pxVar3;
    }
    uStack_104 = (uint4)*puVar7;
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x50;
    iVar11 = *(int4 *)a1;
    iStack_128 = iStack_128 + -1;
    *(uint4 *)(iVar11 + 0x18) = uStack_104;
    puVar7 = puVar7 + 1;
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
    auStack_118[0] = 0;
    iStack_120 = 0;
    iVar11 = 1;
    do {
      if (iStack_128 == 0) {
        uVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
        if ((char)uVar4 == '\0') goto code_r0x00448865;
        iStack_128 = pxVar3[1];
        puVar7 = (uint1 *)*pxVar3;
      }
      uVar2 = *puVar7;
      auStack_118[iVar11] = uVar2;
      iStack_128 = iStack_128 + -1;
      puVar7 = puVar7 + 1;
      iVar5 = iStack_120 + (uint4)uVar2;
      iVar11 = iVar11 + 1;
      iStack_120 = iVar5;
    } while (iVar11 < 0x11);
    iVar11 = *(int4 *)a1;
    *(uint4 *)(iVar11 + 0x18) =
         CONCAT12(auStack_118[3],CONCAT11(auStack_118[2],auStack_118[1])) & 0xff;
    *(uint4 *)(iVar11 + 0x1c) =
         CONCAT12(auStack_118[4],CONCAT11(auStack_118[3],auStack_118[2])) & 0xff;
    *(uint4 *)(iVar11 + 0x20) =
         CONCAT12(auStack_118[5],CONCAT11(auStack_118[4],auStack_118[3])) & 0xff;
    *(uint4 *)(iVar11 + 0x24) =
         CONCAT12(auStack_118[6],CONCAT11(auStack_118[5],auStack_118[4])) & 0xff;
    *(uint4 *)(iVar11 + 0x28) =
         CONCAT12(auStack_118[7],CONCAT11(auStack_118[6],auStack_118[5])) & 0xff;
    *(uint4 *)(iVar11 + 0x2c) =
         CONCAT12(auStack_118[8],CONCAT11(auStack_118[7],auStack_118[6])) & 0xff;
    *(uint4 *)(iVar11 + 0x30) =
         CONCAT12(auStack_118[9],CONCAT11(auStack_118[8],auStack_118[7])) & 0xff;
    *(uint4 *)(iVar11 + 0x34) =
         CONCAT12(auStack_118[10],CONCAT11(auStack_118[9],auStack_118[8])) & 0xff;
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x56;
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(2));
    iVar11 = *(int4 *)a1;
    *(uint4 *)(iVar11 + 0x18) =
         CONCAT12(auStack_118[0xb],CONCAT11(auStack_118[10],auStack_118[9])) & 0xff;
    *(uint4 *)(iVar11 + 0x1c) =
         CONCAT12(auStack_118[0xc],CONCAT11(auStack_118[0xb],auStack_118[10])) & 0xff;
    *(uint4 *)(iVar11 + 0x20) =
         CONCAT12(auStack_118[0xd],CONCAT11(auStack_118[0xc],auStack_118[0xb])) & 0xff;
    *(uint4 *)(iVar11 + 0x24) =
         CONCAT12(auStack_118[0xe],CONCAT11(auStack_118[0xd],auStack_118[0xc])) & 0xff;
    *(uint4 *)(iVar11 + 0x28) =
         CONCAT12(auStack_118[0xf],CONCAT11(auStack_118[0xe],auStack_118[0xd])) & 0xff;
    *(uint4 *)(iVar11 + 0x2c) =
         CONCAT12(auStack_118[0x10],CONCAT11(auStack_118[0xf],auStack_118[0xe])) & 0xff;
    *(uint4 *)(iVar11 + 0x30) = CONCAT11(auStack_118[0x10],auStack_118[0xf]) & 0xff;
    *(uint4 *)(iVar11 + 0x34) = (uint4)auStack_118[0x10];
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x56;
    ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(2));
    if ((0x100 < iVar5) || (iVar8 + -0x11 < iVar5)) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 8;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    iStack_120 = 0;
    if (0 < iVar5) {
      do {
        if (iStack_128 == 0) {
          uVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)pxVar3[3])))((int4)(a1));
          if ((char)uVar4 == '\0') goto code_r0x00448865;
          iStack_128 = pxVar3[1];
          puVar7 = (uint1 *)*pxVar3;
        }
        iStack_128 = iStack_128 + -1;
        auStack_100[iStack_120] = *puVar7;
        puVar7 = puVar7 + 1;
        iStack_120 = iStack_120 + 1;
      } while (iStack_120 < iVar5);
    }
    iVar8 = (iVar8 + -0x11) - iVar5;
    if ((uStack_104 & 0x10) == 0) {
      piVar9 = (int4 *)(a1 + 0xa0 + uStack_104 * 4);
      uVar4 = uStack_104;
    }
    else {
      piVar9 = (int4 *)(a1 + 0xb0 + (uStack_104 - 0x10) * 4);
      uVar4 = uStack_104 - 0x10;
    }
    if (((int4)uVar4 < 0) || (3 < (int4)uVar4)) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x1e;
      *(uint4 *)(*(int4 *)a1 + 0x18) = uVar4;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    if (*piVar9 == 0) {
      iVar11 = sub_442d20(a1);
      *piVar9 = iVar11;
    }
    pxVar12 = (xunknown4 *)*piVar9;
    *pxVar12 = CONCAT13(auStack_118[3],
                        CONCAT12(auStack_118[2],CONCAT11(auStack_118[1],auStack_118[0])));
    pxVar12[1] = CONCAT13(auStack_118[7],
                          CONCAT12(auStack_118[6],CONCAT11(auStack_118[5],auStack_118[4])));
    pxVar12[2] = CONCAT13(auStack_118[0xb],
                          CONCAT12(auStack_118[10],CONCAT11(auStack_118[9],auStack_118[8])));
    pxVar12[3] = CONCAT13(auStack_118[0xf],
                          CONCAT12(auStack_118[0xe],CONCAT11(auStack_118[0xd],auStack_118[0xc])));
    *(uint1 *)(pxVar12 + 4) = auStack_118[0x10];
    puVar10 = auStack_100;
    pxVar12 = (xunknown4 *)(*piVar9 + 0x11);
    for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pxVar12 = *(xunknown4 *)puVar10;
      puVar10 = puVar10 + 4;
      pxVar12 = pxVar12 + 1;
    }
  } while( true );
}
#undef iStack_128
#undef iStack_120
#undef auStack_118
#undef uStack_104
#undef auStack_100
