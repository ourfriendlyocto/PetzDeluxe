#include "petz.h"
#include "petz_eh.h"

/* 492410 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall XTexture__CreateRemap(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall XTexture_XTiled__InitAndTile(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __thiscall XTexture__GetBits(int4 *this);
#define xStack_20 (*(xunknown4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define piStack_18 (*(int4 **)(_stk+8))
#define pxStack_14 (*(xunknown1 **)(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
int4 __thiscall XTexture__GetBits(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *extraout_ECX=0;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  xunknown1 axStackY_b4 [128];







  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_18 = this;
  iVar4 = this[0x4e];
  pxStack_14 = ((int4*)(_stk+396));
  if ((((char)iVar4 != '\0') || (iVar4 = this[0x4f], iVar4 < 0)) || (this[0x50] < 0)) {
    piVar2 = (int4 *)this[0x4d];
    pxStack_14 = ((int4*)(_stk+396));
    if (piVar2[0x53] != 0) {
      pxStack_14 = ((int4*)(_stk+396));
      iVar4 = XMemory__XLock(piVar2 + 0x4d,true,false);
      if (iVar4 != 0) goto code_r0x00492542;
    }
    XTexture_XTiled__InitAndTile(piVar2,this);
code_r0x00492542:
    iVar4 = piVar2[0x4e];
    *unaff_FS_OFFSET = xStack_10;
    return iVar4;
  }
  iVar1 = this[0x4d];
  *(xunknown1 *)(this + 0x4e) = 1;
  iStack_1c = iVar1;
  xStack_8 = 0;
  piVar2 = *(int4 **)(iVar1 + 0x154 + iVar4 * 4);
  pxStack_14 = ((int4*)(_stk+396));
  if (piVar2 != (int4 *)0x0) {
    EHT = 1;
    pxStack_14 = ((int4*)(_stk+396));
    iVar4 = XMemory__XLock(piVar2,true,false);
    if (EHF != 0) goto code_r0x004924b8;
    if (iVar4 != 0) goto code_r0x00492491;
  }
  EHT = 1;
  XTexture__CreateRemap(this);
  if (EHF == 0) {
code_r0x00492491:
    iVar4 = *(int4 *)(*(int4 *)(iVar1 + 0x154 + this[0x4f] * 4) + 4);
    *(xunknown1 *)(this + 0x4e) = 0;
    *unaff_FS_OFFSET = xStack_10;
    return iVar4;
  }
code_r0x004924b8:
  piVar3 = piStack_18;
  EHF = 0;
  iVar1 = piStack_18[0x4f];
  piVar2 = *(int4 **)(iStack_1c + 0x154 + iVar1 * 4);
  iVar4 = iStack_1c + 0x154;
  this_00 = (int4 *)0x0;
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    *(xunknown4 *)(iVar4 + iVar1 * 4) = 0;
    this_00 = extraout_ECX;
  }
  *(xunknown1 *)(piVar3 + 0x4e) = 0;
  AffinityDescriptor__dtor(this_00);
  xStack_20 = xRam006696c0;
  CxxThrowException((int4)&xStack_20,A(0x5d7a48));
}
#undef xRam006696c0
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
