#include "petz.h"

/* 47a500 */
int4 __thiscall CDlgGlobals__ctor(int4 *this);
int4 __thiscall CDlgGlobals__ctor(int4 *this)

{
  *(xunknown1 *)((int4)this + 0x166) = 1;
  *(xunknown1 *)((int4)this + 0x167) = 1;
  *(xunknown1 *)((int4)this + 0x16b) = 1;
  *(xunknown1 *)(this + 0x5b) = 1;
  *(xunknown1 *)((int4)this + 0x16d) = 1;
  *(xunknown1 *)((int4)this + 0x16e) = 1;
  *(xunknown1 *)((int4)this + 0x16f) = 1;
  *(xunknown1 *)(this + 0x5c) = 1;
  *(xunknown1 *)((int4)this + 0x171) = 1;
  *(xunknown1 *)((int4)this + 0x172) = 1;
  *(xunknown1 *)((int4)this + 0x173) = 1;
  *(xunknown1 *)(this + 0x5d) = 1;
  *(xunknown1 *)((int4)this + 0x175) = 1;
  *this = 0;
  this[5] = 100;
  this[6] = 100;
  this[9] = 0;
  *(xunknown1 *)(this + 10) = 0;
  *(xunknown1 *)((int4)this + 0x29) = 0;
  this[0xb] = 0x100;
  *(xunknown1 *)(this + 0xc) = 0;
  this[0xd] = 0;
  this[0xe] = 0;
  this[0x17] = 0;
  *(xunknown1 *)(this + 0x18) = 0;
  *(xunknown1 *)((int4)this + 0x61) = 0;
  *(xunknown1 *)(this + 0x5a) = 0;
  *(xunknown1 *)((int4)this + 0x169) = 0;
  *(xunknown1 *)((int4)this + 0x16a) = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[7] = 600;
  this[8] = 600;
  this[0xf] = 0;
  this[0x10] = 0;
  this[0x11] = 0;
  this[0x12] = 0;
  this[0x13] = 0;
  this[0x14] = 0;
  this[0x15] = 0;
  this[0x16] = 0;
  return (int4)this;
}

/* 47a5d0 */
void __thiscall CDlgGlobals__dtor(int4 *this);
void __thiscall CDlgGlobals__dtor(int4 *this)

{
  if (this[0x17] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7118)))((int4)(this[0x17]));
    this[0x17] = 0;
  }
  return;
}

/* 47a5f0 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define piRam006696c0 (*(int4 **)A(0x6696c0))
#define iRam00668a80 (*(int4 **)A(0x668a80))
void __thiscall CDlgGlobals__LoadGlobals(int4 *this);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall CDlgGlobals__LoadGlobals(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 *this_00;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  int4 *piVar6;
  int4 *piVar7;
  char *pcVar8;
  char *pcVar9;

  
  piStack_4 = this;
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6419f8),this + 0xb,4,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x63bae4),this + 0xf,0x10,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6419e0),this + 0x13,0x10,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x63b8bc),this + 5,0x10,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6419cc),(void *)((int4)this + 0x166),1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6419b8),(void *)((int4)this + 0x167),1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6419a4),(void *)((int4)this + 0x16b),1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64198c),this + 0x5b,1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641978),(void *)((int4)this + 0x16d),1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641964),(void *)((int4)this + 0x16e),1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64194c),(void *)((int4)this + 0x16f),1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641934),this + 0x5c,1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64191c),(void *)((int4)this + 0x171),1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641904),(void *)((int4)this + 0x172),1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6418f0),(void *)((int4)this + 0x173),1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6418f0),this + 0x5d,1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6418d4),(void *)((int4)this + 0x175),1,3,false);
  if ((iRam00668a80 == (int4 *)0x0) || (iRam00668a80[0xc] != 0)) {
    iVar2 = CShlGlobals__LoadAndCheckLibrary(iRam00668a80,(char *)A(0x6418b8),false,-1,0x4000000)
    ;
    this[0x17] = iVar2;
    if (iVar2 == 0) {
      SafeStringCopy((char *)A(0x6444a8),(char *)A(0x6418b8),0x3ff);
      piRam006696c0 = (int4 *)0x6;
      AffinityDescriptor__dtor(this_00);
      piStack_4 = piRam006696c0;
      CxxThrowException((int4)&piStack_4,A(0x5d7a48));
    }
  }
  uVar3 = 0xffffffff;
  piVar6 = iRam00668a80 + 0xe;
  do {
    piVar7 = piVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar7 = (int4 *)((int4)piVar6 + 1);
    iVar2 = *piVar6;
    piVar6 = piVar7;
  } while ((char)iVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = (char *)((int4)piVar7 - uVar3);
  pcVar9 = (char *)((int4)this + 0x62);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = (char *)A(0x6418ac);
  do {
    pcVar9 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar2 = -1;
  pcVar5 = (char *)((int4)this + 0x62);
  do {
    pcVar8 = pcVar5;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar8 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar8;
  } while (cVar1 != '\0');
  pcVar5 = pcVar9 + -uVar3;
  pcVar9 = pcVar8 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar9 = pcVar9 + 1;
  }
  return;
}
#undef piRam006696c0
#undef iRam00668a80
#undef piStack_4

/* 47a8a0 */
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
void __thiscall CDlgGlobals__SaveGlobals(int4 *this);
void __thiscall CDlgGlobals__SaveGlobals(int4 *this)

{
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6419f8),this + 0xb,4,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63bae4),this + 0xf,0x10,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6419e0),this + 0x13,0x10,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63b8bc),this + 5,0x10,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6419cc),(void *)((int4)this + 0x166),1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6419b8),(void *)((int4)this + 0x167),1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6419a4),(void *)((int4)this + 0x16b),1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x64198c),this + 0x5b,1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641978),(void *)((int4)this + 0x16d),1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641964),(void *)((int4)this + 0x16e),1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x64194c),(void *)((int4)this + 0x16f),1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641934),this + 0x5c,1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x64191c),(void *)((int4)this + 0x171),1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641904),(void *)((int4)this + 0x172),1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6418f0),(void *)((int4)this + 0x173),1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6418f0),this + 0x5d,1,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6418d4),(void *)((int4)this + 0x175),1,3);
  return;
}
