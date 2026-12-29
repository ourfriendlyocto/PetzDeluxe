#include "petz.h"

/* 4e2250 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __thiscall sub_41de80(int4 *this);
extern int4 __thiscall sub_4e51e0(int4 *this);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4e5110(int4 *this, int4 a1);
extern int4 __stdcall sub_4e52d0(int4 a1, int4 a2);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall sub_4e2250(int4 *this, int4 a1);
#define iStack_580 (*(int4 *)(_stk+0))
#define pvStack_57c (*(void **)(_stk+4))
#define iStack_578 (*(int4 *)(_stk+8))
#define xStack_574 (*(xunknown4 *)(_stk+12))
#define pvStack_570 (*(void **)(_stk+16))
#define pvStack_56c (*(void **)(_stk+20))
#define xStack_568 (*(xunknown4 *)(_stk+24))
#define xStack_564 (*(xunknown4 *)(_stk+28))
#define aiStack_560 (*(int4 (*) [2])(_stk+32))
#define iStack_558 (*(int4 *)(_stk+40))
#define aiStack_550 (*(int4 (*) [4])(_stk+48))
#define acStack_540 (*(char (*) [260])(_stk+64))
#define axStack_43c (*(xunknown4 (*) [268])(_stk+324))
#define xStack_c (*(xunknown4 *)(_stk+1396))
#define xStack_8 (*(xunknown4 *)(_stk+1400))
#define uStack_4 (*(uint4 *)(_stk+1404))
int4 __thiscall sub_4e2250(int4 *this, int4 a1)

{
  char _stk[1408] __attribute__((aligned(4)));

  char cVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  int4 extraout_EAX=0;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  char *pcVar8;
  char *pcVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a2;
  int4 a3;
  int4 a4;
  int4 iVar10;
















  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_580 = 0;
  pvStack_57c = (void *)0x0;
  iStack_578 = 0;
  xStack_574 = 0;
  pvStack_57c = (void *)sub_463ff0(0);
  uStack_4 = 0;
  xStack_568 = 0;
  xStack_564 = 0;
  pvStack_570 = (void *)sub_463ff0(0);
  pvStack_56c = pvStack_570;
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  CDataFile__GetInstData((int4 *)A(0x6658d0),"Case ListSize",&iStack_580,4,3,false);
  iVar5 = iStack_580;
  sub_4e5110((int4 *)&pvStack_57c,iStack_580);
  if (iStack_578 < iVar5) {
    sub_4e52d0((int4)((int4)pvStack_57c + iStack_578 * 0x104),iVar5 - iStack_578);
  }
  iStack_578 = iVar5;
  CDataFile__GetInstData((int4 *)A(0x6658d0),"Case NameInfo",pvStack_57c,iStack_580 * 0x104,3,false);
  pxVar3 = (xunknown4 *)(a1 + 0x3694);
  pxVar2 = axStack_43c;
  for (iVar5 = 0x10c; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pxVar2 = *pxVar3;
    pxVar3 = pxVar3 + 1;
    pxVar2 = pxVar2 + 1;
  }
  pxVar2 = (xunknown4 *)sub_41de80(this + 0xf72);
  pxVar3 = axStack_43c;
  for (iVar5 = 0x10c; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pxVar2 = *pxVar3;
    pxVar3 = pxVar3 + 1;
    pxVar2 = pxVar2 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar8 = (char *)(a1 + 0x3896);
  do {
    pcVar9 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar9 + -uVar6;
  pcVar9 = acStack_540;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
  }
  pxVar3 = (xunknown4 *)sub_4e51e0((int4 *)&pvStack_57c);
  iVar10 = 0;
  pcVar8 = acStack_540;
  for (iVar5 = 0x41; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pxVar3 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pxVar3 = pxVar3 + 1;
  }
  a4 = A(0x63e158);
  a3 = A(0x63bf48);
  a2 = 0;
  iVar5 = this[0xf72] + iStack_580 * 0x430;
  piVar4 = (int4 *)XDownload__DLLNew(3,(char *)(iVar5 + 0x202),*(int4 *)(iVar5 + 0x308));
  iVar5 = RTDynamicCast(piVar4,a2,a3,a4,iVar10);
  piVar4 = (int4 *)sub_48fae0(this + 0xf75);
  *piVar4 = iVar5;
  iStack_580 = iStack_580 + 1;
  if (iStack_580 < 1) {
    CDataFile__DelInstData((int4 *)A(0x6658d0),"Case ListSize");
    CDataFile__DelInstData((int4 *)A(0x6658d0),"Case NameInfo");
  }
  else {
    CDataFile__SetInstData((int4 *)A(0x6658d0),"Case ListSize",&iStack_580,4,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),"Case NameInfo",pvStack_57c,iStack_578 * 0x104,3);
  }
  this[0xf79] = (this[0xf73] / this[0xf7f]) / 2 - this[0xf7e] / 2;
  this[0xf90] = (this[0xf73] + 2) / this[0xf7f] - this[0xf7e];   /* DELUXE: stop when the last column is at the right */
    if (this[0xf90] < 1) this[0xf90] = 1;
    if (this[0xf79] > this[0xf90]) this[0xf79] = this[0xf90];
    if (this[0xf79] < 0) this[0xf79] = 0;
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_560,(char *)A(0x63e230));
  piVar4 = (int4 *)Petz5Filmstrip__GetBounds
                             ((int4 *)this[0xf09],aiStack_550,*(int2 *)(this[0xf09] + 0x112));
  iVar10 = *piVar4;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar10 = *piVar4 - iVar10;
  iVar5 = iVar10 + 5 + aiStack_560[0];
  this[0xf91] = ((((iVar10 + -10 + iStack_558) - iVar5) * this[0xf79]) / this[0xf90] - iVar10) +
                iVar5;
  iVar5 = Get_ShlGlobals();
  uVar6 = uStack_4;
  *(xunknown1 *)(iVar5 + 0x2c4) = 1;
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar6 & 0xffffff00;
  if (pvStack_570 != (void *)0x0) {
    PetzDelete(pvStack_570);
  }
  uStack_4 = 0xffffffff;
  iVar5 = 0;
  if (pvStack_57c != (void *)0x0) {
    PetzDelete(pvStack_57c);
    iVar5 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef iStack_580
#undef pvStack_57c
#undef iStack_578
#undef xStack_574
#undef pvStack_570
#undef pvStack_56c
#undef xStack_568
#undef xStack_564
#undef aiStack_560
#undef iStack_558
#undef aiStack_550
#undef acStack_540
#undef axStack_43c
#undef xStack_c
#undef xStack_8
#undef uStack_4
