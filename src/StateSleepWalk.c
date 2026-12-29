#include "petz.h"

/* 519120 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall StateSleepWalk__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSleepWalk__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateSleepWalk__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = StateSleepWalk__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 527c50 */
int4 __thiscall StateSleepWalk__ctor_527c50(int4 *this);
int4 __thiscall StateSleepWalk__ctor_527c50(int4 *this)

{
  this[1] = 0;
  this[2] = -1;
  this[3] = 0x44454620;
  *(xunknown2 *)(this + 4) = 0x61b4;
  *this = A(0x5bf120);
  return (int4)this;
}

/* 527c80 */
int4 __thiscall StateSleepWalk__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSleepWalk__ctor(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)a1[1];
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
  }
  this[1] = iVar2;
  *this = A(0x5b9cc0);
  this[2] = a1[2];
  this[3] = a1[3];
  *(int2 *)(this + 4) = (int2)a1[4];
  *this = A(0x5bf120);
  return (int4)this;
}

/* 527cd0 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall Sprite_Dirt__DoDirtFillAnimation(int4 *this, int4 a1_0, int4 a1_1, int4 a2);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern bool __thiscall Sprite_Hole__Dig(int4 *this, bool a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __thiscall Sprite_Dirt__DoDirtDigsAnimation(int4 *this, int4 a1_0, int4 a1_1, int4 a2);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall StateSleepWalk__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_80 (*(int4 *)(_stk+0))
#define piStack_7c (*(int4 **)(_stk+4))
#define iStack_78 (*(int4 *)(_stk+8))
#define auStack_70 (*(uint1 (*) [4])(_stk+16))
#define iStack_6c (*(int4 *)(_stk+20))
#define iStack_68 (*(int4 *)(_stk+24))
#define iStack_64 (*(int4 *)(_stk+28))
#define iStack_60 (*(int4 *)(_stk+32))
#define pvStack_5c (*(void **)(_stk+36))
#define xStack_58 (*(xunknown4 *)(_stk+40))
#define xStack_54 (*(xunknown4 *)(_stk+44))
#define aiStack_50 (*(int4 (*) [4])(_stk+48))
#define iStack_40 (*(int4 *)(_stk+64))
#define piStack_3c (*(int4 **)(_stk+68))
#define xStack_34 (*(xunknown4 *)(_stk+76))
#define iStack_30 (*(int4 *)(_stk+80))
#define piStack_2c (*(int4 **)(_stk+84))
#define xStack_28 (*(xunknown4 *)(_stk+88))
#define iStack_24 (*(int4 *)(_stk+92))
#define piStack_20 (*(int4 **)(_stk+96))
#define iStack_18 (*(int4 *)(_stk+104))
#define piStack_14 (*(int4 **)(_stk+108))
#define xStack_c (*(xunknown4 *)(_stk+116))
#define xStack_8 (*(xunknown4 *)(_stk+120))
#define xStack_4 (*(xunknown4 *)(_stk+124))
void __thiscall StateSleepWalk__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[128] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  xunknown1 xVar3;
  int4 *this_00;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 xVar7;
  int4 iVar8;
  xunknown4 *pxVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a5;

























  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2) {
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    *(char *)(this_00 + 0xfa8) = (char)this_00[0x12e2];
    *(xunknown1 *)((int4)this_00 + 0x4b89) = 0;
    if (this_00[0x12cc] != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
    }
  }
  if (a3) {
    piVar10 = (int4 *)this_00[0x12b3];
    if (piVar10 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x6c))))((int4)(piVar10),(int4)(1));
      if (this_00[0x12b3] != 0) {
        if ((int4 *)this_00[0x12b1] != this_00 + 0x12b0) {
          XDLink__Detach(this_00 + 0x12b0);
        }
        this_00[0x12b3] = 0;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x600))))((int4)(this_00));
    Fudger__SetDriftTarget(this_00 + 0x78,0);
    goto code_r0x00528587;
  }
  ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x4e8))))((int4)(this_00))&0xff)!=0);
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)auStack_70))&0xff)!=0);
  if (bVar2) goto code_r0x00528587;
  bVar2 = ScriptSprite__IsCued(this_00,5);
  if (bVar2) {
    piVar10 = (int4 *)this_00[0x12cb];
    piVar4 = (int4 *)Get_g_CursorSprite();
    if (piVar10 == piVar4) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)(piVar10),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    }
  }
  bVar2 = ScriptSprite__IsCued(this_00,4);
  if ((bVar2) && (piVar10 = (int4 *)this_00[0x12c7], (int4 *)this_00[0xcc3] != piVar10)) {
    piVar4 = (int4 *)Get_g_CursorSprite();
    if (piVar10 == piVar4) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)(piVar10),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    }
  }
  bVar2 = ScriptSprite__IsCued(this_00,6);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
  }
  bVar2 = ScriptSprite__IsCued(this_00,8);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x2a8))))((int4)((int4 *)this_00[0x12c7]),(int4)(2),(int4)(-1));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(7));
    if (iVar5 != 0xc) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
    }
  }
  bVar2 = ScriptSprite__IsCued(this_00,9);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x2a8))))((int4)((int4 *)this_00[0x12c7]),(int4)(8),(int4)(-1));
  }
  bVar2 = ScriptSprite__IsCued(this_00,0x12);
  if (((bVar2) &&
      (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x10))))((int4)((int4 *)this_00[0x12cb])),
      (char)iVar5 != '\0')) &&
     (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(this_00[0x12cb] + 0x3d48) + 0x28))))((int4)(*(int4 **)(this_00[0x12cb] + 0x3d48))), iVar5 == 1)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x84))))((int4)((int4 *)this_00[0x12cb]),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0xbc))))((int4)((int4 *)this_00[0x12cb]));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x8b8))))((int4)((int4 *)this_00[0x12cb]),(int4)(0x1fe));
  }
  bVar2 = ScriptSprite__IsCued(this_00,10);
  if (((bVar2) || (bVar2 = ScriptSprite__IsCued(this_00,0xb), bVar2)) &&
     (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x18c))))((int4)((int4 *)this_00[0x12cb]),(int4)(2)),
     piVar10 = piRam0066a820, iVar5 == 0x10)) {
    if (this_00[0x12b3] == 0) {
      iVar5 = *piRam0066a820;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x34))))((int4)(this_00),(int4)((int4)&iStack_80));
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x104))))((int4)(piVar10),(int4)(iVar6));
      piVar10 = this_00 + 0x12b0;
      if (iVar5 != this_00[0x12b3]) {
        if ((int4 *)this_00[0x12b1] != piVar10) {
          ((int4 *)this_00[0x12b1])[2] = this_00[0x12b2];
          *(int4 *)(this_00[0x12b2] + 4) = this_00[0x12b1];
          this_00[0x12b2] = (int4)piVar10;
          this_00[0x12b1] = (int4)piVar10;
        }
        this_00[0x12b3] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 4))))((int4)(piVar10),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
        }
      }
      if ((this_00[0x12b3] != 0) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x350))))((int4)(this_00))&0xff)!=0), bVar2)) {
        iVar5 = Get_g_Case(&iStack_80);
        iVar5 = *(int4 *)(iVar5 + 0xc);
        xStack_4 = 0;
        iVar6 = this_00[0x12b3];
        piVar10 = (int4 *)(iVar6 + 0x3b7c);
        if (iVar5 == *(int4 *)(iVar6 + 0x3b88)) {
code_r0x0052804d:
          if (iVar5 == 0) goto code_r0x00528055;
          xVar7 = 0;
        }
        else {
          if (*(int4 **)(iVar6 + 0x3b80) != piVar10) {
            XDLink__Detach(piVar10);
          }
          *(int4 *)(iVar6 + 0x3b88) = iVar5;
          if (iVar5 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 4))))((int4)(piVar10),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
            goto code_r0x0052804d;
          }
code_r0x00528055:
          xVar7 = 0xffffffff;
        }
        *(xunknown4 *)(iVar6 + 0x3b8c) = xVar7;
        xStack_4 = 0xffffffff;
        if (piStack_7c != &iStack_80) {
          piStack_7c[2] = iStack_78;
          *(int4 **)(iStack_78 + 4) = piStack_7c;
        }
      }
    }
    bVar2 = ScriptSprite__IsCued(this_00,10);
    if (bVar2) {
      Sprite_Hole__Dig((int4 *)this_00[0x12cb],true);
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
      iVar6 = rand2(-0xf,0xf);
      iVar6 = NormalizeAngleFunc(iVar5 + iVar6);
      iVar5 = *this_00;
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(0x14));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this_00),(int4)(&iStack_80),(int4)(iVar8));
      Sprite_Dirt__DoDirtDigsAnimation((int4 *)this_00[0x12b3],iStack_80,(int4)piStack_7c,iVar6);
    }
    bVar2 = ScriptSprite__IsCued(this_00,0xb);
    if (bVar2) {
      Sprite_Hole__Dig((int4 *)this_00[0x12cb],false);
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
      iVar6 = rand2(-5,5);
      iVar6 = NormalizeAngleFunc(iVar5 + iVar6);
      iVar5 = *this_00;
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(0x1b));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this_00),(int4)(&iStack_80),(int4)(iVar8));
      Sprite_Dirt__DoDirtFillAnimation((int4 *)this_00[0x12b3],iStack_80,(int4)piStack_7c,iVar6);
    }
  }
  bVar2 = ScriptSprite__IsCued(this_00,0xd);
  if (bVar2) {
    *(xunknown1 *)((int4)this_00 + 0x4b89) = 1;
  }
  if ((this_00[0x12cc] == 0x19b) && (bVar2 = ScriptSprite__IsCued(this_00,3), bVar2)) {
    pvStack_5c = (void *)0x0;
    xStack_58 = 0;
    xStack_54 = 0;
    pvStack_5c = (void *)sub_463ff0(0);
    xStack_4 = 1;
    Match__ctor(&iStack_40,0);
    iStack_40 = A(0x5b1574);
    xStack_34 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    iStack_30 = 0;
    piStack_2c = (int4 *)0x0;
    xStack_28 = 0;
    iStack_30 = sub_463ff0(0);
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    sub_4cf360(&iStack_24,0);
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    sub_4cf360(&iStack_18,0);
    iStack_40 = A(0x5b1554);
    xStack_34 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
    pxVar9 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar9 = 7;
    pxVar9 = (xunknown4 *)sub_48fae0(&iStack_24);
    *pxVar9 = 0;
    pxVar9 = (xunknown4 *)sub_48fae0(&iStack_18);
    *pxVar9 = 0x11;
    iVar5 = sub_41b990((int4)piRam0066a820,(int4)&pvStack_5c,(int4)&iStack_40,0);
    if (iVar5 < 3) {
      a5 = 0;
      iVar8 = A(0x6450a8);
      iVar6 = A(0x63bf48);
      iVar5 = 0;
      piVar10 = (int4 *)XDownload__DLLNew(2,(char *)A(0x64c910),0);
      piVar10 = (int4 *)RTDynamicCast(piVar10,iVar5,iVar6,iVar8,a5);
      if (piVar10 == (int4 *)0x0) goto code_r0x00528354;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar10 + 0x2d8))))((int4)(piVar10),(int4)(1),(int4)(0));
      iVar5 = *this_00;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this_00),(int4)(&iStack_64),(int4)(iVar6));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar10 + 0x38))))((int4)(piVar10),(int4)((int4)&iStack_80),(int4)(iStack_64),(int4)(iStack_60));
      iVar5 = *this_00;
      iVar6 = 10;
      iStack_6c = 0;
      iStack_68 = 0;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x374))))((int4)(this_00),(int4)(this_00));
      ProjectPoint(&iStack_6c,iVar5,iVar6);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar10 + 0x298))))((int4)(piVar10),(int4)(aiStack_50),(int4)(iStack_6c),(int4)(iStack_68));
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
      piVar4 = (int4 *)(iVar5 + 0x48);
      if (piVar10 != *(int4 **)(iVar5 + 0x54)) {
        if (*(int4 **)(iVar5 + 0x4c) != piVar4) {
          (*(int4 **)(iVar5 + 0x4c))[2] = *(int4 *)(iVar5 + 0x50);
          *(xunknown4 *)(*(int4 *)(iVar5 + 0x50) + 4) = *(xunknown4 *)(iVar5 + 0x4c);
          *(int4 **)(iVar5 + 0x50) = piVar4;
          *(int4 **)(iVar5 + 0x4c) = piVar4;
        }
        *(int4 **)(iVar5 + 0x54) = piVar10;
code_r0x00528393:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(piVar10[0x4c] + 4) + 0x130 + (int4)piVar10));
      }
    }
    else {
code_r0x00528354:
      piVar10 = (int4 *)Get_g_CursorSprite();
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
      piVar4 = (int4 *)(iVar5 + 0x48);
      if (piVar10 != *(int4 **)(iVar5 + 0x54)) {
        if (*(int4 **)(iVar5 + 0x4c) != piVar4) {
          (*(int4 **)(iVar5 + 0x4c))[2] = *(int4 *)(iVar5 + 0x50);
          *(xunknown4 *)(*(int4 *)(iVar5 + 0x50) + 4) = *(xunknown4 *)(iVar5 + 0x4c);
          *(int4 **)(iVar5 + 0x50) = piVar4;
          *(int4 **)(iVar5 + 0x4c) = piVar4;
        }
        *(int4 **)(iVar5 + 0x54) = piVar10;
        if (piVar10 != (int4 *)0x0) goto code_r0x00528393;
      }
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(0xb));
    if ((iVar5 < 1) ||
       (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)))
    {
      xVar3 = 0;
    }
    else {
      xVar3 = 1;
    }
    *(xunknown1 *)((int4)this_00 + 0x3ed5) = xVar3;
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    CharacterSprite__DispatchGoals(&iStack_18,iStack_18,piStack_14);
    sub_406510((int4)&iStack_18);
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    CharacterSprite__DispatchGoals(&iStack_24,iStack_24,piStack_20);
    sub_406510((int4)&iStack_24);
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    CharacterSprite__DispatchGoals(&iStack_30,iStack_30,piStack_2c);
    sub_406510((int4)&iStack_30);
    iStack_40 = A(0x5a76d0);
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),9);
    if (piStack_3c != &iStack_40) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_3c)))((int4)(piStack_3c));
      } while (piStack_3c != &iStack_40);
    }
    XDLink__dtor(&iStack_40);
    xStack_4 = 0xffffffff;
    if (pvStack_5c != (void *)0x0) {
      PetzDelete(pvStack_5c);
      pvStack_5c = (void *)0x0;
    }
  }
  if (*(char *)((int4)this_00 + 0x4b89) != '\0') {
    bVar2 = ScriptSprite__IsCued(this_00,0xe);
    pcVar1 = pcRam005a73a8;
    if ((bVar2) &&
       (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32))
    {
      iVar5 = *this_00;
      piVar10 = *(int4 **)(this_00[0x12d9] + 0x9b0);
      iStack_80 = *piVar10;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x410))))((int4)(this_00),(int4)(0),(int4)(1),(int4)(3));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_80 + 0x14))))((int4)(piVar10),(int4)(iVar5));
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x14) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(0x13));
      }
    }
    bVar2 = ScriptSprite__IsCued(this_00,0xf);
    if ((bVar2) && (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 10)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(0x14));
    }
    bVar2 = ScriptSprite__IsCued(this_00,0x10);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(8));
    }
  }
  if ((auStack_70[0] & 1) != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
  }
code_r0x00528587:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef piRam0066a820
#undef iStack_80
#undef piStack_7c
#undef iStack_78
#undef auStack_70
#undef iStack_6c
#undef iStack_68
#undef iStack_64
#undef iStack_60
#undef pvStack_5c
#undef xStack_58
#undef xStack_54
#undef aiStack_50
#undef iStack_40
#undef piStack_3c
#undef xStack_34
#undef iStack_30
#undef piStack_2c
#undef xStack_28
#undef iStack_24
#undef piStack_20
#undef iStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
