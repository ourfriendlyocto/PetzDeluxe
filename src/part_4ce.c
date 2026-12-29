#include "petz.h"

/* 4ceb10 */
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1);
int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
#define auStack_100 (*(uint1 (*) [256])(_stk+0))
int4 __thiscall sub_4ceb10(int4 *this, int4 a1)

{
  char _stk[256] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  int4 *piVar3;
  uint1 *puVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  uint1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  int4 iVar11;
  bool bVar12;

  
  uVar6 = 0xffffffff;
  pcVar9 = (char *)a1;
  do {
    pcVar10 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  puVar8 = (uint1 *)(pcVar10 + -uVar6);
  puVar4 = auStack_100;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)puVar4 = *(xunknown4 *)puVar8;
    puVar8 = puVar8 + 4;
    puVar4 = puVar4 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar4 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar8 = auStack_100;
  piVar3 = (int4 *)Get_ShlGlobals();
  CShlGlobals__InverseTranslateANSIString(piVar3,(char *)puVar8);
  iVar11 = 0;
  if (0 < this[0xe]) {
    piVar3 = (int4 *)(this[0xd] + 0xc);
    do {
      if (*piVar3 != 0) {
        puVar8 = (uint1 *)(*piVar3 + 0x32a);
        puVar4 = auStack_100;
        do {
          uVar2 = *puVar4;
          bVar12 = uVar2 < *puVar8;
          if (uVar2 != *puVar8) {
code_r0x004ceb9d:
            iVar5 = (1 - (uint4)bVar12) - (uint4)(bVar12 != 0);
            goto code_r0x004ceba2;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar4[1];
          bVar12 = uVar2 < puVar8[1];
          if (uVar2 != puVar8[1]) goto code_r0x004ceb9d;
          puVar4 = puVar4 + 2;
          puVar8 = puVar8 + 2;
        } while (uVar2 != 0);
        iVar5 = 0;
code_r0x004ceba2:
        if (iVar5 == 0) {
          iVar11 = *(int4 *)(iVar11 * 0x10 + 0xc + this[0xd]);
          goto code_r0x004cebb4;
        }
      }
      iVar11 = iVar11 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar11 < this[0xe]);
  }
  iVar11 = 0;
code_r0x004cebb4:
  piVar3 = this + 5;
  if (iVar11 != this[8]) {
    if ((int4 *)this[6] != piVar3) {
      ((int4 *)this[6])[2] = this[7];
      *(int4 *)(this[7] + 4) = this[6];
      this[7] = (int4)piVar3;
      this[6] = (int4)piVar3;
    }
    this[8] = iVar11;
    if (iVar11 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar11 + 4) + 4) + 4 + iVar11));
    }
  }
  return this[8];
}
#undef auStack_100

/* 4cefd0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define pvStack_38 (*(void **)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define xStack_30 (*(xunknown4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define piStack_28 (*(int4 **)(_stk+16))
#define xStack_20 (*(xunknown4 *)(_stk+24))
#define aiStack_1c (*(int4 (*) [3])(_stk+28))
#define xStack_10 (*(xunknown4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_38 = (void *)0x0;
  iStack_34 = 0;
  xStack_30 = 0;
  pvStack_38 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  if (a1 == 0xb) {
    Match__ctor(aiStack_1c,0);
    aiStack_1c[0] = A(0x5a799c);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    Match__ScreenList_4c9720(aiStack_1c,(int4 *)&piRam0066a85c,(int4 *)&pvStack_38,false);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(aiStack_1c);
    iVar2 = 0;
    if (0 < iStack_34) {
      do {
        piVar1 = *(int4 **)((int4)pvStack_38 + iVar2 * 4);
        if (piVar1 != a4) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x460))))((int4)(piVar1),(int4)((int4)a2));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_34);
    }
    iStack_34 = 0;
  }
  XSmartObject__ctor(&iStack_2c);
  iStack_2c = A(0x5a76e0);
  xStack_20 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  Match__ScreenList_4c9720(&iStack_2c,(int4 *)&piRam0066a85c,(int4 *)&pvStack_38,false);
  iStack_2c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (piStack_28 != &iStack_2c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_28)))((int4)(piStack_28));
    } while (piStack_28 != &iStack_2c);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XDLink__dtor(&iStack_2c);
  iVar2 = 0;
  if (0 < iStack_34) {
    do {
      piVar1 = *(int4 **)((int4)pvStack_38 + iVar2 * 4);
      if (piVar1 != a4) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x790))))((int4)(piVar1),(int4)(a1),(int4)(a2),(int4)(a3));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_34);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_38 != (void *)0x0) {
    PetzDelete(pvStack_38);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a85c
#undef pvStack_38
#undef iStack_34
#undef xStack_30
#undef iStack_2c
#undef piStack_28
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
