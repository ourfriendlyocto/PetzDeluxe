#include "petz.h"

/* 4fc720 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateSkidorJumpDock__ctor_4fc720(int4 *this);
int4 __thiscall StateSkidorJumpDock__ctor_4fc720(int4 *this)

{
  State__ctor_524a40(this,0x14,0x44454620);
  *this = A(0x5bdf7c);
  return (int4)this;
}

/* 4fc740 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSkidorJumpDock__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateSkidorJumpDock__Clone(int4 *this)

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
    *this_00 = A(0x5bdf7c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fc7a0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSkidorJumpDock__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSkidorJumpDock__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdf7c);
  return (int4)this;
}

/* 4fc7c0 */
extern int4 __cdecl PetzInfo__GetAdultAge(void);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl rand2(int4 a1, int4 a2);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateSkidorJumpDock__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateSkidorJumpDock__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  int4 *this_00;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 == false) goto code_r0x004fc910;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000004),(int4)(this_00[0xf2c]),(int4)(this_00[0xf31]),(int4)(this_00[0xf32]),(int4)(0x40000063));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(5));
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(8));
  iVar6 = PetzInfo__GetAdultAge();
  pcVar1 = pcRam005a73a8;
  if ((iVar5 < iVar6) && (iVar4 < 0x4b)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (this_00[0x12cc] == 0x39) {
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (9 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) {
      if (iVar4 < 0x14) {
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x5a) goto code_r0x004fc899;
      }
      if (!bVar3) goto code_r0x004fc8a0;
    }
code_r0x004fc899:
    cVar2 = ((char)0x01);
  }
  else {
code_r0x004fc8a0:
    cVar2 = '\0';
  }
  *(char *)(this_00 + 0x12e2) = cVar2;
  if ((cVar2 != '\0') && (0x19 < iVar4)) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x410))))((int4)(this_00),(int4)(5),(int4)(100),(int4)(0));
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(this_00 + 0x12e2) = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < iVar4;
  }
  if ((char)this_00[0x12e2] != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x3a));
    if (bVar3) {
      iVar4 = *this_00;
      iVar5 = rand2(1,3);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x418))))((int4)(this_00),(int4)((int4)this_00),(int4)(5),(int4)(iVar5));
    }
  }
code_r0x004fc910:
  if (a3 == false) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if (!bVar3) {
      bVar3 = ScriptSprite__IsCued(this_00,2);
      if (bVar3) {
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x38c))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf2c]),(int4)(0x32))&0xff)!=0)
        ;
        if ((bVar3) && ((char)this_00[0x12e2] == '\0')) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x394))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]),(int4)(this_00[0xf2c]),(int4)(0),(int4)(-1),(int4)((int4 *)0x0),(int4)(((int4)(true)&0xff)!=0),(int4)(0));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
          return;
        }
      }
      if (((uint4)a1 & 1) != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
      }
    }
  }
  return;
}
#undef pcRam005a73a8
