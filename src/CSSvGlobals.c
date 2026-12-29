#include "petz.h"

/* 47a370 */
int4 __thiscall CSSvGlobals__ctor(int4 *this);
int4 __thiscall CSSvGlobals__ctor(int4 *this)

{
  *this = 0;
  this[1] = 0x14;
  *(xunknown1 *)(this + 2) = 1;
  *(xunknown1 *)((int4)this + 9) = 0;
  *(xunknown1 *)((int4)this + 10) = 0;
  this[3] = 0;
  *(xunknown1 *)(this + 4) = 0;
  *(xunknown1 *)((int4)this + 0x11) = 1;
  *(xunknown1 *)((int4)this + 0x12) = 0;
  this[5] = 0;
  return (int4)this;
}

/* 47a3a0 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __thiscall CSSvGlobals__SetNumAdoptedPetz(int4 *this);
#define piRam00668a84 (*(int4 **)A(0x668a84))
void __thiscall CSSvGlobals__LoadGlobals(int4 *this);
void __thiscall CSSvGlobals__LoadGlobals(int4 *this)

{
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641890),this,4,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641880),this + 1,4,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641870),this + 2,1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64185c),(void *)((int4)this + 0x11),1,3,false);
  CSSvGlobals__SetNumAdoptedPetz(piRam00668a84);
  return;
}
#undef piRam00668a84

/* 47a420 */
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
void __thiscall CSSvGlobals__SaveGlobals(int4 *this);
void __thiscall CSSvGlobals__SaveGlobals(int4 *this)

{
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x64189c),this + 5,4,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x64185c),(void *)((int4)this + 0x11),1,3);
  return;
}

/* 47a460 */
extern bool __thiscall PetzInfo__GetIsDependent(int4 *this);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
int4 __thiscall CSSvGlobals__SetNumAdoptedPetz(int4 *this);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __thiscall CSSvGlobals__SetNumAdoptedPetz(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;

  
  piStack_4 = this;
  iVar4 = 0;
  piStack_4 = (int4 *)0x0;
  if (0 < iRam0066aa14) {
    iVar3 = 0;
    do {
      bVar2 = PetzInfo__GetIsDependent(*(int4 **)(iVar3 + 0xc + iRam0066aa10));
      if (((!bVar2) &&
          (iVar1 = *(int4 *)(iVar3 + 0xc + iRam0066aa10), *(int4 *)(iVar1 + 0x5bb90) == 0)) &&
         (*(int4 *)(iVar1 + 0x5bc10) == 0)) {
        piStack_4 = (int4 *)((int4)piStack_4 + 1);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar4 < iRam0066aa14);
    if ((int4)piStack_4 < 0) {
      piStack_4 = (int4 *)0x0;
    }
  }
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x64189c),&piStack_4,4,3);
  this[5] = (int4)piStack_4;
  return (int4)piStack_4;
}
#undef iRam0066aa14
#undef iRam0066aa10
#undef piStack_4
