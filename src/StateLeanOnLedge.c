#include "petz.h"

/* 4fda80 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateLeanOnLedge__ctor(int4 *this, int4 *a1);
int4 __thiscall StateLeanOnLedge__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdfec);
  return (int4)this;
}

/* 4fdaa0 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateLeanOnLedge__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+20))
#define aiStack_10 (*(int4 (*) [4])(_stk+24))
void __thiscall StateLeanOnLedge__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[40] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 iVar9;




  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(0x355));
  }
  if (a3 != false) {
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar2) {
    return;
  }
  bVar2 = ScriptSprite__IsCued(this_00,2);
  if (bVar2) {
    iVar5 = *this_00;
    piVar4 = (int4 *)this_00[0x12c7];
    iVar8 = 0x46;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(3));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x38c))))((int4)(this_00),(int4)(piVar4),(int4)(iVar3),(int4)(iVar8))&0xff)!=0);
    if (bVar2) {
      iVar5 = *this_00;
      piVar4 = (int4 *)this_00[0x12c7];
      iVar9 = 0;
      bVar2 = true;
      piVar7 = (int4 *)0x0;
      iVar6 = -1;
      iVar8 = 0;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x394))))((int4)(this_00),(int4)(piVar4),(int4)(iVar3),(int4)(iVar8),(int4)(iVar6),(int4)(piVar7),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(iVar9));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
    }
  }
  pcVar1 = pcRam005a73a8;
  if (((uint4)a1 & 1) == 0) {
    return;
  }
  if ((char)this_00[0x12db] == '\0') {
    iVar5 = *this_00;
    *(xunknown1 *)(this_00 + 0x12db) = 1;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(3));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this_00),(int4)(&iStack_28),(int4)(iVar3));
    iVar5 = *this_00;
    iStack_14 = iStack_24 + 0x46;
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x328))))((int4)(this_00),(int4)(aiStack_10),(int4)((int4 *)this_00[0x12c7]));
    if ((((piVar4[2] <= iStack_28 + -10) || (piVar4[3] <= iStack_24 + -0x1e)) ||
        (iStack_28 + 10 <= *piVar4)) || (iStack_14 <= piVar4[1])) {
      *(xunknown1 *)(this_00 + 0x12e2) = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(0x63e));
      goto code_r0x004fdcac;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    iVar5 = *this_00;
    *(xunknown1 *)(this_00 + 0x12e2) = 1;
    iVar3 = 0x63f;
  }
  else {
    if ((char)this_00[0x12e2] != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)((this_00[0xcc3] != this_00[0x12c7]) + 3));
      return;
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (0x4f < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
      return;
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x50) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(0x63e));
      goto code_r0x004fdcac;
    }
    iVar5 = *this_00;
    iVar3 = 0x63d;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8c4))))((int4)(this_00),(int4)(iVar3));
code_r0x004fdcac:
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  return;
}
#undef pcRam005a73a8
#undef iStack_28
#undef iStack_24
#undef iStack_14
#undef aiStack_10

/* 4fda00 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateLeanOnLedge__ctor_4fda00(int4 *this);
int4 __thiscall StateLeanOnLedge__ctor_4fda00(int4 *this)

{
  State__ctor_524a40(this,0x1d,0x44454620);
  *this = A(0x5bdfec);
  return (int4)this;
}

/* 4fda20 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateLeanOnLedge__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateLeanOnLedge__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5bdfec);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
