#include "petz.h"

/* 504d70 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateMaltoscript__ctor_504d70(int4 *this);
int4 __thiscall StateMaltoscript__ctor_504d70(int4 *this)

{
  State__ctor_524a40(this,2,0x44454620);
  *this = A(0x5be108);
  return (int4)this;
}

/* 504d90 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMaltoscript__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateMaltoscript__Clone(int4 *this)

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
    *this_00 = A(0x5be108);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 504df0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMaltoscript__ctor(int4 *this, int4 *a1);
int4 __thiscall StateMaltoscript__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5be108);
  return (int4)this;
}

/* 504e10 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
void __thiscall StateMaltoscript__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall StateMaltoscript__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[28] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    piStack_14 = &iStack_1c;
    *(char *)(piVar3 + 0xfa8) = (char)piVar3[0x12e2];
    piStack_18 = &iStack_1c;
    *(xunknown1 *)(piVar3 + 0x12db) = 0;
    *(xunknown1 *)((int4)piVar3 + 0x490d) = 0;
    piVar3[0x12da] = 0;
    iVar4 = piVar3[0x12cb];
    xStack_4 = 0;
    iStack_10 = 0;
    iStack_1c = A(0x5b63b4);
    sub_481e80(&iStack_1c,iVar4);
    xStack_4 = 1;
    sub_481e80(piVar3 + 0xf34,iStack_10);
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      XDLink__Detach(&iStack_1c);
    }
    if (*(int4 *)(piVar3[0x12cb] + 0x4b30) == piVar3[0xf9e]) {
      piVar3[0x12cc] = piVar3[3999];
    }
    else {
      piVar3[0x12cc] = piVar3[0xf9e];
    }
    if (piVar3[0x12cc] != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(piVar3[0x12cc]));
    }
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x600))))((int4)(piVar3));
    if (piVar3[0xf37] != 0) {
      if ((int4 *)piVar3[0xf35] != piVar3 + 0xf34) {
        XDLink__Detach(piVar3 + 0xf34);
      }
      piVar3[0xf37] = 0;
    }
    Fudger__SetDriftTarget(piVar3 + 0x78,0);
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x4e8))))((int4)(piVar3))&0xff)!=0);
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0x12cb] + 0x388))))((int4)((int4 *)piVar3[0x12cb]));
  if ((char)piVar3[0x12db] == '\0') {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x388))))((int4)(piVar3));
    if (iVar5 == 1) {
      if (iVar4 != 2) goto code_r0x00504fa4;
code_r0x00504ff1:
      cVar1 = ((char)0x01);
    }
    else {
      if ((iVar5 == 2) && (iVar4 == 1)) goto code_r0x00504ff1;
code_r0x00504fa4:
      cVar1 = '\0';
    }
    *(char *)(piVar3 + 0x12db) = cVar1;
    if ((cVar1 == '\0') && (iVar5 = piVar3[0x12da], piVar3[0x12da] = iVar5 + 1, 0x8c < iVar5 + 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x5c))))((int4)((int4 *)piVar3[0xf54]),(int4)(4));
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
    if ((char)piVar3[0x12db] != '\0') goto code_r0x00505000;
code_r0x00505021:
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4a0))))((int4)(piVar3),(int4)((int4 *)&a1))&0xff)!=0);
    if (bVar2) goto code_r0x00505136;
    bVar2 = ScriptSprite__IsCued(piVar3,5);
    if (bVar2) {
      iVar4 = Get_g_CursorSprite();
      if (piVar3[0x12cb] == iVar4) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x3b0))))((int4)(piVar3));
      }
      else {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0xdc))))((int4)(piVar3),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)piVar3[0x12cb]),(int4)((uint4)(0x60 < iVar4)),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
      }
    }
    bVar2 = ScriptSprite__IsCued(piVar3,0x11);
    if (bVar2) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x410))))((int4)(piVar3),(int4)(0xf),(int4)(3),(int4)(6));
      piVar6 = (int4 *)(*(int4 *)(piVar3[0x12d9] + 0x9b0) + 0x2c);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x14))))((int4)(piVar6),(int4)(iVar4));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x410))))((int4)(piVar3),(int4)(0xf),(int4)(1),(int4)(4));
      piVar6 = (int4 *)(*(int4 *)(piVar3[0x12d9] + 0x9b0) + 0x58);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x14))))((int4)(piVar6),(int4)(iVar4));
      iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
      *(int4 *)(piVar3[0x12d9] + 0x38) = iVar4;
    }
    if (((uint4)a1 & 1) == 0) goto code_r0x00505136;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(piVar3[0x12cb] + 0x3d00) + 8))))((int4)((int4 *)(piVar3[0x12cb] + 0x3d00)))
    ;
    if (iVar4 == 2) {
      *(xunknown1 *)(piVar3[0x12cb] + 0x490d) = 1;
    }
    piVar3 = (int4 *)piVar3[0xf54];
    iVar5 = 3;
    iVar4 = *piVar3;
  }
  else {
code_r0x00505000:
    if (((*(char *)((int4)piVar3 + 0x490d) != '\0') || (iVar4 == 1)) || (iVar4 == 2))
    goto code_r0x00505021;
    piVar3 = (int4 *)piVar3[0xf54];
    iVar5 = 4;
    iVar4 = *piVar3;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x5c))))((int4)(piVar3),(int4)(iVar5));
code_r0x00505136:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
