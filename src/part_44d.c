#include "petz.h"

/* 44d050 */
int4 __cdecl sub_44d050(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_44d050(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  xunknown1 xVar1;
  int4 iVar2;
  
  iVar2 = *(int4 *)(a1 + 0x120);
  xVar1 = *(xunknown1 *)
           ((**(int4 **)(a2 + 0x50) * CONCAT22((int2)((uint4)a2 >> 0x10),*(xunknown2 *)a3) + 4 >> 3
            & 0x3ffU) + 0x80 + iVar2);
  *(xunknown1 *)(*(int4 *)a4 + a5) = xVar1;
  return CONCAT31((unkint3)((uint4)iVar2 >> 8),xVar1);
}

/* 44d090 */
#define iRam00662b68 (*(int4 *)A(0x662b68))
#define iRam005a9160 (*(int4 *)A(0x5a9160))
#define xRam00662b6c (*(xunknown4 *)A(0x662b6c))
#define xRam005a9164 (*(xunknown4 *)A(0x5a9164))
int4 __cdecl sub_44d090(void);
int4 __cdecl sub_44d090(void)

{
  iRam00662b68 = iRam005a9160;
  xRam00662b6c = xRam005a9164;
  return iRam005a9160;
}
#undef iRam00662b68
#undef iRam005a9160
#undef xRam00662b6c
#undef xRam005a9164

/* 44d0b0 */
#define iRam00662b58 (*(int4 *)A(0x662b58))
#define iRam005a9168 (*(int4 *)A(0x5a9168))
#define xRam005a916c (*(xunknown4 *)A(0x5a916c))
#define xRam00662b5c (*(xunknown4 *)A(0x662b5c))
int4 __cdecl sub_44d0b0(void);
int4 __cdecl sub_44d0b0(void)

{
  iRam00662b58 = iRam005a9168;
  xRam00662b5c = xRam005a916c;
  return iRam005a9168;
}
#undef iRam00662b58
#undef iRam005a9168
#undef xRam005a916c
#undef xRam00662b5c

/* 44d0d0 */
#define xRam005a9174 (*(xunknown4 *)A(0x5a9174))
#define iRam005a9170 (*(int4 *)A(0x5a9170))
#define iRam00662b78 (*(int4 *)A(0x662b78))
#define xRam00662b7c (*(xunknown4 *)A(0x662b7c))
int4 __cdecl sub_44d0d0(void);
int4 __cdecl sub_44d0d0(void)

{
  iRam00662b78 = iRam005a9170;
  xRam00662b7c = xRam005a9174;
  return iRam005a9170;
}
#undef xRam005a9174
#undef iRam005a9170
#undef iRam00662b78
#undef xRam00662b7c

/* 44d0f0 */
#define _iRam005a9160 (*(float8 *)A(0x5a9160))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662b60 (*(float8 *)A(0x662b60))
int4 __cdecl sub_44d0f0(void);
int4 __cdecl sub_44d0f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b60 = fRam005a7668 / _iRam005a9160;
  return in_EAX;
}
#undef _iRam005a9160
#undef fRam005a7668
#undef fRam00662b60

/* 44d110 */
#define _iRam005a9160 (*(float8 *)A(0x5a9160))
#define fRam00662b88 (*(float8 *)A(0x662b88))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_44d110(void);
int4 __cdecl sub_44d110(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b88 = _iRam005a9160 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a9160
#undef fRam00662b88
#undef fRam005a7670

/* 44d130 */
#define fRam00662b70 (*(float8 *)A(0x662b70))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a9170 (*(float8 *)A(0x5a9170))
int4 __cdecl sub_44d130(void);
int4 __cdecl sub_44d130(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b70 = fRam005a7678 / _iRam005a9170;
  return in_EAX;
}
#undef fRam00662b70
#undef fRam005a7678
#undef _iRam005a9170

/* 44d150 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00662b80 (*(float8 *)A(0x662b80))
#define _iRam005a9170 (*(float8 *)A(0x5a9170))
int4 __cdecl sub_44d150(void);
int4 __cdecl sub_44d150(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b80 = _iRam005a9170 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00662b80
#undef _iRam005a9170

/* 44d170 */
extern char fn_44d2b0[] __asm__("_sub_44d2b0");
extern char fn_44d400[] __asm__("_sub_44d400");
extern char fn_44d4c0[] __asm__("_sub_44d4c0");
extern char fn_44d570[] __asm__("_sub_44d570");
extern char fn_44d620[] __asm__("_sub_44d620");
extern char fn_44d690[] __asm__("_sub_44d690");
extern char fn_44d700[] __asm__("_sub_44d700");
extern char fn_44d880[] __asm__("_sub_44d880");
extern char fn_44da70[] __asm__("_sub_44da70");
extern char fn_44dc60[] __asm__("_sub_44dc60");
extern char fn_44dd60[] __asm__("_sub_44dd60");
#define sub_44d620 ((void*)FN(fn_44d620))
#define sub_44d700 ((void*)FN(fn_44d700))
#define sub_44d880 ((void*)FN(fn_44d880))
#define sub_44d4c0 ((void*)FN(fn_44d4c0))
#define sub_44d2b0 ((void*)FN(fn_44d2b0))
#define sub_44dd60 ((void*)FN(fn_44dd60))
#define sub_44d570 ((void*)FN(fn_44d570))
#define sub_44da70 ((void*)FN(fn_44da70))
#define sub_44d690 ((void*)FN(fn_44d690))
#define sub_44dc60 ((void*)FN(fn_44dc60))
#define sub_44d400 ((void*)FN(fn_44d400))
extern int4 __thiscall PetSprite__FindTugPartner(int4 *this);
extern void __thiscall BiorhythmInfo__dtor(int4 *this);
extern int4 __cdecl sub_44de90(int4 a1, int4 a2);
int4 __cdecl sub_44d170(int4 a1);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __cdecl sub_44d170(int4 a1)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  char _stk[4] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  int4 *in_ECX=(void*)_rECX;
  int4 *this;
  int4 iVar4;

  
  iVar3 = a1;
  piStack_4 = in_ECX;
  *(xunknown4 *)(a1 + 4) = 0;
  piStack_4 = (int4 *)PetSprite__FindTugPartner(in_ECX);
  pxVar1 = (xunknown4 *)sub_44de90(iVar3,0x54);
  if (pxVar1 == (xunknown4 *)0x0) {
    BiorhythmInfo__dtor(this);
    *(xunknown4 *)(*(int4 *)iVar3 + 0x14) = 0x36;
    *(xunknown4 *)(*(int4 *)iVar3 + 0x18) = 0;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)iVar3)))((int4)(iVar3));
  }
  *pxVar1 = sub_44d2b0;
  pxVar1[1] = sub_44d400;
  pxVar1[2] = sub_44d4c0;
  pxVar1[3] = sub_44d570;
  pxVar1[4] = sub_44d620;
  pxVar1[5] = sub_44d690;
  pxVar1[6] = sub_44d700;
  pxVar1[7] = sub_44d880;
  pxVar1[8] = sub_44da70;
  pxVar1[9] = sub_44dc60;
  pxVar1[10] = sub_44dd60;
  pxVar1[0xc] = 1000000000;
  iVar4 = 2;
  pxVar1[0xb] = piStack_4;
  pxVar2 = pxVar1 + 0x10;
  do {
    pxVar2[-2] = 0;
    *pxVar2 = 0;
    pxVar2 = pxVar2 + -1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  pxVar1[0x11] = 0;
  pxVar1[0x12] = 0;
  pxVar1[0x13] = 0x54;
  *(xunknown4 **)(iVar3 + 4) = pxVar1;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73e8)))((int4)(A(0x63fa10)));
  iVar3 = 0;
  if (iVar4 != 0) {
    (*(uint1*)((char*)&a1+0)) = 0x78;
    a1 = CONCAT31((((uint4)a1>>8)&0xffffff),0x78);
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a739c)))((int4)(iVar4),(int4)(A(0x63fa08)),(int4)((int4)&piStack_4),(int4)((int4)&a1));
    if (0 < iVar3) {
      if (((char)a1 == 'm') || ((char)a1 == 'M')) {
        pxVar1[0xb] = (int4)piStack_4 * 1000000;
        return (int4)piStack_4 * 1000000;
      }
      iVar3 = (int4)piStack_4 * 1000;
      pxVar1[0xb] = iVar3;
    }
  }
  return iVar3;
}
#undef sub_44d620
#undef sub_44d700
#undef sub_44d880
#undef sub_44d4c0
#undef sub_44d2b0
#undef sub_44dd60
#undef sub_44d570
#undef sub_44da70
#undef sub_44d690
#undef sub_44dc60
#undef sub_44d400
#undef piStack_4

/* 44d2b0 */
extern int4 __cdecl sub_44de90(int4 a1, int4 a2);
int4 __cdecl sub_44d2b0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_44d2b0(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  uint4 uVar5;
  
  iVar1 = *(int4 *)(a1 + 4);
  if (0x3b9ac9f0 < (uint4)a3) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x36;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = 1;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if ((a3 & 7U) != 0) {
    a3 = a3 + (8 - (a3 & 7U));
  }
  if ((a2 < 0) || (1 < a2)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xe;
    *(int4 *)(*(int4 *)a1 + 0x18) = a2;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  pxVar2 = (xunknown4 *)0x0;
  pxVar3 = *(xunknown4 **)(iVar1 + 0x34 + a2 * 4);
  do {
    if (pxVar3 == (xunknown4 *)0x0) {
code_r0x0044d341:
      iVar4 = a3 + 0x10;
      if (pxVar2 == (xunknown4 *)0x0) {
        uVar5 = *(uint4 *)(a2 * 4 + A(0x5a9190));
      }
      else {
        uVar5 = *(uint4 *)(a2 * 4 + A(0x5a9198));
      }
      if (1000000000U - iVar4 < uVar5) {
        uVar5 = 1000000000U - iVar4;
      }
      pxVar3 = (xunknown4 *)sub_44de90(a1,uVar5 + iVar4);
      while (pxVar3 == (xunknown4 *)0x0) {
        uVar5 = uVar5 >> 1;
        if (uVar5 < 0x32) {
          *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x36;
          *(xunknown4 *)(*(int4 *)a1 + 0x18) = 2;
          ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
        }
        pxVar3 = (xunknown4 *)sub_44de90(a1,uVar5 + iVar4);
      }
      *(uint4 *)(iVar1 + 0x4c) = *(int4 *)(iVar1 + 0x4c) + uVar5 + iVar4;
      *pxVar3 = 0;
      pxVar3[1] = 0;
      pxVar3[2] = uVar5 + a3;
      if (pxVar2 == (xunknown4 *)0x0) {
        *(xunknown4 **)(iVar1 + 0x34 + a2 * 4) = pxVar3;
      }
      else {
        *pxVar2 = pxVar3;
      }
code_r0x0044d3e2:
      iVar1 = pxVar3[1];
      pxVar3[1] = iVar1 + a3;
      pxVar3[2] = pxVar3[2] - a3;
      return iVar1 + 0x10 + (int4)pxVar3;
    }
    if ((uint4)a3 <= (uint4)pxVar3[2]) {
      if (pxVar3 != (xunknown4 *)0x0) goto code_r0x0044d3e2;
      goto code_r0x0044d341;
    }
    pxVar2 = pxVar3;
    pxVar3 = (xunknown4 *)*pxVar3;
  } while( true );
}

/* 44d400 */
extern int4 __cdecl sub_44de90(int4 a1, int4 a2);
int4 __cdecl sub_44d400(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_44d400(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  xunknown4 xVar2;
  xunknown4 *pxVar3;
  
  iVar1 = *(int4 *)(a1 + 4);
  if (0x3b9ac9f0 < (uint4)a3) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x36;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = 3;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if ((a3 & 7U) != 0) {
    a3 = a3 + (8 - (a3 & 7U));
  }
  if ((a2 < 0) || (1 < a2)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xe;
    *(int4 *)(*(int4 *)a1 + 0x18) = a2;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  pxVar3 = (xunknown4 *)sub_44de90(a1,a3 + 0x10);
  if (pxVar3 == (xunknown4 *)0x0) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x36;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = 4;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  *(int4 *)(iVar1 + 0x4c) = *(int4 *)(iVar1 + 0x4c) + a3 + 0x10;
  xVar2 = *(xunknown4 *)(iVar1 + 0x3c + a2 * 4);
  pxVar3[1] = a3;
  *pxVar3 = xVar2;
  pxVar3[2] = 0;
  *(xunknown4 **)(iVar1 + 0x3c + a2 * 4) = pxVar3;
  return (int4)(pxVar3 + 4);
}

/* 44d4c0 */
extern int4 __cdecl sub_44d2b0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_44d400(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_44d4c0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44d4c0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  uint4 uVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  uint4 uVar6;
  
  uVar1 = (uint4)(0x3b9ac9f0 / (uint8)(uint4)a3);
  iVar2 = *(int4 *)(a1 + 4);
  if (uVar1 == 0) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x46;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (a4 <= (int4)uVar1) {
    uVar1 = a4;
  }
  *(uint4 *)(iVar2 + 0x50) = uVar1;
  iVar2 = sub_44d2b0(a1,a2,a4 * 4);
  uVar6 = 0;
  if (a4 != 0) {
    do {
      if (a4 - uVar6 <= uVar1) {
        uVar1 = a4 - uVar6;
      }
      iVar3 = sub_44d400(a1,a2,uVar1 * a3);
      if (uVar1 != 0) {
        piVar4 = (int4 *)(iVar2 + uVar6 * 4);
        uVar6 = uVar6 + uVar1;
        uVar5 = uVar1;
        do {
          *piVar4 = iVar3;
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + a3;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    } while (uVar6 < (uint4)a4);
  }
  return iVar2;
}

/* 44d570 */
extern int4 __cdecl sub_44d2b0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_44d400(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_44d570(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44d570(int4 a1, int4 a2, int4 a3, int4 a4)

{
  uint4 uVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  uint4 uVar6;
  
  uVar1 = (uint4)(0x3b9ac9f0 / (uint8)(uint4)(a3 * 0x80));
  iVar2 = *(int4 *)(a1 + 4);
  if (uVar1 == 0) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x46;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (a4 <= (int4)uVar1) {
    uVar1 = a4;
  }
  *(uint4 *)(iVar2 + 0x50) = uVar1;
  iVar2 = sub_44d2b0(a1,a2,a4 * 4);
  uVar6 = 0;
  if (a4 != 0) {
    do {
      if (a4 - uVar6 <= uVar1) {
        uVar1 = a4 - uVar6;
      }
      iVar3 = sub_44d400(a1,a2,uVar1 * a3 * 0x80);
      if (uVar1 != 0) {
        piVar4 = (int4 *)(iVar2 + uVar6 * 4);
        uVar6 = uVar6 + uVar1;
        uVar5 = uVar1;
        do {
          *piVar4 = iVar3;
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + a3 * 0x80;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    } while (uVar6 < (uint4)a4);
  }
  return iVar2;
}

/* 44d620 */
extern int4 __cdecl sub_44d2b0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_44d620(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl sub_44d620(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  iVar1 = *(int4 *)(a1 + 4);
  if (a2 != 1) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xe;
    *(int4 *)(*(int4 *)a1 + 0x18) = a2;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  pxVar2 = (xunknown4 *)sub_44d2b0(a1,a2,0x78);
  pxVar2[1] = a5;
  pxVar2[2] = a4;
  *pxVar2 = 0;
  pxVar2[3] = a6;
  *(xunknown1 *)(pxVar2 + 8) = (xunknown1)a3;
  *(xunknown1 *)((int4)pxVar2 + 0x22) = 0;
  pxVar2[9] = *(xunknown4 *)(iVar1 + 0x44);
  *(xunknown4 **)(iVar1 + 0x44) = pxVar2;
  return (int4)pxVar2;
}

/* 44d690 */
extern int4 __cdecl sub_44d2b0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_44d690(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __cdecl sub_44d690(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  iVar1 = *(int4 *)(a1 + 4);
  if (a2 != 1) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xe;
    *(int4 *)(*(int4 *)a1 + 0x18) = a2;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  pxVar2 = (xunknown4 *)sub_44d2b0(a1,a2,0x78);
  pxVar2[1] = a5;
  pxVar2[2] = a4;
  *pxVar2 = 0;
  pxVar2[3] = a6;
  *(xunknown1 *)(pxVar2 + 8) = (xunknown1)a3;
  *(xunknown1 *)((int4)pxVar2 + 0x22) = 0;
  pxVar2[9] = *(xunknown4 *)(iVar1 + 0x48);
  *(xunknown4 **)(iVar1 + 0x48) = pxVar2;
  return (int4)pxVar2;
}

/* 44d700 */
extern int4 __cdecl sub_44dea0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_44d570(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_44deb0(int4 a1);
extern int4 __cdecl sub_44d4c0(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44d700(int4 a1);
int4 __cdecl sub_44d700(int4 a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar4 = 0;
  iVar1 = *(int4 *)(a1 + 4);
  iVar5 = 0;
  for (piVar2 = *(int4 **)(iVar1 + 0x44); piVar2 != (int4 *)0x0; piVar2 = (int4 *)piVar2[9]) {
    if (*piVar2 == 0) {
      iVar4 = iVar4 + piVar2[3] * piVar2[2];
      iVar5 = iVar5 + piVar2[1] * piVar2[2];
    }
  }
  for (piVar2 = *(int4 **)(iVar1 + 0x48); piVar2 != (int4 *)0x0; piVar2 = (int4 *)piVar2[9]) {
    if (*piVar2 == 0) {
      iVar4 = iVar4 + piVar2[3] * piVar2[2] * 0x80;
      iVar5 = iVar5 + piVar2[1] * piVar2[2] * 0x80;
    }
  }
  iVar3 = 0;
  if (0 < iVar4) {
    iVar3 = sub_44dea0(a1,iVar4,iVar5);
    if (iVar3 < iVar5) {
      iVar3 = iVar3 / iVar4;
      iVar4 = iVar3;
      if (iVar3 < 1) {
        iVar4 = 1;
      }
    }
    else {
      iVar4 = 1000000000;
    }
    for (piVar2 = *(int4 **)(iVar1 + 0x44); piVar2 != (int4 *)0x0; piVar2 = (int4 *)piVar2[9]) {
      if (*piVar2 == 0) {
        if (iVar4 < (int4)((piVar2[1] - 1U) / (uint4)piVar2[3] + 1)) {
          piVar2[4] = piVar2[3] * iVar4;
          sub_44deb0(a1);
          *(xunknown1 *)((int4)piVar2 + 0x22) = 1;
        }
        else {
          piVar2[4] = piVar2[1];
        }
        iVar5 = sub_44d4c0(a1,1,piVar2[2],piVar2[4]);
        *piVar2 = iVar5;
        iVar3 = 0;
        piVar2[5] = *(int4 *)(iVar1 + 0x50);
        piVar2[6] = 0;
        piVar2[7] = 0;
        *(xunknown1 *)((int4)piVar2 + 0x21) = 0;
      }
    }
    for (piVar2 = *(int4 **)(iVar1 + 0x48); piVar2 != (int4 *)0x0; piVar2 = (int4 *)piVar2[9]) {
      if (*piVar2 == 0) {
        if (iVar4 < (int4)((piVar2[1] - 1U) / (uint4)piVar2[3] + 1)) {
          piVar2[4] = piVar2[3] * iVar4;
          sub_44deb0(a1);
          *(xunknown1 *)((int4)piVar2 + 0x22) = 1;
        }
        else {
          piVar2[4] = piVar2[1];
        }
        iVar5 = sub_44d570(a1,1,piVar2[2],piVar2[4]);
        *piVar2 = iVar5;
        iVar3 = 0;
        piVar2[5] = *(int4 *)(iVar1 + 0x50);
        piVar2[6] = 0;
        piVar2[7] = 0;
        *(xunknown1 *)((int4)piVar2 + 0x21) = 0;
      }
    }
  }
  return iVar3;
}

/* 44d880 */
extern int4 __cdecl sub_44d9d0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_450220(int4 a1, int4 a2);
int4 __cdecl sub_44d880(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_44d880(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  uint4 uVar1;
  int4 a2_00;
  int4 iVar2;
  uint4 uVar3;
  
  uVar1 = a3 + a4;
  if (((*(uint4 *)(a2 + 4) < uVar1) || (*(uint4 *)(a2 + 0xc) < (uint4)a4)) || (*(int4 *)a2 == 0)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x16;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (((uint4)a3 < *(uint4 *)(a2 + 0x18)) || (*(int4 *)(a2 + 0x10) + *(uint4 *)(a2 + 0x18) < uVar1))
  {
    if (*(char *)(a2 + 0x22) == '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x45;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    if (*(char *)(a2 + 0x21) != '\0') {
      sub_44d9d0(a1,a2,1);
      *(xunknown1 *)(a2 + 0x21) = 0;
    }
    if (*(uint4 *)(a2 + 0x18) < (uint4)a3) {
      *(int4 *)(a2 + 0x18) = a3;
    }
    else {
      iVar2 = uVar1 - *(int4 *)(a2 + 0x10);
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(int4 *)(a2 + 0x18) = iVar2;
    }
    sub_44d9d0(a1,a2,0);
  }
  uVar3 = *(uint4 *)(a2 + 0x1c);
  if (uVar3 < uVar1) {
    if (uVar3 < (uint4)a3) {
      if ((char)a5 != '\0') {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x16;
        ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      uVar3 = a3;
    }
    if ((char)a5 != '\0') {
      *(uint4 *)(a2 + 0x1c) = uVar1;
    }
    if (*(char *)(a2 + 0x20) != '\0') {
      iVar2 = *(int4 *)(a2 + 0x18);
      a2_00 = *(int4 *)(a2 + 8);
      for (uVar3 = uVar3 - iVar2; uVar3 < uVar1 - iVar2; uVar3 = uVar3 + 1) {
        sub_450220(*(int4 *)(*(int4 *)a2 + uVar3 * 4),a2_00);
      }
      goto code_r0x0044d97a;
    }
    if ((char)a5 == '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x16;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      return *(int4 *)a2 + (a3 - *(int4 *)(a2 + 0x18)) * 4;
    }
  }
  else {
code_r0x0044d97a:
    if ((char)a5 == '\0') goto code_r0x0044d986;
  }
  *(xunknown1 *)(a2 + 0x21) = 1;
code_r0x0044d986:
  return *(int4 *)a2 + (a3 - *(int4 *)(a2 + 0x18)) * 4;
}

/* 44d9d0 */
int4 __cdecl sub_44d9d0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_44d9d0(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  
  iVar6 = 0;
  iVar1 = *(int4 *)(a2 + 8);
  iVar3 = *(int4 *)(a2 + 0x10);
  iVar5 = *(int4 *)(a2 + 0x18) * iVar1;
  if (0 < iVar3) {
    do {
      iVar2 = iVar3 - iVar6;
      if (*(int4 *)(a2 + 0x14) < iVar3 - iVar6) {
        iVar2 = *(int4 *)(a2 + 0x14);
      }
      iVar3 = *(int4 *)(a2 + 0x18) + iVar6;
      iVar4 = *(int4 *)(a2 + 0x1c) - iVar3;
      if (iVar4 <= iVar2) {
        iVar2 = iVar4;
      }
      iVar3 = *(int4 *)(a2 + 4) - iVar3;
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      if (iVar2 < 1) {
        return iVar2;
      }
      iVar2 = iVar2 * iVar1;
      if ((char)a3 == '\0') {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(a2 + 0x28))))((int4)(a1),(int4)((int4)(a2 + 0x28)),(int4)(*(int4 *)(*(int4 *)a2 + iVar6 * 4)),(int4)(iVar5),(int4)(iVar2));
      }
      else {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(a2 + 0x2c))))((int4)(a1),(int4)(a2 + 0x28),(int4)(*(int4 *)(*(int4 *)a2 + iVar6 * 4)),(int4)(iVar5),(int4)(iVar2));
      }
      iVar3 = *(int4 *)(a2 + 0x10);
      iVar6 = iVar6 + *(int4 *)(a2 + 0x14);
      iVar5 = iVar5 + iVar2;
    } while (iVar6 < iVar3);
  }
  return iVar3;
}

/* 44da70 */
extern int4 __cdecl sub_44dbc0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_450220(int4 a1, int4 a2);
int4 __cdecl sub_44da70(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __cdecl sub_44da70(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  uint4 uVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  
  uVar1 = a3 + a4;
  if (((*(uint4 *)(a2 + 4) < uVar1) || (*(uint4 *)(a2 + 0xc) < (uint4)a4)) || (*(int4 *)a2 == 0)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x16;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (((uint4)a3 < *(uint4 *)(a2 + 0x18)) || (*(int4 *)(a2 + 0x10) + *(uint4 *)(a2 + 0x18) < uVar1))
  {
    if (*(char *)(a2 + 0x22) == '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x45;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
    }
    if (*(char *)(a2 + 0x21) != '\0') {
      sub_44dbc0(a1,a2,1);
      *(xunknown1 *)(a2 + 0x21) = 0;
    }
    if (*(uint4 *)(a2 + 0x18) < (uint4)a3) {
      *(int4 *)(a2 + 0x18) = a3;
    }
    else {
      iVar3 = uVar1 - *(int4 *)(a2 + 0x10);
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      *(int4 *)(a2 + 0x18) = iVar3;
    }
    sub_44dbc0(a1,a2,0);
  }
  uVar4 = *(uint4 *)(a2 + 0x1c);
  if (uVar4 < uVar1) {
    if (uVar4 < (uint4)a3) {
      if ((char)a5 != '\0') {
        *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x16;
        ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      }
      uVar4 = a3;
    }
    if ((char)a5 != '\0') {
      *(uint4 *)(a2 + 0x1c) = uVar1;
    }
    if (*(char *)(a2 + 0x20) != '\0') {
      iVar3 = *(int4 *)(a2 + 0x18);
      iVar2 = *(int4 *)(a2 + 8);
      for (uVar4 = uVar4 - iVar3; uVar4 < uVar1 - iVar3; uVar4 = uVar4 + 1) {
        sub_450220(*(int4 *)(*(int4 *)a2 + uVar4 * 4),iVar2 << 7);
      }
      goto code_r0x0044db73;
    }
    if ((char)a5 == '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x16;
      ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
      return *(int4 *)a2 + (a3 - *(int4 *)(a2 + 0x18)) * 4;
    }
  }
  else {
code_r0x0044db73:
    if ((char)a5 == '\0') goto code_r0x0044db7f;
  }
  *(xunknown1 *)(a2 + 0x21) = 1;
code_r0x0044db7f:
  return *(int4 *)a2 + (a3 - *(int4 *)(a2 + 0x18)) * 4;
}

/* 44dbc0 */
int4 __cdecl sub_44dbc0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_44dbc0(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  
  iVar6 = 0;
  iVar2 = *(int4 *)(a2 + 0x10);
  iVar5 = *(int4 *)(a2 + 8) * 0x80;
  iVar4 = iVar5 * *(int4 *)(a2 + 0x18);
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 - iVar6;
      if (*(int4 *)(a2 + 0x14) < iVar2 - iVar6) {
        iVar1 = *(int4 *)(a2 + 0x14);
      }
      iVar2 = iVar6 + *(int4 *)(a2 + 0x18);
      iVar3 = *(int4 *)(a2 + 0x1c) - iVar2;
      if (iVar3 <= iVar1) {
        iVar1 = iVar3;
      }
      iVar2 = *(int4 *)(a2 + 4) - iVar2;
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      if (iVar1 < 1) {
        return iVar1;
      }
      iVar1 = iVar1 * iVar5;
      if ((char)a3 == '\0') {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(a2 + 0x28))))((int4)(a1),(int4)(a2 + 0x28),(int4)(*(int4 *)(*(int4 *)a2 + iVar6 * 4)),(int4)(iVar4),(int4)(iVar1));
      }
      else {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(a2 + 0x2c))))((int4)(a1),(int4)(a2 + 0x28),(int4)(*(int4 *)(*(int4 *)a2 + iVar6 * 4)),(int4)(iVar4),(int4)(iVar1));
      }
      iVar2 = *(int4 *)(a2 + 0x10);
      iVar6 = iVar6 + *(int4 *)(a2 + 0x14);
      iVar4 = iVar4 + iVar1;
    } while (iVar6 < iVar2);
  }
  return iVar2;
}

/* 44dc60 */
extern int4 __cdecl sub_44de80(int4 a1, int4 a2);
int4 __cdecl sub_44dc60(int4 a1, int4 a2);
int4 __cdecl sub_44dc60(int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  
  iVar1 = *(int4 *)(a1 + 4);
  if ((a2 < 0) || (1 < a2)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0xe;
    *(int4 *)(*(int4 *)a1 + 0x18) = a2;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (a2 == 1) {
    for (iVar2 = *(int4 *)(iVar1 + 0x44); iVar2 != 0; iVar2 = *(int4 *)(iVar2 + 0x24)) {
      if (*(char *)(iVar2 + 0x22) != '\0') {
        *(xunknown1 *)(iVar2 + 0x22) = 0;
        ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x30))))((int4)(a1),(int4)(iVar2 + 0x28));
      }
    }
    iVar2 = *(int4 *)(iVar1 + 0x48);
    *(xunknown4 *)(iVar1 + 0x44) = 0;
    for (; iVar2 != 0; iVar2 = *(int4 *)(iVar2 + 0x24)) {
      if (*(char *)(iVar2 + 0x22) != '\0') {
        *(xunknown1 *)(iVar2 + 0x22) = 0;
        ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x30))))((int4)(a1),(int4)(iVar2 + 0x28));
      }
    }
    *(xunknown4 *)(iVar1 + 0x48) = 0;
  }
  pxVar3 = *(xunknown4 **)(iVar1 + 0x3c + a2 * 4);
  *(xunknown4 *)(iVar1 + 0x3c + a2 * 4) = 0;
  while (pxVar3 != (xunknown4 *)0x0) {
    iVar2 = pxVar3[2];
    iVar4 = pxVar3[1];
    pxVar5 = (xunknown4 *)*pxVar3;
    sub_44de80(a1,(int4)pxVar3);
    *(int4 *)(iVar1 + 0x4c) = *(int4 *)(iVar1 + 0x4c) - (iVar2 + 0x10 + iVar4);
    pxVar3 = pxVar5;
  }
  pxVar3 = *(xunknown4 **)(iVar1 + 0x34 + a2 * 4);
  *(xunknown4 *)(iVar1 + 0x34 + a2 * 4) = 0;
  while (pxVar3 != (xunknown4 *)0x0) {
    iVar2 = pxVar3[2];
    iVar4 = pxVar3[1];
    pxVar5 = (xunknown4 *)*pxVar3;
    sub_44de80(a1,(int4)pxVar3);
    *(int4 *)(iVar1 + 0x4c) = *(int4 *)(iVar1 + 0x4c) - (iVar2 + 0x10 + iVar4);
    pxVar3 = pxVar5;
  }
  return 0;
}

/* 44dd60 */
extern int4 __cdecl sub_44dc60(int4 a1, int4 a2);
extern void __thiscall BiorhythmInfo__dtor(int4 *this);
extern int4 __cdecl sub_44de80(int4 a1, int4 a2);
int4 __cdecl sub_44dd60(int4 a1);
int4 __cdecl sub_44dd60(int4 a1)

{
  int4 extraout_EAX=0;
  int4 *this;
  int4 a2;
  
  a2 = 1;
  do {
    sub_44dc60(a1,a2);
    a2 = a2 + -1;
  } while (-1 < a2);
  sub_44de80(a1,*(int4 *)(a1 + 4));
  *(xunknown4 *)(a1 + 4) = 0;
  BiorhythmInfo__dtor(this);
  return extraout_EAX;
}

/* 44dda0 */
#define xRam00662ba4 (*(xunknown4 *)A(0x662ba4))
#define xRam005a917c (*(xunknown4 *)A(0x5a917c))
#define iRam005a9178 (*(int4 *)A(0x5a9178))
#define iRam00662ba0 (*(int4 *)A(0x662ba0))
int4 __cdecl sub_44dda0(void);
int4 __cdecl sub_44dda0(void)

{
  iRam00662ba0 = iRam005a9178;
  xRam00662ba4 = xRam005a917c;
  return iRam005a9178;
}
#undef xRam00662ba4
#undef xRam005a917c
#undef iRam005a9178
#undef iRam00662ba0

/* 44ddc0 */
#define xRam005a9184 (*(xunknown4 *)A(0x5a9184))
#define iRam005a9180 (*(int4 *)A(0x5a9180))
#define iRam00662b90 (*(int4 *)A(0x662b90))
#define xRam00662b94 (*(xunknown4 *)A(0x662b94))
int4 __cdecl sub_44ddc0(void);
int4 __cdecl sub_44ddc0(void)

{
  iRam00662b90 = iRam005a9180;
  xRam00662b94 = xRam005a9184;
  return iRam005a9180;
}
#undef xRam005a9184
#undef iRam005a9180
#undef iRam00662b90
#undef xRam00662b94

/* 44dde0 */
#define xRam005a918c (*(xunknown4 *)A(0x5a918c))
#define iRam00662bb0 (*(int4 *)A(0x662bb0))
#define xRam00662bb4 (*(xunknown4 *)A(0x662bb4))
#define iRam005a9188 (*(int4 *)A(0x5a9188))
int4 __cdecl sub_44dde0(void);
int4 __cdecl sub_44dde0(void)

{
  iRam00662bb0 = iRam005a9188;
  xRam00662bb4 = xRam005a918c;
  return iRam005a9188;
}
#undef xRam005a918c
#undef iRam00662bb0
#undef xRam00662bb4
#undef iRam005a9188

/* 44de00 */
#define fRam005a9178 (*(float8 *)A(0x5a9178))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00662b98 (*(float8 *)A(0x662b98))
int4 __cdecl sub_44de00(void);
int4 __cdecl sub_44de00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662b98 = fRam005a7668 / fRam005a9178;
  return in_EAX;
}
#undef fRam005a9178
#undef fRam005a7668
#undef fRam00662b98

/* 44de20 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00662bc0 (*(float8 *)A(0x662bc0))
#define fRam005a9178 (*(float8 *)A(0x5a9178))
int4 __cdecl sub_44de20(void);
int4 __cdecl sub_44de20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662bc0 = fRam005a9178 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00662bc0
#undef fRam005a9178

/* 44de40 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a9188 (*(float8 *)A(0x5a9188))
#define fRam00662ba8 (*(float8 *)A(0x662ba8))
int4 __cdecl sub_44de40(void);
int4 __cdecl sub_44de40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662ba8 = fRam005a7678 / fRam005a9188;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005a9188
#undef fRam00662ba8

/* 44de60 */
#define fRam00662bb8 (*(float8 *)A(0x662bb8))
#define fRam005a9188 (*(float8 *)A(0x5a9188))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_44de60(void);
int4 __cdecl sub_44de60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662bb8 = fRam005a9188 * fRam005a7680;
  return in_EAX;
}
#undef fRam00662bb8
#undef fRam005a9188
#undef fRam005a7680

/* 44de80 */
int4 __cdecl sub_44de80(int4 a1, int4 a2);
int4 __cdecl sub_44de80(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73f0)))((int4)(a2));
  return iVar1;
}

/* 44de90 */
int4 __cdecl sub_44de90(int4 a1, int4 a2);
int4 __cdecl sub_44de90(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73ec)))((int4)(a2));
  return iVar1;
}

/* 44dea0 */
int4 __cdecl sub_44dea0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_44dea0(int4 a1, int4 a2, int4 a3)

{
  return a3;
}

/* 44deb0 */
int4 __cdecl sub_44deb0(int4 a1);
int4 __cdecl sub_44deb0(int4 a1)

{
  int4 iVar1;
  
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x31;
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  return iVar1;
}

/* 44ded0 */
#define xRam00662bdc (*(xunknown4 *)A(0x662bdc))
#define iRam00662bd8 (*(int4 *)A(0x662bd8))
#define iRam005a91a0 (*(int4 *)A(0x5a91a0))
#define xRam005a91a4 (*(xunknown4 *)A(0x5a91a4))
int4 __cdecl sub_44ded0(void);
int4 __cdecl sub_44ded0(void)

{
  iRam00662bd8 = iRam005a91a0;
  xRam00662bdc = xRam005a91a4;
  return iRam005a91a0;
}
#undef xRam00662bdc
#undef iRam00662bd8
#undef iRam005a91a0
#undef xRam005a91a4

/* 44def0 */
#define iRam00662bc8 (*(int4 *)A(0x662bc8))
#define xRam005a91ac (*(xunknown4 *)A(0x5a91ac))
#define xRam00662bcc (*(xunknown4 *)A(0x662bcc))
#define iRam005a91a8 (*(int4 *)A(0x5a91a8))
int4 __cdecl sub_44def0(void);
int4 __cdecl sub_44def0(void)

{
  iRam00662bc8 = iRam005a91a8;
  xRam00662bcc = xRam005a91ac;
  return iRam005a91a8;
}
#undef iRam00662bc8
#undef xRam005a91ac
#undef xRam00662bcc
#undef iRam005a91a8

/* 44df10 */
#define xRam00662bec (*(xunknown4 *)A(0x662bec))
#define iRam00662be8 (*(int4 *)A(0x662be8))
#define iRam005a91b0 (*(int4 *)A(0x5a91b0))
#define xRam005a91b4 (*(xunknown4 *)A(0x5a91b4))
int4 __cdecl sub_44df10(void);
int4 __cdecl sub_44df10(void)

{
  iRam00662be8 = iRam005a91b0;
  xRam00662bec = xRam005a91b4;
  return iRam005a91b0;
}
#undef xRam00662bec
#undef iRam00662be8
#undef iRam005a91b0
#undef xRam005a91b4

/* 44df30 */
#define fRam00662bd0 (*(float8 *)A(0x662bd0))
#define _iRam005a91a0 (*(float8 *)A(0x5a91a0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_44df30(void);
int4 __cdecl sub_44df30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662bd0 = fRam005a7668 / _iRam005a91a0;
  return in_EAX;
}
#undef fRam00662bd0
#undef _iRam005a91a0
#undef fRam005a7668

/* 44df50 */
#define fRam00662bf8 (*(float8 *)A(0x662bf8))
#define _iRam005a91a0 (*(float8 *)A(0x5a91a0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_44df50(void);
int4 __cdecl sub_44df50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662bf8 = _iRam005a91a0 * fRam005a7670;
  return in_EAX;
}
#undef fRam00662bf8
#undef _iRam005a91a0
#undef fRam005a7670

/* 44df70 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00662be0 (*(float8 *)A(0x662be0))
#define _iRam005a91b0 (*(float8 *)A(0x5a91b0))
int4 __cdecl sub_44df70(void);
int4 __cdecl sub_44df70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662be0 = fRam005a7678 / _iRam005a91b0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00662be0
#undef _iRam005a91b0

/* 44df90 */
#define _iRam005a91b0 (*(float8 *)A(0x5a91b0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00662bf0 (*(float8 *)A(0x662bf0))
int4 __cdecl sub_44df90(void);
int4 __cdecl sub_44df90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00662bf0 = _iRam005a91b0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a91b0
#undef fRam005a7680
#undef fRam00662bf0

/* 44dfb0 */
extern char fn_44e440[] __asm__("_sub_44e440");
extern char fn_44ebf0[] __asm__("_old_44ebf0");
extern char fn_44ec00[] __asm__("_sub_44ec00");
#define sub_44e440 ((void*)FN(fn_44e440))
#define sub_44ebf0 ((void*)FN(fn_44ebf0))
extern int4 __cdecl sub_44e1f0(int4 a1, int4 a2);
extern int4 __cdecl sub_44e2e0(int4 a1);
int4 __cdecl sub_44dfb0(int4 a1);
#define iStack_28 (*(int4 *)(_stk+0))
#define piStack_20 (*(int4 **)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define iStack_18 (*(int4 *)(_stk+16))
#define iStack_14 (*(int4 *)(_stk+20))
int4 __cdecl sub_44dfb0(int4 a1)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 a1_00;
  xunknown4 *pxVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 iVar10;





  
  a1_00 = a1;
  pxVar2 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(0x58));
  *(xunknown4 **)(a1 + 0x1a8) = pxVar2;
  *pxVar2 = sub_44e440;
  pxVar2[2] = sub_44ebf0;
  pxVar2[3] = FN(fn_44ec00);
  pxVar2[0x11] = 0;
  pxVar2[0xd] = 0;
  if (4 < *(int4 *)(a1 + 100)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x37;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = 4;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  if (0x100 < *(int4 *)(a1 + 0x54)) {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x39;
    *(xunknown4 *)(*(int4 *)a1 + 0x18) = 0x100;
    ((int4(__attribute__((cdecl))*)(int4))((int4)((code *)**(xunknown4 **)a1)))((int4)(a1));
  }
  iVar6 = *(int4 *)(a1 + 0x1a8);
  iVar3 = sub_44e1f0(a1,iVar6 + 0x20);
  if (*(int4 *)(a1 + 100) == 3) {
    iVar5 = *(int4 *)a1;
    *(int4 *)(iVar5 + 0x18) = iVar3;
    *(xunknown4 *)(iVar5 + 0x1c) = *(xunknown4 *)(iVar6 + 0x20);
    *(xunknown4 *)(iVar5 + 0x20) = *(xunknown4 *)(iVar6 + 0x24);
    *(xunknown4 *)(iVar5 + 0x24) = *(xunknown4 *)(iVar6 + 0x28);
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x5e;
  }
  else {
    *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x5f;
    *(int4 *)(*(int4 *)a1 + 0x18) = iVar3;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
  piVar4 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1 + 4) + 8))))((int4)(a1),(int4)(1),(int4)(iVar3),(int4)(*(int4 *)(a1 + 100)));
  iStack_14 = 0;
  if (0 < *(int4 *)(a1 + 100)) {
    piStack_20 = (int4 *)(iVar6 + 0x20);
    piVar9 = piVar4;
    iStack_18 = iVar3;
    do {
      iStack_1c = *piStack_20;
      iVar5 = iStack_18 / iStack_1c;
      if (0 < iStack_1c) {
        iVar1 = iStack_1c + -1;
        iStack_28 = 0;
        a1 = 0;
        do {
          for (iVar8 = iStack_28; iVar8 < iVar3; iVar8 = iVar8 + iStack_18) {
            iVar7 = 0;
            if (0 < iVar5) {
              do {
                iVar10 = *piVar9 + iVar7;
                iVar7 = iVar7 + 1;
                *(char *)(iVar8 + iVar10) = (char)((iVar1 / 2 + a1) / iVar1);
              } while (iVar7 < iVar5);
            }
          }
          a1 = a1 + 0xff;
          iStack_28 = iStack_28 + iVar5;
          iStack_1c = iStack_1c + -1;
        } while (iStack_1c != 0);
      }
      piStack_20 = piStack_20 + 1;
      iStack_14 = iStack_14 + 1;
      piVar9 = piVar9 + 1;
      iStack_18 = iVar5;
    } while (iStack_14 < *(int4 *)(a1_00 + 100));
  }
  *(int4 **)(iVar6 + 0x10) = piVar4;
  *(int4 *)(iVar6 + 0x14) = iVar3;
  sub_44e2e0(a1_00);
  iVar6 = *(int4 *)(a1_00 + 0x4c);
  if (iVar6 == 2) {
    iVar3 = *(int4 *)(a1_00 + 0x5c);
    iVar6 = *(int4 *)(a1_00 + 0x1a8);
    iVar5 = 0;
    if (0 < *(int4 *)(a1_00 + 100)) {
      piVar4 = (int4 *)(iVar6 + 0x44);
      do {
        iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(a1_00 + 4) + 4))))((int4)(a1_00),(int4)(1),(int4)(iVar3 * 2 + 4));
        *piVar4 = iVar6;
        iVar6 = *(int4 *)(a1_00 + 100);
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar5 < iVar6);
    }
  }
  return iVar6;
}
#undef sub_44e440
#undef sub_44ebf0
#undef iStack_28
#undef piStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
