#include "petz.h"

/* 438540 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_43b210(int4 *this, int4 a1);
extern int4 __thiscall sub_43b290(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_43a7d0(int4 *this);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
#define iRam00662120 (*(int4 *)A(0x662120))
#define iRam00662128 (*(int4 *)A(0x662128))
#define iRam00662124 (*(int4 *)A(0x662124))
int4 __thiscall sub_438540(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7, int4 a8);
#define iStack_24 (*(int4 *)(_stk+0))
#define iStack_20 (*(int4 *)(_stk+4))
#define iStack_1c (*(int4 *)(_stk+8))
#define iStack_18 (*(int4 *)(_stk+12))
#define iStack_14 (*(int4 *)(_stk+16))
#define iStack_10 (*(int4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
int4 __thiscall sub_438540(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7, int4 a8)

{
  char _stk[36] __attribute__((aligned(4)));

  char cVar1;
  int4 *piVar2;
  int4 iVar3;
  char *pcVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  uint4 uVar8;
  uint4 uVar9;
  char *pcVar10;
  char *pcVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iVar5 = a8;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_1c = a2;
  iStack_18 = a3;
  iStack_14 = a4;
  iStack_10 = a5;
  iStack_24 = a6;
  iStack_20 = a7;
  if ((a8 == 0) || (a8 == 1)) {
    a2 = sub_463ff0(0x28);
    xStack_4 = 0;
    if ((int4 *)a2 == (int4 *)0x0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)sub_43a7d0((int4 *)a2);
    }
    xStack_4 = 0xffffffff;
    this[0x51] = (int4)piVar2;
    sub_43b210(piVar2,a1);
  }
  iVar3 = sub_43b290((int4 *)this[0x51],(int4)(this + 0x47),(int4)&iStack_1c,(int4)&iStack_24);
  if ((iVar5 == 3) || (iVar5 == 1)) {
    *(int4 *)(this[0x51] + 0x14) = this[0x53];
    if (this[0x52] == 0) {
      pcVar4 = (char *)sub_463ff0(0x90);
      a2 = (int4)pcVar4;
      xStack_4 = 1;
      if (pcVar4 == (char *)0x0) {
        pcVar10 = (char *)0x0;
      }
      else {
        pcVar4[0x84] = '\0';
        pcVar4[0x85] = '\0';
        pcVar4[0x86] = '\0';
        pcVar4[0x87] = '\0';
        pcVar4[0x88] = '\0';
        pcVar4[0x89] = '\0';
        pcVar4[0x8a] = '\0';
        pcVar4[0x8b] = '\0';
        pcVar4[0x8c] = '\0';
        pcVar4[0x8d] = '\0';
        pcVar4[0x8e] = '\0';
        pcVar4[0x8f] = '\0';
        iVar5 = sub_463ff0(0);
        *(int4 *)(pcVar4 + 0x84) = iVar5;
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
        pcVar4[4] = '\0';
        pcVar10 = pcVar4;
      }
      uVar8 = 0xffffffff;
      this[0x52] = (int4)pcVar10;
      pcVar4 = (char *)A(0x63e200);
      do {
        pcVar11 = pcVar4;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar11 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar11;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      xStack_4 = 0xffffffff;
      pcVar4 = pcVar11 + -uVar8;
      for (uVar9 = uVar8 >> 2; pcVar10 = pcVar10 + 4, uVar9 != 0; uVar9 = uVar9 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
      *(int4 *)this[0x52] = *(int4 *)this[0x52] + 1;
      iVar5 = iRam00662124 + 1;
      if (iRam00662128 < iVar5) {
        a4 = iVar5;
        a3 = iRam00662128 * 2;
        a2 = 1;
        piVar2 = &a2;
        if (0 < iRam00662128 * 2) {
          piVar2 = &a3;
        }
        piVar6 = &a4;
        if (iVar5 <= *piVar2) {
          piVar6 = piVar2;
        }
        sub_4efa00((int4 *)A(0x662120),*piVar6);
      }
      iRam00662124 = iRam00662124 + 1;
      piVar2 = (int4 *)(iRam00662120 + -4 + iRam00662124 * 4);
      sub_481f90((int4)piVar2,1);
      *piVar2 = this[0x52];
    }
    iVar5 = this[0x52];
    iVar3 = this[0x51];
    piVar2 = (int4 *)(iVar5 + 0x84);
    iVar7 = *(int4 *)(iVar5 + 0x88) + 1;
    if (*(int4 *)(iVar5 + 0x8c) < iVar7) {
      iVar7 = sub_42e0b0(piVar2,iVar7);
      sub_4efa00(piVar2,iVar7);
    }
    iVar7 = *(int4 *)(iVar5 + 0x88) + 1;
    *(int4 *)(iVar5 + 0x88) = iVar7;
    piVar2 = (int4 *)(*piVar2 + -4 + iVar7 * 4);
    *piVar2 = 0;
    *piVar2 = iVar3;
    iVar3 = *(int4 *)(this[0x51] + 0x1c);
    this[0x53] = this[0x53] + iVar3;
  }
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)iVar3 >> 8),1);
}
#undef iRam00662120
#undef iRam00662128
#undef iRam00662124
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 438790 */
extern void __cdecl dlx_case_skin(int4 *this, int4 *img);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_434fc0(int4 *this, int4 a1);
extern int4 __thiscall sub_406460(int4 *this);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XMemory__dtor(int4 *this);
extern int4 __thiscall sub_439de0(int4 *this);
extern int4 __thiscall sub_438540(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7, int4 a8);
extern int4 __thiscall sub_43a830(int4 *this);
extern int4 __thiscall sub_4396f0(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __thiscall sub_439c30(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Stack__ctor(int4 *this);
extern void __thiscall Stack__InitStack(int4 *this, int4 a1);
int4 __thiscall sub_438790(int4 *this, int4 a1);
#define aiStack_2c (*(int4 (*) [8])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall sub_438790(int4 *this, int4 a1)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *this_00;
  bool bVar2;
  int4 iVar3;
  uint4 extraout_EAX=0;
  int4 *piVar4;
  uint4 extraout_EAX_00=0;
  uint4 uVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)this[0x52];
  if (piVar1 != (int4 *)0x0) {
    iVar3 = *piVar1;
    *piVar1 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      uVar5 = 0;
      if (piVar1[0x22] != 0) {
        do {
          piVar4 = *(int4 **)(piVar1[0x21] + uVar5 * 4);
          if (piVar4 != (int4 *)0x0) {
            sub_43a830(piVar4);
            PetzDelete(piVar4);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint4)piVar1[0x22]);
      }
      piVar1[0x22] = 0;
    }
    this[0x52] = 0;
  }
  piVar1 = this + 0x47;
  sub_4396f0(piVar1);
  piVar4 = (int4 *)this[0x45];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0x45] = 0;
  }
  this[0x45] = 0;
  this[3] = 0;
  *(xunknown1 *)(this + 4) = 0;
  *(xunknown1 *)(this + 0x44) = 0;
  *(xunknown2 *)((int4)this + 0x112) = 0;
  *(xunknown1 *)(this + 0x46) = 0;
  XMemory__ctor(aiStack_2c,(int4 *)this[1]);
  xStack_4 = 0;
  if (a1 == 0) {
code_r0x004391aa:
    xStack_4 = 0xffffffff;
    XMemory__dtor(aiStack_2c);
    uVar5 = extraout_EAX_00;
  }
  else {
    iVar3 = XMemory__XLoadFromFile(aiStack_2c,(char *)a1,(char *)A(0x63b79c),0,true);
    if (iVar3 != 0) goto code_r0x004391aa;
    if ((char)this[0x44] != '\0') {
      piVar4 = (int4 *)this[0x52];
      if (piVar4 != (int4 *)0x0) {
        iVar3 = *piVar4;
        *piVar4 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          a1 = 0;
          if (piVar4[0x22] != 0) {
            do {
              this_00 = *(int4 **)(piVar4[0x21] + a1 * 4);
              if (this_00 != (int4 *)0x0) {
                sub_434fc0(this_00,1);
              }
              a1 = a1 + 1;
            } while ((uint4)a1 < (uint4)piVar4[0x22]);
          }
          sub_406460(piVar4 + 0x21);
        }
        this[0x52] = 0;
      }
      sub_4396f0(piVar1);
      piVar4 = (int4 *)this[0x45];
      if (piVar4 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
        this[0x45] = 0;
      }
      this[0x45] = 0;
      this[3] = 0;
      *(xunknown1 *)(this + 4) = 0;
      *(xunknown1 *)(this + 0x44) = 0;
      *(xunknown2 *)((int4)this + 0x112) = 0;
      *(xunknown1 *)(this + 0x46) = 0;
    }
    iVar3 = XMemory__XLock(aiStack_2c,false,false);
    if (iVar3 == 0) {
      bVar2 = false;
    }
    else {
      iVar3 = sub_439c30(piVar1,iVar3,1,0);
      XMemory__XUnlock(aiStack_2c);
      if ((char)iVar3 == '\0') {
        bVar2 = false;
      }
      else {
        this[3] = 2;
        *(xunknown1 *)(this + 0x44) = 1;
        bVar2 = true;
      }
    }
    xStack_4 = 0xffffffff;
    XMemory__dtor(aiStack_2c);
    uVar5 = extraout_EAX;
    if ((((bVar2) && (*piVar1 == 600)) && (this[0x48] == 800)) && (this[0x50] == 0x18)) {
      sub_439de0(piVar1);
      this[0x53] = 0;
      dlx_case_skin(this,piVar1);   /* DELUXE: new case layout */
      piVar4 = (int4 *)this[0x45];
      if (piVar4 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
        this[0x45] = 0;
      }
      piVar4 = (int4 *)sub_463ff0(0xa4);
      xStack_4 = 1;
      if (piVar4 == (int4 *)0x0) {
        piVar4 = (int4 *)0x0;
      }
      else {
        piVar4 = (int4 *)Stack__ctor(piVar4);
      }
      xStack_4 = 0xffffffff;
      this[0x45] = (int4)piVar4;
      Stack__InitStack(piVar4,0x100);
      iVar3 = sub_4396f0(piVar1);
      *(xunknown1 *)(this + 0x44) = 1;
      this[3] = 1;
      *(xunknown2 *)((int4)this + 0x112) = 0;
      uVar5 = CONCAT31((unkint3)((uint4)iVar3 >> 8),1);
      goto code_r0x004391bd;
    }
  }
  uVar5 = uVar5 & 0xffffff00;
code_r0x004391bd:
  *unaff_FS_OFFSET = xStack_c;
  return uVar5;
}
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4
