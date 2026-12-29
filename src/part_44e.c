#include "petz.h"

/* 44e1f0 */
int4 __cdecl sub_44e1f0(int4 a1, int4 a2);
#define piStack_c (*(int4 **)(_stk+0))
int4 __cdecl sub_44e1f0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  bool bVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;

  
  iVar2 = *(int4 *)(a1 + 100);
  iVar3 = *(int4 *)(a1 + 0x54);
  iVar8 = 1;
  do {
    iVar7 = iVar8;
    iVar8 = iVar7 + 1;
    iVar5 = iVar8;
    if (1 < iVar2) {
      iVar6 = iVar2 + -1;
      do {
        iVar5 = iVar5 * iVar8;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  } while (iVar5 <= iVar3);
  if (iVar7 < 2) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x38;
    *(int4 *)(*(int4 *)a1 + 0x18) = iVar5;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  iVar8 = 1;
  if (0 < iVar2) {
    piVar9 = (int4 *)a2;
    for (iVar5 = iVar2; iVar6 = iVar2, iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar9 = iVar7;
      piVar9 = piVar9 + 1;
    }
    do {
      iVar8 = iVar8 * iVar7;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  do {
    iVar5 = 0;
    bVar4 = false;
    if (iVar2 < 1) {
      return iVar8;
    }
    piStack_c = (int4 *)A(0x5a92d0);
    iVar7 = iVar8;
    do {
      if (*(int4 *)(a1 + 0x2c) == 2) {
        iVar6 = *piStack_c;
      }
      else {
        iVar6 = iVar5;
      }
      iVar8 = *(int4 *)(a2 + iVar6 * 4);
      iVar1 = iVar8 + 1;
      iVar8 = (iVar7 / iVar8) * iVar1;
      if (iVar3 < iVar8) {
        iVar8 = iVar7;
        if (!bVar4) {
          return iVar7;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      *(int4 *)(a2 + iVar6 * 4) = iVar1;
      piStack_c = piStack_c + 1;
      bVar4 = true;
      iVar7 = iVar8;
    } while (iVar5 < iVar2);
  } while( true );
}
#undef piStack_c

/* 44e2e0 */
int4 __cdecl sub_44e2e0(int4 a1);
#define iStack_18 (*(int4 *)(_stk+0))
#define piStack_14 (*(int4 **)(_stk+4))
#define cStack_10 (*(char *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
int4 __cdecl sub_44e2e0(int4 a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown1 *pxVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown1 *pxVar7;
  int4 iVar8;
  int4 iVar9;




  
  iVar1 = *(int4 *)(a1 + 0x1a8);
  if (*(int4 *)(a1 + 0x4c) == 1) {
    iStack_18 = 0x1fe;
    *(xunknown1 *)(iVar1 + 0x1c) = 1;
  }
  else {
    iStack_18 = 0;
    *(xunknown1 *)(iVar1 + 0x1c) = 0;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 8))))((int4)(a1),(int4)(1),(int4)(iStack_18 + 0x100),(int4)(*(int4 *)(a1 + 100)));
  *(int4 *)(iVar1 + 0x18) = iVar3;
  iVar3 = *(int4 *)(iVar1 + 0x14);
  iStack_c = 0;
  iVar5 = iVar3;
  if (0 < *(int4 *)(a1 + 100)) {
    piStack_14 = (int4 *)(iVar1 + 0x20);
    do {
      iVar5 = *piStack_14;
      iVar3 = iVar3 / iVar5;
      if (iStack_18 != 0) {
        *(int4 *)(*(int4 *)(iVar1 + 0x18) + iStack_c * 4) =
             *(int4 *)(*(int4 *)(iVar1 + 0x18) + iStack_c * 4) + 0xff;
      }
      iVar8 = 0;
      pxVar2 = *(xunknown1 **)(*(int4 *)(iVar1 + 0x18) + iStack_c * 4);
      iVar4 = (iVar5 + 0xfe) / (iVar5 * 2 + -2);
      iVar9 = 0;
      do {
        if (iVar4 < iVar9) {
          iVar6 = iVar8 * 0x1fe;
          do {
            iVar8 = iVar8 + 1;
            iVar4 = (iVar6 + 0x2fc + iVar5) / (iVar5 * 2 + -2);
            iVar6 = iVar6 + 0x1fe;
          } while (iVar4 < iVar9);
        }
        cStack_10 = (char)iVar3;
        pxVar2[iVar9] = cStack_10 * (char)iVar8;
        iVar9 = iVar9 + 1;
      } while (iVar9 < 0x100);
      if (iStack_18 != 0) {
        iVar5 = 1;
        pxVar7 = pxVar2;
        do {
          pxVar7 = pxVar7 + -1;
          iVar4 = iVar5 + 1;
          *pxVar7 = *pxVar2;
          pxVar2[iVar5 + 0xff] = pxVar2[0xff];
          iVar5 = iVar4;
        } while (iVar4 < 0x100);
      }
      iStack_c = iStack_c + 1;
      piStack_14 = piStack_14 + 1;
      iVar5 = a1;
    } while (iStack_c < *(int4 *)(a1 + 100));
  }
  return iVar5;
}
#undef iStack_18
#undef piStack_14
#undef cStack_10
#undef iStack_c

/* 44ec20 */
#define xRam00662c14 (*(xunknown4 *)A(0x662c14))
#define iRam005a91b8 (*(int4 *)A(0x5a91b8))
#define iRam00662c10 (*(int4 *)A(0x662c10))
#define xRam005a91bc (*(xunknown4 *)A(0x5a91bc))
int4 __cdecl sub_44ec20(void);
int4 __cdecl sub_44ec20(void)

{
  iRam00662c10 = iRam005a91b8;
  xRam00662c14 = xRam005a91bc;
  return iRam005a91b8;
}
#undef xRam00662c14
#undef iRam005a91b8
#undef iRam00662c10
#undef xRam005a91bc

/* 44ec40 */
#define xRam00662c04 (*(xunknown4 *)A(0x662c04))
#define iRam005a91c0 (*(int4 *)A(0x5a91c0))
#define iRam00662c00 (*(int4 *)A(0x662c00))
#define xRam005a91c4 (*(xunknown4 *)A(0x5a91c4))
int4 __cdecl sub_44ec40(void);
int4 __cdecl sub_44ec40(void)

{
  iRam00662c00 = iRam005a91c0;
  xRam00662c04 = xRam005a91c4;
  return iRam005a91c0;
}
#undef xRam00662c04
#undef iRam005a91c0
#undef iRam00662c00
#undef xRam005a91c4

/* 44ec60 */
#define xRam005a91cc (*(xunknown4 *)A(0x5a91cc))
#define iRam005a91c8 (*(int4 *)A(0x5a91c8))
#define xRam00662c24 (*(xunknown4 *)A(0x662c24))
#define iRam00662c20 (*(int4 *)A(0x662c20))
int4 __cdecl sub_44ec60(void);
int4 __cdecl sub_44ec60(void)

{
  iRam00662c20 = iRam005a91c8;
  xRam00662c24 = xRam005a91cc;
  return iRam005a91c8;
}
#undef xRam005a91cc
#undef iRam005a91c8
#undef xRam00662c24
#undef iRam00662c20

/* 44ec80 */
#define fRam00662c08 (*(float8 *)A(0x662c08))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a91b8 (*(float8 *)A(0x5a91b8))
int4 __cdecl sub_44ec80(void);
int4 __cdecl sub_44ec80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c08 = fRam005a7668 / _iRam005a91b8;
  return in_EAX;
}
#undef fRam00662c08
#undef fRam005a7668
#undef _iRam005a91b8

/* 44eca0 */
#define fRam00662c30 (*(float8 *)A(0x662c30))
#define _iRam005a91b8 (*(float8 *)A(0x5a91b8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_44eca0(void);
int4 __cdecl sub_44eca0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c30 = _iRam005a91b8 * fRam005a7670;
  return in_EAX;
}
#undef fRam00662c30
#undef _iRam005a91b8
#undef fRam005a7670

/* 44ecc0 */
#define fRam00662c18 (*(float8 *)A(0x662c18))
#define _iRam005a91c8 (*(float8 *)A(0x5a91c8))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_44ecc0(void);
int4 __cdecl sub_44ecc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c18 = fRam005a7678 / _iRam005a91c8;
  return in_EAX;
}
#undef fRam00662c18
#undef _iRam005a91c8
#undef fRam005a7678

/* 44ece0 */
#define _iRam005a91c8 (*(float8 *)A(0x5a91c8))
#define fRam00662c28 (*(float8 *)A(0x662c28))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_44ece0(void);
int4 __cdecl sub_44ece0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662c28 = _iRam005a91c8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a91c8
#undef fRam00662c28
#undef fRam005a7680

/* 44ed00 */
extern char fn_44eed0[] __asm__("_sub_44eed0");
extern char fn_450080[] __asm__("_sub_450080");
#define sub_450080 ((void*)FN(fn_450080))
#define sub_44eed0 ((void*)FN(fn_44eed0))
extern int4 __cdecl sub_44ee30(int4 a1);
int4 __cdecl sub_44ed00(int4 a1);
int4 __cdecl sub_44ed00(int4 a1)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  
  pxVar1 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x2c));
  *(xunknown4 **)(a1 + 0x1a8) = pxVar1;
  *pxVar1 = sub_44eed0;
  pxVar1[3] = sub_450080;
  pxVar1[8] = 0;
  pxVar1[10] = 0;
  if (*(int4 *)(a1 + 100) != 3) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x2f;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x80));
  pxVar1[6] = iVar2;
  iVar2 = 0;
  do {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 4))))((int4)(a1),(int4)(1),(int4)(0x1000));
    iVar2 = iVar2 + 4;
    *(int4 *)(pxVar1[6] + -4 + iVar2) = iVar3;
  } while (iVar2 < 0x80);
  *(xunknown1 *)(pxVar1 + 7) = 1;
  if (*(char *)(a1 + 0x5a) == '\0') {
    pxVar1[4] = 0;
  }
  else {
    iVar2 = *(int4 *)(a1 + 0x54);
    if (iVar2 < 8) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x38;
      *(xunknown4 *)(*(int4 *)a1 + 0x18) = 8;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    if (0x100 < iVar2) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x39;
      *(xunknown4 *)(*(int4 *)a1 + 0x18) = 0x100;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 8))))((int4)(a1),(int4)(1),(int4)(iVar2),(int4)(3));
    pxVar1[4] = iVar3;
    pxVar1[5] = iVar2;
  }
  iVar2 = *(int4 *)(a1 + 0x4c);
  if (iVar2 != 0) {
    *(xunknown4 *)(a1 + 0x4c) = 2;
  }
  if (*(int4 *)(a1 + 0x4c) == 2) {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 4))))((int4)(a1),(int4)(1),(int4)((*(int4 *)(a1 + 0x5c) + 2) * 6));
    pxVar1[8] = iVar2;
    iVar2 = sub_44ee30(a1);
  }
  return iVar2;
}
#undef sub_450080
#undef sub_44eed0

/* 44e440 */
extern char fn_44e640[] __asm__("_sub_44e640");
extern char fn_44e700[] __asm__("_sub_44e700");
extern char fn_44e7c0[] __asm__("_sub_44e7c0");
extern char fn_44e8f0[] __asm__("_sub_44e8f0");
extern char fn_44ea20[] __asm__("_sub_44ea20");
#define sub_44e7c0 ((void*)FN(fn_44e7c0))
#define sub_44ea20 ((void*)FN(fn_44ea20))
#define sub_44e8f0 ((void*)FN(fn_44e8f0))
#define sub_44e640 ((void*)FN(fn_44e640))
#define sub_44e700 ((void*)FN(fn_44e700))
extern int4 __cdecl sub_450220(int4 a1, int4 a2);
extern int4 __cdecl sub_44e2e0(int4 a1);
int4 __cdecl sub_44e440(int4 a1);
#define piStack_c (*(int4 **)(_stk+0))
int4 __cdecl sub_44e440(int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  uint1 *puVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;

  
  iVar8 = a1;
  iVar2 = *(int4 *)(a1 + 0x1a8);
  iVar7 = 0;
  *(xunknown4 *)(a1 + 0x74) = *(xunknown4 *)(iVar2 + 0x10);
  iVar3 = *(int4 *)(a1 + 0x4c);
  *(xunknown4 *)(a1 + 0x70) = *(xunknown4 *)(iVar2 + 0x14);
  if (iVar3 == 0) {
    if (*(int4 *)(a1 + 100) == 3) {
      *(code **)(iVar2 + 4) = sub_44e700;
      return 0;
    }
    *(code **)(iVar2 + 4) = sub_44e640;
    iVar2 = 0;
  }
  else if (iVar3 == 1) {
    if (*(int4 *)(a1 + 100) == 3) {
      *(code **)(iVar2 + 4) = sub_44e8f0;
    }
    else {
      *(code **)(iVar2 + 4) = sub_44e7c0;
    }
    *(xunknown4 *)(iVar2 + 0x30) = 0;
    if (*(char *)(iVar2 + 0x1c) == '\0') {
      sub_44e2e0(a1);
    }
    iVar2 = *(int4 *)(iVar2 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int4 *)(a1 + 100);
      iVar3 = *(int4 *)(a1 + 0x1a8);
      a1 = 0;
      if (0 < iVar2) {
        piStack_c = (int4 *)(iVar3 + 0x34);
        do {
          iVar2 = piStack_c[-5];
          iVar7 = 0;
          if (0 < a1) {
            piVar4 = (int4 *)(iVar3 + 0x20);
            do {
              if (iVar2 == *piVar4) {
                piVar4 = *(int4 **)(iVar3 + 0x34 + iVar7 * 4);
                if (piVar4 != (int4 *)0x0) goto code_r0x0044e5ee;
                break;
              }
              iVar7 = iVar7 + 1;
              piVar4 = piVar4 + 1;
            } while (iVar7 < a1);
          }
          piVar4 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(iVar8 + 4))))((int4)(iVar8),(int4)(1),(int4)(0x400));
          iVar7 = A(0x5a91d0);
          piVar6 = piVar4;
          do {
            iVar5 = 0;
            piVar9 = piVar6;
            do {
              piVar6 = piVar9 + 1;
              puVar1 = (uint1 *)(iVar5 + iVar7);
              iVar5 = iVar5 + 1;
              *piVar9 = (int4)((uint4)*puVar1 * -0x1fe + 0xfe01) / (iVar2 * 0x200 + -0x200);
              piVar9 = piVar6;
            } while (iVar5 < 0x10);
            iVar7 = iVar7 + 0x10;
          } while (iVar7 < A(0x5a92d0));
code_r0x0044e5ee:
          *piStack_c = (int4)piVar4;
          a1 = a1 + 1;
          piStack_c = piStack_c + 1;
          if (*(int4 *)(iVar8 + 100) <= a1) {
            return *(int4 *)(iVar8 + 100);
          }
        } while( true );
      }
    }
  }
  else {
    if (iVar3 != 2) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x30;
      iVar2 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      return iVar2;
    }
    piVar4 = (int4 *)(iVar2 + 0x44);
    *(code **)(iVar2 + 4) = sub_44ea20;
    *(xunknown1 *)(iVar2 + 0x54) = 0;
    if (*(int4 *)(iVar2 + 0x44) == 0) {
      iVar2 = *(int4 *)(a1 + 0x5c);
      if (0 < *(int4 *)(a1 + 100)) {
        piVar6 = (int4 *)(*(int4 *)(a1 + 0x1a8) + 0x44);
        do {
          iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 4))))((int4)(a1),(int4)(1),(int4)(iVar2 * 2 + 4));
          *piVar6 = iVar3;
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar7 < *(int4 *)(a1 + 100));
      }
    }
    iVar3 = *(int4 *)(a1 + 0x5c);
    iVar2 = *(int4 *)(a1 + 100);
    iVar8 = 0;
    if (0 < iVar2) {
      do {
        sub_450220(*piVar4,iVar3 * 2 + 4);
        iVar8 = iVar8 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar8 < *(int4 *)(a1 + 100));
      return *(int4 *)(a1 + 100);
    }
  }
  return iVar2;
}
#undef sub_44e7c0
#undef sub_44ea20
#undef sub_44e8f0
#undef sub_44e640
#undef sub_44e700
#undef piStack_c

/* 44e640 */
int4 __cdecl sub_44e640(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44e640(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  char cVar6;
  int4 iVar7;
  uint1 *puVar8;
  int4 iVar9;
  
  iVar1 = *(int4 *)(a1 + 0x5c);
  iVar2 = *(int4 *)(a1 + 100);
  piVar3 = *(int4 **)(*(int4 *)(a1 + 0x1a8) + 0x18);
  if (0 < a4) {
    iVar7 = a2 - a3;
    a2 = a4;
    do {
      a1 = *(int4 *)a3;
      puVar8 = *(uint1 **)(iVar7 + a3);
      if (iVar1 != 0) {
        a4 = iVar1;
        do {
          cVar6 = '\0';
          if (0 < iVar2) {
            piVar5 = piVar3;
            iVar9 = iVar2;
            do {
              iVar4 = *piVar5;
              piVar5 = piVar5 + 1;
              cVar6 = cVar6 + *(char *)(iVar4 + (uint4)*puVar8);
              puVar8 = puVar8 + 1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
          *(char *)a1 = cVar6;
          a1 = a1 + 1;
          a4 = a4 + -1;
        } while (a4 != 0);
      }
      a3 = a3 + 4;
      a2 = a2 + -1;
    } while (a2 != 0);
    a4 = 0;
  }
  return a4;
}

/* 44e700 */
int4 __cdecl sub_44e700(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44e700(int4 a1, int4 a2, int4 a3, int4 a4)

{
  uint1 uVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  uint1 *puVar7;
  uint1 *puVar8;
  uint1 *puVar9;
  int4 iVar10;
  char *pcVar11;
  int4 iVar12;
  
  iVar2 = *(int4 *)(a1 + 0x5c);
  piVar3 = *(int4 **)(*(int4 *)(a1 + 0x1a8) + 0x18);
  iVar4 = *piVar3;
  iVar5 = piVar3[1];
  iVar6 = piVar3[2];
  if (0 < a4) {
    iVar10 = a2 - a3;
    do {
      puVar9 = *(uint1 **)(iVar10 + a3);
      pcVar11 = *(char **)a3;
      for (iVar12 = iVar2; iVar12 != 0; iVar12 = iVar12 + -1) {
        uVar1 = *puVar9;
        puVar7 = puVar9 + 1;
        puVar8 = puVar9 + 2;
        puVar9 = puVar9 + 3;
        *pcVar11 = *(char *)((uint4)uVar1 + iVar4) + *(char *)((uint4)*puVar7 + iVar5) +
                   *(char *)((uint4)*puVar8 + iVar6);
        pcVar11 = pcVar11 + 1;
      }
      a3 = a3 + 4;
      a4 = a4 + -1;
    } while (a4 != 0);
    a4 = 0;
  }
  return a4;
}

/* 44e7c0 */
extern int4 __cdecl sub_450220(int4 a1, int4 a2);
int4 __cdecl sub_44e7c0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_10 (*(int4 *)(_stk+0))
int4 __cdecl sub_44e7c0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 a2_00;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  uint1 *puVar6;
  int4 iVar7;
  char *pcVar8;
  int4 *piVar9;
  uint4 uVar10;

  
  iVar1 = *(int4 *)(a1 + 0x1a8);
  iVar2 = *(int4 *)(a1 + 100);
  a2_00 = *(int4 *)(a1 + 0x5c);
  if (0 < a4) {
    iVar7 = a2 - a3;
    iStack_10 = a4;
    piVar9 = (int4 *)a3;
    do {
      sub_450220(*piVar9,a2_00);
      iVar3 = *(int4 *)(iVar1 + 0x30);
      a2 = 0;
      if (0 < iVar2) {
        a4 = iVar1 + 0x34;
        do {
          iVar4 = *(int4 *)(*(int4 *)(iVar1 + 0x18) + a2 * 4);
          pcVar8 = (char *)*piVar9;
          iVar5 = *(int4 *)a4;
          puVar6 = (uint1 *)(*(int4 *)(iVar7 + (int4)piVar9) + a2);
          uVar10 = 0;
          if (a2_00 != 0) {
            a3 = a2_00;
            do {
              *pcVar8 = *pcVar8 + *(char *)(*(int4 *)(iVar5 + iVar3 * 0x40 + uVar10 * 4) +
                                            (uint4)*puVar6 + iVar4);
              puVar6 = puVar6 + iVar2;
              pcVar8 = pcVar8 + 1;
              uVar10 = uVar10 + 1 & 0xf;
              a3 = a3 + -1;
            } while (a3 != 0);
          }
          a2 = a2 + 1;
          a4 = a4 + 4;
        } while (a2 < iVar2);
      }
      piVar9 = piVar9 + 1;
      iStack_10 = iStack_10 + -1;
      *(uint4 *)(iVar1 + 0x30) = iVar3 + 1U & 0xf;
    } while (iStack_10 != 0);
    a4 = 0;
  }
  return a4;
}
#undef iStack_10

/* 44e8f0 */
int4 __cdecl sub_44e8f0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44e8f0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  uint1 uVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  uint1 *puVar12;
  uint1 *puVar13;
  uint1 *puVar14;
  int4 iVar15;
  int4 iVar16;
  uint4 uVar17;
  
  iVar2 = *(int4 *)(a1 + 0x1a8);
  iVar3 = *(int4 *)(a1 + 0x5c);
  piVar4 = *(int4 **)(iVar2 + 0x18);
  iVar5 = *piVar4;
  iVar6 = piVar4[1];
  iVar15 = piVar4[2];
  if (0 < a4) {
    iVar11 = a2 - a3;
    a2 = a4;
    do {
      iVar7 = *(int4 *)(iVar2 + 0x30);
      a1 = *(int4 *)a3;
      iVar8 = *(int4 *)(iVar2 + 0x34);
      iVar9 = *(int4 *)(iVar2 + 0x38);
      puVar14 = *(uint1 **)(iVar11 + a3);
      iVar10 = *(int4 *)(iVar2 + 0x3c);
      iVar16 = iVar7 * 0x40;
      uVar17 = 0;
      if (iVar3 != 0) {
        a4 = iVar3;
        do {
          uVar1 = *puVar14;
          puVar12 = puVar14 + 1;
          puVar13 = puVar14 + 2;
          puVar14 = puVar14 + 3;
          *(char *)a1 = *(char *)(*(int4 *)(iVar8 + iVar16 + uVar17 * 4) + (uint4)uVar1 + iVar5) +
                        *(char *)(*(int4 *)(iVar9 + iVar16 + uVar17 * 4) + (uint4)*puVar12 + iVar6)
                        + *(char *)(*(int4 *)(iVar10 + iVar16 + uVar17 * 4) + (uint4)*puVar13 +
                                   iVar15);
          a1 = a1 + 1;
          uVar17 = uVar17 + 1 & 0xf;
          a4 = a4 + -1;
        } while (a4 != 0);
      }
      a3 = a3 + 4;
      *(uint4 *)(iVar2 + 0x30) = iVar7 + 1U & 0xf;
      a2 = a2 + -1;
    } while (a2 != 0);
    iVar15 = 0;
  }
  return iVar15;
}

/* 44ea20 */
extern int4 __cdecl sub_450220(int4 a1, int4 a2);
int4 __cdecl sub_44ea20(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define iStack_20 (*(int4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define iStack_14 (*(int4 *)(_stk+20))
int4 __cdecl sub_44ea20(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[40] __attribute__((aligned(4)));

  uint1 uVar1;
  int4 iVar2;
  int4 iVar3;
  int4 a2_00;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  int4 iVar9;
  int4 iVar10;
  char *pcVar11;
  int2 *piVar12;
  int4 *piVar13;
  int4 iVar14;





  
  iVar2 = *(int4 *)(a1 + 0x1a8);
  iVar3 = *(int4 *)(a1 + 100);
  a2_00 = *(int4 *)(a1 + 0x5c);
  iVar4 = *(int4 *)(a1 + 0x120);
  if (0 < a4) {
    iVar10 = a2 - a3;
    iStack_14 = a4;
    piVar13 = (int4 *)a3;
    do {
      sub_450220(*piVar13,a2_00);
      iStack_1c = 0;
      if (0 < iVar3) {
        a4 = iVar2 + 0x44;
        do {
          pcVar11 = (char *)*piVar13;
          a3 = *(int4 *)(iVar10 + (int4)piVar13) + iStack_1c;
          if (*(char *)(iVar2 + 0x54) == '\0') {
            iVar14 = 1;
            piVar12 = *(int2 **)a4;
            iStack_24 = iVar3;
          }
          else {
            pcVar11 = pcVar11 + a2_00 + -1;
            a3 = a3 + (a2_00 + -1) * iVar3;
            iVar14 = -1;
            piVar12 = (int2 *)(*(int4 *)a4 + 2 + a2_00 * 2);
            iStack_24 = -iVar3;
          }
          iVar5 = *(int4 *)(*(int4 *)(iVar2 + 0x18) + iStack_1c * 4);
          iVar6 = *(int4 *)(*(int4 *)(iVar2 + 0x10) + iStack_1c * 4);
          a2 = 0;
          (*(uint2*)((char*)&a2+0)) = 0;
          iVar7 = 0;
          iStack_28 = 0;
          if (a2_00 != 0) {
            iStack_20 = a2_00;
            do {
              uVar8 = (uint4)*(uint1 *)((uint4)*(uint1 *)a3 +
                                       iVar4 + (piVar12[iVar14] + 8 + iVar7 >> 4));
              uVar1 = *(uint1 *)(uVar8 + iVar5);
              *pcVar11 = *pcVar11 + uVar1;
              iVar9 = uVar8 - *(uint1 *)((uint4)uVar1 + iVar6);
              pcVar11 = pcVar11 + iVar14;
              *piVar12 = (int2)a2 + (int2)iVar9 * 3;
              a2 = iStack_28 + iVar9 * 5;
              iVar7 = iVar9 * 7;
              a3 = a3 + iStack_24;
              iStack_20 = iStack_20 + -1;
              piVar12 = piVar12 + iVar14;
              iStack_28 = iVar9;
            } while (iStack_20 != 0);
          }
          iStack_1c = iStack_1c + 1;
          a4 = a4 + 4;
          *piVar12 = (int2)a2;
        } while (iStack_1c < iVar3);
      }
      *(bool *)(iVar2 + 0x54) = *(char *)(iVar2 + 0x54) == '\0';
      piVar13 = piVar13 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
    a4 = 0;
  }
  return a4;
}
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_14

/* 44ec00 */
int4 __cdecl sub_44ec00(int4 a1);
int4 __cdecl sub_44ec00(int4 a1)

{
  int4 iVar1;
  
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x2e;
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  return iVar1;
}

/* 44ee30 */
int4 __cdecl sub_44ee30(int4 a1);
int4 __cdecl sub_44ee30(int4 a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *piVar8;
  
  iVar3 = *(int4 *)(a1 + 0x1a8);
  iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x7fc));
  piVar2 = (int4 *)(iVar1 + 0x3fc);
  iVar6 = 0x10;
  *(int4 **)(iVar3 + 0x28) = piVar2;
  iVar3 = 0;
  iVar5 = 0;
  uVar4 = 0x10;
  piVar7 = piVar2;
  piVar8 = piVar2;
  do {
    *piVar7 = iVar3;
    *piVar8 = iVar5;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + -1;
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + -1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar7 = (int4 *)(iVar1 + 0x43c);
  piVar8 = (int4 *)(iVar1 + 0x3bc);
  do {
    *piVar7 = iVar3;
    uVar4 = uVar4 + 1;
    *piVar8 = -iVar3;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + -1;
    iVar3 = iVar3 + (~uVar4 & 1);
  } while ((int4)uVar4 < 0x30);
  if ((int4)uVar4 < 0x100) {
    piVar7 = piVar2 + uVar4;
    piVar2 = piVar2 + -uVar4;
    iVar1 = 0x100 - uVar4;
    do {
      *piVar7 = iVar3;
      *piVar2 = -iVar3;
      piVar7 = piVar7 + 1;
      piVar2 = piVar2 + -1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return (int4)piVar2;
}

/* 44eed0 */
extern char fn_44ebf0[] __asm__("_old_44ebf0");
extern char fn_44eff0[] __asm__("_sub_44eff0");
extern char fn_44f070[] __asm__("_sub_44f070");
extern char fn_44f5a0[] __asm__("_sub_44f5a0");
extern char fn_44f880[] __asm__("_sub_44f880");
#define sub_44f5a0 ((void*)FN(fn_44f5a0))
#define sub_44f070 ((void*)FN(fn_44f070))
#define sub_44eff0 ((void*)FN(fn_44eff0))
#define sub_44f880 ((void*)FN(fn_44f880))
extern int4 __cdecl sub_450220(int4 a1, int4 a2);
extern int4 __cdecl sub_44ee30(int4 a1);
int4 __cdecl sub_44eed0(int4 a1, int4 a2);
int4 __cdecl sub_44eed0(int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  
  iVar1 = *(int4 *)(a1 + 0x1a8);
  piVar4 = *(int4 **)(iVar1 + 0x18);
  iVar2 = *(int4 *)(a1 + 0x4c);
  if (iVar2 != 0) {
    *(xunknown4 *)(a1 + 0x4c) = 2;
  }
  iVar2 = CONCAT31((unkint3)((uint4)iVar2 >> 8),(char)a2);
  if ((char)a2 == '\0') {
    if (*(int4 *)(a1 + 0x4c) == 2) {
      *(code **)(iVar1 + 4) = sub_44f5a0;
    }
    else {
      *(code **)(iVar1 + 4) = sub_44f070;
    }
    *(xunknown4 *)(iVar1 + 8) = FN(fn_44ebf0);
    iVar3 = *(int4 *)(a1 + 0x70);
    if (iVar3 < 1) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x38;
      *(xunknown4 *)(*(int4 *)a1 + 0x18) = 1;
      iVar2 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    if (0x100 < iVar3) {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x39;
      *(xunknown4 *)(*(int4 *)a1 + 0x18) = 0x100;
      iVar2 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    if (*(int4 *)(a1 + 0x4c) == 2) {
      iVar2 = (*(int4 *)(a1 + 0x5c) + 2) * 6;
      if (*(int4 *)(iVar1 + 0x20) == 0) {
        iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 4))))((int4)(a1),(int4)(1),(int4)(iVar2));
        *(int4 *)(iVar1 + 0x20) = iVar3;
      }
      sub_450220(*(int4 *)(iVar1 + 0x20),iVar2);
      iVar2 = *(int4 *)(iVar1 + 0x28);
      if (iVar2 == 0) {
        iVar2 = sub_44ee30(a1);
      }
      *(xunknown1 *)(iVar1 + 0x24) = 0;
    }
  }
  else {
    *(code **)(iVar1 + 4) = sub_44eff0;
    *(code **)(iVar1 + 8) = sub_44f880;
    *(xunknown1 *)(iVar1 + 0x1c) = 1;
  }
  iVar2 = CONCAT31((unkint3)((uint4)iVar2 >> 8),*(char *)(iVar1 + 0x1c));
  if (*(char *)(iVar1 + 0x1c) != '\0') {
    iVar3 = 0x20;
    do {
      iVar2 = sub_450220(*piVar4,0x1000);
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *(xunknown1 *)(iVar1 + 0x1c) = 0;
  }
  return iVar2;
}
#undef sub_44f5a0
#undef sub_44f070
#undef sub_44eff0
#undef sub_44f880

/* 44eff0 */
int4 __cdecl sub_44eff0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44eff0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int2 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  uint1 *puVar5;
  int4 iVar6;
  int4 iVar7;
  
  iVar2 = *(int4 *)(a1 + 0x5c);
  iVar3 = *(int4 *)(*(int4 *)(a1 + 0x1a8) + 0x18);
  if (0 < a4) {
    a1 = a4;
    do {
      puVar5 = *(uint1 **)a2;
      if (iVar2 != 0) {
        iVar7 = iVar2;
        do {
          iVar6 = (uint4)(puVar5[1] >> 2) * 0x20 + (uint4)(puVar5[2] >> 3);
          iVar4 = *(int4 *)(iVar3 + (uint4)(*puVar5 >> 3) * 4);
          piVar1 = (int2 *)(iVar4 + iVar6 * 2);
          *piVar1 = *piVar1 + 1;
          piVar1 = (int2 *)(iVar4 + iVar6 * 2);
          if (*piVar1 == 0) {
            *piVar1 = -1;
          }
          puVar5 = puVar5 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      a2 = a2 + 4;
      a1 = a1 + -1;
    } while (a1 != 0);
    a4 = 0;
  }
  return a4;
}
