#include "petz.h"

/* 4bb1b0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3);
extern int4 __stdcall sub_4bbfc0(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4bbff0(int4 a1, int4 a2, int4 a3);
void __thiscall UserAreaFindFiles__Find(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __thiscall UserAreaFindFiles__Find(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  xunknown4 *pxVar5;

  
  piVar1 = this + 1;
  if (this[3] < 0) {
    iVar2 = this[3] * 2;
    aiStack_10[2] = iVar2;
    aiStack_10[3] = 0;
    aiStack_10[1] = 1;
    piVar3 = aiStack_10 + 1;
    if (0 < iVar2) {
      piVar3 = aiStack_10 + 2;
    }
    if (*piVar3 < 0) {
      piVar3 = aiStack_10 + 3;
    }
    iVar2 = *piVar3;
    aiStack_10[0] = *piVar1;
    this[3] = iVar2;
    iVar2 = sub_463ff0(iVar2 * 0x208);
    *piVar1 = iVar2;
    sub_4bbfc0(iVar2,this[2]);
    sub_4bbff0(*piVar1,aiStack_10[0],this[2]);
    sub_48ad00((int4)aiStack_10,this[2]);
  }
  iVar2 = this[2];
  if (iVar2 < 0) {
    pxVar5 = (xunknown4 *)(*piVar1 + iVar2 * 0x208);
    for (uVar4 = (uint4)(iVar2 * -0x208) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pxVar5 = 0;
      pxVar5 = pxVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(xunknown1 *)pxVar5 = 0;
      pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
    }
  }
  this[2] = 0;
  FindFiles__Find(this,(char *)A(0x63bd6c),(char *)A(0x63bf08),0);
  return;
}
#undef aiStack_10

/* 4bb460 */
extern void __thiscall FindFiles__GetFoundFileName(int4 *this, int4 a1, char *a2);
extern int4 __thiscall mystring__ctor_490ef0(int4 *this, char *a1);
#define pcRam005a7358 (*(code **)A(0x5a7358))
int4 __thiscall UserAreaFindFiles__GetUserAreaName(int4 *this, int4 *ret, int4 a1);
#define acStack_104 (*(char (*) [260])(_stk+0))
int4 __thiscall UserAreaFindFiles__GetUserAreaName(int4 *this, int4 *ret, int4 a1)

{
  char _stk[260] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  xunknown1 *pxVar3;

  
  FindFiles__GetFoundFileName(this,a1,acStack_104);
  pcVar1 = pcRam005a7358;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_104),(int4)(0x2e));
  if (iVar2 != 0) {
    pxVar3 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_104),(int4)(0x2e));
    *pxVar3 = 0;
  }
  mystring__ctor_490ef0(ret,acStack_104);
  return (int4)ret;
}
#undef pcRam005a7358
#undef acStack_104
