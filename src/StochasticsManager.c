#include "petz.h"

/* 577a80 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall StochasticsManager__dtor(int4 *this);
void __thiscall StochasticsManager__dtor(int4 *this)

{
  *this = A(0x5bf66c);
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  return;
}

/* 577ab0 */
int4 __thiscall StochasticsManager__GetLabelString(int4 *this, int4 a1);
int4 __thiscall StochasticsManager__GetLabelString(int4 *this, int4 a1)

{
  return **(int4 **)(this[1] + a1 * 4);
}

/* 577ac0 */
int4 __thiscall StochasticsManager__GetLabelValue(int4 *this, char *a1);
int4 __thiscall StochasticsManager__GetLabelValue(int4 *this, char *a1)

{
  uint1 uVar1;
  uint1 *puVar2;
  int4 iVar3;
  int4 iVar4;
  uint1 *puVar5;
  xunknown4 *pxVar6;
  bool bVar7;
  
  iVar4 = 0;
  if (0 < this[2]) {
    pxVar6 = (xunknown4 *)this[1];
    do {
      puVar2 = *(uint1 **)*pxVar6;
      puVar5 = (uint1 *)a1;
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
code_r0x00577b03:
          iVar3 = (1 - (uint4)bVar7) - (uint4)(bVar7 != 0);
          goto code_r0x00577b08;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto code_r0x00577b03;
        puVar2 = puVar2 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
code_r0x00577b08:
      if (iVar3 == 0) {
        return *(int4 *)(((xunknown4 *)this[1])[iVar4] + 4);
      }
      iVar4 = iVar4 + 1;
      pxVar6 = pxVar6 + 1;
    } while (iVar4 < this[2]);
  }
  return 0;
}

/* 577b30 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
bool __thiscall StochasticsManager__SetLabelString(int4 *this, int4 a1, char *a2);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
bool __thiscall StochasticsManager__SetLabelString(int4 *this, int4 a1, char *a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  char cVar1;
  xunknown4 xVar2;
  xunknown4 *pxVar3;
  char *pcVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  uint4 uVar8;
  uint4 uVar9;
  int4 iVar10;
  int4 *piVar11;
  char *pcVar12;
  char *pcVar13;

  
  pxVar3 = (xunknown4 *)sub_463ff0(8);
  pcVar12 = a2;
  uVar8 = 0xffffffff;
  pcVar4 = a2;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)sub_463ff0(~uVar8);
  uVar8 = 0xffffffff;
  *pxVar3 = pcVar4;
  do {
    pcVar13 = pcVar12;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = pcVar12 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar13;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar12 = pcVar13 + -uVar8;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(xunknown4 *)pcVar4 = *(xunknown4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar4 = pcVar4 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar4 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar4 = pcVar4 + 1;
  }
  this_00 = this + 1;
  iVar5 = this[2] + 1;
  if (this[3] < iVar5) {
    iVar10 = this[3] * 2;
    aiStack_c[1] = iVar10;
    aiStack_c[2] = iVar5;
    aiStack_c[0] = 1;
    piVar11 = aiStack_c;
    if (0 < iVar10) {
      piVar11 = aiStack_c + 1;
    }
    piVar6 = aiStack_c + 2;
    if (iVar5 <= *piVar11) {
      piVar6 = piVar11;
    }
    iVar5 = *piVar6;
    a2 = (char *)*this_00;
    this[3] = iVar5;
    pxVar7 = (xunknown4 *)sub_463ff0(iVar5 * 4);
    iVar5 = this[2];
    *this_00 = (int4)pxVar7;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar7 = 0;
      pxVar7 = pxVar7 + 1;
    }
    iVar5 = this[2];
    pxVar7 = (xunknown4 *)*this_00;
    if (0 < iVar5) {
      pcVar12 = a2;
      do {
        xVar2 = *(xunknown4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        *pxVar7 = xVar2;
        pxVar7 = pxVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    CharacterSprite__DispatchGoals(this_00,(int4)a2,(int4 *)this[2]);
    sub_406510((int4)&a2);
  }
  iVar5 = this[2];
  iVar10 = iVar5 + 1;
  this[2] = iVar10;
  if (a1 < iVar5) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(*this_00 + (a1 + 1) * 4),(int4)(*this_00 + a1 * 4),(int4)(((a1 + 1) * 0x3fffffff + iVar10) * 4));
  }
  *(xunknown4 *)(*this_00 + a1 * 4) = 0;
  *(xunknown4 **)(*this_00 + a1 * 4) = pxVar3;
  return true;
}
#undef aiStack_c

/* 577c80 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
bool __thiscall StochasticsManager__SetLabelValue(int4 *this, int4 a1, int4 a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
bool __thiscall StochasticsManager__SetLabelValue(int4 *this, int4 a1, int4 a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  char cVar2;
  xunknown4 xVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  uint4 uVar7;
  uint4 uVar8;
  int4 iVar9;
  int4 iVar10;
  int4 *piVar11;
  xunknown4 *pxVar12;
  char *pcVar13;
  char *pcVar14;


  
  pxVar4 = (xunknown4 *)sub_463ff0(8);
  piVar1 = this + 1;
  uVar7 = 0xffffffff;
  pcVar13 = (char *)**(xunknown4 **)(*piVar1 + a1 * 4);
  do {
    pcVar14 = pcVar13;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar14 = pcVar13 + 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar14;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7;
  pcVar13 = pcVar14 + -uVar7;
  pcVar14 = (char *)*pxVar4;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(xunknown4 *)pcVar14 = *(xunknown4 *)pcVar13;
    pcVar13 = pcVar13 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar14 = *pcVar13;
    pcVar13 = pcVar13 + 1;
    pcVar14 = pcVar14 + 1;
  }
  pxVar4[1] = a2;
  iVar9 = this[2] + -1;
  this[2] = iVar9;
  if (a1 < iVar9) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(*piVar1 + a1 * 4),(int4)(*piVar1 + 4 + a1 * 4),(int4)((a1 * 0x3fffffff + iVar9) * 4));
  }
  iVar9 = this[2] + 1;
  if (this[3] < iVar9) {
    iVar10 = this[3] * 2;
    iStack_8 = iVar10;
    iStack_4 = iVar9;
    a2 = 1;
    piVar11 = &a2;
    if (0 < iVar10) {
      piVar11 = &iStack_8;
    }
    piVar5 = &iStack_4;
    if (iVar9 <= *piVar11) {
      piVar5 = piVar11;
    }
    iVar9 = *piVar5;
    a1 = *piVar1;
    this[3] = iVar9;
    pxVar6 = (xunknown4 *)sub_463ff0(iVar9 * 4);
    iVar9 = this[2];
    *piVar1 = (int4)pxVar6;
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pxVar6 = 0;
      pxVar6 = pxVar6 + 1;
    }
    iVar9 = this[2];
    pxVar6 = (xunknown4 *)*piVar1;
    if (0 < iVar9) {
      pxVar12 = (xunknown4 *)a1;
      do {
        xVar3 = *pxVar12;
        pxVar12 = pxVar12 + 1;
        *pxVar6 = xVar3;
        pxVar6 = pxVar6 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    sub_48ad00((int4)&a1,this[2]);
  }
  iVar9 = this[2];
  this[2] = iVar9 + 1;
  pxVar6 = (xunknown4 *)(*piVar1 + -4 + (iVar9 + 1) * 4);
  *pxVar6 = 0;
  *pxVar6 = pxVar4;
  return true;
}
#undef iStack_8
#undef iStack_4

/* 577da0 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
int4 __thiscall StochasticsManager__GetAllLabelStrings(int4 *this, int4 *a1);
#define piStack_8 (*(int4 **)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
int4 __thiscall StochasticsManager__GetAllLabelStrings(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *this_00;
  int4 *piVar4;
  int4 **ppiVar5;
  int4 iVar6;
  int4 iVar7;


  
  this_00 = a1;
  iVar7 = 0;
  a1[1] = 0;
  if (this[2] < 1) {
    return a1[1];
  }
  do {
    pxVar1 = *(xunknown4 **)(this[1] + iVar7 * 4);
    piVar4 = (int4 *)(this_00[1] + 1);
    if (this_00[2] < (int4)piVar4) {
      piVar3 = (int4 *)(this_00[2] * 2);
      piStack_4 = piVar4;
      piStack_8 = piVar3;
      a1 = (int4 *)0x1;
      ppiVar5 = &a1;
      if (0 < (int4)piVar3) {
        ppiVar5 = &piStack_8;
      }
      if ((int4)*ppiVar5 < (int4)piVar4) {
        ppiVar5 = &piStack_4;
      }
      sub_4efa00(this_00,(int4)*ppiVar5);
    }
    iVar6 = this_00[1] + 1;
    iVar7 = iVar7 + 1;
    this_00[1] = iVar6;
    iVar2 = *this_00;
    *(xunknown4 *)(iVar2 + -4 + iVar6 * 4) = 0;
    *(xunknown4 *)(iVar2 + -4 + iVar6 * 4) = *pxVar1;
  } while (iVar7 < this[2]);
  return this_00[1];
}
#undef piStack_8
#undef piStack_4

/* 577e40 */
int4 __thiscall StochasticsManager__FindLabelByName(int4 *this, char *a1);
int4 __thiscall StochasticsManager__FindLabelByName(int4 *this, char *a1)

{
  uint1 uVar1;
  int4 iVar2;
  uint1 *puVar3;
  int4 iVar4;
  int4 iVar5;
  uint1 *puVar6;
  xunknown4 *pxVar7;
  bool bVar8;
  
  iVar2 = this[2];
  if ((iVar2 != 0) && (iVar5 = 0, 0 < iVar2)) {
    pxVar7 = (xunknown4 *)this[1];
    do {
      puVar3 = *(uint1 **)*pxVar7;
      puVar6 = (uint1 *)a1;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
code_r0x00577e80:
          iVar4 = (1 - (uint4)bVar8) - (uint4)(bVar8 != 0);
          goto code_r0x00577e85;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto code_r0x00577e80;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
code_r0x00577e85:
      if (iVar4 == 0) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      pxVar7 = pxVar7 + 1;
    } while (iVar5 < iVar2);
  }
  return -1;
}

/* 577eb0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
bool __thiscall StochasticsManager__RegisterLabel(int4 *this, char *a1, int4 a2);
#define pcStack_8 (*(char **)(_stk+0))
#define pcStack_4 (*(char **)(_stk+4))
bool __thiscall StochasticsManager__RegisterLabel(int4 *this, char *a1, int4 a2)

{
  char _stk[8] __attribute__((aligned(4)));

  char cVar1;
  xunknown4 xVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  char *pcVar5;
  char *pcVar6;
  char **ppcVar7;
  xunknown4 *pxVar8;
  uint4 uVar9;
  uint4 uVar10;
  char **ppcVar11;
  xunknown4 *pxVar12;
  char *pcVar13;


  
  pcVar6 = a1;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x20))))((int4)(this),(int4)((int4)a1));
  if (iVar3 != -1) {
    if ((*(int4 *)(*(int4 *)(this[1] + iVar3 * 4) + 4) == a2) || (a2 == 0)) {
      return true;
    }
    return false;
  }
  pxVar4 = (xunknown4 *)sub_463ff0(8);
  uVar9 = 0xffffffff;
  pcVar5 = pcVar6;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = (char *)sub_463ff0(~uVar9);
  uVar9 = 0xffffffff;
  *pxVar4 = pcVar5;
  do {
    pcVar13 = pcVar6;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar13 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar13;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar6 = pcVar13 + -uVar9;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(xunknown4 *)pcVar5 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  pxVar4[1] = a2;
  pcVar6 = (char *)(this[2] + 1);
  if (this[3] < (int4)pcVar6) {
    pcVar5 = (char *)(this[3] * 2);
    pcStack_8 = pcVar5;
    pcStack_4 = pcVar6;
    a1 = (char *)0x1;
    ppcVar11 = &a1;
    if (0 < (int4)pcVar5) {
      ppcVar11 = &pcStack_8;
    }
    ppcVar7 = &pcStack_4;
    if ((int4)pcVar6 <= (int4)*ppcVar11) {
      ppcVar7 = ppcVar11;
    }
    pcVar6 = *ppcVar7;
    a2 = this[1];
    this[3] = (int4)pcVar6;
    pxVar8 = (xunknown4 *)sub_463ff0((int4)pcVar6 << 2);
    iVar3 = this[2];
    this[1] = (int4)pxVar8;
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pxVar8 = 0;
      pxVar8 = pxVar8 + 1;
    }
    iVar3 = this[2];
    pxVar8 = (xunknown4 *)this[1];
    if (0 < iVar3) {
      pxVar12 = (xunknown4 *)a2;
      do {
        xVar2 = *pxVar12;
        pxVar12 = pxVar12 + 1;
        *pxVar8 = xVar2;
        pxVar8 = pxVar8 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    sub_406510((int4)&a2);
  }
  iVar3 = this[2];
  this[2] = iVar3 + 1;
  pxVar8 = (xunknown4 *)(this[1] + -4 + (iVar3 + 1) * 4);
  *pxVar8 = 0;
  *pxVar8 = pxVar4;
  return true;
}
#undef pcStack_8
#undef pcStack_4

/* 5779f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall StochasticsManager__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StochasticsManager__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  void *a1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = sub_463ff0(0);
  this[1] = iVar1;
  xStack_4 = 0;
  *this = A(0x5bf66c);
  a1 = (void *)sub_463ff0(0);
  if (a1 != (void *)0x0) {
    PetzDelete(a1);
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
