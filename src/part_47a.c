#include "petz.h"

/* 47aa60 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall CDlgGlobals__ctor(int4 *this);
extern int4 __thiscall CShlGlobals__ctor(int4 *this, int4 *a1);
#define piRam00668a84 (*(xunknown4 **)A(0x668a84))
#define iRam00668a88 (*(int4 *)A(0x668a88))
#define iRam00668a80 (*(int4 *)A(0x668a80))
void __cdecl NewGlobals(int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __cdecl NewGlobals(int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)sub_463ff0(0x764);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    iRam00668a80 = 0;
  }
  else {
    iRam00668a80 = CShlGlobals__ctor(piVar1,a1);
  }
  xStack_4 = 0xffffffff;
  piRam00668a84 = (xunknown4 *)sub_463ff0(0x18);
  if (piRam00668a84 == (xunknown4 *)0x0) {
    piRam00668a84 = (xunknown4 *)0x0;
  }
  else {
    *piRam00668a84 = 0;
    piRam00668a84[1] = 0x14;
    *(xunknown1 *)(piRam00668a84 + 2) = 1;
    *(xunknown1 *)((int4)piRam00668a84 + 9) = 0;
    *(xunknown1 *)((int4)piRam00668a84 + 10) = 0;
    piRam00668a84[3] = 0;
    *(xunknown1 *)(piRam00668a84 + 4) = 0;
    *(xunknown1 *)((int4)piRam00668a84 + 0x11) = 1;
    *(xunknown1 *)((int4)piRam00668a84 + 0x12) = 0;
    piRam00668a84[5] = 0;
  }
  piVar1 = (int4 *)sub_463ff0(0x18c);
  if (piVar1 == (int4 *)0x0) {
    iRam00668a88 = 0;
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  iRam00668a88 = CDlgGlobals__ctor(piVar1);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam00668a84
#undef iRam00668a88
#undef iRam00668a80
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 47ab30 */
extern void __thiscall CShlGlobals__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
#define piRam00668a84 (*(void **)A(0x668a84))
#define iRam00668a88 (*(void **)A(0x668a88))
#define iRam00668a80 (*(int4 **)A(0x668a80))
int4 __cdecl sub_47ab30(void);
int4 __cdecl sub_47ab30(void)

{
  int4 *piVar1;
  void *a1;
  int4 extraout_EAX=0;
  int4 iVar2;
  
  piVar1 = iRam00668a80;
  if (iRam00668a80 != (int4 *)0x0) {
    CShlGlobals__dtor(iRam00668a80);
    PetzDelete(piVar1);
    iRam00668a80 = (int4 *)0x0;
  }
  if (piRam00668a84 != (void *)0x0) {
    PetzDelete(piRam00668a84);
    piRam00668a84 = (void *)0x0;
  }
  a1 = iRam00668a88;
  iVar2 = 0;
  if (iRam00668a88 != (void *)0x0) {
    piVar1 = (int4 *)((int4)iRam00668a88 + 0x5c);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7118)))((int4)(iVar2));
      *piVar1 = 0;
    }
    PetzDelete(a1);
    iRam00668a88 = (void *)0x0;
    iVar2 = extraout_EAX;
  }
  return iVar2;
}
#undef piRam00668a84
#undef iRam00668a88
#undef iRam00668a80

/* 47af10 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
int4 __thiscall sub_47af10(int4 *this, int4 a1);
#define apxStack_14 (*(xunknown4 *(*) [2])(_stk+0))
#define pxStack_c (*(xunknown4 **)(_stk+8))
#define pxStack_8 (*(xunknown4 **)(_stk+12))
#define piStack_4 (*(int4 **)(_stk+16))
int4 __thiscall sub_47af10(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[20] __attribute__((aligned(4)));

  char *pcVar1;
  int4 *piVar2;
  char cVar3;
  xunknown4 xVar4;
  int4 in_EAX=_rEAX;
  int4 iVar5;
  xunknown4 **ppxVar6;
  int4 iVar7;
  xunknown4 **ppxVar8;
  xunknown4 *pxVar9;
  xunknown4 *pxVar10;
  int4 *piVar11;
  char *pcVar12;
  char *pcVar13;




  
  pcVar13 = (char *)a1;
  piStack_4 = this;
  a1 = 0;
  do {
    cVar3 = *pcVar13;
    iVar5 = CONCAT31((unkint3)((uint4)in_EAX >> 8),cVar3);
    pcVar12 = pcVar13;
    while (cVar3 != '\t') {
      if ((char)iVar5 == -1) {
        return iVar5;
      }
      if ((char)iVar5 == '\0') {
        return iVar5;
      }
      cVar3 = pcVar12[1];
      iVar5 = CONCAT31((unkint3)((uint4)iVar5 >> 8),cVar3);
      pcVar12 = pcVar12 + 1;
    }
    *pcVar12 = '\0';
    iVar5 = this[0xde] + 1;
    if (this[0xdf] < iVar5) {
      iVar7 = this[0xdf] * 2;
      pxStack_c = (xunknown4 *)iVar5;
      apxStack_14[1] = (xunknown4 *)iVar7;
      apxStack_14[0] = (xunknown4 *)0x1;
      ppxVar8 = apxStack_14;
      if (0 < iVar7) {
        ppxVar8 = apxStack_14 + 1;
      }
      if ((int4)*ppxVar8 < iVar5) {
        ppxVar8 = apxStack_14 + 2;
      }
      sub_4efa00(this + 0xdd,(int4)*ppxVar8);
    }
    iVar5 = this[0xde];
    this[0xde] = iVar5 + 1;
    pxVar9 = (xunknown4 *)(this[0xdd] + -4 + (iVar5 + 1) * 4);
    *pxVar9 = 0;
    *pxVar9 = pcVar13;
    cVar3 = pcVar12[1];
    pcVar13 = pcVar12 + 1;
    while (cVar3 != '\n') {
      if ((cVar3 == -1) || (cVar3 == '\0')) {
        a1 = 1;
        break;
      }
      pcVar1 = pcVar13 + 1;
      pcVar13 = pcVar13 + 1;
      cVar3 = *pcVar1;
    }
    piVar2 = this + 0xe0;
    *pcVar13 = '\0';
    iVar5 = this[0xe1] + 1;
    piVar11 = this;
    if (this[0xe2] < iVar5) {
      iVar7 = this[0xe2] * 2;
      apxStack_14[1] = (xunknown4 *)iVar7;
      pxStack_8 = (xunknown4 *)iVar5;
      pxStack_c = (xunknown4 *)0x1;
      ppxVar8 = apxStack_14 + 2;
      if (0 < iVar7) {
        ppxVar8 = apxStack_14 + 1;
      }
      ppxVar6 = apxStack_14 + 3;
      if (iVar5 <= (int4)*ppxVar8) {
        ppxVar6 = ppxVar8;
      }
      pxVar9 = *ppxVar6;
      apxStack_14[0] = (xunknown4 *)*piVar2;
      this[0xe2] = (int4)pxVar9;
      iVar5 = sub_463ff0((int4)pxVar9 << 2);
      *piVar2 = iVar5;
      sub_481f90(iVar5,this[0xe1]);
      iVar5 = this[0xe1];
      pxVar9 = (xunknown4 *)*piVar2;
      if (0 < iVar5) {
        pxVar10 = apxStack_14[0];
        do {
          xVar4 = *pxVar10;
          pxVar10 = pxVar10 + 1;
          *pxVar9 = xVar4;
          pxVar9 = pxVar9 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      sub_48ad00((int4)apxStack_14,this[0xe1]);
      piVar11 = piStack_4;
    }
    iVar7 = this[0xe1] + 1;
    this[0xe1] = iVar7;
    iVar5 = *piVar2;
    *(xunknown4 *)(iVar5 + -4 + iVar7 * 4) = 0;
    *(char **)(iVar5 + -4 + iVar7 * 4) = pcVar12 + 1;
    pcVar13 = pcVar13 + 1;
    in_EAX = CONCAT31((unkint3)((uint4)(iVar5 + -4 + iVar7 * 4) >> 8),(char)a1);
    this = piVar11;
    if ((char)a1 != '\0') {
      return in_EAX;
    }
  } while( true );
}
#undef apxStack_14
#undef pxStack_c
#undef pxStack_8
#undef piStack_4
