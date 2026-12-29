#include "petz.h"

/* 425e60 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall LinezDict__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall LinezDict__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = 0;
  this[1] = 0;
  this[2] = 8;
  iVar1 = sub_463ff0(0xa0);
  *this = iVar1;
  iVar2 = this[1];
  xStack_4 = 0;
  *(xunknown1 *)(this + 3) = 0;
  this[4] = 0;
  this[5] = -1;
  if (iVar2 == 0) {
    this[1] = 0;
    *unaff_FS_OFFSET = xStack_c;
    return (int4)this;
  }
  pxVar3 = (xunknown4 *)(iVar1 + 4);
  do {
    if ((void *)*pxVar3 != (void *)0x0) {
      PetzDelete((void *)*pxVar3);
      *pxVar3 = 0;
    }
    pxVar3 = pxVar3 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  this[1] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 425f10 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall LinezDict__dtor(int4 *this);
void __thiscall LinezDict__dtor(int4 *this)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  iVar1 = this[1];
  if (iVar1 != 0) {
    pxVar2 = (xunknown4 *)(*this + 4);
    do {
      if ((void *)*pxVar2 != (void *)0x0) {
        PetzDelete((void *)*pxVar2);
        *pxVar2 = 0;
      }
      pxVar2 = pxVar2 + 5;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  return;
}

/* 432e50 */
int4 __cdecl LinezDict___CachedEntry_qsort_cmp(void *a1, void *a2);
int4 __cdecl LinezDict___CachedEntry_qsort_cmp(void *a1, void *a2)

{
  uint1 uVar1;
  uint1 *puVar2;
  uint1 *puVar3;
  bool bVar4;
  
  puVar3 = *(uint1 **)a2;
  puVar2 = *(uint1 **)a1;
  while( true ) {
    uVar1 = *puVar2;
    bVar4 = uVar1 < *puVar3;
    if (uVar1 != *puVar3) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = puVar2[1];
    bVar4 = uVar1 < puVar3[1];
    if (uVar1 != puVar3[1]) break;
    puVar2 = puVar2 + 2;
    puVar3 = puVar3 + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint4)bVar4) - (uint4)(bVar4 != 0);
}

/* 432e90 */
int4 __cdecl LinezDict___CachedEntry_bsearch_cmp(void *a1, void *a2);
int4 __cdecl LinezDict___CachedEntry_bsearch_cmp(void *a1, void *a2)

{
  uint1 uVar1;
  uint1 *puVar2;
  bool bVar3;
  
  puVar2 = *(uint1 **)a2;
  while( true ) {
    uVar1 = *(uint1 *)a1;
    bVar3 = uVar1 < *puVar2;
    if (uVar1 != *puVar2) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = *(uint1 *)((int4)a1 + 1);
    bVar3 = uVar1 < puVar2[1];
    if (uVar1 != puVar2[1]) break;
    a1 = (void *)((int4)a1 + 2);
    puVar2 = puVar2 + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint4)bVar3) - (uint4)(bVar3 != 0);
}

/* 4338d0 */
extern int4 __stdcall sub_4342e0(int4 a1, int4 a2);
extern int4 __thiscall sub_434100(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_434190(int4 *this, int4 a1);
void __thiscall LinezDict__AddLine(int4 *this, char *a1, char *a2);
#define pcStack_28 (*(char **)(_stk+0))
#define pcStack_24 (*(char **)(_stk+4))
#define pcStack_20 (*(char **)(_stk+8))
#define pvStack_1c (*(void **)(_stk+12))
#define xStack_18 (*(xunknown4 *)(_stk+16))
#define xStack_14 (*(xunknown4 *)(_stk+20))
#define xStack_10 (*(xunknown1 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
void __thiscall LinezDict__AddLine(int4 *this, char *a1, char *a2)

{
  char _stk[40] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 *this_00;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  char *pcVar5;
  char *pcVar6;
  char **ppcVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xVar2 = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = xVar2;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 == (char *)0x0) {
    iVar3 = this[1];
    iVar4 = *this;
    pcVar6 = (char *)(*(int4 *)(iVar4 + -0xc + iVar3 * 0x14) + 1);
    this_00 = (int4 *)(iVar4 + -0x10 + iVar3 * 0x14);
    iVar3 = *(int4 *)(iVar4 + -8 + iVar3 * 0x14);
    if (iVar3 < (int4)pcVar6) {
      pcVar5 = (char *)(iVar3 * 2);
      pcStack_24 = pcVar6;
      pcStack_28 = pcVar5;
      a2 = (char *)0x1;
      ppcVar7 = &a2;
      if (0 < (int4)pcVar5) {
        ppcVar7 = &pcStack_28;
      }
      if ((int4)*ppcVar7 < (int4)pcVar6) {
        ppcVar7 = &pcStack_24;
      }
      sub_4efa00(this_00,(int4)*ppcVar7);
    }
    iVar3 = this_00[1];
    this_00[1] = iVar3 + 1;
    pxVar1 = (xunknown4 *)(*this_00 + -4 + (iVar3 + 1) * 4);
    *pxVar1 = 0;
    *pxVar1 = a1;
  }
  else {
    pcStack_20 = a2;
    pvStack_1c = (void *)0x0;
    xStack_18 = 0;
    xStack_14 = 4;
    pvStack_1c = (void *)sub_463ff0(0x10);
    xStack_10 = 0;
    iVar3 = this[1];
    xStack_4 = 0;
    sub_434190(this,iVar3 + 1);
    iVar3 = this[1];
    this[1] = iVar3 + 1;
    pxVar1 = (xunknown4 *)(*this + -0x14 + (iVar3 + 1) * 0x14);
    sub_4342e0((int4)pxVar1,1);
    *pxVar1 = pcStack_20;
    sub_434100(pxVar1 + 1,(int4)&pvStack_1c);
    xStack_4 = 0xffffffff;
    *(xunknown1 *)(pxVar1 + 4) = xStack_10;
    if (pvStack_1c != (void *)0x0) {
      PetzDelete(pvStack_1c);
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcStack_28
#undef pcStack_24
#undef pcStack_20
#undef pvStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 432ed0 */
extern char fn_432e50[] __asm__("_LinezDict___CachedEntry_qsort_cmp");
void __thiscall LinezDict__Sort(int4 *this);
void __thiscall LinezDict__Sort(int4 *this)

{
  if (1 < this[1]) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7380)))((int4)(*this),(int4)(this[1]),(int4)(0x14),(int4)(FN(fn_432e50)));
  }
  *(xunknown1 *)(this + 3) = 1;
  return;
}

/* 432f00 */
extern char fn_432e90[] __asm__("_LinezDict___CachedEntry_bsearch_cmp");
int4 __thiscall LinezDict__FindFilePosition(int4 *this, char *a1, int4 a2);
int4 __thiscall LinezDict__FindFilePosition(int4 *this, char *a1, int4 a2)

{
  uint1 uVar1;
  int4 iVar2;
  uint1 *puVar3;
  uint1 *puVar4;
  xunknown4 *pxVar5;
  bool bVar6;
  
  if ((char)this[3] != '\0') {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a73c4)))((int4)((int4)a1),(int4)(*this),(int4)(this[1]),(int4)(0x14),(int4)(FN(fn_432e90)));
    return iVar2;
  }
  if (a2 < this[1]) {
    pxVar5 = (xunknown4 *)(*this + a2 * 0x14);
    do {
      puVar4 = (uint1 *)*pxVar5;
      puVar3 = (uint1 *)a1;
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
code_r0x00432f71:
          iVar2 = (1 - (uint4)bVar6) - (uint4)(bVar6 != 0);
          goto code_r0x00432f76;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto code_r0x00432f71;
        puVar3 = puVar3 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar2 = 0;
code_r0x00432f76:
      if (iVar2 == 0) {
        return *this + a2 * 0x14;
      }
      a2 = a2 + 1;
      pxVar5 = pxVar5 + 5;
    } while (a2 < this[1]);
  }
  return 0;
}

/* 432fa0 */
extern char fn_432e90[] __asm__("_LinezDict___CachedEntry_bsearch_cmp");
bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1);
bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1)

{
  uint1 uVar1;
  int4 iVar2;
  uint1 *puVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  uint1 *puVar6;
  bool bVar7;
  
  if ((char)this[3] == '\0') {
    iVar2 = 0;
    if (0 < this[1]) {
      pxVar5 = (xunknown4 *)*this;
      do {
        puVar6 = (uint1 *)*pxVar5;
        puVar3 = (uint1 *)a1;
        do {
          uVar1 = *puVar3;
          bVar7 = uVar1 < *puVar6;
          if (uVar1 != *puVar6) {
code_r0x00433001:
            iVar4 = (1 - (uint4)bVar7) - (uint4)(bVar7 != 0);
            goto code_r0x00433006;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar3[1];
          bVar7 = uVar1 < puVar6[1];
          if (uVar1 != puVar6[1]) goto code_r0x00433001;
          puVar3 = puVar3 + 2;
          puVar6 = puVar6 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
code_r0x00433006:
        if (iVar4 == 0) {
          iVar2 = *this + iVar2 * 0x14;
          goto code_r0x00433026;
        }
        iVar2 = iVar2 + 1;
        pxVar5 = pxVar5 + 5;
      } while (iVar2 < this[1]);
    }
  }
  else {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a73c4)))((int4)((int4)a1),(int4)(*this),(int4)(this[1]),(int4)(0x14),(int4)(FN(fn_432e90)));
code_r0x00433026:
    if (iVar2 != 0) {
      this[4] = iVar2;
      this[5] = 0;
      *(xunknown1 *)(iVar2 + 0x10) = 1;
      return true;
    }
  }
  return false;
}

/* 433050 */
int4 __thiscall LinezDict__GetNextLine(int4 *this);
int4 __thiscall LinezDict__GetNextLine(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  char *pcVar3;
  
  iVar1 = this[4];
  if ((iVar1 != 0) && (iVar2 = this[5], iVar2 < *(int4 *)(iVar1 + 8))) {
    pcVar3 = *(char **)(*(int4 *)(iVar1 + 4) + iVar2 * 4);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      this[5] = iVar2 + 1;
      return (int4)pcVar3;
    }
  }
  return 0;
}

/* 46db90 */
extern void __thiscall CachedEntry__dtor(int4 *this);
void __thiscall LinezDict__Clear(int4 *this);
void __thiscall LinezDict__Clear(int4 *this)

{
  int4 iVar1;
  int4 *this_00;
  
  iVar1 = this[1];
  this_00 = (int4 *)*this;
  *(xunknown1 *)(this + 3) = 0;
  this[4] = 0;
  this[5] = -1;
  if (iVar1 == 0) {
    this[1] = 0;
    return;
  }
  do {
    CachedEntry__dtor(this_00);
    this_00 = this_00 + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  this[1] = 0;
  return;
}
